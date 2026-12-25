### Omega Boost (USA) decompilation ###
#
#   make              build SCUS_944.49 and every overlay, check all sha1s and where the variables are
#   make main         build only SCUS_944.49
#   make s1 title ... build individual overlays (lower-case name of the .BIN)
#   make split        (re)run splat for the main EXE and every overlay
#   make check-nonmatching  compile the C of functions that are equivalent but do not match
#   make progress     measure progress and build the progress page in build/site

# Compile errors happen in the middle of a pipeline; without pipefail make would not notice them.
SHELL := /bin/bash
.SHELLFLAGS := -o pipefail -c
.DELETE_ON_ERROR:

BUILD_DIR   := build

# ---- Tools ----
CROSS       := mipsel-linux-gnu-
AS          := $(CROSS)as
LD          := $(CROSS)ld
OBJCOPY     := $(CROSS)objcopy
CPP         := cpp
PYTHON      := .venv/bin/python

GCC_VERSION ?= 2.8.1
CC1          = tools/gcc-$(GCC_VERSION)/cc1
MASPSX      := $(PYTHON) tools/maspsx/maspsx.py
# --disassemble-all also writes the asm of matched functions (asm/**/matchings), for reference only
SPLAT       := $(PYTHON) -m splat split --disassemble-all

# ---- PsyQ SDK (user-supplied, see include/psyq/README.md) ----
PSYQ_DIR    ?= include/psyq
PSYQ_STAMP  := $(PSYQ_DIR)/libgpu.h

# ---- Flags ----
INCLUDES    := -Iinclude -I$(PSYQ_DIR) -I$(BUILD_DIR)
CPP_FLAGS   := $(INCLUDES) -nostdinc -undef -Wall -lang-c -fno-builtin \
               -Dmips -D__GNUC__=2 -D__OPTIMIZE__ -D__mips__ -D__mips \
               -Dpsx -D__psx__ -D__psx -D_PSYQ -D__EXTENSIONS__ \
               -D_MIPSEL -D_LANGUAGE_C -DLANGUAGE_C -DUSE_INCLUDE_ASM
# The main EXE uses $gp small data (-G8); overlays at 0x80120000 are out of
# $gp range and were built with -G0. GVALUE is set per object below.
GVALUE      := 8
CC_FLAGS     = -O2 -G$(GVALUE) -mips1 -mcpu=3000 -mgas -msoft-float -quiet -fgnu-linker -w
AS_FLAGS    := -EL -march=r3000 -mtune=r3000 -no-pad-sections -O1 -G0 -Iinclude
# (--use-comm-section: small globals defined in C become common symbols, so that the
#  addresses in the linker scripts place them and they are still reached through $gp)
MASPSX_FLAGS = --aspsx-version=2.79 --expand-div $(if $(filter 0,$(GVALUE)),,-G$(GVALUE) --use-comm-section)
# Jump tables: see tools/jtbl_align.awk
FIX_ALIGN    = | awk -f tools/jtbl_align.awk
# GCC 2.7.2 leaves filling the delay slots to the assembler: see tools/fill_delay.awk
FILL_DELAY   = $(if $(filter 2.7.2,$(GCC_VERSION)),| awk -f tools/fill_delay.awk )
# Sign bit constants: see tools/signbit.awk
FIX_SIGNBIT  = $(if $(filter 2.8.1,$(GCC_VERSION)),| awk -f tools/signbit.awk )
LD_FLAGS    := -EL --no-check-sections -nostdlib

