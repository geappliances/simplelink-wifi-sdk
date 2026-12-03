/*
 * Copyright (c) 2001-2003 Swedish Institute of Computer Science.
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without modification,
 * are permitted provided that the following conditions are met:
 *
 * 1. Redistributions of source code must retain the above copyright notice,
 *    this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright notice,
 *    this list of conditions and the following disclaimer in the documentation
 *    and/or other materials provided with the distribution.
 * 3. The name of the author may not be used to endorse or promote products
 *    derived from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE AUTHOR ``AS IS'' AND ANY EXPRESS OR IMPLIED
 * WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
 * MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT
 * SHALL THE AUTHOR BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT
 * OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 * INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
 * CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING
 * IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY
 * OF SUCH DAMAGE.
 *
 * This file is part of the lwIP TCP/IP stack.
 *
 * Author: Adam Dunkels <adam@sics.se>
 *
 */
#ifndef LWIP_LWIPOPTS_H
#define LWIP_LWIPOPTS_H

//#define SUPPORT_8_STREAMS_CONCURRENTLY
//#define SUPPORT_4_STREAMS_CONCURRENTLY

/* TI_MULTI_ROLE: DUT runs STA and AP simultaneously.
 * Auto-defined for 4- and 8-stream configs since those target Multi-Role tests.
 * Users building with SUPPORT_4/8_STREAMS_CONCURRENTLY for single-role use can
 * undefine TI_MULTI_ROLE after including this header to suppress the larger pools. */
#if !defined(TI_MULTI_ROLE)
#if defined(SUPPORT_4_STREAMS_CONCURRENTLY) || defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define TI_MULTI_ROLE
#endif
#endif

#ifdef LWIP_OPTTEST_FILE
#include "lwipopts_test.h"
#else /* LWIP_OPTTEST_FILE */

#define LWIP_IPV4                  1
#define LWIP_IPV6                  1
#define LWIP_IPV6_ND               1
#define LWIP_IPV6_AUTOCONFIG       1

#ifdef CC33XX
   #define LWIP_PROVIDE_ERRNO         1
#endif // CC33XX

#define NO_SYS                     0
#define LWIP_SOCKET                (NO_SYS==0)
#define LWIP_NETCONN               (NO_SYS==0)
#define LWIP_NETIF_API             (NO_SYS==0)

#define LWIP_IGMP                  LWIP_IPV4
#define LWIP_ICMP                  LWIP_IPV4

#define LWIP_UDP                   1

#define LWIP_SNMP                  LWIP_UDP
#define MIB2_STATS                 LWIP_SNMP
#ifdef LWIP_HAVE_MBEDTLS
#define LWIP_SNMP_V3               (LWIP_SNMP)
#endif

#define LWIP_DNS                   LWIP_UDP
#define LWIP_MDNS_RESPONDER        LWIP_UDP

#define LWIP_NUM_NETIF_CLIENT_DATA (LWIP_MDNS_RESPONDER)

#define LWIP_HAVE_LOOPIF           1
#define LWIP_NETIF_LOOPBACK        1
#define LWIP_LOOPBACK_MAX_PBUFS    10

#define TCP_LISTEN_BACKLOG         1

#define LWIP_COMPAT_SOCKETS        1
#define LWIP_SO_RCVTIMEO           1
#define LWIP_SO_RCVBUF             1

#define LWIP_TCPIP_CORE_LOCKING    1


#define LWIP_NETIF_LINK_CALLBACK        1
#define LWIP_NETIF_STATUS_CALLBACK      1
#define LWIP_NETIF_EXT_STATUS_CALLBACK  1

//#define LWIP_DEBUG

#ifdef LWIP_DEBUG

