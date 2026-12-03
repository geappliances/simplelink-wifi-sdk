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
/*!
 *  @file       ECIESXXF3HSM.h
 *
 *  @brief      ECIES driver implementation for LPF3 and WFF3 devices with an
 *              HSM using the WRAP/UNWRAP HSM tokens.
 *
 *  @anchor ti_drivers_ecies_ECIESXXF3HSM_Overview
 *  # Overview
 *
 *  This driver implements the @ref ECIES.h API for LPF3 and WFF3 devices with
 *  an HSM. Encryption and decryption are performed atomically in the HSM using
 *  the following algorithm suite:
 *
 *  | Function       | Algorithm                                                                |
 *  |----------------|--------------------------------------------------------------------------|
 *  | Curve          | NIST P-256 (secp256r1), 256-bit, big-endian coordinates                  |
 *  | Key agreement  | ECDH CDH (NIST SP800-56A Rev.3, C(1e, 1s, ECC CDH))                      |
 *  | KDF            | One-Step SHA-256 (NIST SP800-56C Rev.1), empty OtherInfo, 128-bit output |
 *  | Cipher         | AES-128 Key Wrap with Padding (NIST SP800-38F / RFC 5649)                |
 *  | Authentication | AES-KWP integrity check value; no separate MAC scheme                    |
 *
 *  @anchor ti_drivers_ecies_ECIESXXF3HSM_WireFormat
 *  # Wire Format
 *
 *  Encrypt output and decrypt input share the same layout:
 *
 *  @verbatim
 *  [3 padding bytes] [65-byte ephemeral public key R] [AES-KWP ciphertext]
 *  @endverbatim
 *
 *  The 3-byte padding prefix is for word alignment.
 *
 *  The ephemeral public key is in uncompressed octet format: 0x04 || X || Y
 *  (65 bytes for P-256).
 *
 *  AES-KWP ciphertext length = 8 + ceil(plaintextLen / 8) * 8, where the first
 *  term 8 is the integrity check value.
 *
 *  Total output buffer size = ECIESXXF3HSM_ENCRYPT_OUTPUT_SIZE(plaintextLen).
 *
 *  @anchor ti_drivers_ecies_ECIESXXF3HSM_Limitations
 *  # Implementation Limitations
 *
 *  - **Curve:** NIST P-256 only.
 *
 *  - **Maximum plaintext:** #ECIESXXF3HSM_MAX_PLAINTEXT_SIZE bytes.
 *    Calls exceeding this limit return #ECIES_STATUS_ERROR.
 *
 *  - **Decrypt input length:** The AES-KWP ciphertext portion of @c paddedInput
 *    (i.e. @c paddedInputLen - #ECIES_PADDING_BYTES - #ECIES_PUBLIC_KEY_SIZE)
 *    must be a multiple of 8 bytes. Lengths that do not satisfy this return
 *    #ECIES_STATUS_ERROR.
 *
 *  - **Decrypt output alignment:** @c outputLen passed to #ECIES_decrypt must
 *    be a multiple of four bytes. Unaligned lengths return
 *    #ECIES_STATUS_UNALIGNED_IO_NOT_SUPPORTED.
 *
 *  - **KeyStore keys:** When a key is provided as @c CryptoKey_KEYSTORE_HSM,
 *    it must have been provisioned with the following PSA attributes:
 *    - Algorithm: @c PSA_ALG_ECDH
 *    - Usage: @c PSA_KEY_USAGE_DERIVE
 *    - Type: @c PSA_KEY_TYPE_ECC_PUBLIC_KEY(PSA_ECC_FAMILY_SECP_R1) (encrypt)
 *            or @c PSA_KEY_TYPE_ECC_KEY_PAIR(PSA_ECC_FAMILY_SECP_R1) (decrypt)
 *    - Bit-size: 256
 *    Keys that do not satisfy these requirements will cause the HSM WRAP or
 *    UNWRAP token to fail with #ECIES_STATUS_ERROR.
 */

