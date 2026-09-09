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
 *
 */

/*
 *  ======== PDMWFF3.syscfg.js ========
 */

"use strict";

/* get Common /ti/drivers utility functions */
let Common = system.getScript("/ti/drivers/Common.js");

let intPriority = Common.newIntPri()[0];
intPriority.name = "pdmInterruptPriority";
intPriority.displayName = "PDM Event Interrupt Priority";
intPriority.description = "Priority for the PDM overflow/underflow error interrupt.";

let dmaIntPriority = Common.newIntPri()[0];
dmaIntPriority.name = "dmaInterruptPriority";
dmaIntPriority.displayName = "DMA Done Interrupt Priority";
dmaIntPriority.description = "Priority for the DMA completion interrupt.";
dmaIntPriority.longDescription =
    "Priority for the DMA completion interrupt. This ISR is latency-critical " +
    "(it must chain the next DMA buffer before the FIFO drains) and should " +
    "typically be set to a higher priority (lower numerical value) than the " +
    "PDM event interrupt.";
/*
 *  ======== devSpecific ========
 *  Device-specific extensions to be added to base PDM configuration
 */

let devSpecific = {
    config: [
        intPriority,
        dmaIntPriority,
        {
            name        : "clkSrc",
            displayName : "SCLK Selection",
            description : 'Selects input clock for PDM',
            default     : 'PDM_CLK_SRC_SOC_CLK',
            options     : [
                { displayName: 'SoC Clock', name:   'PDM_CLK_SRC_SOC_CLK' },
                { displayName: 'SoC_PLL Clock', name:   'PDM_CLK_SRC_SOC_PLL_CLK' },
                { displayName: 'HXFT Clock', name:   'PDM_CLK_SRC_HFXT_CLK' }
            ]
        },
        {
            name        : "inputDataFormat",
            displayName : "Input Data Format",
            description : 'Input data format to be used by CIC filters',
            longDescription:
                '**Raw Data:** Standard PDM bitstream from microphone. Supports all channel ' +
                'modes (Mono/Stereo/Dual-Mono) and PCM widths (8/16/24-bit).\n\n' +
                '**Manchester Encoded:** For Manchester-encoded PDM sources.\n\n' +
                '**Manchester Mode Hardware Constraints:**\n' +
                '- **Mono only** - Only Channel 0 is available (Stereo/Dual-Mono not supported)\n' +
                '- **8-bit or 16-bit PCM only** - 24-bit not achievable due to fixed OSR=16\n' +
                '- **Fixed OSR** - Oversampling ratio locked at 16\n' +
                '- **CIC Filter** - 8-bit uses SINC2, 16-bit uses SINC4\n' +
                '- **Lock Time** - Decoder needs transitions to lock before valid data\n\n' +
                'Selecting Manchester with incompatible settings will cause PDM_open() to fail.',
            default     : 'PDMWFF3_RAW_DATA',
            options     : [
                { displayName: 'Raw Data', name:   'PDMWFF3_RAW_DATA' },
                { displayName: 'Manchester Encoded', name:   'PDMWFF3_MANCHESTER_ENCODED' }
            ],
            onChange    : onInputDataFormatChange
        },
        {
            name        : "outputDataFormat",
            displayName : "Output Data Format",
            description : 'Output data format from CIC filters',
            default     : 'PDMWFF3_TWOS_COMPLEMENT',
            options     : [
                { displayName: 'Offset Binary', name:   'PDMWFF3_OFFSET_BINARY' },
                { displayName: 'Two\'s Complement', name:   'PDMWFF3_TWOS_COMPLEMENT' }
            ]
        },
        {
            name        : "outputAlignment",
            displayName : "Output Sample Alignment",
            description : 'Alignment of the PCM sample within the 32-bit DMA word',
            longDescription:
                '**Right-aligned (default):** Sample occupies the LSBs of the 32-bit word. ' +
                'Compatible with standard audio pipelines.\n\n' +
                '**Left-aligned:** MSB of the sample is placed at bit 31 of the DMA word. ' +
                'Required by some DSP pipelines that expect MSB-first data without post-processing.',
            default     : 'PDM_ALIGN_RIGHT',
            options     : [
                { displayName: 'Right-aligned (LSB)', name: 'PDM_ALIGN_RIGHT' },
                { displayName: 'Left-aligned  (MSB)', name: 'PDM_ALIGN_LEFT'  }
            ]
        },
        /* Channel Mode selection */ 
        {
            name        : "channelMode",
            displayName : "Channel Mode",
            description : 'Select PDM channel configuration mode',
            longDescription:
                'MONO: Single channel using Channel 0 only.\n\n' +
                'STEREO: Two channels using same data pin, ' +
                'sampled on opposite clock edges (ex: L=rising, R=falling).\n\n' +
                'DUAL MONO: Two independent mono mics on separate data pins.',
            default     : 'PDM_CHANNEL_MONO',
            options     : [
                { displayName: 'Mono (Single Channel)', name: 'PDM_CHANNEL_MONO' },
                { displayName: 'Stereo (Dual Channel, Same DATA line)', name: 'PDM_CHANNEL_STEREO' },
                { displayName: 'Dual Mono (Dual Channel, Diffrent DATA lines)', name: 'PDM_CHANNEL_DUAL_MONO' }
            ],
            onChange    : updateChannelConfig
        },
        /* Clock edge selection per channel */
        {
            name        : "channel0Edge",
            displayName : "Channel 0 Clock Edge",
            description : 'Clock edge for sampling Channel 0 data',
            longDescription: 'Stereo microphones require opposite clock edges: ' +
                           'if Channel 0 uses Rising, Channel 1 must use Falling',
            default     : 'PDM_EDGE_RISING',
            options     : [
                { displayName: 'Rising Edge', name: 'PDM_EDGE_RISING' },
                { displayName: 'Falling Edge', name: 'PDM_EDGE_FALLING' }
            ],
            onChange    : updateChannel1Edge
        },
        {
            name        : "channel1Edge",
            displayName : "Channel 1 Clock Edge",
            description : 'Clock edge for sampling Channel 1 data (auto-configured based on channel mode)',
            default     : 'PDM_EDGE_FALLING',
            options     : [
                { displayName: 'Rising Edge',  name: 'PDM_EDGE_RISING'  },
                { displayName: 'Falling Edge', name: 'PDM_EDGE_FALLING' }
            ],
            readOnly    : true  /*  Automatically set based on 
                                 *channel0Edge and channelMode 
                                 */
        },
        /* Data input pin selection per channel */ 
        {
            name        : "channel0Input",
            displayName : "Channel 0 Input Source",
            description : 'Select the input source for Channel 0',
            longDescription:
                'STEREO: Both channels read from the same data pin.\n' +
                'DUAL MONO: Each channel reads from a different data pin.\n' +
                'SDM (Sigma-Delta Modulator): Routes the on-chip SDM output into Channel 0. ' +
                'Used for loopback testing without an external microphone.',
            default     : 'PDM_INPUT_DATA0',
            options     : [
                { displayName: 'DATA0 Pin',              name: 'PDM_INPUT_DATA0' },
                { displayName: 'DATA1 Pin',              name: 'PDM_INPUT_DATA1' },
                { displayName: 'SDM (on-chip loopback)', name: 'PDM_INPUT_SDM'   }
            ],
            onChange    : updateChannel1Input
        },
        {
            name        : "channel1Input",
            displayName : "Channel 1 Input Source",
            description : 'Input source for Channel 1 (auto-configured from Channel 0 and channel mode)',
            longDescription:
                'This field is set automatically and is read-only.\n\n' +
                '- **Channel 0 = SDM**: Channel 1 is also set to SDM.\n' +
                '- **Channel 0 = DATA pin, STEREO**: Channel 1 mirrors the same DATA pin.\n' +
                '- **Channel 0 = DATA pin, DUAL MONO / MONO**: Channel 1 is set to the opposite DATA pin.',
            default     : 'PDM_INPUT_DATA1',
            options     : [
                { displayName: 'DATA0 Pin',              name: 'PDM_INPUT_DATA0' },
                { displayName: 'DATA1 Pin',              name: 'PDM_INPUT_DATA1' },
                { displayName: 'SDM (on-chip loopback)', name: 'PDM_INPUT_SDM'   }
            ],
            readOnly    : true  /* Automatically set based on channel0Input
                                 * and channelMode
                                 */  
        },
        /* DMA and FIFO tuning */
        {
            name        : "dmaWordSize",
            displayName : "DMA Word Size",
            description : "Width of each DMA transfer word from the PDM FIFO.",
            longDescription:
                'Controls the width of each individual DMA read from the PDM FIFO data ' +
                'register (FIFODATA). All PDM sample data is 32-bit aligned in the FIFO ' +
                'regardless of PCM width, so **DMAWFF3_WORD_SIZE_4B (4 bytes) is recommended**',
            default     : 'DMAWFF3_WORD_SIZE_4B',
            options     : [
                { displayName: '1 Byte', name: 'DMAWFF3_WORD_SIZE_1B' },
                { displayName: '2 Bytes', name: 'DMAWFF3_WORD_SIZE_2B' },
                { displayName: '4 Bytes', name: 'DMAWFF3_WORD_SIZE_4B' }
            ]
        },
        {
            name        : "dmaBlockSize",
            displayName : "DMA Block Size",
            description : "Number of words transferred per DMA trigger event.",
            longDescription:
                'Sets the number of words the DMA transfers in one burst each time the ' +
                'FIFO trigger level is reached. A value of **1** triggers the DMA on every ' +
                'FIFO threshold crossing, which minimises latency at the cost of more ' +
                'frequent DMA interrupts.\n\n' +
                'Larger values batch multiple FIFO threshold events into one DMA transfer, ' +
                'reducing interrupt overhead but increasing the minimum buffer fill time. ' +
                'Must be at least 1.',
            default     : 1
        },
        {
            name        : "fifoTriggerLevel",
            displayName : "FIFO Trigger Level",
            description : "Samples in FIFO before DMA is triggered.",
            longDescription:
                'Sets how many samples must accumulate in the PDM FIFO before a DMA ' +
                'transfer is triggered (FIFOCTL2.TRGLVL). Lower values reduce audio ' +
                'capture latency; higher values reduce DMA interrupt frequency.\n\n' +
                '**Note:** The FIFO depth is shared between channels. When using Stereo ' +
                'or Dual-Mono mode, effective per-channel depth is halved. Do not set ' +
                'the trigger level higher than the available per-channel FIFO depth or ' +
                'overflow errors will occur.\n\n' +
                'Valid values: 1 to 12 samples.',
            default     : 'PDM_FIFO_LEVEL_2',
            options     : [
                { displayName:  '1 sample',          name: 'PDM_FIFO_LEVEL_1'  },
                { displayName:  '2 samples',         name: 'PDM_FIFO_LEVEL_2'  },
                { displayName:  '3 samples',         name: 'PDM_FIFO_LEVEL_3'  },
                { displayName:  '4 samples',         name: 'PDM_FIFO_LEVEL_4'  },
                { displayName:  '5 samples',         name: 'PDM_FIFO_LEVEL_5'  },
                { displayName:  '6 samples',         name: 'PDM_FIFO_LEVEL_6'  },
                { displayName:  '7 samples',         name: 'PDM_FIFO_LEVEL_7'  },
                { displayName:  '8 samples',         name: 'PDM_FIFO_LEVEL_8'  },
                { displayName:  '9 samples',         name: 'PDM_FIFO_LEVEL_9'  },
                { displayName: '10 samples',         name: 'PDM_FIFO_LEVEL_10' },
                { displayName: '11 samples',         name: 'PDM_FIFO_LEVEL_11' },
                { displayName: '12 samples',         name: 'PDM_FIFO_LEVEL_12' }
            ]
        },
        /* Decimation and CIC filter configuration */ 
        {
            name        : "decimation",
            displayName : "Decimation (OSR)",
            description : "Oversampling ratio for PDM-to-PCM conversion. BCLK = samplingRate x decimation.",
            longDescription:
                'Sets the oversampling ratio (OSR) used by the CIC filter. ' +
                'The BCLK frequency output to the microphone is:\n\n' +
                '**BCLK (Hz) = Sampling Rate (Hz) × Decimation**\n\n' +
                'Consult **TRM Table 23-2** for valid combinations of Decimation, ' +
'![an offline image](../source/ti/drivers/.meta/pdm/images/Table_23_2.jpg "Table 23-2")',
            default     : 64,
            hidden      : false
        },
        {
            name        : "cicOrder",
            displayName : "CIC Filter Order",
            description : "CIC filter order for PDM-to-PCM conversion. Higher order improves alias rejection.",
            longDescription:`Selects the order of the Cascaded Integrator-Comb (CIC) filter used 
                for PDM-to-PCM decimation. Higher filter order provides better 
                stopband attenuation and alias rejection at the cost of increased 
                group delay (latency).
                Refer Table 23-2 to select CIC order in reference to Decimation and PCM sample width             
![an offline image](../source/ti/drivers/.meta/pdm/images/Table_23_2.jpg "Test")`,
            default     : 'PDM_CIC_ORDER_2',
            options     : [
                { displayName: 'SINC1',                 name: 'PDM_CIC_ORDER_1' },
                { displayName: 'SINC2',                 name: 'PDM_CIC_ORDER_2' },
                { displayName: 'SINC3',                 name: 'PDM_CIC_ORDER_3' },
                { displayName: 'SINC4',                 name: 'PDM_CIC_ORDER_4' }
            ]
        },
        /* AGC Configuration */ 
        {
            name        : "enableAGC",
            displayName : "Enable AGC",
            description : 'Enable hardware Automatic Gain Control (AGC)',
            longDescription:
                'Enables the hardware AGC accelerators that calculate statistical values ' +
                'useful for audio processing and automatic gain control algorithms.\n\n' +
                'When enabled, the hardware continuously updates:\n' +
                '- **Average Value**: Mean amplitude of audio samples\n' +
                '- **Peak Value**: Maximum amplitude detected\n' +
                '- **Average Power**: Mean squared amplitude (audio power)\n\n' +
                'These values can be read using PDM_getAverageValue(), PDM_getPeakValue(), ' +
                'and PDM_getAveragePower() APIs during streaming.',
            default     : false,
            onChange    : onEnableAGCChange
        },
        {
            name        : "agcScale",
            displayName : "AGC Alpha Value",
            description : 'AGC averaging window scale factor',
            longDescription:
                'Controls how much past affect to the AGC values.\n\n' +
                'A smaller denominator (e.g. 1/8) means faster response to level changes.\n' +
                'A larger denominator (e.g. 1/1024) means smoother, slower tracking.\n\n' +
                'Only active when Enable AGC is checked.',
            hidden      : true,
            default     : 'PDMWFF3_AGC_SCALE_1_1024',
            options     : [
                { displayName: '1/8   (fastest response)', name: 'PDMWFF3_AGC_SCALE_1_8'    },
                { displayName: '1/16',                     name: 'PDMWFF3_AGC_SCALE_1_16'   },
                { displayName: '1/32',                     name: 'PDMWFF3_AGC_SCALE_1_32'   },
                { displayName: '1/64',                     name: 'PDMWFF3_AGC_SCALE_1_64'   },
                { displayName: '1/128',                    name: 'PDMWFF3_AGC_SCALE_1_128'  },
                { displayName: '1/256',                    name: 'PDMWFF3_AGC_SCALE_1_256'  },
                { displayName: '1/512',                    name: 'PDMWFF3_AGC_SCALE_1_512'  },
                { displayName: '1/1024 (slowest response)',name: 'PDMWFF3_AGC_SCALE_1_1024' }
            ]
        },
        {
            name        : "emuFreeRun",
            displayName : "EMUFreeRun",
            description : 'Keep PDM peripheral running when the debugger halts the CPU',
            longDescription:
                'Controls the EMU register HALT field.\n\n' +
                '**Disabled (default):** The PDM peripheral freezes when the debugger ' +
                'suspends the CPU. The FIFO overflows at every breakpoint, triggering ' +
                'spurious PDM_OVERFLOW_ERROR callbacks and making real-time audio ' +
                'debugging impractical.\n\n' +
                '**Enabled:** The peripheral continues capturing data through debugger ' +
                'halts. Use this when debugging audio code so breakpoints do not ' +
                'corrupt the audio stream. Disable it for production builds.',
            default     : false
        }

    ],

    pinmuxRequirements: pinmuxRequirements,
    validate: validate,

    templates: {
        boardh: "/ti/drivers/pdm/PDM.Board.h.xdt",
        boardc: "/ti/drivers/pdm/PDMWFF3.Board.c.xdt"
    },

    /* PIN instances */
    moduleInstances: moduleInstances,

    _getPinResources: _getPinResources
};

