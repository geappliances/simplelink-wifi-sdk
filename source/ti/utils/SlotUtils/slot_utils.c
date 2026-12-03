/*
 * Copyright (c) 2025, Texas Instruments Incorporated - http://www.ti.com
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

#include "slot_utils.h"

#include <stdbool.h>

#include "osi_kernel.h"
#include "XMEMWFF3.h"

/* PRCM hardware scratchpad register read by BL2 on next boot */
#define PRCM_SCRATCHPAD__PRCM_SCPAD2__ADDR  (0x41099000U)
#define REGISTER(address) (*(volatile uint32_t *)(address))

/*
 * Slot layout (MCUboot image inside a 4 KB-sector wrapper):
 *
 *   0x0000 .. 0x0FEB   wrapper area
 *   0x0FEC .. 0x0FFB   4 integrity words
 *   0x0FFC             MCUboot image_header, 32 bytes (first word = ih_magic)
 *   ...                image body, protected TLVs, TLV info + TLVs
 *
 * The container ends at: header + ih_hdr_size + ih_img_size
 *                        + ih_protect_tlv_size + it_tlv_tot
 * (same formula as MCUboot's boot_size_of_image()).
 */
#define SU_SECTOR_SIZE        4096U
#define SU_WORD_SIZE          4U
#define SU_TRAILER_WORDS      5U
#define SU_TRAILER_OFFSET     (SU_SECTOR_SIZE - SU_TRAILER_WORDS * SU_WORD_SIZE)
#define SU_IMAGE_HDR_OFFSET   (SU_SECTOR_SIZE - SU_WORD_SIZE)
#define SU_MAGIC_OFFSET       SU_IMAGE_HDR_OFFSET
#define SU_IMAGE_HDR_SIZE     32U
#define SU_HDR_REST_OFFSET    SU_SECTOR_SIZE
#define SU_IMAGE_MAGIC        0x690c47c2U
#define SU_TLV_INFO_MAGIC     0x6907U

/* image_header fields after ih_magic */
typedef struct
{
    uint32_t loadAddr;
    uint16_t hdrSize;
    uint16_t protectTlvSize;
    uint32_t imgSize;
} su_header_t;

static XMEM_Handle openRegion(const SlotUtils_Region_t *region)
{
    XMEM_Params params;

    params.regionBase      = region->physicalAddr;
    params.regionStartAddr = region->logicalAddr;
    params.regionSize      = region->size;
    params.deviceNum       = XMEM_MEM_FLASH;

    return XMEMWFF3_open(&params);
}

/* Read the 5 trailer words (4 integrity + magic) with STIG.
 * Fails if the magic says the slot is not committed. */
static int readTrailer(XMEM_Handle handle, uint32_t trailer[SU_TRAILER_WORDS])
{
    for (uint32_t i = 0; i < SU_TRAILER_WORDS; i++)
    {
        if (XMEMWFF3_read(handle,
                          SU_TRAILER_OFFSET + i * SU_WORD_SIZE,
                          &trailer[i],
                          SU_WORD_SIZE,
                          XMEM_READ_STIG) != XMEM_STATUS_SUCCESS)
        {
            return SLOT_UTILS_ERR_XMEM_READ;
        }
    }

    if (trailer[SU_TRAILER_WORDS - 1U] != SU_IMAGE_MAGIC)
    {
        return SLOT_UTILS_ERR_SRC_NOT_COMMITTED;
    }

    return SLOT_UTILS_SUCCESS;
}

/* Write the 5 trailer words with STIG.
 * The magic is the last word, so it is written last. */
static int writeTrailer(XMEM_Handle handle, uint32_t trailer[SU_TRAILER_WORDS])
{
    for (uint32_t i = 0; i < SU_TRAILER_WORDS; i++)
    {
        if (XMEMWFF3_write(handle,
                           SU_TRAILER_OFFSET + i * SU_WORD_SIZE,
                           &trailer[i],
                           SU_WORD_SIZE,
                           XMEM_WRITE_STIG) != XMEM_STATUS_SUCCESS)
        {
            return SLOT_UTILS_ERR_XMEM_WRITE;
        }
    }

    return SLOT_UTILS_SUCCESS;
}

