/* Sonido: DirectSound (FIFO A/B alimentadas por DMA) y los cuatro canales PSG, a 48 kHz. */
#include "gba.h"

static struct { s8 buf[32]; int rd, count; s8 out; } fifo[2];
static s16 mix[AUDIO_MAX_FRAMES * 2];
static int mix_n;
static u32 sample_acc;   /* en unidades de 1/48000 de ciclo */

static struct {
    int on, vol, envt, lent, sweept;
    u32 phase, freq;
    u16 lfsr;
} ch[4];
static u8 wave[2][16];
static int seq_acc, seq_step;

void apu_reset(void)
{
    memset(fifo, 0, sizeof fifo);
    memset(ch, 0, sizeof ch);
    mix_n = 0;
}

void apu_fifo_reset(int w) { fifo[w].rd = fifo[w].count = 0; fifo[w].out = 0; }

void io_fifo_write(int w, u32 v)
{
    for (int i = 0; i < 4; i++) {
        if (fifo[w].count < 32) {
            fifo[w].buf[(fifo[w].rd + fifo[w].count) & 31] = (s8)(v >> (i * 8));
            fifo[w].count++;
        }
    }
}

void apu_timer_overflow(int timer, u32 times)
{
    u16 h = IO16(0x82);
    for (int w = 0; w < 2; w++) {
        if (((h >> (w ? 14 : 10)) & 1) != timer) continue;
        for (u32 i = 0; i < times; i++) {
            if (fifo[w].count) {
                fifo[w].out = fifo[w].buf[fifo[w].rd];
                fifo[w].rd = (fifo[w].rd + 1) & 31;
                fifo[w].count--;
            }
            if (fifo[w].count <= 16) dma_sound_request(w);
        }
    }
}

static void trigger(int i)
{
    u16 env = i == 0 ? IO16(0x62) : i == 1 ? IO16(0x68) : i == 3 ? IO16(0x78) : 0;
    ch[i].on = 1;
    ch[i].phase = 0;
    ch[i].vol = env >> 12;
    ch[i].envt = (env >> 8) & 7;
    ch[i].lfsr = 0x7FFF;
    int len = i == 2 ? 256 - (IO16(0x72) & 255) : 64 - (env & 63);
    ch[i].lent = len;
    if (i == 0) ch[0].sweept = (IO16(0x60) >> 4) & 7;
}

void apu_write(u32 off, u16 v)
{
    if (off >= 0x90 && off < 0xA0) {
        int bank = !((IO16(0x70) >> 6) & 1);
        put16(wave[bank] + (off - 0x90), v);
        return;
    }
    switch (off) {
    case 0x64: ch[0].freq = v & 2047; if (v & 0x8000) { SET_IO16(off, v & 0x7FFF); trigger(0); } break;
    case 0x6C: ch[1].freq = v & 2047; if (v & 0x8000) trigger(1); break;
    case 0x74: ch[2].freq = v & 2047; if (v & 0x8000) trigger(2); break;
    case 0x7C: if (v & 0x8000) trigger(3); break;
    case 0x82:
        if (v & 0x0800) apu_fifo_reset(0);
        if (v & 0x8000) apu_fifo_reset(1);
        break;
    case 0xA0: case 0xA2: case 0xA4: case 0xA6:
        break;
    default: break;
    }
}

static void sequencer(void)
{
    static const u32 lenreg[4] = { 0x64, 0x6C, 0x74, 0x7C };
    if (!(seq_step & 1)) {
        for (int i = 0; i < 4; i++)
            if (ch[i].on && (IO16(lenreg[i]) & 0x4000) && --ch[i].lent <= 0) ch[i].on = 0;
    }
    if ((seq_step & 3) == 2) {
        u16 sw = IO16(0x60);
        int time = (sw >> 4) & 7, shift = sw & 7;
        if (ch[0].on && time && --ch[0].sweept <= 0) {
            ch[0].sweept = time;
            int d = ch[0].freq >> shift;
            int f = (sw & 8) ? (int)ch[0].freq - d : (int)ch[0].freq + d;
            if (f > 2047) ch[0].on = 0;
            else if (shift && f >= 0) ch[0].freq = f;
        }
    }
    if (seq_step == 7) {
        static const u32 envreg[4] = { 0x62, 0x68, 0, 0x78 };
        for (int i = 0; i < 4; i++) {
            if (i == 2 || !ch[i].on) continue;
            u16 env = IO16(envreg[i]);
            int step = (env >> 8) & 7;
            if (step && --ch[i].envt <= 0) {
                ch[i].envt = step;
                if ((env & 0x800) && ch[i].vol < 15) ch[i].vol++;
                else if (!(env & 0x800) && ch[i].vol > 0) ch[i].vol--;
            }
        }
    }
    seq_step = (seq_step + 1) & 7;
}

