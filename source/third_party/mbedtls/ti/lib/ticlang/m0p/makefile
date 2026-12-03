# Bring in common target-independent definitions
include ../../../defs.mak

CC = "$(ARM_LLVM_INSTALL_DIR)/bin/tiarmclang"
AR = "$(ARM_LLVM_INSTALL_DIR)/bin/tiarmar"

TICLANG_M0P_CFLAGS = -mcpu=cortex-m0plus -mfloat-abi=soft \
                     -march=armv6s-m -g -O3 -ffast-math

ARFLAGS = -c -q

# Device families built for this ISA
FAMILIES = $(FAMILIES_M0P)

# Per-family compiler flags
CFLAGS_cc23x1r10 = $(INCS_cc23x1r10) $(POSIX_INCS_TICLANG) $(TICLANG_M0P_CFLAGS)

vpath %.c ../../../../library
vpath %.c ../../../port

# Declare default goal before generated rules
all: $(foreach fam,$(FAMILIES),mbedtls_$(fam).a)

# Generate per-family build rules
define FAMILY_RULES
$(1)/%.obj: %.c | $(1)
	@ echo "#"
	@ echo "# Building $$@"
	$$(CC) -c $$(CFLAGS_$(1)) $$< -o $$@

$(1):
	mkdir -p $$@

mbedtls_$(1).a: $$(addprefix $(1)/,$$(OBJS_HSM))
	@ echo "#"
	@ echo "# Building $$@"
	$$(AR) $$(ARFLAGS) $$@ $$^
endef

$(foreach fam,$(FAMILIES),$(eval $(call FAMILY_RULES,$(fam))))

clean:
	@ $(foreach fam,$(FAMILIES),rm -rf $(fam);)
	@ rm -f *.a
