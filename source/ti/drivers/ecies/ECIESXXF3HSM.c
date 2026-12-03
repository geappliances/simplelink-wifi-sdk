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

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include <ti/devices/DeviceFamily.h>
#include <ti/drivers/ECIES.h>
#include <ti/drivers/ecies/ECIESXXF3HSM.h>
#include <ti/drivers/cryptoutils/cryptokey/CryptoKey.h>
#include <ti/drivers/cryptoutils/hsm/HSMXXF3.h>
#include <ti/drivers/cryptoutils/hsm/HSMXXF3Utility.h>
#include <ti/drivers/cryptoutils/sharedresources/CommonResourceXXF3.h>
#include <ti/drivers/dpl/HwiP.h>

#include <third_party/hsmddk/include/Kit/EIP130/TokenHelper/incl/eip130_asset_policy.h>
#include <third_party/hsmddk/include/Kit/EIP130/DomainHelper/incl/eip130_domain_ecc_curves.h>
#include <third_party/hsmddk/include/Kit/EIP130/TokenHelper/incl/eip130_token_result.h>

#if (ENABLE_KEY_STORAGE == 1)
    #include <ti/drivers/cryptoutils/cryptokey/CryptoKeyKeyStore_PSA.h>
    #include <ti/drivers/cryptoutils/cryptokey/CryptoKeyKeyStore_PSA_helpers.h>
    #include <third_party/hsmddk/include/Integration/Adapter_PSA/incl/adapter_psa_asset.h>
    #define ECIESXXF3HSM_ASSETID_INVALID PSA_ASSETID_INVALID
#else
    #define ECIESXXF3HSM_ASSETID_INVALID 0U
#endif

/* Asset policies */
#define ECIESXXF3HSM_CURVE_PARAM_POLICY (EIP130_ASSET_POLICY_ASYM_KEYPARAMS)

#define ECIESXXF3HSM_PUBLIC_KEY_POLICY (EIP130_ASSET_POLICY_ASYM_KEYEXCHANGE | EIP130_ASSET_POLICY_ACA_ECDH)

#define ECIESXXF3HSM_PRIVATE_KEY_POLICY                                                                   \
    (EIP130_ASSET_POLICY_ASYM_KEYEXCHANGE | EIP130_ASSET_POLICY_PRIVATEDATA | EIP130_ASSET_POLICY_STANY | \
     EIP130_ASSET_POLICY_ACA_ECDH)

#define ECIESXXF3HSM_DATA_POLICY \
    (EIP130_ASSET_POLICY_NODOMAIN | EIP130_ASSET_POLICY_NONMODIFIABLE | EIP130_ASSET_POLICY_EXPORTABLE)

#define ECIESXXF3HSM_WRAPPED_DATA_POLICY \
    (EIP130_ASSET_POLICY_NODOMAIN | EIP130_ASSET_POLICY_NONMODIFIABLE | EIP130_ASSET_POLICY_PUBLICDATA)

/* P-256 NIST curve */
#define ECIESXXF3HSM_CURVE_FAMILY   EIP130DOMAIN_ECC_FAMILY_NIST_P
#define ECIESXXF3HSM_CURVE_BITS     256U
#define ECIESXXF3HSM_NIST_DOMAIN_ID 0U

/*!
 *  @brief  Events that drive state transitions.
 */
typedef enum
{
    ECIESXXF3HSM_EVENT_TOKEN_SUCCESS = 0,
    ECIESXXF3HSM_EVENT_TOKEN_FAILED  = 1,
} ECIESXXF3HSM_Event;

static bool ECIES_isInitialized = false;

#if (DeviceFamily_PARENT == DeviceFamily_PARENT_CC35XX) || (DeviceFamily_PARENT == DeviceFamily_PARENT_CC37XX)
/* Fixed internal-RAM buffer for the WRAP token's ephemeral key DMA output.
 * Keeps the object PSRAM-resident while satisfying the internal-RAM constraint.
 */
static uint8_t ECIESXXF3HSM_ephemKeyBuf[ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE]
    __attribute__((aligned(4), section(".internalRAM.bss")));
#endif

/* Forward declarations */
static inline ECIESXXF3HSM_Object *ECIESXXF3HSM_getObject(ECIES_Handle handle);
static bool ECIESXXF3HSM_checkResultCode(void);
static void ECIESXXF3HSM_finishOperation(ECIES_Handle handle, int_fast16_t status);
static ECIESXXF3HSM_State ECIESXXF3HSM_transition(ECIESXXF3HSM_State state,
                                                  ECIESXXF3HSM_Event event,
                                                  const ECIESXXF3HSM_Object *object);
static void ECIESXXF3HSM_onSuccess(ECIES_Handle handle);
static void ECIESXXF3HSM_buildToken(ECIES_Handle handle);
static void ECIESXXF3HSM_enterState(ECIES_Handle handle);
static void ECIESXXF3HSM_dispatchEvent(ECIES_Handle handle, ECIESXXF3HSM_Event event);
static void ECIESXXF3HSM_callback(uintptr_t arg0);

/*
 *  ======== ECIESXXF3HSM_getObject ========
 */
static inline ECIESXXF3HSM_Object *ECIESXXF3HSM_getObject(ECIES_Handle handle)
{
    return (ECIESXXF3HSM_Object *)handle->object;
}

/*
 *  ======== ECIESXXF3HSM_checkResultCode ========
 */
static bool ECIESXXF3HSM_checkResultCode(void)
{
    return ((HSMXXF3_getResultCode() & HSMXXF3_RETVAL_MASK) == EIP130TOKEN_RESULT_SUCCESS);
}

/*
 *  ======== ECIESXXF3HSM_finishOperation ========
 *  Releases locks and notifies the caller. Always the single exit point.
 */
static void ECIESXXF3HSM_finishOperation(ECIES_Handle handle, int_fast16_t status)
{
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);
    object->returnStatus        = status;