#define MEM_STATS				   1
#define LWIP_DBG_MIN_LEVEL         0
#define PPP_DEBUG                  LWIP_DBG_OFF
#define MEM_DEBUG                  LWIP_DBG_OFF
#define MEMP_DEBUG                 LWIP_DBG_OFF
#define PBUF_DEBUG                 LWIP_DBG_OFF
#define API_LIB_DEBUG              LWIP_DBG_OFF
#define API_MSG_DEBUG              LWIP_DBG_OFF
#define TCPIP_DEBUG                LWIP_DBG_OFF
#define NETIF_DEBUG                LWIP_DBG_OFF
#define SOCKETS_DEBUG              LWIP_DBG_OFF
#define DNS_DEBUG                  LWIP_DBG_OFF
#define AUTOIP_DEBUG               LWIP_DBG_OFF
#define DHCP_DEBUG                 LWIP_DBG_OFF
#define IP_DEBUG                   LWIP_DBG_OFF
#define IP_REASS_DEBUG             LWIP_DBG_OFF
#define ICMP_DEBUG                 LWIP_DBG_OFF
#define IGMP_DEBUG                 LWIP_DBG_OFF
#define UDP_DEBUG                  LWIP_DBG_ON
#define TCP_DEBUG                  LWIP_DBG_OFF
#define TCP_INPUT_DEBUG            LWIP_DBG_ON
#define TCP_OUTPUT_DEBUG           LWIP_DBG_ON
#define TCP_RTO_DEBUG              LWIP_DBG_OFF
#define TCP_CWND_DEBUG             LWIP_DBG_OFF
#define TCP_WND_DEBUG              LWIP_DBG_OFF
#define TCP_FR_DEBUG               LWIP_DBG_OFF
#define TCP_QLEN_DEBUG             LWIP_DBG_OFF
#define TCP_RST_DEBUG              LWIP_DBG_OFF
#endif

#define LWIP_DBG_TYPES_ON         (LWIP_DBG_ON|LWIP_DBG_TRACE|LWIP_DBG_STATE|LWIP_DBG_FRESH|LWIP_DBG_HALT)


/* ---------- Memory options ---------- */
/* MEM_ALIGNMENT: should be set to the alignment of the CPU for which
   lwIP is compiled. 4 byte alignment -> define MEM_ALIGNMENT to 4, 2
   byte alignment -> define MEM_ALIGNMENT to 2. */
/* MSVC port: intel processors don't need 4-byte alignment,
   but are faster that way! */
#define MEM_ALIGNMENT           32U
#define MEMP_MEM_MALLOC         1
#define MEM_LIBC_MALLOC         0
//#define MEM_USE_POOLS			0
//#define MEMP_USE_CUSTOM_POOLS	1

/* CC35xx lwIP heap allocators (MEMP_MEM_MALLOC=1: all pools draw from the same heap):
 *
 * ┌──────────────────────────┬───────────────────────────────────────────────┐
 * │           User           │                Allocates from                 │
 * ├──────────────────────────┼───────────────────────────────────────────────┤
 * │ UDP TX                   │ lwIP heap (via memp_malloc(MEMP_PBUF_POOL))   │
 * ├──────────────────────────┼───────────────────────────────────────────────┤
 * │ RX zero-copy descriptors │ lwIP heap (via memp_malloc(RX_POOL))          │
 * ├──────────────────────────┼───────────────────────────────────────────────┤
 * │ TCP TX / headers         │ lwIP heap (via mem_malloc / PBUF_RAM)         │
 * ├──────────────────────────┼───────────────────────────────────────────────┤
 * │ sys_timeout              │ lwIP heap (via memp_malloc(MEMP_SYS_TIMEOUT)) │
 * └──────────────────────────┴───────────────────────────────────────────────┘
 */

/* MEM_SIZE: lwIP heap shared by PBUF_RAM (TCP TX copies), and with MEMP_MEM_MALLOC=1
 * also all MEMP pools (PCBs, TCP segments, pbufs). Size accordingly.
 * TI_MULTI_ROLE adds 512 bytes to cover the 8 extra MEMP_SYS_TIMEOUT slots: each slot
 * costs 64 bytes from the heap (struct sys_timeo 16B + struct mem header 5B, both
 * rounded up to MEM_ALIGNMENT=32, so 32+32=64 bytes per slot; 8 x 64 = 512). */
#ifdef TI_MULTI_ROLE
#define MEM_SIZE              80512
#else
#define MEM_SIZE              80000
#endif

/* Debug checks - will impact throughput if enabled */
#define MEM_OVERFLOW_CHECK       (0)
#define MEM_SANITY_CHECK         (0)