/* Zero the magic word so the slot no longer looks committed. */
static int clearMagic(XMEM_Handle handle)
{
    uint32_t emptyMagic = 0U;

    if (XMEMWFF3_write(handle, SU_MAGIC_OFFSET, &emptyMagic, SU_WORD_SIZE, XMEM_WRITE_STIG) != XMEM_STATUS_SUCCESS)
    {
        return SLOT_UTILS_ERR_XMEM_WRITE;
    }

    return SLOT_UTILS_SUCCESS;
}

/* Container length, derived from the source MCUboot image header.
 * The header comes from flash, so every offset is checked against capacity
 * (the smaller of the two slots) before it is used. */
static int readContainerSize(XMEM_Handle handle, uint32_t capacity, uint32_t *size)
{
    su_header_t hdr;
    uint32_t tlvInfo = 0U;
    uint64_t tlvOff;
    uint64_t end;

    if (XMEMWFF3_read(handle, SU_HDR_REST_OFFSET, &hdr, sizeof(hdr), XMEM_READ) != XMEM_STATUS_SUCCESS)
    {
        return SLOT_UTILS_ERR_XMEM_READ;
    }

    if (hdr.hdrSize < SU_IMAGE_HDR_SIZE)
    {
        return SLOT_UTILS_ERR_BAD_IMAGE;
    }

    /* The TLV info word sits right after header + body + protected TLVs.
     * 64-bit math so a corrupt size cannot wrap around. */
    tlvOff = (uint64_t)SU_IMAGE_HDR_OFFSET + hdr.hdrSize + hdr.imgSize + hdr.protectTlvSize;

    /* The 4-byte TLV info read must stay inside the slot. */
    if (tlvOff + sizeof(tlvInfo) > capacity)
    {
        return SLOT_UTILS_ERR_TOO_LARGE;
    }

    if (XMEMWFF3_read(handle, (size_t)tlvOff, &tlvInfo, sizeof(tlvInfo), XMEM_READ) != XMEM_STATUS_SUCCESS)
    {
        return SLOT_UTILS_ERR_XMEM_READ;
    }

    if ((tlvInfo & 0xFFFFU) != SU_TLV_INFO_MAGIC)
    {
        return SLOT_UTILS_ERR_BAD_IMAGE;
    }

    /* it_tlv_tot (upper 16 bits) is the size of the whole TLV area,
     * so the image ends right after it. The whole image must fit in both slots. */
    end = tlvOff + (tlvInfo >> 16);
    if (end > capacity)
    {
        return SLOT_UTILS_ERR_TOO_LARGE;
    }

    *size = (uint32_t)end;
    return SLOT_UTILS_SUCCESS;
}

/* Erase only the sectors the image needs (erase works on whole sectors).
 * Sector 0 goes last so an interrupted erase never leaves a valid magic. */
static int eraseContainer(XMEM_Handle handle, uint32_t size)
{
    uint32_t sectors = (size + SU_SECTOR_SIZE - 1U) / SU_SECTOR_SIZE;

    for (uint32_t i = 1U; i < sectors; i++)
    {
        if (XMEMWFF3_erase(handle, i * SU_SECTOR_SIZE, SU_SECTOR_SIZE) != XMEM_STATUS_SUCCESS)
        {
            return SLOT_UTILS_ERR_XMEM_ERASE;
        }
    }

    if (XMEMWFF3_erase(handle, 0U, SU_SECTOR_SIZE) != XMEM_STATUS_SUCCESS)
    {
        return SLOT_UTILS_ERR_XMEM_ERASE;
    }

    return SLOT_UTILS_SUCCESS;
}

/* Copy bytes [from, to) from src to dst through buf, chunkSize at a time (udma).
 * The offset is the same in both slots. */
static int copyRange(XMEM_Handle src,
                     XMEM_Handle dst,
                     uint32_t from,
                     uint32_t to,
                     uint8_t *buf,
                     size_t chunkSize)
{
    while (from < to)
    {
        size_t n = to - from;
        if (n > chunkSize)
        {
            n = chunkSize;
        }

        if (XMEMWFF3_read(src, from, buf, n, XMEM_READ) != XMEM_STATUS_SUCCESS)
        {
            return SLOT_UTILS_ERR_XMEM_READ;
        }

        if (XMEMWFF3_write(dst, from, buf, n, XMEM_WRITE) != XMEM_STATUS_SUCCESS)
        {
            return SLOT_UTILS_ERR_XMEM_WRITE;
        }

        from += (uint32_t)n;
    }

    return SLOT_UTILS_SUCCESS;
}

