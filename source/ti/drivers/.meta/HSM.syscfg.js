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
 *  ======== HSM.syscfg.js ========
 *  Hardware Security Module (HSM) driver top-level module.
 *
 *  This module is auto-included by CryptoBoard when any HSM-backed crypto
 *  driver is used on CC35xx. It delegates to the device-specific
 *  implementation for hardware-specific configuration (e.g. PSRAM bounce
 *  buffer sizes on CC35xx).
 */

"use strict";

let CryptoCommon = system.getScript("/ti/drivers/CryptoCommon.syscfg.js");

/*
 *  ======== base ========
 *  Base HSM module — device-independent properties.
 */
let base = {
    displayName  : "HSM",
    description  : "Hardware Security Module (HSM) driver",
    longDescription:
        "The HSM module provides shared configuration for the Hardware " +
        "Security Module.",

    /* Static-only module: no per-instance configuration. */
    moduleStatic : {
        config : []
    }
};

/* get family-specific HSM module */
let family = CryptoCommon.device2Family(system.deviceData, "HSM");
let devHSM = system.getScript("/ti/drivers/cryptoutils/hsm/HSM" + family);
exports = devHSM.extend(base);
