/*
 * Copyright (c) 2024, Texas Instruments Incorporated
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * *  Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * *  Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * *  Neither the name of Texas Instruments Incorporated nor the names of
 *    its contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
 * OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
 * OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE,
 * EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */
#include <string.h>

#include "lwip/opt.h"
#include "lwip/pbuf.h"
#include "lwip/tcpip.h"
#include "lwip/netif.h"
#include "lwip/err.h"
#ifdef TI_ZERO_COPY_RX
#include "lwip/memp.h"
#endif

#include "osi_kernel.h"
#include "wlan_if.h"
#include "network_lwip_adapt.h"

/* ---- RX zero-copy pool (CC35xx: MEMP_MEM_MALLOC=1, heap-backed) ---- */
#ifdef TI_ZERO_COPY_RX
typedef struct {
    struct pbuf_custom p;        /* must be first member */
    void              *wifi_buf; /* WiFi RX buffer handle for Wlan_RxBufFree */
} rx_zerocopy_pbuf_t;

/* Pool of rx_zerocopy_pbuf_t wrappers. MEMP_MEM_MALLOC=1 allocates each slot
 * from the lwIP heap (not a static array). Pool size = LWIP_RX_ZEROCOPY_POOL_SIZE
 * (= TCPIP_MBOX_SIZE = 128). ALLOC runs in the WiFi transport task; FREE runs in
 * tcpip_thread. Both sides lock rx_pool_mutex. */
LWIP_MEMPOOL_DECLARE(RX_POOL, LWIP_RX_ZEROCOPY_POOL_SIZE,
                     sizeof(rx_zerocopy_pbuf_t), "ZC-RX")

/* Dedicated mutex for RX_POOL free-list access.
 * SYS_LIGHTWEIGHT_PROT=0 so memp_malloc/free have no built-in protection.
 * Scoped to RX_POOL only to avoid overhead on every memp call. */
static sys_mutex_t rx_pool_mutex;

/* Called by lwIP when pbuf refcount drops to zero. Returns WiFi RX buffer
 * to the driver and releases the RX_POOL slot. */
static void rx_pbuf_free_custom(struct pbuf *p)
{
    rx_zerocopy_pbuf_t *zc = (rx_zerocopy_pbuf_t *)p;
    Wlan_RxBufFree(zc->wifi_buf);
    sys_mutex_lock(&rx_pool_mutex);
    LWIP_MEMPOOL_FREE(RX_POOL, zc);
    sys_mutex_unlock(&rx_pool_mutex);
}
#endif /* TI_ZERO_COPY_RX */

/* ---- TX zero-copy done hook ---- */
#ifdef TI_ZERO_COPY_TX
/* Called from the WiFi driver task on TX-complete indication.
 * Drops the extra pbuf reference taken in network_adapt_send. */
static void lwip_tx_done_hook(void *p)
{
    LOCK_TCPIP_CORE();
    pbuf_free((struct pbuf *)p);
    UNLOCK_TCPIP_CORE();
}
#endif /* TI_ZERO_COPY_TX */

/* ---- Per-role netif pointers (set via network_adapt_recv_register) ---- */
static struct netif *s_sta_netif = NULL;
static struct netif *s_ap_netif  = NULL;

