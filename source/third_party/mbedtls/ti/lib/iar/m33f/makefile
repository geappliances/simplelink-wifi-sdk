# Bring in common target-independent definitions
include ../../../defs.mak

CC = "$(IAR_ARMCOMPILER)/bin/iccarm"
AR = "$(IAR_ARMCOMPILER)/bin/iarchive"

IAR_M33F_CFLAGS = "-I$(IAR_ARMCOMPILER)/inc" --silent --aeabi --cpu=Cortex-M33.fp \
                  --diag_suppress=Pa050 --endian=little -e --fpu=FPv5_sp --thumb -Ohs

# Device families built for this ISA. IAR is not supported for CC35XX.
FAMILIES = $(filter-out cc35xx,$(FAMILIES_M33F))

# Per-family compiler flags
CFLAGS_cc27xxx10 = $(INCS_cc27xxx10) $(POSIX_INCS_IAR) $(IAR_M33F_CFLAGS)
CFLAGS_cc27xxx20 = $(INCS_cc27xxx20) $(POSIX_INCS_IAR) $(IAR_M33F_CFLAGS)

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
	@ $$(RM) $$@
	$$(AR) $$@ $$^
endef

$(foreach fam,$(FAMILIES),$(eval $(call FAMILY_RULES,$(fam))))

clean:
	@ $(foreach fam,$(FAMILIES),rm -rf $(fam);)
	@ rm -f *.a
