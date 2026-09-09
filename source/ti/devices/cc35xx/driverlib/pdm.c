/******************************************************************************
 *  Filename:       pdm.c
 *
 *  Description:    Driver for PDM.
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

#include "pdm.h"

#define PDM_MAX_SAMPLE_STAMP 0xFFFFU

//*****************************************************************************
//
// Get the current value of a sample stamp counter
//
//*****************************************************************************
extern uint32_t PDMGetSampleStamp(void)
{
    uint32_t frameClkCnt;
    uint32_t sysClkCnt;
    uint32_t periodSysClkCnt;
    uint32_t sampleStamp;

    // Get the number of Sample clock counts since last stamp.
    frameClkCnt = HWREG(PDM_BASE + PDM_O_STPSCAPT);

    // Get the number of reference clock ticks since last sample clock edge.
    sysClkCnt = HWREG(PDM_BASE + PDM_O_STPXCAPT);

    // Get the number reference clock ticks in the last sample clock period.
    periodSysClkCnt = HWREG(PDM_BASE + PDM_O_STPXPER);

    // Return 0 if period is not yet available (sample stamp generator disabled
    // or before the first sample clock edge).
    if (periodSysClkCnt == 0U)
    {
        return 0U;
    }

    // Calculate the sample stamp.
    sampleStamp = (sysClkCnt << 16U) / periodSysClkCnt;
    sampleStamp = (sampleStamp > PDM_MAX_SAMPLE_STAMP) ? PDM_MAX_SAMPLE_STAMP : sampleStamp;
    sampleStamp |= (frameClkCnt << 16U);

    return sampleStamp;
}