#ifndef ti_drivers_ecies_ECIESXXF3HSM__include
#define ti_drivers_ecies_ECIESXXF3HSM__include

#include <stdbool.h>
#include <stdint.h>

#include <ti/drivers/ECIES.h>
#include <ti/drivers/cryptoutils/cryptokey/CryptoKey.h>
#include <ti/drivers/cryptoutils/hsm/HSMXXF3.h>
#include <ti/drivers/cryptoutils/hsm/HSMXXF3Utility.h>

#ifdef __cplusplus
extern "C" {
#endif

/*!
 *  @brief  Maximum authentication overhead added to the plaintext length.
 *
 *  For this implementation the overhead is the AES-KWP integrity check value
 *  (8 bytes) plus up to 7 bytes of KWP block-alignment padding, giving a
 *  worst-case overhead of 15 bytes. Use this constant with the generic
 *  buffer-sizing pattern shown in @ref ECIES.h. For exact sizing use
 *  #ECIESXXF3HSM_ENCRYPT_OUTPUT_SIZE().
 */
#define ECIES_AUTH_OVERHEAD 15U

/*!
 *  @brief  Compute the exact encrypt output buffer size for a given plaintext
 *          length.
 *
 *  @param  plaintext_len  Plaintext length in bytes.
 */
#define ECIESXXF3HSM_ENCRYPT_OUTPUT_SIZE(plaintext_len) \
    (ECIES_PADDING_BYTES + ECIES_PUBLIC_KEY_SIZE + (((plaintext_len) + 7U) & ~7U) + 8U)

/* Public key asset: two VWB components (x,y) for P-256 */
#define ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE  (2U * HSM_ASYM_DATA_SIZE_VWB_M(256U))
/* Private key asset: one VWB component for P-256 */
#define ECIESXXF3HSM_PRIVATE_KEY_ASSET_SIZE HSM_ASYM_DATA_SIZE_VWB_M(256U)

/*!
 *  @brief  Maximum plaintext length in bytes for ECIES encrypt/decrypt.
 *
 *  The HSM AES-KWP engine limits the wrapped buffer (ICV || padded plaintext)
 *  to 1024 bytes (eip130_token_wrap.h: "at most 1024, multiple of 8"). The
 *  8-byte ICV leaves at most 1016 bytes for the padded plaintext, giving a
 *  maximum plaintext of 1016 bytes.
 */
#define ECIESXXF3HSM_MAX_PLAINTEXT_SIZE 1016U

/*!
 *  @brief  Combined state enum for the ECIES state machine.
 *
 *  Encrypt states have bit 6 set (values 0x40-0x4B).
 *  Decrypt states have bit 7 set (values 0x80-0x8E).
 *  This allows distinguishing the active operation path at a glance.
 */
typedef enum
{
    /* Driver instance is not in use. */
    ECIESXXF3HSM_STATE_IDLE = 0x00U,

    /* Encrypt states (bit 7 clear) */
    ECIESXXF3HSM_STATE_ENCRYPT_INIT                     = 0x40U,
    ECIESXXF3HSM_STATE_ENCRYPT_CREATE_CURVE_PARAM_ASSET = 0x41U,
    ECIESXXF3HSM_STATE_ENCRYPT_LOAD_CURVE_PARAM_ASSET   = 0x42U,
    ECIESXXF3HSM_STATE_ENCRYPT_CREATE_PUBLIC_KEY_ASSET  = 0x43U,
    ECIESXXF3HSM_STATE_ENCRYPT_LOAD_PUBLIC_KEY_ASSET    = 0x44U,
    ECIESXXF3HSM_STATE_ENCRYPT_CREATE_DATA_ASSET        = 0x45U,
    ECIESXXF3HSM_STATE_ENCRYPT_LOAD_DATA_ASSET          = 0x46U,
    ECIESXXF3HSM_STATE_ENCRYPT_WRAP                     = 0x47U,
    ECIESXXF3HSM_STATE_ENCRYPT_DELETE_DATA_ASSET        = 0x48U,
    ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET  = 0x49U,
    ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET = 0x4AU,
    ECIESXXF3HSM_STATE_ENCRYPT_DONE                     = 0x4BU,

    /* Decrypt states (bit 7 set)
     * Private key states precede ephemeral key states so the two can share
     * keyVectors: the private key is formatted during the INIT state and loaded
     * first; the LOAD_PRIVATE_KEY callback then re-formats the ephemeral key
     * into the same buffer before the LOAD_EPHEM_KEY state runs.
     */
    ECIESXXF3HSM_STATE_DECRYPT_INIT                     = 0x80U,
    ECIESXXF3HSM_STATE_DECRYPT_CREATE_CURVE_PARAM_ASSET = 0x81U,
    ECIESXXF3HSM_STATE_DECRYPT_LOAD_CURVE_PARAM_ASSET   = 0x82U,
    ECIESXXF3HSM_STATE_DECRYPT_CREATE_PRIVATE_KEY_ASSET = 0x83U,
    ECIESXXF3HSM_STATE_DECRYPT_LOAD_PRIVATE_KEY_ASSET   = 0x84U,
    ECIESXXF3HSM_STATE_DECRYPT_CREATE_EPHEM_KEY_ASSET   = 0x85U,
    ECIESXXF3HSM_STATE_DECRYPT_LOAD_EPHEM_KEY_ASSET     = 0x86U,
    ECIESXXF3HSM_STATE_DECRYPT_CREATE_OUTPUT_DATA_ASSET = 0x87U,
    ECIESXXF3HSM_STATE_DECRYPT_UNWRAP                   = 0x88U,
    ECIESXXF3HSM_STATE_DECRYPT_READ_OUTPUT_DATA         = 0x89U,
    ECIESXXF3HSM_STATE_DECRYPT_DELETE_OUTPUT_DATA_ASSET = 0x8AU,
    ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET   = 0x8BU,
    ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET = 0x8CU,
    ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET = 0x8DU,
    ECIESXXF3HSM_STATE_DECRYPT_DONE                     = 0x8EU,
} ECIESXXF3HSM_State;

/*!
 *  @brief  Hardware-specific configuration attributes.
 */
typedef struct
{
    uint8_t reserved;
} ECIESXXF3HSM_HWAttrs;

/*!
 *  @brief  ECIESXXF3HSM driver object.
 *
 *  The application must not access any member variables of this structure.
 */
typedef struct
{
    /* Set by ECIES_construct */
    ECIES_ReturnBehavior returnBehavior;
    ECIES_CallbackFxn callbackFxn;
    uint32_t timeout;
    bool isOpen;

    /* State machine -- valid during an active operation */
    volatile ECIESXXF3HSM_State state;
    int_fast16_t returnStatus;

    /* Named unions for KeyStore flags and key pointers.
     * Only one operation direction is active per call, so these share storage.
     */
    union
    {
        bool publicKeyFromKeyStore;  /*!< Encrypt: true when the recipient
                                      *   public key is a pre-existing HSM asset
                                      *   from KeyStore. When true, the driver
                                      *   must NOT delete the asset and must
                                      *   call KeyStore_PSA_assetPostProcessing
                                      *   when the operation completes.
                                      */
        bool privateKeyFromKeyStore; /*!< Decrypt: same semantics for the local
                                      *   private key.
                                      */
    };
    union
    {
        const CryptoKey *publicKey;  /*!< Encrypt: recipient's public key;
                                      *   retained for KeyStore post-processing
                                      *   at operation end.
                                      */
        const CryptoKey *privateKey; /*!< Decrypt: local private key; retained
                                      * for KeyStore post-processing at
                                      * operation end.
                                      */
    };

    /* Key material buffers. All four members overlay the same memory.
     * They are active in non-overlapping state-machine windows; the union
     * size is automatically the maximum needed (PUBLIC_KEY_ASSET_SIZE).
     */
    union
    {
        /*! Encrypt: recipient public key in HSM sub-vector format.
         *  Written by ECIES_encrypt before locks; read by LOAD_PUBLIC_KEY
         *  state. After that state the memory is reused by
         *  ephemPubKeyHsmOutput.
         */
        uint8_t pubKeyVector[ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE];

        /*! Encrypt: WRAP token writes the generated ephemeral public key here
         *  (VWB format). Overlays pubKeyVector -- safe because the recipient
         *  public key is already loaded into its HSM asset before WRAP runs.
         *  WRAP callback converts this to uncompressed format ->
         *  ephemPubKeyDst.
         */
        uint8_t ephemPubKeyHsmOutput[ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE];

        /*! Decrypt: private key in HSM sub-vector format.
         *  Written by ECIES_decrypt before locks (all key encodings).
         *  Read by LOAD_PRIVATE_KEY state.
         *  After that state the memory is reused for ephemKeyVector.
         *  PRIVATE_KEY_ASSET_SIZE <= PUBLIC_KEY_ASSET_SIZE, so the union
         *  covers it.
         */
        uint8_t privKeyVector[ECIESXXF3HSM_PRIVATE_KEY_ASSET_SIZE];

        /*! Decrypt: ephemeral public key in HSM sub-vector format.
         *  Written just before building the LOAD_EPHEM_KEY_ASSET token from
         *  ephemKeyPtr. Overlays privKeyVector which is safe because the
         *  private key is already loaded into its HSM asset before this is
         *  written.
         *  Read by LOAD_EPHEM_KEY state.
         */
        uint8_t ephemKeyVector[ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE];
    } keyVectors;

    /* Pointers into the caller's buffers, retained so callbacks can use them */
    uint8_t *ephemPubKeyDst;     /*!< Encrypt: write uncompressed ephemeral key
                                  *   here.
                                  */
    const uint8_t *ephemKeyPtr;  /*!< Decrypt: pointer to uncompressed ephemeral
                                  *   public key in paddedInput; formatted into
                                  *   keyVectors.ephemKeyVector after the
                                  *   private key asset is loaded.
                                  */
    void *plaintextBuf;          /*!< Plaintext buffer: input for encrypt,
                                  *   output for decrypt.
                                  */
    uint32_t plaintextBufLen;    /*!< Usable bytes in plaintextBuf */
    uint32_t paddedPlaintextLen; /*!< Decrypt: AES-KWP-padded plaintext size
                                  *   (ciphertextLen - 8)
                                  */

    /* Curve parameters. Pre-fetched once by the entry function. */
    const uint8_t *curveParam;
    uint32_t curveParamSize;

    /* Asset IDs. Shared by both directions; initialized to INVALID before each
     * operation. Both directions are never active simultaneously, so the same
     * fields serve both.
     */
    uint32_t curveParamAssetId;
    uint32_t staticKeyAssetId; /*!< Encrypt: recipient public key; Decrypt:
                                *   local private key.
                                */
    uint32_t dataAssetId;      /*!< Encrypt: plaintext to wrap; Decrypt: output
                                *   data asset.
                                */
    uint32_t ephemKeyAssetId;  /*!< Decrypt: ephemeral public key asset (unused
                                *   in encrypt).
                                */

    /* DMA parameters for WRAP/UNWRAP token construction. Set by
     * ECIES_encrypt/ECIES_decrypt.
     * buildToken reads these and constructs the config struct on the stack at
     * submit time.
     */
    uint16_t curveLength;
    uint16_t ephemPubKeyOutSize;  /*!< Encrypt: VWB size of WRAP ephemeral key
                                   *   output.
                                   */
    uintptr_t ephemPubKeyOutAddr; /*!< Encrypt: DMA dest for WRAP-generated
                                   *   ephemeral public key.
                                   */
    uint16_t ciphertextSize;      /*!< Wrapped ciphertext: output (encrypt) or
                                   *   input (decrypt).
                                   */
    uintptr_t ciphertextAddr;
} ECIESXXF3HSM_Object;

#ifdef __cplusplus
}
#endif

#endif /* ti_drivers_ecies_ECIESXXF3HSM__include */