/* MEMP_NUM_PBUF: the number of memp struct pbufs. If the application
   sends a lot of data out of ROM (or other static memory), this
   should be set high. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define MEMP_NUM_PBUF           96
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define MEMP_NUM_PBUF           48  /* TI: Increased to support PBUF_POOL_SIZE of 320 */
#else
#define MEMP_NUM_PBUF           128  /* TI: Increased for single stream optimal performance */
#endif
/* MEMP_NUM_RAW_PCB: the number of UDP protocol control blocks. One
   per active RAW "connection". */
#define MEMP_NUM_RAW_PCB        4
/* MEMP_NUM_UDP_PCB: the number of UDP protocol control blocks. One
   per active UDP "connection". */   
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)   
#define MEMP_NUM_UDP_PCB        8
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define MEMP_NUM_UDP_PCB        16  /* TI: System protocols (DHCP, DNS, mDNS×2, NetBIOS, SNMP) consume ~6 PCBs, leaving only 2 for app; 16 reserves 10 slots for concurrent UDP streams */
#else
#define MEMP_NUM_UDP_PCB        8   
#endif

/* MEMP_NUM_TCP_PCB: the number of simulatenously active TCP
   connections. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)   
#define MEMP_NUM_TCP_PCB        8
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define MEMP_NUM_TCP_PCB        8 
#else
#define MEMP_NUM_TCP_PCB        8 
#endif
/* MEMP_NUM_TCP_PCB_LISTEN: the number of listening TCP
   connections. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)   
#define MEMP_NUM_TCP_PCB_LISTEN 8
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define MEMP_NUM_TCP_PCB_LISTEN 2
#else
#define MEMP_NUM_TCP_PCB_LISTEN 2
#endif
/* MEMP_NUM_TCP_SEG: the number of simultaneously queued TCP
   segments. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define MEMP_NUM_TCP_SEG        16
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define MEMP_NUM_TCP_SEG        40   /* TI: Budget = 32 base + 8 system/control:
                                      *   Base (32): 4 streams x ~8 segs (TCP_SND_BUF/TCP_MSS=8 TX + TCP_WND/TCP_MSS=8 RX ooseq)
                                      *     covers unsent (TX) and ooseq (RX) queues per connection.
                                      *   System (8): LwIP timer-driven control segments that allocate tcp_seg:
                                      *     FIN on close (tcp_send_fin -> tcp_enqueue_flags): 1 per connection
                                      *     SYN-ACK during handshake (tcp_accept_new_connection): 1 per connection
                                      *     Total worst-case system overhead: 4 conns x 2 = 8 segments.
                                      *     Note: persist probes, keepalives and RST use pbuf_alloc directly and
                                      *     do NOT consume tcp_seg slots. ARP and IPv6 neighbor discovery are
                                      *     handled entirely in etharp.c / nd6.c using pbufs and their own
                                      *     MEMP_NUM_ARP_QUEUE pool - they do NOT touch tcp_seg at all.
                                      * Sized to 40 so that DEFAULT_TCP_RECVMBOX_SIZE (32, set explicitly below)
                                      * keeps 4 x recvmbox (128) == MEMP_NUM_TCPIP_MSG_INPKT (128), preventing
                                      * INPKT pool exhaustion under simultaneous 4-stream bursts. */
