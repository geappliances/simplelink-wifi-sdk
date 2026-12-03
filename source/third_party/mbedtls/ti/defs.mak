#
# Dependency locations (toolchains and TI packages) are provided as make
# variables. When building from the mbedtlsprod repository these come from the
# conan generated imports.conan.mak, so the library is always built against the
# exact secure_drivers, drivers, driverlib, hsmddk and tiposix versions listed in
# conanfile.py rather than whatever SDK happens to surround this directory.
#
# The variables this build system uses include:
#    GCC_ARMCOMPILER                 - GCC ARM toolchain
#    IAR_ARMCOMPILER                 - IAR ARM toolchain
#    ARM_LLVM_INSTALL_DIR            - TI ARM CLANG toolchain
#    TIPOSIX_INSTALL_DIR             - TI POSIX package
#    HSMDDK_INSTALL_DIR              - HSMDDK package
#    SECURE_DRIVERS_LPF3_INSTALL_DIR - Secure drivers package (LPF3)
#    SECURE_DRIVERS_WFF3_INSTALL_DIR - Secure drivers package (WFF3)
#    TIDRIVERS_LPF3_INSTALL_DIR      - Drivers package (LPF3)
#    TIDRIVERS_WFF3_INSTALL_DIR      - Drivers package (WFF3)
#    DRIVERLIB_LOKI_INSTALL_DIR      - Driverlib package (CC23X1, CC27XX)
#    DRIVERLIB_CC35XX_INSTALL_DIR    - Driverlib package (CC35XX)
#    RM                              - delete a file in an OS-independent way
#    RMDIR                           - delete a directory in an OS-independent way
#
# The mbedtlsprod repository root is 5 directories above the makefiles including
# this defs.mak (mbedtls/ti/lib/<toolchain>/<isa>).
MBEDTLSPROD_ROOT ?= $(abspath ../../../../..)

CONAN_IMPORTS = $(wildcard $(MBEDTLSPROD_ROOT)/imports.conan.mak)

ifneq ($(CONAN_IMPORTS),)
    # Retrieve the conan provided dependency locations
    include $(CONAN_IMPORTS)

    # Build all device families by default
    SDK_FAMILY ?= all
else
    # Inside an SDK (source/third_party/mbedtls/ti/lib/<toolchain>/<isa>), all TI
    # packages are merged into the SDK, so use the SDK's imports.mak and source/
    # directory instead. Only include the SDK's imports.mak when conan did not
    # provide the dependencies, so it cannot override the conan toolchains.
    SDK_INSTALL_DIR ?= $(abspath ../../../../../../..)
    -include $(SDK_INSTALL_DIR)/imports.mak

    # An SDK only contains the LPF3 or the WFF3 device families, so only build
    # the families of the SDK this directory is part of.
    ifneq ($(wildcard $(SDK_INSTALL_DIR)/source/ti/devices/cc35xx),)
        SDK_FAMILY ?= wff3
    else ifneq ($(wildcard $(SDK_INSTALL_DIR)/source/ti/devices/cc27xxx10),)
        SDK_FAMILY ?= lpf3
    endif
endif

TIPOSIX_INSTALL_DIR             ?= $(SDK_INSTALL_DIR)
HSMDDK_INSTALL_DIR              ?= $(SDK_INSTALL_DIR)
SECURE_DRIVERS_LPF3_INSTALL_DIR ?= $(SDK_INSTALL_DIR)
SECURE_DRIVERS_WFF3_INSTALL_DIR ?= $(SDK_INSTALL_DIR)
TIDRIVERS_LPF3_INSTALL_DIR      ?= $(SDK_INSTALL_DIR)
TIDRIVERS_WFF3_INSTALL_DIR      ?= $(SDK_INSTALL_DIR)
DRIVERLIB_LOKI_INSTALL_DIR      ?= $(SDK_INSTALL_DIR)
DRIVERLIB_CC35XX_INSTALL_DIR    ?= $(SDK_INSTALL_DIR)

# Device families to build. Defaults to all families when building from the
# mbedtlsprod repository, and to the families of the SDK otherwise.
# Valid values: lpf3, wff3, all
SDK_FAMILY ?= all

ifeq ($(SDK_FAMILY),lpf3)
    FAMILIES_M0P  = cc23x1r10
    FAMILIES_M33F = cc27xxx10 cc27xxx20
else ifeq ($(SDK_FAMILY),wff3)
    FAMILIES_M0P  =
    FAMILIES_M33F = cc35xx
else
    FAMILIES_M0P  = cc23x1r10
    FAMILIES_M33F = cc27xxx10 cc27xxx20 cc35xx
endif

RM    ?= rm -f
RMDIR ?= rm -rf

OBJS_X509= \
	   x509.obj \
	   x509_create.obj \
	   x509_crl.obj \
	   x509_crt.obj \
	   x509_csr.obj \
	   x509write.obj \
	   x509write_crt.obj \
	   x509write_csr.obj \
	   pkcs7.obj \
	   # This line is intentionally left blank

