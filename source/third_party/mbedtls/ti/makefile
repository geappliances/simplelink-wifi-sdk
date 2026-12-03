# This makefile builds all TI libraries it finds. To build a specific
# library, run the appropriate lib/<toolchain>/<isa>/makefile

.PHONY: all clean

# Locate all subdirectories that have a makefile
SUBDIRS := $(foreach d,$(wildcard lib/*/*),$(if $(wildcard $(d)/makefile),$(d)))

all:
	@for dir in $(SUBDIRS); do $(MAKE) -C $$dir || exit 1; done

clean:
	@for dir in $(SUBDIRS); do $(MAKE) -C $$dir clean; done
