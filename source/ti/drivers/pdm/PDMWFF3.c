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
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include <math.h>

#include <ti/devices/DeviceFamily.h>
#include DeviceFamily_constructPath(driverlib/pdm.h)
#include DeviceFamily_constructPath(inc/hw_pdm.h)
#include DeviceFamily_constructPath(inc/hw_ints.h)
#include DeviceFamily_constructPath(inc/hw_memmap.h)
#include DeviceFamily_constructPath(inc/hw_iomux.h)
#include DeviceFamily_constructPath(inc/hw_types.h)
#include DeviceFamily_constructPath(inc/hw_soc_aaon.h)

#include <ti/drivers/dpl/ClockP.h>
#include <ti/drivers/dpl/DebugP.h>
#include <ti/drivers/dpl/HwiP.h>
#include <ti/drivers/GPIO.h>
#include <ti/drivers/PDM.h>
#include <ti/drivers/pdm/PDMWFF3.h>
#include <ti/drivers/dma/DMAWFF3.h>
#include <ti/drivers/Power.h>

#define PDMWFF3_DMA_CONTROL_OPTS (DMAWFF3_CONFIG_SRC_PTR_FIFO | DMAWFF3_CONFIG_CLEAR_AT_JOB_START | DMAWFF3_CONFIG_RX)
#define PDMWFF3_DMA_MAX_JOB_SIZE 0x00003FFFU

#define PDMWFF3_READ_DATA (PDM_BASE + PDM_O_FIFODATA)
#define PDMWFF3_BCLK_CTRL (IOMUX_GPIO4CFG_IE_ENABLE | IOMUX_GPIO4CFG_OUTDISOVREN_DISABLE | IOMUX_GPIO4PCTL_CTL_IPCTRL)

/* Forward declarations */
static void PDMWFF3_initIO(PDM_Handle handle);
static bool PDMWFF3_initHw(PDM_Handle handle);
static void PDMWFF3_initDMA(PDM_Handle handle);
static void PDMWFF3_finalizeIO(PDM_Handle handle);
static void PDMWFF3_hwiIntFxn(uintptr_t arg);
static void PDMWFF3_dmaIntFxn(uintptr_t arg);
static bool PDMWFF3_configObject(PDM_Handle handle, const PDM_Params *params);
static int PDMWFF3_postNotify(unsigned int eventType, uintptr_t eventArg, uintptr_t clientArg);

/* Extern globals */
extern const PDM_Config PDM_config;

/* Static globals */
static bool isInitialized = false;

/*
 *  ======== PDM_init ========
 */
void PDM_init(void)
{
    if (!isInitialized)
    {
        isInitialized = true;
    }
}

/*
 *  ======== PDM_open ========
 */
PDM_Handle PDM_open(const PDM_Params *params)
{
    PDM_Handle handle = (PDM_Handle)&PDM_config;
    PDM_Params defaultParams;
    PDMWFF3_Object *object         = handle->object;
    PDMWFF3_HWAttrs const *hwAttrs = handle->hwAttrs;
    uintptr_t key;

    /* Return early if module is not initialized */
    if (!isInitialized)
    {
        return NULL;
    }

    /* Atomic check-and-set to prevent race condition */
    key = HwiP_disable();
    if (object->isOpen)
    {
        object->openError = PDM_OPEN_ERROR_ALREADY_OPEN;
        HwiP_restore(key);
        return NULL;
    }

    /* Claim ownership immediately to prevent concurrent opens */
    object->isOpen = true;
    HwiP_restore(key);

    /* If params are NULL, use defaults */
    if (params == NULL)
    {
        PDM_Params_init(&defaultParams);
        params = &defaultParams;
    }

    /* Configure the PDM object attributes and verify the parameters.
     * Return early if parameters are invalid.
     */
    if (!PDMWFF3_configObject(handle, params))
    {
        /* The parameters provided are not valid. */
        /* Clear isOpen flag before returning */
        key            = HwiP_disable();
        object->isOpen = false;
        HwiP_restore(key);
        return NULL;
    }

    Power_setDependency(PowerWFF3_PERIPH_PDM);

    PDMWFF3_initIO(handle);
    PDMWFF3_initHw(handle);
    PDMWFF3_initDMA(handle);

    /* Register PDM interrupt handler */
    HwiP_Params hwiParams;
    HwiP_Params_init(&hwiParams);
    hwiParams.arg      = (uintptr_t)handle;
    hwiParams.priority = hwAttrs->intPriority;
    HwiP_construct(&(object->pdmHwi), INT_EVT_PDM_EVENT_REQ, (HwiP_Fxn)PDMWFF3_hwiIntFxn, &hwiParams);
    HwiP_clearInterrupt(INT_EVT_PDM_EVENT_REQ);

    /* Register DMA interrupt handler */
    HwiP_Params dmaHwiParams;
    HwiP_Params_init(&dmaHwiParams);
    dmaHwiParams.arg      = (uintptr_t)handle;
    dmaHwiParams.priority = hwAttrs->dmaIntPriority;
    HwiP_construct(&(object->dmaHwi), INT_NON_SECURED_DMA_IRQ_EVT_IND_OUT, (HwiP_Fxn)PDMWFF3_dmaIntFxn, &dmaHwiParams);
    HwiP_clearInterrupt(INT_NON_SECURED_DMA_IRQ_EVT_IND_OUT);

    /* Register power notification - re-initialize hardware if the device
     * returns from sleep while PDM is open.
     */
    Power_registerNotify(&object->pdmPostObj,
                         PowerWFF3_AWAKE_SLEEP,
                         (Power_NotifyFxn)PDMWFF3_postNotify,
                         (uintptr_t)handle);

    /* Update final state (isOpen already set earlier) */
    object->state = PDM_STATE_OPEN;

    return handle;
}