#else
#define MEMP_NUM_TCP_SEG        128  /* TI: Supports TX queue (128) for single-stream optimal performance */
#endif
/* MEMP_NUM_SYS_TIMEOUT: the number of simultaneously active timeouts.
 *
 * 11 cyclic timers are permanently allocated at runtime (one entry each),
 * sourced from lwip_cyclic_timers[] in timeouts.c:
 *
 *   Timer            Enabled by
 *   ---------------  -------------------------------------------------
 *   tcp_tmr          LWIP_TCP
 *   ip_reass_tmr     IP_REASSEMBLY
 *   etharp_tmr       LWIP_ARP
 *   dhcp_coarse_tmr  LWIP_DHCP
 *   dhcp_fine_tmr    LWIP_DHCP
 *   autoip_tmr       LWIP_AUTOIP
 *   igmp_tmr         LWIP_IGMP
 *   dns_tmr          LWIP_DNS
 *   nd6_tmr          LWIP_IPV6 (always active, even for IPv4-only connections)
 *   ip6_reass_tmr    LWIP_IPV6
 *   mld6_tmr         LWIP_IPV6
 *
 * On top of this 11-entry baseline, dynamic protocol activity allocates
 * additional entries while a request is in flight: ARP retries, DNS queries,
 * MDNS probe/announce sequences (mdns.c uses one-shot sys_timeout calls, not
 * a cyclic timer), and DHCP retransmits each add 1-3 entries. Set to 24 to
 * absorb up to ~13 simultaneous dynamic allocations on top of the baseline
 * without exhausting the pool.
 *
 * In MULTI_ROLE (STA + AP simultaneously), MDNS probing, IGMP multicast group
 * joins, and IPv6 DAD each run independently on both netifs, roughly doubling
 * the dynamic demand. 32 adds 8 extra slots (8 x 16 bytes = 128 bytes from
 * the 80 KB heap) to cover the concurrent dual-netif timer activity.
 */
#ifdef TI_MULTI_ROLE
#define MEMP_NUM_SYS_TIMEOUT    32
#else
#define MEMP_NUM_SYS_TIMEOUT    24
#endif

/* The following four are used only with the sequential API and can be
   set to 0 if the application only will use the raw API. */
/* MEMP_NUM_NETBUF: the number of struct netbufs. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define MEMP_NUM_NETBUF         16
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define MEMP_NUM_NETBUF         12  /* TI: Extremely reduced to limit UDP RX buffering and force balance with TX */
#else
#define MEMP_NUM_NETBUF         48  /* TI: Increased for better single-stream UDP performance */
#endif
/* MEMP_NUM_NETCONN: the number of struct netconns. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)   
#define MEMP_NUM_NETCONN        15
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define MEMP_NUM_NETCONN        16 
#else
#define MEMP_NUM_NETCONN        16 
#endif
/* MEMP_NUM_TCPIP_MSG_*: the number of struct tcpip_msg, which is used
   for sequential API communication and incoming packets. Used in
   src/api/tcpip.c. */
#if defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define MEMP_NUM_TCPIP_MSG_API   64   /* TI: 4 concurrent app threads posting to the tcpip thread; 64 covers
                                       * each stream sending up to 16 queued API calls simultaneously with
                                       * margin for DHCP/mDNS/system calls. Saves ~2KB vs 128. */
#else
#define MEMP_NUM_TCPIP_MSG_API   128
#endif
#define MEMP_NUM_TCPIP_MSG_INPKT TCPIP_MBOX_SIZE  /* TI: Must match mbox size to prevent drops when mbox has free slots but INPKT pool is exhausted */

/* Debug checks - will impact throughput if enabled */
#define MEMP_OVERFLOW_CHECK      (0)
#define MEMP_SANITY_CHECK        (0)

/* ---------- Pbuf options ---------- */
/* PBUF_POOL_SIZE: the number of buffers in the pbuf pool. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define PBUF_POOL_SIZE          24   /* TI: 80KB heap minus 8-stream TCP budget (~35KB) leaves ~45KB; 45000/1700=26 pbufs max; 24 leaves margin for MEMP overhead */
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define PBUF_POOL_SIZE          16   /* TI: 80KB heap minus 4-stream TCP budget (~52KB) leaves ~28KB; 28000/1700=16 pbufs max */
#else
#define PBUF_POOL_SIZE          40   /* TI: Aligned to MEM_SIZE=80KB capacity (~47 pbufs@1700B); UDP TX only - TCP uses PBUF_RAM, RX uses zero-copy pool */
#endif

/* nd6 queuing: packets sent to an INCOMPLETE neighbor (NS sent, NA not yet
 * received) are held in this queue. Once the queue is full, any additional
 * packets sent before the NA arrives are dropped. With MEMP_NUM_ND6_QUEUE=1
 * only one packet is held; the iperf TX loop backs off via the
 * neighbor_unresolved flag so the pool is not exhausted while waiting.
 * The queued packet is delivered when the NA arrives. */
#define LWIP_ND6_QUEUEING           1
#define MEMP_NUM_ND6_QUEUE          1

