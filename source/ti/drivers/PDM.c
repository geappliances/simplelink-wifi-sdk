/*
 * Copyright (c) 2026 Texas Instruments Incorporated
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
/*
 *  ======== PDM.c ========
 */

#include <ti/drivers/PDM.h>

#include <ti/devices/DeviceFamily.h>

/* LPF3 supports only 8 and 16-bit PCM, so the default must be a valid width */
#if (DeviceFamily_PARENT == DeviceFamily_PARENT_CC27XX)
    #define PDM_DEFAULT_PCM_WIDTH (16U)
#else
    #define PDM_DEFAULT_PCM_WIDTH (24U)
#endif

/* Default PDM parameters structure */
const PDM_Params PDM_defaultParams = {
    .samplingRate  = PDM_SAMPLING_RATE_16K, /* Sampling frequency */
    .pcmWidth      = PDM_DEFAULT_PCM_WIDTH, /* PCM sample width */
    .readCallback  = NULL,                  /* No read callback by default */
    .errorCallback = NULL,                  /* No error callback by default */
};

/*
 *  ======== PDM_Params_init ========
 */
void PDM_Params_init(PDM_Params *params)
{
    *params = PDM_defaultParams;
}

/*
 *  ======== PDM_Transaction_init ========
 */
void PDM_Transaction_init(PDM_Transaction *transaction)
{
    transaction->queueElement.next   = NULL;
    transaction->queueElement.prev   = NULL;
    transaction->bufPtr              = NULL;
    transaction->bufSize             = 0;
    transaction->bytesTransferred    = 0;
    transaction->numberOfCompletions = 0;
    transaction->arg                 = NULL;
}