/*
 *  ======== PDMWFF3_configObject ========
 */
static bool PDMWFF3_configObject(PDM_Handle handle, const PDM_Params *params)
{
    PDMWFF3_Object *object         = handle->object;
    PDMWFF3_HWAttrs const *hwAttrs = handle->hwAttrs;
    uint32_t div1;
    uint32_t div2;
    uint32_t dtTemp1;
    uint32_t dtTemp2;
    uint32_t dt1;
    uint32_t dt2;

    /* Initialize openError to success - will be set on failure */
    object->openError = PDM_OPEN_SUCCESS;

    /* Params must exist */
    if (params == NULL)
    {
        object->openError = PDM_OPEN_ERROR_INVALID_PARAMS;
        return false;
    }

    /*!
     * Both callbacks are required - NULL callbacks cause silent data loss or
     * unhandled errors at runtime
     */
    if (params->readCallback == NULL || params->errorCallback == NULL)
    {
        object->openError = PDM_OPEN_ERROR_INVALID_PARAMS;
        return false;
    }

    /* Validate samplingRate before use - a zero or unlisted value causes
     * division-by-zero in the ADFS calculation at line ~389.
     */
    if (params->samplingRate != PDM_SAMPLING_RATE_8K && params->samplingRate != PDM_SAMPLING_RATE_16K &&
        params->samplingRate != PDM_SAMPLING_RATE_24K && params->samplingRate != PDM_SAMPLING_RATE_32K &&
        params->samplingRate != PDM_SAMPLING_RATE_48K)
    {
        object->openError = PDM_OPEN_ERROR_INVALID_PARAMS;
        return false;
    }

    object->sampleRate = params->samplingRate;

    if (params->pcmWidth != 8 && params->pcmWidth != 16 && params->pcmWidth != 24)
    {
        object->openError = PDM_OPEN_ERROR_INVALID_PARAMS;
        return false;
    }

    object->pcmWidth = params->pcmWidth;

    /* Validate DMA block size */
    if (hwAttrs->dmaBlockSize < 1U)
    {
        object->openError = PDM_OPEN_ERROR_INVALID_PARAMS;
        return false;
    }

    if (hwAttrs->inputDataFormat == PDMWFF3_MANCHESTER_ENCODED)
    {
        /*
         * Manchester Mode Configuration
         *
         * Hardware constraints:
         *   - OSR is fixed at 16 by the hardware Manchester decoder
         *   - Only Channel 0 is supported (mono only)
         *   - PCM width is limited to 8-bit or 16-bit by the fixed OSR
         *
         * decimation and cicOrder from hwAttrs are not used in Manchester
         * mode; the hardware mandates OSR=16, and the driver selects the
         * CIC order based on pcmWidth as required by TRM Table 23-2.
         */

        /* Manchester mode only supports 8-bit or 16-bit PCM */
        if (object->pcmWidth != 8U && object->pcmWidth != 16U)
        {
            object->openError = PDM_OPEN_ERROR_MANCHESTER_PCM_WIDTH;
            return false;
        }

        /* Manchester uses only Channel 0 */
        object->channel1      = false;
        object->channelConfig = PDM_CHAN_MANC_ENABLE;
    }
    else
    {
        if (hwAttrs->decimation < 2U || hwAttrs->decimation > 256U)
        {
            object->openError = PDM_OPEN_ERROR_INVALID_PARAMS;
            return false;
        }

        /* Configure channel enables for Raw PDM mode */
        object->channel1 = (hwAttrs->channelMode != PDM_CHANNEL_MONO) ? true : false;

        /* Configure channel mode for hardware */
        if (object->channel1)
        {
            object->channelConfig = PDM_CHAN0_1_ENABLE;
        }
        else
        {
            object->channelConfig = PDM_CHAN0_ENABLE;
        }
    }

    /* Calculate BCLK frequency and ADFS parameters */
    object->bclkFrq   = object->sampleRate * hwAttrs->decimation;
    object->adfs.tref = PDMWFF3_TREF;
    div1              = floor(1000.0 * PDMWFF3_CLK_FRQ / object->bclkFrq);
    div2              = ceil(1000.0 * PDMWFF3_CLK_FRQ / object->bclkFrq);
    dtTemp1           = PDMWFF3_PS_PER_SECOND / (object->bclkFrq * div1);
    dtTemp2           = PDMWFF3_PS_PER_SECOND / (object->bclkFrq * div2);
    dt1               = dtTemp1 - object->adfs.tref;
    dt2               = object->adfs.tref - dtTemp2;
    if (dt1 > dt2)
    {
        object->adfs.delta     = dt2;
        object->adfs.deltaSign = 1;
        object->adfs.div       = div2;
    }
    else
    {
        object->adfs.delta     = dt1;
        object->adfs.deltaSign = 0;
        object->adfs.div       = div1;
    }

    /* Observation: SOC_CLK @80 MHz and SOC_PLL_CLK @160 MHz*/
    object->idiv = hwAttrs->clkSrc == PDM_CLK_SRC_SOC_PLL_CLK ? 1 : 0;

    /* Configure remaining object fields */
    object->isAGCenabled      = hwAttrs->enableAGC;
    object->wordSize          = hwAttrs->dmaWordSize;
    object->dmaRxSrcAddr      = (void *)PDMWFF3_READ_DATA;
    object->readCallback      = params->readCallback;
    object->errorCallback     = params->errorCallback;
    object->activeTransaction = NULL;

    /* Initialize the transaction list pointers to NULL */
    object->dmaList = NULL;
    object->appList = NULL;

    return true;
}