/*
 *  ======== _getPinResources ========
 */
function _getPinResources(inst)
{
    let pin = "";
    let data0Pin;
    let data1Pin;
    let bclkPin;

    if(inst.pdm.Data0Pin){
        data0Pin = inst.pdm.Data0Pin.$solution.devicePinName.replace("_", "");
        pin += "\nDATA0: " + data0Pin;
    }

    if(inst.pdm.Data1Pin){
        data1Pin = inst.pdm.Data1Pin.$solution.devicePinName.replace("_", "");
        pin += "\nDATA1: " + data1Pin;
    }

    if(inst.pdm.BCLKPin){
        bclkPin = inst.pdm.BCLKPin.$solution.devicePinName.replace("_", "");
        pin += "\nBCLK: " + bclkPin;
    }

    return (pin);
}

/*
 *  ======== pinmuxRequirements ========
 *  Return peripheral pin requirements as a function of config
 */
function pinmuxRequirements(inst)
{
    let interfaceName = "PDM";

    let pdm = {
        name: "pdm",
        displayName: "PDM Peripheral",
        interfaceName: interfaceName,
        resources: [
            {
                name: "Data0Pin",
                displayName: "Data0 Pin",
                description: "PDM Data0 Input pin",
                interfaceNames: ["DATA0"]
            },
            {
                name: "Data1Pin",
                displayName: "Data1 Pin",
                description: "PDM Data1 Input pin",
                interfaceNames: ["DATA1"]
            },
            {
                name: "BCLKPin",
                displayName: "BCLK Pin",
                description: "PDM BCLK Output pin",
                interfaceNames: ["BCLK"]
            },
            {
                name: "DmaChannel",
                displayName: "DMA Channel",
                description: "Selects DMA Channel for PDM IP",
                interfaceNames: ["DMA_PDM"]
            }
        ]
    };
    return ([pdm]);
}

