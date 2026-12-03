/*
 * Copyright (c) 2024-2026 Texas Instruments Incorporated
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
 *  ======== SPIWFF3DMA.syscfg.js ========
 */

"use strict";

/* get Common /ti/drivers utility functions */
let Common = system.getScript("/ti/drivers/Common.js");

let intPriority = Common.newIntPri()[0];
intPriority.name = "dmaInterruptPriority";
intPriority.displayName = "Interrupt Priority";

let swiPriority = Common.newSwiPri();
swiPriority.name = "softwareInterruptPriority";
swiPriority.displayName = "Software Interrupt Priority";
swiPriority.description = "SPI Software Interrupt Priority";

/* Updated by onModuleChanged when Mem_cfg loads or changes. */
let psramPresent = false;
let flashPresent = false;

/*
 *  ======== onChangeExternalMemory ========
 *  Show/hide PSRAM and flash fields based on memory type availability and
 *  user selections. psramPresent and flashPresent are module-level globals
 *  updated by onModuleChanged  - no direct Mem_cfg lookup needed here.
 */
function onChangeExternalMemory(inst, ui)
{
    ui.usePsramWithSPI.hidden = !psramPresent;
    ui.useFlashWithSPI.hidden = !flashPresent;

    /* Bounce buffers are needed when PSRAM or flash TX is enabled.
     * RX bounce buffer is only used for PSRAM output.
     */
    let needTXBuffer = (psramPresent && inst.usePsramWithSPI) || (flashPresent && inst.useFlashWithSPI);
    let needRXBuffer = psramPresent && inst.usePsramWithSPI;
    ui.TXBounceSize.hidden = !needTXBuffer;
    ui.RXBounceSize.hidden = !needRXBuffer;
}

/*
 *  ======== onModuleChanged ========
 *  Refresh UI visibility when Mem_cfg changes. Updates psramPresent and
 *  flashPresent globals, then delegates all hide/show logic to
 *  onChangeExternalMemory so field visibility is controlled in one place.
 */
function onModuleChanged(inst, depInst, moduleName)
{
    if (moduleName === "/ti/memoryconfig/MemoryConfigurator/Mem_cfg") {
        psramPresent = (depInst !== undefined && depInst.$static !== undefined &&
                        depInst.$static.psram_type !== "NO_PSRAM");
        flashPresent = (depInst !== undefined && depInst.$static !== undefined &&
                        depInst.$static.flash_type !== "NO_FLASH");

        onChangeExternalMemory(inst, inst.$uiState);
    }
}

/*
 *  ======== devSpecific ========
 *  Device-specific extensions to be added to base SPI configuration
 */