/*
 *  ======== PDMWFF3_initIO ========
 */
static void PDMWFF3_initIO(PDM_Handle handle)
{
    PDMWFF3_HWAttrs const *hwAttrs = handle->hwAttrs;

    GPIO_setConfigAndMux(hwAttrs->data0Pin, GPIO_CFG_INPUT, hwAttrs->data0PinMux);
    GPIO_setConfigAndMux(hwAttrs->data1Pin, GPIO_CFG_INPUT, hwAttrs->data1PinMux);
    GPIO_setConfigAndMux(hwAttrs->bclkPin, PDMWFF3_BCLK_CTRL, hwAttrs->bclkPinMux);
}

/*
 *  ======== PDMWFF3_finalizeIO ========
 *  This function releases the PDM IOs.
 */
static void PDMWFF3_finalizeIO(PDM_Handle handle)
{
    PDMWFF3_HWAttrs const *hwAttrs = handle->hwAttrs;

    GPIO_resetConfig(hwAttrs->data0Pin);
    GPIO_resetConfig(hwAttrs->data1Pin);
    GPIO_resetConfig(hwAttrs->bclkPin);
}

/*
 *  ======== PDMWFF3_initDMA ========
 *  Initialize and configure the DMA peripheral
 */
static void PDMWFF3_initDMA(PDM_Handle handle)
{
    PDMWFF3_Object *object         = handle->object;
    PDMWFF3_HWAttrs const *hwAttrs = handle->hwAttrs;
    DMAWFF3_WordSize dmaWordSize   = object->wordSize;
    DMAWFF3_init();
    DMAWFF3_disableChannel(hwAttrs->dmaChannel);
    HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSICLR) = (1U << hwAttrs->dmaChannel);
    DMAWFF3_configureChannel(hwAttrs->dmaChannel, hwAttrs->dmaBlockSize, dmaWordSize, PDMWFF3_DMA_CONTROL_OPTS);
    DMAWFF3_connectChannel(hwAttrs->dmaChannel, hwAttrs->channelEvtMux);
    DMAWFF3_initChannel(hwAttrs->dmaChannel);
    HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSIMASK) = (1U << hwAttrs->dmaChannel);
}

/*
 *  ======== PDMWFF3_initHw ========
 */