/*
 *  ======== moduleInstances ========
 *  returns PIN instances
 */
function moduleInstances(inst)
{
    let pinInstances = new Array();

    pinInstances.push(
        {
            name: "data0PinInstance",
            displayName: "PDM Data0 input pin",
            moduleName: "/ti/drivers/GPIO",
            collapsed: true,
            requiredArgs: {
                parentInterfaceName: "pdm",
                parentSignalName: "Data0Pin",
                parentSignalDisplayName: "DATA0 Pin"
            },
            args: {
                $name: "CONFIG_GPIO_PDM_DATA0",
                mode: "Input"
            }
        }
    );
    pinInstances.push(
        {
            name: "data1PinInstance",
            displayName: "PDM Data1 input pin",
            moduleName: "/ti/drivers/GPIO",
            collapsed: true,
            requiredArgs: {
                parentInterfaceName: "pdm",
                parentSignalName: "Data1Pin",
                parentSignalDisplayName: "DATA1 Pin"
            },
            args: {
                $name: "CONFIG_GPIO_PDM_DATA1",
                mode: "Input"
            }
        }
    );
    pinInstances.push(
        {
            name: "bclkPinInstance",
            displayName: "PDM BCLK Output pin",
            moduleName: "/ti/drivers/GPIO",
            collapsed: true,
            requiredArgs: {
                parentInterfaceName: "pdm",
                parentSignalName: "BCLKPin",
                parentSignalDisplayName: "BCLK Pin"
            },
            args: {
                $name: "CONFIG_GPIO_PDM_BCLK",
                mode: "Output"
            }
        }
    );
    return (pinInstances);
}

