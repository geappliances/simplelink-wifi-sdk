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

#ifndef SLOT_UTILS_H
#define SLOT_UTILS_H

#include <stddef.h>
#include <stdint.h>

#ifndef __packed
#define __packed __attribute__((__packed__))
#endif

/* Scratchpad register written to PRCM by the application and read by BL2 on
 * the next boot. BL2 uses the validate/commit bits to decide which components
 * to accept after a trial boot. Zero-initialize the struct, set the desired
 * bits, then call SlotUtils_writeScratchpad(). */
typedef union
{
    struct __packed {
        uint32_t Bl2Validate                  : 1; /* [0]     Validate BL2 */
        uint32_t Bl2Commit                    : 1; /* [1]     Commit BL2 */
        uint32_t Bl2CommitAndFuseUpdate       : 1; /* [2]     Commit BL2 + update fuses */
        uint32_t WsocFwValidate               : 1; /* [3]     Validate WSOC firmware */
        uint32_t WsocFwCommit                 : 1; /* [4]     Commit WSOC firmware */
        uint32_t WsocFwCommitAndFuseUpdate    : 1; /* [5]     Commit WSOC firmware + update fuses */
        uint32_t Bl3Validate                  : 1; /* [6]     Validate vendor BL3 */
        uint32_t Bl3Commit                    : 1; /* [7]     Commit vendor BL3 */
        uint32_t Bl3CommitAndFuseUpdate       : 1; /* [8]     Commit vendor BL3 + update fuses */
        uint32_t VendorAppValidate            : 1; /* [9]     Validate vendor application */
        uint32_t VendorAppCommit              : 1; /* [10]    Commit vendor application */
        uint32_t VendorAppCommitAndFuseUpdate : 1; /* [11]    Commit vendor application + update fuses */
        uint32_t StartMode                    : 3; /* [14:12] Boot start mode */
        uint32_t CoreStartReq                 : 1; /* [15]    Core start request */
        uint32_t Bl3ForcePolicy               : 1; /* [16]    Force BL2 to boot a specific BL3 slot */
        uint32_t Bl3ForceSlot                 : 1; /* [17]    Forced BL3 slot: 0=Slot1, 1=Slot2 */
        uint32_t AppForcePolicy               : 1; /* [18]    Force BL2 to boot a specific App slot */
        uint32_t AppForceSlot                 : 1; /* [19]    Forced App slot: 0=Slot1, 1=Slot2 */
        uint32_t Reserved                     : 12;/* [31:20] Reserved, must be zero */
    };
    uint32_t word;
} SlotUtils_Scratchpad_t;

#ifdef __cplusplus
extern "C" {
#endif

/* Default bytes transferred per iteration in SlotUtils_copy.
 * Overriding with a smaller value reduces peak heap usage at the cost of
 * more iterations. */
#define SLOT_UTILS_DEFAULT_CHUNK_SIZE  4096U

typedef enum {
    SLOT_UTILS_SUCCESS                =  0,
    SLOT_UTILS_ERR_INVALID_ARG        = -1,
    SLOT_UTILS_ERR_SRC_NOT_COMMITTED  = -2,
    SLOT_UTILS_ERR_XMEM_OPEN          = -4,
    SLOT_UTILS_ERR_XMEM_READ          = -5,
    SLOT_UTILS_ERR_XMEM_WRITE         = -9,
    SLOT_UTILS_ERR_ALLOC              = -10,
    SLOT_UTILS_ERR_TOO_LARGE          = -11,
    SLOT_UTILS_ERR_XMEM_ERASE         = -12,
    SLOT_UTILS_ERR_BAD_IMAGE          = -13,
} SlotUtils_Error_e;

/* Describes a physical flash region.
 * The caller must supply the correct addresses for the current OTFDE mapping:
 *   - physicalAddr: flash physical base (used for STIG reads/writes)
 *   - logicalAddr:  XIP logical base that is currently mapped to physicalAddr
 *   - size:         region capacity in bytes */
typedef struct {
    uint32_t physicalAddr;
    uint32_t logicalAddr;
    uint32_t size;
} SlotUtils_Region_t;

/*
 * Copy a committed MCUboot image slot from src to dst.
 *
 * The caller must know src holds an MCUboot image. Slot layout: 4 integrity
 * words at 0xFEC, then the MCUboot image_header at 0xFFC (its ih_magic is the
 * slot's commit magic). The image length is ih_hdr_size + ih_img_size +
 * ih_protect_tlv_size + it_tlv_tot, read from the source header as MCUboot
 * does, so only the needed sectors of dst are erased and written.
 * The copy order is:
 *   1. everything before the trailing 5 words of sector 0   (udma)
 *   2. the 5 trailing words (4 integrity words + magic)     (STIG)
 *   3. the rest of the image                                (udma)
 *
 * src       - committed source slot; its logical address must be covered by
 *             an active OTFDE window
 * dst       - destination slot; it is erased before the copy
 * chunkSize - bytes per iteration, rounded down to a multiple of 4; pass 0 to
 *             use SLOT_UTILS_DEFAULT_CHUNK_SIZE. A heap buffer of this size is
 *             allocated for the duration of the copy
 *
 * If the copy fails after the destination magic was written, the magic is
 * cleared again so the destination is not left looking committed.
 *
 * Returns SLOT_UTILS_SUCCESS (0) on success, or a negative SlotUtils_Error_e value.
 */
int SlotUtils_copy(const SlotUtils_Region_t *src,
                   const SlotUtils_Region_t *dst,
                   size_t chunkSize);

/*
 * Write a scratchpad value to the PRCM hardware register.
 *
 * The caller is responsible for zeroing the struct and setting the desired
 * validate/commit bits before calling this function. BL2 reads this register
 * on the next boot to determine which components to validate or commit.
 *
 * Example:
 *   SlotUtils_Scratchpad_t sp = {0};
 *   sp.Bl3Validate = 1;
 *   SlotUtils_writeScratchpad(sp);
 */
void SlotUtils_writeScratchpad(SlotUtils_Scratchpad_t scratchpad);

/*
 * Invalidate a slot by erasing its magic number via STIG write.
 *
 * Writes zero to the magic field at the end of the slot's first sector,
 * making the slot appear uncommitted to BL2 and to SlotUtils_copy.
 *
 * NOTE: Only the magic number is erased. The image data remains in flash.
 *
 * region - physical/logical/size descriptor for the slot to invalidate
 *
 * Returns SLOT_UTILS_SUCCESS (0) on success, or a negative SlotUtils_Error_e value.
 */
int SlotUtils_invalidate(const SlotUtils_Region_t *region);

#ifdef __cplusplus
}
#endif

#endif /* SLOT_UTILS_H */