#if (ENABLE_KEY_STORAGE == 1)
    /* Release any live KeyStore asset before freeing locks.
     * Encrypt DONE has bit 6 set (0x4B & 0x40); decrypt DONE has bit 7 set
     * (0x8E & 0x80).
     */
    if ((uint8_t)object->state & 0x80U)
    {
        if (object->privateKeyFromKeyStore && (object->staticKeyAssetId != ECIESXXF3HSM_ASSETID_INVALID) &&
            (object->privateKey != NULL) && (object->privateKey->encoding == CryptoKey_KEYSTORE_HSM))
        {
            KeyStore_PSA_KeyFileId keyID;
            GET_KEY_ID(keyID, object->privateKey->u.keyStore.keyID);
            (void)KeyStore_PSA_assetPostProcessing(keyID);
            object->staticKeyAssetId = ECIESXXF3HSM_ASSETID_INVALID;
        }
    }
    else if ((uint8_t)object->state & 0x40U)
    {
        if (object->publicKeyFromKeyStore && (object->staticKeyAssetId != ECIESXXF3HSM_ASSETID_INVALID) &&
            (object->publicKey != NULL) && (object->publicKey->encoding == CryptoKey_KEYSTORE_HSM))
        {
            KeyStore_PSA_KeyFileId keyID;
            GET_KEY_ID(keyID, object->publicKey->u.keyStore.keyID);
            (void)KeyStore_PSA_assetPostProcessing(keyID);
            object->staticKeyAssetId = ECIESXXF3HSM_ASSETID_INVALID;
        }
    }
#endif

    CommonResourceXXF3_releaseLock();
    HSMXXF3_releaseLock();

    object->state = ECIESXXF3HSM_STATE_IDLE;

    if (object->returnBehavior == ECIES_RETURN_BEHAVIOR_CALLBACK)
    {
        if (object->callbackFxn != NULL)
        {
            object->callbackFxn(handle, status);
        }
    }
}

/* ============================================================================
 *  State Machine
 * ============================================================================
 *
 *  Events
 *  ------
 *  TOKEN_SUCCESS: HSM returned EIP130TOKEN_RESULT_SUCCESS.
 *  TOKEN_FAILED:  HSM returned an error, or HSMXXF3_submitToken rejected the
 *                 token.
 *
 *  Execution model
 *  ---------------
 *  enterState() is the single entry point for driving the state machine. It
 *  builds and submits the token for object->state. On submit failure it
 *  transitions via the failure path and loops -- no recursion, no external
 *  caller involvement. When a token is in flight it returns; the callback fires
 *  later.
 *
 *  The callback calls dispatchEvent(), which applies any side effects of the
 *  completed token (onSuccess), transitions to the next state, and calls
 *  enterState() for that state.
 *
 *  POLLING/BLOCKING: the API calls enterState() once, then loops on
 *  waitForResult(). waitForResult() fires the callback synchronously (it calls
 *  dispatchEvent -> enterState, which submits the next token), then returns.
 *  The loop keeps calling waitForResult() until state reaches IDLE.
 *
 *  CALLBACK: the API calls enterState() and returns. The callback chain drives
 *  all subsequent submissions.
 *
 *  Transitions
 *  -----------
 *  transition(state, event) is a pure function returning the next state.
 *  Success paths advance linearly. Failure paths go directly to the first
 *  delete state that is needed (exactly those assets that were created).
 *  Delete states that fail accept the asset leak and continue to the next
 *  delete state.
 *
 *  Diagrams
 *  --------
 *  Abbreviations used below:
 *    CURVE   = CURVE_PARAM_ASSET
 *    PUBKEY  = PUBLIC_KEY_ASSET    (encrypt)
 *    PRIVKEY = PRIVATE_KEY_ASSET   (decrypt)
 *    EPHEM   = EPHEM_KEY_ASSET     (decrypt)
 *    DATA    = DATA_ASSET          (encrypt)
 *    OUTPUT  = OUTPUT_DATA_ASSET   (decrypt)
 *    DEL_    = DELETE_
 *
 *  Encrypt -- success path:
 *
 *    keyStore=false                   keyStore=true
 *    -------------------------        -----------------
 *    CREATE_CURVE                     CREATE_CURVE
 *         |                                |
 *    LOAD_CURVE                       LOAD_CURVE
 *         |                                |
 *    CREATE_PUBKEY                    (skipped)
 *         |                                |
 *    LOAD_PUBKEY                      (skipped)
 *         |                                |
 *    CREATE_DATA                      CREATE_DATA
 *         |                                |
 *    LOAD_DATA                        LOAD_DATA
 *         |                                |
 *       WRAP                            WRAP
 *         |                                |
 *    DEL_DATA                         DEL_DATA
 *         |                                |
 *    DEL_PUBKEY                       (skipped)
 *         |                                |
 *    DEL_CURVE                        DEL_CURVE
 *         |                                |
 *       DONE                            DONE
 *
 *  Encrypt -- failure targets  (* = leak accepted, cleanup continues):
 *
 *    State              keyStore=false        keyStore=true
 *    ---------------------------------------------------------
 *    CREATE_CURVE       DONE                  DONE
 *    LOAD_CURVE         DEL_CURVE             DEL_CURVE
 *    CREATE_PUBKEY      DEL_CURVE             (not visited)
 *    LOAD_PUBKEY        DEL_PUBKEY            (not visited)
 *    CREATE_DATA        DEL_PUBKEY            DEL_CURVE
 *    LOAD_DATA          DEL_DATA              DEL_DATA
 *    WRAP               DEL_DATA              DEL_DATA
 *    DEL_DATA *         DEL_PUBKEY            DEL_CURVE
 *    DEL_PUBKEY *       DEL_CURVE             (not visited)
 *    DEL_CURVE *        DONE                  DONE
 *
 *  Decrypt -- success path:
 *
 *    keyStore=false                   keyStore=true
 *    -------------------------        -----------------
 *    CREATE_CURVE                     CREATE_CURVE
 *         |                                |
 *    LOAD_CURVE                       LOAD_CURVE
 *         |                                |
 *    CREATE_PRIVKEY                   (skipped)
 *         |                                |
 *    LOAD_PRIVKEY                     (skipped)
 *         |                                |
 *    CREATE_EPHEM                     CREATE_EPHEM
 *         |                                |
 *    LOAD_EPHEM                       LOAD_EPHEM
 *         |                                |
 *    CREATE_OUTPUT                    CREATE_OUTPUT
 *         |                                |
 *       UNWRAP                          UNWRAP
 *         |                                |
 *    READ_OUTPUT                      READ_OUTPUT
 *         |                                |
 *    DEL_OUTPUT                       DEL_OUTPUT
 *         |                                |
 *    DEL_EPHEM                        DEL_EPHEM
 *         |                                |
 *    DEL_PRIVKEY                      (skipped)
 *         |                                |
 *    DEL_CURVE                        DEL_CURVE
 *         |                                |
 *       DONE                            DONE
 *
 *  Decrypt -- failure targets  (* = leak accepted, cleanup continues):
 *
 *    State              keyStore=false        keyStore=true
 *    ---------------------------------------------------------
 *    CREATE_CURVE       DONE                  DONE
 *    LOAD_CURVE         DEL_CURVE             DEL_CURVE
 *    CREATE_PRIVKEY     DEL_CURVE             (not visited)
 *    LOAD_PRIVKEY       DEL_PRIVKEY           (not visited)
 *    CREATE_EPHEM       DEL_PRIVKEY           DEL_CURVE
 *    LOAD_EPHEM         DEL_EPHEM             DEL_EPHEM
 *    CREATE_OUTPUT      DEL_EPHEM             DEL_EPHEM
 *    UNWRAP             DEL_OUTPUT            DEL_OUTPUT
 *    READ_OUTPUT        DEL_OUTPUT            DEL_OUTPUT
 *    DEL_OUTPUT *       DEL_EPHEM             DEL_EPHEM
 *    DEL_EPHEM *        DEL_PRIVKEY           DEL_CURVE
 *    DEL_PRIVKEY *      DEL_CURVE             (not visited)
 *    DEL_CURVE *        DONE                  DONE
 *
 * ============================================================================
 */