/* Devuelve -15..15 */
static int psg_sample(int i)
{
    static const u8 duty[4] = { 0x01, 0x81, 0x87, 0x7E };
    if (!ch[i].on) return 0;
    if (i < 2) {
        u16 r = i ? IO16(0x68) : IO16(0x62);
        /* paso de fase: 8 pasos por periodo, 131072/(2048-f) Hz */
        ch[i].phase += 1431655u / (2048 - ch[i].freq);              /* 2^36 / 48000 */
        int bit = (duty[(r >> 6) & 3] >> ((ch[i].phase >> 16) & 7)) & 1;
        return bit ? ch[i].vol : -ch[i].vol;
    }
    if (i == 2) {
        u16 l = IO16(0x70), h = IO16(0x72);
        if (!(l & 0x80)) return 0;
        ch[2].phase += 2863311u / (2048 - ch[2].freq);              /* 2^37 / 48000 */
        int digits = (l & 0x20) ? 64 : 32;
        int pos = (ch[2].phase >> 16) % digits;
        int bank = ((l >> 6) & 1) ^ (pos >> 5);
        int v = wave[bank][(pos & 31) >> 1];
        v = (pos & 1) ? v & 15 : v >> 4;
        v = v * 2 - 15;
        if (h & 0x8000) return v * 3 / 4;
        static const int sh[4] = { 4, 0, 1, 2 };
        return ((h >> 13) & 3) ? v / (1 << sh[(h >> 13) & 3]) : 0;
    }
    u16 r = IO16(0x7C);
    int ratio = r & 7, s = r >> 4 & 15;
    u32 hz = 524288u >> (s + 1);
    hz = ratio ? hz / ratio : hz * 2;
    ch[3].phase += hz * 512u / 375u;          /* hz * 65536 / 48000 */
    while (ch[3].phase >= 0x10000) {
        ch[3].phase -= 0x10000;
        int bit = (ch[3].lfsr ^ (ch[3].lfsr >> 1)) & 1;
        ch[3].lfsr = (ch[3].lfsr >> 1) | (bit << 14);
        if (r & 8) ch[3].lfsr = (ch[3].lfsr & ~0x40) | (bit << 6);
    }
    return (ch[3].lfsr & 1) ? -ch[3].vol : ch[3].vol;
}

static void emit_sample(void)
{
    if (mix_n >= AUDIO_MAX_FRAMES) return;
    int l = 0, r = 0;
    u16 cl = IO16(0x80), ch_ = IO16(0x82), master = IO16(0x84);
    if (master & 0x80) {
        int pl = 0, pr = 0;
        for (int i = 0; i < 4; i++) {
            int s = psg_sample(i);
            if (cl & (0x1000 << i)) pl += s;
            if (cl & (0x100 << i)) pr += s;
        }
        int psgv = (ch_ & 3) == 0 ? 1 : (ch_ & 3) == 1 ? 2 : 4;
        l = pl * (((cl >> 4) & 7) + 1) * psgv / 4;
        r = pr * ((cl & 7) + 1) * psgv / 4;
        for (int w = 0; w < 2; w++) {
            int v = fifo[w].out * ((ch_ & (4 << w)) ? 4 : 2);
            if (ch_ & (w ? 0x2000 : 0x200)) l += v;
            if (ch_ & (w ? 0x1000 : 0x100)) r += v;
        }
    }
    l *= 48;
    r *= 48;
    if (l > 32767) l = 32767;
    if (l < -32768) l = -32768;
    if (r > 32767) r = 32767;
    if (r < -32768) r = -32768;
    mix[mix_n * 2] = l;
    mix[mix_n * 2 + 1] = r;
    mix_n++;
}

void apu_step(int cycles)
{
    while (cycles > 0) {
        u32 need = (16777216u - sample_acc + AUDIO_RATE - 1) / AUDIO_RATE;
        u32 run = (u32)cycles < need ? (u32)cycles : need;
        timers_advance(run);
        sample_acc += run * AUDIO_RATE;
        cycles -= run;
        seq_acc += run;
        if (seq_acc >= 32768) { seq_acc -= 32768; sequencer(); }
        if (sample_acc >= 16777216u) { sample_acc -= 16777216u; emit_sample(); }
    }
}

int gba_audio(s16 *out)
{
    int n = mix_n;
    memcpy(out, mix, n * 4);
    mix_n = 0;
    return n;
}
