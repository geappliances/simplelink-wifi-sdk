# Bring in common target-independent definitions
include ../../../defs.mak

CC = "$(GCC_ARMCOMPILER)/bin/arm-none-eabi-gcc"
AR = "$(GCC_ARMCOMPILER)/bin/arm-none-eabi-gcc-ar"

GCC_M33_CFLAGS = -mcpu=cortex-m33 -mfloat-abi=hard \
                 -mfpu=fpv5-sp-d16 -Wno-builtin-requires-header -g -O3 -ffast-math \
                 -ffunction-sections -fdata-sections -Wall -std=c99 -c

ARFLAGS = -c -q

# Device families built for this ISA
FAMILIES = $(FAMILIES_M33F)

# Per-family compiler flags
CFLAGS_cc27xxx10 = $(INCS_cc27xxx10) $(POSIX_INCS_GCC) $(GCC_M33_CFLAGS)
CFLAGS_cc27xxx20 = $(INCS_cc27xxx20) $(POSIX_INCS_GCC) $(GCC_M33_CFLAGS)
CFLAGS_cc35xx = $(INCS_cc35xx) $(POSIX_INCS_GCC) $(GCC_M33_CFLAGS)

vpath %.c ../../../../library
vpath %.c ../../../port

# Declare default goal before generated rules
all: $(foreach fam,$(FAMILIES),mbedtls_$(fam).a)

# Generate per-family build rules
define FAMILY_RULES
$(1)/%.obj: %.c | $(1)
	@ echo "#"
	@ echo "# Building $$@"
	$$(CC) $$(CFLAGS_$(1)) $$< -o $$@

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
