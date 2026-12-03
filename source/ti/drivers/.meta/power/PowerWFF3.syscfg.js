/*
 * Copyright (c) 2022-2026 Texas Instruments Incorporated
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
 *
 */

/*
 *  ======== PowerWFF3.syscfg.js ========
 */

"use strict";

/* get Common /ti/drivers utility functions */
let Common   = system.getScript("/ti/drivers/Common.js");
let logError = Common.logError;
let isCName  = Common.isCName;

/* Array of power configurables for this device family */
let config = [
    /* Policy function handling */
    {
        name        : "policyFunction",
        displayName : "Policy Function",
        description : "Power policy function called from the idle loop.",
        longDescription:`
When enabled, this function is invoked in the idle loop, to opportunistically
select and activate sleep states.

Two reference policies are provided:

* __PowerWFF3_sleepPolicy__
* __PowerWFF3_doWFI__

In addition to this static selection, the Power Policy can be
dynamically changed at runtime, via the Power_setPolicy() API.
`,
        default     : "PowerWFF3_sleepPolicy",
        onChange    : onChangePolicyFxn,
        options     :
        [
            {
                name: "PowerWFF3_sleepPolicy",
                description: "An aggressive policy that checks constraints and"
                  + " time until next scheduled work, and optionally chooses"
                  + " SLEEP, IDLE (power down), or WFI, in that"
                  + " order of preference."
            },
            {
                name: "PowerWFF3_doWFI",
                description: "A simple policy that will invoke CPU wait for"
                    + " interrupt (WFI)."
            },
            {
                name: "Custom",
                description: "Custom policies can be written and specified"
                    + " via configuration of a Custom Policy Function."
            }
        ]
    },

    {
        name        : "policyCustomFunction",
        displayName : "Custom Policy Function",
        description : "User-provided Custom Policy Function.",
        default     : "customPolicyFxn",
        hidden      : true
    },

    {
        name        : "policyInitFunction",
        displayName : "Policy Init Function",
        default     : "Not Required",
        onChange    : onChangePolicyInitFxn,
        description : "The initialization function for the Power policy.",
        options     :
        [
            {
                name: "Not Required",
                description: "The selected Policy Function does not require an"
                  + " Init function."
            },
            {
                name: "Custom",
                description: "A custom initialization function can be written"
                  + " and specified via configuration of a Custom Policy Init"
                  + " Function."
            }
        ]
    },

    {
        name        : "policyInitCustomFunction",
        displayName : "Custom Policy Init Function",
        description : "User-provided Custom Policy Init Function. " +
                      "Usage not typical.",
        default     : "customPolicyInitFxn",
        hidden      : true
    },

    {
        name: "loggingEnabled",
        displayName: "Enable Logging",
        hidden : false,
        description: `This setting will enable logging for the Power module.`,
        default: false
    },

    {
        name: "MxSlowClkSource",
        displayName: "Slow-clock Source",
        hidden: false,
        description: `This setting selects the source for the system's LFCLK`,
        default: "LFOSC",
        options:
        [
            {
                name: "LFOSC",
                description: "Internal RC Oscillator."
            },
            {
                name: "LFXT",
                description: "External Crystal Oscillator."
            },
            {
                name: "External LF Clock",
                description: "External square wave clock on the SLOW_CLOCK_IN pin."
            },
            {
                name: "PLL32",
                description: "32 kHz clock derived from the SOC PLL. Only"
                    + " available while the device is active, so sleep is"
                    + " disallowed."
            }
        ]
    },

    {
        name: "lfxtCapLoad",
        displayName: "LFXT Cap Load",
        description: "Controls the load capacitance for the external crystal oscillator.",
        longDescription: `
The value should be chosen based on the load capacitance (CL) needed for
the external crystal used. The value is not a capacitance itself, but
corresponds to an estimated CL. Valid range is 0 to 31. Estimated examples:
`,
        isInteger: true,
        range: [0, 31],
        default: 4,
        hidden: true
    },

    {
        name: "lfxtSettlingTime",
        displayName: "LFXT Settling Time (in ms)",
        description: "Time to wait for the LFXT to settle before checking"
            + " that the clock is detected.",
        longDescription: `
The delay in milliseconds between enabling the LFXT and checking that its
clock has been detected. The worst case settling time depends on the crystal
used. The default is 500 ms.
`,
        isInteger: true,
        range: [{ val: 1, units: "ms" }, { val: 1000, units: "ms" }],
        default: { val: 500, units: "ms" },
        hidden: true
    }
];

/*
 *  ======== devSpecific ========
 *  Device-specific extensions to be added to base Power configuration
 */
let devSpecific = {
    getClockFrequencies : getClockFrequencies,
    moduleStatic        : {
        config   : config,
        moduleInstances: moduleInstances,
        pinmuxRequirements: pinmuxRequirements,
        validate : validate,
        modules: Common.autoForceModules(["Board"])
    },

    templates           : {
        boardc      : "/ti/drivers/power/PowerWFF3.Board.c.xdt",
        board_initc : "/ti/drivers/power/PowerWFF3.Board_init.c.xdt"
    }
};

/*
 *  ======== onChangePolicyInitFxn ========
 *  onChange callback function for the policyInitFunction config
 */
function onChangePolicyInitFxn(inst, ui)
{
    let subState = (inst.policyInitFunction !== 'Custom');
    ui.policyInitCustomFunction.hidden = subState;
}

/*
 *  ======== onChangePolicyFxn ========
 *  onChange callback function for the policyFunction config
 */
function onChangePolicyFxn(inst, ui)
{
    let subState = (inst.policyFunction !== 'Custom');
    ui.policyCustomFunction.hidden = subState;
}

