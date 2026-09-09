/******************************************************************************
 *  Filename:       pdm.h
 *
 *  Description:    Prototypes and defines for the PDM API.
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

#ifndef ti_devices_pdm__include
#define ti_devices_pdm__include

//****************************************************************************
//
//! \addtogroup peripheral_group
//! @{
//! \addtogroup pdm_api
//! @{
//
//****************************************************************************

//*****************************************************************************
//
// If building with a C++ compiler, make all of the definitions in this header
// have a C binding.
//
//*****************************************************************************
#ifdef __cplusplus
extern "C" {
#endif

#include <stdbool.h>
#include <stdint.h>
#include "../inc/hw_ints.h"
#include "../inc/hw_memmap.h"
#include "../inc/hw_pdm.h"
#include "../inc/hw_types.h"
#include "debug.h"
#include "interrupt.h"

//*****************************************************************************
//
// Defines for selecting PDM module clock source
//
//*****************************************************************************
#define PDM_CLK_SRC_SOC_CLK     PDM_CLKCFG_CLKSEL_SEL_1 //!< SOC clock
#define PDM_CLK_SRC_SOC_PLL_CLK PDM_CLKCFG_CLKSEL_SEL_2 //!< SOC PLL clock
#define PDM_CLK_SRC_HFXT_CLK    PDM_CLKCFG_CLKSEL_SEL_3 //!< HFXT

//*****************************************************************************
//
// Defines for channel configuration
//
//*****************************************************************************
#define PDM_CHAN0_ENABLE     PDM_CCTL_CHEN_CH0ENABLE   //!< Enable channel 0
#define PDM_CHAN0_1_ENABLE   PDM_CCTL_CHEN_CH0_1ENABLE //!< Enable channels 0 and 1
#define PDM_CHAN_MANC_ENABLE PDM_CCTL_CHEN_MANC        //!< Enable Manchester coding
#define PDM_CHAN_DISABLE     PDM_CCTL_CHEN_DISABLE     //!< Disable all channels

//*****************************************************************************
//
// Defines for digital filter selection
//
//*****************************************************************************
#define PDM_CIC_ORDER_1 PDM_CCTL_DFS_SINC1 //!< SINC1 filter
#define PDM_CIC_ORDER_2 PDM_CCTL_DFS_SINC2 //!< SINC2 filter
#define PDM_CIC_ORDER_3 PDM_CCTL_DFS_SINC3 //!< SINC3 filter
#define PDM_CIC_ORDER_4 PDM_CCTL_DFS_SINC4 //!< SINC4 filter

//*****************************************************************************
//
// Defines for data alignment
//
//*****************************************************************************
#define PDM_ALIGN_RIGHT PDM_CCTL_ALIGN_RIGHT //!< Right-aligned data
#define PDM_ALIGN_LEFT  PDM_CCTL_ALIGN_LEFT  //!< Left-aligned data

//*****************************************************************************
//
// Defines for data format
//
//*****************************************************************************
#define PDM_FORMAT_OFFSET   PDM_CCTL_DATAFMT_OFFSET   //!< Offset binary format
#define PDM_FORMAT_TWOSCOMP PDM_CCTL_DATAFMT_TWOSCOMP //!< 2's complement format

//*****************************************************************************
//
// Defines for clock edge selection
//
//*****************************************************************************
#define PDM_EDGE_RISING  0U //!< Rising edge
#define PDM_EDGE_FALLING 1U //!< Falling edge

//*****************************************************************************
//
// Defines for data input selection
//
//*****************************************************************************
#define PDM_INPUT_DATA0 0U //!< Data pin 0
#define PDM_INPUT_DATA1 1U //!< Data pin 1
#define PDM_INPUT_SDM   2U //!< SDM output

//*****************************************************************************
//
// Defines for scaling factor
//
//*****************************************************************************
#define PDM_SCALE_1_8    PDM_CCTL_SELSCALE_VAL0 //!< Scaling factor 1/8
#define PDM_SCALE_1_16   PDM_CCTL_SELSCALE_VAL1 //!< Scaling factor 1/16
#define PDM_SCALE_1_32   PDM_CCTL_SELSCALE_VAL2 //!< Scaling factor 1/32
#define PDM_SCALE_1_64   PDM_CCTL_SELSCALE_VAL3 //!< Scaling factor 1/64
#define PDM_SCALE_1_128  PDM_CCTL_SELSCALE_VAL4 //!< Scaling factor 1/128
#define PDM_SCALE_1_256  PDM_CCTL_SELSCALE_VAL5 //!< Scaling factor 1/256
#define PDM_SCALE_1_512  PDM_CCTL_SELSCALE_VAL6 //!< Scaling factor 1/512
#define PDM_SCALE_1_1024 PDM_CCTL_SELSCALE_VAL7 //!< Scaling factor 1/1024

//*****************************************************************************
//
// Defines for FIFO trigger levels
// Note: Though hw_pdm.h says trigger levels are bytes based but observation
// says these are sample based. Refer this JIRA: OSPREY_SILICON-17226
// PDM_FIFOCTL2_TRGLVL_LEVEL_x : Trigger at x samples
//
//*****************************************************************************
#define PDM_FIFO_LEVEL_1  PDM_FIFOCTL2_TRGLVL_LEVEL_1  //!< Trigger at 1 sample
#define PDM_FIFO_LEVEL_2  PDM_FIFOCTL2_TRGLVL_LEVEL_2  //!< Trigger at 2 samples
#define PDM_FIFO_LEVEL_3  PDM_FIFOCTL2_TRGLVL_LEVEL_3  //!< Trigger at 3 samples
#define PDM_FIFO_LEVEL_4  PDM_FIFOCTL2_TRGLVL_LEVEL_4  //!< Trigger at 4 samples
#define PDM_FIFO_LEVEL_5  PDM_FIFOCTL2_TRGLVL_LEVEL_5  //!< Trigger at 5 samples
#define PDM_FIFO_LEVEL_6  PDM_FIFOCTL2_TRGLVL_LEVEL_6  //!< Trigger at 6 samples
#define PDM_FIFO_LEVEL_7  PDM_FIFOCTL2_TRGLVL_LEVEL_7  //!< Trigger at 7 samples
#define PDM_FIFO_LEVEL_8  PDM_FIFOCTL2_TRGLVL_LEVEL_8  //!< Trigger at 8 samples
#define PDM_FIFO_LEVEL_9  PDM_FIFOCTL2_TRGLVL_LEVEL_9  //!< Trigger at 9 samples
#define PDM_FIFO_LEVEL_10 PDM_FIFOCTL2_TRGLVL_LEVEL_10 //!< Trigger at 10 samples
#define PDM_FIFO_LEVEL_11 PDM_FIFOCTL2_TRGLVL_LEVEL_11 //!< Trigger at 11 samples
#define PDM_FIFO_LEVEL_12 PDM_FIFOCTL2_TRGLVL_LEVEL_12 //!< Trigger at 12 samples

//*****************************************************************************
//
// Defines for the interrupt
// TODO: PDM_INT_DMADONE need to be removed from this file because PDM does not
// support this interrupt as confirmed by HW team, once necessary changes are in
// place by HW team.
//
//*****************************************************************************
#define PDM_INT_DATA      PDM_IMASK_PDMDATA //!< PDM data interrupt
#define PDM_INT_OVERFLOW  PDM_IMASK_OVFL    //!< Overflow interrupt
#define PDM_INT_UNDERFLOW PDM_IMASK_UNFL    //!< Underflow interrupt
#define PDM_INT_STPTRIG   PDM_IMASK_STPTRIG //!< Samplestamp trigger interrupt
#define PDM_INT_DMADONE   PDM_IMASK_DMADONE //!< DMA done interrupt
#define PDM_INT_ALL \
    (PDM_INT_DATA | PDM_INT_OVERFLOW | PDM_INT_UNDERFLOW | PDM_INT_STPTRIG | PDM_INT_DMADONE) //!< All interrupts

//*****************************************************************************
//
// API Functions and prototypes
//
//*****************************************************************************

//*****************************************************************************
//
//! \brief Enables the PDM module.
//!
//! This function enables the PDM module for operation.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMEnable(void)
{
    HWREG(PDM_BASE + PDM_O_CTL) |= PDM_CTL_ENPDM;
}

//*****************************************************************************
//
//! \brief Disables the PDM module.
//!
//! This function disables the PDM module.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisable(void)
{
    uint32_t reg                = HWREG(PDM_BASE + PDM_O_CTL);
    reg                         = (reg & ~PDM_CTL_ENPDM) | PDM_CTL_ENPDM_DIS;
    HWREG(PDM_BASE + PDM_O_CTL) = reg;
}

//*****************************************************************************
//
//! \brief Configures the PDM channel control settings.
//!
//! This function configures the PDM channel control settings including channel
//! enable, filter selection, data alignment, and data format.
//!
//! \param channelConfig is the channel configuration. Use one of:
//!        - \ref PDM_CHAN0_ENABLE
//!        - \ref PDM_CHAN0_1_ENABLE
//!        - \ref PDM_CHAN_MANC_ENABLE
//!        - \ref PDM_CHAN_DISABLE
//! \param filterType is the digital filter selection. Use one of:
//!        - \ref PDM_CIC_ORDER_1
//!        - \ref PDM_CIC_ORDER_2
//!        - \ref PDM_CIC_ORDER_3
//!        - \ref PDM_CIC_ORDER_4
//! \param alignment is the data alignment. Use one of:
//!        - \ref PDM_ALIGN_RIGHT
//!        - \ref PDM_ALIGN_LEFT
//! \param dataFormat is the data format. Use one of:
//!        - \ref PDM_FORMAT_OFFSET
//!        - \ref PDM_FORMAT_TWOSCOMP
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMConfigureChannels(uint32_t channelConfig,
                                          uint32_t filterType,
                                          uint32_t alignment,
                                          uint32_t dataFormat)
{
    HWREG(PDM_BASE + PDM_O_CCTL) |= (channelConfig | filterType | alignment | (dataFormat << PDM_CCTL_DATAFMT_S));
}

//*****************************************************************************
//
//! \brief Disables all PDM channels.
//!
//! This function disables all PDM channels by clearing the channel enable
//! field in the channel control register while preserving all other settings.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisableChannels(void)
{
    uint32_t reg                 = HWREG(PDM_BASE + PDM_O_CCTL);
    reg                          = (reg & ~PDM_CCTL_CHEN_M) | PDM_CCTL_CHEN_DISABLE;
    HWREG(PDM_BASE + PDM_O_CCTL) = reg;
}

//*****************************************************************************
//
//! \brief Configures the PDM channel input settings.
//!
//! This function configures the PDM channel input settings including clock edge
//! and input selection for both channels.
//!
//! \param ch0ClkEdge is the clock edge for channel 0. Use one of:
//!        - \ref PDM_EDGE_RISING
//!        - \ref PDM_EDGE_FALLING
//! \param ch0InputSel is the input selection for channel 0. Use one of:
//!        - \ref PDM_INPUT_DATA0
//!        - \ref PDM_INPUT_DATA1
//!        - \ref PDM_INPUT_SDM
//! \param ch1ClkEdge is the clock edge for channel 1. Use one of:
//!        - \ref PDM_EDGE_RISING
//!        - \ref PDM_EDGE_FALLING
//! \param ch1InputSel is the input selection for channel 1. Use one of:
//!        - \ref PDM_INPUT_DATA0
//!        - \ref PDM_INPUT_DATA1
//!        - \ref PDM_INPUT_SDM
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMConfigureInputs(uint32_t ch0ClkEdge,
                                        uint32_t ch0InputSel,
                                        uint32_t ch1ClkEdge,
                                        uint32_t ch1InputSel)
{
    uint32_t value;

    // Read current value
    value = HWREG(PDM_BASE + PDM_O_CCTL);

    // Clear the fields we're going to modify
    value &= ~(PDM_CCTL_CH0CLKEG_M | PDM_CCTL_CH0IPSEL_M | PDM_CCTL_CH1CLKEG_M | PDM_CCTL_CH1IPSEL_M);

    // Set the new values
    value |= ((ch0ClkEdge << PDM_CCTL_CH0CLKEG_S) | (ch0InputSel << PDM_CCTL_CH0IPSEL_S) |
              (ch1ClkEdge << PDM_CCTL_CH1CLKEG_S) | (ch1InputSel << PDM_CCTL_CH1IPSEL_S));

    // Write the updated value
    HWREG(PDM_BASE + PDM_O_CCTL) = value;
}

//*****************************************************************************
//
//! \brief Enables peak value detection for a channel.
//!
//! This function enables peak value detection for the specified channel.
//!
//! \param channel1 enables peak detection for channel 1 also if true.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMEnablePeakDetection(bool channel1)
{
    HWREG(PDM_BASE + PDM_O_CCTL) |= PDM_CCTL_ENPKCH0;

    if (channel1)
    {
        HWREG(PDM_BASE + PDM_O_CCTL) |= PDM_CCTL_ENPKCH1;
    }
}

//*****************************************************************************
//
//! \brief Disables peak value detection for both the channels.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisablePeakDetection(void)
{
    HWREG(PDM_BASE + PDM_O_CCTL) &= ~(PDM_CCTL_ENPKCH0 | PDM_CCTL_ENPKCH1);
}

//*****************************************************************************
//
//! \brief Enables power calculation for a channel.
//!
//! This function always enables average power calculation for the channel0 and
//! also enables it for channel1 if channel1 is true.
//!
//! \param channel1 Enables for channel1 also if its true.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMEnablePowerCalculation(bool channel1)
{
    HWREG(PDM_BASE + PDM_O_CCTL) |= PDM_CCTL_ENPOWCH0;

    if (channel1)
    {
        HWREG(PDM_BASE + PDM_O_CCTL) |= PDM_CCTL_ENPOWCH1;
    }
}

//*****************************************************************************
//
//! \brief Disables power calculation for both the channels.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisablePowerCalculation(void)
{
    HWREG(PDM_BASE + PDM_O_CCTL) &= ~(PDM_CCTL_ENPOWCH0 | PDM_CCTL_ENPOWCH1);
}

//*****************************************************************************
//
//! \brief Sets the scaling factor for averaging.
//!
//! This function sets the scaling factor used for averaging calculations.
//!
//! \param scaleFactor is the scaling factor. Use one of:
//!        - \ref PDM_SCALE_1_8
//!        - \ref PDM_SCALE_1_16
//!        - \ref PDM_SCALE_1_32
//!        - \ref PDM_SCALE_1_64
//!        - \ref PDM_SCALE_1_128
//!        - \ref PDM_SCALE_1_256
//!        - \ref PDM_SCALE_1_512
//!        - \ref PDM_SCALE_1_1024
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMSetScaleFactor(uint32_t scaleFactor)
{
    uint32_t value;

    // Read current value
    value = HWREG(PDM_BASE + PDM_O_CCTL);

    // Clear the scale factor field
    value &= ~PDM_CCTL_SELSCALE_M;

    // Set the new scale factor
    value |= scaleFactor;

    // Write the updated value
    HWREG(PDM_BASE + PDM_O_CCTL) = value;
}

//*****************************************************************************
//
//! \brief Sets the oversampling rate.
//!
//! This function sets the oversampling rate for the PDM module.
//!
//! \param rate is the oversampling rate (2-256).
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMSetOversamplingRate(uint16_t rate)
{
    // Check the arguments
    ASSERT((rate >= 2U) && (rate <= 256U));

    // Set the oversampling rate (value is rate-1)
    HWREG(PDM_BASE + PDM_O_OSR) = rate - 1;
}

//*****************************************************************************
//
//! \brief Configures the FIFO.
//!
//! This function configures the FIFO settings including enabling channels
//! and setting the trigger level.
//!
//! \param enableCh1 enables FIFO for channel 1 also if true.
//! \param triggerLevel is the FIFO trigger level. Use one of:
//!        - \ref PDM_FIFO_LEVEL_1
//!        - \ref PDM_FIFO_LEVEL_2
//!        - \ref PDM_FIFO_LEVEL_3
//!        - \ref PDM_FIFO_LEVEL_4
//!        - \ref PDM_FIFO_LEVEL_5
//!        - \ref PDM_FIFO_LEVEL_6
//!        - \ref PDM_FIFO_LEVEL_7
//!        - \ref PDM_FIFO_LEVEL_8
//!        - \ref PDM_FIFO_LEVEL_9
//!        - \ref PDM_FIFO_LEVEL_10
//!        - \ref PDM_FIFO_LEVEL_11
//!        - \ref PDM_FIFO_LEVEL_12
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMConfigureFIFO(bool enableCh1, uint32_t triggerLevel)
{
    uint32_t fifoCtl1 = 0;

    fifoCtl1 |= PDM_FIFOCTL1_ENFIFO0_EN;
    if (enableCh1)
    {
        fifoCtl1 |= PDM_FIFOCTL1_ENFIFO1_EN;
    }

    // Configure FIFO control registers
    HWREG(PDM_BASE + PDM_O_FIFOCTL2) |= triggerLevel << PDM_FIFOCTL2_TRGLVL_S;
    HWREG(PDM_BASE + PDM_O_FIFOCTL1) |= fifoCtl1;
}

//*****************************************************************************
//
//! \brief Disables the PDM FIFO for both channels.
//!
//! This function disables the FIFO for both channel 0 and channel 1.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisableFIFO(void)
{
    HWREG(PDM_BASE + PDM_O_FIFOCTL1) = PDM_FIFOCTL1_ENFIFO0_DIS | PDM_FIFOCTL1_ENFIFO1_DIS;
}

//*****************************************************************************
//
//! \brief Flushes the FIFO.
//!
//! This function flushes the FIFO, clearing any data in it.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMFlushFIFO(void)
{
    HWREG(PDM_BASE + PDM_O_FIFOCTL2) |= PDM_FIFOCTL2_FIFOFLSH;
}

//*****************************************************************************
//
//! \brief Gets the FIFO status.
//!
//! This function returns the current FIFO status including count, empty,
//! and full flags.
//!
//! \return Returns the current FIFO status.
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMGetFIFOStatus(void)
{
    // Return the FIFO status
    return HWREG(PDM_BASE + PDM_O_FIFOSR);
}

//*****************************************************************************
//
//! \brief Reads data from the FIFO.
//!
//! This function reads data from the PDM FIFO.
//!
//! \return Returns the data read from the FIFO.
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMReadFIFO(void)
{
    return HWREG(PDM_BASE + PDM_O_FIFODATA);
}

//*****************************************************************************
//
//! \brief Enables individual PDM interrupt sources.
//!
//! This function enables the indicated PDM interrupt sources. Only the
//! sources that are enabled can propagate to the processor interrupt;
//! disabled sources have no effect on the processor.
//!
//! \param intFlags is the bit mask of the interrupt sources to be enabled.
//! The parameter is the bitwise OR of any of the following:
//! - \ref PDM_INT_DATA
//! - \ref PDM_INT_OVERFLOW
//! - \ref PDM_INT_UNDERFLOW
//! - \ref PDM_INT_STPTRIG
//! - \ref PDM_INT_DMADONE
//! - \ref PDM_INT_ALL (covers all the above)
//!
//! TODO: PDM_INT_DMADONE will be removed since its not supported by PDM IP
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMEnableInt(uint32_t intFlags)
{
    HWREG(PDM_BASE + PDM_O_IMASK) |= intFlags;
}

//*****************************************************************************
//
//! \brief Disables individual PDM interrupt sources.
//!
//! This function disables the indicated PDM interrupt sources. Only the
//! sources that are enabled propagate to the processor interrupt;
//! disabled sources have no effect on the processor.
//!
//! \param intFlags is the bit mask of the interrupt sources to be disabled.
//! The parameter is the bitwise OR of any of the following:
//! - \ref PDM_INT_DATA
//! - \ref PDM_INT_OVERFLOW
//! - \ref PDM_INT_UNDERFLOW
//! - \ref PDM_INT_STPTRIG
//! - \ref PDM_INT_DMADONE
//! - \ref PDM_INT_ALL (covers all the above)
//!
//! TODO: PDM_INT_DMADONE will be removed since its not supported by PDM IP
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisableInt(uint32_t intFlags)
{
    HWREG(PDM_BASE + PDM_O_IMASK) &= ~intFlags;
}

//*****************************************************************************
//
//! \brief Gets the current interrupt status.
//!
//! This function returns the interrupt status for the specified PDM. Either
//! the raw interrupt status or the status of interrupts that propagate to the
//! processor can be returned.
//!
//! \param masked selects between raw and masked interrupt status:
//! - \c false : Raw interrupt status is required.
//! - \c true  : Masked interrupt status is required.
//!
//! \return Returns the current interrupt status as a vector of:
//! - \ref PDM_INT_DATA
//! - \ref PDM_INT_OVERFLOW
//! - \ref PDM_INT_UNDERFLOW
//! - \ref PDM_INT_STPTRIG
//! - \ref PDM_INT_DMADONE
//!
//! TODO: PDM_INT_DMADONE will be removed since its not supported by PDM IP
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMIntStatus(bool masked)
{
    uint32_t status;

    // Read the raw status
    status = HWREG(PDM_BASE + PDM_O_RIS);

    // If the masked status is requested, mask the raw status with the interrupt
    // mask.
    if (masked)
    {
        status &= HWREG(PDM_BASE + PDM_O_IMASK);
    }

    return status;
}

//*****************************************************************************
//
//! \brief Clears PDM interrupt sources.
//!
//! The specified PDM interrupt sources are cleared, so that they no longer
//! assert. This function must be called in the interrupt handler to keep the
//! interrupt from being recognized again immediately upon exit.
//!
//! \param intFlags is a bit mask of the interrupt sources to be cleared.
//! The parameter is the bitwise OR of any of the following:
//! - \ref PDM_INT_DATA
//! - \ref PDM_INT_OVERFLOW
//! - \ref PDM_INT_UNDERFLOW
//! - \ref PDM_INT_STPTRIG
//! - \ref PDM_INT_DMADONE
//! - \ref PDM_INT_ALL (covers all the above)
//!
//! TODO: PDM_INT_DMADONE will be removed since its not supported by PDM IP
//!
//! \return None
//
//*****************************************************************************
__STATIC_INLINE void PDMClearInt(uint32_t intFlags)
{
    HWREG(PDM_BASE + PDM_O_ICLR) = intFlags;
}

//*****************************************************************************
//
//! \brief Enable the Sample Stamp generator.
//!
//! Use this function to enable the sample stamp generator.
//!
//! \note It is the user's responsibility to ensure that the sample stamp of
//! generator is properly configured before it is enabled. It is the setting
//! the Input trigger configured using \ref PDMConfigureInSampleStampTrigger()
//! that triggers the start point of the audio streams.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMEnableSampleStamp(void)
{
    // Set the enable bit
    HWREG(PDM_BASE + PDM_O_STPCTL) |= PDM_STPCTL_STPEN;
}

//*****************************************************************************
//
//! \brief Disable the Sample Stamp generator.
//!
//! Use this function to disable the sample stamp generator. When the sample
//! stamp generator is disabled, the clock counters are automatically cleared.
//!
//! \return None
//
//*****************************************************************************
__STATIC_INLINE void PDMDisableSampleStamp(void)
{
    // Clear the enable bit
    HWREG(PDM_BASE + PDM_O_STPCTL) &= ~PDM_STPCTL_STPEN;
}

//*****************************************************************************
//
//! \brief Get the current value of a sample stamp counter.
//!
//! \return Returns the current value of the sample stamp.
//
//*****************************************************************************
extern uint32_t PDMGetSampleStamp(void);

//*****************************************************************************
//
//! \brief Configure the input sample stamp trigger.
//!
//! Use this function to configure the input sample stamp trigger.
//!
//! \param trigValue value used to set the trigger.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMConfigureInSampleStampTrigger(uint16_t trigValue)
{
    // Setup the sample stamp trigger for input streams
    HWREGH(PDM_BASE + PDM_O_STPINTRG) = trigValue;
}

//*****************************************************************************
//
//! \brief Configure the sample clock counter period.
//!
//! Use this function to configure the period of the sample clock counter.
//!
//! \param period value used to define when the sample clock counter
//!               should reset.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMConfigureSampleClockCounterPeriod(uint16_t period)
{
    // Configure the sample clock counter period
    HWREGH(PDM_BASE + PDM_O_STPSPER) = period;
}

//*****************************************************************************
//
//! \brief Configure the sample clock counter value.
//!
//! \param value is the value to set the counter to.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMSetSampleClockCounter(uint16_t value)
{
    HWREGH(PDM_BASE + PDM_O_STPSSET) = value;
}

//*****************************************************************************
//
//! \brief Enables the clock source
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMEnableClk(void)
{
    HWREG(PDM_BASE + PDM_O_CLKCFG) |= PDM_CLKCFG_CLKEN;
}

//*****************************************************************************
//
//! \brief Disables the clock source
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisableClk(void)
{
    uint32_t reg                   = HWREG(PDM_BASE + PDM_O_CLKCFG);
    reg                            = (reg & ~PDM_CLKCFG_CLKEN_M) | PDM_CLKCFG_CLKEN_DIS;
    HWREG(PDM_BASE + PDM_O_CLKCFG) = reg;
}

//*****************************************************************************
//
//! \brief Enables the BCLK (bit clock)
//!
//! \param idiv is the integer divider value for the bit clock.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMEnableBCLK(uint16_t idiv)
{
    HWREG(PDM_BASE + PDM_O_ICLKCTL) = (idiv << PDM_ICLKCTL_IDIV_S | PDM_ICLKCTL_BCLKEN_EN);
}

//*****************************************************************************
//
//! \brief Disables the BCLK (bit clock)
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisableBCLK(void)
{
    HWREG(PDM_BASE + PDM_O_ICLKCTL) &= ~PDM_ICLKCTL_BCLKEN_EN;
}

//*****************************************************************************
//
//! \brief Selects the ADFS input clock (Fref)
//!
//! \param source is the clock source to select:
//! - \ref PDM_CLK_SRC_SOC_CLK
//! - \ref PDM_CLK_SRC_SOC_PLL_CLK
//! - \ref PDM_CLK_SRC_HFXT_CLK
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMSelectInputClk(uint32_t source)
{
    uint32_t temp = HWREG(PDM_BASE + PDM_O_CLKCFG);
    temp &= ~PDM_CLKCFG_CLKSEL_M;
    temp |= (source & PDM_CLKCFG_CLKSEL_M);
    HWREG(PDM_BASE + PDM_O_CLKCFG) = temp;
}

//*****************************************************************************
//
//! \brief Enables the ADFS (Adaptive Digital Frequency Synthesizer) module
//!
//! \pre ADFS must be configured using PDMConfigureAdfs().
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMEnableAdfs(void)
{
    HWREG(PDM_BASE + PDM_O_CLKCFG) |= PDM_CLKCFG_ADFSEN;
}

//*****************************************************************************
//
//! \brief Configures the Adaptive Digital Frequency Synthesizer (ADFS) module
//!
//! The ADFS is used to generate arbitrary clock frequency from given input
//! clock by division and adaptive swallowing pattern needed to achieve the
//! required accuracy. The resultant clock frequency mean is equal to the
//! desired value although a significant jitter may occur. The best results are
//! achieved when there is a large factor between the input clock frequency
//! (Fref) and the desired output frequency (Freq).
//!
//! \param tref is the Freq period in picoseconds, represented as a fixed-point
//! number with 17 integer bits and 4 fractional bits.
//! \param delta is the Error in picoseconds that quantifies how far the
//! achieved period (using the chosen divider) deviates from the desired period.
//! It is represented as a fixed-point number with 13 integer bits and 4
//! fractional bits.
//! \param deltaSign it represents whether delta is negative (1) or non-negative
//! (0).
//! \param div is the divisor used to approximate the ratio between Fref and
//! Freq. It is calculated to minimize the error (delta) between the actual and
//! desired frequency ratios. Should be an integer higher or equal than 1.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMConfigAdfs(uint32_t tref, uint32_t delta, uint32_t deltaSign, uint32_t div)
{
    HWREG(PDM_BASE + PDM_O_ADFSCTL1) = (tref & PDM_ADFSCTL1_TREF_M);
    HWREG(PDM_BASE + PDM_O_ADFSCTL2) = ((delta & PDM_ADFSCTL2_DELTA_M) |
                                        ((deltaSign << PDM_ADFSCTL2_DLTASIGN_S) & PDM_ADFSCTL2_DLTASIGN_M) |
                                        ((div << PDM_ADFSCTL2_DIV_S) & PDM_ADFSCTL2_DIV_M));
}

//*****************************************************************************
//
//! \brief Disables the ADFS (Adaptive Digital Frequency Synthesizer) module
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMDisableAdfs(void)
{
    uint32_t reg                   = HWREG(PDM_BASE + PDM_O_CLKCFG);
    reg                            = (reg & ~PDM_CLKCFG_ADFSEN) | PDM_CLKCFG_ADFSEN_DIS;
    HWREG(PDM_BASE + PDM_O_CLKCFG) = reg;
}

//*****************************************************************************
//
//! \brief Reads the average amplitude value for channel 0 from AGC accelerator.
//!
//! This function reads the average amplitude value for channel 0 from the
//! AGC (Automatic Gain Control) accelerator hardware.
//!
//! \note Software must ensure AGC is ready (AGCRDY bit set) before reading
//! this value to avoid incorrect data.
//!
//! \return Returns the 32-bit average amplitude value for channel 0.
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMGetAverageValue0(void)
{
    return HWREG(PDM_BASE + PDM_O_AVGVAL0);
}

//*****************************************************************************
//
//! \brief Reads the average amplitude value for channel 1 from AGC accelerator.
//!
//! This function reads the average amplitude value for channel 1 from the
//! AGC (Automatic Gain Control) accelerator hardware.
//!
//! \note Software must ensure AGC is ready (AGCRDY bit set) before reading
//! this value to avoid incorrect data.
//!
//! \return Returns the 32-bit average amplitude value for channel 1.
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMGetAverageValue1(void)
{
    return HWREG(PDM_BASE + PDM_O_AVGVAL1);
}

//*****************************************************************************
//
//! \brief Reads the peak amplitude value for channel 0 from AGC accelerator.
//!
//! This function reads the peak amplitude value for channel 0 from the
//! AGC (Automatic Gain Control) accelerator hardware.
//!
//! \note Software must ensure AGC is ready (AGCRDY bit set) before reading
//! this value to avoid incorrect data.
//!
//! \return Returns the 24-bit peak amplitude value for channel 0.
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMGetPeakValue0(void)
{
    return HWREG(PDM_BASE + PDM_O_PKVAL0);
}

//*****************************************************************************
//
//! \brief Reads the peak amplitude value for channel 1 from AGC accelerator.
//!
//! This function reads the peak amplitude value for channel 1 from the
//! AGC (Automatic Gain Control) accelerator hardware.
//!
//! \note Software must ensure AGC is ready (AGCRDY bit set) before reading
//! this value to avoid incorrect data.
//!
//! \return Returns the 24-bit peak amplitude value for channel 1.
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMGetPeakValue1(void)
{
    return HWREG(PDM_BASE + PDM_O_PKVAL1);
}

//*****************************************************************************
//
//! \brief Reads the average power value for channel 0 from AGC accelerator.
//!
//! This function reads the average power value for channel 0 from the
//! AGC (Automatic Gain Control) accelerator hardware.
//!
//! \note Software must ensure AGC is ready (AGCRDY bit set) before reading
//! this value to avoid incorrect data.
//!
//! \return Returns the 32-bit average power value for channel 0.
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMGetAveragePower0(void)
{
    return HWREG(PDM_BASE + PDM_O_AVGPOW0);
}

//*****************************************************************************
//
//! \brief Reads the average power value for channel 1 from AGC accelerator.
//!
//! This function reads the average power value for channel 1 from the
//! AGC (Automatic Gain Control) accelerator hardware.
//!
//! \note Software must ensure AGC is ready (AGCRDY bit set) before reading
//! this value to avoid incorrect data.
//!
//! \return Returns the 32-bit average power value for channel 1.
//
//*****************************************************************************
__STATIC_INLINE uint32_t PDMGetAveragePower1(void)
{
    return HWREG(PDM_BASE + PDM_O_AVGPOW1);
}

//*****************************************************************************
//
//! \brief Checks whether the Manchester clock is locked.
//!
//! This function reads the PDM status register and returns whether the
//! Manchester clock recovery has achieved lock.
//!
//! \return Returns \c true if the Manchester clock is locked, \c false
//! otherwise.
//
//*****************************************************************************
__STATIC_INLINE bool PDMIsManClkLocked(void)
{
    return (HWREG(PDM_BASE + PDM_O_STA) & PDM_STA_MANCLK) == PDM_STA_MANCLK_LOCKED;
}

//*****************************************************************************
//
//! \brief Configures the PDM EMU (emulation) halt behaviour.
//!
//! Controls what the PDM peripheral does when the debugger suspends the CPU.
//! By default (after reset) the peripheral freezes on a debug halt, which
//! causes the FIFO to overflow the moment a breakpoint is hit. Setting
//! \c freeRun to \c true lets the peripheral continue running through
//! breakpoints so that real-time audio capture can be observed in a debugger
//! without triggering spurious overflow errors.
//!
//! \param freeRun selects the halt behaviour:
//!        - \c false : peripheral freezes on halt (PDM_EMU_HALT_STOP, reset
//!                     default). The FIFO overflows at every breakpoint.
//!        - \c true  : peripheral free-runs through halt (PDM_EMU_HALT_RUN).
//!                     Use during audio debugging to prevent spurious overflows.
//!
//! \return None.
//
//*****************************************************************************
__STATIC_INLINE void PDMSetEmuHalt(bool freeRun)
{
    HWREG(PDM_BASE + PDM_O_EMU) = freeRun ? PDM_EMU_HALT_RUN : PDM_EMU_HALT_STOP;
}

//*****************************************************************************
//
// Mark the end of the C bindings section for C++ compilers.
//
//*****************************************************************************
#ifdef __cplusplus
}
#endif
//****************************************************************************
//
//! Close the Doxygen group
//! @}
//! @}
//
//****************************************************************************

#endif // ti_devices_pdm__include