static bool PDMWFF3_initHw(PDM_Handle handle)
{
    PDMWFF3_Object *object         = handle->object;
    PDMWFF3_HWAttrs const *hwAttrs = handle->hwAttrs;

    PDMDisable();
    PDMDisableInt(PDM_INT_ALL);
    PDMDisableClk();
    PDMSetEmuHalt(hwAttrs->emuFreeRun);
    PDMSelectInputClk(hwAttrs->clkSrc);
    PDMConfigAdfs(object->adfs.tref, object->adfs.delta, object->adfs.deltaSign, object->adfs.div);
    PDMEnableBCLK(object->idiv);
    PDMEnableAdfs();
    PDMEnableClk();
    PDMSetOversamplingRate(hwAttrs->decimation);
    PDMConfigureInputs(hwAttrs->channel0Edge, hwAttrs->channel0Input, hwAttrs->channel1Edge, hwAttrs->channel1Input);
    PDMConfigureChannels(object->channelConfig, hwAttrs->cicOrder, hwAttrs->outputAlignment, hwAttrs->outputDataFormat);
    if (object->isAGCenabled)
    {
        PDMSetScaleFactor(hwAttrs->agcScale);
        PDMEnablePeakDetection(object->channel1);
        PDMEnablePowerCalculation(object->channel1);
    }
    PDMClearInt(PDM_INT_ALL);
    return true;
}

/*
 *  ======== PDM_startStream ========
 *  Start PDM audio capture using transaction-based operation.
 */
void PDM_startStream(PDM_Handle handle)
{
    PDMWFF3_Object *object;
    PDMWFF3_HWAttrs const *hwAttrs;
    PDM_Transaction *transaction;
    uintptr_t key;

    /* Verify handle is valid and driver is in correct state */
    if (handle == NULL)
    {
        return;
    }

    object  = handle->object;
    hwAttrs = handle->hwAttrs;

    if (object == NULL || !object->isOpen)
    {
        return;
    }

    /* Atomic check-and-set to prevent race condition */
    key = HwiP_disable();

    /* Check if already streaming */
    if (object->isStreaming)
    {
        HwiP_restore(key);
        return;
    }

    /* Must have at least two transactions queued before streaming can start.
     * The DMA ISR chains the next transaction on every completion; with fewer
     * than two buffers the ISR immediately exhausts the queue and reports an
     * overflow error on the very first completion.
     */
    transaction = (PDM_Transaction *)List_head(object->dmaList);
    if (transaction == NULL || List_next((List_Elem *)transaction) == NULL)
    {
        HwiP_restore(key);

        if (object->errorCallback)
        {
            object->errorCallback(handle, PDM_STREAM_ERROR_INSUFFICIENT_BUFFERS, NULL);
        }

        return;
    }

    /* Validate all queued transactions against the DMA hardware transfer limit.
     * Refer to PDM_STREAM_ERROR_BUFFER_TOO_LARGE in PDM.h for details.
     */
    while (transaction != NULL)
    {
        if (transaction->bufSize > PDMWFF3_DMA_MAX_JOB_SIZE)
        {
            HwiP_restore(key);

            if (object->errorCallback)
            {
                object->errorCallback(handle, PDM_STREAM_ERROR_BUFFER_TOO_LARGE, transaction);
            }

            return;
        }

        transaction = (PDM_Transaction *)List_next((List_Elem *)transaction);
    }

    /* Make the first transaction active */
    transaction               = (PDM_Transaction *)List_head(object->dmaList);
    object->activeTransaction = transaction;

    /* Update streaming state atomically */
    object->isStreaming = true;
    object->state       = PDM_STATE_STREAMING;

    HwiP_restore(key);

    /* Prevent the device from entering standby while PDM is still streaming */
    Power_setConstraint(PowerWFF3_DISALLOW_SLEEP);

    /* Start DMA with first transaction */
    transaction->bytesTransferred = 0;

    DMAWFF3_initChannel(hwAttrs->dmaChannel);
    DMAWFF3_startTransaction(hwAttrs->dmaChannel,
                             object->dmaRxSrcAddr,
                             (uint32_t *)transaction->bufPtr,
                             transaction->bufSize,
                             false);

    HwiP_enableInterrupt(INT_EVT_PDM_EVENT_REQ);
    PDMClearInt(PDM_INT_ALL);
    PDMEnableInt(PDM_INT_OVERFLOW | PDM_INT_UNDERFLOW);
    PDMConfigureFIFO(object->channel1, hwAttrs->fifoTriggerLevel);
    PDMEnable();

    /* For Manchester mode, wait for decoder to lock before returning */
    if (hwAttrs->inputDataFormat == PDMWFF3_MANCHESTER_ENCODED)
    {
        /*
         * Manchester decoder needs valid transitions to lock.
         * Timeout is based on expected lock time:
         *   - At 16kHz sample rate with OSR=16: BCLK = 256kHz
         *   - Each bit period = ~4 us
         *   - Assume ~32 transitions needed for lock = ~128 us
         *   - Use 1ms (1000 us) timeout for safety margin
         *
         */
        uint32_t startTick    = ClockP_getSystemTicks();
        uint32_t timeoutTicks = 1000U / ClockP_getSystemTickPeriod(); /* 1 ms */

        while (!PDMIsManClkLocked())
        {
            if ((ClockP_getSystemTicks() - startTick) >= timeoutTicks)
            {
                break;
            }
        }

        if (!PDMIsManClkLocked())
        {
            /* Manchester lock failed - stop streaming and report error */
            PDMDisableInt(PDM_INT_ALL);
            PDMDisable();
            DMAWFF3_disableChannel(hwAttrs->dmaChannel);
            PDMFlushFIFO();

            object->isStreaming = false;
            object->state       = PDM_STATE_OPEN;

            /* Release standby constraint since streaming failed to start */
            Power_releaseConstraint(PowerWFF3_DISALLOW_SLEEP);

            /* Notify application via error callback */
            if (object->errorCallback)
            {
                object->errorCallback(handle, PDM_STREAM_ERROR_MANCHESTER_LOCK_TIMEOUT, NULL);
            }
        }
    }
}