let devSpecific = {

    config: [
        intPriority,
        swiPriority,
        {
            displayName : "External Memory Bounce Buffers",
            description : "Internal-RAM buffers used to relay data between PSRAM " +
                          "and the SPI, which cannot access PSRAM directly.",
            collapsed   : false,
            config: [
                {
                    name        : "usePsramWithSPI",
                    displayName : "Use PSRAM With SPI Driver",
                    description : "Allocates TX and RX bounce buffers to be used by SPI " +
                                  "transactions where data buffers reside in PSRAM.",
                    longDescription :
                        "Enable when buffers residing in PSRAM may be passed " +
                        "to the SPI instance. Only blocking mode, controller " +
                        "role transfers are supported for PSRAM buffers. " +
                        "Callback mode with PSRAM buffers is explicitly rejected.",
                    default  : true,
                    hidden   : true,
                    onChange : onChangeExternalMemory
                },
                {
                    name        : "useFlashWithSPI",
                    displayName : "Use External Flash With SPI Driver",
                    description : "Allocates a TX bounce buffer to be used by SPI transmit " +
                                  "operations where the source data resides in " +
                                  "external flash.",
                    longDescription :
                        "Enable when a txBuf residing in external flash may be " +
                        "passed to the SPI instance. Only TX (read from flash) " +
                        "is supported  - rxBuf in flash is not supported and " +
                        "SPI_transfer() will return false. Only blocking mode, " +
                        "controller role transfers are supported.",
                    default  : false,
                    hidden   : true,
                    onChange : onChangeExternalMemory
                },
                {
                    name        : "TXBounceSize",
                    displayName : "TX Bounce Buffer Size (Bytes)",
                    description : "Size of the buffer used to stage transmit data " +
                                  "from external memory (PSRAM or flash) into " +
                                  "internal RAM.",
                    longDescription :
                        "This length determines the longest transaction that can " +
                        "be transmitted from a buffer in PSRAM or external flash. " +
                        "Longer transfers (in bytes) will fail.",
                    default : 1024,
                    hidden  : true
                },
                {
                    name        : "RXBounceSize",
                    displayName : "RX Bounce Buffer Size (Bytes)",
                    description : "Size of the buffer the SPI driver receives data " +
                                  "into before the driver copies it to PSRAM.",
                    longDescription :
                        "This length determines the longest transaction that can " +
                        "be received into a buffer in PSRAM. Longer PSRAM " +
                        "transfers (in bytes) will fail. Not used for flash " +
                        "(flash is read-only; rxBuf in flash is not supported).",
                    default : 1024,
                    hidden  : true
                }
            ]
        }
    ],

    moduleStatic: {
        modules: Common.autoForceModules(["/ti/memoryconfig/MemoryConfigurator/Mem_cfg"])
    },

    dependencies: {
        modules: {
            "/ti/memoryconfig/MemoryConfigurator/Mem_cfg": ["psram_type"]
        },
        onModuleChanged: onModuleChanged
    },

    /* override generic requirements with  device-specific reqs (if any) */
    pinmuxRequirements: pinmuxRequirements,

    templates: {
        boardc: "/ti/drivers/spi/SPIWFF3DMA.Board.c.xdt",
        boardh: "/ti/drivers/spi/SPI.Board.h.xdt"
    },

    /* Board_init() priority to guarantee that SPI is initialized after the DMA
     * module (initPriority: 3).
     */
    initPriority : 4,

    /* PIN instances */
    moduleInstances: moduleInstances,

    _getPinResources: _getPinResources
};

/*
 *  ======== _getPinResources ========
 */
function _getPinResources(inst)
{
    let pin;
    let pico = "Unassigned";
    let poci = "Unassigned";
    let sclk;
    let csn;

    if (inst.spi) {
        if (inst.spi.picoPin) {
            pico = inst.spi.picoPin.$solution.devicePinName.replace("_", "");
        }
        if (inst.spi.pociPin) {
            poci = inst.spi.pociPin.$solution.devicePinName.replace("_", "");
        }

        pin = "\nPICO: " + pico + "\nPOCI: " + poci;

        if (inst.spi.sclkPin) {
            sclk = inst.spi.sclkPin.$solution.devicePinName.replace("_", "");
            pin += "\nSCLK: " + sclk;
        }
        if (inst.spi.csnPin) {
            csn = inst.spi.csnPin.$solution.devicePinName.replace("_", "");
            pin += "\nCSN: " + csn;
        }

        if (inst.$hardware && inst.$hardware.displayName) {
            pin += "\n" + inst.$hardware.displayName;
        }
    }

    return (pin);
}

/*
 *  ======== pinmuxRequirements ========
 *  Return peripheral pin requirements as a function of config
 */
function pinmuxRequirements(inst)
{
    let pociRequired = false;
    let picoRequired = false;

    switch (inst.duplex) {
        case "Full":
            pociRequired = true;
            picoRequired = true;
            break;
        case "Controller TX Only":
            pociRequired = false;
            picoRequired = true;
            break;
        case "Peripheral RX Only":
            pociRequired = false;
            picoRequired = true;
            break;
        case "Controller RX Only":
            pociRequired = true;
            picoRequired = false;
            break;
        case "Peripheral TX Only":
            pociRequired = true;
            picoRequired = false;
            break;
    }

    let interfaceName = "SPI";

    let spi = {
        name: "spi",
        displayName: "SPI Peripheral",
        interfaceName: interfaceName,
        canShareWith: "SPI",
        resources: [
            {
                name: "sclkPin",
                displayName: "SCLK Pin",
                description: "SPI Serial Clock",
                interfaceNames: ["CLK"]
            }
        ]
    };

    spi.resources.push({
        name: "dmaRxChannel",
        displayName: "DMA RX Channel",
        description: "DMA channel used to receive SPI data",
        interfaceNames: ["DMA_RX"]});

    spi.resources.push({
        name: "dmaTxChannel",
        displayName: "DMA TX Channel",
        description: "DMA channel used to send SPI data",
        interfaceNames: ["DMA_TX"]});

    if (pociRequired) {
        spi.resources.push({
            name: "pociPin",
            displayName: "POCI Pin",
            description: "Peripheral Output Controller Input pin",
            interfaceNames: ["MISO"]}); /* as defined in device metadata */
    }

    if (picoRequired) {
        spi.resources.push({
            name: "picoPin",
            displayName: "PICO Pin",
            description: "Peripheral Input Controller Output pin",
            interfaceNames: ["MOSI"]}); /* as defined in device metadata */
    }

    /* add CS pin if one of the four pin modes is selected */
    if (inst.mode != "Three Pin") {
        spi.resources.push({
                name: "csnPin",
                displayName: "CSN Pin",
                description: "Chip Select",
                interfaceNames: ["CS1", "CS2", "CS3", "CS4"]
            });
    }

    spi.signalTypes = {
        sclkPin: ["SPI_SCLK"],
        picoPin: ["SPI_PICO"],
        pociPin: ["SPI_POCI"],
        csnPin:   ["DOUT", "SPI_CSN"]
    };

    return ([spi]);
}

