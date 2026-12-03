# Bring in common target-independent definitions
include ../../../defs.mak

CC = "$(ARM_LLVM_INSTALL_DIR)/bin/tiarmclang"
AR = "$(ARM_LLVM_INSTALL_DIR)/bin/tiarmar"

TICLANG_M33F_CFLAGS = -mcpu=cortex-m33 -mfloat-abi=hard -mfpu=fpv5-sp-d16 \
                      -g -O3 -ffast-math

ARFLAGS = -c -q

# Device families built for this ISA
FAMILIES = $(FAMILIES_M33F)

# Per-family compiler flags
CFLAGS_cc27xxx10 = $(INCS_cc27xxx10) $(POSIX_INCS_TICLANG) $(TICLANG_M33F_CFLAGS)
CFLAGS_cc27xxx20 = $(INCS_cc27xxx20) $(POSIX_INCS_TICLANG) $(TICLANG_M33F_CFLAGS)
CFLAGS_cc35xx = $(INCS_cc35xx) $(POSIX_INCS_TICLANG) $(TICLANG_M33F_CFLAGS)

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