/*
 *  ======== onInputDataFormatChange ========
 *  Handle input data format changes - enforce Manchester constraints
 */
function onInputDataFormatChange(inst, ui)
{
    if (inst.inputDataFormat === 'PDMWFF3_MANCHESTER_ENCODED') {
        /* Manchester mode only supports MONO - auto-switch */
        inst.channelMode = 'PDM_CHANNEL_MONO';

        /* Manchester mode requires fixed OSR=16 - lock decimation */
        inst.decimation = 16;
        ui.decimation.readOnly = true;
    }
    else {
        /* Restore decimation to user-editable for non-Manchester modes */
        ui.decimation.readOnly = false;
    }
}

/*
 *  ======== updateChannelConfig ========
 *  Update channel configuration based on selected channel mode.
 *  Delegates channel 1 input selection to updateChannel1Input so both
 *  paths share the same SDM-mirroring / DATA-pin logic.
 */
function updateChannelConfig(inst, ui)
{
    /* Reuse the unified channel 1 input logic */
    updateChannel1Input(inst, ui);

    /* Update Channel 1 edge (always opposite of Channel 0) */
    if (inst.channel0Edge === 'PDM_EDGE_RISING') {
        inst.channel1Edge = 'PDM_EDGE_FALLING';
    }
    else {
        inst.channel1Edge = 'PDM_EDGE_RISING';
    }
}