/*
 *  ======== PDMWFF3_hwiIntFxn ========
 *  PDM interrupt service routine
 */
static void PDMWFF3_hwiIntFxn(uintptr_t arg)
{
    PDM_Handle handle              = (PDM_Handle)arg;
    PDMWFF3_Object *object         = handle->object;
    PDMWFF3_HWAttrs const *hwAttrs = handle->hwAttrs;
    uintptr_t key;
    PDM_Transaction *snapshotTransaction;

    uint32_t intStatus = PDMIntStatus(true);
    uint16_t errStatus = 0;

    PDMDisableInt(PDM_INT_ALL);
    PDMClearInt(PDM_INT_ALL);

    /* Check for errors first */
    if (intStatus & PDM_INT_OVERFLOW)
    {
        errStatus |= PDM_OVERFLOW_ERROR;
    }

    if (intStatus & PDM_INT_UNDERFLOW)
    {
        errStatus |= PDM_UNDERFLOW_ERROR;
    }

    key = HwiP_disable();
    if (!object->isStreaming)
    {
        HwiP_restore(key);
        return;
    }
    object->isStreaming       = false;
    object->state             = PDM_STATE_OPEN;
    snapshotTransaction       = object->activeTransaction;
    object->activeTransaction = NULL;

    PDMDisable();
    DMAWFF3_disableChannel(hwAttrs->dmaChannel);
    HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSICLR) = (1U << hwAttrs->dmaChannel);

    /* Compute actual bytes written before the overflow/underflow stopped
     * the transfer.  REMAINB holds bytes not yet transferred.
     */
    if (snapshotTransaction != NULL)
    {
        uint16_t remaining                    = DMAWFF3_getRemainingBytes(hwAttrs->dmaChannel);
        snapshotTransaction->bytesTransferred = snapshotTransaction->bufSize - remaining;
        snapshotTransaction->numberOfCompletions++;
    }

    HwiP_restore(key);

    /* Release standby constraint since streaming has stopped due to error */
    Power_releaseConstraint(PowerWFF3_DISALLOW_SLEEP);

    /* Invoke error callback to notify application */
    if (object->errorCallback)
    {
        object->errorCallback(handle, errStatus, snapshotTransaction);
    }

    return;
}

/*
 *  ======== PDMWFF3_dmaIntFxn ========
 *  DMA interrupt service routine.
 */
