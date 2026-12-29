#******************************************************************************
# @file Makefile
# @brief He thong bien dich da nen tang cho HOST (gcc) va MSP432 (arm-none-eabi-gcc)
#******************************************************************************

PLATFORM = HOST
include sources.mk

BASENAME = c1m2
TARGET = $(BASENAME).out

CFLAGS = -Wall -Werror -g -O0 -std=c99 $(INCLUDES)
DEPFLAGS = -MD -MP
LDFLAGS = -Wl,-Map=$(BASENAME).map

ifeq ($(PLATFORM),MSP432)
    CC = arm-none-eabi-gcc
    LD = arm-none-eabi-ld
    SIZE = arm-none-eabi-size
    OBJDUMP = arm-none-eabi-objdump
    LINKER_FILE = ../msp432p401r.lds
    CPU = cortex-m4
    ARCH = armv7e-m
    FLOAT = hard
    FPU = fpv4-sp-d16
    SPECS = nosys.specs

    CFLAGS += -DMSP432 \
              -mcpu=$(CPU) \
              -mthumb \
              -march=$(ARCH) \
              -mfloat-abi=$(FLOAT) \
              -mfpu=$(FPU) \
              --specs=$(SPECS)

    LDFLAGS += -T $(LINKER_FILE)
else
    CC = gcc
    LD = ld
    SIZE = size
    OBJDUMP = objdump
    CFLAGS += -DHOST
endif

OBJS = $(SOURCES:.c=.o)
DEPS = $(SOURCES:.c=.d)

%.i : %.c
	$(CC) -E $< $(CFLAGS) -o $@

%.asm : %.c
	$(CC) -S $< $(CFLAGS) -o $@

%.o : %.c
	$(CC) -c $< $(CFLAGS) $(DEPFLAGS) -o $@

.PHONY: compile-all
compile-all: $(OBJS)

ifeq ($(PLATFORM),MSP432)
$(TARGET): $(OBJS) $(LINKER_FILE)
	$(CC) $(OBJS) $(CFLAGS) $(LDFLAGS) -o $@
	$(SIZE) $@
	$(OBJDUMP) -D $@ > $(BASENAME).asm
else
$(TARGET): $(OBJS)
	$(CC) $(OBJS) $(CFLAGS) $(LDFLAGS) -o $@
	$(SIZE) $@
	$(OBJDUMP) -D $@ > $(BASENAME).asm
endif

.PHONY: build
build: $(TARGET)

.PHONY: all
all: build

.PHONY: clean
clean:
	rm -f *.o *.d *.i *.asm $(TARGET) $(BASENAME).map

-include $(DEPS)