/*
 *  ======== updateChannel1Edge ========
 *  Automatically set Channel 1 edge to opposite of Channel 0
 */
function updateChannel1Edge(inst, ui)
{
    /* Channel 1 always uses opposite edge */
    if (inst.channel0Edge === 'PDM_EDGE_RISING') {
        inst.channel1Edge = 'PDM_EDGE_FALLING';
    }
    else {
        inst.channel1Edge = 'PDM_EDGE_RISING';
    }
}

/*
 *  ======== updateChannel1Input ========
 *  Automatically set Channel 1 input based on Channel 0 selection 
 *  and channel mode.
 *
 *  Rules:
 *  - If Channel 0 is SDM, Channel 1 is automatically set to SDM as well.
 *  - If Channel 0 is a DATA pin, Channel 1 must also be a DATA pin:
 *      STEREO   : same DATA pin as Channel 0.
 *      DUAL_MONO: the opposite DATA pin from Channel 0.
 *      MONO     : the opposite DATA pin (Channel 1 unused but kept consistent).
 */
function updateChannel1Input(inst, ui)
{
    if (inst.channel0Input === 'PDM_INPUT_SDM') {
        /* SDM selected on Channel 0 — mirror to Channel 1 automatically */
        inst.channel1Input = 'PDM_INPUT_SDM';
    }
    else if (inst.channelMode === 'PDM_CHANNEL_STEREO') {
        /* STEREO: both channels read from the same DATA pin */
        inst.channel1Input = inst.channel0Input;
    }
    else {
        /* DUAL_MONO or MONO: Channel 1 uses the opposite DATA pin */
        if (inst.channel0Input === 'PDM_INPUT_DATA0') {
            inst.channel1Input = 'PDM_INPUT_DATA1';
        }
        else {
            inst.channel1Input = 'PDM_INPUT_DATA0';
        }
    }
}