/*
 *  ======== ECIESXXF3HSM_transition ========
 *  Pure state transition function. Returns the next state for (state, event).
 */
static ECIESXXF3HSM_State ECIESXXF3HSM_transition(ECIESXXF3HSM_State state,
                                                  ECIESXXF3HSM_Event event,
                                                  const ECIESXXF3HSM_Object *object)
{
    if (event == ECIESXXF3HSM_EVENT_TOKEN_SUCCESS)
    {
        switch (state)
        {
            /* ---- Encrypt success path ---- */
            case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_CURVE_PARAM_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_LOAD_CURVE_PARAM_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_CURVE_PARAM_ASSET:
                return object->publicKeyFromKeyStore ? ECIESXXF3HSM_STATE_ENCRYPT_CREATE_DATA_ASSET
                                                     : ECIESXXF3HSM_STATE_ENCRYPT_CREATE_PUBLIC_KEY_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_PUBLIC_KEY_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_LOAD_PUBLIC_KEY_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_PUBLIC_KEY_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_CREATE_DATA_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_DATA_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_LOAD_DATA_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_DATA_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_WRAP;
            case ECIESXXF3HSM_STATE_ENCRYPT_WRAP:
                return ECIESXXF3HSM_STATE_ENCRYPT_DELETE_DATA_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_DATA_ASSET:
                return object->publicKeyFromKeyStore ? ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET
                                                     : ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_DONE;

            /* ---- Decrypt success path ---- */
            case ECIESXXF3HSM_STATE_DECRYPT_CREATE_CURVE_PARAM_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_LOAD_CURVE_PARAM_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_LOAD_CURVE_PARAM_ASSET:
                return object->privateKeyFromKeyStore ? ECIESXXF3HSM_STATE_DECRYPT_CREATE_EPHEM_KEY_ASSET
                                                      : ECIESXXF3HSM_STATE_DECRYPT_CREATE_PRIVATE_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_CREATE_PRIVATE_KEY_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_LOAD_PRIVATE_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_LOAD_PRIVATE_KEY_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_CREATE_EPHEM_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_CREATE_EPHEM_KEY_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_LOAD_EPHEM_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_LOAD_EPHEM_KEY_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_CREATE_OUTPUT_DATA_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_CREATE_OUTPUT_DATA_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_UNWRAP;
            case ECIESXXF3HSM_STATE_DECRYPT_UNWRAP:
                return ECIESXXF3HSM_STATE_DECRYPT_READ_OUTPUT_DATA;
            case ECIESXXF3HSM_STATE_DECRYPT_READ_OUTPUT_DATA:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_OUTPUT_DATA_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_DELETE_OUTPUT_DATA_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET:
                return object->privateKeyFromKeyStore ? ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET
                                                      : ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DONE;

            default:
                break;
        }
    }
    else /* TOKEN_FAILED */
    {
        switch (state)
        {
            /* ---- Encrypt failure path ---- */
            case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_CURVE_PARAM_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_DONE; /* nothing created */
            case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_CURVE_PARAM_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_PUBLIC_KEY_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET; /* public key not created */
            case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_PUBLIC_KEY_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_DATA_ASSET:
                return object->publicKeyFromKeyStore ? ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET
                                                     : ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_DATA_ASSET:
                return ECIESXXF3HSM_STATE_ENCRYPT_DELETE_DATA_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_WRAP:
                return ECIESXXF3HSM_STATE_ENCRYPT_DELETE_DATA_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_DATA_ASSET: /* accept leak, continue */
                return object->publicKeyFromKeyStore ? ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET
                                                     : ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET: /* accept leak, continue */
                return ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET;
            case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET: /* accept leak, terminal */
                return ECIESXXF3HSM_STATE_ENCRYPT_DONE;

            /* ---- Decrypt failure path ---- */
            case ECIESXXF3HSM_STATE_DECRYPT_CREATE_CURVE_PARAM_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DONE; /* nothing created */
            case ECIESXXF3HSM_STATE_DECRYPT_LOAD_CURVE_PARAM_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_CREATE_PRIVATE_KEY_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET; /* private key not created */
            case ECIESXXF3HSM_STATE_DECRYPT_LOAD_PRIVATE_KEY_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_CREATE_EPHEM_KEY_ASSET:
                return object->privateKeyFromKeyStore ? ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET
                                                      : ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_LOAD_EPHEM_KEY_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_CREATE_OUTPUT_DATA_ASSET:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET; /* output not created */
            case ECIESXXF3HSM_STATE_DECRYPT_UNWRAP:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_OUTPUT_DATA_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_READ_OUTPUT_DATA:
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_OUTPUT_DATA_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_DELETE_OUTPUT_DATA_ASSET: /* accept leak, continue */
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET: /* accept leak, continue */
                return object->privateKeyFromKeyStore ? ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET
                                                      : ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET: /* accept leak, continue */
                return ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET;
            case ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET: /* accept leak, terminal */
                return ECIESXXF3HSM_STATE_DECRYPT_DONE;

            default:
                break;
        }
    }

    /* Unreachable for valid states; return DONE as safe fallback. */
    return ((uint8_t)state & 0x80U) ? ECIESXXF3HSM_STATE_DECRYPT_DONE : ECIESXXF3HSM_STATE_ENCRYPT_DONE;
}

