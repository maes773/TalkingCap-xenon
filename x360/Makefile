# Compila tmc.xex. Requisitos: toolchain powerpc-xsdk-elf, xsdk y vulkan4xenon ya compilados, y gen/ (recomp.py).
XSDK ?= ../../xsdk
V4X ?= ../../vulkan4xenon
TOOLCHAIN ?= $(HOME)/xsdk-gcc/bin/powerpc-xsdk-elf-
CC := $(TOOLCHAIN)gcc
OBJDUMP := $(TOOLCHAIN)objdump
PYTHON ?= python3
B := build

# [REGION] se compilan las regiones que haya en ../gen (eu, usa, jp)
REC_SOURCES :=
REGIONS :=
-include $(wildcard ../gen/*/files.mk)
ifeq ($(strip $(REGIONS)),)
$(error falta gen/: ejecuta recomp/recomp.py con al menos una ROM)
endif
HAVE := $(if $(filter eu,$(REGIONS)),-DHAVE_EU) $(if $(filter usa,$(REGIONS)),-DHAVE_USA) $(if $(filter jp,$(REGIONS)),-DHAVE_JP)
vpath rec_%.c $(addprefix ../gen/,$(REGIONS))
vpath dispatch_%.c $(addprefix ../gen/,$(REGIONS))
INCLUDES := -I../core -I../gen/text -I. -I$(XSDK)/include -I$(V4X)/include -I$(V4X)/third_party/vulkan-headers/include
CFLAGS := -mcpu=cell -fno-pic -fno-unwind-tables -fno-asynchronous-unwind-tables -std=gnu17 -O2 -fwrapv -fno-strict-aliasing -Wall -Wno-unused-label \
	-Wno-unused-variable -Wno-unused-but-set-variable $(INCLUDES) -MMD -MP
LDFLAGS := -static -nostdlib -T $(XSDK)/src/xsdk.ld
LIBS := -Wl,--start-group $(V4X)/build/libvulkan4xenon.a -lstdc++ $(XSDK)/build/libxsdk.a -lc -lm -lgcc -Wl,--end-group

OBJS := $(addprefix $(B)/,$(REC_SOURCES:.c=.o) system.o bios.o ppu.o apu.o xbox.o achieve.o camera.o story.o speedup.o autosave.o mixer.o i18n.o controls.o journal.o rumble.o region.o lang.o lang_data.o main.o quad.o menu.o menu_video.o spa_data.o)
TITLE_ID ?= 544D4331

all: $(B)/tmc.xex
$(B)/tmc.xex: $(B)/tmc.elf $(B)/tmc.spa
	$(PYTHON) $(XSDK)/tools/elf2xex.py --title-id $(TITLE_ID) --spa $(B)/tmc.spa $< $@
$(B)/tmc.elf: $(OBJS) $(V4X)/build/libvulkan4xenon.a $(XSDK)/build/libxsdk.a
	$(CC) $(LDFLAGS) -Wl,-Map,$(B)/tmc.map -o $@ $(OBJS) $(LIBS)
	$(OBJDUMP) -d $@ | $(PYTHON) $(XSDK)/tools/xenia_scan.py
$(B)/rec_%.o: rec_%.c ../core/gba.h ../core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/dispatch_%.o: dispatch_%.c ../core/gba.h ../core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/%.o: ../core/%.c ../core/gba.h ../core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
# [LOGROS] el SPA (logros de Xbox 360) se genera de core/achieve.c y se enlaza dentro del programa
$(B)/tmc.spa $(B)/spa_data.c: ../core/achieve.c ../tools/gen_spa.py | $(B)
	$(PYTHON) ../tools/gen_spa.py ../core/achieve.c $(B)/tmc.spa $(B)/spa_data.c
$(B)/spa_data.o: $(B)/spa_data.c
	$(CC) $(CFLAGS) -c -o $@ $<
../gen/text/data.inc: ../tools/mktext.py ../tools/textos.xlsx ../tools/fonts/unifont.hex.gz
	$(PYTHON) ../tools/mktext.py ../tools/textos.xlsx $@
$(B)/i18n.o: ../gen/text/data.inc
$(B)/ppu.o $(B)/apu.o $(B)/system.o: CFLAGS += -O3
# [OPT] el codigo recompilado, pequeno salvo el que se ejecuta continuamente
$(B)/rec_%.o: CFLAGS += -Os
$(B)/rec_%_hot.o: CFLAGS += -O2
$(B)/region.o: CFLAGS += $(HAVE)
$(B)/region.o: $(wildcard ../gen/*/files.mk)
$(B)/main.o: main.c ../core/gba.h shaders/quad.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
# [MENU]
$(B)/menu.o: menu.c menu.h menu_font.h journal_font.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/menu_video.o: menu_video.c menu.h menu_video.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/quad.o: shaders/quad.c | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B):
	mkdir -p $@
-include $(OBJS:.o=.d)

# [IDIOMAS] diferencias entre las ROM y parches de traduccion, dentro del ejecutable
../gen/lang/data.S: ../tools/mklang.py ../tools/mkdelta.c $(wildcard ../idiomas/*.ips)
	python3 ../tools/mklang.py ../../tmc ../idiomas ../gen/lang
$(B)/lang_data.o: ../gen/lang/data.S | $(B)
	$(CC) -c -o $@ $<