/* PBUF_POOL_BUFSIZE: the size of each pbuf in the pbuf pool. */
#define ETH_PAD_SIZE                    0
#define PBUF_LINK_HLEN                  (14 + ETH_PAD_SIZE)
#define PBUF_LINK_ENCAPSULATION_HLEN    0
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define PBUF_POOL_BUFSIZE               1600
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define PBUF_POOL_BUFSIZE               1600
#else
#define PBUF_POOL_BUFSIZE               1600
#endif

/** SYS_LIGHTWEIGHT_PROT
 * define SYS_LIGHTWEIGHT_PROT in lwipopts.h if you want inter-task protection
 * for certain critical regions during buffer allocation, deallocation and memory
 * allocation and deallocation.
 */
#define SYS_LIGHTWEIGHT_PROT     0 //(NO_SYS==0)


/* ---------- TCP options ---------- */
#define LWIP_TCP                1
#define TCP_TTL                 255

#define TCP_OVERSIZE            TCP_MSS


#define LWIP_ALTCP              (LWIP_TCP)
#ifdef LWIP_HAVE_MBEDTLS
#define LWIP_ALTCP_TLS          (LWIP_TCP)
#define LWIP_ALTCP_TLS_MBEDTLS  (LWIP_TCP)
#endif

/* Length of TCP queue equal to number of listening connections +
   number of segments to receive*/
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define TCPIP_MBOX_SIZE             128  /* TI: Explicit for 8-stream; else branch gives only 24 (8+16) which starves MEMP_NUM_TCPIP_MSG_INPKT */
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
/* TI: Decoupled from MEMP_NUM_TCP_SEG for 4-stream. Sized for 2 UDP RX streams
 * on AP+STA dual role: absorbs AP management bursts (ARP, DHCP) alongside both
 * UDP streams without one starving the other. MEMP_NUM_TCPIP_MSG_INPKT must match. */
#define TCPIP_MBOX_SIZE             128
#else
#define TCPIP_MBOX_SIZE			(MEMP_NUM_TCP_PCB_LISTEN + MEMP_NUM_TCP_SEG)
#endif

/* Number of TCP packets queued for receiving by each TCP connection*/
#if defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define DEFAULT_TCP_RECVMBOX_SIZE 32  /* TI: TCP_WND / TCP_MSS = 8 MSS in-flight per stream;
                                       * 32 slots covers a full window plus burst headroom. Decoupled from
                                       * MEMP_NUM_TCP_SEG so that 4 connections x 32 = 128 == MEMP_NUM_TCPIP_MSG_INPKT
                                       * (== TCPIP_MBOX_SIZE). When all 4 streams burst simultaneously,
                                       * INPKT pool demand exactly meets supply - no pool exhaustion,
                                       * no packet drops, no spurious TCP RTO stalls. */
#else
#define DEFAULT_TCP_RECVMBOX_SIZE (MEMP_NUM_TCP_SEG)
#endif

/* Controls if TCP should queue segments that arrive out of
   order. Define to 0 if your device is low on memory. */
#define TCP_QUEUE_OOSEQ         1

/* TCP Maximum segment size. */
#define TCP_MSS                 1460

/* TCP sender buffer space (bytes). */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define TCP_SND_BUF             (TCP_MSS * 2)
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define TCP_SND_BUF             (TCP_MSS * 8)
#else
#define TCP_SND_BUF             (TCP_MSS * 32)
#endif

/* TCP sender buffer space (pbufs). This must be at least = 2 *
   TCP_SND_BUF/TCP_MSS for things to work. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define TCP_SND_QUEUELEN       (4*TCP_SND_BUF/TCP_MSS)
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define TCP_SND_QUEUELEN       (4*TCP_SND_BUF/TCP_MSS)   
#else
#define TCP_SND_QUEUELEN       (4*TCP_SND_BUF/TCP_MSS)
#endif

#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define TCP_SNDQUEUELOWAT      (TCP_SND_QUEUELEN/2)
#endif
/* TCP writable space (bytes). This must be less than or equal
   to TCP_SND_BUF. It is the amount of space which must be
   available in the tcp snd_buf for select to return writable */