/*
 *  ======== ECIESXXF3HSM_onSuccess ========
 *  Applies side effects of a successfully completed token: saves new asset IDs,
 *  clears asset IDs on delete success, extracts the ephemeral key after WRAP.
 */
static void ECIESXXF3HSM_onSuccess(ECIES_Handle handle)
{
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);

    switch (object->state)
    {
        /* Save newly created asset IDs */
        case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_CURVE_PARAM_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_CREATE_CURVE_PARAM_ASSET:
            object->curveParamAssetId = HSMXXF3_getResultAssetID();
            break;

        case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_PUBLIC_KEY_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_CREATE_PRIVATE_KEY_ASSET:
            object->staticKeyAssetId = HSMXXF3_getResultAssetID();
            break;

        case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_DATA_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_CREATE_OUTPUT_DATA_ASSET:
            object->dataAssetId = HSMXXF3_getResultAssetID();
            break;

        case ECIESXXF3HSM_STATE_DECRYPT_CREATE_EPHEM_KEY_ASSET:
            object->ephemKeyAssetId = HSMXXF3_getResultAssetID();
            break;

        /* WRAP done: convert VWB ephemeral key output to uncompressed octet format */
        case ECIESXXF3HSM_STATE_ENCRYPT_WRAP:
#if (DeviceFamily_PARENT == DeviceFamily_PARENT_CC35XX) || (DeviceFamily_PARENT == DeviceFamily_PARENT_CC37XX)
            /* Copy from the fixed internal-RAM staging buffer into the (possibly PSRAM) object. */
            (void)memcpy(object->keyVectors.ephemPubKeyHsmOutput,
                         ECIESXXF3HSM_ephemKeyBuf,
                         ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE);
#endif
            HSMXXF3_asymDHPubKeyFromHW(object->keyVectors.ephemPubKeyHsmOutput,
                                       ECIESXXF3HSM_CURVE_BITS,
                                       HSM_ASYM_ECC_PUB_KEY_VCOUNT,
                                       HSMXXF3_BIG_ENDIAN_KEY,
                                       object->ephemPubKeyDst);
            break;

        /* Clear asset IDs on successful deletes */
        case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_DATA_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_DELETE_OUTPUT_DATA_ASSET:
            object->dataAssetId = ECIESXXF3HSM_ASSETID_INVALID;
            break;

        case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET:
            object->staticKeyAssetId = ECIESXXF3HSM_ASSETID_INVALID;
            break;

        case ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET:
            object->ephemKeyAssetId = ECIESXXF3HSM_ASSETID_INVALID;
            break;

        case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET:
            object->curveParamAssetId = ECIESXXF3HSM_ASSETID_INVALID;
            break;

        default:
            break;
    }
}

/*
 *  ======== ECIESXXF3HSM_buildToken ========
 *  Constructs the HSM token for object->state. For WRAP/UNWRAP, the config
 *  struct is built on the stack from the flat fields in the object.
 */
