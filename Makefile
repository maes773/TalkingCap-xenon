# [REGION] se compilan las regiones que haya en gen/ (eu, usa, jp)
REC_SOURCES :=
REGIONS :=
-include $(wildcard gen/*/files.mk)
ifeq ($(strip $(REGIONS)),)
$(error falta gen/: ejecuta recomp/recomp.py con al menos una ROM)
endif
HAVE := $(if $(filter eu,$(REGIONS)),-DHAVE_EU) $(if $(filter usa,$(REGIONS)),-DHAVE_USA) $(if $(filter jp,$(REGIONS)),-DHAVE_JP)
vpath rec_%.c $(addprefix gen/,$(REGIONS))
vpath dispatch_%.c $(addprefix gen/,$(REGIONS))
CC ?= gcc
OPT ?= -O1
CFLAGS := -std=gnu17 $(OPT) -fwrapv -fno-strict-aliasing -Icore -Igen/text -Wall -Wno-unused-label -Wno-unused-variable -Wno-unused-but-set-variable
B ?= build/host
OBJS := $(addprefix $(B)/,$(REC_SOURCES:.c=.o) system.o bios.o ppu.o apu.o xbox.o achieve.o camera.o story.o speedup.o autosave.o mixer.o i18n.o controls.o journal.o rumble.o region.o lang.o lang_data.o main.o)
$(B)/tmc: $(OBJS)
	$(CC) $(LDFLAGS) -o $@ $(OBJS) -lm
$(B)/rec_%.o: rec_%.c core/gba.h core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/dispatch_%.o: dispatch_%.c core/gba.h core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/%.o: core/%.c core/gba.h core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/%.o: host/%.c core/gba.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B):
	mkdir -p $@
$(B)/ppu.o: CFLAGS += -O3
$(B)/region.o: CFLAGS += $(HAVE)
$(B)/region.o: $(wildcard gen/*/files.mk)

# [IDIOMA] traducciones de los menus: del Excel al ejecutable
gen/text/data.inc: tools/mktext.py tools/textos.xlsx tools/fonts/unifont.hex.gz
	python3 tools/mktext.py tools/textos.xlsx $@
$(B)/i18n.o: gen/text/data.inc

# [IDIOMAS] diferencias entre las ROM y parches de traduccion, dentro del ejecutable
gen/lang/data.S: tools/mklang.py tools/mkdelta.c $(wildcard idiomas/*.ips)
	python3 tools/mklang.py ../tmc idiomas gen/lang
$(B)/lang_data.o: gen/lang/data.S | $(B)
	$(CC) -c -o $@ $<
