# Bring in common target-independent definitions
include ../../../defs.mak

CC = "$(IAR_ARMCOMPILER)/bin/iccarm"
AR = "$(IAR_ARMCOMPILER)/bin/iarchive"

IAR_M0P_CFLAGS = "-I$(IAR_ARMCOMPILER)/inc" --silent --aeabi --fpu=None \
                 --cpu=Cortex-M0+ --diag_suppress=Pa050 --endian=little \
                 -e --thumb -Ohs

# Device families built for this ISA
FAMILIES = $(FAMILIES_M0P)

# Per-family compiler flags
CFLAGS_cc23x1r10 = $(INCS_cc23x1r10) $(POSIX_INCS_IAR) $(IAR_M0P_CFLAGS)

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