static void ECIESXXF3HSM_buildToken(ECIES_Handle handle)
{
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);

    switch (object->state)
    {
        /* ---- Create curve param asset (both directions) ---- */
        case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_CURVE_PARAM_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_CREATE_CURVE_PARAM_ASSET:
            HSMXXF3_constructCreateAssetToken(ECIESXXF3HSM_CURVE_PARAM_POLICY, object->curveParamSize);
            break;

        /* ---- Load curve param asset (both directions) ---- */
        case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_CURVE_PARAM_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_LOAD_CURVE_PARAM_ASSET:
            HSMXXF3_constructLoadPlaintextAssetToken(object->curveParam,
                                                     object->curveParamSize,
                                                     object->curveParamAssetId);
            break;

        /* ---- Delete curve param asset (both directions) ---- */
        case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_CURVE_PARAM_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_DELETE_CURVE_PARAM_ASSET:
            HSMXXF3_constructDeleteAssetToken(object->curveParamAssetId);
            break;

        /* ---- Delete data/output asset (both directions) ---- */
        case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_DATA_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_DELETE_OUTPUT_DATA_ASSET:
            HSMXXF3_constructDeleteAssetToken(object->dataAssetId);
            break;

        /* ---- Delete static key asset (public key encrypt / private key decrypt) ---- */
        case ECIESXXF3HSM_STATE_ENCRYPT_DELETE_PUBLIC_KEY_ASSET:
        case ECIESXXF3HSM_STATE_DECRYPT_DELETE_PRIVATE_KEY_ASSET:
            HSMXXF3_constructDeleteAssetToken(object->staticKeyAssetId);
            break;

        /* ---- Encrypt-specific states ---- */
        case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_PUBLIC_KEY_ASSET:
            HSMXXF3_constructCreateAssetToken(ECIESXXF3HSM_PUBLIC_KEY_POLICY, ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE);
            break;

        case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_PUBLIC_KEY_ASSET:
            HSMXXF3_constructLoadPlaintextAssetToken(object->keyVectors.pubKeyVector,
                                                     ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE,
                                                     object->staticKeyAssetId);
            break;

        case ECIESXXF3HSM_STATE_ENCRYPT_CREATE_DATA_ASSET:
            HSMXXF3_constructCreateAssetToken(ECIESXXF3HSM_DATA_POLICY, object->plaintextBufLen);
            break;

        case ECIESXXF3HSM_STATE_ENCRYPT_LOAD_DATA_ASSET:
            HSMXXF3_constructLoadPlaintextAssetToken((const uint8_t *)object->plaintextBuf,
                                                     object->plaintextBufLen,
                                                     object->dataAssetId);
            break;

        case ECIESXXF3HSM_STATE_ENCRYPT_WRAP:
            {
                HSMXXF3_EciesWrapConfig cfg = {
                    .staticPublicKeyAssetId = object->staticKeyAssetId,
                    .curveParametersAssetId = object->curveParamAssetId,
                    .dataAssetId            = object->dataAssetId,
                    .curveLength            = object->curveLength,
                    .otherInfoSize          = 0U,
                    .otherInfoAddr          = 0U,
                    .ephemeralPublicKeySize = object->ephemPubKeyOutSize,
                    .ephemeralPublicKeyAddr = (Eip130TokenDmaAddress_t)object->ephemPubKeyOutAddr,
                    .wrappedDataSize        = (Eip130TokenDmaSize_t)object->ciphertextSize,
                    .wrappedDataAddr        = (Eip130TokenDmaAddress_t)object->ciphertextAddr,
                };
                HSMXXF3_constructEciesWrapPhysicalToken(&cfg);
                break;
            }

        /* ---- Decrypt-specific states ---- */
        case ECIESXXF3HSM_STATE_DECRYPT_CREATE_PRIVATE_KEY_ASSET:
            HSMXXF3_constructCreateAssetToken(ECIESXXF3HSM_PRIVATE_KEY_POLICY, ECIESXXF3HSM_PRIVATE_KEY_ASSET_SIZE);
            break;

        case ECIESXXF3HSM_STATE_DECRYPT_LOAD_PRIVATE_KEY_ASSET:
            HSMXXF3_constructLoadPlaintextAssetToken(object->keyVectors.privKeyVector,
                                                     ECIESXXF3HSM_PRIVATE_KEY_ASSET_SIZE,
                                                     object->staticKeyAssetId);
            break;

        case ECIESXXF3HSM_STATE_DECRYPT_CREATE_EPHEM_KEY_ASSET:
            HSMXXF3_constructCreateAssetToken(ECIESXXF3HSM_PUBLIC_KEY_POLICY, ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE);
            break;

        case ECIESXXF3HSM_STATE_DECRYPT_LOAD_EPHEM_KEY_ASSET:
            /* Format the ephemeral key into keyVectors just before the token
             * that needs it. privKeyVector (union with ephemKeyVector) is
             * already consumed by this point.
             */
            HSMXXF3_asymDHPubKeyToHW((uint8_t *)object->ephemKeyPtr,
                                     ECIESXXF3HSM_CURVE_BITS,
                                     HSM_ASYM_ECC_PUB_KEY_VCOUNT,
                                     ECIESXXF3HSM_NIST_DOMAIN_ID,
                                     HSMXXF3_BIG_ENDIAN_KEY,
                                     object->keyVectors.ephemKeyVector);
            HSMXXF3_constructLoadPlaintextAssetToken(object->keyVectors.ephemKeyVector,
                                                     ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE,
                                                     object->ephemKeyAssetId);
            break;

        case ECIESXXF3HSM_STATE_DECRYPT_CREATE_OUTPUT_DATA_ASSET:
            HSMXXF3_constructCreateAssetToken(ECIESXXF3HSM_WRAPPED_DATA_POLICY, object->plaintextBufLen);
            break;

        case ECIESXXF3HSM_STATE_DECRYPT_UNWRAP:
            {
                HSMXXF3_EciesUnwrapConfig cfg = {
                    .staticPrivateKeyAssetId   = object->staticKeyAssetId,
                    .curveParametersAssetId    = object->curveParamAssetId,
                    .ephemeralPublicKeyAssetId = object->ephemKeyAssetId,
                    .dataAssetId               = object->dataAssetId,
                    .curveLength               = object->curveLength,
                    .otherInfoSize             = 0U,
                    .otherInfoAddr             = 0U,
                    .wrappedDataSize           = object->ciphertextSize,
                    .wrappedDataAddr           = (Eip130TokenDmaAddress_t)object->ciphertextAddr,
                };
                HSMXXF3_constructEciesUnwrapPhysicalToken(&cfg);
                break;
            }

        case ECIESXXF3HSM_STATE_DECRYPT_READ_OUTPUT_DATA:
            HSMXXF3_getPublicDataRead(object->dataAssetId, (uint8_t *)object->plaintextBuf, object->plaintextBufLen);
            break;

        case ECIESXXF3HSM_STATE_DECRYPT_DELETE_EPHEM_KEY_ASSET:
            HSMXXF3_constructDeleteAssetToken(object->ephemKeyAssetId);
            break;

        default:
            break;
    }
}

/*
 *  ======== ECIESXXF3HSM_enterState ========
 *  Drives the current state: builds and submits the HSM token.
 *
 *  On submit failure, transitions via the failure path and retries in a loop
 *  (no recursion). Terminates when either a token is successfully submitted
 *  (waiting for the callback) or the DONE state is reached (finishOperation).
 */
static void ECIESXXF3HSM_enterState(ECIES_Handle handle)
{
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);

    while (true)
    {
        if (object->state == ECIESXXF3HSM_STATE_ENCRYPT_DONE || object->state == ECIESXXF3HSM_STATE_DECRYPT_DONE)
        {
            ECIESXXF3HSM_finishOperation(handle, object->returnStatus);
            return;
        }

        ECIESXXF3HSM_buildToken(handle);

        int_fast16_t ret = HSMXXF3_submitToken((HSMXXF3_ReturnBehavior)object->returnBehavior,
                                               ECIESXXF3HSM_callback,
                                               (uintptr_t)handle);
        if (ret == HSMXXF3_STATUS_SUCCESS)
        {
            return; /* Token in flight; callback fires next. */
        }

        /* Submit failed: set error and transition to the appropriate cleanup state. */
        object->returnStatus = ECIES_STATUS_ERROR;
        object->state        = ECIESXXF3HSM_transition(object->state, ECIESXXF3HSM_EVENT_TOKEN_FAILED, object);
    }
}

/*
 *  ======== ECIESXXF3HSM_dispatchEvent ========
 *  Processes a token-completion event: applies side effects (on success),
 *  transitions to the next state, and enters that state.
 *  Called from the callback after every token completes.
 */