#define TCP_SNDLOWAT           (TCP_SND_BUF/2)

/* TCP receive window. */
#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define TCP_WND                 (1 * TCP_MSS)
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define TCP_WND                 (8 * TCP_MSS)
#else
#define TCP_WND                 (24 * TCP_MSS)  /* TI: 24 MSS (35KB) — 18.5% mbox utilization; covers open-air RTT up to 15ms at 19Mbps; 32 MSS caused mbox overflow at 25Mbps input */
#endif

/* TCP window update threshold - send window update after each freed segment so Linux
 * never stalls waiting for the window to reopen after a burst fills the receive buffer. */
#define TCP_WND_UPDATE_THRESHOLD  TCP_MSS

#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define LWIP_WND_SCALE          0
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define LWIP_WND_SCALE          0  /* TI: Window scaling disabled; TCP_WND is sized to fit the 80KB heap budget under 4-stream concurrent load */
#else
#define LWIP_WND_SCALE          1
#endif

#if defined(SUPPORT_8_STREAMS_CONCURRENTLY)
#define TCP_RCV_SCALE           0  /* TI: No scaling; LWIP_WND_SCALE=0 for 8-stream */
#elif defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define TCP_RCV_SCALE           0  /* TI: No scaling needed; LWIP_WND_SCALE=0 for 4-stream config */
#else
#define TCP_RCV_SCALE           4  /* TI: Increased from 2 to allow advertising larger windows (24*16=384 MSS) for optimal single-stream RX */
#endif


/* Maximum number of retransmissions of data segments. */
#define TCP_MAXRTX              12

/* Maximum number of retransmissions of SYN segments. */
#define TCP_SYNMAXRTX           4

/* TI fix (OSPREY_MX-2392): reduced from 250ms to 100ms so the delayed ACK
 * timer fires before the 802.11 PM inactivity timer (200ms). Without this,
 * an odd-numbered last frame sets TF_ACK_DELAY and waits 250ms for the ACK;
 * the AP's RTO (Linux min 200ms) fires first, collapsing cwnd to 1 MSS and
 * stalling throughput. At 100ms the ACK arrives before both the PM timer and
 * RTO, allowing cwnd to grow normally. Still RFC 1122 compliant (max 500ms). */
#define TCP_TMR_INTERVAL        100

#define DEFAULT_THREAD_STACKSIZE    (8 * 1024)
#define TCPIP_THREAD_STACKSIZE      (16 * 1024)

//#define LWIP_FREERTOS_THREAD_STACKSIZE_IS_STACKWORDS (1)

/* ---------- ARP options ---------- */
#define LWIP_ARP                1
#define ARP_TABLE_SIZE          10
#define ARP_QUEUEING            1


/* ---------- IP options ---------- */
/* Define IP_FORWARD to 1 if you wish to have the ability to forward
   IP packets across network interfaces. If you are going to run lwIP
   on a device with only one network interface, define this to 0. */
#define IP_FORWARD              1

/* IP reassembly and segmentation.These are orthogonal even
 * if they both deal with IP fragments */
#define IP_REASSEMBLY           1
#define IP_REASS_MAX_PBUFS      (12 * ((1500 + PBUF_POOL_BUFSIZE - 1) / PBUF_POOL_BUFSIZE))
#define MEMP_NUM_REASSDATA      IP_REASS_MAX_PBUFS
#define IP_FRAG                 1
#define IPV6_FRAG_COPYHEADER    1

/* ---------- ICMP options ---------- */
#define ICMP_TTL                255


/* ---------- DHCP options ---------- */
/* Define LWIP_DHCP to 1 if you want DHCP configuration of
   interfaces. */
#define LWIP_DHCP               LWIP_UDP

/* 1 if you want to do an ARP check on the offered address
   (recommended). */
#define DHCP_DOES_ARP_CHECK    (LWIP_DHCP)


/* ---------- AUTOIP options ------- */
#define LWIP_AUTOIP            (LWIP_DHCP)
#define LWIP_DHCP_AUTOIP_COOP  (LWIP_DHCP && LWIP_AUTOIP)