/* ---- RX receive callback ---- */
#ifdef TI_ZERO_COPY_RX
static void network_recv(WlanRole_e roleId, uint8_t *inBuf, uint32_t inLen, void *rxBufHandle)
{
    struct netif *pIf = (roleId == WLAN_ROLE_STA) ? s_sta_netif :
                        (roleId == WLAN_ROLE_AP)  ? s_ap_netif  : NULL;

    if (pIf == NULL) {
        Wlan_RxBufFree(rxBufHandle);
        return;
    }

    sys_mutex_lock(&rx_pool_mutex);
    rx_zerocopy_pbuf_t *zc = LWIP_MEMPOOL_ALLOC(RX_POOL);
    sys_mutex_unlock(&rx_pool_mutex);
    if (zc == NULL) {
        Wlan_RxBufFree(rxBufHandle);
        return;
    }

    zc->p.custom_free_function = rx_pbuf_free_custom;
    zc->wifi_buf               = rxBufHandle;

    struct pbuf *packet = pbuf_alloced_custom(PBUF_RAW, inLen, PBUF_REF, &zc->p, inBuf, inLen);
    if (packet == NULL) {
        sys_mutex_lock(&rx_pool_mutex);
        LWIP_MEMPOOL_FREE(RX_POOL, zc);
        sys_mutex_unlock(&rx_pool_mutex);
        Wlan_RxBufFree(rxBufHandle);
        return;
    }
    if (tcpip_input(packet, pIf) != ERR_OK) {
        pbuf_free(packet);
    }
}
#else /* TI_ZERO_COPY_RX */
static void network_recv(WlanRole_e roleId, uint8_t *inBuf, uint32_t inLen)
{
    struct netif *pIf = (roleId == WLAN_ROLE_STA) ? s_sta_netif :
                        (roleId == WLAN_ROLE_AP)  ? s_ap_netif  : NULL;

    if (pIf == NULL)
        return;

    struct pbuf *packet = pbuf_alloc(PBUF_RAW, inLen, PBUF_POOL);
    if (!packet)
        return;
    memcpy(packet->payload, inBuf, inLen);
    packet->len     = inLen;
    packet->tot_len = inLen;
    if (tcpip_input(packet, pIf) != ERR_OK) {
        pbuf_free(packet);
    }
}
#endif /* TI_ZERO_COPY_RX */

/* ========================================================================= */
/*                              Public API                                   */
/* ========================================================================= */

void network_adapt_init(void)
{
#ifdef TI_ZERO_COPY_RX
    LWIP_MEMPOOL_INIT(RX_POOL);
    sys_mutex_new(&rx_pool_mutex);
#endif
#ifdef TI_ZERO_COPY_TX
    Wlan_RegisterTxZeroCopyDoneHook(lwip_tx_done_hook);
#endif
}

void network_adapt_recv_register(WlanRole_e role, struct netif *netif)
{
    if (role == WLAN_ROLE_STA)
        s_sta_netif = netif;
    else
        s_ap_netif = netif;

#ifdef TI_ZERO_COPY_RX
    Wlan_EtherPacketRecvRegisterCallbackZeroCpy(role, netif ? network_recv : NULL);
#else
    Wlan_EtherPacketRecvRegisterCallback(role, netif ? network_recv : NULL);
#endif
}

err_t network_adapt_send(WlanRole_e role, struct pbuf *p)
{
#ifdef TI_ZERO_COPY_TX
    /* Zero-copy: single contiguous pbuf — WiFi DMA reads directly from payload.
     * pbuf_ref keeps the pbuf alive until the TX-complete hook calls pbuf_free. */
    if (p->len == p->tot_len) {
        pbuf_ref(p);
        Wlan_EtherPacketSendZeroCopy(role, p->payload, p->len, p);
        /* Do not pbuf_free on failure: once TX_CTRL_FLAG_LWIP_PBUF is set,
         * txCtrl_FreePacket owns the reference on all paths. */
        return ERR_OK;
    }
#endif /* TI_ZERO_COPY_TX */

    {
        uint16_t total_len     = p->tot_len;
        struct pbuf *currentPacket = p;
        uint8_t *buff;
        uint16_t offset = 0;

        if (osi_GetFreeHeapSize() < HEAP_THRESHOLD_FOR_TX)
            return ERR_MEM;

        if (total_len != currentPacket->len) {
            buff = os_malloc(total_len);
            if (buff == NULL)
                return ERR_MEM;
            do {
                os_memcpy(buff + offset, currentPacket->payload, currentPacket->len);
                offset += currentPacket->len;
                currentPacket = currentPacket->next;
            } while (currentPacket);
        } else {
            buff = currentPacket->payload;
        }

        Wlan_EtherPacketSend(role, buff, total_len, 0);
#ifdef CC33XX
        osi_uSleep(10);
#endif // CC33XX
        if (buff != p->payload)
            os_free(buff);
    }
    return ERR_OK;
}