/*
 *  ======== moduleInstances ========
 *  returns PIN instances
 */
function moduleInstances(inst)
{
    let pinInstances = new Array();
    let shortName = inst.$name.replace("CONFIG_", "");

    pinInstances.push(
        {
            name: "sclkPinInstance",
            displayName: "SPI Clock configuration when not in use",
            moduleName: "/ti/drivers/GPIO",
            collapsed: true,
            requiredArgs: {
                parentInterfaceName: "spi",
                parentSignalName: "sclkPin",
                parentSignalDisplayName: "SCLK"
            },
            args: {
                $name: "CONFIG_GPIO_" + shortName + "_SCLK",
                initialOutputState: "Low",
                mode: "Output",
                pull: "None"
            }
        }
    );

    pinInstances.push(
        {
            name: "pociPinInstance",
            displayName: "SPI POCI configuration when not in use",
            moduleName: "/ti/drivers/GPIO",
            collapsed: true,
            requiredArgs: {
                parentInterfaceName: "spi",
                parentSignalName: "pociPin",
                parentSignalDisplayName: "POCI"
            },
            args: {
                $name: "CONFIG_GPIO_" + shortName + "_POCI",
                mode: "Input",
                pull: "None"
            }
        }
    );

    pinInstances.push(
        {
            name: "picoPinInstance",
            displayName: "SPI PICO configuration when not in use",
            moduleName: "/ti/drivers/GPIO",
            collapsed: true,
            requiredArgs: {
                parentInterfaceName: "spi",
                parentSignalName: "picoPin",
                parentSignalDisplayName: "PICO"
            },
            args: {
                $name: "CONFIG_GPIO_" + shortName + "_PICO",
                initialOutputState: "Low",
                mode: "Output",
                pull: "None"
            }
        }
    );

    if (inst.mode != "Three Pin") {
        pinInstances.push(
            {
                name: "csnPinInstance",
                displayName: "SPI CS configuration when not in use",
                moduleName: "/ti/drivers/GPIO",
                collapsed: true,
                requiredArgs: {
                    parentInterfaceName: "spi",
                    parentSignalName: "csnPin",
                    parentSignalDisplayName: "CSN"
                },
                args: {
                    $name: "CONFIG_GPIO_" + shortName + "_CSN",
                    initialOutputState: inst.mode.match("high") ? "Low" : "High",
                    mode: "Output",
                    pull: "None"
                }
            }
        );
    }

    return (pinInstances);
}

/*
 *  ======== extend ========
 *  Extends a base exports object to include any device specifics
 *
 *  This function is invoked by the generic SPI module to
 *  allow us to augment/override as needed
 */
function extend(base)
{
    /* display which driver implementation can be used */
    base = Common.addImplementationConfig(base, "SPI", null,
        [{name: "SPIWFF3DMA"}], null);

    /* merge and overwrite base module attributes */
    let result = Object.assign({}, base, devSpecific);

    /* concatenate device-specific configs */
    result.config = base.config.concat(devSpecific.config);

    /* duplex not currently supported */
    let index = result.config.findIndex(index => index.name === "duplex");
    if (index) {
        result.config[index].hidden = true;
        result.config[index].readOnly = true;
    }

    return (result);
}

/*
 *  ======== exports ========
 *  Export device-specific extensions to base exports
 */
exports = {
    /* required function, called by base SPI module */
    extend: extend
};