/* ---------- UDP options ---------- */
#define LWIP_UDPLITE            LWIP_UDP
#define UDP_TTL                 255

#if defined(SUPPORT_4_STREAMS_CONCURRENTLY)
#define DEFAULT_UDP_RECVMBOX_SIZE 6  /* TI: Extremely limited to force strong UDP RX back-pressure and balance with TX */
#else
#define DEFAULT_UDP_RECVMBOX_SIZE (MEMP_NUM_TCP_SEG)
#endif

/* ---------- RAW options ---------- */
#define LWIP_RAW                1

#define DEFAULT_RAW_RECVMBOX_SIZE (MEMP_NUM_TCP_SEG)

/* ---------- Statistics options ---------- */

/* OSPREY_MX-2466: LWIP_STATS must remain 1 - disabling it also disables
 * MEMP_STATS, which breaks the PBUF_POOL back-off guard in lwip_iperf_udp_client.c. */
#define LWIP_STATS              1
#define LWIP_STATS_DISPLAY      1

#if LWIP_STATS
#define LINK_STATS              1
#define IP_STATS                1
#define ICMP_STATS              1
#define IGMP_STATS              1
#define IPFRAG_STATS            1
#define UDP_STATS               0
#define TCP_STATS               0
/* OSPREY_MX-2466: MEM_STATS and MEMP_STATS must remain 1.
 * The PBUF_POOL back-off guard in lwip_iperf_udp_client.c relies on
 * MEMP_STATS_GET() to read the live pool usage count. If either is disabled,
 * MEMP_STATS_GET() returns 0 and the guard never fires, allowing heap
 * exhaustion under 4-stream Multi-Role traffic. */
#define MEM_STATS               1
#define MEMP_STATS              1
#define PBUF_STATS              1
#define SYS_STATS               1
#endif /* LWIP_STATS */

/* ---------- NETBIOS options ---------- */
#define LWIP_NETBIOS_RESPOND_NAME_QUERY 1

/* ---------- PPP options ---------- */

#define PPP_SUPPORT             0      /* Set > 0 for PPP */

#if PPP_SUPPORT

#define NUM_PPP                 1      /* Max PPP sessions. */


/* Select modules to enable.  Ideally these would be set in the makefile but
 * we're limited by the command line length so you need to modify the settings
 * in this file.
 */
#define PPPOE_SUPPORT           1
#define PPPOS_SUPPORT           1

#define PAP_SUPPORT             1      /* Set > 0 for PAP. */
#define CHAP_SUPPORT            1      /* Set > 0 for CHAP. */
#define MSCHAP_SUPPORT          0      /* Set > 0 for MSCHAP */
#define CBCP_SUPPORT            0      /* Set > 0 for CBCP (NOT FUNCTIONAL!) */
#define CCP_SUPPORT             0      /* Set > 0 for CCP */
#define VJ_SUPPORT              1      /* Set > 0 for VJ header compression. */
#define MD5_SUPPORT             1      /* Set > 0 for MD5 (see also CHAP) */

#endif /* PPP_SUPPORT */

#endif /* LWIP_OPTTEST_FILE */

/* The following defines must be done even in OPTTEST mode: */

#if !defined(NO_SYS) || !NO_SYS /* default is 0 */
void sys_check_core_locking(void);
#define LWIP_ASSERT_CORE_LOCKED()  sys_check_core_locking()
void sys_mark_tcpip_thread(void);
#define LWIP_MARK_TCPIP_THREAD()   sys_mark_tcpip_thread()

#if !defined(LWIP_TCPIP_CORE_LOCKING) || LWIP_TCPIP_CORE_LOCKING /* default is 1 */
void sys_lock_tcpip_core(void);
#define LOCK_TCPIP_CORE()          sys_lock_tcpip_core()
void sys_unlock_tcpip_core(void);
#define UNLOCK_TCPIP_CORE()        sys_unlock_tcpip_core()
#endif
#endif


/*-------------------------Misc Options-------------------------*/
/* Enables ARP*/
#define LWIP_ARP			  1

/* Checksum on copy from app buffers to pbufs, boosts performance */
#define LWIP_CHECKSUM_ON_COPY			1

