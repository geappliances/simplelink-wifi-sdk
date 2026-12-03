include imports.mak

# ARM_LLVM_INSTALL_DIR replaced TICLANG_ARMCOMPILER in ticlang 5.1.1. Keep both
# in sync so older imports.mak files (TICLANG_ARMCOMPILER only) still work and
# components that read the old name (e.g. erpc) see the same toolchain. An
# explicitly empty value (used to disable the build) counts as set.
ifeq ($(origin ARM_LLVM_INSTALL_DIR),undefined)
ARM_LLVM_INSTALL_DIR := $(TICLANG_ARMCOMPILER)
endif
ifeq ($(origin TICLANG_ARMCOMPILER),undefined)
TICLANG_ARMCOMPILER := $(ARM_LLVM_INSTALL_DIR)
endif

# Parallelisation is handled inside cmake --build
.NOTPARALLEL:

# These variables need to be environment variables for CMake
export ARM_LLVM_INSTALL_DIR
export GCC_ARMCOMPILER
export IAR_ARMCOMPILER

GENERATOR="Unix Makefiles"

build: build-ticlang build-gcc build-iar build-sdk-specific

build-ticlang:
ifdef ARM_LLVM_INSTALL_DIR
	@ $(CMAKE) -G$(GENERATOR) . -B build/ticlang --log-level=VERBOSE
	@ $(CMAKE) --build build/ticlang
	@ $(CMAKE) --install build/ticlang
else
	@ echo "Skipping TICLANG build, no compiler defined"
endif

build-gcc:
ifdef GCC_ARMCOMPILER
	@ $(CMAKE) -G$(GENERATOR) . -B build/gcc --log-level=VERBOSE
	@ $(CMAKE) --build build/gcc
	@ $(CMAKE) --install build/gcc
else
	@ echo "Skipping GCC build, no compiler defined"
endif

build-iar:
ifdef IAR_ARMCOMPILER
	@ $(CMAKE) -G$(GENERATOR) . -B build/iar --log-level=VERBOSE
	@ $(CMAKE) --build build/iar
	@ $(CMAKE) --install build/iar
else
	@ echo "Skipping IAR build, no compiler defined"
endif

clean: clean-sdk-specific
ifneq ($(wildcard build/ticlang),)
	@ echo "Cleaning generated CMake TICLANG content"
	-@ $(CMAKE) --build build/ticlang --target clean > $(DEVNULL)
endif
ifneq ($(wildcard build/iar),)
	@ echo "Cleaning generated CMake IAR content"
	-@ $(CMAKE) --build build/iar --target clean > $(DEVNULL)
endif
ifneq ($(wildcard build/gcc),)
	@ echo "Cleaning generated CMake GCC content"
	-@ $(CMAKE) --build build/gcc --target clean > $(DEVNULL)
endif
	@ $(RMDIR) build

# All components for this SDK are built by CMake
build-sdk-specific:
clean-sdk-specific:
