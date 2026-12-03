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
 *  ======== SHA3.syscfg.js ========
 *  Secure Hash Algorithm
 */

"use strict";

/* get Common /ti/drivers utility functions */
let Common = system.getScript("/ti/drivers/Common.js");
let CryptoCommon = system.getScript("/ti/drivers/CryptoCommon.syscfg.js");

/* get /ti/drivers family name from device object */
let family = CryptoCommon.device2Family(system.deviceData, "SHA3");

let intPriority = Common.newIntPri()[0];
intPriority.displayName = "Crypto peripheral interrupt priority";

let swiPriority = Common.newSwiPri();
swiPriority.displayName = "Crypto interrupt Swi handler priority";

let config = [];

/* get device ID */
let deviceId = system.deviceData.deviceId;

/*
 *  ======== base ========
 *  Define the base SHA3 properties and methods
 */
let base = {
    displayName         : "SHA3",
    description         : "Secure Hash Algorithm (SHA3) Driver",
    longDescription     : `
The [__SHA3 driver__][1] provides access to the
SHA3 family of cryptographic hashes that map an
input of arbitrary length to a fixed-length output
with negligible probability of collision.

* [Usage Synopsis][2]
* [Examples][3]
* [Configuration Options][4]

[1]: /secure_drivers/doxygen/html/_s_h_a3_8h.html#details "C API reference"
[2]: /secure_drivers/doxygen/html/_s_h_a3_8h.html#ti_drivers_SHA3_Synopsis "Basic C usage summary"
[3]: /secure_drivers/doxygen/html/_s_h_a3_8h.html#ti_drivers_SHA3_Examples "C usage examples"
[4]: /secure_drivers/syscfg/html/ConfigDoc.html#SHA3_Configuration_Options "Configuration options reference"
`,
    defaultInstanceName : "CONFIG_SHA3_",
    config              : Common.addNameConfig(config, "/ti/drivers/SHA3", "CONFIG_SHA3_"),
    modules: (inst) => {
        let forcedModules = ["Board", "Power", "CryptoBoard"];

        if (deviceId.match(/CC3(5|7)/)) {
            /* HSM library requires Key Store module */
            forcedModules.push("CryptoKeyKeyStore_PSA");
        }

        return Common.autoForceModules(forcedModules)();
    }
};

/* get family-specific SHA3 module */
let devSHA3 = system.getScript("/ti/drivers/sha3/SHA3" + family);
exports = devSHA3.extend(base);