/* WiFi FW validates L2 frame integrity (FCS). Re-verifying TCP/IP/UDP checksums
 * in lwIP on every received packet is redundant. With LWIPERF_CHECK_RX_DATA=0
 * the TCP checksum scan is the only CPU read of payload bytes in the entire RX
 * path; disabling it makes TCP RX truly zero-read after the WiFi DMA write.
 * LWIP_CHECKSUM_ON_COPY above covers checksum generation on the TX side. */
#define CHECKSUM_CHECK_IP   0
#define CHECKSUM_CHECK_TCP  0
#define CHECKSUM_CHECK_UDP  0

/* Enables a routine to be called when netif is deleted. Used to close CPSW*/
#define LWIP_NETIF_REMOVE_CALLBACK      1

/* TCP thread priority level*/
#define TCPIP_THREAD_PRIO				7

/* Thread priority of any other thread created using the stack functions */
#define DEFAULT_THREAD_PRIO				1

/* Prevents pbuf chain from getting created thus disabling scatter-gather*/
#define LWIP_NETIF_TX_SINGLE_PBUF       1

#ifdef TI_ZERO_COPY_RX
/* Required for zero-copy RX via pbuf_alloced_custom() */
#define LWIP_SUPPORT_CUSTOM_PBUF        1
/* Pool of wrapper structs for zero-copy RX pbufs; sized to TCPIP_MBOX_SIZE so the
 * pool is never exhausted while the mbox has free slots. Applies to all stream configs. */
#define LWIP_RX_ZEROCOPY_POOL_SIZE      TCPIP_MBOX_SIZE
#endif /* TI_ZERO_COPY_RX */

#define DEFAULT_ACCEPTMBOX_SIZE			(TCPIP_MBOX_SIZE)


/* FreeRTOS specific config options */
#define LWIP_FREERTOS_CHECK_CORE_LOCKING 1
#define LWIP_FREERTOS_SYS_ARCH_PROTECT_USES_MUTEX     1
#define LWIP_FREERTOS_SYS_ARCH_PROTECT_SANITY_CHECK   1
#define LWIP_FREERTOS_CHECK_QUEUE_EMPTY_ON_FREE       1

#ifdef __clang__
/*---------------------------------------------------------------*/
#if defined(__ARM_ARCH) && (defined(__TI_EABI__) || defined(__clang__))
    /*------------------------------------------------------------------------*/
    /* Under EABI, use function to access errno since it likely has TLS in    */
    /* a thread-safe version of the RTS library.                              */
    /*------------------------------------------------------------------------*/
    extern volatile int *__aeabi_errno_addr(void);
    #define errno (* __aeabi_errno_addr())
#elif !defined(__C6X_MIGRATION__) && defined(__TMS320C6X__) && defined(__TI_EABI__)
    /*------------------------------------------------------------------------*/
    /* Under EABI, use function to access errno since it likely has TLS in    */
    /* a thread-safe version of the RTS library.                              */
    /*------------------------------------------------------------------------*/
    extern int *__c6xabi_errno_addr(void);
    __TI_TLS_DATA_DECL(int, __errno);

    #define errno (* __c6xabi_errno_addr())
#else
    extern _DATA_ACCESS int errno;
    _TI_PROPRIETARY_PRAGMA("diag_push")
    /* errno is not allowed under MISRA, anyway */
    _TI_PROPRIETARY_PRAGMA("CHECK_MISRA(\"-5.6\")") /* duplicated name in another scope (errno) */
    _TI_PROPRIETARY_PRAGMA("CHECK_MISRA(\"-19.4\")") /* macro expands to parenthesized */
    #define errno errno
    _TI_PROPRIETARY_PRAGMA("diag_pop")
#endif
#endif
///** ETH_PAD_SIZE: number of bytes added before the ethernet header to ensure
//* alignment of payload after that header. Since the header is 14 bytes long,
//* without this padding e.g. addresses in the IP header will not be aligned
//* on a 32-bit boundary, so setting this to 2 can speed up 32-bit-platforms.
//*/
//#if !defined ETH_PAD_SIZE || defined __DOXYGEN__
//    #define ETH_PAD_SIZE                    2
//#endif

#endif /* LWIP_LWIPOPTS_H */
