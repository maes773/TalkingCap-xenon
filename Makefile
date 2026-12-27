include gen/files.mk
CC ?= gcc
CFLAGS := -std=gnu17 -O1 -fwrapv -fno-strict-aliasing -Icore -Wall -Wno-unused-label -Wno-unused-variable -Wno-unused-but-set-variable
B ?= build/host
OBJS := $(addprefix $(B)/,$(REC_SOURCES:.c=.o) system.o bios.o ppu.o apu.o xbox.o achieve.o camera.o story.o speedup.o autosave.o main.o)
$(B)/tmc: $(OBJS)
	$(CC) $(LDFLAGS) -o $@ $(OBJS) -lm
$(B)/%.o: gen/%.c core/gba.h core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/%.o: core/%.c core/gba.h core/rec.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B)/%.o: host/%.c core/gba.h | $(B)
	$(CC) $(CFLAGS) -c -o $@ $<
$(B):
	mkdir -p $@
$(B)/ppu.o: CFLAGS += -O3