static void PDMWFF3_dmaIntFxn(uintptr_t arg)
{
    PDM_Handle handle              = (PDM_Handle)arg;
    PDMWFF3_Object *object         = handle->object;
    PDMWFF3_HWAttrs const *hwAttrs = handle->hwAttrs;

    /* Acknowledge and gate the interrupt */
    uint32_t dmaIntStatus                       = HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSMIS);
    HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSICLR) = (1U << hwAttrs->dmaChannel);

    if (!(dmaIntStatus & (1U << hwAttrs->dmaChannel)))
    {
        return;
    }

    PDM_Transaction *transactionFinished = object->activeTransaction;
    if (transactionFinished == NULL)
    {
        return;
    }

    PDM_Transaction *nextTransaction;
    uintptr_t key = HwiP_disable();

    transactionFinished->numberOfCompletions++;
    transactionFinished->bytesTransferred = transactionFinished->bufSize -
                                            DMAWFF3_getRemainingBytes(hwAttrs->dmaChannel);
    nextTransaction           = (PDM_Transaction *)List_next((List_Elem *)transactionFinished);
    object->activeTransaction = nextTransaction;

    if (nextTransaction != NULL)
    {
        nextTransaction->bytesTransferred = 0;

        if (!object->isStreaming)
        {
            /* Streaming was stopped while this transfer was in flight.
             * The transfer completed fully (bytesTransferred == bufSize),
             * so deliver it to the application before exiting.
             */
            HwiP_restore(key);

            if (object->readCallback)
            {
                object->readCallback(handle, PDM_TRANSACTION_SUCCESS, transactionFinished);
            }

            return;
        }

        HwiP_restore(key);

        DMAWFF3_startTransaction(hwAttrs->dmaChannel,
                                 object->dmaRxSrcAddr,
                                 (uint32_t *)nextTransaction->bufPtr,
                                 nextTransaction->bufSize,
                                 false);

        if (object->readCallback)
        {
            object->readCallback(handle, PDM_TRANSACTION_SUCCESS, transactionFinished);
        }
    }
    else
    {
        /*
         * No more transactions in the DMA list.  PDM hardware is still
         * running and will continue to produce samples into the FIFO.
         * Because there is no buffer to receive the next DMA transfer,
         * any new data will be lost - this is effectively an overflow
         * condition caused by the application not re-queuing buffers in
         * time.
         *
         * Treat this as PDM_OVERFLOW_ERROR so the application is notified
         * that data has been dropped and recovery is needed.
         */
        if (!object->isStreaming)
        {
            HwiP_restore(key);
            return;
        }
        object->isStreaming = false;
        object->state       = PDM_STATE_ERROR;
        PDMDisable();
        DMAWFF3_disableChannel(hwAttrs->dmaChannel);
        PDMClearInt(PDM_INT_ALL);
        HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSICLR) = (1U << hwAttrs->dmaChannel);
        PDMFlushFIFO();
        HwiP_restore(key);

        /* Release standby constraint now that streaming has stopped */
        Power_releaseConstraint(PowerWFF3_DISALLOW_SLEEP);

        /* Notify application via error callback that buffers were exhausted */
        if (object->errorCallback)
        {
            object->errorCallback(handle, PDM_OVERFLOW_ERROR, transactionFinished);
        }
    }
}

/*
 *  ======== PDM_stopStream ========
 */
void PDM_stopStream(PDM_Handle handle)
{
    PDMWFF3_Object *object;
    PDMWFF3_HWAttrs const *hwAttrs;
    uintptr_t key;

    /* Verify handle is valid and driver is in correct state */
    if (handle == NULL)
    {
        return;
    }

    object  = handle->object;
    hwAttrs = handle->hwAttrs;

    if (object == NULL || !object->isOpen)
    {
        return;
    }

    key = HwiP_disable();

    if (!object->isStreaming)
    {
        HwiP_restore(key);
        return;
    }

    /* Update streaming state atomically */
    object->isStreaming = false;
    object->state       = PDM_STATE_OPEN;

    /* Snapshot the active transaction before aborting the DMA so we can
     * compute its actual byte count and deliver it to the application.
     */
    PDM_Transaction *lastTransaction = object->activeTransaction;
    object->activeTransaction        = NULL;

    /* Stop PDM sample generation and abort the in-flight DMA transfer.
     * Disable PDM interrupts first to prevent a spurious overflow
     * notification during shutdown.
     */
    PDMDisableInt(PDM_INT_ALL);
    PDMDisable();
    DMAWFF3_disableChannel(hwAttrs->dmaChannel);
    PDMClearInt(PDM_INT_ALL);
    HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSICLR) = (1U << hwAttrs->dmaChannel);
    PDMFlushFIFO();

    /* After the abort, compute how many bytes were actually written into
     * the active buffer before the DMA was stopped.  REMAINB holds the
     * bytes that were NOT transferred, so actual = bufSize - remaining.
     */
    if (lastTransaction != NULL)
    {
        uint16_t remaining                = DMAWFF3_getRemainingBytes(hwAttrs->dmaChannel);
        lastTransaction->bytesTransferred = lastTransaction->bufSize - remaining;
        lastTransaction->numberOfCompletions++;
    }

    HwiP_restore(key);
    HwiP_disableInterrupt(INT_EVT_PDM_EVENT_REQ);
    HwiP_clearInterrupt(INT_EVT_PDM_EVENT_REQ);

    /* Clear any DMA interrupt that was latched in the NVIC before or during
     * the ABORT command. Without this, a stale pending DMA interrupt fires
     * immediately when PDM_startStream enables the next transfer, causing
     * PDMWFF3_dmaIntFxn to incorrectly advance activeTransaction and deliver a
     * buffer that has not yet been filled.
     */
    HwiP_clearInterrupt(INT_NON_SECURED_DMA_IRQ_EVT_IND_OUT);

    Power_releaseConstraint(PowerWFF3_DISALLOW_SLEEP);

    /* Deliver the partial buffer to the application outside the critical
     * section.  The application is responsible for moving it to the appList
     * via PDM_moveTransactionToApp() if needed.
     */
    if (lastTransaction != NULL && object->readCallback)
    {
        object->readCallback(handle, PDM_TRANSACTION_SUCCESS, lastTransaction);
    }
}

