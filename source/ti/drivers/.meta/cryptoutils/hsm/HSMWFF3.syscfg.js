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
 *  ======== HSMWFF3.syscfg.js ========
 *  WFF3 device-specific extensions to the HSM module.
 *
 *  Adds external-memory bounce buffer configuration. Buffers are enabled per
 *  external memory type (PSRAM, external flash) that the application intends
 *  to use with crypto drivers. PSRAM presence is derived from the Mem_cfg
 *  module (psram_type). Mem_cfg is a required dependency of this module.
 */

"use strict";

let Common = system.getScript("/ti/drivers/Common.js");

/* Minimum sizes imposed by protocol constants */
const AES_BLOCK_SIZE                = 16;
const SHA2_BLOCK_SIZE_MAX           = 128; /* SHA2_BLOCK_SIZE_BYTES_512 */
const SHA3_BLOCK_SIZE_MAX           = 144; /* SHA3_BLOCK_SIZE_BYTES_224 (largest SHA3 rate) */
const EDDSA_INPUT_BOUNCE_MIN        = 384; /* 2*SHA512_BLOCK_SIZE(256) + max alignment remainder(127) + 1 */
/*
 * Aux bounce buffer minimum sizes when the driver object is in external memory:
 *   EDDSA_COMPONENT_VECTOR_LENGTH_BYTES = 72
 *     EdDSA verify: stageAux(object->signature, 72)
 *   ECDSAXXF3HSM_COMPONENT_VECTOR_LENGTH = 144
 *     = HSM_SIGNATURE_VCOUNT(2) * HSM_ASYM_DATA_SIZE_VWB(521 bits)
 *     = 2 * (HSM_ASYM_DATA_VHEADER(4) + HSM_WORD_LENGTH(4) * ceil(521/32)(17))
 *     = 2 * 72 = 144
 *     ECDSA verify: stageAux(object->signature, signSize <= 144)
 *
 * Output bounce buffer minimum sizes when the driver object is in external memory:
 *   EdDSA sign/genPubKey: stageOutput(object->signature, 72)
 *   ECDSA sign:           stageOutput(object->signature, signSize <= 144)
 */
const EDDSA_COMPONENT_VECTOR_LENGTH = 72;  /* EDDSA_COMPONENT_VECTOR_LENGTH_BYTES */
const ECDSA_COMPONENT_VECTOR_LENGTH = 144; /* ECDSAXXF3HSM_COMPONENT_VECTOR_LENGTH */
const ECDH_COMPONENT_VECTOR_LENGTH  = 144; /* ECDH_COMPONENT_VECTOR_LENGTH */
const TRNG_RAW_RNG_BLOCK_SIZE       = 256; /* HSM_RAW_RNG_BLOCK_SIZE: one raw entropy block */
/*
 * ECIES-WRAP ciphertext = ceil(plaintextLen / 8) * 8 + 8 (AES-KWP).
 * Max plaintext is ECIESXXF3HSM_MAX_PLAINTEXT_SIZE = 1016, giving max
 * ciphertext 1024. This applies to both the output bounce (encrypt) and the
 * input bounce (decrypt).
 */
const ECIES_MAX_CIPHERTEXT_SIZE     = 1024; /* AES-KWP output for 1016-byte plaintext */

/* Updated by onModuleChanged when Mem_cfg loads. */
let psramPresent = false;

/*
 *  ======== onChangeExternalMemory ========
 *  Show/hide buffer size and PSRAM fields based on memory type availability
 *  and user selections.
 */
function onChangeExternalMemory(inst, ui)
{
    ui.usePsramWithCrypto.hidden = !psramPresent;

    let needInputAndAux = inst.usePsramWithCrypto || inst.useFlashWithCrypto;
    let needOutput      = psramPresent && inst.usePsramWithCrypto;
    ui.inputBounceSize.hidden  = !needInputAndAux;
    ui.auxBounceSize.hidden    = !needInputAndAux;
    ui.outputBounceSize.hidden = !needOutput;
}