# ---- Targets ----
OVERLAYS    := $(sort $(basename $(notdir $(wildcard config/overlays/*.yaml))))
OVL_CONFIGS := $(OVERLAYS:%=config/overlays/%.yaml)
SPLIT_STAMP := $(BUILD_DIR)/.split.stamp
# main EXE symbols as seen from an overlay: same names, marked absolute:True
MAIN_SYMS_ABS := $(BUILD_DIR)/main_symbols_absolute.txt

# upper-case file name of an overlay: s1 -> S1.BIN
ovl_bin = $(shell echo $(1) | tr a-z A-Z).BIN

# ---- Main executable ----
MAIN_EXE    := $(BUILD_DIR)/SCUS_944.49
MAIN_ELF    := $(BUILD_DIR)/scus_944.49.elf
MAIN_LD     := $(BUILD_DIR)/scus_944.49.ld
MAIN_C      := $(filter-out $(OVERLAYS:%=src/%/%) %.inc.c,$(shell find src -name '*.c' 2>/dev/null))
MAIN_S      := $(filter-out $(OVERLAYS:%=asm/%/%) asm/nonmatchings/% asm/matchings/%,$(shell find asm -name '*.s' -not -name 'rodata_*' -not -name 'jtbl_*' -not -name '*.bss.s' 2>/dev/null))
MAIN_BIN    := $(shell find assets -name '*.bin' 2>/dev/null)
MAIN_O      := $(MAIN_C:%.c=$(BUILD_DIR)/%.c.o) $(MAIN_S:%.s=$(BUILD_DIR)/%.s.o) \
               $(MAIN_BIN:%.bin=$(BUILD_DIR)/%.bin.o)

.PHONY: check-nonmatching all check main overlays split progress clean distclean setup diff psyq-version $(OVERLAYS)
.DEFAULT_GOAL := all

all: check

check: main overlays
	@sha1sum -c config/scus_944.49.sha1 config/overlays.sha1
	@python3 tools/check_data.py

main: $(MAIN_EXE)

$(MAIN_EXE): $(MAIN_ELF)
	$(OBJCOPY) -O binary $< $@

$(MAIN_ELF): $(MAIN_O) $(SPLIT_STAMP) config/symbol_addrs_ld.txt config/main_externs.ld config/overlay_slot.ld
	$(LD) $(LD_FLAGS) -Map $(BUILD_DIR)/scus_944.49.map -T config/overlay_slot.ld -T $(MAIN_LD) \
	    -T config/undefined_syms_auto.txt -T config/undefined_funcs_auto.txt \
	    -T config/symbol_addrs_ld.txt -T config/main_externs.ld -o $@

# ---- Overlays (all load at 0x80120000) ----
# (rodata_<offset>.rodata.s pieces are included by the .c files, see config/jump_tables.txt and
#  config/overlays/jump_tables.txt)
define OVERLAY_template
$(1)_C   := $$(shell find src/$(1) -name '*.c' -not -name '*.inc.c' 2>/dev/null)
$(1)_S   := $$(shell find asm/$(1) -name '*.s' -not -path '*/*matchings/*' -not -name 'rodata_*' 2>/dev/null)
$(1)_O   := $$($(1)_C:%.c=$(BUILD_DIR)/%.c.o) $$($(1)_S:%.s=$(BUILD_DIR)/%.s.o)
$(1)_BIN := $(BUILD_DIR)/$(call ovl_bin,$(1))

$(1): $$($(1)_BIN)
overlays: $$($(1)_BIN)

$$($(1)_O): GVALUE := 0

$$($(1)_BIN): $(BUILD_DIR)/$(1).elf
	$$(OBJCOPY) -O binary $$< $$@

$(BUILD_DIR)/$(1).elf: $$($(1)_O) $(SPLIT_STAMP) config/symbol_addrs_ld.txt config/overlays/$(1).symbol_addrs_ld.txt
	$$(LD) $$(LD_FLAGS) -Map $(BUILD_DIR)/$(1).map -T $(BUILD_DIR)/$(1).ld \
	    -T config/overlays/$(1).undefined_syms_auto.txt \
	    -T config/overlays/$(1).undefined_funcs_auto.txt \
	    -T config/symbol_addrs_ld.txt -T config/overlays/$(1).symbol_addrs_ld.txt -o $$@
endef
$(foreach o,$(OVERLAYS),$(eval $(call OVERLAY_template,$(o))))

# The main EXE's variables: without small data, so that each file is one section in the order it is written
$(addprefix $(BUILD_DIR)/src/,data.c.o sdata.c.o sound_data.c.o sound_sdata.c.o bss.c.o overlay_slot.c.o): GVALUE := 0

# The CD check at the end of LOGO.BIN was built with an older compiler than the rest of the game
$(BUILD_DIR)/src/logo/cdcheck.c.o: GCC_VERSION := 2.7.2

# ---- Splitting ----
# splat writes the linker scripts and shared include/ files, so all splits run
# sequentially behind one stamp (safe under make -j).
$(SPLIT_STAMP): config/scus_944.49.yaml $(OVL_CONFIGS) $(MAIN_SYMS_ABS) \
                config/assets.txt tools/extract_assets.py tools/split_jtbls.py \
                $(OVERLAYS:%=config/overlays/%.symbol_addrs.txt)
	@mkdir -p $(BUILD_DIR)
	$(SPLAT) config/scus_944.49.yaml
	@for c in $(OVL_CONFIGS); do echo "$(SPLAT) $$c"; $(SPLAT) $$c > /dev/null || exit 1; done
	@# the .align 3 lines are relative to the piece, but the .c files include it at another offset
	@find asm -name 'rodata_*.rodata.s' -exec sed -i '/^\.align 3/d' {} +
	python3 tools/split_jtbls.py
	python3 tools/extract_assets.py $(BUILD_DIR)
	@touch $@

$(MAIN_SYMS_ABS): config/symbol_addrs.txt
	@mkdir -p $(BUILD_DIR)
	sed -E -e '/\/\//{s#$$# absolute:True#;b}' -e 's#;[[:space:]]*$$#; // absolute:True#' $< > $@

split:
	rm -rf asm assets $(SPLIT_STAMP)
	$(MAKE) $(SPLIT_STAMP)

# symbol_addrs files use splat syntax; strip the "// ..." comments for ld
%symbol_addrs_ld.txt: %symbol_addrs.txt
	sed -e 's#//.*##' $< > $@

# ---- Progress page (same as the one GitHub Actions publishes) ----
progress:
	@mkdir -p $(BUILD_DIR)
	python3 tools/progress_report.py report > $(BUILD_DIR)/progress.json
	python3 tools/progress_report.py history > $(BUILD_DIR)/history.json
	python3 tools/progress_site.py site $(BUILD_DIR)/progress.json $(BUILD_DIR)/history.json $(BUILD_DIR)/site \
	    --commit "$$(git rev-parse HEAD)" --repo fmil95/omegaboost-decomp
	@python3 tools/progress_site.py summary $(BUILD_DIR)/progress.json

# ---- Compilation ----
# (objects also depend on the headers next to their source, e.g. src/s2/s2.h)
.SECONDEXPANSION:
$(BUILD_DIR)/%.c.o: %.c $(wildcard include/*.h include/*.inc) $$(wildcard $$(dir $$*)*.h $$(dir $$*)*.inc.c) | $(PSYQ_STAMP) $(SPLIT_STAMP)
	@mkdir -p $(dir $@)
	$(CPP) $(CPP_FLAGS) $< | $(CC1) $(CC_FLAGS) $(FIX_SIGNBIT)$(FIX_ALIGN) | $(MASPSX) $(MASPSX_FLAGS) | awk -f tools/cop2_delay.awk $(FILL_DELAY)| $(AS) $(AS_FLAGS) -o $@

$(BUILD_DIR)/%.s.o: %.s | $(SPLIT_STAMP)
	@mkdir -p $(dir $@)
	$(AS) $(AS_FLAGS) -o $@ $<

$(BUILD_DIR)/%.bin.o: %.bin
	@mkdir -p $(dir $@)
	$(LD) -EL -r -b binary -o $@ $<

$(PSYQ_STAMP):
	@echo "error: PsyQ SDK 4.4 headers not found in $(PSYQ_DIR)/" >&2
	@echo "       Copy your own SDK's include/ folder there (see include/psyq/README.md)," >&2
	@echo "       or point PSYQ_DIR at it: make PSYQ_DIR=/path/to/psyq_4.4/include" >&2
	@exit 1

# ---- Misc ----
# Fingerprint the PsyQ libraries linked into the EXE against one or more SDK lib/ dirs
PSYQ_LIBS   ?= $(PSYQ_DIR)/lib
psyq-version:
	python3 -I tools/psyq_fingerprint.py disks/SCUS_944.49 $(PSYQ_LIBS)

# make diff FUNC=func_80024CDC            (main EXE)
# make diff OVL=s1 FUNC=func_80122310     (overlay)
diff:
	OVL=$(OVL) $(PYTHON) tools/asm-differ/diff.py -mw $(FUNC)

clean:
	rm -rf $(BUILD_DIR)

distclean: clean
	rm -rf asm assets config/undefined_*_auto.txt config/overlays/*_auto.txt \
	    config/symbol_addrs_ld.txt config/overlays/*_ld.txt

# One-time environment setup: python venv + old-gcc PSX compilers
setup:
	git submodule update --init --recursive
	python3 -m venv .venv
	.venv/bin/pip install -e "tools/splat[mips]" pycparser toml pyyaml \
	    colorama watchdog python-Levenshtein cxxfilt
	for v in 2.7.2 2.8.1; do \
	    mkdir -p tools/gcc-$$v && \
	    curl -sL https://github.com/decompals/old-gcc/releases/download/0.17/gcc-$$v-psx.tar.gz | tar xz -C tools/gcc-$$v; \
	done

# Functions under "#ifdef NON_MATCHING" do the same as the original but compile to other instructions, so
# the normal build uses their assembly. This only checks that their C still compiles.
NONMATCHING_C = $(shell grep -rl '^#ifdef NON_MATCHING' src --include='*.c')
check-nonmatching:
	@for f in $(NONMATCHING_C); do echo "$$f"; \
	    case $$f in src/logo/cdcheck.c) v=2.7.2 ;; *) v=$(GCC_VERSION) ;; esac; \
	    case $$f in src/*/*) g=0 ;; *) g=8 ;; esac; \
	    $(CPP) $(CPP_FLAGS) -DNON_MATCHING $$f | tools/gcc-$$v/cc1 $(filter-out -G%,$(CC_FLAGS)) -G$$g -o /dev/null || exit 1; done