/*
 *  ======== PDM_close ========
 */
void PDM_close(PDM_Handle handle)
{
    PDMWFF3_Object *object;
    PDMWFF3_HWAttrs const *hwAttrs;
    uintptr_t key;
    bool wasStreaming;

    /* Verify handle is valid */
    if (handle == NULL)
    {
        return;
    }

    object  = handle->object;
    hwAttrs = handle->hwAttrs;

    if (object == NULL)
    {
        return;
    }

    key = HwiP_disable();
    if (!object->isOpen)
    {
        HwiP_restore(key);
        return;
    }
    object->isOpen = false;

    /* Check if streaming and clear flag atomically */
    wasStreaming = object->isStreaming;
    if (wasStreaming)
    {
        object->isStreaming = false;
    }
    object->state = PDM_STATE_CLOSED;

    /* Disable and abort any in-flight DMA transfer while interrupts are
     * disabled.  This must happen before HwiP_destruct so no DMA interrupt
     * can fire against the about-to-be-destroyed HWI object.
     */
    DMAWFF3_disableChannel(hwAttrs->dmaChannel);
    HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSICLR) = (1U << hwAttrs->dmaChannel);
    HWREG(SOC_AAON_BASE + SOC_AAON_O_DMANSIMASK) &= ~(1U << hwAttrs->dmaChannel);

    HwiP_restore(key);

    if (wasStreaming)
    {
        Power_releaseConstraint(PowerWFF3_DISALLOW_SLEEP);
    }

    /* Unregister power notification before tearing down hardware */
    Power_unregisterNotify(&object->pdmPostObj);

    /* Release power dependency - allow clock gating for PDM */
    Power_releaseDependency(PowerWFF3_PERIPH_PDM);

    HwiP_destruct(&(object->pdmHwi));
    HwiP_destruct(&(object->dmaHwi));
    PDMDisableInt(PDM_INT_ALL);
    PDMClearInt(PDM_INT_ALL);
    PDMDisableFIFO();
    PDMDisable();

    if (wasStreaming)
    {
        PDMFlushFIFO();
    }

    PDMDisableChannels();
    PDMDisableClk();
    PDMDisableAdfs();
    PDMDisableBCLK();
    PDMWFF3_finalizeIO(handle);

    /* Clear all references */
    object->dmaRxSrcAddr      = NULL;
    object->activeTransaction = NULL;
    object->dmaList           = NULL;
    object->appList           = NULL;
}

/*
 *  ======== PDMWFF3_postNotify ========
 *  This function is called to notify the PDM driver of an ongoing transition
 *  out of sleep mode.
 *
 *  @pre    Function assumes that the PDM handle (clientArg) is pointing to a
 *          hardware module which has already been opened.
 */
static int PDMWFF3_postNotify(unsigned int eventType, uintptr_t eventArg, uintptr_t clientArg)
{
    PDM_Handle handle = (PDM_Handle)clientArg;

    /* Reconfigure hardware and DMA channel if returning from sleep.
     * The DMA controller loses its channel configuration during sleep,
     * so both the PDM registers and the DMA channel must be restored.
     */
    if (eventType == (uint32_t)PowerWFF3_AWAKE_SLEEP)
    {
        PDMWFF3_initDMA(handle);
        PDMWFF3_initHw(handle);
    }

    return Power_NOTIFYDONE;
}

/*
 *  ======== PDM_getOpenError ========
 */
int_fast16_t PDM_getOpenError(void)
{
    PDM_Handle handle      = (PDM_Handle)&PDM_config;
    PDMWFF3_Object *object = handle->object;

    return object->openError;
}

/*
 *  ======== PDM_setTransactionLists ========
 */