static void ECIESXXF3HSM_dispatchEvent(ECIES_Handle handle, ECIESXXF3HSM_Event event)
{
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);

    if (event == ECIESXXF3HSM_EVENT_TOKEN_SUCCESS)
    {
        ECIESXXF3HSM_onSuccess(handle);
    }
    else
    {
        object->returnStatus = ECIES_STATUS_ERROR;
    }

    object->state = ECIESXXF3HSM_transition(object->state, event, object);
    ECIESXXF3HSM_enterState(handle);
}

/*
 *  ======== ECIESXXF3HSM_callback ========
 *  Single callback registered for all HSM tokens (both encrypt and decrypt).
 */
static void ECIESXXF3HSM_callback(uintptr_t arg0)
{
    ECIES_Handle handle      = (ECIES_Handle)arg0;
    ECIESXXF3HSM_Event event = ECIESXXF3HSM_checkResultCode() ? ECIESXXF3HSM_EVENT_TOKEN_SUCCESS
                                                              : ECIESXXF3HSM_EVENT_TOKEN_FAILED;
    ECIESXXF3HSM_dispatchEvent(handle, event);
}

/* ============================================================================
 *  Public API
 * ============================================================================
 */

/*
 *  ======== ECIES_init ========
 */
void ECIES_init(void)
{
    HSMXXF3_constructRTOSObjects();
    ECIES_isInitialized = true;
}

/*
 *  ======== ECIES_construct ========
 */
ECIES_Handle ECIES_construct(ECIES_Config *config, const ECIES_Params *params)
{
    ECIES_Handle handle         = (ECIES_Config *)config;
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);
    uintptr_t key;

    if (HSMXXF3_init() != HSMXXF3_STATUS_SUCCESS)
    {
        return NULL;
    }

    key = HwiP_disable();

    if (!ECIES_isInitialized || object->isOpen)
    {
        HwiP_restore(key);
        return NULL;
    }

    object->isOpen = true;

    HwiP_restore(key);

    if (params == NULL)
    {
        params = &ECIES_defaultParams;
    }

    object->returnBehavior = params->returnBehavior;
    object->callbackFxn    = params->callbackFxn;
    object->timeout        = params->timeout;

    return handle;
}

/*
 *  ======== ECIES_close ========
 */
void ECIES_close(ECIES_Handle handle)
{
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);
    object->isOpen              = false;
}

/*
 *  ======== ECIES_encrypt ========
 *
 *  Output layout:
 *    [ECIES_PADDING_BYTES zeros][65-byte uncompressed ephemeral public key][wrapped ciphertext]
 *
 *  Wrapped ciphertext size = ceil(inputLen/8)*8 + 8 (AES-KWP overhead).
 */