/* Copy flow:
 *   1. validate the source and get the image size from its header
 *   2. erase the destination
 *   3. copy everything before the 5 trailer words (udma)
 *   4. write the 5 trailer words (STIG)
 *   5. copy the rest of the image (udma)
 * If anything fails after step 4, the magic is cleared again. */
static int copyContainer(XMEM_Handle src,
                         XMEM_Handle dst,
                         uint32_t capacity,
                         size_t chunkSize)
{
    uint32_t trailer[SU_TRAILER_WORDS];
    uint32_t size;
    uint8_t *buf;
    bool magicWritten = false;
    int rc;

    rc = readTrailer(src, trailer);
    if (rc != SLOT_UTILS_SUCCESS)
    {
        return rc;
    }

    rc = readContainerSize(src, capacity, &size);
    if (rc != SLOT_UTILS_SUCCESS)
    {
        return rc;
    }

    rc = eraseContainer(dst, size);
    if (rc != SLOT_UTILS_SUCCESS)
    {
        return rc;
    }

    buf = os_malloc(chunkSize);
    if (buf == NULL)
    {
        return SLOT_UTILS_ERR_ALLOC;
    }

    rc = copyRange(src, dst, 0U, SU_TRAILER_OFFSET, buf, chunkSize);

    if (rc == SLOT_UTILS_SUCCESS)
    {
        magicWritten = true;
        rc = writeTrailer(dst, trailer);
    }

    if (rc == SLOT_UTILS_SUCCESS)
    {
        rc = copyRange(src, dst, SU_HDR_REST_OFFSET, size, buf, chunkSize);
    }

    os_free(buf);

    if (rc != SLOT_UTILS_SUCCESS && magicWritten)
    {
        clearMagic(dst);
    }

    return rc;
}

int SlotUtils_copy(const SlotUtils_Region_t *src,
                   const SlotUtils_Region_t *dst,
                   size_t chunkSize)
{
    XMEM_Handle srcHandle;
    XMEM_Handle dstHandle;
    uint32_t capacity;
    int rc;

    if (src == NULL || dst == NULL || src->physicalAddr == dst->physicalAddr)
    {
        return SLOT_UTILS_ERR_INVALID_ARG;
    }

    if (chunkSize == 0U)
    {
        chunkSize = SLOT_UTILS_DEFAULT_CHUNK_SIZE;
    }

    /* Keep chunks word-aligned. Only the loop step changes, not the copied data. */
    chunkSize &= ~(size_t)(SU_WORD_SIZE - 1U);
    if (chunkSize == 0U)
    {
        return SLOT_UTILS_ERR_INVALID_ARG;
    }

    srcHandle = openRegion(src);
    if (srcHandle == NULL)
    {
        return SLOT_UTILS_ERR_XMEM_OPEN;
    }

    dstHandle = openRegion(dst);
    if (dstHandle == NULL)
    {
        XMEMWFF3_close(srcHandle);
        return SLOT_UTILS_ERR_XMEM_OPEN;
    }

    /* The image must fit in the smaller of the two slots. */
    capacity = src->size;
    if (dst->size < capacity)
    {
        capacity = dst->size;
    }

    rc = copyContainer(srcHandle, dstHandle, capacity, chunkSize);

    XMEMWFF3_close(dstHandle);
    XMEMWFF3_close(srcHandle);
    return rc;
}

void SlotUtils_writeScratchpad(SlotUtils_Scratchpad_t scratchpad)
{
    REGISTER(PRCM_SCRATCHPAD__PRCM_SCPAD2__ADDR) = scratchpad.word;
}

int SlotUtils_invalidate(const SlotUtils_Region_t *region)
{
    XMEM_Handle handle;
    int rc;

    if (region == NULL)
    {
        return SLOT_UTILS_ERR_INVALID_ARG;
    }

    handle = openRegion(region);
    if (handle == NULL)
    {
        return SLOT_UTILS_ERR_XMEM_OPEN;
    }

    rc = clearMagic(handle);

    XMEMWFF3_close(handle);
    return rc;
}
