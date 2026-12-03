/******************************************************************************
 *  Filename:       prcm.c
 *
 *  Description:    Driver for the PRCM module
 *
 *  Copyright (c) 2026 Texas Instruments Incorporated
 *
 *  Redistribution and use in source and binary forms, with or without
 *  modification, are permitted provided that the following conditions are met:
 *
 *  1) Redistributions of source code must retain the above copyright notice,
 *     this list of conditions and the following disclaimer.
 *
 *  2) Redistributions in binary form must reproduce the above copyright notice,
 *     this list of conditions and the following disclaimer in the documentation
 *     and/or other materials provided with the distribution.
 *
 *  3) Neither the name of the copyright holder nor the names of its
 *     contributors may be used to endorse or promote products derived from this
 *     software without specific prior written permission.
 *
 *  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 *  AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 *  IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 *  ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE
 *  LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 *  CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 *  SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 *  INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
 *  CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 *  ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
 *  POSSIBILITY OF SUCH DAMAGE.
 *
 ******************************************************************************/

#include "prcm.h"

#define PRCM_LFXT_RTRIM 7 //!< IBIASRTRIM value for LFXT (mid-range)

#define PRCM_AON_LFXTSPARE_SLICEREN 0x1 //!< mask for enabling LFXT slicer

#define PRCM_AON_LFXTSPARE_XTALCLKEN 0x10 //!< mask for enabling LFXT clock buffer in XTAL mode

//*****************************************************************************
//
// Enable the LFXT module
//
//*****************************************************************************
void PRCMEnableLFXT(void)
{
    /* The LFXT blocks must be enabled in order: bias, oscillator core, and
     * then the slicer together with the XTAL clock buffer.
     */
    HWREG(PRCM_AON_BASE + PRCM_AON_O_LFXTCTL) |= PRCM_AON_LFXTCTL_IBIASEN;
    HWREG(PRCM_AON_BASE + PRCM_AON_O_LFXTCTL) |= PRCM_AON_LFXTCTL_OSCEN;
    HWREG(PRCM_AON_BASE + PRCM_AON_O_LFXTSPARE) |= PRCM_AON_LFXTSPARE_SLICEREN | PRCM_AON_LFXTSPARE_XTALCLKEN;
}

//*****************************************************************************
//
// Set LFXT Trim values
//
//*****************************************************************************
void PRCMSetLFXTTrims(uint32_t iTrim)
{
    uint32_t lfxtCtl  = HWREG(PRCM_AON_BASE + PRCM_AON_O_LFXTCTL);
    uint32_t itrimMax = PRCM_AON_LFXTCTL_IBIASITRIM_M >> PRCM_AON_LFXTCTL_IBIASITRIM_S;
    uint32_t itrimVal = (iTrim > itrimMax) ? itrimMax : iTrim;

    /* Clear the trim fields before setting them, so that any pre-existing
     * value does not affect the result. The slicer gain (LFXTSPARE bit 3) is
     * left at its default value.
     */
    lfxtCtl &= ~(PRCM_AON_LFXTCTL_IBIASITRIM_M | PRCM_AON_LFXTCTL_IBIASRTRIM_M);
    lfxtCtl |= (itrimVal << PRCM_AON_LFXTCTL_IBIASITRIM_S) & PRCM_AON_LFXTCTL_IBIASITRIM_M;
    lfxtCtl |= (PRCM_LFXT_RTRIM << PRCM_AON_LFXTCTL_IBIASRTRIM_S) & PRCM_AON_LFXTCTL_IBIASRTRIM_M;

    HWREG(PRCM_AON_BASE + PRCM_AON_O_LFXTCTL) = lfxtCtl;
}