void PDM_setTransactionLists(PDM_Handle handle, List_List *dmaList, List_List *appList)
{
    PDMWFF3_Object *object;
    uintptr_t key;

    /* Verify handle is valid */
    if (handle == NULL)
    {
        return;
    }

    object = handle->object;

    if (object == NULL || !object->isOpen)
    {
        return;
    }

    /* Critical section to prevent interference with ISR */
    key = HwiP_disable();

    object->dmaList = dmaList; /* DMA list (producer) */
    object->appList = appList; /* Application list (consumer) */

    HwiP_restore(key);
}

/*
 *  ======== PDM_moveTransactionToApp ========
 */
void PDM_moveTransactionToApp(PDM_Handle handle, PDM_Transaction *transaction)
{
    PDMWFF3_Object *object;
    uintptr_t key;

    /* Verify handle and transaction are valid */
    if (handle == NULL)
    {
        return;
    }

    object = handle->object;

    if (object == NULL || transaction == NULL)
    {
        return;
    }

    key = HwiP_disable();

    List_remove(object->dmaList, (List_Elem *)transaction);
    List_put(object->appList, (List_Elem *)transaction);

    HwiP_restore(key);
}

/*
 *  ======== PDM_moveTransactionToDMA ========
 */
void PDM_moveTransactionToDMA(PDM_Handle handle, PDM_Transaction *transaction)
{
    PDMWFF3_Object *object;
    uintptr_t key;

    /* Verify handle and transaction are valid */
    if (handle == NULL)
    {
        return;
    }

    object = handle->object;

    if (object == NULL || transaction == NULL)
    {
        return;
    }

    /* Critical section for atomic list manipulation */
    key = HwiP_disable();

    List_remove(object->appList, (List_Elem *)transaction);
    List_put(object->dmaList, (List_Elem *)transaction);

    HwiP_restore(key);
}

/*
 *  ======== PDM_getAverageValue ========
 */
int_fast16_t PDM_getAverageValue(PDM_Handle handle, uint8_t channel, uint32_t *value)
{
    PDMWFF3_Object *object;

    /* Validate parameters */
    if (handle == NULL || value == NULL)
    {
        return PDM_ERROR_INVALID_ARGUMENTS_TO_API;
    }

    object = handle->object;

    /* Check if AGC is enabled */
    if (!object->isAGCenabled)
    {
        return PDM_ERROR_DEVICE_NOT_IN_RIGHT_STATE;
    }

    /* Validate channel number */
    if (channel > 1)
    {
        return PDM_ERROR_INVALID_ARGUMENTS_TO_API;
    }

    /* Read the hardware register based on channel */
    if (channel == 0)
    {
        *value = PDMGetAverageValue0();
    }
    else
    {
        *value = PDMGetAverageValue1();
    }

    return 0;
}

/*
 *  ======== PDM_getPeakValue ========
 */
int_fast16_t PDM_getPeakValue(PDM_Handle handle, uint8_t channel, uint32_t *value)
{
    PDMWFF3_Object *object;

    /* Validate parameters */
    if (handle == NULL || value == NULL)
    {
        return PDM_ERROR_INVALID_ARGUMENTS_TO_API;
    }

    object = handle->object;

    /* Check if AGC is enabled */
    if (!object->isAGCenabled)
    {
        return PDM_ERROR_DEVICE_NOT_IN_RIGHT_STATE;
    }

    /* Validate channel number */
    if (channel > 1)
    {
        return PDM_ERROR_INVALID_ARGUMENTS_TO_API;
    }

    /* Read the hardware register based on channel */
    if (channel == 0)
    {
        *value = PDMGetPeakValue0();
    }
    else
    {
        *value = PDMGetPeakValue1();
    }

    return 0;
}

/*
 *  ======== PDM_getAveragePower ========
 */
int_fast16_t PDM_getAveragePower(PDM_Handle handle, uint8_t channel, uint32_t *value)
{
    PDMWFF3_Object *object;

    /* Validate parameters */
    if (handle == NULL || value == NULL)
    {
        return PDM_ERROR_INVALID_ARGUMENTS_TO_API;
    }

    object = handle->object;

    /* Check if AGC is enabled */
    if (!object->isAGCenabled)
    {
        return PDM_ERROR_DEVICE_NOT_IN_RIGHT_STATE;
    }

    /* Validate channel number */
    if (channel > 1)
    {
        return PDM_ERROR_INVALID_ARGUMENTS_TO_API;
    }

    /* Read the hardware register based on channel */
    if (channel == 0)
    {
        *value = PDMGetAveragePower0();
    }
    else
    {
        *value = PDMGetAveragePower1();
    }

    return 0;
}