OBJS_TLS= \
	  debug.obj \
	  mps_reader.obj \
	  mps_trace.obj \
	  net_sockets.obj \
	  ssl_cache.obj \
	  ssl_ciphersuites.obj \
	  ssl_client.obj \
	  ssl_cookie.obj \
	  ssl_debug_helpers_generated.obj \
	  ssl_msg.obj \
	  ssl_ticket.obj \
	  ssl_tls.obj \
	  ssl_tls12_client.obj \
	  ssl_tls12_server.obj \
	  ssl_tls13_keys.obj \
	  ssl_tls13_client.obj \
	  ssl_tls13_server.obj \
	  ssl_tls13_generic.obj \
	  # This line is intentionally left blank

# psa_util is included for some conversions between legacy and PSA crypto APIs
OBJS_CRYPTO= \
	  aes.obj \
	  aesni.obj \
	  aesce.obj \
	  aria.obj \
	  asn1parse.obj \
	  asn1write.obj \
	  base64.obj \
	  bignum.obj \
	  bignum_core.obj \
	  bignum_mod.obj \
	  bignum_mod_raw.obj \
	  block_cipher.obj \
	  camellia.obj \
	  ccm.obj \
	  chacha20.obj \
	  chachapoly.obj \
	  cipher.obj \
	  cipher_wrap.obj \
	  cmac.obj \
	  constant_time.obj \
	  ctr_drbg.obj \
	  des.obj \
	  dhm.obj \
	  ecdh.obj \
	  ecdsa.obj \
	  ecjpake.obj \
	  ecp.obj \
	  ecp_curves.obj \
	  ecp_curves_new.obj \
	  entropy.obj \
	  entropy_poll.obj \
	  error.obj \
	  gcm.obj \
	  hkdf.obj \
	  hmac_drbg.obj \
	  lmots.obj \
	  lms.obj \
	  md.obj \
	  md5.obj \
	  nist_kw.obj \
	  oid.obj \
	  padlock.obj \
	  pem.obj \
	  pk.obj \
	  pk_ecc.obj \
	  pk_wrap.obj \
	  pkcs12.obj \
	  pkcs5.obj \
	  pkparse.obj \
	  pkwrite.obj \
	  poly1305.obj \
	  psa_crypto_aead.obj \
	  psa_crypto_cipher.obj \
	  psa_crypto_ffdh.obj \
	  psa_crypto_hash.obj \
	  psa_crypto_mac.obj \
	  psa_crypto_rsa.obj \
	  psa_util.obj \
	  ripemd160.obj \
	  rsa.obj \
	  rsa_alt_helpers.obj \
	  sha1.obj \
	  sha256.obj \
	  sha512.obj \
	  sha3.obj \
	  timing.obj \
	  # This line is intentionally left blank


OBJS_HSM = \
		$(OBJS_X509) \
		$(OBJS_TLS) \
		$(OBJS_CRYPTO) \
		memory_buffer_alloc.obj \
		platform.obj \
		platform_util.obj \
		threading.obj \
		threading_alt.obj \
		version.obj \
		version_features.obj \
		# This line is intentionally left blank

INCS_GENERAL = -I../../../../include \
			   -I../../../../ti/configs \
			   -I../../../../ti/port \

INCS_HSM_BASE = $(INCS_GENERAL) \
				-DMBEDTLS_CONFIG_FILE='"config-hsm.h"' \
				-DMBEDTLS_PSA_CRYPTO_CONFIG_FILE='"config-psa-crypto-hsm.h"' \

# Include paths of the TI packages that provide the PSA Crypto types used by
# the mbedTLS PSA driver contexts. These must match the packages the
# application is linked with, since mbedTLS embeds those types by value.
INCS_LPF3 = -I$(SECURE_DRIVERS_LPF3_INSTALL_DIR)/source \
			-I$(HSMDDK_INSTALL_DIR)/source \
			-I$(TIDRIVERS_LPF3_INSTALL_DIR)/source \
			-I$(DRIVERLIB_LOKI_INSTALL_DIR)/source \

INCS_WFF3 = -I$(SECURE_DRIVERS_WFF3_INSTALL_DIR)/source \
			-I$(HSMDDK_INSTALL_DIR)/source \
			-I$(TIDRIVERS_WFF3_INSTALL_DIR)/source \
			-I$(DRIVERLIB_CC35XX_INSTALL_DIR)/source \

INCS_cc23x1r10 = $(INCS_HSM_BASE) $(INCS_LPF3) -DDeviceFamily_CC23X1R10
INCS_cc27xxx10 = $(INCS_HSM_BASE) $(INCS_LPF3) -DDeviceFamily_CC27XXX10
INCS_cc27xxx20 = $(INCS_HSM_BASE) $(INCS_LPF3) -DDeviceFamily_CC27XXX20
INCS_cc35xx    = $(INCS_HSM_BASE) $(INCS_WFF3) -DDeviceFamily_CC35XX

POSIX_ROOT = $(TIPOSIX_INSTALL_DIR)/source

POSIX_INCS_IAR = -I$(POSIX_ROOT)/ti/posix/iar -I$(POSIX_ROOT)
POSIX_INCS_GCC = -I$(POSIX_ROOT)/ti/posix/gcc -I$(POSIX_ROOT)
POSIX_INCS_TICLANG = -I$(POSIX_ROOT)/ti/posix/ticlang -I$(POSIX_ROOT)