int_fast16_t ECIES_encrypt(ECIES_Handle handle,
                           const CryptoKey *publicKey,
                           const void *input,
                           size_t inputLen,
                           void *paddedOutput,
                           size_t paddedOutputLen)
{
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);

    /* Mark handle in-use atomically to prevent concurrent calls. */
    uintptr_t hwiKey = HwiP_disable();
    if (object->state != ECIESXXF3HSM_STATE_IDLE)
    {
        HwiP_restore(hwiKey);
        return ECIES_STATUS_ERROR;
    }
    object->state = ECIESXXF3HSM_STATE_ENCRYPT_INIT;
    HwiP_restore(hwiKey);

    if (inputLen > ECIESXXF3HSM_MAX_PLAINTEXT_SIZE)
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    /* AES-128 KWP will pad the plaintext to be a multiple of 8 bytes */
    size_t paddedPlaintextLen = 8U * ((inputLen + 7U) / 8U);

    /* The the AES-128 KWP input is an 8 byte integrity value and the padded
     * plaintext.
     */
    size_t ciphertextLen = 8U + paddedPlaintextLen;
    size_t requiredLen   = ECIES_PADDING_BYTES + ECIES_PUBLIC_KEY_SIZE + ciphertextLen;

    if (paddedOutputLen < requiredLen)
    {
        /* Provided output buffer is not large enough. Abort. */
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_INSUFFICIENT_OUTPUT_LENGTH;
    }

    if ((publicKey == NULL) || (input == NULL) || (paddedOutput == NULL))
    {
        /* One of the provided buffers is invalid. */
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    uint8_t *outputBase = (uint8_t *)paddedOutput;

    /* Start of the ephemeral public key output. */
    uint8_t *ephemKeyDst = outputBase + ECIES_PADDING_BYTES;

    /* Start of the ciphertext output. */
    uint8_t *ciphertextDst = ephemKeyDst + ECIES_PUBLIC_KEY_SIZE;

    /* Set padding bytes to 0. */
    (void)memset(outputBase, 0, ECIES_PADDING_BYTES);

    /* Fetch curve parameters. */
    if (!Eip130Domain_ECC_GetCurve(ECIESXXF3HSM_CURVE_FAMILY,
                                   ECIESXXF3HSM_CURVE_BITS,
                                   &object->curveParam,
                                   &object->curveParamSize))
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    /* Initialize asset IDs to INVALID. */
    object->curveParamAssetId = ECIESXXF3HSM_ASSETID_INVALID;
    object->staticKeyAssetId  = ECIESXXF3HSM_ASSETID_INVALID;
    object->dataAssetId       = ECIESXXF3HSM_ASSETID_INVALID;
    object->ephemKeyAssetId   = ECIESXXF3HSM_ASSETID_INVALID;

    /* KeyStore retrieval must happen before acquiring locks (may submit
     * HSM tokens internally).
     */
    object->publicKeyFromKeyStore = false;
    object->publicKey             = publicKey;

#if (ENABLE_KEY_STORAGE == 1)
    if (publicKey->encoding == CryptoKey_KEYSTORE_HSM)
    {
        int_fast16_t ksStatus = KeyStore_PSA_retrieveFromKeyStore(publicKey,
                                                                  object->keyVectors.pubKeyVector,
                                                                  ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE,
                                                                  &object->staticKeyAssetId,
                                                                  KEYSTORE_PSA_ALG_ECDH,
                                                                  KEYSTORE_PSA_KEY_USAGE_DERIVE);
        if (ksStatus != KEYSTORE_PSA_STATUS_SUCCESS)
        {
            object->state = ECIESXXF3HSM_STATE_IDLE;
            return ECIES_STATUS_ERROR;
        }

        if (object->staticKeyAssetId != ECIESXXF3HSM_ASSETID_INVALID)
        {
            /* Key is already a live HSM asset; skip CREATE/LOAD. */
            object->publicKeyFromKeyStore = true;
        }
        /* Local storage path: pubKeyVector was populated; publicKeyFromKeyStore stays false. */
    }
    else
#endif
        if (publicKey->encoding == CryptoKey_PLAINTEXT_HSM)
    {
        /* Convert uncompressed octet key (0x04||x||y) to HSM sub-vector format */
        HSMXXF3_asymDHPubKeyToHW(publicKey->u.plaintext.keyMaterial,
                                 ECIESXXF3HSM_CURVE_BITS,
                                 HSM_ASYM_ECC_PUB_KEY_VCOUNT,
                                 ECIESXXF3HSM_NIST_DOMAIN_ID,
                                 HSMXXF3_BIG_ENDIAN_KEY,
                                 object->keyVectors.pubKeyVector);
    }
    else
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    /* Populate DMA configuration for token construction. */
    object->curveLength        = ECIESXXF3HSM_CURVE_BITS;
    object->ephemPubKeyOutSize = (uint16_t)ECIESXXF3HSM_PUBLIC_KEY_ASSET_SIZE;
#if (DeviceFamily_PARENT == DeviceFamily_PARENT_CC35XX) || (DeviceFamily_PARENT == DeviceFamily_PARENT_CC37XX)
    /* Direct the ephemeral key DMA output to a fixed internal-RAM buffer so
     * that the driver object may reside in PSRAM without needing a second
     * staged output slot.
     */
    object->ephemPubKeyOutAddr = (uintptr_t)ECIESXXF3HSM_ephemKeyBuf;
#else
    /* ephemPubKeyHsmOutput overlays pubKeyVector in keyVectors -- same address */
    object->ephemPubKeyOutAddr = (uintptr_t)object->keyVectors.ephemPubKeyHsmOutput;
#endif
    object->ciphertextSize = (uint16_t)ciphertextLen;
    object->ciphertextAddr = (uintptr_t)ciphertextDst;

    object->ephemPubKeyDst = ephemKeyDst;

    /* Input plaintext data. */
    object->plaintextBuf    = (void *)input;
    object->plaintextBufLen = (uint32_t)inputLen;

    /* Acquire locks. */
    if (!HSMXXF3_acquireLock(object->timeout, (uintptr_t)handle))
    {
#if (ENABLE_KEY_STORAGE == 1)
        if (object->publicKeyFromKeyStore && (object->staticKeyAssetId != ECIESXXF3HSM_ASSETID_INVALID))
        {
            KeyStore_PSA_KeyFileId keyID;
            GET_KEY_ID(keyID, object->publicKey->u.keyStore.keyID);
            (void)KeyStore_PSA_assetPostProcessing(keyID);
        }
#endif
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_RESOURCE_UNAVAILABLE;
    }
    if (!CommonResourceXXF3_acquireLock(object->timeout))
    {
#if (ENABLE_KEY_STORAGE == 1)
        if (object->publicKeyFromKeyStore && (object->staticKeyAssetId != ECIESXXF3HSM_ASSETID_INVALID))
        {
            KeyStore_PSA_KeyFileId keyID;
            GET_KEY_ID(keyID, object->publicKey->u.keyStore.keyID);
            (void)KeyStore_PSA_assetPostProcessing(keyID);
        }
#endif
        HSMXXF3_releaseLock();
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_RESOURCE_UNAVAILABLE;
    }

    /* Start the state machine. */
    object->state        = ECIESXXF3HSM_STATE_ENCRYPT_CREATE_CURVE_PARAM_ASSET;
    object->returnStatus = ECIES_STATUS_SUCCESS;

    ECIESXXF3HSM_enterState(handle);

    if (object->returnBehavior == ECIES_RETURN_BEHAVIOR_CALLBACK)
    {
        return ECIES_STATUS_SUCCESS;
    }

    /* Wait until the state machine reaches the IDLE state.
     * The HSMXXF3_waitForResult() function will call the
     * ECIESXXF3HSM_callback() callback function in each iteration of the loop.
     * The state will thus always transition to the next state of the state
     * machine for each iteration of the loop eventually reaching the IDLE
     * state.
     * The state will never transition to the current state or loop between
     * states. So reaching the IDLE state is guaranteed to happen in a finite
     * number of iterations.
     */
    while (object->state != ECIESXXF3HSM_STATE_IDLE)
    {
        (void)HSMXXF3_waitForResult();
    }
    return object->returnStatus;
}

/*
 *  ======== ECIES_decrypt ========
 *
 *  Input layout:
 *    [ECIES_PADDING_BYTES zeros][65-byte uncompressed ephemeral public key][wrapped ciphertext]
 */
