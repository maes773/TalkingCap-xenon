# Compila tmc.xex. Requisitos: toolchain powerpc-xsdk-elf, xsdk y vulkan4xenon ya compilados, y gen/ (recomp.py).
XSDK ?= ../../xsdk
V4X ?= ../../vulkan4xenon
TOOLCHAIN ?= $(HOME)/xsdk-gcc/bin/powerpc-xsdk-elf-
CC := $(TOOLCHAIN)gcc
OBJDUMP := $(TOOLCHAIN)objdump
PYTHON ?= python3
B := build

include ../gen/files.mk
INCLUDES := -I../core -I. -I$(XSDK)/include -I$(V4X)/include -I$(V4X)/third_party/vulkan-headers/include
CFLAGS := -mcpu=cell -fno-pic -std=gnu17 -O2 -fwrapv -fno-strict-aliasing -Wall -Wno-unused-label \
	-Wno-unused-variable -Wno-unused-but-set-variable $(INCLUDES) -MMD -MP
LDFLAGS := -static -nostdlib -T $(XSDK)/src/xsdk.ld
LIBS := -Wl,--start-group $(V4X)/build/libvulkan4xenon.a -lstdc++ $(XSDK)/build/libxsdk.a -lc -lm -lgcc -Wl,--end-group

OBJS := $(addprefix $(B)/,$(REC_SOURCES:.c=.o) system.o bios.o ppu.o apu.o xbox.o achieve.o camera.o story.o speedup.o autosave.o main.o quad.o menu.o menu_video.o spa_data.o)
TITLE_ID ?= 544D4331

all: $(B)/tmc.xex
$(B)/tmc.xex: $(B)/tmc.elf $(B)/tmc.spa
	$(PYTHON) $(XSDK)/tools/elf2xex.py --title-id $(TITLE_ID) --spa $(B)/tmc.spa $< $@
$(B)/tmc.elf: $(OBJS) $(V4X)/build/libvulkan4xenon.a $(XSDK)/build/libxsdk.a
	$(CC) $(LDFLAGS) -Wl,-Map,$(B)/tmc.map -o $@ $(OBJS) $(LIBS)
	$(OBJDUMP) -d $@ | $(PYTHON) $(XSDK)/tools/xenia_scan.py
$(B)/%.o: ../gen/%.c ../core/gba.h ../core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/%.o: ../core/%.c ../core/gba.h ../core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
# [LOGROS] el SPA (logros de Xbox 360) se genera de core/achieve.c y se enlaza dentro del programa
$(B)/tmc.spa $(B)/spa_data.c: ../core/achieve.c ../tools/gen_spa.py | $(B)
	$(PYTHON) ../tools/gen_spa.py ../core/achieve.c $(B)/tmc.spa $(B)/spa_data.c
$(B)/spa_data.o: $(B)/spa_data.c
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/ppu.o: CFLAGS += -O3
$(B)/main.o: main.c ../core/gba.h shaders/quad.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
# [MENU]
$(B)/menu.o: menu.c menu.h menu_font.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/menu_video.o: menu_video.c menu.h menu_video.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/quad.o: shaders/quad.c | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B):
	mkdir -p $@
-include $(OBJS:.o=.d)