/*
 *  ======== onEnableAGCChange ========
 *  Show or hide the AGC alpha value dropdown based on enableAGC toggle
 */
function onEnableAGCChange(inst, ui)
{
    ui.agcScale.hidden = !inst.enableAGC;
    if (!inst.enableAGC)
    {
        inst.agcScale = 'PDMWFF3_AGC_SCALE_1_64';
    }
}

/*
 *  ======== validate ========
 *  Validate configuration and report issues based on channel mode
 */
function validate(inst, validation)
{
    /* SDM bypasses all DATA-pin pairing rules — it is an on-chip loopback
     * source used for testing.  Pin-pairing constraints only apply when at
     * least one channel is connected to an external DATA line.
     */
    let usingSDM = (inst.channel0Input === 'PDM_INPUT_SDM' ||
                    inst.channel1Input === 'PDM_INPUT_SDM');

    if (inst.channelMode === 'PDM_CHANNEL_STEREO' && !usingSDM) {
        /* STEREO mode validation (DATA pins only) */

        /* Channels must use opposite clock edges */
        if (inst.channel0Edge === inst.channel1Edge) {
            validation.logError(
                'STEREO mode requires opposite clock edges for Channel 0 and Channel 1. ' +
                'One channel samples on rising edge, the other on falling edge.',
                inst, ['channel0Edge', 'channel1Edge']
            );
        }

        /* Both channels must read from the same DATA pin */
        if (inst.channel0Input !== inst.channel1Input) {
            validation.logError(
                'STEREO mode requires both channels to read from the same data pin. ' +
                'A stereo PDM microphone outputs both channels on a single data line.',
                inst, ['channel0Input', 'channel1Input']
            );
        }
    }
    else if (inst.channelMode === 'PDM_CHANNEL_DUAL_MONO' && !usingSDM) {
        /* DUAL_MONO mode validation (DATA pins only) */

        /* Each channel must read from a different DATA pin */
        if (inst.channel0Input === inst.channel1Input) {
            validation.logError(
                'DUAL MONO mode requires each channel to read from a different data pin. ' +
                'Each mono microphone should be connected to a separate data line.',
                inst, ['channel0Input', 'channel1Input']
            );
        }
    }
    /* MONO mode: no channel 1 validation needed.
     * SDM mode: no DATA-pin pairing validation needed — SDM is a loopback
     * test path and both channels sharing the same SDM source is intentional.
     */

    /* Manchester mode validation */
    if (inst.inputDataFormat === 'PDMWFF3_MANCHESTER_ENCODED') {
        /* Manchester only supports MONO mode */
        if (inst.channelMode !== 'PDM_CHANNEL_MONO') {
            validation.logError(
                'Manchester mode only supports Mono (single channel). ' +
                'Hardware limitation: Only Channel 0 is available in Manchester decoding mode.',
                inst, ['inputDataFormat', 'channelMode']
            );
        }

        /* Inform user about fixed OSR and CIC constraints */
        validation.logInfo(
            'Manchester mode uses fixed OSR=16. ' +
            'For 8-bit PCM: SINC2 filter is used. For 16-bit PCM: SINC4 filter is used. ' +
            '24-bit PCM is not supported in Manchester mode.',
            inst, 'inputDataFormat'
        );
    }
}

/*
 *  ======== extend ========
 */
function extend(base) {
    /* display which driver implementation can be used */
    base = Common.addImplementationConfig(base, "PDM", null,
        [{ name: "PDMWFF3" }], null);

    /* merge and overwrite base module attributes */
    let result = Object.assign({}, base, devSpecific);

    /* concatenate device-specific configs */
    result.config = (base.config || []).concat(devSpecific.config);

    return (result);
}

/*
 *  ======== exports ========
 *  Export device-specific extensions to base exports
 */
exports = {
    /* required function, called by base PDM module */
    extend: extend
};
