include $(DEVKITXENON)/rules

CFLAGS  = -O2 -Wall $(MACHDEP) -I$(LIBXENON_INC)
LDFLAGS = $(MACHDEP) -Wl,--gc-sections
LIBPATHS = -L$(LIBXENON_LIB)
LIBS    = -lxenon -lm
LD      = $(CC)
DEPSDIR = .

all: xenon.elf32
xenon.elf32: xenon.elf
xenon.elf: source/main.o