int_fast16_t ECIES_decrypt(ECIES_Handle handle,
                           const CryptoKey *privateKey,
                           const void *paddedInput,
                           size_t paddedInputLen,
                           void *output,
                           size_t outputLen)
{
    ECIESXXF3HSM_Object *object = ECIESXXF3HSM_getObject(handle);

    /* Mark handle in-use atomically. */
    uintptr_t hwiKey = HwiP_disable();
    if (object->state != ECIESXXF3HSM_STATE_IDLE)
    {
        HwiP_restore(hwiKey);
        return ECIES_STATUS_ERROR;
    }
    object->state = ECIESXXF3HSM_STATE_DECRYPT_INIT;
    HwiP_restore(hwiKey);

    if (paddedInputLen <= (ECIES_PADDING_BYTES + ECIES_PUBLIC_KEY_SIZE + 8U))
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    if ((privateKey == NULL) || (paddedInput == NULL) || (output == NULL))
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    const uint8_t *inputBase     = (const uint8_t *)paddedInput;
    const uint8_t *ephemKeyPtr   = inputBase + ECIES_PADDING_BYTES;
    const uint8_t *ciphertextPtr = ephemKeyPtr + ECIES_PUBLIC_KEY_SIZE;
    size_t ciphertextLen         = paddedInputLen - ECIES_PADDING_BYTES - ECIES_PUBLIC_KEY_SIZE;

    /* AES-KWP requires the wrapped ciphertext to be a multiple of 8 bytes. */
    if ((ciphertextLen % 8U) != 0U)
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    size_t paddedPlaintextLen = ciphertextLen - 8U;

    if (outputLen > paddedPlaintextLen)
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_INSUFFICIENT_OUTPUT_LENGTH;
    }

    /* PublicData_Read token requires 4-byte-aligned length */
    if ((outputLen & 3U) != 0U)
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_UNALIGNED_IO_NOT_SUPPORTED;
    }

    if (outputLen > ECIESXXF3HSM_MAX_PLAINTEXT_SIZE)
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    /* ---- Fetch curve parameters ---- */
    if (!Eip130Domain_ECC_GetCurve(ECIESXXF3HSM_CURVE_FAMILY,
                                   ECIESXXF3HSM_CURVE_BITS,
                                   &object->curveParam,
                                   &object->curveParamSize))
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    /* Initialize asset IDs to INVALID. */
    object->curveParamAssetId = ECIESXXF3HSM_ASSETID_INVALID;
    object->staticKeyAssetId  = ECIESXXF3HSM_ASSETID_INVALID;
    object->dataAssetId       = ECIESXXF3HSM_ASSETID_INVALID;
    object->ephemKeyAssetId   = ECIESXXF3HSM_ASSETID_INVALID;

    /* KeyStore retrieval before locks. */
    object->privateKeyFromKeyStore = false;
    object->privateKey             = privateKey;
    object->ephemKeyPtr            = ephemKeyPtr;

#if (ENABLE_KEY_STORAGE == 1)
    if (privateKey->encoding == CryptoKey_KEYSTORE_HSM)
    {
        int_fast16_t ksStatus = KeyStore_PSA_retrieveFromKeyStore(privateKey,
                                                                  object->keyVectors.privKeyVector,
                                                                  ECIESXXF3HSM_PRIVATE_KEY_ASSET_SIZE,
                                                                  &object->staticKeyAssetId,
                                                                  KEYSTORE_PSA_ALG_ECDH,
                                                                  KEYSTORE_PSA_KEY_USAGE_DERIVE);
        if (ksStatus != KEYSTORE_PSA_STATUS_SUCCESS)
        {
            object->state = ECIESXXF3HSM_STATE_IDLE;
            return ECIES_STATUS_ERROR;
        }

        if (object->staticKeyAssetId != ECIESXXF3HSM_ASSETID_INVALID)
        {
            /* HSM asset store path: key is already a live HSM asset, no buffer used */
            object->privateKeyFromKeyStore = true;
        }
        /* Local storage path: privKeyVector was populated in HSM sub-vector format.
         * privateKeyFromKeyStore stays false -- the state machine will create an asset
         * and load privKeyVector. */
    }
    else
#endif
        if (privateKey->encoding == CryptoKey_PLAINTEXT_HSM)
    {
        HSMXXF3_asymDHPriKeyToHW(privateKey->u.plaintext.keyMaterial,
                                 ECIESXXF3HSM_CURVE_BITS,
                                 ECIESXXF3HSM_NIST_DOMAIN_ID,
                                 HSMXXF3_BIG_ENDIAN_KEY,
                                 object->keyVectors.privKeyVector);
    }
    else
    {
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_ERROR;
    }

    /* Populate DMA configuration. */
    object->curveLength        = ECIESXXF3HSM_CURVE_BITS;
    object->ephemPubKeyOutSize = 0U; /* unused in decrypt */
    object->ephemPubKeyOutAddr = 0U; /* unused in decrypt */
    object->ciphertextSize     = (uint16_t)ciphertextLen;
    object->ciphertextAddr     = (uintptr_t)ciphertextPtr;

    object->plaintextBuf       = output;
    object->plaintextBufLen    = (uint32_t)outputLen;
    object->paddedPlaintextLen = (uint32_t)paddedPlaintextLen;

    /* Acquire locks. */
    if (!HSMXXF3_acquireLock(object->timeout, (uintptr_t)handle))
    {
#if (ENABLE_KEY_STORAGE == 1)
        if (object->privateKeyFromKeyStore && (object->staticKeyAssetId != ECIESXXF3HSM_ASSETID_INVALID))
        {
            KeyStore_PSA_KeyFileId keyID;
            GET_KEY_ID(keyID, object->privateKey->u.keyStore.keyID);
            (void)KeyStore_PSA_assetPostProcessing(keyID);
        }
#endif
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_RESOURCE_UNAVAILABLE;
    }
    if (!CommonResourceXXF3_acquireLock(object->timeout))
    {
#if (ENABLE_KEY_STORAGE == 1)
        if (object->privateKeyFromKeyStore && (object->staticKeyAssetId != ECIESXXF3HSM_ASSETID_INVALID))
        {
            KeyStore_PSA_KeyFileId keyID;
            GET_KEY_ID(keyID, object->privateKey->u.keyStore.keyID);
            (void)KeyStore_PSA_assetPostProcessing(keyID);
        }
#endif
        HSMXXF3_releaseLock();
        object->state = ECIESXXF3HSM_STATE_IDLE;
        return ECIES_STATUS_RESOURCE_UNAVAILABLE;
    }

    /* Start the state machine. */
    object->state        = ECIESXXF3HSM_STATE_DECRYPT_CREATE_CURVE_PARAM_ASSET;
    object->returnStatus = ECIES_STATUS_SUCCESS;

    ECIESXXF3HSM_enterState(handle);

    if (object->returnBehavior == ECIES_RETURN_BEHAVIOR_CALLBACK)
    {
        return ECIES_STATUS_SUCCESS;
    }

    /* Wait until the state machine reaches the IDLE state.
     * The HSMXXF3_waitForResult() function will call the
     * ECIESXXF3HSM_callback() callback function in each iteration of the loop.
     * The state will thus always transition to the next state of the state
     * machine for each iteration of the loop eventually reaching the IDLE
     * state.
     * The state will never transition to the current state or loop between
     * states. So reaching the IDLE state is guaranteed to happen in a finite
     * number of iterations.
     */
    while (object->state != ECIESXXF3HSM_STATE_IDLE)
    {
        (void)HSMXXF3_waitForResult();
    }
    return object->returnStatus;
}