/*
 *  ======== onModuleChanged ========
 *  Track PSRAM presence from Mem_cfg and refresh UI visibility.
 */
function onModuleChanged(inst, depInst, moduleName)
{
    if (moduleName === "/ti/memoryconfig/MemoryConfigurator/Mem_cfg") {
        psramPresent = depInst && (depInst.psram_type !== "NO_PSRAM");
        onChangeExternalMemory(inst, inst.$uiState);
    }
}

/*
 *  ======== validate ========
 */
function validate(inst, report)
{
    let needInputAux = inst.usePsramWithCrypto || inst.useFlashWithCrypto;

    if (needInputAux) {
        let inputSize = inst.inputBounceSize;
        if (inputSize < AES_BLOCK_SIZE) {
            report.logError("Must be >= " + AES_BLOCK_SIZE + " (one AES block).",
                            inst, "inputBounceSize");
        }
        if (inputSize < SHA2_BLOCK_SIZE_MAX) {
            report.logWarning("Values below " + SHA2_BLOCK_SIZE_MAX +
                              " B will cause SHA2 operations to fail if the SHA2 driver " +
                              "object (SHA2_Config.object) is placed in external memory. " +
                              "Safe if all driver objects are in internal RAM.",
                              inst, "inputBounceSize");
        }
        if (inputSize < SHA3_BLOCK_SIZE_MAX) {
            report.logWarning("Values below " + SHA3_BLOCK_SIZE_MAX +
                              " B will cause SHA3 operations to fail if the SHA3 driver " +
                              "object (SHA3_Config.object) is placed in external memory. " +
                              "Safe if all driver objects are in internal RAM.",
                              inst, "inputBounceSize");
        }
        if (inputSize < EDDSA_INPUT_BOUNCE_MIN) {
            report.logWarning("Values below " + EDDSA_INPUT_BOUNCE_MIN +
                              " B will cause EdDSA sign/verify to fail if the message is " +
                              "in external memory." +
                              "Safe if all messages are in internal RAM.",
                              inst, "inputBounceSize");
        }
        if (inputSize < ECDH_COMPONENT_VECTOR_LENGTH) {
            report.logWarning("Values below " + ECDH_COMPONENT_VECTOR_LENGTH +
                              " B will cause ECDH_construct()/ECDH_open() to return NULL " +
                              "if the ECDH driver object is placed in external memory. " +
                              "Safe if all driver objects are in internal RAM.",
                              inst, "inputBounceSize");
        }
        if (inputSize < ECIES_MAX_CIPHERTEXT_SIZE) {
            report.logWarning("Values below " + ECIES_MAX_CIPHERTEXT_SIZE +
                              " B will cause ECIES decrypt to fail if the ciphertext input " +
                              "is in external memory and the plaintext exceeds " +
                              (inputSize - 8) + " bytes. The required size is " +
                              "ceil(plaintextLen / 8) * 8 + 8 (AES-KWP ciphertext length). " +
                              "Safe if the ciphertext buffer is in internal RAM.",
                              inst, "inputBounceSize");
        }

        let aux = inst.auxBounceSize;
        if (aux < AES_BLOCK_SIZE) {
            report.logError("Must be >= " + AES_BLOCK_SIZE + " (one AES block).",
                            inst, "auxBounceSize");
        }
        if (aux < EDDSA_COMPONENT_VECTOR_LENGTH) {
            report.logWarning("Values below " + EDDSA_COMPONENT_VECTOR_LENGTH +
                              " B will cause EdDSA verify to fail if the EdDSA driver " +
                              "object is placed in external memory. " +
                              "Safe if all driver objects are in internal RAM.",
                              inst, "auxBounceSize");
        }
        if (aux < ECDSA_COMPONENT_VECTOR_LENGTH) {
            report.logWarning("Values below " + ECDSA_COMPONENT_VECTOR_LENGTH +
                              " B will cause ECDSA verify to fail if the ECDSA driver " +
                              "object is placed in external memory. " +
                              "Safe if all driver objects are in internal RAM.",
                              inst, "auxBounceSize");
        }
    }

    if (psramPresent && inst.usePsramWithCrypto) {
        let outputSize = inst.outputBounceSize;
        if (outputSize < AES_BLOCK_SIZE) {
            report.logError("Must be >= " + AES_BLOCK_SIZE + " (one AES block).",
                            inst, "outputBounceSize");
        }
        if (outputSize < EDDSA_COMPONENT_VECTOR_LENGTH) {
            report.logWarning("Values below " + EDDSA_COMPONENT_VECTOR_LENGTH +
                              " B will cause EdDSA sign/generatePublicKey to fail if the " +
                              "driver object is placed in external memory. " +
                              "Safe if all driver objects are in internal RAM.",
                              inst, "outputBounceSize");
        }
        if (outputSize < ECDSA_COMPONENT_VECTOR_LENGTH) {
            report.logWarning("Values below " + ECDSA_COMPONENT_VECTOR_LENGTH +
                              " B will cause ECDSA sign operations to fail if the " +
                              "driver object is placed in external memory. " +
                              "Safe if all driver objects are in internal RAM.",
                              inst, "outputBounceSize");
        }
        if (outputSize < ECDH_COMPONENT_VECTOR_LENGTH) {
            report.logWarning("Values below " + ECDH_COMPONENT_VECTOR_LENGTH +
                              " B will cause ECDH_construct()/ECDH_open() to return NULL " +
                              "if the ECDH driver object is placed in external memory. " +
                              "Safe if all driver objects are in internal RAM.",
                              inst, "outputBounceSize");
        }
        if (outputSize < TRNG_RAW_RNG_BLOCK_SIZE) {
            report.logWarning("Values below " + TRNG_RAW_RNG_BLOCK_SIZE +
                              " B will cause TRNG getRandomBytes/generateKey/generateEntropy " +
                              "to fail when the output buffer is in PSRAM. Sub-256-byte requests " +
                              "write to an internal driver pool placed in internal RAM and are " +
                              "not affected by this constraint.",
                              inst, "outputBounceSize");
        }
        if (outputSize < ECIES_MAX_CIPHERTEXT_SIZE) {
            report.logWarning("Values below " + ECIES_MAX_CIPHERTEXT_SIZE +
                              " B will cause ECIES encrypt to fail if the output buffer is in " +
                              "PSRAM and the plaintext exceeds " + (outputSize - 8) + " bytes. " +
                              "The required size is ceil(plaintextLen / 8) * 8 + 8 " +
                              "(AES-KWP ciphertext length). " +
                              "Safe if the ECIES output buffer is in internal RAM.",
                              inst, "outputBounceSize");
        }
    }
}

