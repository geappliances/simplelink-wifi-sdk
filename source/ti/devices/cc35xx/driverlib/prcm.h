/******************************************************************************
 *  Filename:       prcm.h
 *
 *  Description:    Defines and prototypes for the PRCM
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

#ifndef ti_devices_prcm__include
#define ti_devices_prcm__include

//*****************************************************************************
//
//! \addtogroup peripheral_group
//! @{
//! \addtogroup prcm_api
//! @{
//
//*****************************************************************************

#include <stdint.h>
#include <stdbool.h>
#include "../inc/hw_types.h"
#include "../inc/hw_memmap.h"
#include "../inc/hw_hostmcu_aon.h"
#include "../inc/hw_prcm_aon.h"
#include "../inc/hw_ints.h"

//*****************************************************************************
//
// If building with a C++ compiler, make all of the definitions in this header
// have a C binding.
//
//*****************************************************************************
#ifdef __cplusplus
extern "C" {
#endif

//*****************************************************************************
//
// API Functions and prototypes
//
//*****************************************************************************

//*****************************************************************************
//
//! \brief Enables the LFXT module
//!
//! The LFXT needs time to settle after it is enabled. The caller must wait
//! for the worst-case settling time of 500 ms before selecting it as the
//! LFCLK source with PRCMUseExternalLfClock().
//!
//! \pre PRCMSetLFXTTrims() must be called before this function.
//!
//! \return None
//!
//! \sa PRCMSetLFXTTrims()
//
//*****************************************************************************
extern void PRCMEnableLFXT(void);

//*****************************************************************************
//
//! \brief Bypasses the LFXT and uses an external slow clock
//!
//! This function bypasses the LFXT oscillator core, so that an external
//! square wave on the SLOW_CLOCK_IN pin is forwarded as the LFXT/EXT/XTAL
//! signal.
//!
//! \return None
//!
//! \sa PRCMSlowClockStatusGood()
//
//*****************************************************************************
__STATIC_INLINE void PRCMBypassLFXT(void)
{
    HWREG(PRCM_AON_BASE + PRCM_AON_O_LFXTCTL) |= PRCM_AON_LFXTCTL_BYPASS;
}

//*****************************************************************************
//
//! \brief Selects External Clock as LFCLK source
//!
//! This function selects the external clock source as the LFCLK source,
//! either LFXT or External Clock, depending on if PRCMBypassLFXT() has been
//! called or not.
//!
//! \return None
//!
//! \sa PRCMSetSlowClockGood()
//
//*****************************************************************************
__STATIC_INLINE void PRCMUseExternalLfClock(void)
{
    HWREG(PRCM_AON_BASE + PRCM_AON_O_SCLKCTL) |= PRCM_AON_SCLKCTL_LFOSCSEL;
}

//*****************************************************************************
//
//! \brief Disables the LFOSC
//!
//! When the LFOSC is not used as the LFCLK source, it can be turned off to save power.
//!
//! \return None
//
//*****************************************************************************
__STATIC_INLINE void PRCMDisableLFOSC(void)
{
    HWREG(PRCM_AON_BASE + PRCM_AON_O_LFOSC) |= PRCM_AON_LFOSC_OVOSCSTOPEN;
}

//*****************************************************************************
//
//! \brief Sets the LFCLK 'GOOD' bit
//!
//! When the software has properly configured the LFCLK source, this function
//! enables the LFCLK output and tells the HW that the LFCLK is operational.
//!
//! \return None
//!
//! \sa PRCMUseExternalLfClock(), PRCMSelectPLL32(), PRCMSlowClockStatusGood()
//
//*****************************************************************************
__STATIC_INLINE void PRCMSetSlowClockGood(void)
{
    HWREG(PRCM_AON_BASE + PRCM_AON_O_SCLKCTL) |= PRCM_AON_SCLKCTL_GOOD;
}

//*****************************************************************************
//
//! \brief Sets the LFXT trim values
//!
//! Sets the LFXT ITRIM and RTRIM values.
//!
//! \param iTrim is the value written to the IBIASITRIM field, saturated to
//! the field width.
//!
//! \return None
//
//*****************************************************************************
extern void PRCMSetLFXTTrims(uint32_t iTrim);

//*****************************************************************************
//
//! \brief Reads the status of the 'Detection GOOD' bit
//!
//! Get the status of the slow clock (LFXT/EXT/XTAL) detection.
//!
//! \return Returns \c true if the HW has detected a good slow clock
//! and returns \c false otherwise
//
//*****************************************************************************
__STATIC_INLINE bool PRCMSlowClockStatusGood(void)
{
    return (HWREG(PRCM_AON_BASE + PRCM_AON_O_SCLKCTL) & PRCM_AON_SCLKCTL_DETGOOD_M) == PRCM_AON_SCLKCTL_DETGOOD;
}

//*****************************************************************************
//
//! \brief Select PLL32 as LFCLK source
//!
//! This function selects the 32 kHz clock derived from the SOC PLL (PLL32)
//! as source for the LFCLK. PLL32 is only available while the device is
//! active.
//!
//! \return None
//
//*****************************************************************************
__STATIC_INLINE void PRCMSelectPLL32(void)
{
    HWREG(PRCM_AON_BASE + PRCM_AON_O_SCLKCTL) |= PRCM_AON_SCLKCTL_P32CLKSEL;
}

#ifdef __cplusplus
}
#endif

//*****************************************************************************
//
//! Close the Doxygen group.
//! @}
//! @}
//
//*****************************************************************************

#endif // ti_devices_prcm__include
