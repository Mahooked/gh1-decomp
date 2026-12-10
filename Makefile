BASENAME := SLUS_212.24
BUILD    := build

PYTHON   ?= py
CROSS    ?= ee-
CC       := $(CROSS)gcc
LD       := $(CROSS)ld
OBJCOPY  := $(CROSS)objcopy

ASFLAGS  := -march=r5900 -mabi=eabi -G0 -I include

ASM_SRCS := $(shell find asm -name '*.s' 2>/dev/null)
ASM_OBJS := $(patsubst asm/%.s,$(BUILD)/asm/%.o,$(ASM_SRCS))

LDSCRIPT := $(BASENAME).ld
TARGET   := $(BUILD)/$(BASENAME).elf
ROMBIN   := $(BUILD)/$(BASENAME).bin

.PHONY: all split check clean

all: check

# Extract the flat image from the retail ELF (requires your own copy in orig/).
$(BUILD)/$(BASENAME).rom: orig/$(BASENAME) tools/extract_rom.py
	$(PYTHON) tools/extract_rom.py

# Re-run splat. This regenerates asm/ and the linker script from splat.yaml.
split: $(BUILD)/$(BASENAME).rom
	$(PYTHON) -m splat split splat.yaml

$(BUILD)/asm/%.o: asm/%.s
	@mkdir -p $(dir $@)
	$(CC) $(ASFLAGS) -c $< -o $@

$(TARGET): $(ASM_OBJS) $(LDSCRIPT)
	$(LD) -T $(LDSCRIPT) -Map $(BUILD)/$(BASENAME).map -o $@ $(ASM_OBJS)

$(ROMBIN): $(TARGET)
	$(OBJCOPY) -O binary $< $@

check: $(ROMBIN)
	$(PYTHON) tools/check_rom.py $(ROMBIN)

clean:
	rm -rf $(BUILD)/asm $(TARGET) $(ROMBIN) $(BUILD)/$(BASENAME).map
