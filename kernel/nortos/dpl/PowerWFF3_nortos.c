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
 *  ======== PowerWFF3_nortos.c ========
 */

#include <stdint.h>
#include <string.h>

/* Driver header files */
#include <ti/drivers/Power.h>
#include <ti/drivers/power/PowerWFF3.h>

/* Utilities header files */
#include <ti/drivers/utils/Math.h>

/* Driverlib header files */
#include <ti/devices/DeviceFamily.h>
#include DeviceFamily_constructPath(driverlib/systick.h)
#include DeviceFamily_constructPath(cmsis/cc35xx.h)
#include DeviceFamily_constructPath(cmsis/core/core_cm33.h)
#include DeviceFamily_constructPath(inc/hw_types.h)
#include DeviceFamily_constructPath(inc/hw_memmap.h)
#include DeviceFamily_constructPath(inc/hw_systim.h)
#include DeviceFamily_constructPath(inc/hw_rtc.h)
#include DeviceFamily_constructPath(inc/hw_hostmcu_aon.h)

/* Function prototypes */
extern int_fast16_t PowerWFF3_notify(uint_fast16_t eventType);

/* Max number of ClockP ticks into the future supported by this ClockP
 * implementation.
 * Under the hood, ClockP uses the SysTimer whose events trigger immediately if
 * the compare value is less than 2^22 systimer ticks in the past
 * (4.194sec at 1us resolution). Therefore, the max number of SysTimer ticks you
 * can schedule into the future is 2^32 - 2^22 - 1 ticks (~= 4290 sec at 1us
 * resolution).
 */
#define MAX_SYSTIMER_DELTA 0xFFBFFFFFU

#define SYSTIMER_CHANNEL_COUNT 2U

/* Global to stash the SysTimer timeouts while we enter standby */
uint32_t sysTimerTimeouts[SYSTIMER_CHANNEL_COUNT];

/* Shift values to convert between the different resolutions of the SysTimer
 * channels. Channel 0 can technically support either 1us or 250ns. Until the
 * channel is actively used, we will hard-code it to 1us resolution to improve
 * runtime.
 */
const uint8_t sysTimerResolutionShift[SYSTIMER_CHANNEL_COUNT] = {
    0, /* 1us */
    0, /* 1us */
};

/*
 *  ======== PowerWFF3_sleepPolicy ========
 */