/*
 *  ======== devSpecific ========
 *  Device-specific extensions for CC35xx
 */
let devSpecific = {
    moduleStatic: {
        config: [
            {
                displayName : "External Memory Bounce Buffers",
                description : "Internal-RAM buffers used to relay data between external " +
                              "memory and the HSM, which cannot access PSRAM or external " +
                              "flash directly.",
                collapsed   : false,
                config: [
                    {
                        name        : "usePsramWithCrypto",
                        displayName : "Use PSRAM With Crypto Drivers",
                        description : "Allocates input, output, and aux bounce buffers " +
                                      "for crypto operations where data buffers or driver " +
                                      "objects reside in PSRAM.",
                        longDescription :
                            "Enable when any crypto driver call may pass buffers that " +
                            "reside in PSRAM, or when any crypto driver object " +
                            "(e.g. SHA2_Config.object) is placed in PSRAM. Generates input, " +
                            "output, and aux bounce buffers. The output buffer is only " +
                            "needed for PSRAM since writing results back to " +
                            "flash is not supported.",
                        default  : true,
                        hidden   : true,
                        onChange : onChangeExternalMemory
                    },
                    {
                        name        : "useFlashWithCrypto",
                        displayName : "Use Flash With Crypto Drivers",
                        description : "Allocates input and aux bounce buffers for crypto " +
                                      "operations on data in flash. Output to " +
                                      "flash is not supported.",
                        longDescription :
                            "Enable when any crypto driver call may pass input buffers " +
                            "that reside in flash. Generates input and aux bounce " +
                            "buffers. If PSRAM is also enabled the same buffers are shared.",
                        default  : true,
                        onChange : onChangeExternalMemory
                    },
                    {
                        name        : "inputBounceSize",
                        displayName : "Input Bounce Buffer Size (bytes)",
                        description : "Size of the buffer used to stage input data from " +
                                      "external memory (PSRAM or flash) into internal RAM " +
                                      "for HSM access.",
                        longDescription :
                            "Must be at least 16 bytes (one AES block). At least 128 bytes " +
                            "if any SHA2 driver object may be in external memory. At least " +
                            "96 bytes if EdDSA operations are used with a driver object in " +
                            "external memory. At least 144 bytes if ECDH operations are used " +
                            "with a driver object in external memory. At least 1024 bytes if " +
                            "ECIES decrypt is used with the ciphertext input in external memory " +
                            "(for maximum plaintext size; smaller plaintexts need " +
                            "ceil(plaintextLen/8)*8 + 8 bytes). Larger values reduce " +
                            "XMEM copy frequency at the cost of SRAM.",
                        default : 4096,
                        hidden  : true
                    },
                    {
                        name        : "outputBounceSize",
                        displayName : "Output Bounce Buffer Size (bytes)",
                        description : "Size of the buffer the HSM writes output data into " +
                                      "before the driver copies it back to PSRAM.",
                        longDescription :
                            "Only used for PSRAM output; external flash output is not " +
                            "supported. Must be at least 16 bytes. At least 144 bytes if " +
                            "ECDSA, EdDSA sign, or ECDH operations are used with a driver " +
                            "object in external memory. At least 1024 bytes if ECIES encrypt " +
                            "is used with the output buffer in PSRAM (for maximum plaintext " +
                            "size; smaller plaintexts need ceil(plaintextLen/8)*8 + 8 bytes).",
                        default : 4096,
                        hidden  : true
                    },
                    {
                        name        : "auxBounceSize",
                        displayName : "Aux Bounce Buffer Size (bytes)",
                        description : "Size of the auxiliary bounce buffer, used to stage " +
                                      "secondary inputs such as AAD (AES-GCM/CCM) and ECDSA/" +
                                      "EdDSA signatures from external memory.",
                        longDescription :
                            "Must be at least 16 bytes. At least 144 bytes if ECDSA verify " +
                            "is used with a driver object in external memory " +
                            "(ECDSAXXF3HSM_COMPONENT_VECTOR_LENGTH). At least 72 bytes for " +
                            "EdDSA verify only (EDDSA_COMPONENT_VECTOR_LENGTH_BYTES).",
                        default : 144,
                        hidden  : true
                    }
                ]
            }
        ],

        validate : validate,

        modules: Common.autoForceModules(["/ti/memoryconfig/MemoryConfigurator/Mem_cfg"]),

        dependencies: {
            modules: {
                "/ti/memoryconfig/MemoryConfigurator/Mem_cfg": ["psram_type"]
            },
            onModuleChanged: onModuleChanged
        }
    },

    templates : {
        boardc : "/ti/drivers/cryptoutils/hsm/HSMWFF3.Board.c.xdt"
    }
};

/*
 *  ======== extend ========
 */
function extend(base)
{
    return (Object.assign({}, base, devSpecific));
}

/*
 *  ======== exports ========
 */
exports = {
    extend : extend
};