/*
 *  ======== getClockFrequencies ========
 *  Return the value of the WFF3 application CPU clock frequency
 */
function getClockFrequencies(clock)
{
    return [ 160000000 ];
}

/*
 *  ======== moduleInstances ========
 *  returns Power instances
 */
function moduleInstances(inst)
{
    let powerInstances = new Array();

    /* If logging is enabled, push a dependency on a log module */
    if (inst.loggingEnabled) {
        powerInstances.push(
            {
                name: "LogModule",
                displayName: "Power Log Configuration",
                moduleName: "/ti/log/LogModule",
                collapsed: true,
                requiredArgs: {
                    $name: "LogModule_Power"
                },
                args: {
                    enable_DEBUG: false,
                    enable_INFO: false,
                    enable_VERBOSE: false,
                    // Only enable WARNING and ERROR enabled by default
                    enable_WARNING: true,
                    enable_ERROR: true
                }
            }
        );
    }

    /* The slow-clock pins are fixed, but are added as GPIO instances so that
     * SysConfig warns if they are used for anything else. The Power driver
     * configures them at runtime, so the GPIO driver must not.
     */
    let slowClkPins = [];

    if (inst.MxSlowClkSource === "LFXT") {
        slowClkPins.push(
            { name: "lfxtNPinInstance", signal: "lfxtNPin", displayName: "LFXT_N pin", gpioName: "CONFIG_GPIO_LFXT_N" },
            { name: "lfxtPPinInstance", signal: "lfxtPPin", displayName: "LFXT_P pin", gpioName: "CONFIG_GPIO_LFXT_P" }
        );
    }
    else if (inst.MxSlowClkSource === "External LF Clock") {
        slowClkPins.push(
            { name: "extlfPinInstance", signal: "extlfPin", displayName: "External LF clock pin", gpioName: "CONFIG_GPIO_EXTLF" }
        );
    }

    for (let pin of slowClkPins) {
        powerInstances.push(
            {
                name: pin.name,
                displayName: pin.displayName,
                moduleName: "/ti/drivers/GPIO",
                collapsed: true,
                hidden: false,
                requiredArgs: {
                    parentInterfaceName: "lfclk",
                    parentSignalName: pin.signal,
                    parentSignalDisplayName: pin.displayName,
                    mode: "Input",
                    doNotConfig: true
                },
                args: {
                    $name: pin.gpioName
                }
            }
        );
    }

    return (powerInstances);
}

/*
 *  ======== pinmuxRequirements ========
 *  Returns peripheral pin requirements of the Power module
 */
function pinmuxRequirements(inst)
{
    let resources = [];

    if (inst.MxSlowClkSource === "LFXT") {
        resources.push(
            {
                name: "lfxtNPin",
                displayName: "LFXT_N pin",
                interfaceNames: ["N"]
            },
            {
                name: "lfxtPPin",
                displayName: "LFXT_P pin",
                /* Use the SLOWCLOCKIN interface pin instead of P, since the SysConfig
                 * metadata is using a wrong mux option for the P interface pin
                 */
                interfaceNames: ["SLOWCLOCKIN"]
            }
        );
    }
    else if (inst.MxSlowClkSource === "External LF Clock") {
        resources.push(
            {
                name: "extlfPin",
                displayName: "External LF clock pin",
                interfaceNames: ["SLOWCLOCKIN"]
            }
        );
    } else {
        /* The selected clock source does not have any pinmux requirements. */
        return ([]);
    }

    /* The device data only has the LFXT interface (peripheral LFXT0) for the
     * SLOWCLOCKIN pin, so the external clock has to be requested through it
     * as well. Name the requirement after the selected mode to make it clear
     * that no crystal is used for the external clock.
     */
    let isExternalClock = (inst.MxSlowClkSource === "External LF Clock");

    return ([
        {
            name: "lfclk",
            displayName: isExternalClock ? "External LF clock" : "Low frequency clock",
            interfaceName: "LFXT",
            resources: resources
        }
    ]);
}

/*
 *  ======== validate ========
 *  Validate this module's configuration
 *
 *  param inst - Power instance to be validated
 *  param vo   - Issue reporting object
 *
 */
function validate(inst, vo)
{
    if (inst.policyInitFunction === 'Custom') {
        if (!isCName(inst.policyInitCustomFunction)) {
            logError(vo, inst, "policyInitCustomFunction",
                "Not a valid C identifier");
        }
        if (inst.policyInitCustomFunction === '') {
            logError(vo, inst, "policyInitCustomFunction",
                "Must contain a valid function name if the " +
                "Policy Init Function field == 'Custom'");
        }
    }
    if (inst.policyFunction === 'Custom') {
        if (!isCName(inst.policyCustomFunction)) {
            logError(vo, inst, "policyCustomFunction",
                "is not a valid C identifier");
        }
        if (inst.policyCustomFunction === '') {
            logError(vo, inst, "policyCustomFunction",
                "Must contain a valid function name if the " +
                "Policy Function field == 'Custom'");
        }
    }
}

/*
 *  ======== extend ========
 *  Extends a base exports object to include any device specifics
 *
 *  This function is invoked by the generic Power module to
 *  allow us to augment/override as needed for the WFF3
 */
function extend(base)
{
    /* display which driver implementation can be used */
    devSpecific = Common.addImplementationConfig(devSpecific, "Power", null,
        [{name: "PowerWFF3"}], null);

    return (Object.assign({}, base, devSpecific));
}

/*
 *  ======== exports ========
 *  Export device-specific extensions to base exports
 */
exports = {
    /* required function, called by base ADCBuf module */
    extend: extend,
    getClockFrequencies: getClockFrequencies
};