void PowerWFF3_sleepPolicy(void)
{
    uint32_t constraints;
    uint32_t soonestDelta;
    uint32_t sysTimerDelta;
    uint32_t sysTimerIMASK;
    uint32_t sysTimerARMSET;
    uint32_t sysTimerLoopDelta;
    uint32_t sysTimerCurrTime;
    uint32_t wakeupSourceStatus;
    uint32_t wakeupSourceMask;
    uint8_t sysTimerIndex;
    uintptr_t key;
    bool sleepAllowed;
    bool idleAllowed;

    key = __get_PRIMASK();
    __set_PRIMASK(1);

    /* Check state of constraints */
    constraints  = Power_getConstraintMask();
    sleepAllowed = (constraints & (1U << PowerWFF3_DISALLOW_SLEEP)) == 0U;
    idleAllowed  = (constraints & (1U << PowerWFF3_DISALLOW_IDLE)) == 0U;

    /* Do not allow sleep if any of the configured wakeup sources are already
     * pending/set.
     * If a bit is set in the WUREQ register, it means that the corresponding
     * wakeup source is pending/set.
     * If a bit is set in the CFGWICSNS register, it means that the
     * corresponding wakeup source is enabled.
     * If any bit is set in both registers, it means that the corresponding
     * wakeup source is both enabled and pending and we should therefore not try
     * to enter sleep.
     */
    wakeupSourceStatus = HWREG(HOSTMCU_AON_BASE + HOSTMCU_AON_O_WUREQ);
    wakeupSourceMask   = HWREG(HOSTMCU_AON_BASE + HOSTMCU_AON_O_CFGWICSNS);
    if (wakeupSourceStatus & wakeupSourceMask)
    {
        sleepAllowed = false;
    }

    /* Do quick check to see if only WFI allowed; if yes, do it now. */
    if (sleepAllowed)
    {
        /* If we are allowed to enter sleep, check whether the next timeout is
         * far enough away for it to make sense.
         */

        /* Save SysTimer IMASK to restore afterwards */
        sysTimerIMASK = HWREG(SYSTIM_BASE + SYSTIM_O_IBM);

        /* Get current armed status of all SysTimer channels */
        sysTimerARMSET = HWREG(SYSTIM_BASE + SYSTIM_O_ARMSET);

        /* Get current time in 1us resolution */
        sysTimerCurrTime = HWREG(SYSTIM_BASE + SYSTIM_O_TIME1U);

        /* We only want to check the SysTimer channels if at least one of them
         * is active.
         */
        if (sysTimerIMASK != 0)
        {
            /* Set initial SysTimer delta to max possible value. It needs to be
             * this large since we will shrink it down to the soonest timeout
             * with Math_MIN() comparisons.
             */
            sysTimerDelta = 0xFFFFFFFF;

            /* Loop over all SysTimer channels and compute the soonest timeout.
             * Since the channels have different time bases (1us vs 250ns),
             * we need to shift all of that to a 1us time base to compare them.
             * If no channel is active, we will use the max timeout value
             * supported by the SysTimer.
             */
            for (sysTimerIndex = 0; sysTimerIndex < SYSTIMER_CHANNEL_COUNT; sysTimerIndex++)
            {
                if (sysTimerIMASK & (1 << sysTimerIndex))
                {
                    /* Stash SysTimer channel compare value. Read CHnCCSR to
                     * avoid clearing any pending events as side effect of
                     * reading CHnCC.
                     */
                    sysTimerTimeouts[sysTimerIndex] = HWREG(SYSTIM_BASE + SYSTIM_O_CH0CCSR + (sysTimerIndex * sizeof(uint32_t)));

                    /* Store current channel timeout in native channel
                     * resolution
                     */
                    sysTimerLoopDelta = sysTimerTimeouts[sysTimerIndex];

                    /* Convert current time from 1us to native resolution and
                     * subtract from timeout to get delta in in native channel
                     * resolution.
                     * We compute the delta in the native resolution
                     * to correctly handle wrapping and underflow at the 32-bit
                     * boundary.
                     * To simplify code paths and SRAM, we shift up the 1us
                     * resolution time stamp instead of reading out and keeping
                     * track of the 250ns time stamp. The loss of resolution for
                     * wakeup is not material as we wake up sufficiently early
                     * to handle timing jitter in the wakeup duration.
                     */
                    sysTimerLoopDelta -= sysTimerCurrTime << sysTimerResolutionShift[sysTimerIndex];

                    /* If sysTimerDelta is larger than MAX_SYSTIMER_DELTA, the
                     * compare event happened in the past and we need to abort
                     * entering sleep to handle the timeout instead of waiting
                     * a really long time.
                     */
                    if (sysTimerLoopDelta > MAX_SYSTIMER_DELTA)
                    {
                        sysTimerLoopDelta = 0;
                    }

                    /* Convert delta to 1us resolution */
                    sysTimerLoopDelta = sysTimerLoopDelta >> sysTimerResolutionShift[sysTimerIndex];

                    /* Update the smallest SysTimer delta */
                    sysTimerDelta = Math_MIN(sysTimerDelta, sysTimerLoopDelta);
                }
            }
        }
        else
        {
            /* None of the SysTimer channels are active. Use the maximum
             * SysTimer delta instead. That lets us sleep for at least this
             * long if there is no other timeout.
             */
            sysTimerDelta = MAX_SYSTIMER_DELTA;
        }

        /* Get soonest wake time */
        soonestDelta = sysTimerDelta;

        /* Check soonestDelta time vs standby latency */
        if (soonestDelta > PowerWFF3_TOTALTIMESLEEP)
        {

            /* Ensure the device wakes up early enough to reinitialise the
             * HW and take care of housekeeping.
             */
            soonestDelta -= PowerWFF3_WAKEDELAYSLEEP;

            /* RTC channel 0 compare is automatically armed upon writing the
             * compare value. It will automatically be disarmed when it
             * triggers.
             * Note, overflow in the addition is possible, but since we
             * guarantee that soonestDelta is at most MAX_SYSTIMER_DELTA,
             * this is safe.
             */
            HWREG(RTC_BASE + RTC_O_CH0CC1U) = sysTimerCurrTime + soonestDelta;

            /* Go to sleep mode */
            Power_sleep(PowerWFF3_SLEEP);

            /* Disarm RTC compare event in case we woke up from a different
             * wakeup event. If the RTC times out after clearing RIS and the
             * pending NVIC, we will be left with a pending interrupt after
             * enabling interrupts. Which will not be gracefully handled since
             * we don't have an interrupt handler for the RTC interrupt.
             */
            HWREG(RTC_BASE + RTC_O_ARMCLR) = RTC_ARMCLR_CH0_CLR;

            /* Clear the RTC wakeup event */
            HWREG(RTC_BASE + RTC_O_ICLR) = RTC_ICLR_EV0_CLR;

            /* TODO: Determine if write to RTC and NVIC can operate out of order
             * For now, have an RTC read after the RTC write to be sure.
             */
            HWREG(RTC_BASE + RTC_O_IMASK);

            /* Clear any pending interrupt in the NVIC */
            HwiP_clearInterrupt(INT_RTC_EVENT_IRQ);

            /* When waking up from sleep, the SysTimer may not have
             * synchronised with the RTC by now. Wait for SysTimer
             * synchronisation with the RTC to complete. This should not take
             * more than one Slow Clock period.
             *
             * We need to wait both for RUN to be set and SYNCUP to go low. Any
             * other register state will cause undefined behaviour.
             */
            while ((HWREG(SYSTIM_BASE + SYSTIM_O_STA) & (SYSTIM_STA_VAL_M | SYSTIM_STA_SYNCUP_M)) != SYSTIM_STA_VAL_RUN)
            {}

            /* Restore SysTimer timeouts */
            HWREG(SYSTIM_BASE + SYSTIM_O_CH0CCSR) = sysTimerTimeouts[0];
            HWREG(SYSTIM_BASE + SYSTIM_O_CH1CCSR) = sysTimerTimeouts[1];

            /* Restore SysTimer armed state. This will rearm all previously
             * armed timeouts restored above and cause any that occurred in the
             * past to trigger immediately.
             */
            HWREG(SYSTIM_BASE + SYSTIM_O_ARMSET) = sysTimerARMSET;
            HWREG(SYSTIM_BASE + SYSTIM_O_IBM)    = sysTimerIMASK;

            /* Signal clients registered for sleep wakeup notification;
             * this should be used to initialize any timing critical or IO
             * dependent hardware.
             * The callback needs to go out after the SysTimer is restored
             * such that notifications can invoke RCL and ClockP APIs if needed.
             */
            PowerWFF3_notify(PowerWFF3_AWAKE_SLEEP);
        }
        else if (idleAllowed)
        {
            /* If we would be allowed to enter sleep but there is not enough
             * time for it to make sense from an overhead perspective, enter
             * idle instead.
             */

            __WFI();
        }
    }
    else if (idleAllowed)
    {
        /* We are not allowed to enter sleep.
         * Enter idle instead if it is allowed.
         */

        __WFI();
    }

    __set_PRIMASK(key);
}

/*
 *  ======== PowerWFF3_idleFunc ========
 */
void PowerWFF3_idleFunc(void)
{
    /* Call sleep policy */
    PowerWFF3_sleepPolicy();
}
