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
/*! ============================================================================
 *  @file       PDMWFF3.h
 *
 *  @brief      PDM driver implementation for WFF3 devices
 *
 *  ============================================================================
 */
#ifndef ti_drivers_pdm_PDMWFF3__include
#define ti_drivers_pdm_PDMWFF3__include

#include <stdbool.h>
#include <stdint.h>

#include <ti/drivers/dma/DMAWFF3.h>
#include <ti/drivers/dpl/HwiP.h>
#include <ti/drivers/PDM.h>
#include <ti/drivers/Power.h>

#include <ti/devices/DeviceFamily.h>
#include DeviceFamily_constructPath(driverlib/pdm.h)

#define PDMWFF3_CLK_FRQ       80U    /* frequency in MHz */
#define PDMWFF3_TREF          12500U /* Time period in ps for 80 MHz input clock*/
#define PDMWFF3_PS_PER_SECOND 1000000000U

#ifdef __cplusplus
extern "C" {
#endif

/*!
 *  @brief      Clock Source
 *
 *  Option to select the clock source used by the PDM hardware module.
 *
 */
typedef enum
{
    /*! System-on-Chip clock, 80 MHz. */
    PDMWFF3_CLK_SRC_SOC_CLK     = PDM_CLK_SRC_SOC_CLK,
    /*! Divided Phase-Locked Loop clock, 80 MHz un-swallowed */
    PDMWFF3_CLK_SRC_SOC_PLL_CLK = PDM_CLK_SRC_SOC_PLL_CLK,
    /*! High-Frequency Crystal clock */
    PDMWFF3_CLK_SRC_HFXT_CLK    = PDM_CLK_SRC_HFXT_CLK,
} PDMWFF3_ClkSrc;

/*!
 *  @brief      PDM Data Input Format
 *
 *  Option to select input data format to CIC filters
 *
 */
typedef enum
{
    PDMWFF3_RAW_DATA           = 1,
    PDMWFF3_MANCHESTER_ENCODED = 2,
} PDMWFF3_InputDataFormat;

/*!
 *  @brief      PDM Data Output Format
 *
 *  Option to select output data format from CIC filters
 *
 */
typedef enum
{
    /*! Offset binary format (unsigned) */
    PDMWFF3_OFFSET_BINARY   = 0,
    /*! Two's complement format (signed) */
    PDMWFF3_TWOS_COMPLEMENT = 1,
} PDMWFF3_OutputDataFormat;

/*!
 *  @brief      AGC Alpha Value (Averaging Window Scale Factor)
 *
 *  Controls how many samples contribute to the AGC running average.
 *  A smaller denominator means faster response to level changes;
 *  a larger denominator means smoother, slower tracking.
 *
 *  Only used when #PDMWFF3_HWAttrs::enableAGC is true.
 */
typedef enum
{
    PDMWFF3_AGC_SCALE_1_8    = PDM_SCALE_1_8,    /*!< 1/8 */
    PDMWFF3_AGC_SCALE_1_16   = PDM_SCALE_1_16,   /*!< 1/16 */
    PDMWFF3_AGC_SCALE_1_32   = PDM_SCALE_1_32,   /*!< 1/32 */
    PDMWFF3_AGC_SCALE_1_64   = PDM_SCALE_1_64,   /*!< 1/64 */
    PDMWFF3_AGC_SCALE_1_128  = PDM_SCALE_1_128,  /*!< 1/128 */
    PDMWFF3_AGC_SCALE_1_256  = PDM_SCALE_1_256,  /*!< 1/256 */
    PDMWFF3_AGC_SCALE_1_512  = PDM_SCALE_1_512,  /*!< 1/512 */
    PDMWFF3_AGC_SCALE_1_1024 = PDM_SCALE_1_1024, /*!< 1/1024 */
} PDMWFF3_AGCScale;

/*!
 *  @brief      Adaptive Digital Frequency Synthesizer (ADFS)
 *
 * Structure representing the parameters used to configure the ADFS.
 *
 */
typedef struct
{
    /*! Source clock period in picoseconds
     * (picoseconds used to make calculations easier)
     */
    uint32_t tref:21;
    /*! Padding. */
    uint32_t reserved0:11;
    /*! Error in picoseconds that quantifies how far the achieved period (using
     *  the chosen divider, #div) deviates from the desired period.
     */
    uint32_t delta:17;
    /*! Represents whether #delta is negative (1) or non-negative (0). */
    uint32_t deltaSign:1;
    /*! Padding. */
    uint32_t reserved1:2;
    /*! Divisor used to approximate the ratio between Fref and Freq. It is
     *  calculated to minimize the error (#delta) between the actual and
     *  desired frequency ratios. Should be an integer higher or equal than
     *  1.
     */
    uint32_t div:10;
    /*! Padding. */
    uint32_t reserved2:2;

} PDMWFF3_ADFS;

/*!
 *  @brief  PDM Hardware attributes
 *  PDM has 2 data input pins and 1 clock output pin
 *
 *  A sample structure is shown below:
 *  @code
 *  const PDMWFF3_HWAttrs PDMHWAttrs[CONFIG_TI_DRIVERS_PDM_COUNT] = {
 *      {
 *         .DMAchannel           = 0,
 *         .channelEvtMux        = 0,
 *         .intPriority          = ~0,
 *         .dmaIntPriority       = ~0,
 *         .clkSrc               = PDMWFF3_CLK_SRC_SOC_PLL_CLK,
 *         .data0Pin             = CONFIG_PDM_DATA0,
 *         .data0PinMux          = 8,
 *         .data1Pin             = CONFIG_PDM_DATA1,
 *         .data1PinMux          = 8,
 *         .bclkPin              = CONFIG_PDM_BCLK,
 *         .bclkPinMux           = 8,
 *         .inputDataFormat      = PDMWFF3_RAW_DATA,
 *         .outputDataFormat     = PDMWFF3_OFFSET_BINARY,
 *         .outputAlignment      = PDM_ALIGN_RIGHT,
 *         .channel0Edge         = PDM_EDGE_RISING,
 *         .channel1Edge         = PDM_EDGE_FALLING,
 *         .channel0Input        = PDM_INPUT_DATA0,
 *         .channel1Input        = PDM_INPUT_DATA1,
 *         .channelMode          = PDM_CHANNEL_MONO,
 *         .decimation           = 40,
 *         .cicOrder             = PDM_CIC_ORDER_3,
 *         .dmaWordSize          = DMAWFF3_WORD_SIZE_4B,
 *         .dmaBlockSize         = 1,
 *         .fifoTriggerLevel     = PDM_FIFO_LEVEL_2,
 *         .enableAGC            = false,
 *         .agcScale             = PDMWFF3_AGC_SCALE_1_64,
 *         .emuFreeRun           = false,
 *      },
 *  };
 *  @endcode
 */
typedef struct
{
    /*!< DMA channel number for PDM data transfer. */
    uint8_t dmaChannel;
    /*!< DMA channel event mux configuration. */
    uint8_t channelEvtMux;
    /*!< PDM event (overflow/underflow) interrupt priority. */
    uint8_t intPriority;
    /*!< DMA done interrupt priority.*/
    uint8_t dmaIntPriority;
    /*!< PDM clock source. */
    PDMWFF3_ClkSrc clkSrc;
    /*!< Pin used for PDM Data0 signal. */
    uint_least8_t data0Pin;
    /*!< Mux value used to mux the DATA0 signal to #data0Pin. */
    uint_least8_t data0PinMux;
    /*!< Pin used for DATA1 signal. */
    uint_least8_t data1Pin;
    /*!< Mux value used to mux the DATA1 signal to #data1Pin. */
    uint_least8_t data1PinMux;
    /*!< Pin used for BCLK signal. */
    uint_least8_t bclkPin;
    /*!< Mux value used to mux the BCLK signal to #bclkPin. */
    uint_least8_t bclkPinMux;
    /*!< PDM input data format (Raw or Manchester encoded) */
    PDMWFF3_InputDataFormat inputDataFormat;
    /*!< PDM output data format (offset binary or two's complement). */
    PDMWFF3_OutputDataFormat outputDataFormat;
    /*!< PCM sample alignment within the 32-bit FIFO Data Register. */
    uint8_t outputAlignment;
    /*!< Clock edge for Channel 0 sampling (Rising or Falling). */
    uint8_t channel0Edge;
    /*!< Clock edge for Channel 1 sampling (Rising or Falling). */
    uint8_t channel1Edge;
    /*!< Input source for Channel 0 */
    uint32_t channel0Input;
    /*!< Input source for Channel 1 */
    uint32_t channel1Input;
    /*!< Channel mode: Mono, Dual Mono or Stereo */
    PDM_ChannelMode channelMode;
    /*!< Oversampling ratio (decimation factor) for PDM-to-PCM conversion. */
    uint16_t decimation;
    /*!< CIC filter order for PDM-to-PCM conversion */
    uint32_t cicOrder;
    /*!< DMA transfer word size. Controls the width of each DMA read from the
     *  PDM FIFO data register.
     */
    DMAWFF3_WordSize dmaWordSize;
    /*!< DMA block size. Number of words transferred per DMA trigger event. */
    uint32_t dmaBlockSize;
    /*!< FIFO trigger level. Number of samples that must accumulate in the FIFO
     *  before a DMA transfer is triggered.
     */
    uint8_t fifoTriggerLevel;
    /*!< Enable hardware Automatic Gain Control (AGC) */
    bool enableAGC;
    /*!< AGC alpha value. Only used when enableAGC is true. */
    PDMWFF3_AGCScale agcScale;
    /*!< EMU (emulation) halt behaviour when the debugger suspends the CPU.
     *  false (default): peripheral freezes on halt (PDM_EMU_HALT_STOP).
     *  The FIFO will overflow at every breakpoint, making real-time audio
     *  debugging impossible.
     *  true: peripheral continues running through debugger halts
     *  (PDM_EMU_HALT_RUN). Use this during audio debugging to prevent
     *  spurious FIFO overflows at breakpoints.
     */
    bool emuFreeRun;
} PDMWFF3_HWAttrs;

/*!
 *  @brief
 *  PDMWFF3 Object.  The application must not access any member variables
 *  of this structure!
 */
typedef struct
{
    /*! Stores error code from last PDM_open() attempt. */
    int_fast16_t openError;

    /*! Remembering what state driver is in */
    volatile PDM_State state;

    /*! To avoid multiple openings of the PDM. */
    volatile bool isOpen;

    /*! True only when PDM is actively producing samples. */
    volatile bool isStreaming;

    /*! Frequency at which PDM IP should generate PCM samples */
    PDM_SamplingRate sampleRate;

    /*! PDM decimation rate for PDM to PCM conversion. */
    uint32_t decimation;

    /*! Bits needed to encode PCM signal. */
    uint8_t pcmWidth;

    /*! Tells if channel 1 is active */
    bool channel1;

    /*! Stores which channel to enable in IP */
    uint32_t channelConfig;

    /*! CIC filter order (1-4) for hardware filter. */
    uint32_t cicOrder;

    /*! Enable hardware Automatic Gain Control (AGC) */
    bool isAGCenabled;

    /*! Word size for DMA transfer */
    uint32_t wordSize;

    /*! When using DMA in block mode */
    uint32_t dmaBlockSize;

    /*! DMA source address (PDM FIFO data register) */
    void *dmaRxSrcAddr;

    /*! BCLK frequency for PDM mic */

    uint32_t bclkFrq;

    /*! Pre-scalar value for BCLK */
    uint32_t idiv;

    /*! Minimum number of samples in FIFO to start DMA transfer */
    uint8_t dmaTriggerLvl;

    /*! ADFS configuration */
    PDMWFF3_ADFS adfs;

    /*! Pointer to read callback function */
    PDM_Callback readCallback;

    /*! Pointer to error callback function */
    PDM_Callback errorCallback;

    /*! Pointer to the active read transaction being processed */
    PDM_Transaction *volatile activeTransaction;

    /*!
     *  Pointer to DMA transaction list (transactions available for DMA).
     *  This is the producer side of the dual-list architecture.
     */
    List_List *dmaList;

    /*!
     *  Pointer to app transaction list (transactions ready for processing).
     *  This is the consumer side of the dual-list architecture.
     */
    List_List *appList;

    /*! Hardware interrupt handle for PDM events */
    HwiP_Struct pdmHwi;

    /*! Hardware interrupt handle for DMA events */
    HwiP_Struct dmaHwi;

    /*! Power post-notify object, used to re-initialize hardware after
     * the device returns from sleep.
     */
    Power_NotifyObj pdmPostObj;

} PDMWFF3_Object;

/*! @endcond */

#ifdef __cplusplus
}
#endif

#endif /* ti_drivers_pdm_PDMWFF3__include */