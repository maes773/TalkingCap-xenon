#include "rec.h"

void eu_rec_6220(void)
{
    REGS();
    switch (pc) {
    case 0x80777CCu: goto L_80777CC;
    case 0x80777D0u: goto L_80777D0;
    default: goto bad;
    }
L_80777CC: cyc -= 2; CMP(r2, 0x1Bu);
cyc -= 2; if (!fz) { pc = 0x80777E0u; goto out; }
L_80777D0: cyc -= 2; r6 = 0x948u;
cyc -= 2; { pc = 0x80777E0u; goto out; }
    pc = 0x80777D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6221(void)
{
    REGS();
    switch (pc) {
    case 0x80777D8u: goto L_80777D8;
    case 0x80777DEu: goto L_80777DE;
    case 0x80777E0u: goto L_80777E0;
    case 0x80777E8u: goto L_80777E8;
    default: goto bad;
    }
L_80777D8: cyc -= 2; r6 = 0x81u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r6 = v << 3; NZ(r6); }
cyc -= 2; goto L_80777E0;
L_80777DE: cyc -= 2; r6 = 0x40Cu;
L_80777E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80777E8u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x80777E9u; pc = t & ~1u; goto out; }
L_80777E8: cyc -= 2; { pc = 0x80777F8u; goto out; }
    pc = 0x80777EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6222(void)
{
    REGS();
    switch (pc) {
    case 0x80777F0u: goto L_80777F0;
    case 0x80777F8u: goto L_80777F8;
    default: goto bad;
    }
L_80777F0: cyc -= 2; r1 = ldr16(r5 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80777F8u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x80777F9u; pc = t & ~1u; goto out; }
L_80777F8: cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r5 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077814;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 4, r0);
L_8077814: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807781Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6223(void)
{
    REGS();
    switch (pc) {
    case 0x8077820u: goto L_8077820;
    case 0x8077844u: goto L_8077844;
    case 0x807784Au: goto L_807784A;
    default: goto bad;
    }
L_8077820: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; w16(r4 + 16, r2);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0xB8u);
cyc -= 2; if (!fc || fz) goto L_8077836;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
L_8077836: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; w16(r0 + 18, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r14 = 0x8003844u;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8077845u; pc = t & ~1u; goto out; }
L_8077844: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807784Au;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x807784Bu; pc = t & ~1u; goto out; }
L_807784A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807784Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6224(void)
{
    REGS();
    switch (pc) {
    case 0x8077850u: goto L_8077850;
    case 0x807785Au: goto L_807785A;
    case 0x8077860u: goto L_8077860;
    default: goto bad;
    }
L_8077850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x800385Au;
cyc -= 2; { u32 t = r14 + 2806; r14 = 0x807785Bu; pc = t & ~1u; goto out; }
L_807785A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077860u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8077861u; pc = t & ~1u; goto out; }
L_8077860: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6225(void)
{
    REGS();
    switch (pc) {
    case 0x8077868u: goto L_8077868;
    case 0x8077872u: goto L_8077872;
    case 0x8077878u: goto L_8077878;
    default: goto bad;
    }
L_8077868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x8003872u;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x8077873u; pc = t & ~1u; goto out; }
L_8077872: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077878u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8077879u; pc = t & ~1u; goto out; }
L_8077878: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807787Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6226(void)
{
    REGS();
    switch (pc) {
    case 0x8077880u: goto L_8077880;
    default: goto bad;
    }
L_8077880: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r2 + 30);
cyc -= 2; w8(r0 + 18, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80778A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6227(void)
{
    REGS();
    switch (pc) {
    case 0x80778A4u: goto L_80778A4;
    case 0x80778ECu: goto L_80778EC;
    default: goto bad;
    }
L_80778A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80778C6;
cyc -= 2; r2 = ldr32(r4 + 44);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80778C4;
cyc -= 2; r0 = rd8(r2 + 17);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 17, r1);
L_80778C4: cyc -= 2; w32(r4 + 44, r3);
L_80778C6: cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r2 = asr_r(r2, r3 & 255, &fc); NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r2 = ~r2; NZ(r2);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r4 + 11, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x801C8ECu;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x80778EDu; pc = t & ~1u; goto out; }
L_80778EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80778EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6228(void)
{
    REGS();
    switch (pc) {
    case 0x80778F4u: goto L_80778F4;
    case 0x8077904u: goto L_8077904;
    default: goto bad;
    }
L_80778F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807790Cu; goto out; }
L_8077904: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8077924u; goto out; }
    pc = 0x8077908u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6229(void)
{
    REGS();
    switch (pc) {
    case 0x807790Cu: goto L_807790C;
    case 0x8077916u: goto L_8077916;
    case 0x8077924u: goto L_8077924;
    default: goto bad;
    }
L_807790C: cyc -= 2; r1 = 0xB8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076916u;
cyc -= 2; { u32 t = r14 + 3850; r14 = 0x8077917u; pc = t & ~1u; goto out; }
L_8077916: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077924: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6230(void)
{
    REGS();
    switch (pc) {
    case 0x8077928u: goto L_8077928;
    case 0x8077934u: goto L_8077934;
    default: goto bad;
    }
L_8077928: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0x90u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x8077934u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x8077935u; pc = t & ~1u; goto out; }
L_8077934: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6231(void)
{
    REGS();
    switch (pc) {
    case 0x807793Cu: goto L_807793C;
    case 0x8077948u: goto L_8077948;
    default: goto bad;
    }
L_807793C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0x92u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x8077948u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8077949u; pc = t & ~1u; goto out; }
L_8077948: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807794Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6232(void)
{
    REGS();
    switch (pc) {
    case 0x8077950u: goto L_8077950;
    case 0x807795Cu: goto L_807795C;
    default: goto bad;
    }
L_8077950: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2002AE8u;
cyc -= 2; r3 = rd8(r0 + 1);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) { pc = 0x8077964u; goto out; }
L_807795C: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; { pc = 0x807796Eu; goto out; }
    pc = 0x8077960u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6233(void)
{
    REGS();
    switch (pc) {
    case 0x8077964u: goto L_8077964;
    case 0x807796Eu: goto L_807796E;
    default: goto bad;
    }
L_8077964: cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_807796E;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_807796E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077978;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077978: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807797Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6234(void)
{
    REGS();
    switch (pc) {
    case 0x807797Cu: goto L_807797C;
    case 0x8077986u: goto L_8077986;
    case 0x807798Eu: goto L_807798E;
    case 0x8077990u: goto L_8077990;
    case 0x807799Cu: goto L_807799C;
    case 0x80779A2u: goto L_80779A2;
    default: goto bad;
    }
L_807797C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8078986u;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x8077987u; pc = t & ~1u; goto out; }
L_8077986: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807698Eu;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x807798Fu; pc = t & ~1u; goto out; }
L_807798E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077990: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80779ACu; goto out; }
L_807799C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80769A2u;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x80779A3u; pc = t & ~1u; goto out; }
L_80779A2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80779AEu; goto out; }
    pc = 0x80779A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6235(void)
{
    REGS();
    switch (pc) {
    case 0x80779ACu: goto L_80779AC;
    case 0x80779AEu: goto L_80779AE;
    case 0x80779B0u: goto L_80779B0;
    case 0x80779D2u: goto L_80779D2;
    case 0x80779E0u: goto L_80779E0;
    case 0x80779F4u: goto L_80779F4;
    default: goto bad;
    }
L_80779AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80779AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80779B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077A0A;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, 0xCu);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFF9D2u;
cyc -= 2; { u32 t = r14 + 2330; r14 = 0x80779D3u; pc = t & ~1u; goto out; }
L_80779D2: cyc -= 2; r1 = 0xFFFFFCBDu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) goto L_8077A0A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80799E0u;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x80779E1u; pc = t & ~1u; goto out; }
L_80779E0: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A19F4u;
cyc -= 2; { u32 t = r14 + 1928; r14 = 0x80779F5u; pc = t & ~1u; goto out; }
L_80779F4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8077A0A;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; w16(r4 + 50, r0);
L_8077A0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077A0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6236(void)
{
    REGS();
    switch (pc) {
    case 0x8077A18u: goto L_8077A18;
    case 0x8077A2Au: goto L_8077A2A;
    default: goto bad;
    }
L_8077A18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3004020u;
cyc -= 2; r2 = 0x811B730u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A2Au;
cyc -= 2; { u32 t = r14 + 1298; r14 = 0x8077A2Bu; pc = t & ~1u; goto out; }
L_8077A2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077A2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6237(void)
{
    REGS();
    switch (pc) {
    case 0x8077A34u: goto L_8077A34;
    case 0x8077A44u: goto L_8077A44;
    case 0x8077A52u: goto L_8077A52;
    case 0x8077A66u: goto L_8077A66;
    case 0x8077A72u: goto L_8077A72;
    case 0x8077A80u: goto L_8077A80;
    default: goto bad;
    }
L_8077A34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x2002A40u;
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0xB4u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8053A44u;
cyc -= 2; { u32 t = r14 + 1520; r14 = 0x8077A45u; pc = t & ~1u; goto out; }
L_8077A44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077A58;
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0xB5u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8053A52u;
cyc -= 2; { u32 t = r14 + 1506; r14 = 0x8077A53u; pc = t & ~1u; goto out; }
L_8077A52: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077A5A;
L_8077A58: cyc -= 2; r2 = rd8(r5 + 0);
L_8077A5A: cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8077A62;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077A62: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077A94u; goto out; }
L_8077A66: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077A94u; goto out; }
L_8077A72: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8077A98u; goto out; }
L_8077A80: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; w8(r4 + 2, r2);
cyc -= 2; { pc = 0x8077A98u; goto out; }
    pc = 0x8077A8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6238(void)
{
    REGS();
    switch (pc) {
    case 0x8077A94u: goto L_8077A94;
    case 0x8077A98u: goto L_8077A98;
    case 0x8077A9Cu: goto L_8077A9C;
    case 0x8077AACu: goto L_8077AAC;
    case 0x8077ABCu: goto L_8077ABC;
    default: goto bad;
    }
L_8077A94: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
L_8077A98: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077A9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077B02u; goto out; }
L_8077AAC: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077AC8u; goto out; }
L_8077ABC: cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; { pc = 0x8077ACCu; goto out; }
    pc = 0x8077AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6239(void)
{
    REGS();
    switch (pc) {
    case 0x8077AC8u: goto L_8077AC8;
    case 0x8077ACCu: goto L_8077ACC;
    case 0x8077AD8u: goto L_8077AD8;
    case 0x8077AE6u: goto L_8077AE6;
    default: goto bad;
    }
L_8077AC8: cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; ADDS(r0, r0, 0x6u);
L_8077ACC: cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x31Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8077AECu; goto out; }
L_8077AD8: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; r14 = 0x80A1AE6u;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8077AE7u; pc = t & ~1u; goto out; }
L_8077AE6: cyc -= 2; { pc = 0x8077B06u; goto out; }
    pc = 0x8077AE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6240(void)
{
    REGS();
    switch (pc) {
    case 0x8077AECu: goto L_8077AEC;
    case 0x8077AF6u: goto L_8077AF6;
    case 0x8077B00u: goto L_8077B00;
    case 0x8077B02u: goto L_8077B02;
    case 0x8077B06u: goto L_8077B06;
    default: goto bad;
    }
L_8077AEC: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80AFAF6u;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x8077AF7u; pc = t & ~1u; goto out; }
L_8077AF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077B06;
cyc -= 2; r0 = 0xD7u; NZ(r0);
cyc -= 2; r14 = 0x80A1B00u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x8077B01u; pc = t & ~1u; goto out; }
L_8077B00: cyc -= 2; goto L_8077B06;
L_8077B02: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8077B06: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6241(void)
{
    REGS();
    switch (pc) {
    case 0x8077B0Cu: goto L_8077B0C;
    case 0x8077B1Cu: goto L_8077B1C;
    default: goto bad;
    }
L_8077B0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077B24u; goto out; }
L_8077B1C: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; { pc = 0x8077B2Eu; goto out; }
    pc = 0x8077B20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6242(void)
{
    REGS();
    switch (pc) {
    case 0x8077B24u: goto L_8077B24;
    case 0x8077B2Eu: goto L_8077B2E;
    case 0x8077B34u: goto L_8077B34;
    case 0x8077B50u: goto L_8077B50;
    default: goto bad;
    }
L_8077B24: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077B30;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B2E: cyc -= 2; w8(r2 + 0, r0);
L_8077B30: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077B34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8077B4C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8077B4C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077B50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8077B68;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8077B68: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077B6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6243(void)
{
    REGS();
    switch (pc) {
    case 0x8077B6Cu: goto L_8077B6C;
    default: goto bad;
    }
L_8077B6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8077B82;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8077B88;
L_8077B82: cyc -= 2; w8(r1 + 1, r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6244(void)
{
    REGS();
    switch (pc) {
    case 0x8077B8Cu: goto L_8077B8C;
    case 0x8077BA2u: goto L_8077BA2;
    default: goto bad;
    }
L_8077B8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r14 = 0x8077BA2u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x8077BA3u; pc = t & ~1u; goto out; }
L_8077BA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077BA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6245(void)
{
    REGS();
    switch (pc) {
    case 0x8077BACu: goto L_8077BAC;
    case 0x8077BBEu: goto L_8077BBE;
    case 0x8077BCAu: goto L_8077BCA;
    case 0x8077BD6u: goto L_8077BD6;
    case 0x8077BE2u: goto L_8077BE2;
    case 0x8077BF0u: goto L_8077BF0;
    default: goto bad;
    }
L_8077BAC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x2Fu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8077BBE;
cyc -= 2; { pc = 0x8077CE8u; goto out; }
L_8077BBE: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077BCA;
cyc -= 2; { pc = 0x8077CE2u; goto out; }
L_8077BCA: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x104D00u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077BD6;
cyc -= 2; { pc = 0x8077CE2u; goto out; }
L_8077BD6: cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { pc = 0x8077C00u; goto out; }
L_8077BE2: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x2Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077BF0;
cyc -= 2; { pc = 0x8077CE2u; goto out; }
L_8077BF0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077BF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6246(void)
{
    REGS();
    switch (pc) {
    case 0x8077C00u: goto L_8077C00;
    case 0x8077C0Au: goto L_8077C0A;
    case 0x8077C0Eu: goto L_8077C0E;
    case 0x8077C1Eu: goto L_8077C1E;
    case 0x8077C26u: goto L_8077C26;
    default: goto bad;
    }
L_8077C00: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x2Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077BF0u; goto out; }
L_8077C0A: cyc -= 2; r14 = 0x8077C0Eu;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x8077C0Fu; pc = t & ~1u; goto out; }
L_8077C0E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077CA4u; goto out; }
L_8077C1E: cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fc && !fz) { pc = 0x8077CE2u; goto out; }
L_8077C26: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8077C34u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8077C30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6247(void)
{
    REGS();
    switch (pc) {
    case 0x8077C5Cu: goto L_8077C5C;
    default: goto bad;
    }
L_8077C5C: cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; r6 = 0x200AF00u;
cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6248(void)
{
    REGS();
    switch (pc) {
    case 0x8077C68u: goto L_8077C68;
    case 0x8077C72u: goto L_8077C72;
    default: goto bad;
    }
L_8077C68: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r6 = 0x200AF00u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077CE2u; goto out; }
L_8077C72: cyc -= 2; r4 = 0x9u; NZ(r4);
cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6249(void)
{
    REGS();
    switch (pc) {
    case 0x8077C80u: goto L_8077C80;
    default: goto bad;
    }
L_8077C80: cyc -= 2; r4 = 0x6u; NZ(r4);
cyc -= 2; r6 = 0x200AF00u;
cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6250(void)
{
    REGS();
    switch (pc) {
    case 0x8077C8Cu: goto L_8077C8C;
    default: goto bad;
    }
L_8077C8C: cyc -= 2; r4 = 0x5u; NZ(r4);
cyc -= 2; r6 = 0x200AF00u;
cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6251(void)
{
    REGS();
    switch (pc) {
    case 0x8077C98u: goto L_8077C98;
    default: goto bad;
    }
L_8077C98: cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r6 = 0x200AF00u;
cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6252(void)
{
    REGS();
    switch (pc) {
    case 0x8077CA4u: goto L_8077CA4;
    case 0x8077CA8u: goto L_8077CA8;
    case 0x8077CACu: goto L_8077CAC;
    case 0x8077CB6u: goto L_8077CB6;
    case 0x8077CC0u: goto L_8077CC0;
    case 0x8077CC8u: goto L_8077CC8;
    default: goto bad;
    }
L_8077CA4: cyc -= 2; r14 = 0x8077CA8u;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x8077CA9u; pc = t & ~1u; goto out; }
L_8077CA8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077CD0u; goto out; }
L_8077CAC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fz) { pc = 0x8077CE8u; goto out; }
L_8077CB6: cyc -= 2; r1 = 0x3003BE0u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; r4 = 0x9u; NZ(r4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8077CE2u; goto out; }
L_8077CC0: cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r0 = rd8(r0 + 22);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8077CE2u; goto out; }
L_8077CC8: cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077CCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6253(void)
{
    REGS();
    switch (pc) {
    case 0x8077CD0u: goto L_8077CD0;
    case 0x8077CE2u: goto L_8077CE2;
    case 0x8077CE8u: goto L_8077CE8;
    default: goto bad;
    }
L_8077CD0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8077CE2;
cyc -= 2; r0 = rd8(r5 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077CE2;
cyc -= 2; r4 = 0xCu; NZ(r4);
L_8077CE2: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; w8(r0 + 0, r4);
L_8077CE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6254(void)
{
    REGS();
    switch (pc) {
    case 0x8077CECu: goto L_8077CEC;
    case 0x8077CFCu: goto L_8077CFC;
    default: goto bad;
    }
L_8077CEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077D08u; goto out; }
L_8077CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x8077D0Au; goto out; }
    pc = 0x8077D04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6255(void)
{
    REGS();
    switch (pc) {
    case 0x8077D08u: goto L_8077D08;
    case 0x8077D0Au: goto L_8077D0A;
    case 0x8077D10u: goto L_8077D10;
    default: goto bad;
    }
L_8077D08: cyc -= 2; r0 = rd8(r2 + 0);
L_8077D0A: cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fc && !fz) { pc = 0x8077D74u; goto out; }
L_8077D10: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8077D20u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8077D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6256(void)
{
    REGS();
    switch (pc) {
    case 0x8077D74u: goto L_8077D74;
    case 0x8077D88u: goto L_8077D88;
    case 0x8077D96u: goto L_8077D96;
    case 0x8077D9Au: goto L_8077D9A;
    case 0x8077DA0u: goto L_8077DA0;
    case 0x8077DA2u: goto L_8077DA2;
    case 0x8077DB0u: goto L_8077DB0;
    case 0x8077DB4u: goto L_8077DB4;
    case 0x8077DBAu: goto L_8077DBA;
    case 0x8077DBEu: goto L_8077DBE;
    case 0x8077DC6u: goto L_8077DC6;
    case 0x8077DD2u: goto L_8077DD2;
    case 0x8077DE2u: goto L_8077DE2;
    case 0x8077DF6u: goto L_8077DF6;
    case 0x8077E06u: goto L_8077E06;
    case 0x8077E0Cu: goto L_8077E0C;
    case 0x8077E18u: goto L_8077E18;
    default: goto bad;
    }
L_8077D74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077D88;
cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077D88: cyc -= 2; r0 = rd8(r4 + 18);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8077DA2;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8077D96;
cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077D96: cyc -= 2; r14 = 0x8051D9Au;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x8077D9Bu; pc = t & ~1u; goto out; }
L_8077D9A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077DA0;
cyc -= 2; { pc = 0x8077EF0u; goto out; }
L_8077DA0: cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DA2: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077DB0;
cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DB0: cyc -= 2; r14 = 0x8051DB4u;
cyc -= 2; { u32 t = r14 + 2380; r14 = 0x8077DB5u; pc = t & ~1u; goto out; }
L_8077DB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077DBA;
cyc -= 2; { pc = 0x8077EF0u; goto out; }
L_8077DBA: cyc -= 2; r14 = 0x8077DBEu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x8077DBFu; pc = t & ~1u; goto out; }
L_8077DBE: cyc -= 2; r6 = ldr32(r0 + 8);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_8077DC6;
cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DC6: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077DE2;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8077DD2;
cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DD2: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr32(r0 + 116);
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; r0 = 0x206u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8077DE2;
cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DE2: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077E58u; goto out; }
L_8077DF6: cyc -= 2; r5 = 0x3003DF0u;
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (fc && !fz) { pc = 0x8077E58u; goto out; }
L_8077E06: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801DE0Cu;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x8077E0Du; pc = t & ~1u; goto out; }
L_8077E0C: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x12Bu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077E44u; goto out; }
L_8077E18: cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x8077E4Cu; goto out; }
    pc = 0x8077E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6257(void)
{
    REGS();
    switch (pc) {
    case 0x8077E44u: goto L_8077E44;
    case 0x8077E4Cu: goto L_8077E4C;
    case 0x8077E52u: goto L_8077E52;
    default: goto bad;
    }
L_8077E44: cyc -= 2; r0 = 0xB65u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8077E4Cu;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8077E4Du; pc = t & ~1u; goto out; }
L_8077E4C: cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x8076E52u;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x8077E53u; pc = t & ~1u; goto out; }
L_8077E52: cyc -= 2; { pc = 0x8077EF0u; goto out; }
    pc = 0x8077E54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6258(void)
{
    REGS();
    switch (pc) {
    case 0x8077E58u: goto L_8077E58;
    case 0x8077E66u: goto L_8077E66;
    case 0x8077E70u: goto L_8077E70;
    default: goto bad;
    }
L_8077E58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077ED8u; goto out; }
L_8077E66: cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) { pc = 0x8077EF0u; goto out; }
L_8077E70: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8077E84u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8077E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6259(void)
{
    REGS();
    switch (pc) {
    case 0x8077EB0u: goto L_8077EB0;
    case 0x8077EBAu: goto L_8077EBA;
    default: goto bad;
    }
L_8077EB0: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x8076EBAu;
cyc -= 2; { u32 t = r14 + 3282; r14 = 0x8077EBBu; pc = t & ~1u; goto out; }
L_8077EBA: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; w8(r0 + 2, r2);
cyc -= 2; { pc = 0x8077EF0u; goto out; }
    pc = 0x8077ECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6260(void)
{
    REGS();
    switch (pc) {
    case 0x8077ED0u: goto L_8077ED0;
    case 0x8077ED8u: goto L_8077ED8;
    default: goto bad;
    }
L_8077ED0: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = rd8(r2 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077EE0u; goto out; }
L_8077ED8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8077EF2u; goto out; }
    pc = 0x8077EDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6261(void)
{
    REGS();
    switch (pc) {
    case 0x8077EE0u: goto L_8077EE0;
    case 0x8077EF0u: goto L_8077EF0;
    case 0x8077EF2u: goto L_8077EF2;
    case 0x8077EF4u: goto L_8077EF4;
    case 0x8077F02u: goto L_8077F02;
    default: goto bad;
    }
L_8077EE0: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; w8(r2 + 7, r0);
L_8077EF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077EF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077EF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3003DF0u;
cyc -= 2; r1 = 0xC4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CF02u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8077F03u; pc = t & ~1u; goto out; }
L_8077F02: cyc -= 2; r0 = 0x811B748u;
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077F08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6262(void)
{
    REGS();
    switch (pc) {
    case 0x8077F10u: goto L_8077F10;
    case 0x8077F24u: goto L_8077F24;
    default: goto bad;
    }
L_8077F10: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8077F2Cu; goto out; }
L_8077F24: cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; { pc = 0x8078196u; goto out; }
    pc = 0x8077F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6263(void)
{
    REGS();
    switch (pc) {
    case 0x8077F2Cu: goto L_8077F2C;
    case 0x8077F40u: goto L_8077F40;
    case 0x8077F4Au: goto L_8077F4A;
    default: goto bad;
    }
L_8077F2C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077FC4u; goto out; }
L_8077F40: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8077F58u; goto out; }
L_8077F4A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x8077F5Au; goto out; }
    pc = 0x8077F52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6264(void)
{
    REGS();
    switch (pc) {
    case 0x8077F58u: goto L_8077F58;
    case 0x8077F5Au: goto L_8077F5A;
    case 0x8077F60u: goto L_8077F60;
    default: goto bad;
    }
L_8077F58: cyc -= 2; r0 = rd8(r1 + 0);
L_8077F5A: cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fc && !fz) { pc = 0x8077FDCu; goto out; }
L_8077F60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8077F70u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8077F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6265(void)
{
    REGS();
    switch (pc) {
    case 0x8077FC4u: goto L_8077FC4;
    default: goto bad;
    }
L_8077FC4: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x811B748u;
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { pc = 0x8078196u; goto out; }
    pc = 0x8077FD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6266(void)
{
    REGS();
    switch (pc) {
    case 0x8077FDCu: goto L_8077FDC;
    case 0x8077FE6u: goto L_8077FE6;
    case 0x8077FEAu: goto L_8077FEA;
    case 0x8077FF6u: goto L_8077FF6;
    case 0x8078000u: goto L_8078000;
    case 0x8078006u: goto L_8078006;
    default: goto bad;
    }
L_8077FDC: cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807801Cu; goto out; }
L_8077FE6: cyc -= 2; r14 = 0x8051FEAu;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x8077FEBu; pc = t & ~1u; goto out; }
L_8077FEA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077FF0;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077FF0: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r14 = 0x8051FF6u;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x8077FF7u; pc = t & ~1u; goto out; }
L_8077FF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8077FFE;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_8077FFE: cyc -= 2; r3 = 0x3001160u;
L_8078000: cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
L_8078006: cyc -= 2; r0 = 0x811B754u;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r5 = 0x3003DF0u;
cyc -= 2; r8_ = r5;
cyc -= 2; { pc = 0x807802Au; goto out; }
    pc = 0x8078010u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6267(void)
{
    REGS();
    switch (pc) {
    case 0x807801Cu: goto L_807801C;
    case 0x807802Au: goto L_807802A;
    default: goto bad;
    }
L_807801C: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x811B75Cu;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r7 = 0x0u; NZ(r7);
L_807802A: cyc -= 2; r12 = r3;
cyc -= 2; r0 = r12;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r10 = r1;
cyc -= 2; r5 = r12;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r9 = r1;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x3003DF8u;
cyc -= 2; { pc = 0x8078150u; goto out; }
    pc = 0x807804Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6268(void)
{
    REGS();
    switch (pc) {
    case 0x807805Cu: goto L_807805C;
    case 0x807807Au: goto L_807807A;
    case 0x807808Au: goto L_807808A;
    case 0x8078090u: goto L_8078090;
    default: goto bad;
    }
L_807805C: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807807A;
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078140u; goto out; }
L_807807A: cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; r2 = r12;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078140u; goto out; }
L_807808A: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) { pc = 0x8078100u; goto out; }
L_8078090: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80780A0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807809Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6269(void)
{
    REGS();
    switch (pc) {
    case 0x80780CCu: goto L_80780CC;
    case 0x80780D8u: goto L_80780D8;
    default: goto bad;
    }
L_80780CC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078140u; goto out; }
L_80780D8: cyc -= 2; { pc = 0x8078100u; goto out; }
    pc = 0x80780DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6270(void)
{
    REGS();
    switch (pc) {
    case 0x80780E0u: goto L_80780E0;
    default: goto bad;
    }
L_80780E0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x80780FCu; goto out; }
    pc = 0x80780EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6271(void)
{
    REGS();
    switch (pc) {
    case 0x80780F0u: goto L_80780F0;
    case 0x80780F4u: goto L_80780F4;
    case 0x80780F8u: goto L_80780F8;
    case 0x80780FCu: goto L_80780FC;
    case 0x80780FEu: goto L_80780FE;
    case 0x8078100u: goto L_8078100;
    case 0x807813Au: goto L_807813A;
    case 0x8078140u: goto L_8078140;
    case 0x8078146u: goto L_8078146;
    case 0x8078150u: goto L_8078150;
    case 0x8078156u: goto L_8078156;
    case 0x8078166u: goto L_8078166;
    case 0x807816Au: goto L_807816A;
    default: goto bad;
    }
L_80780F0: cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; goto L_80780FC;
L_80780F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80780FA;
L_80780F8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80780FA: cyc -= 2; r0 &= r7; NZ(r0);
L_80780FC: cyc -= 2; CMP(r0, 0x0u);
L_80780FE: cyc -= 2; if (fz) goto L_8078140;
L_8078100: cyc -= 2; r0 = ldr32(r5 + 8);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r3 = ldrsh(r0 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r4 = ldrsh(r0 + r2);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8078120;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r2, r1, 0x2u);
cyc -= 2; goto L_8078124;
L_8078120: cyc -= 2; r0 = ldr32(r0 + 72);
cyc -= 2; ADDS(r2, r0, 0x6u);
L_8078124: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r5 = r10;
cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_8078140;
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; r2 = r9;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; SUBS(r0, r0, r4);
L_807813A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) goto L_8078166;
L_8078140: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8078184u; goto out; }
L_8078146: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r3 = 0x3003DF8u;
cyc -= 2; ADDS(r5, r0, r3);
L_8078150: cyc -= 2; r2 = ldr32(r5 + 8);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8078140u; goto out; } goto L_8078140; }
L_8078156: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8078166;
cyc -= 2; { pc = 0x807805Cu; goto out; }
L_8078166: cyc -= 2; CMP(r6, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8078184u; goto out; }
L_807816A: cyc -= 2; r5 = r8_;
cyc -= 2; w8(r5 + 3, r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 4, r0);
cyc -= 2; { pc = 0x807818Eu; goto out; }
    pc = 0x807817Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6272(void)
{
    REGS();
    switch (pc) {
    case 0x8078184u: goto L_8078184;
    case 0x807818Eu: goto L_807818E;
    case 0x8078196u: goto L_8078196;
    default: goto bad;
    }
L_8078184: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x811B748u;
cyc -= 2; w32(r1 + 4, r0);
L_807818E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 4);
L_8078196: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80781A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6273(void)
{
    REGS();
    switch (pc) {
    case 0x80781A4u: goto L_80781A4;
    case 0x80781AEu: goto L_80781AE;
    case 0x80781B0u: goto L_80781B0;
    case 0x80781BAu: goto L_80781BA;
    case 0x80781BCu: goto L_80781BC;
    case 0x80781C6u: goto L_80781C6;
    case 0x80781C8u: goto L_80781C8;
    case 0x80781D2u: goto L_80781D2;
    default: goto bad;
    }
L_80781A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80781AEu;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x80781AFu; pc = t & ~1u; goto out; }
L_80781AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80781BAu;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x80781BBu; pc = t & ~1u; goto out; }
L_80781BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80781C6u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x80781C7u; pc = t & ~1u; goto out; }
L_80781C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80781D2u;
cyc -= 2; { u32 t = r14 + 214; r14 = 0x80781D3u; pc = t & ~1u; goto out; }
L_80781D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80781D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6274(void)
{
    REGS();
    switch (pc) {
    case 0x80781D4u: goto L_80781D4;
    case 0x80781DEu: goto L_80781DE;
    case 0x80781E0u: goto L_80781E0;
    case 0x80781EAu: goto L_80781EA;
    case 0x80781ECu: goto L_80781EC;
    case 0x80781F6u: goto L_80781F6;
    case 0x80781F8u: goto L_80781F8;
    case 0x8078202u: goto L_8078202;
    default: goto bad;
    }
L_80781D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80781DEu;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x80781DFu; pc = t & ~1u; goto out; }
L_80781DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80781EAu;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x80781EBu; pc = t & ~1u; goto out; }
L_80781EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80781F6u;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x80781F7u; pc = t & ~1u; goto out; }
L_80781F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8078202u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x8078203u; pc = t & ~1u; goto out; }
L_8078202: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6275(void)
{
    REGS();
    switch (pc) {
    case 0x8078204u: goto L_8078204;
    case 0x807820Eu: goto L_807820E;
    default: goto bad;
    }
L_8078204: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x807820Eu;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x807820Fu; pc = t & ~1u; goto out; }
L_807820E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn != fv) goto L_8078222;
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0xBEu; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
L_8078222: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6276(void)
{
    REGS();
    switch (pc) {
    case 0x807822Cu: goto L_807822C;
    case 0x8078236u: goto L_8078236;
    default: goto bad;
    }
L_807822C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8078236u;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x8078237u; pc = t & ~1u; goto out; }
L_8078236: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn != fv) goto L_807824A;
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0xBEu; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
L_807824A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807824Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6277(void)
{
    REGS();
    switch (pc) {
    case 0x8078254u: goto L_8078254;
    case 0x807825Eu: goto L_807825E;
    default: goto bad;
    }
L_8078254: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x807825Eu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x807825Fu; pc = t & ~1u; goto out; }
L_807825E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn != fv) goto L_8078272;
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0xBEu; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
L_8078272: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078276u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6278(void)
{
    REGS();
    switch (pc) {
    case 0x807827Cu: goto L_807827C;
    case 0x8078288u: goto L_8078288;
    default: goto bad;
    }
L_807827C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; r14 = 0x8078288u;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x8078289u; pc = t & ~1u; goto out; }
L_8078288: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn != fv) goto L_80782A2;
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; w8(r2 + 8, r4);
cyc -= 2; w8(r2 + 10, r5);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r1 + 0, r6);
L_80782A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80782A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6279(void)
{
    REGS();
    switch (pc) {
    case 0x80782A8u: goto L_80782A8;
    case 0x80782BEu: goto L_80782BE;
    case 0x80782CAu: goto L_80782CA;
    case 0x80782F4u: goto L_80782F4;
    case 0x8078302u: goto L_8078302;
    default: goto bad;
    }
L_80782A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80782BEu;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x80782BFu; pc = t & ~1u; goto out; }
L_80782BE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_80782D0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80782CAu;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x80782CBu; pc = t & ~1u; goto out; }
L_80782CA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn != fv) goto L_80782E6;
L_80782D0: cyc -= 2; r2 = 0x3003DF0u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w32(r0 + 0, r5);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w8(r1 + 9, r7);
cyc -= 2; w8(r1 + 11, r6);
L_80782E6: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8078302;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x805E2F4u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x80782F5u; pc = t & ~1u; goto out; }
L_80782F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078302;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1302u;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x8078303u; pc = t & ~1u; goto out; }
L_8078302: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078306u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6280(void)
{
    REGS();
    switch (pc) {
    case 0x807830Cu: goto L_807830C;
    case 0x8078312u: goto L_8078312;
    case 0x8078328u: goto L_8078328;
    default: goto bad;
    }
L_807830C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8078312u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x8078313u; pc = t & ~1u; goto out; }
L_8078312: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_8078328;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x3003DF8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x801D328u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8078329u; pc = t & ~1u; goto out; }
L_8078328: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807832Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6281(void)
{
    REGS();
    switch (pc) {
    case 0x8078330u: goto L_8078330;
    case 0x807833Cu: goto L_807833C;
    case 0x8078342u: goto L_8078342;
    default: goto bad;
    }
L_8078330: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x10u);
L_807833C: cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { pc = 0x807834Cu; goto out; }
L_8078342: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = 0x8078358u; goto out; }
    pc = 0x8078346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6282(void)
{
    REGS();
    switch (pc) {
    case 0x807834Cu: goto L_807834C;
    case 0x8078354u: goto L_8078354;
    case 0x8078358u: goto L_8078358;
    default: goto bad;
    }
L_807834C: cyc -= 2; ADDS(r2, r2, 0xCu);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x1Fu);
cyc -= 2; if (!fc || fz) { pc = 0x807833Cu; goto out; }
L_8078354: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_8078358: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807835Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6283(void)
{
    REGS();
    switch (pc) {
    case 0x807835Cu: goto L_807835C;
    default: goto bad;
    }
L_807835C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3003BE0u;
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_8078378;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 2, r0);
L_8078378: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807837Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6284(void)
{
    REGS();
    switch (pc) {
    case 0x8078380u: goto L_8078380;
    case 0x8078390u: goto L_8078390;
    case 0x8078396u: goto L_8078396;
    default: goto bad;
    }
L_8078380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x3003BE0u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc) { pc = 0x80783D2u; goto out; }
L_8078390: cyc -= 2; r0 = ldr32(r2 + 12);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) { pc = 0x80783A0u; goto out; }
L_8078396: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; { pc = 0x80783B8u; goto out; }
    pc = 0x807839Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6285(void)
{
    REGS();
    switch (pc) {
    case 0x80783A0u: goto L_80783A0;
    case 0x80783B6u: goto L_80783B6;
    case 0x80783B8u: goto L_80783B8;
    case 0x80783C6u: goto L_80783C6;
    case 0x80783D2u: goto L_80783D2;
    default: goto bad;
    }
L_80783A0: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r3 = rd8(r2 + 2);
cyc -= 2; CMP(r4, r3);
cyc -= 2; if (fc) goto L_80783D2;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80783A0u; goto out; } goto L_80783A0; }
L_80783B6: cyc -= 2; SUBS(r0, r3, 0x1u);
L_80783B8: cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_80783D2;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r1, r0, r2);
L_80783C6: cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80783C6u; goto out; } goto L_80783C6; }
L_80783D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80783D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6286(void)
{
    REGS();
    switch (pc) {
    case 0x80783D4u: goto L_80783D4;
    case 0x80783E2u: goto L_80783E2;
    default: goto bad;
    }
L_80783D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r1 = 0x3003BE0u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80783ECu; goto out; }
L_80783E2: cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; { pc = 0x80784B4u; goto out; }
    pc = 0x80783E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6287(void)
{
    REGS();
    switch (pc) {
    case 0x80783ECu: goto L_80783EC;
    case 0x80783FEu: goto L_80783FE;
    case 0x8078438u: goto L_8078438;
    case 0x807844Eu: goto L_807844E;
    case 0x8078452u: goto L_8078452;
    case 0x807845Au: goto L_807845A;
    case 0x8078474u: goto L_8078474;
    case 0x807847Eu: goto L_807847E;
    case 0x8078482u: goto L_8078482;
    default: goto bad;
    }
L_80783EC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078482;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x7FFF3FEu;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x80783FFu; pc = t & ~1u; goto out; }
L_80783FE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFu);
cyc -= 2; if (!fc || fz) goto L_8078412;
cyc -= 2; r0 = 0x8008554u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x10u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_8078482;
L_8078412: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 18);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) goto L_8078482;
cyc -= 2; r3 = 0x3003BE0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r4 = rd8(r3 + 2);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807845A;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x811B728u;
cyc -= 2; ADDS(r6, r0, r1);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; r8_ = r3;
L_8078438: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8078452;
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r3 = rd8(r6 + 1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x807944Eu;
cyc -= 2; { u32 t = r14 + 1886; r14 = 0x807844Fu; pc = t & ~1u; goto out; }
L_807844E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80784A0u; goto out; }
L_8078452: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; r7 = 0x3001160u;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8078438u; goto out; } goto L_8078438; }
L_807845A: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 = 0x8007E8Cu;
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; r14 = 0x7FFF474u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x8078475u; pc = t & ~1u; goto out; }
L_8078474: cyc -= 2; r4 = 0x3003BE0u;
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x806F47Eu;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x807847Fu; pc = t & ~1u; goto out; }
L_807847E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80784B0u; goto out; }
L_8078482: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80784B4u; goto out; }
    pc = 0x8078486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6288(void)
{
    REGS();
    switch (pc) {
    case 0x80784A0u: goto L_80784A0;
    case 0x80784B0u: goto L_80784B0;
    case 0x80784B4u: goto L_80784B4;
    default: goto bad;
    }
L_80784A0: cyc -= 2; r0 = r8_;
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; w32(r0 + 8, r1);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 1, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_80784B4;
L_80784B0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
L_80784B4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80784BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6289(void)
{
    REGS();
    switch (pc) {
    case 0x80784BCu: goto L_80784BC;
    default: goto bad;
    }
L_80784BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x8Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80784CE;
cyc -= 2; w8(r2 + 0, r1);
L_80784CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80784D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6290(void)
{
    REGS();
    switch (pc) {
    case 0x80784D4u: goto L_80784D4;
    default: goto bad;
    }
L_80784D4: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = 0x16u; NZ(r2);
cyc -= 2; w8(r3 + 12, r2);
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; ADDS(r2, r2, 0x34u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80784E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6291(void)
{
    REGS();
    switch (pc) {
    case 0x80784ECu: goto L_80784EC;
    default: goto bad;
    }
L_80784EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r12 = r3;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r4 = r12;
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r3 = r12;
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078516u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6292(void)
{
    REGS();
    switch (pc) {
    case 0x807851Cu: goto L_807851C;
    case 0x8078568u: goto L_8078568;
    default: goto bad;
    }
L_807851C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r12 = r3;
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x26u);
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r3 = r12;
cyc -= 2; w8(r3 + 20, r1);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; w32(r2 + 84, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; r14 = 0x8079568u;
cyc -= 2; { u32 t = r14 + 1484; r14 = 0x8078569u; pc = t & ~1u; goto out; }
L_8078568: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807856Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6293(void)
{
    REGS();
    switch (pc) {
    case 0x8078574u: goto L_8078574;
    case 0x80785A2u: goto L_80785A2;
    default: goto bad;
    }
L_8078574: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r1 + 10, r2);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x27u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (fc && !fz) { pc = 0x8078624u; goto out; }
L_80785A2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80785B4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80785ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6294(void)
{
    REGS();
    switch (pc) {
    case 0x807861Cu: goto L_807861C;
    case 0x8078624u: goto L_8078624;
    case 0x8078630u: goto L_8078630;
    default: goto bad;
    }
L_807861C: cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFFBFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
L_8078624: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078630;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
L_8078630: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Au);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6295(void)
{
    REGS();
    switch (pc) {
    case 0x8078650u: goto L_8078650;
    case 0x80786CCu: goto L_80786CC;
    case 0x80786D6u: goto L_80786D6;
    default: goto bad;
    }
L_8078650: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; w8(r3 + 1, r2);
cyc -= 2; w8(r3 + 2, r2);
cyc -= 2; w8(r3 + 3, r2);
cyc -= 2; w8(r3 + 4, r2);
cyc -= 2; w8(r3 + 5, r2);
cyc -= 2; w8(r3 + 6, r2);
cyc -= 2; w8(r3 + 7, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 8, r2);
cyc -= 2; w8(r3 + 10, r0);
cyc -= 2; w8(r3 + 11, r0);
cyc -= 2; r1 = 0x35u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r12 = r1;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x36u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; w8(r3 + 17, r0);
cyc -= 2; w8(r3 + 18, r0);
cyc -= 2; w8(r3 + 19, r0);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; w8(r3 + 31, r0);
cyc -= 2; SUBS(r1, r1, 0x16u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w16(r3 + 34, r2);
cyc -= 2; w16(r3 + 36, r2);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r3 + 44, r2);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r3 + 48, r2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x801C6CCu;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80786CDu; pc = t & ~1u; goto out; }
L_80786CC: cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r1 = 0xC4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x801C6D6u;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80786D7u; pc = t & ~1u; goto out; }
L_80786D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80786D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6296(void)
{
    REGS();
    switch (pc) {
    case 0x80786E0u: goto L_80786E0;
    case 0x80786F4u: goto L_80786F4;
    default: goto bad;
    }
L_80786E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80786F4;
cyc -= 2; r14 = 0x80786F4u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x80786F5u; pc = t & ~1u; goto out; }
L_80786F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80786F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6297(void)
{
    REGS();
    switch (pc) {
    case 0x80786FCu: goto L_80786FC;
    case 0x807874Au: goto L_807874A;
    default: goto bad;
    }
L_80786FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 112);
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x811B764u;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 44);
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r3 = 0x811B7F8u;
cyc -= 2; r1 = rd8(r4 + 28);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r2, r0, r2);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8078760u; goto out; }
L_807874A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { pc = 0x8078768u; goto out; }
    pc = 0x8078754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6298(void)
{
    REGS();
    switch (pc) {
    case 0x8078760u: goto L_8078760;
    case 0x8078768u: goto L_8078768;
    case 0x807877Eu: goto L_807877E;
    case 0x807878Au: goto L_807878A;
    case 0x807878Cu: goto L_807878C;
    case 0x807879Eu: goto L_807879E;
    case 0x80787E8u: goto L_80787E8;
    default: goto bad;
    }
L_8078760: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
L_8078768: cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806F77Eu;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x807877Fu; pc = t & ~1u; goto out; }
L_807877E: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807878A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E78Au;
cyc -= 2; { u32 t = r14 + 3290; r14 = 0x807878Bu; pc = t & ~1u; goto out; }
L_807878A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807878C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr32(r1 + 116);
cyc -= 2; r4 = ldr32(r0 + 84);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_807879E;
cyc -= 2; { pc = 0x80788AEu; goto out; }
L_807879E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r6 + 54);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = rd8(r6 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r1 = 0x811B830u;
cyc -= 2; r0 = rd8(r4 + 22);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8078800u; goto out; }
L_80787E8: cyc -= 2; ADDS(r2, r1, r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; { pc = 0x807880Cu; goto out; }
    pc = 0x80787F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6299(void)
{
    REGS();
    switch (pc) {
    case 0x8078800u: goto L_8078800;
    case 0x807880Cu: goto L_807880C;
    case 0x8078824u: goto L_8078824;
    case 0x807882Cu: goto L_807882C;
    case 0x8078842u: goto L_8078842;
    case 0x807884Cu: goto L_807884C;
    case 0x8078858u: goto L_8078858;
    case 0x807885Cu: goto L_807885C;
    default: goto bad;
    }
L_8078800: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r2 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
L_807880C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E824u;
cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8078825u; pc = t & ~1u; goto out; }
L_8078824: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x8078878u; goto out; }
L_807882C: cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E842u;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x8078843u; pc = t & ~1u; goto out; }
L_8078842: cyc -= 2; r1 = rd8(r4 + 22);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80788AEu; goto out; }
L_807884C: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8078868u; goto out; }
L_8078858: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x8078870u; goto out; }
L_807885C: cyc -= 2; { pc = 0x80788AEu; goto out; }
    pc = 0x807885Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6300(void)
{
    REGS();
    switch (pc) {
    case 0x8078868u: goto L_8078868;
    case 0x8078870u: goto L_8078870;
    case 0x8078878u: goto L_8078878;
    case 0x80788AEu: goto L_80788AE;
    default: goto bad;
    }
L_8078868: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; goto L_80788AE;
L_8078870: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; goto L_80788AE;
L_8078878: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807888E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; goto L_807889A;
L_807888E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
L_807889A: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80788AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80788B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6301(void)
{
    REGS();
    switch (pc) {
    case 0x80788B0u: goto L_80788B0;
    case 0x80788C2u: goto L_80788C2;
    case 0x80788F0u: goto L_80788F0;
    case 0x80788FAu: goto L_80788FA;
    default: goto bad;
    }
L_80788B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_80788D8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80788C2u;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x80788C3u; pc = t & ~1u; goto out; }
L_80788C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_80788D8: cyc -= 2; r0 = 0x8002A5Cu;
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078904u; goto out; }
L_80788F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806F8FAu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80788FBu; pc = t & ~1u; goto out; }
L_80788FA: cyc -= 2; { pc = 0x807890Eu; goto out; }
    pc = 0x80788FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6302(void)
{
    REGS();
    switch (pc) {
    case 0x8078904u: goto L_8078904;
    case 0x807890Eu: goto L_807890E;
    case 0x8078910u: goto L_8078910;
    default: goto bad;
    }
L_8078904: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806E90Eu;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x807890Fu; pc = t & ~1u; goto out; }
L_807890E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8078910: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr16(r1 + 22);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 24);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807891Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6303(void)
{
    REGS();
    switch (pc) {
    case 0x8078928u: goto L_8078928;
    case 0x8078932u: goto L_8078932;
    case 0x8078940u: goto L_8078940;
    default: goto bad;
    }
L_8078928: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = rd8(r3 + 12);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x807894Cu; goto out; }
L_8078932: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 12, r2);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; w8(r3 + 12, r1);
cyc -= 2; r14 = 0x806F940u;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x8078941u; pc = t & ~1u; goto out; }
L_8078940: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x807894Eu; goto out; }
    pc = 0x8078944u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6304(void)
{
    REGS();
    switch (pc) {
    case 0x807894Cu: goto L_807894C;
    case 0x807894Eu: goto L_807894E;
    case 0x8078950u: goto L_8078950;
    case 0x807895Eu: goto L_807895E;
    case 0x8078962u: goto L_8078962;
    default: goto bad;
    }
L_807894C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807894E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8078950: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r3 = rd8(r4 + 13);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078968u; goto out; }
L_807895E: cyc -= 2; r14 = 0x8078962u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x8078963u; pc = t & ~1u; goto out; }
L_8078962: cyc -= 2; { pc = 0x8078986u; goto out; }
    pc = 0x8078964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6305(void)
{
    REGS();
    switch (pc) {
    case 0x8078968u: goto L_8078968;
    case 0x8078986u: goto L_8078986;
    default: goto bad;
    }
L_8078968: cyc -= 2; r2 = 0x80C8888u;
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Eu);
cyc -= 2; w16(r1 + 0, r0);
L_8078986: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6306(void)
{
    REGS();
    switch (pc) {
    case 0x807898Cu: goto L_807898C;
    default: goto bad;
    }
L_807898C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Cu);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x8Eu);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807899Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6307(void)
{
    REGS();
    switch (pc) {
    case 0x80789A0u: goto L_80789A0;
    case 0x80789ACu: goto L_80789AC;
    case 0x80789B8u: goto L_80789B8;
    default: goto bad;
    }
L_80789A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 24);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x80789D8u; goto out; }
L_80789AC: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x80789D8u; goto out; }
L_80789B8: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; w8(r3 + 2, r0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80789DAu; goto out; }
    pc = 0x80789CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6308(void)
{
    REGS();
    switch (pc) {
    case 0x80789D8u: goto L_80789D8;
    case 0x80789DAu: goto L_80789DA;
    case 0x80789DCu: goto L_80789DC;
    case 0x80789FCu: goto L_80789FC;
    case 0x8078A06u: goto L_8078A06;
    default: goto bad;
    }
L_80789D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80789DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80789DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r1 = rd8(r5 + 6);
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80789F6;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80789F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80789FCu;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80789FDu; pc = t & ~1u; goto out; }
L_80789FC: cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078A10u; goto out; }
L_8078A06: cyc -= 2; r2 = 0x58u; NZ(r2);
cyc -= 2; { pc = 0x8078A26u; goto out; }
    pc = 0x8078A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6309(void)
{
    REGS();
    switch (pc) {
    case 0x8078A10u: goto L_8078A10;
    case 0x8078A26u: goto L_8078A26;
    case 0x8078A30u: goto L_8078A30;
    case 0x8078A38u: goto L_8078A38;
    default: goto bad;
    }
L_8078A10: cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8078A1A;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; goto L_8078A26;
L_8078A1A: cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r2 = 0xB8u; NZ(r2);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_8078A26;
cyc -= 2; r2 = 0x34u; NZ(r2);
L_8078A26: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fc || fz) { pc = 0x8078A6Cu; goto out; }
L_8078A30: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { pc = 0x8078A44u; goto out; }
L_8078A38: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x8078A4Cu; goto out; }
    pc = 0x8078A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6310(void)
{
    REGS();
    switch (pc) {
    case 0x8078A44u: goto L_8078A44;
    case 0x8078A4Cu: goto L_8078A4C;
    case 0x8078A6Cu: goto L_8078A6C;
    case 0x8078A8Eu: goto L_8078A8E;
    default: goto bad;
    }
L_8078A44: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8078A4C: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8078A62;
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; goto L_8078A6E;
L_8078A62: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r2, r0, r3);
cyc -= 2; goto L_8078A6E;
L_8078A6C: cyc -= 2; r2 = ldr16(r0 + 8);
L_8078A6E: cyc -= 2; r0 = ldr16(r4 + 18);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8078A8E;
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8003A8Eu;
cyc -= 2; { u32 t = r14 + 2230; r14 = 0x8078A8Fu; pc = t & ~1u; goto out; }
L_8078A8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078A90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6311(void)
{
    REGS();
    switch (pc) {
    case 0x8078A90u: goto L_8078A90;
    case 0x8078AA2u: goto L_8078AA2;
    case 0x8078AA8u: goto L_8078AA8;
    case 0x8078ABAu: goto L_8078ABA;
    case 0x8078AC2u: goto L_8078AC2;
    default: goto bad;
    }
L_8078A90: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0x100080u;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078B0Au; goto out; }
L_8078AA2: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x3000B80u;
L_8078AA8: cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc || fz) goto L_8078AB2;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = ldr16(r1 + 16);
L_8078AB2: cyc -= 2; ADDS(r1, r1, 0x1Cu);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8078AA8u; goto out; } goto L_8078AA8; }
L_8078ABA: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc) { pc = 0x8078AD4u; goto out; }
L_8078AC2: cyc -= 2; w16(r2 + 8, r4);
cyc -= 2; { pc = 0x8078B0Au; goto out; }
    pc = 0x8078AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6312(void)
{
    REGS();
    switch (pc) {
    case 0x8078AD4u: goto L_8078AD4;
    case 0x8078AE2u: goto L_8078AE2;
    default: goto bad;
    }
L_8078AD4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078AECu; goto out; }
L_8078AE2: cyc -= 2; r0 = 0x2BEu;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x8078B0Au; goto out; }
    pc = 0x8078AE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6313(void)
{
    REGS();
    switch (pc) {
    case 0x8078AECu: goto L_8078AEC;
    case 0x8078B0Au: goto L_8078B0A;
    default: goto bad;
    }
L_8078AEC: cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8078B04;
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8078B04;
cyc -= 2; r0 = 0x404u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8078B0A;
L_8078B04: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8078B0Au;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8078B0Bu; pc = t & ~1u; goto out; }
L_8078B0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078B0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6314(void)
{
    REGS();
    switch (pc) {
    case 0x8078B10u: goto L_8078B10;
    case 0x8078B1Cu: goto L_8078B1C;
    case 0x8078B22u: goto L_8078B22;
    case 0x8078B26u: goto L_8078B26;
    case 0x8078B4Au: goto L_8078B4A;
    case 0x8078B50u: goto L_8078B50;
    default: goto bad;
    }
L_8078B10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078BAEu; goto out; }
L_8078B1C: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x8078B22u;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x8078B23u; pc = t & ~1u; goto out; }
L_8078B22: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078B58u; goto out; }
L_8078B26: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051B4Au;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8078B4Bu; pc = t & ~1u; goto out; }
L_8078B4A: cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x80A1B50u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x8078B51u; pc = t & ~1u; goto out; }
L_8078B50: cyc -= 2; { pc = 0x8078BAEu; goto out; }
    pc = 0x8078B52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6315(void)
{
    REGS();
    switch (pc) {
    case 0x8078B58u: goto L_8078B58;
    case 0x8078B62u: goto L_8078B62;
    case 0x8078B6Cu: goto L_8078B6C;
    case 0x8078B7Cu: goto L_8078B7C;
    case 0x8078B9Au: goto L_8078B9A;
    default: goto bad;
    }
L_8078B58: cyc -= 2; r1 = rd8(r5 + 6);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078BAEu; goto out; }
L_8078B62: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8078B7C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8078B6Cu;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x8078B6Du; pc = t & ~1u; goto out; }
L_8078B6C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8078B78;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_8078B80;
cyc -= 2; ADDS(r0, r0, 0x1u);
L_8078B78: cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x8078BAEu; goto out; }
L_8078B7C: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r5 + 6, r0);
L_8078B80: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x73u);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078BA8u; goto out; }
L_8078B9A: cyc -= 2; r0 = 0x93Cu;
cyc -= 2; { pc = 0x8078BACu; goto out; }
    pc = 0x8078B9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6316(void)
{
    REGS();
    switch (pc) {
    case 0x8078BA8u: goto L_8078BA8;
    case 0x8078BACu: goto L_8078BAC;
    case 0x8078BAEu: goto L_8078BAE;
    case 0x8078BB0u: goto L_8078BB0;
    default: goto bad;
    }
L_8078BA8: cyc -= 2; r0 = 0xCFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8078BAC: cyc -= 2; w16(r2 + 8, r0);
L_8078BAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8078BB0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 5, r1);
cyc -= 2; w8(r0 + 1, r1);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r0 + 116, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8078BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6317(void)
{
    REGS();
    switch (pc) {
    case 0x8078BC8u: goto L_8078BC8;
    case 0x8078BD6u: goto L_8078BD6;
    case 0x8078BDAu: goto L_8078BDA;
    default: goto bad;
    }
L_8078BC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078BE0u; goto out; }
L_8078BD6: cyc -= 2; r14 = 0x8078BDAu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8078BDBu; pc = t & ~1u; goto out; }
L_8078BDA: cyc -= 2; { pc = 0x8078BE4u; goto out; }
    pc = 0x8078BDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6318(void)
{
    REGS();
    switch (pc) {
    case 0x8078BE0u: goto L_8078BE0;
    case 0x8078BE4u: goto L_8078BE4;
    default: goto bad;
    }
L_8078BE0: cyc -= 2; r14 = 0x8078BE4u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8078BE5u; pc = t & ~1u; goto out; }
L_8078BE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6319(void)
{
    REGS();
    switch (pc) {
    case 0x8078BE8u: goto L_8078BE8;
    default: goto bad;
    }
L_8078BE8: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r2);
cyc -= 2; w8(r0 + 15, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8078BF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6320(void)
{
    REGS();
    switch (pc) {
    case 0x8078BFCu: goto L_8078BFC;
    case 0x8078C1Eu: goto L_8078C1E;
    case 0x8078C34u: goto L_8078C34;
    default: goto bad;
    }
L_8078BFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078C14;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
L_8078C14: cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078C40u; goto out; }
L_8078C1E: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x8078C34u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8078C35u; pc = t & ~1u; goto out; }
L_8078C34: cyc -= 2; { pc = 0x8078C44u; goto out; }
    pc = 0x8078C36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6321(void)
{
    REGS();
    switch (pc) {
    case 0x8078C40u: goto L_8078C40;
    case 0x8078C44u: goto L_8078C44;
    default: goto bad;
    }
L_8078C40: cyc -= 2; r14 = 0x8078C44u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x8078C45u; pc = t & ~1u; goto out; }
L_8078C44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078C46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6322(void)
{
    REGS();
    switch (pc) {
    case 0x8078C48u: goto L_8078C48;
    case 0x8078C6Au: goto L_8078C6A;
    case 0x8078C6Eu: goto L_8078C6E;
    case 0x8078C74u: goto L_8078C74;
    default: goto bad;
    }
L_8078C48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFECBF6FAu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r14 = 0x8078C6Au;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8078C6Bu; pc = t & ~1u; goto out; }
L_8078C6A: cyc -= 2; r14 = 0x8077C6Eu;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8078C6Fu; pc = t & ~1u; goto out; }
L_8078C6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DC74u;
cyc -= 2; { u32 t = r14 + 392; r14 = 0x8078C75u; pc = t & ~1u; goto out; }
L_8078C74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6323(void)
{
    REGS();
    switch (pc) {
    case 0x8078C84u: goto L_8078C84;
    case 0x8078CD4u: goto L_8078CD4;
    default: goto bad;
    }
L_8078C84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078CA4;
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
L_8078CA4: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xC18u;
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0xFECFFEFAu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x805DCD4u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x8078CD5u; pc = t & ~1u; goto out; }
L_8078CD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078CD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6324(void)
{
    REGS();
    switch (pc) {
    case 0x8078CE8u: goto L_8078CE8;
    default: goto bad;
    }
L_8078CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r4 = 0x13u; NZ(r4);
cyc -= 2; w8(r3 + 12, r4);
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; w8(r2 + 21, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078CFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6325(void)
{
    REGS();
    switch (pc) {
    case 0x8078D04u: goto L_8078D04;
    case 0x8078D12u: goto L_8078D12;
    case 0x8078D64u: goto L_8078D64;
    default: goto bad;
    }
L_8078D04: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x42u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078E0Cu; goto out; }
L_8078D12: cyc -= 2; r2 = rd8(r5 + 12);
cyc -= 2; CMP(r2, 0xBu);
cyc -= 2; if (fz) goto L_8078D64;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 30);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8078D64;
cyc -= 2; r0 = rd8(r6 + 5);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8078D64;
cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078D64;
cyc -= 2; r0 = rd8(r6 + 18);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8078D64;
cyc -= 2; r1 = rd8(r6 + 7);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078D64;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8078D64;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) goto L_8078D64;
cyc -= 2; r1 = ldr32(r6 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078D78u; goto out; }
L_8078D64: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8078E0Cu; goto out; }
    pc = 0x8078D6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6326(void)
{
    REGS();
    switch (pc) {
    case 0x8078D78u: goto L_8078D78;
    case 0x8078DDEu: goto L_8078DDE;
    case 0x8078E06u: goto L_8078E06;
    case 0x8078E0Cu: goto L_8078E0C;
    default: goto bad;
    }
L_8078D78: cyc -= 2; CMP(r2, 0x1Du);
cyc -= 2; if (!fz) goto L_8078D8A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8078D8A;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; goto L_8078E0C;
L_8078D8A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8078D9E;
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; goto L_8078DA0;
L_8078D9E: cyc -= 2; ADDS(r0, r3, 0x1u);
L_8078DA0: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8078E0C;
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; r1 = 0xDFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 7, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8078DF6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078DF6;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078DF6;
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078DF6;
cyc -= 2; r14 = 0x8076DDEu;
cyc -= 2; { u32 t = r14 + 1914; r14 = 0x8078DDFu; pc = t & ~1u; goto out; }
L_8078DDE: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078DF0;
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; goto L_8078DF6;
L_8078DF0: cyc -= 2; r0 = 0x83u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r6 + 8, r0);
L_8078DF6: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x3Eu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001E06u;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8078E07u; pc = t & ~1u; goto out; }
L_8078E06: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x8079E0Cu;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x8078E0Du; pc = t & ~1u; goto out; }
L_8078E0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078E0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6327(void)
{
    REGS();
    switch (pc) {
    case 0x8078E10u: goto L_8078E10;
    case 0x8078E1Eu: goto L_8078E1E;
    default: goto bad;
    }
L_8078E10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078E34u; goto out; }
L_8078E1E: cyc -= 2; r1 = 0x811B840u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { pc = 0x8078E3Cu; goto out; }
    pc = 0x8078E28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6328(void)
{
    REGS();
    switch (pc) {
    case 0x8078E34u: goto L_8078E34;
    case 0x8078E3Cu: goto L_8078E3C;
    case 0x8078E46u: goto L_8078E46;
    case 0x8078E4Au: goto L_8078E4A;
    case 0x8078E56u: goto L_8078E56;
    case 0x8078E5Eu: goto L_8078E5E;
    case 0x8078E6Au: goto L_8078E6A;
    case 0x8078E6Eu: goto L_8078E6E;
    default: goto bad;
    }
L_8078E34: cyc -= 2; r1 = 0x811B840u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8078E3C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x8078E46u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x8078E47u; pc = t & ~1u; goto out; }
L_8078E46: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078E80u; goto out; }
L_8078E4A: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078E80u; goto out; }
L_8078E56: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8078E6E;
cyc -= 2; r14 = 0x8079E5Eu;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x8078E5Fu; pc = t & ~1u; goto out; }
L_8078E5E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFE6Au;
cyc -= 2; { u32 t = r14 + 1230; r14 = 0x8078E6Bu; pc = t & ~1u; goto out; }
L_8078E6A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078E80u; goto out; }
L_8078E6E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8078E82u; goto out; }
    pc = 0x8078E72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6329(void)
{
    REGS();
    switch (pc) {
    case 0x8078E80u: goto L_8078E80;
    case 0x8078E82u: goto L_8078E82;
    case 0x8078E84u: goto L_8078E84;
    case 0x8078E9Cu: goto L_8078E9C;
    case 0x8078EAAu: goto L_8078EAA;
    case 0x8078EB4u: goto L_8078EB4;
    default: goto bad;
    }
L_8078E80: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078E82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8078E84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; w32(r4 + 32, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x8077E9Cu;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x8078E9Du; pc = t & ~1u; goto out; }
L_8078E9C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8078F40u; goto out; }
L_8078EAA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078F10u; goto out; }
L_8078EB4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { pc = 0x8078F40u; goto out; }
    pc = 0x8078EC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6330(void)
{
    REGS();
    switch (pc) {
    case 0x8078ECCu: goto L_8078ECC;
    default: goto bad;
    }
L_8078ECC: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; { pc = 0x8078F40u; goto out; }
    pc = 0x8078F06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6331(void)
{
    REGS();
    switch (pc) {
    case 0x8078F10u: goto L_8078F10;
    case 0x8078F20u: goto L_8078F20;
    case 0x8078F2Au: goto L_8078F2A;
    case 0x8078F2Eu: goto L_8078F2E;
    case 0x8078F40u: goto L_8078F40;
    case 0x8078F46u: goto L_8078F46;
    default: goto bad;
    }
L_8078F10: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = ldr32(r2 + 64);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8078F40;
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x40u);
L_8078F20: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r14 = 0x7FFFF2Au;
cyc -= 2; { u32 t = r14 + 1022; r14 = 0x8078F2Bu; pc = t & ~1u; goto out; }
L_8078F2A: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) { pc = 0x8078ECCu; goto out; }
L_8078F2E: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0xFu);
cyc -= 2; if (fc && !fz) goto L_8078F40;
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8078F20u; goto out; } goto L_8078F20; }
L_8078F40: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x8015F46u;
cyc -= 2; { u32 t = r14 + 2818; r14 = 0x8078F47u; pc = t & ~1u; goto out; }
L_8078F46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078F48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6332(void)
{
    REGS();
    switch (pc) {
    case 0x8078F4Cu: goto L_8078F4C;
    default: goto bad;
    }
L_8078F4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0x7Fu);
cyc -= 2; if (fz || fn != fv) goto L_8078F5E;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8078F5E: cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078F62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6333(void)
{
    REGS();
    switch (pc) {
    case 0x8078F68u: goto L_8078F68;
    default: goto bad;
    }
L_8078F68: cyc -= 2; r1 = 0xF38u;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8078F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6334(void)
{
    REGS();
    switch (pc) {
    case 0x8078F7Cu: goto L_8078F7C;
    case 0x8078F8Eu: goto L_8078F8E;
    case 0x8078FA2u: goto L_8078FA2;
    case 0x8078FCCu: goto L_8078FCC;
    default: goto bad;
    }
L_8078F7C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = 0x3004030u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8078F8E;
cyc -= 2; { pc = 0x8079128u; goto out; }
L_8078F8E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = rd8(r2 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8078FA2;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078FE0u; goto out; }
L_8078FA2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078FCC;
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078FCC;
cyc -= 2; r3 = r8_;
cyc -= 2; r1 = rd8(r3 + 21);
cyc -= 2; r2 = rd8(r2 + 13);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fz) goto L_8078FCC;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8078FE0u; goto out; }
L_8078FCC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r5 = r8_;
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { pc = 0x807912Au; goto out; }
    pc = 0x8078FD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6335(void)
{
    REGS();
    switch (pc) {
    case 0x8078FE0u: goto L_8078FE0;
    case 0x8078FE4u: goto L_8078FE4;
    case 0x8078FEAu: goto L_8078FEA;
    case 0x8079000u: goto L_8079000;
    case 0x8079006u: goto L_8079006;
    default: goto bad;
    }
L_8078FE0: cyc -= 2; r14 = 0x8078FE4u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x8078FE5u; pc = t & ~1u; goto out; }
L_8078FE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8078FEA;
cyc -= 2; { pc = 0x8079128u; goto out; }
L_8078FEA: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r2 = rd8(r3 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x811B848u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r8_ = r3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079048u; goto out; }
L_8079000: cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r2 = ldrsh(r3 + r6);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079006: cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = r8_;
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r0 + r5);
cyc -= 2; r0 = ldr32(r0 + 72);
cyc -= 2; r5 = rd8(r0 + 3);
cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; r4 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r7 = v << 6; NZ(r7); }
cyc -= 2; r7 |= r2; NZ(r7);
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; r4 |= r2; NZ(r4);
cyc -= 2; { pc = 0x807908Au; goto out; }
    pc = 0x807903Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6336(void)
{
    REGS();
    switch (pc) {
    case 0x8079048u: goto L_8079048;
    case 0x807908Au: goto L_807908A;
    case 0x8079096u: goto L_8079096;
    case 0x80790ACu: goto L_80790AC;
    case 0x80790B2u: goto L_80790B2;
    case 0x80790BAu: goto L_80790BA;
    case 0x80790CEu: goto L_80790CE;
    case 0x80790D4u: goto L_80790D4;
    case 0x80790E6u: goto L_80790E6;
    case 0x80790F4u: goto L_80790F4;
    case 0x8079112u: goto L_8079112;
    default: goto bad;
    }
L_8079048: cyc -= 2; r6 = r8_;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r0 = ldr32(r6 + 72);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r4 + 6);
cyc -= 2; r9 = r3;
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r7 &= r3; NZ(r7);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r6 + r5);
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r7 |= r0; NZ(r7);
cyc -= 2; r6 = r12;
cyc -= 2; SUBS(r2, r2, r6);
cyc -= 2; r1 = r9;
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r4 |= r0; NZ(r4);
L_807908A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r5 = r8_;
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8000096u;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x8079097u; pc = t & ~1u; goto out; }
L_8079096: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r6 = 0x811B930u;
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80070ACu;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x80790ADu; pc = t & ~1u; goto out; }
L_80790AC: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079128u; goto out; }
L_80790B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x80000BAu;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x80790BBu; pc = t & ~1u; goto out; }
L_80790BA: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r5 = r8_;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80070CEu;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x80790CFu; pc = t & ~1u; goto out; }
L_80790CE: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079128u; goto out; }
L_80790D4: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = rd8(r1 + 6);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80790F4;
L_80790E6: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) { pc = 0x8079128u; goto out; }
L_80790F4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; SUBS(r1, r3, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r2);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x81u; NZ(r1);
cyc -= 2; w8(r4 + 2, r1);
cyc -= 2; r14 = 0x806F112u;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8079113u; pc = t & ~1u; goto out; }
L_8079112: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x807912Au; goto out; }
    pc = 0x8079116u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6337(void)
{
    REGS();
    switch (pc) {
    case 0x8079128u: goto L_8079128;
    case 0x807912Au: goto L_807912A;
    default: goto bad;
    }
L_8079128: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807912A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6338(void)
{
    REGS();
    switch (pc) {
    case 0x8079134u: goto L_8079134;
    case 0x807915Au: goto L_807915A;
    case 0x807916Au: goto L_807916A;
    default: goto bad;
    }
L_8079134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; SUBS(r2, r2, 0x6Cu);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r3);
cyc -= 2; r14 = 0x800815Au;
cyc -= 2; { u32 t = r14 + 1262; r14 = 0x807915Bu; pc = t & ~1u; goto out; }
L_807915A: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807916A;
cyc -= 2; r14 = 0x805D16Au;
cyc -= 2; { u32 t = r14 + 3682; r14 = 0x807916Bu; pc = t & ~1u; goto out; }
L_807916A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807916Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6339(void)
{
    REGS();
    switch (pc) {
    case 0x8079170u: goto L_8079170;
    default: goto bad;
    }
L_8079170: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) goto L_807918A;
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz || fn != fv) goto L_8079186;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_8079188;
L_8079186: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8079188: cyc -= 2; w16(r2 + 46, r0);
L_807918A: cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) goto L_80791A0;
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz || fn != fv) goto L_807919C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_807919E;
L_807919C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807919E: cyc -= 2; w16(r2 + 50, r0);
L_80791A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80791A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6340(void)
{
    REGS();
    switch (pc) {
    case 0x80791A4u: goto L_80791A4;
    case 0x80791B0u: goto L_80791B0;
    default: goto bad;
    }
L_80791A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80791C8u; goto out; }
L_80791B0: cyc -= 2; r2 = 0x811B850u;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { pc = 0x80791D0u; goto out; }
    pc = 0x80791BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6341(void)
{
    REGS();
    switch (pc) {
    case 0x80791C8u: goto L_80791C8;
    case 0x80791D0u: goto L_80791D0;
    default: goto bad;
    }
L_80791C8: cyc -= 2; r2 = 0x811B850u;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r1 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80791D0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_80791E2;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_80791E2: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80791E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6342(void)
{
    REGS();
    switch (pc) {
    case 0x80791F0u: goto L_80791F0;
    default: goto bad;
    }
L_80791F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x811B858u;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr16(r2 + 42);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_807920C;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807920C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079210u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6343(void)
{
    REGS();
    switch (pc) {
    case 0x8079218u: goto L_8079218;
    case 0x8079226u: goto L_8079226;
    case 0x807922Cu: goto L_807922C;
    default: goto bad;
    }
L_8079218: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079288u; goto out; }
L_8079226: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079238u; goto out; }
L_807922C: cyc -= 2; r5 = 0x934u;
cyc -= 2; { pc = 0x807934Au; goto out; }
    pc = 0x8079230u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6344(void)
{
    REGS();
    switch (pc) {
    case 0x8079238u: goto L_8079238;
    case 0x8079244u: goto L_8079244;
    case 0x807924Eu: goto L_807924E;
    case 0x807925Cu: goto L_807925C;
    case 0x807926Au: goto L_807926A;
    case 0x8079270u: goto L_8079270;
    default: goto bad;
    }
L_8079238: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8079244;
cyc -= 2; r5 = 0x82u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
cyc -= 2; { pc = 0x807934Au; goto out; }
L_8079244: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80792CCu; goto out; }
L_807924E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = 0xA4u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807934Au; goto out; }
L_807925C: cyc -= 2; r5 = 0xB6u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80792EEu; goto out; }
L_807926A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80792FAu; goto out; }
L_8079270: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807927E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807927E: cyc -= 2; r5 = 0x404u;
cyc -= 2; { pc = 0x807934Au; goto out; }
    pc = 0x8079282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6345(void)
{
    REGS();
    switch (pc) {
    case 0x8079288u: goto L_8079288;
    case 0x807928Eu: goto L_807928E;
    case 0x807929Au: goto L_807929A;
    case 0x80792A6u: goto L_80792A6;
    case 0x80792B6u: goto L_80792B6;
    case 0x80792C2u: goto L_80792C2;
    case 0x80792CCu: goto L_80792CC;
    case 0x80792D2u: goto L_80792D2;
    case 0x80792E0u: goto L_80792E0;
    case 0x80792EEu: goto L_80792EE;
    case 0x80792F4u: goto L_80792F4;
    case 0x80792FAu: goto L_80792FA;
    case 0x8079300u: goto L_8079300;
    case 0x8079304u: goto L_8079304;
    case 0x8079308u: goto L_8079308;
    case 0x8079312u: goto L_8079312;
    case 0x8079316u: goto L_8079316;
    default: goto bad;
    }
L_8079288: cyc -= 2; r0 = rd8(r4 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807935Au; goto out; }
L_807928E: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807929A;
cyc -= 2; r5 = 0xD2u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; { pc = 0x807934Au; goto out; }
L_807929A: cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80792A6;
cyc -= 2; r5 = 0xA6u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; { pc = 0x807934Au; goto out; }
L_80792A6: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80792B6;
cyc -= 2; r5 = 0xE2u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
cyc -= 2; { pc = 0x807934Au; goto out; }
L_80792B6: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80792C2;
cyc -= 2; r5 = 0xB0u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; { pc = 0x807934Au; goto out; }
L_80792C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80792D2;
L_80792CC: cyc -= 2; r5 = 0xA1u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; { pc = 0x807934Au; goto out; }
L_80792D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = 0xA4u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807934Au; goto out; }
L_80792E0: cyc -= 2; r5 = 0xB6u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80792F4;
L_80792EE: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x807935Au; goto out; }
L_80792F4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079328u; goto out; }
L_80792FA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8078300u;
cyc -= 2; { u32 t = r14 + 2832; r14 = 0x8079301u; pc = t & ~1u; goto out; }
L_8079300: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807934Au; goto out; }
L_8079304: cyc -= 2; r14 = 0x8079308u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8079309u; pc = t & ~1u; goto out; }
L_8079308: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8000312u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x8079313u; pc = t & ~1u; goto out; }
L_8079312: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x807934Au; goto out; }
L_8079316: cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r5 = 0xB8u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; { pc = 0x807934Au; goto out; }
    pc = 0x8079324u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6346(void)
{
    REGS();
    switch (pc) {
    case 0x8079328u: goto L_8079328;
    case 0x807934Au: goto L_807934A;
    case 0x807935Au: goto L_807935A;
    default: goto bad;
    }
L_8079328: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8079336;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8079336: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r5 = 0x82u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807934A;
cyc -= 2; r5 = 0xC1u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
L_807934A: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w16(r0 + 8, r5);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807935A;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x800335Au;
cyc -= 2; { u32 t = r14 + 4086; r14 = 0x807935Bu; pc = t & ~1u; goto out; }
L_807935A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807935Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6347(void)
{
    REGS();
    switch (pc) {
    case 0x8079364u: goto L_8079364;
    case 0x8079374u: goto L_8079374;
    case 0x807937Au: goto L_807937A;
    default: goto bad;
    }
L_8079364: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = ldr32(r3 + 48);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r12 = r3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079410u; goto out; }
L_8079374: cyc -= 2; r0 = rd8(r3 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079388u; goto out; }
L_807937A: cyc -= 2; r4 = 0x92Cu;
cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x807937Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6348(void)
{
    REGS();
    switch (pc) {
    case 0x8079388u: goto L_8079388;
    case 0x807939Au: goto L_807939A;
    case 0x80793A4u: goto L_80793A4;
    case 0x80793ACu: goto L_80793AC;
    default: goto bad;
    }
L_8079388: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r3 = r12;
cyc -= 2; r1 = rd8(r3 + 28);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807939A;
cyc -= 2; { pc = 0x8079540u; goto out; }
L_807939A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807944Au; goto out; }
L_80793A4: cyc -= 2; r4 = r12;
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80793B4u; goto out; }
L_80793AC: cyc -= 2; r4 = 0x414u;
cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x80793B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6349(void)
{
    REGS();
    switch (pc) {
    case 0x80793B4u: goto L_80793B4;
    case 0x80793BEu: goto L_80793BE;
    case 0x80793C8u: goto L_80793C8;
    case 0x80793D6u: goto L_80793D6;
    case 0x80793DCu: goto L_80793DC;
    case 0x80793E6u: goto L_80793E6;
    case 0x80793F8u: goto L_80793F8;
    case 0x80793FCu: goto L_80793FC;
    case 0x8079400u: goto L_8079400;
    default: goto bad;
    }
L_80793B4: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079488u; goto out; }
L_80793BE: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079498u; goto out; }
L_80793C8: cyc -= 2; r0 = r12;
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80793D6;
cyc -= 2; { pc = 0x8079540u; goto out; }
L_80793D6: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80793DC;
cyc -= 2; { pc = 0x80794D0u; goto out; }
L_80793DC: cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80793E6;
cyc -= 2; { pc = 0x8079540u; goto out; }
L_80793E6: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80793FC;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_80793F8;
cyc -= 2; { pc = 0x8079500u; goto out; }
L_80793F8: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) { pc = 0x8079408u; goto out; }
L_80793FC: cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_8079400: cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x8079402u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6350(void)
{
    REGS();
    switch (pc) {
    case 0x8079408u: goto L_8079408;
    default: goto bad;
    }
L_8079408: cyc -= 2; r4 = 0x2C2u;
cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x807940Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6351(void)
{
    REGS();
    switch (pc) {
    case 0x8079410u: goto L_8079410;
    case 0x807941Eu: goto L_807941E;
    case 0x8079430u: goto L_8079430;
    case 0x8079440u: goto L_8079440;
    case 0x807944Au: goto L_807944A;
    case 0x8079450u: goto L_8079450;
    case 0x807945Eu: goto L_807945E;
    case 0x8079468u: goto L_8079468;
    default: goto bad;
    }
L_8079410: cyc -= 2; r4 = r12;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807941E;
cyc -= 2; r4 = 0xD4u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
L_807941E: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r4 = r12;
cyc -= 2; r1 = rd8(r4 + 28);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8079430;
cyc -= 2; { pc = 0x8079540u; goto out; }
L_8079430: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8079440;
cyc -= 2; r4 = 0x8Bu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
L_8079440: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8079450;
L_807944A: cyc -= 2; r4 = 0x81u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
L_8079450: cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807945E;
cyc -= 2; r4 = 0xA6u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
L_807945E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079470u; goto out; }
L_8079468: cyc -= 2; r4 = 0x70Cu;
cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x807946Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6352(void)
{
    REGS();
    switch (pc) {
    case 0x8079470u: goto L_8079470;
    case 0x807947Eu: goto L_807947E;
    case 0x8079488u: goto L_8079488;
    case 0x807948Eu: goto L_807948E;
    case 0x8079498u: goto L_8079498;
    case 0x807949Eu: goto L_807949E;
    case 0x80794AAu: goto L_80794AA;
    case 0x80794B2u: goto L_80794B2;
    case 0x80794BCu: goto L_80794BC;
    default: goto bad;
    }
L_8079470: cyc -= 2; r4 = r12;
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807947E;
cyc -= 2; r4 = 0xB2u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
L_807947E: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807948E;
L_8079488: cyc -= 2; r4 = 0xA0u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
L_807948E: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807949E;
L_8079498: cyc -= 2; r4 = 0xA3u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
L_807949E: cyc -= 2; r0 = r12;
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079540u; goto out; }
L_80794AA: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80794CCu; goto out; }
L_80794B2: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
cyc -= 2; r4 = 0x2C2u;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x8079504u; goto out; }
L_80794BC: cyc -= 2; r4 = 0xA6u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x80794C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6353(void)
{
    REGS();
    switch (pc) {
    case 0x80794CCu: goto L_80794CC;
    case 0x80794D0u: goto L_80794D0;
    case 0x80794D6u: goto L_80794D6;
    case 0x80794DCu: goto L_80794DC;
    case 0x80794E8u: goto L_80794E8;
    case 0x80794F2u: goto L_80794F2;
    default: goto bad;
    }
L_80794CC: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80794D6;
L_80794D0: cyc -= 2; r4 = 0xB4u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; { pc = 0x8079504u; goto out; }
L_80794D6: cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079540u; goto out; }
L_80794DC: cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079500u; goto out; }
L_80794E8: cyc -= 2; r0 = 0x3000B80u;
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079540u; goto out; }
L_80794F2: cyc -= 2; r4 = 0x604u;
cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x80794F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6354(void)
{
    REGS();
    switch (pc) {
    case 0x8079500u: goto L_8079500;
    case 0x8079504u: goto L_8079504;
    case 0x8079514u: goto L_8079514;
    case 0x8079524u: goto L_8079524;
    case 0x807953Cu: goto L_807953C;
    case 0x8079540u: goto L_8079540;
    default: goto bad;
    }
L_8079500: cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8079504: cyc -= 2; r1 = r12;
cyc -= 2; w16(r1 + 8, r4);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807953C;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x3000B80u;
L_8079514: cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc || fz) goto L_807951C;
cyc -= 2; ADDS(r3, r0, 0x0u);
L_807951C: cyc -= 2; ADDS(r1, r1, 0x1Cu);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8079514u; goto out; } goto L_8079514; }
L_8079524: cyc -= 2; r2 = r12;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc) goto L_8079540;
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_807953C;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x800353Cu;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x807953Du; pc = t & ~1u; goto out; }
L_807953C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 0, r4);
L_8079540: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6355(void)
{
    REGS();
    switch (pc) {
    case 0x8079550u: goto L_8079550;
    case 0x807955Au: goto L_807955A;
    case 0x8079564u: goto L_8079564;
    case 0x807957Au: goto L_807957A;
    case 0x8079584u: goto L_8079584;
    case 0x8079588u: goto L_8079588;
    default: goto bad;
    }
L_8079550: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) { pc = 0x8079600u; goto out; }
L_807955A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079600u; goto out; }
L_8079564: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = 0xFEFFFFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r4 + 48, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079600u; goto out; }
L_807957A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079598u; goto out; }
L_8079584: cyc -= 2; r14 = 0x8078588u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x8079589u; pc = t & ~1u; goto out; }
L_8079588: cyc -= 2; { pc = 0x80795ECu; goto out; }
    pc = 0x807958Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6356(void)
{
    REGS();
    switch (pc) {
    case 0x8079598u: goto L_8079598;
    case 0x80795C4u: goto L_80795C4;
    case 0x80795D2u: goto L_80795D2;
    case 0x80795DEu: goto L_80795DE;
    case 0x80795ECu: goto L_80795EC;
    default: goto bad;
    }
L_8079598: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80795EC;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80795EC;
cyc -= 2; r5 = 0x36u; NZ(r5);
cyc -= 2; r0 = ldrsh(r2 + r5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80795D2;
cyc -= 2; r0 = ldr32(r2 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80795B8;
cyc -= 2; w32(r2 + 32, r3);
L_80795B8: cyc -= 2; r1 = rd8(r4 + 2);
cyc -= 2; r3 = 0x41u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079600u; goto out; }
L_80795C4: cyc -= 2; w8(r4 + 2, r3);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x8079600u; goto out; }
L_80795D2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80795EC;
cyc -= 2; r14 = 0x80795DEu;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x80795DFu; pc = t & ~1u; goto out; }
L_80795DE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80795EC;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; { pc = 0x8079600u; goto out; }
L_80795EC: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8079602u; goto out; }
    pc = 0x80795FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6357(void)
{
    REGS();
    switch (pc) {
    case 0x8079600u: goto L_8079600;
    case 0x8079602u: goto L_8079602;
    case 0x8079604u: goto L_8079604;
    default: goto bad;
    }
L_8079600: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079602: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079604: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; w32(r0 + 44, r1);
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; w32(r0 + 48, r1);
cyc -= 2; r1 = ldr32(r4 + 52);
cyc -= 2; w32(r0 + 52, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; { u32 v = r3; fc = (v >> 5) & 1; r3 = v >> 6; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; r5 = rd8(r0 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r3 = rd8(r0 + 27);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; w8(r0 + 27, r2);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v << 29; NZ(r2); }
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v >> 29; NZ(r2); }
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6358(void)
{
    REGS();
    switch (pc) {
    case 0x807965Cu: goto L_807965C;
    case 0x8079670u: goto L_8079670;
    case 0x807967Au: goto L_807967A;
    case 0x8079682u: goto L_8079682;
    case 0x807968Au: goto L_807968A;
    default: goto bad;
    }
L_807965C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8079670;
cyc -= 2; { pc = 0x807976Cu; goto out; }
L_8079670: cyc -= 2; r1 = ldr32(r7 + 48);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807976Cu; goto out; }
L_807967A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079762u; goto out; }
L_8079682: cyc -= 2; r0 = rd8(r7 + 19);
cyc -= 2; SUBS(r0, r0, 0xDu);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (fc && !fz) { pc = 0x8079714u; goto out; }
L_807968A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x807969Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8079694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6359(void)
{
    REGS();
    switch (pc) {
    case 0x8079714u: goto L_8079714;
    case 0x8079726u: goto L_8079726;
    case 0x807972Eu: goto L_807972E;
    case 0x8079732u: goto L_8079732;
    case 0x8079740u: goto L_8079740;
    case 0x8079746u: goto L_8079746;
    case 0x807974Au: goto L_807974A;
    case 0x8079758u: goto L_8079758;
    case 0x807975Eu: goto L_807975E;
    case 0x8079762u: goto L_8079762;
    default: goto bad;
    }
L_8079714: cyc -= 2; r8_ = r7;
cyc -= 2; r0 = r8_;
cyc -= 2; r4 = rd8(r0 + 18);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x7FFF726u;
cyc -= 2; { u32 t = r14 + 3030; r14 = 0x8079727u; pc = t & ~1u; goto out; }
L_8079726: cyc -= 2; r5 = 0x8007D44u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x800772Eu;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x807972Fu; pc = t & ~1u; goto out; }
L_807972E: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x807976Cu; goto out; }
L_8079732: cyc -= 2; r0 = r8_;
cyc -= 2; r4 = rd8(r0 + 18);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x7FFF740u;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8079741u; pc = t & ~1u; goto out; }
L_8079740: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8007746u;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x8079747u; pc = t & ~1u; goto out; }
L_8079746: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x807976Cu; goto out; }
L_807974A: cyc -= 2; r4 = rd8(r7 + 18);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x7FFF758u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x8079759u; pc = t & ~1u; goto out; }
L_8079758: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x800775Eu;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x807975Fu; pc = t & ~1u; goto out; }
L_807975E: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x807976Cu; goto out; }
L_8079762: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x807976Eu; goto out; }
    pc = 0x8079766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6360(void)
{
    REGS();
    switch (pc) {
    case 0x807976Cu: goto L_807976C;
    case 0x807976Eu: goto L_807976E;
    case 0x8079774u: goto L_8079774;
    case 0x807977Eu: goto L_807977E;
    case 0x8079786u: goto L_8079786;
    case 0x807978Au: goto L_807978A;
    case 0x8079790u: goto L_8079790;
    case 0x807979Au: goto L_807979A;
    case 0x807979Eu: goto L_807979E;
    default: goto bad;
    }
L_807976C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807976E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807877Eu;
cyc -= 2; { u32 t = r14 + 3806; r14 = 0x807977Fu; pc = t & ~1u; goto out; }
L_807977E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807979E;
cyc -= 2; r14 = 0x8008786u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8079787u; pc = t & ~1u; goto out; }
L_8079786: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80797ACu; goto out; }
L_807978A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF790u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8079791u; pc = t & ~1u; goto out; }
L_8079790: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x811B9B0u;
cyc -= 2; r14 = 0x800779Au;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x807979Bu; pc = t & ~1u; goto out; }
L_807979A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80797ACu; goto out; }
L_807979E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80797AEu; goto out; }
    pc = 0x80797A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6361(void)
{
    REGS();
    switch (pc) {
    case 0x80797ACu: goto L_80797AC;
    case 0x80797AEu: goto L_80797AE;
    case 0x80797B0u: goto L_80797B0;
    case 0x80797E4u: goto L_80797E4;
    case 0x80797EAu: goto L_80797EA;
    default: goto bad;
    }
L_80797AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80797AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80797B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80797BE;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) goto L_80797EA;
L_80797BE: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80767E4u;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x80797E5u; pc = t & ~1u; goto out; }
L_80797E4: cyc -= 2; r0 = 0x193u;
cyc -= 2; r14 = 0x80A27EAu;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x80797EBu; pc = t & ~1u; goto out; }
L_80797EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80797ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6362(void)
{
    REGS();
    switch (pc) {
    case 0x80797F8u: goto L_80797F8;
    case 0x8079824u: goto L_8079824;
    default: goto bad;
    }
L_80797F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8079824;
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x193u;
cyc -= 2; r14 = 0x80A2824u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x8079825u; pc = t & ~1u; goto out; }
L_8079824: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6363(void)
{
    REGS();
    switch (pc) {
    case 0x8079834u: goto L_8079834;
    case 0x807986Cu: goto L_807986C;
    case 0x8079872u: goto L_8079872;
    case 0x8079878u: goto L_8079878;
    default: goto bad;
    }
L_8079834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = ldr16(r0 + 36);
cyc -= 2; r3 = 0x24u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807985A;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (!fz && fn == fv) goto L_807985A;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_807985A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807986C;
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; r14 = 0x807986Cu;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x807986Du; pc = t & ~1u; goto out; }
L_807986C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8007872u;
cyc -= 2; { u32 t = r14 + 3490; r14 = 0x8079873u; pc = t & ~1u; goto out; }
L_8079872: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r14 = 0x8079878u;
cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8079879u; pc = t & ~1u; goto out; }
L_8079878: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807987Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6364(void)
{
    REGS();
    switch (pc) {
    case 0x8079884u: goto L_8079884;
    case 0x807989Cu: goto L_807989C;
    case 0x80798A2u: goto L_80798A2;
    case 0x80798B0u: goto L_80798B0;
    case 0x80798B6u: goto L_80798B6;
    default: goto bad;
    }
L_8079884: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807989C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807989Cu;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x807989Du; pc = t & ~1u; goto out; }
L_807989C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80078A2u;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80798A3u; pc = t & ~1u; goto out; }
L_80798A2: cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80018B0u;
cyc -= 2; { u32 t = r14 + 4066; r14 = 0x80798B1u; pc = t & ~1u; goto out; }
L_80798B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80798B6u;
cyc -= 2; { u32 t = r14 + 1838; r14 = 0x80798B7u; pc = t & ~1u; goto out; }
L_80798B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80798B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6365(void)
{
    REGS();
    switch (pc) {
    case 0x80798BCu: goto L_80798BC;
    case 0x80798D4u: goto L_80798D4;
    case 0x80798DCu: goto L_80798DC;
    default: goto bad;
    }
L_80798BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = rd8(r1 + 21);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80798F6u; goto out; }
L_80798D4: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80798ECu; goto out; }
L_80798DC: cyc -= 2; r0 = ldr32(r7 + 72);
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
cyc -= 2; { pc = 0x80798F0u; goto out; }
    pc = 0x80798E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6366(void)
{
    REGS();
    switch (pc) {
    case 0x80798ECu: goto L_80798EC;
    case 0x80798F0u: goto L_80798F0;
    case 0x80798F6u: goto L_80798F6;
    case 0x807991Eu: goto L_807991E;
    case 0x8079926u: goto L_8079926;
    case 0x807992Au: goto L_807992A;
    case 0x8079952u: goto L_8079952;
    case 0x807995Au: goto L_807995A;
    case 0x807995Eu: goto L_807995E;
    default: goto bad;
    }
L_80798EC: cyc -= 2; r0 = ldr32(r7 + 72);
cyc -= 2; r5 = rd8(r0 + 2);
L_80798F0: cyc -= 2; r0 = ldr32(r7 + 72);
cyc -= 2; r4 = rd8(r0 + 3);
cyc -= 2; goto L_807990A;
L_80798F6: cyc -= 2; r0 = ldr32(r7 + 72);
cyc -= 2; r5 = rd8(r0 + 4);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8079902;
cyc -= 2; r4 = rd8(r0 + 5);
cyc -= 2; goto L_807990A;
L_8079902: cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807990A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = (u32)((s32)v >> 16); NZ(r6); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF91Eu;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x807991Fu; pc = t & ~1u; goto out; }
L_807991E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = r9;
cyc -= 2; r14 = 0x8079926u;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x8079927u; pc = t & ~1u; goto out; }
L_8079926: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079968u; goto out; }
L_807992A: cyc -= 2; r1 = rd8(r7 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807993C;
cyc -= 2; SUBS(r0, 0u, r6);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; goto L_8079944;
L_807993C: cyc -= 2; r1 = r8_;
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_8079944: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
cyc -= 2; r14 = 0x7FFF952u;
cyc -= 2; { u32 t = r14 + 2498; r14 = 0x8079953u; pc = t & ~1u; goto out; }
L_8079952: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = r9;
cyc -= 2; r14 = 0x807995Au;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x807995Bu; pc = t & ~1u; goto out; }
L_807995A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079968u; goto out; }
L_807995E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x807996Au; goto out; }
    pc = 0x8079962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6367(void)
{
    REGS();
    switch (pc) {
    case 0x8079968u: goto L_8079968;
    case 0x807996Au: goto L_807996A;
    default: goto bad;
    }
L_8079968: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807996A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6368(void)
{
    REGS();
    switch (pc) {
    case 0x8079974u: goto L_8079974;
    case 0x8079982u: goto L_8079982;
    default: goto bad;
    }
L_8079974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811B860u;
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8079994u; goto out; }
L_8079982: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; { pc = 0x80799A8u; goto out; }
    pc = 0x807998Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6369(void)
{
    REGS();
    switch (pc) {
    case 0x8079994u: goto L_8079994;
    case 0x80799A8u: goto L_80799A8;
    default: goto bad;
    }
L_8079994: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80799A2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80799B0;
L_80799A2: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; SUBS(r1, r1, 0x4u);
L_80799A8: cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_80799B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80799B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6370(void)
{
    REGS();
    switch (pc) {
    case 0x80799B8u: goto L_80799B8;
    case 0x80799DCu: goto L_80799DC;
    default: goto bad;
    }
L_80799B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x22189B75u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80799DC;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80799DC;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80799DC;
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (!fz) { pc = 0x80799ECu; goto out; }
L_80799DC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80799EEu; goto out; }
    pc = 0x80799E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6371(void)
{
    REGS();
    switch (pc) {
    case 0x80799ECu: goto L_80799EC;
    case 0x80799EEu: goto L_80799EE;
    case 0x80799F0u: goto L_80799F0;
    case 0x80799FAu: goto L_80799FA;
    default: goto bad;
    }
L_80799EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80799EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80799F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x80799FAu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80799FBu; pc = t & ~1u; goto out; }
L_80799FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80799FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6372(void)
{
    REGS();
    switch (pc) {
    case 0x8079A00u: goto L_8079A00;
    default: goto bad;
    }
L_8079A00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r6 = 0x2027EB4u;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_8079A30;
cyc -= 2; r6 = 0x200D654u;
L_8079A30: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; { pc = 0x8079A54u; goto out; }
    pc = 0x8079A34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6373(void)
{
    REGS();
    switch (pc) {
    case 0x8079A40u: goto L_8079A40;
    case 0x8079A54u: goto L_8079A54;
    case 0x8079A5Eu: goto L_8079A5E;
    case 0x8079A6Eu: goto L_8079A6E;
    case 0x8079A72u: goto L_8079A72;
    default: goto bad;
    }
L_8079A40: cyc -= 2; CMP(r1, 0x23u);
cyc -= 2; if (fz) goto L_8079A54;
cyc -= 2; CMP(r1, 0x27u);
cyc -= 2; if (fz) goto L_8079A54;
cyc -= 2; r0 = 0x8008374u;
cyc -= 2; SUBS(r1, r1, 0x10u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8079A72;
L_8079A54: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x8003A5Eu;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8079A5Fu; pc = t & ~1u; goto out; }
L_8079A5E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0xEu);
cyc -= 2; if (!fc || fz) goto L_8079A72;
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8079A54u; goto out; } goto L_8079A54; }
L_8079A6E: cyc -= 2; CMP(r1, 0x1Du);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8079A40u; goto out; } goto L_8079A40; }
L_8079A72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079A78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6374(void)
{
    REGS();
    switch (pc) {
    case 0x8079A7Cu: goto L_8079A7C;
    case 0x8079A9Cu: goto L_8079A9C;
    case 0x8079AB0u: goto L_8079AB0;
    default: goto bad;
    }
L_8079A7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = rd8(r3 + 15);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8079A96;
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8079A96;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w8(r3 + 15, r0);
L_8079A96: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8079A9Cu;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x8079A9Du; pc = t & ~1u; goto out; }
L_8079A9C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) goto L_8079AB0;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x801CAB0u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8079AB1u; pc = t & ~1u; goto out; }
L_8079AB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079AB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6375(void)
{
    REGS();
    switch (pc) {
    case 0x8079AC0u: goto L_8079AC0;
    case 0x8079ACEu: goto L_8079ACE;
    case 0x8079AD4u: goto L_8079AD4;
    default: goto bad;
    }
L_8079AC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x16u; NZ(r2);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079ADCu; goto out; }
L_8079ACE: cyc -= 2; r2 = 0x1Bu; NZ(r2);
cyc -= 2; CMP(r0, 0x78u);
cyc -= 2; if (!fc || fz) { pc = 0x8079B30u; goto out; }
L_8079AD4: cyc -= 2; r2 = 0x1Au; NZ(r2);
cyc -= 2; { pc = 0x8079B30u; goto out; }
    pc = 0x8079AD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6376(void)
{
    REGS();
    switch (pc) {
    case 0x8079ADCu: goto L_8079ADC;
    case 0x8079AEAu: goto L_8079AEA;
    case 0x8079B06u: goto L_8079B06;
    case 0x8079B10u: goto L_8079B10;
    case 0x8079B14u: goto L_8079B14;
    case 0x8079B18u: goto L_8079B18;
    default: goto bad;
    }
L_8079ADC: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xB2u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079B30u; goto out; }
L_8079AEA: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_8079B02;
cyc -= 2; ADDS(r0, r0, 0xC4u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, 0xB3u);
cyc -= 2; if (fc && !fz) goto L_8079B02;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8079B02;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8079B02: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079B30u; goto out; }
L_8079B06: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB2u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (fz) { pc = 0x8079B2Eu; goto out; }
L_8079B10: cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8079B20u; goto out; }
L_8079B14: cyc -= 2; CMP(r0, 0x2Fu);
cyc -= 2; if (fz) { pc = 0x8079B26u; goto out; }
L_8079B18: cyc -= 2; { pc = 0x8079B2Eu; goto out; }
    pc = 0x8079B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6377(void)
{
    REGS();
    switch (pc) {
    case 0x8079B20u: goto L_8079B20;
    case 0x8079B26u: goto L_8079B26;
    case 0x8079B2Eu: goto L_8079B2E;
    case 0x8079B30u: goto L_8079B30;
    case 0x8079B34u: goto L_8079B34;
    default: goto bad;
    }
L_8079B20: cyc -= 2; CMP(r0, 0x31u);
cyc -= 2; if (fz) goto L_8079B2A;
cyc -= 2; goto L_8079B2E;
L_8079B26: cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; goto L_8079B30;
L_8079B2A: cyc -= 2; r2 = 0x17u; NZ(r2);
cyc -= 2; goto L_8079B30;
L_8079B2E: cyc -= 2; r2 = 0x19u; NZ(r2);
L_8079B30: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079B34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3004040u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFBFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_8079B5C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8079B70;
L_8079B5C: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA0u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8079B70;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8079B70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079B72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6378(void)
{
    REGS();
    switch (pc) {
    case 0x8079B84u: goto L_8079B84;
    case 0x8079B92u: goto L_8079B92;
    case 0x8079B96u: goto L_8079B96;
    case 0x8079BA0u: goto L_8079BA0;
    default: goto bad;
    }
L_8079B84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2002A40u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x8053B92u;
cyc -= 2; { u32 t = r14 + 1186; r14 = 0x8079B93u; pc = t & ~1u; goto out; }
L_8079B92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079BA8u; goto out; }
L_8079B96: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x8053BA0u;
cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8079BA1u; pc = t & ~1u; goto out; }
L_8079BA0: cyc -= 2; { pc = 0x8079BAAu; goto out; }
    pc = 0x8079BA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6379(void)
{
    REGS();
    switch (pc) {
    case 0x8079BA8u: goto L_8079BA8;
    case 0x8079BAAu: goto L_8079BAA;
    case 0x8079BACu: goto L_8079BAC;
    case 0x8079BC6u: goto L_8079BC6;
    case 0x8079BD8u: goto L_8079BD8;
    default: goto bad;
    }
L_8079BA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079BAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079BAC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; r13 -= 136;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r8_ = r3;
cyc -= 2; r3 = 0xFFFC0000u;
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EBC6u;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8079BC7u; pc = t & ~1u; goto out; }
L_8079BC6: cyc -= 2; r1 = r13;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x8003BD8u;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x8079BD9u; pc = t & ~1u; goto out; }
L_8079BD8: cyc -= 2; r13 += 136;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079BE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6380(void)
{
    REGS();
    switch (pc) {
    case 0x8079BE4u: goto L_8079BE4;
    case 0x8079BF2u: goto L_8079BF2;
    case 0x8079C06u: goto L_8079C06;
    default: goto bad;
    }
L_8079BE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8079BF2u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x8079BF3u; pc = t & ~1u; goto out; }
L_8079BF2: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; w8(r1 + 18, r0);
cyc -= 2; r2 = 0x811B868u;
cyc -= 2; r0 = rd8(r1 + 18);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C06u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x8079C07u; pc = t & ~1u; goto out; }
L_8079C06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079C08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6382(void)
{
    REGS();
    switch (pc) {
    case 0x8079CC4u: goto L_8079CC4;
    default: goto bad;
    }
L_8079CC4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 11, r1);
cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8079CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6383(void)
{
    REGS();
    switch (pc) {
    case 0x8079CE4u: goto L_8079CE4;
    case 0x8079CEAu: goto L_8079CEA;
    case 0x8079D16u: goto L_8079D16;
    default: goto bad;
    }
L_8079CE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8007CEAu;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x8079CEBu; pc = t & ~1u; goto out; }
L_8079CEA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8079CF2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8079D18;
L_8079CF2: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8079D16;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8079D16;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x44u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D16u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8079D17u; pc = t & ~1u; goto out; }
L_8079D16: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079D18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6384(void)
{
    REGS();
    switch (pc) {
    case 0x8079D24u: goto L_8079D24;
    case 0x8079D3Eu: goto L_8079D3E;
    case 0x8079D42u: goto L_8079D42;
    case 0x8079D4Au: goto L_8079D4A;
    case 0x8079D56u: goto L_8079D56;
    default: goto bad;
    }
L_8079D24: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8079D3E;
cyc -= 2; { pc = 0x8079F1Eu; goto out; }
L_8079D3E: cyc -= 2; r14 = 0x8078D42u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8079D43u; pc = t & ~1u; goto out; }
L_8079D42: cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8079D4A;
cyc -= 2; { pc = 0x8079F1Eu; goto out; }
L_8079D4A: cyc -= 2; r7 = 0x3001160u;
cyc -= 2; r1 = rd8(r7 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079D98u; goto out; }
L_8079D56: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r7 + r1);
cyc -= 2; r6 = r8_;
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r7 + r0);
cyc -= 2; r0 = ldr32(r7 + 72);
cyc -= 2; r5 = rd8(r0 + 5);
cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; r4 = ldr16(r6 + 8);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; { pc = 0x8079DCEu; goto out; }
    pc = 0x8079D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6385(void)
{
    REGS();
    switch (pc) {
    case 0x8079D98u: goto L_8079D98;
    case 0x8079DCEu: goto L_8079DCE;
    case 0x8079DD6u: goto L_8079DD6;
    case 0x8079DE4u: goto L_8079DE4;
    case 0x8079DF0u: goto L_8079DF0;
    case 0x8079DF4u: goto L_8079DF4;
    case 0x8079E02u: goto L_8079E02;
    case 0x8079E18u: goto L_8079E18;
    case 0x8079E1Cu: goto L_8079E1C;
    default: goto bad;
    }
L_8079D98: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r3 = ldrsh(r7 + r1);
cyc -= 2; r0 = ldr32(r7 + 72);
cyc -= 2; r6 = rd8(r0 + 2);
cyc -= 2; ADDS(r1, r3, r6);
cyc -= 2; r2 = r8_;
cyc -= 2; r5 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; r7 = r8_;
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; SUBS(r3, r3, r6);
cyc -= 2; SUBS(r3, r3, r5);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
cyc -= 2; r3 &= r4; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_8079DCE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r10 = r1;
L_8079DD6: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = r10;
cyc -= 2; r1 = r13;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8003DE4u;
cyc -= 2; { u32 t = r14 + 1206; r14 = 0x8079DE5u; pc = t & ~1u; goto out; }
L_8079DE4: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; { u32 v = r7; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFDF0u;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x8079DF1u; pc = t & ~1u; goto out; }
L_8079DF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079E28u; goto out; }
L_8079DF4: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFE02u;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8079E03u; pc = t & ~1u; goto out; }
L_8079E02: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r2 = r10;
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x811B920u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8007E18u;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x8079E19u; pc = t & ~1u; goto out; }
L_8079E18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079E94u; goto out; }
L_8079E1C: cyc -= 2; { pc = 0x8079E2Cu; goto out; }
    pc = 0x8079E1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6386(void)
{
    REGS();
    switch (pc) {
    case 0x8079E28u: goto L_8079E28;
    case 0x8079E2Cu: goto L_8079E2C;
    case 0x8079E38u: goto L_8079E38;
    case 0x8079E44u: goto L_8079E44;
    case 0x8079E48u: goto L_8079E48;
    case 0x8079E56u: goto L_8079E56;
    case 0x8079E6Au: goto L_8079E6A;
    case 0x8079E6Eu: goto L_8079E6E;
    default: goto bad;
    }
L_8079E28: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r0;
L_8079E2C: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8003E38u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8079E39u; pc = t & ~1u; goto out; }
L_8079E38: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFE44u;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8079E45u; pc = t & ~1u; goto out; }
L_8079E44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079E78u; goto out; }
L_8079E48: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFE56u;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8079E57u; pc = t & ~1u; goto out; }
L_8079E56: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x811B920u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8007E6Au;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8079E6Bu; pc = t & ~1u; goto out; }
L_8079E6A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079E94u; goto out; }
L_8079E6E: cyc -= 2; { pc = 0x8079E7Cu; goto out; }
    pc = 0x8079E70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6387(void)
{
    REGS();
    switch (pc) {
    case 0x8079E78u: goto L_8079E78;
    case 0x8079E7Cu: goto L_8079E7C;
    case 0x8079E8Au: goto L_8079E8A;
    case 0x8079E94u: goto L_8079E94;
    case 0x8079E9Au: goto L_8079E9A;
    case 0x8079E9Eu: goto L_8079E9E;
    case 0x8079EA2u: goto L_8079EA2;
    case 0x8079EAEu: goto L_8079EAE;
    case 0x8079EB8u: goto L_8079EB8;
    case 0x8079EBCu: goto L_8079EBC;
    case 0x8079EC6u: goto L_8079EC6;
    case 0x8079ECCu: goto L_8079ECC;
    case 0x8079ED0u: goto L_8079ED0;
    case 0x8079ED4u: goto L_8079ED4;
    default: goto bad;
    }
L_8079E78: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r8_ + r0;
L_8079E7C: cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_8079E8A;
cyc -= 2; r2 = r9;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8079E9A;
cyc -= 2; { pc = 0x8079F1Eu; goto out; }
L_8079E8A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r9 = r9 + r0;
cyc -= 2; r1 = r9;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x8079DD6u; goto out; }
L_8079E94: cyc -= 2; r2 = r9;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079F1Eu; goto out; }
L_8079E9A: cyc -= 2; r14 = 0x8051E9Eu;
cyc -= 2; { u32 t = r14 + 990; r14 = 0x8079E9Fu; pc = t & ~1u; goto out; }
L_8079E9E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079EDCu; goto out; }
L_8079EA2: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8003EAEu;
cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8079EAFu; pc = t & ~1u; goto out; }
L_8079EAE: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; { u32 v = r7; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFEB8u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8079EB9u; pc = t & ~1u; goto out; }
L_8079EB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079F1Eu; goto out; }
L_8079EBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8003EC6u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x8079EC7u; pc = t & ~1u; goto out; }
L_8079EC6: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x2u; NZ(r1);
L_8079ECC: cyc -= 2; r14 = 0x7FFFED0u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x8079ED1u; pc = t & ~1u; goto out; }
L_8079ED0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079F18u; goto out; }
L_8079ED4: cyc -= 2; { pc = 0x8079F1Eu; goto out; }
    pc = 0x8079ED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6388(void)
{
    REGS();
    switch (pc) {
    case 0x8079EDCu: goto L_8079EDC;
    case 0x8079EECu: goto L_8079EEC;
    case 0x8079EF6u: goto L_8079EF6;
    case 0x8079EFAu: goto L_8079EFA;
    case 0x8079F0Au: goto L_8079F0A;
    default: goto bad;
    }
L_8079EDC: cyc -= 2; r0 = r9;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8079EEE;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = r13;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8003EECu;
cyc -= 2; { u32 t = r14 + 942; r14 = 0x8079EEDu; pc = t & ~1u; goto out; }
L_8079EEC: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8079EEE: cyc -= 2; { u32 v = r7; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFEF6u;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8079EF7u; pc = t & ~1u; goto out; }
L_8079EF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8079F1Eu; goto out; }
L_8079EFA: cyc -= 2; r1 = r9;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_8079F0C;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = r13;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8003F0Au;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x8079F0Bu; pc = t & ~1u; goto out; }
L_8079F0A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8079F0C: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; { pc = 0x8079ECCu; goto out; }
    pc = 0x8079F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6389(void)
{
    REGS();
    switch (pc) {
    case 0x8079F18u: goto L_8079F18;
    case 0x8079F1Eu: goto L_8079F1E;
    case 0x8079F2Cu: goto L_8079F2C;
    case 0x8079F38u: goto L_8079F38;
    case 0x8079F3Cu: goto L_8079F3C;
    case 0x8079F40u: goto L_8079F40;
    default: goto bad;
    }
L_8079F18: cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; goto L_8079F20;
L_8079F1E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079F20: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079F2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8079FA0u; goto out; }
L_8079F38: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8079F48u; goto out; }
L_8079F3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8079F52u; goto out; }
L_8079F40: cyc -= 2; { pc = 0x8079FE0u; goto out; }
    pc = 0x8079F42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6390(void)
{
    REGS();
    switch (pc) {
    case 0x8079F48u: goto L_8079F48;
    case 0x8079F4Cu: goto L_8079F4C;
    case 0x8079F50u: goto L_8079F50;
    case 0x8079F52u: goto L_8079F52;
    default: goto bad;
    }
L_8079F48: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8079F80u; goto out; }
L_8079F4C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8079FACu; goto out; }
L_8079F50: cyc -= 2; { pc = 0x8079FE0u; goto out; }
L_8079F52: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r3 = ldr32(r6 + 72);
cyc -= 2; r2 = rd8(r3 + 5);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { pc = 0x8079FD6u; goto out; }
    pc = 0x8079F7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6391(void)
{
    REGS();
    switch (pc) {
    case 0x8079F80u: goto L_8079F80;
    default: goto bad;
    }
L_8079F80: cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r6 + r5);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r2 = ldr32(r6 + 72);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r6 + r5);
cyc -= 2; r5 = rd8(r2 + 5);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; { pc = 0x8079FC6u; goto out; }
    pc = 0x8079F9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6392(void)
{
    REGS();
    switch (pc) {
    case 0x8079FA0u: goto L_8079FA0;
    case 0x8079FACu: goto L_8079FAC;
    case 0x8079FC6u: goto L_8079FC6;
    case 0x8079FD6u: goto L_8079FD6;
    default: goto bad;
    }
L_8079FA0: cyc -= 2; r2 = ldr32(r6 + 72);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r5 = rd8(r2 + 2);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; goto L_8079FB6;
L_8079FAC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = ldr32(r6 + 72);
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; SUBS(r0, r0, r1);
L_8079FB6: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r6 + r5);
L_8079FC6: cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
L_8079FD6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x8079FE2u; goto out; }
    pc = 0x8079FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6393(void)
{
    REGS();
    switch (pc) {
    case 0x8079FE0u: goto L_8079FE0;
    case 0x8079FE2u: goto L_8079FE2;
    case 0x8079FE4u: goto L_8079FE4;
    case 0x8079FFEu: goto L_8079FFE;
    case 0x807A006u: goto L_807A006;
    case 0x807A00Au: goto L_807A00A;
    case 0x807A016u: goto L_807A016;
    case 0x807A01Eu: goto L_807A01E;
    default: goto bad;
    }
L_8079FE0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079FE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079FE4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r9 = r0;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = rd8(r2 + 2);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8079FFE;
cyc -= 2; { pc = 0x807A162u; goto out; }
L_8079FFE: cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_807A006: cyc -= 2; if (fz) goto L_807A00A;
cyc -= 2; { pc = 0x807A162u; goto out; }
L_807A00A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A016;
cyc -= 2; { pc = 0x807A162u; goto out; }
L_807A016: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A02Cu; goto out; }
L_807A01E: cyc -= 2; r7 = 0x80083D4u;
cyc -= 2; { pc = 0x807A066u; goto out; }
    pc = 0x807A022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6394(void)
{
    REGS();
    switch (pc) {
    case 0x807A02Cu: goto L_807A02C;
    case 0x807A03Au: goto L_807A03A;
    default: goto bad;
    }
L_807A02C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_807A03A;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A044u; goto out; }
L_807A03A: cyc -= 2; r7 = 0x80084F4u;
cyc -= 2; { pc = 0x807A066u; goto out; }
    pc = 0x807A03Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6395(void)
{
    REGS();
    switch (pc) {
    case 0x807A044u: goto L_807A044;
    case 0x807A050u: goto L_807A050;
    default: goto bad;
    }
L_807A044: cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807A050;
cyc -= 2; r0 = rd8(r2 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A058u; goto out; }
L_807A050: cyc -= 2; r7 = 0x8008554u;
cyc -= 2; { pc = 0x807A066u; goto out; }
    pc = 0x807A054u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6396(void)
{
    REGS();
    switch (pc) {
    case 0x807A058u: goto L_807A058;
    case 0x807A066u: goto L_807A066;
    case 0x807A0A4u: goto L_807A0A4;
    case 0x807A0B4u: goto L_807A0B4;
    case 0x807A0D4u: goto L_807A0D4;
    case 0x807A0E4u: goto L_807A0E4;
    case 0x807A122u: goto L_807A122;
    case 0x807A132u: goto L_807A132;
    case 0x807A152u: goto L_807A152;
    case 0x807A162u: goto L_807A162;
    default: goto bad;
    }
L_807A058: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x8008374u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A066;
cyc -= 2; r7 = 0x80085B4u;
L_807A066: cyc -= 2; r0 = r9;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A0E4;
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_807A0E4;
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r2 = ldr32(r6 + 72);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r3 = rd8(r2 + 2);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; SUBS(r5, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r6 + r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r4, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x80080A4u;
cyc -= 2; { u32 t = r14 + 1704; r14 = 0x807A0A5u; pc = t & ~1u; goto out; }
L_807A0A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A0B4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x807A0B4u;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x807A0B5u; pc = t & ~1u; goto out; }
L_807A0B4: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r6 + r3);
cyc -= 2; r2 = ldr32(r6 + 72);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = r8_;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r5, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x80080D4u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x807A0D5u; pc = t & ~1u; goto out; }
L_807A0D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A0E4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x807A0E4u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x807A0E5u; pc = t & ~1u; goto out; }
L_807A0E4: cyc -= 2; r3 = r9;
cyc -= 2; CMP(r3, 0x8u);
cyc -= 2; if (fz) goto L_807A162;
cyc -= 2; CMP(r3, 0x18u);
cyc -= 2; if (fz) goto L_807A162;
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = ldr32(r6 + 72);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r8_ = r3;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r5, r1, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r3 = rd8(r2 + 5);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r4, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8008122u;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x807A123u; pc = t & ~1u; goto out; }
L_807A122: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A132;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x807A132u;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x807A133u; pc = t & ~1u; goto out; }
L_807A132: cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r6 + r3);
cyc -= 2; r2 = ldr32(r6 + 72);
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = r8_;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8008152u;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x807A153u; pc = t & ~1u; goto out; }
L_807A152: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A162;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x807A162u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x807A163u; pc = t & ~1u; goto out; }
L_807A162: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A16Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6397(void)
{
    REGS();
    switch (pc) {
    case 0x807A17Cu: goto L_807A17C;
    case 0x807A1A2u: goto L_807A1A2;
    case 0x807A1A8u: goto L_807A1A8;
    case 0x807A1C0u: goto L_807A1C0;
    case 0x807A1C6u: goto L_807A1C6;
    case 0x807A1CAu: goto L_807A1CA;
    default: goto bad;
    }
L_807A17C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807A198;
cyc -= 2; r4 = 0xFu; NZ(r4);
cyc -= 2; r4 &= r6; NZ(r4);
cyc -= 2; goto L_807A19C;
L_807A198: cyc -= 2; r4 = 0xFu; NZ(r4);
cyc -= 2; r4 &= r7; NZ(r4);
L_807A19C: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_807A1A2;
cyc -= 2; { pc = 0x807A2BAu; goto out; }
L_807A1A2: cyc -= 2; CMP(r4, 0xFu);
cyc -= 2; if (!fz) goto L_807A1A8;
cyc -= 2; { pc = 0x807A2BAu; goto out; }
L_807A1A8: cyc -= 2; { u32 v = r7; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x80001C0u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x807A1C1u; pc = t & ~1u; goto out; }
L_807A1C0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x807A1DAu; goto out; }
L_807A1C6: cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) { pc = 0x807A1D8u; goto out; }
L_807A1CA: cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { pc = 0x807A1DAu; goto out; }
    pc = 0x807A1D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6398(void)
{
    REGS();
    switch (pc) {
    case 0x807A1D8u: goto L_807A1D8;
    case 0x807A1DAu: goto L_807A1DA;
    case 0x807A1EAu: goto L_807A1EA;
    case 0x807A1F8u: goto L_807A1F8;
    case 0x807A1FEu: goto L_807A1FE;
    default: goto bad;
    }
L_807A1D8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_807A1DA: cyc -= 2; r0 = 0x80082D4u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807A250u; goto out; }
L_807A1EA: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r2 = asr_r(r2, r0 & 255, &fc); NZ(r2);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807A220u; goto out; }
L_807A1F8: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; CMP(r4, 0xEu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807A21Cu; goto out; }
L_807A1FE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; { pc = 0x807A214u; goto out; }
    pc = 0x807A204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6399(void)
{
    REGS();
    switch (pc) {
    case 0x807A20Cu: goto L_807A20C;
    case 0x807A214u: goto L_807A214;
    case 0x807A21Cu: goto L_807A21C;
    case 0x807A220u: goto L_807A220;
    case 0x807A226u: goto L_807A226;
    default: goto bad;
    }
L_807A20C: cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0xEu);
cyc -= 2; if (!fz && fn == fv) goto L_807A21C;
L_807A214: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A20Cu; goto out; } goto L_807A20C; }
L_807A21C: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; { pc = 0x807A242u; goto out; }
L_807A220: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x807A240u; goto out; }
L_807A226: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; { pc = 0x807A238u; goto out; }
    pc = 0x807A22Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6400(void)
{
    REGS();
    switch (pc) {
    case 0x807A230u: goto L_807A230;
    case 0x807A238u: goto L_807A238;
    case 0x807A240u: goto L_807A240;
    case 0x807A242u: goto L_807A242;
    case 0x807A250u: goto L_807A250;
    case 0x807A25Eu: goto L_807A25E;
    case 0x807A270u: goto L_807A270;
    case 0x807A280u: goto L_807A280;
    default: goto bad;
    }
L_807A230: cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_807A240;
L_807A238: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A230u; goto out; } goto L_807A230; }
L_807A240: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807A242: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; SUBS(r0, r4, r0);
cyc -= 2; r1 = ldr16(r3 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; { pc = 0x807A2BAu; goto out; }
L_807A250: cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r6 &= r3; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz) { pc = 0x807A288u; goto out; }
L_807A25E: cyc -= 2; SUBS(r0, r3, r4);
cyc -= 2; r2 = lsr_r(r2, r0 & 255, &fc); NZ(r2);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_807A280;
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_807A280;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_807A270: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_807A280;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A270u; goto out; } goto L_807A270; }
L_807A280: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; { pc = 0x807A2AEu; goto out; }
    pc = 0x807A284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6401(void)
{
    REGS();
    switch (pc) {
    case 0x807A288u: goto L_807A288;
    case 0x807A290u: goto L_807A290;
    default: goto bad;
    }
L_807A288: cyc -= 2; r2 = lsl_r(r2, r4 & 255, &fc); NZ(r2);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; CMP(r4, 0xEu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807A2ACu; goto out; }
L_807A290: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; { pc = 0x807A2A4u; goto out; }
    pc = 0x807A296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6402(void)
{
    REGS();
    switch (pc) {
    case 0x807A29Cu: goto L_807A29C;
    case 0x807A2A4u: goto L_807A2A4;
    case 0x807A2ACu: goto L_807A2AC;
    case 0x807A2AEu: goto L_807A2AE;
    case 0x807A2BAu: goto L_807A2BA;
    case 0x807A2C0u: goto L_807A2C0;
    case 0x807A2FCu: goto L_807A2FC;
    default: goto bad;
    }
L_807A29C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0xEu);
cyc -= 2; if (!fz && fn == fv) goto L_807A2AC;
L_807A2A4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A29Cu; goto out; } goto L_807A29C; }
L_807A2AC: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807A2AE: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; SUBS(r0, r4, r0);
cyc -= 2; r2 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 46, r0);
L_807A2BA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807A2C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) goto L_807A2E6;
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_807A2D2;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807A2DC;
cyc -= 2; goto L_807A2F4;
L_807A2D2: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) goto L_807A2E2;
cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (fz) goto L_807A2EC;
cyc -= 2; goto L_807A2F4;
L_807A2DC: cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; goto L_807A2F6;
L_807A2E2: cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; goto L_807A2F6;
L_807A2E6: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_807A2F8;
L_807A2EC: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; goto L_807A2F8;
L_807A2F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807A2F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807A2F8: cyc -= 2; r14 = 0x80002FCu;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x807A2FDu; pc = t & ~1u; goto out; }
L_807A2FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A2FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6403(void)
{
    REGS();
    switch (pc) {
    case 0x807A300u: goto L_807A300;
    default: goto bad;
    }
L_807A300: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807A302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6404(void)
{
    REGS();
    switch (pc) {
    case 0x807A304u: goto L_807A304;
    case 0x807A34Au: goto L_807A34A;
    case 0x807A37Au: goto L_807A37A;
    case 0x807A3A0u: goto L_807A3A0;
    case 0x807A3CEu: goto L_807A3CE;
    case 0x807A3F4u: goto L_807A3F4;
    case 0x807A422u: goto L_807A422;
    case 0x807A44Cu: goto L_807A44C;
    case 0x807A478u: goto L_807A478;
    case 0x807A480u: goto L_807A480;
    case 0x807A486u: goto L_807A486;
    default: goto bad;
    }
L_807A304: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A31C;
cyc -= 2; goto L_807A422;
L_807A31C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r9 = r1;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF34Au;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x807A34Bu; pc = t & ~1u; goto out; }
L_807A34A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807A37A;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A37Au;
cyc -= 2; { u32 t = r14 + 426; r14 = 0x807A37Bu; pc = t & ~1u; goto out; }
L_807A37A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r9;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF3A0u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x807A3A1u; pc = t & ~1u; goto out; }
L_807A3A0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = r8_;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807A3CE;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A3CEu;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x807A3CFu; pc = t & ~1u; goto out; }
L_807A3CE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r9;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF3F4u;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x807A3F5u; pc = t & ~1u; goto out; }
L_807A3F4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = r8_;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807A422;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A422u;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x807A423u; pc = t & ~1u; goto out; }
L_807A422: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF44Cu;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x807A44Du; pc = t & ~1u; goto out; }
L_807A44C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A478;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A478u;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x807A479u; pc = t & ~1u; goto out; }
L_807A478: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A494u; goto out; }
L_807A480: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A486u;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x807A487u; pc = t & ~1u; goto out; }
L_807A486: cyc -= 2; { pc = 0x807A4A2u; goto out; }
    pc = 0x807A488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6405(void)
{
    REGS();
    switch (pc) {
    case 0x807A494u: goto L_807A494;
    case 0x807A4A2u: goto L_807A4A2;
    default: goto bad;
    }
L_807A494: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A4A2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A4A2u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x807A4A3u; pc = t & ~1u; goto out; }
L_807A4A2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A4AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6406(void)
{
    REGS();
    switch (pc) {
    case 0x807A4ACu: goto L_807A4AC;
    default: goto bad;
    }
L_807A4AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807A4E2;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807A4E2;
cyc -= 2; r2 = rd8(r3 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 25, r1);
L_807A4E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A4E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6407(void)
{
    REGS();
    switch (pc) {
    case 0x807A4E8u: goto L_807A4E8;
    default: goto bad;
    }
L_807A4E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807A51E;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807A51E;
cyc -= 2; r2 = rd8(r3 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 25, r1);
L_807A51E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A520u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6408(void)
{
    REGS();
    switch (pc) {
    case 0x807A524u: goto L_807A524;
    case 0x807A54Cu: goto L_807A54C;
    case 0x807A55Eu: goto L_807A55E;
    default: goto bad;
    }
L_807A524: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807A568;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 64);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) goto L_807A55E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
L_807A54C: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r2); ea += 4; r1 = nb; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0xEu);
cyc -= 2; if (fc && !fz) goto L_807A55E;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A54Cu; goto out; } goto L_807A54C; }
L_807A55E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r0 + 0, r2);
L_807A568: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A56Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6409(void)
{
    REGS();
    switch (pc) {
    case 0x807A570u: goto L_807A570;
    case 0x807A5B2u: goto L_807A5B2;
    case 0x807A5B8u: goto L_807A5B8;
    case 0x807A5BEu: goto L_807A5BE;
    case 0x807A5C4u: goto L_807A5C4;
    case 0x807A5CEu: goto L_807A5CE;
    case 0x807A5D4u: goto L_807A5D4;
    case 0x807A5E2u: goto L_807A5E2;
    case 0x807A5E8u: goto L_807A5E8;
    case 0x807A618u: goto L_807A618;
    default: goto bad;
    }
L_807A570: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r9 = r2;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r10 = r3;
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r6 + r5);
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF5B2u;
cyc -= 2; { u32 t = r14 + 3398; r14 = 0x807A5B3u; pc = t & ~1u; goto out; }
L_807A5B2: cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x806F5B8u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x807A5B9u; pc = t & ~1u; goto out; }
L_807A5B8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A670u; goto out; }
L_807A5BE: cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; CMP(r0, 0x76u);
cyc -= 2; if (!fz) { pc = 0x807A620u; goto out; }
L_807A5C4: cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A15CEu;
cyc -= 2; { u32 t = r14 + 2990; r14 = 0x807A5CFu; pc = t & ~1u; goto out; }
L_807A5CE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A670u; goto out; }
L_807A5D4: cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r0 = r8_;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E5E2u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x807A5E3u; pc = t & ~1u; goto out; }
L_807A5E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035E8u;
cyc -= 2; { u32 t = r14 + 3096; r14 = 0x807A5E9u; pc = t & ~1u; goto out; }
L_807A5E8: cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = r9;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r5 = r10;
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; r5 = r9;
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = r10;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807A618u;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x807A619u; pc = t & ~1u; goto out; }
L_807A618: cyc -= 2; { pc = 0x807A670u; goto out; }
    pc = 0x807A61Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6410(void)
{
    REGS();
    switch (pc) {
    case 0x807A620u: goto L_807A620;
    case 0x807A62Au: goto L_807A62A;
    case 0x807A63Eu: goto L_807A63E;
    case 0x807A670u: goto L_807A670;
    default: goto bad;
    }
L_807A620: cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A162Au;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x807A62Bu; pc = t & ~1u; goto out; }
L_807A62A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807A670;
cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r0 = r8_;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E63Eu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x807A63Fu; pc = t & ~1u; goto out; }
L_807A63E: cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; r0 = 0x404Fu;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = r9;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r5 = r10;
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; r5 = r9;
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = r10;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF670u;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x807A671u; pc = t & ~1u; goto out; }
L_807A670: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A67Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6411(void)
{
    REGS();
    switch (pc) {
    case 0x807A680u: goto L_807A680;
    case 0x807A68Eu: goto L_807A68E;
    case 0x807A694u: goto L_807A694;
    case 0x807A698u: goto L_807A698;
    case 0x807A69Cu: goto L_807A69C;
    default: goto bad;
    }
L_807A680: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 17);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A6F2u; goto out; }
L_807A68E: cyc -= 2; r0 = rd8(r3 + 18);
cyc -= 2; CMP(r0, 0x2Au);
cyc -= 2; if (fz) { pc = 0x807A6D4u; goto out; }
L_807A694: cyc -= 2; CMP(r0, 0x2Au);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807A6A4u; goto out; }
L_807A698: cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fz) { pc = 0x807A6AEu; goto out; }
L_807A69C: cyc -= 2; { pc = 0x807A6F2u; goto out; }
    pc = 0x807A69Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6412(void)
{
    REGS();
    switch (pc) {
    case 0x807A6A4u: goto L_807A6A4;
    case 0x807A6ACu: goto L_807A6AC;
    case 0x807A6AEu: goto L_807A6AE;
    default: goto bad;
    }
L_807A6A4: cyc -= 2; CMP(r0, 0x2Bu);
cyc -= 2; if (fz) goto L_807A6BC;
cyc -= 2; CMP(r0, 0x2Cu);
cyc -= 2; if (fz) { pc = 0x807A6E2u; goto out; }
L_807A6AC: cyc -= 2; { pc = 0x807A6F2u; goto out; }
L_807A6AE: cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 46, r1);
L_807A6BC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1Du; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; w16(r2 + 48, r0);
cyc -= 2; r0 = 0x2CFu;
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x807A6F4u; goto out; }
    pc = 0x807A6CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6413(void)
{
    REGS();
    switch (pc) {
    case 0x807A6D4u: goto L_807A6D4;
    case 0x807A6E2u: goto L_807A6E2;
    case 0x807A6F2u: goto L_807A6F2;
    case 0x807A6F4u: goto L_807A6F4;
    default: goto bad;
    }
L_807A6D4: cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 46, r1);
L_807A6E2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1Du; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; w16(r2 + 48, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_807A6F4;
L_807A6F2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A6F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A6F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6414(void)
{
    REGS();
    switch (pc) {
    case 0x807A6F8u: goto L_807A6F8;
    case 0x807A718u: goto L_807A718;
    case 0x807A728u: goto L_807A728;
    case 0x807A73Cu: goto L_807A73C;
    default: goto bad;
    }
L_807A6F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x807B718u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x807A719u; pc = t & ~1u; goto out; }
L_807A718: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A720;
cyc -= 2; ADDS(r1, r1, 0x40u);
L_807A720: cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x807A744u; goto out; }
L_807A728: cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x807A7E0u; goto out; }
L_807A73C: cyc -= 2; { pc = 0x807A74Au; goto out; }
    pc = 0x807A73Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6415(void)
{
    REGS();
    switch (pc) {
    case 0x807A744u: goto L_807A744;
    case 0x807A74Au: goto L_807A74A;
    case 0x807A756u: goto L_807A756;
    case 0x807A75Cu: goto L_807A75C;
    case 0x807A760u: goto L_807A760;
    case 0x807A766u: goto L_807A766;
    default: goto bad;
    }
L_807A744: cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 36, r0);
L_807A74A: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807A76Cu; goto out; }
L_807A756: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A75Cu;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x807A75Du; pc = t & ~1u; goto out; }
L_807A75C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807A7A0u; goto out; }
L_807A760: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A766u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x807A767u; pc = t & ~1u; goto out; }
L_807A766: cyc -= 2; { pc = 0x807A7A0u; goto out; }
    pc = 0x807A768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6416(void)
{
    REGS();
    switch (pc) {
    case 0x807A76Cu: goto L_807A76C;
    case 0x807A77Cu: goto L_807A77C;
    case 0x807A7A0u: goto L_807A7A0;
    case 0x807A7AEu: goto L_807A7AE;
    default: goto bad;
    }
L_807A76C: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A77E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A77Cu;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x807A77Du; pc = t & ~1u; goto out; }
L_807A77C: cyc -= 2; goto L_807A7A0;
L_807A77E: cyc -= 2; ADDS(r2, r2, 0x26u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x163u;
cyc -= 2; r14 = 0x80A27A0u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x807A7A1u; pc = t & ~1u; goto out; }
L_807A7A0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A7D4u; goto out; }
L_807A7AE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; SUBS(r2, r2, 0x13u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x807A7DEu; goto out; }
    pc = 0x807A7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6417(void)
{
    REGS();
    switch (pc) {
    case 0x807A7D4u: goto L_807A7D4;
    case 0x807A7DEu: goto L_807A7DE;
    case 0x807A7E0u: goto L_807A7E0;
    default: goto bad;
    }
L_807A7D4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_807A7DE: cyc -= 2; w8(r2 + 0, r0);
L_807A7E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6418(void)
{
    REGS();
    switch (pc) {
    case 0x807A7E4u: goto L_807A7E4;
    case 0x807A7F8u: goto L_807A7F8;
    case 0x807A814u: goto L_807A814;
    default: goto bad;
    }
L_807A7E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A848u; goto out; }
L_807A7F8: cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A824u; goto out; }
L_807A814: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x807A83Au; goto out; }
    pc = 0x807A81Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6419(void)
{
    REGS();
    switch (pc) {
    case 0x807A824u: goto L_807A824;
    case 0x807A83Au: goto L_807A83A;
    case 0x807A840u: goto L_807A840;
    default: goto bad;
    }
L_807A824: cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x89u);
cyc -= 2; w8(r0 + 0, r4);
L_807A83A: cyc -= 2; r0 = 0x163u;
cyc -= 2; r14 = 0x80A2840u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x807A841u; pc = t & ~1u; goto out; }
L_807A840: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x807A84Au; goto out; }
    pc = 0x807A844u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6420(void)
{
    REGS();
    switch (pc) {
    case 0x807A848u: goto L_807A848;
    case 0x807A84Au: goto L_807A84A;
    case 0x807A84Cu: goto L_807A84C;
    case 0x807A85Eu: goto L_807A85E;
    case 0x807A866u: goto L_807A866;
    case 0x807A874u: goto L_807A874;
    case 0x807A87Au: goto L_807A87A;
    case 0x807A87Eu: goto L_807A87E;
    default: goto bad;
    }
L_807A848: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A84A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807A84C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_807A85E;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807A8A0u; goto out; }
L_807A85E: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807A8A0u; goto out; }
L_807A866: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A8A0u; goto out; }
L_807A874: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x807B87Au;
cyc -= 2; { u32 t = r14 + 3118; r14 = 0x807A87Bu; pc = t & ~1u; goto out; }
L_807A87A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x807A88Cu; goto out; }
L_807A87E: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x807A890u; goto out; }
    pc = 0x807A884u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6421(void)
{
    REGS();
    switch (pc) {
    case 0x807A88Cu: goto L_807A88C;
    case 0x807A890u: goto L_807A890;
    case 0x807A898u: goto L_807A898;
    case 0x807A8A0u: goto L_807A8A0;
    case 0x807A8A6u: goto L_807A8A6;
    case 0x807A8CEu: goto L_807A8CE;
    case 0x807A8D4u: goto L_807A8D4;
    case 0x807A8DEu: goto L_807A8DE;
    case 0x807A8EAu: goto L_807A8EA;
    case 0x807A8F2u: goto L_807A8F2;
    default: goto bad;
    }
L_807A88C: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807A890: cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078898u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x807A899u; pc = t & ~1u; goto out; }
L_807A898: cyc -= 2; r0 = 0xB1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A28A0u;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x807A8A1u; pc = t & ~1u; goto out; }
L_807A8A0: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x80788A6u;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x807A8A7u; pc = t & ~1u; goto out; }
L_807A8A6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807A8D4;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x80518CEu;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x807A8CFu; pc = t & ~1u; goto out; }
L_807A8CE: cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x80A28D4u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x807A8D5u; pc = t & ~1u; goto out; }
L_807A8D4: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807A8F8u; goto out; }
L_807A8DE: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807A90Au; goto out; }
L_807A8EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80A18F2u;
cyc -= 2; { u32 t = r14 + 2478; r14 = 0x807A8F3u; pc = t & ~1u; goto out; }
L_807A8F2: cyc -= 2; { pc = 0x807A90Au; goto out; }
    pc = 0x807A8F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6422(void)
{
    REGS();
    switch (pc) {
    case 0x807A8F8u: goto L_807A8F8;
    case 0x807A90Au: goto L_807A90A;
    default: goto bad;
    }
L_807A8F8: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807A90A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A190Au;
cyc -= 2; { u32 t = r14 + 2422; r14 = 0x807A90Bu; pc = t & ~1u; goto out; }
L_807A90A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A90Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6423(void)
{
    REGS();
    switch (pc) {
    case 0x807A910u: goto L_807A910;
    case 0x807A922u: goto L_807A922;
    case 0x807A934u: goto L_807A934;
    case 0x807A946u: goto L_807A946;
    case 0x807A958u: goto L_807A958;
    case 0x807A96Au: goto L_807A96A;
    case 0x807A97Cu: goto L_807A97C;
    case 0x807A98Eu: goto L_807A98E;
    case 0x807A9A0u: goto L_807A9A0;
    case 0x807A9B2u: goto L_807A9B2;
    case 0x807A9C8u: goto L_807A9C8;
    case 0x807A9DEu: goto L_807A9DE;
    case 0x807A9F8u: goto L_807A9F8;
    default: goto bad;
    }
L_807A910: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0xACu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807B922u;
cyc -= 2; { u32 t = r14 + 2950; r14 = 0x807A923u; pc = t & ~1u; goto out; }
L_807A922: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A92E;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A92E: cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x807B934u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x807A935u; pc = t & ~1u; goto out; }
L_807A934: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A940;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A940: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807B946u;
cyc -= 2; { u32 t = r14 + 2914; r14 = 0x807A947u; pc = t & ~1u; goto out; }
L_807A946: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A952;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A952: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807B958u;
cyc -= 2; { u32 t = r14 + 2896; r14 = 0x807A959u; pc = t & ~1u; goto out; }
L_807A958: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A964;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A964: cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r14 = 0x807B96Au;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x807A96Bu; pc = t & ~1u; goto out; }
L_807A96A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A976;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A976: cyc -= 2; r0 = 0x4Du; NZ(r0);
cyc -= 2; r14 = 0x807B97Cu;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x807A97Du; pc = t & ~1u; goto out; }
L_807A97C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A988;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A988: cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x807B98Eu;
cyc -= 2; { u32 t = r14 + 2842; r14 = 0x807A98Fu; pc = t & ~1u; goto out; }
L_807A98E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A99A;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A99A: cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r14 = 0x807B9A0u;
cyc -= 2; { u32 t = r14 + 2824; r14 = 0x807A9A1u; pc = t & ~1u; goto out; }
L_807A9A0: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A9AC;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A9AC: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807B9B2u;
cyc -= 2; { u32 t = r14 + 2806; r14 = 0x807A9B3u; pc = t & ~1u; goto out; }
L_807A9B2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A9C2;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A9C2: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807B9C8u;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x807A9C9u; pc = t & ~1u; goto out; }
L_807A9C8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A9D8;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_807A9D8: cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r14 = 0x807B9DEu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x807A9DFu; pc = t & ~1u; goto out; }
L_807A9DE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807A9F2;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
L_807A9F2: cyc -= 2; r0 = 0x75u; NZ(r0);
cyc -= 2; r14 = 0x807B9F8u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x807A9F9u; pc = t & ~1u; goto out; }
L_807A9F8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807AA0C;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
L_807AA0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AA0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6424(void)
{
    REGS();
    switch (pc) {
    case 0x807AA14u: goto L_807AA14;
    case 0x807AA1Au: goto L_807AA1A;
    case 0x807AA24u: goto L_807AA24;
    default: goto bad;
    }
L_807AA14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8076A1Au;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x807AA1Bu; pc = t & ~1u; goto out; }
L_807AA1A: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x43u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A24u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x807AA25u; pc = t & ~1u; goto out; }
L_807AA24: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807AA30;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 50, r0);
L_807AA30: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AA38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6425(void)
{
    REGS();
    switch (pc) {
    case 0x807AA40u: goto L_807AA40;
    case 0x807AA52u: goto L_807AA52;
    case 0x807AA62u: goto L_807AA62;
    default: goto bad;
    }
L_807AA40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807AA70u; goto out; }
L_807AA52: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAAu);
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807AA70u; goto out; }
L_807AA62: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; { pc = 0x807AA92u; goto out; }
    pc = 0x807AA66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6426(void)
{
    REGS();
    switch (pc) {
    case 0x807AA70u: goto L_807AA70;
    case 0x807AA7Eu: goto L_807AA7E;
    case 0x807AA80u: goto L_807AA80;
    case 0x807AA88u: goto L_807AA88;
    default: goto bad;
    }
L_807AA70: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807AA90u; goto out; }
L_807AA7E: cyc -= 2; r0 = 0x2002A40u;
L_807AA80: cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x807AA90u; goto out; }
L_807AA88: cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; { pc = 0x807AA92u; goto out; }
    pc = 0x807AA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6427(void)
{
    REGS();
    switch (pc) {
    case 0x807AA90u: goto L_807AA90;
    case 0x807AA92u: goto L_807AA92;
    case 0x807AA94u: goto L_807AA94;
    case 0x807AAA2u: goto L_807AAA2;
    case 0x807AAACu: goto L_807AAAC;
    case 0x807AAB4u: goto L_807AAB4;
    default: goto bad;
    }
L_807AA90: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807AA92: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807AA94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 30);
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807AAEEu; goto out; }
L_807AAA2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x807AAD0u; goto out; }
L_807AAAC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807AAC4u; goto out; }
L_807AAB4: cyc -= 2; r0 = 0xC1Cu;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x807AAEEu; goto out; }
    pc = 0x807AABAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6428(void)
{
    REGS();
    switch (pc) {
    case 0x807AAC4u: goto L_807AAC4;
    default: goto bad;
    }
L_807AAC4: cyc -= 2; r0 = 0xC0Cu;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x807AAEEu; goto out; }
    pc = 0x807AACAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6429(void)
{
    REGS();
    switch (pc) {
    case 0x807AAD0u: goto L_807AAD0;
    case 0x807AADAu: goto L_807AADA;
    default: goto bad;
    }
L_807AAD0: cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807AAE4u; goto out; }
L_807AADA: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = 0xC18u;
cyc -= 2; { pc = 0x807AAE8u; goto out; }
    pc = 0x807AAE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6430(void)
{
    REGS();
    switch (pc) {
    case 0x807AAE4u: goto L_807AAE4;
    case 0x807AAE8u: goto L_807AAE8;
    case 0x807AAEEu: goto L_807AAEE;
    default: goto bad;
    }
L_807AAE4: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = 0xC04u;
L_807AAE8: cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_807AAEE;
cyc -= 2; w16(r2 + 8, r1);
L_807AAEE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AAF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6431(void)
{
    REGS();
    switch (pc) {
    case 0x807AAF4u: goto L_807AAF4;
    case 0x807AB02u: goto L_807AB02;
    case 0x807AB0Cu: goto L_807AB0C;
    case 0x807AB16u: goto L_807AB16;
    case 0x807AB20u: goto L_807AB20;
    default: goto bad;
    }
L_807AAF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EB02u;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x807AB03u; pc = t & ~1u; goto out; }
L_807AB02: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EB0Cu;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x807AB0Du; pc = t & ~1u; goto out; }
L_807AB0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806EB16u;
cyc -= 2; { u32 t = r14 + 3558; r14 = 0x807AB17u; pc = t & ~1u; goto out; }
L_807AB16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EB20u;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x807AB21u; pc = t & ~1u; goto out; }
L_807AB20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6432(void)
{
    REGS();
    switch (pc) {
    case 0x807AB28u: goto L_807AB28;
    case 0x807AB38u: goto L_807AB38;
    default: goto bad;
    }
L_807AB28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B9C4u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B38u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x807AB39u; pc = t & ~1u; goto out; }
L_807AB38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AB3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6433(void)
{
    REGS();
    switch (pc) {
    case 0x807AB40u: goto L_807AB40;
    default: goto bad;
    }
L_807AB40: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807AB50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6434(void)
{
    REGS();
    switch (pc) {
    case 0x807AB54u: goto L_807AB54;
    case 0x807AB68u: goto L_807AB68;
    default: goto bad;
    }
L_807AB54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B9CCu;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B68u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x807AB69u; pc = t & ~1u; goto out; }
L_807AB68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AB6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6435(void)
{
    REGS();
    switch (pc) {
    case 0x807AB70u: goto L_807AB70;
    case 0x807AB9Au: goto L_807AB9A;
    default: goto bad;
    }
L_807AB70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r14 = 0x8078B9Au;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x807AB9Bu; pc = t & ~1u; goto out; }
L_807AB9A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AB9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6436(void)
{
    REGS();
    switch (pc) {
    case 0x807ABA0u: goto L_807ABA0;
    default: goto bad;
    }
L_807ABA0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807ABA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6437(void)
{
    REGS();
    switch (pc) {
    case 0x807ABA4u: goto L_807ABA4;
    case 0x807ABCCu: goto L_807ABCC;
    default: goto bad;
    }
L_807ABA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; w16(r0 + 36, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r14 = 0x8078BCCu;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x807ABCDu; pc = t & ~1u; goto out; }
L_807ABCC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ABCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6438(void)
{
    REGS();
    switch (pc) {
    case 0x807ABD4u: goto L_807ABD4;
    case 0x807ABEAu: goto L_807ABEA;
    case 0x807ABFCu: goto L_807ABFC;
    default: goto bad;
    }
L_807ABD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x811B9E0u;
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BEAu;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x807ABEBu; pc = t & ~1u; goto out; }
L_807ABEA: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807ABFC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1BFCu;
cyc -= 2; { u32 t = r14 + 1952; r14 = 0x807ABFDu; pc = t & ~1u; goto out; }
L_807ABFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ABFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6439(void)
{
    REGS();
    switch (pc) {
    case 0x807AC08u: goto L_807AC08;
    case 0x807AC18u: goto L_807AC18;
    default: goto bad;
    }
L_807AC08: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Eu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807AC18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807AC3E;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x2C2u;
cyc -= 2; w16(r1 + 8, r0);
L_807AC3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6440(void)
{
    REGS();
    switch (pc) {
    case 0x807AC48u: goto L_807AC48;
    case 0x807AC50u: goto L_807AC50;
    case 0x807AC60u: goto L_807AC60;
    case 0x807AC6Cu: goto L_807AC6C;
    default: goto bad;
    }
L_807AC48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C50u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x807AC51u; pc = t & ~1u; goto out; }
L_807AC50: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_807AC62;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C60u;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x807AC61u; pc = t & ~1u; goto out; }
L_807AC60: cyc -= 2; goto L_807AC6C;
L_807AC62: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C6Cu;
cyc -= 2; { u32 t = r14 + 1008; r14 = 0x807AC6Du; pc = t & ~1u; goto out; }
L_807AC6C: cyc -= 2; r1 = ldr32(r4 + 32);
cyc -= 2; r0 = 0xFFFF8000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_807AC8A;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; w32(r4 + 104, r0);
L_807AC8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AC8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6441(void)
{
    REGS();
    switch (pc) {
    case 0x807AC90u: goto L_807AC90;
    case 0x807AC98u: goto L_807AC98;
    default: goto bad;
    }
L_807AC90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C98u;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x807AC99u; pc = t & ~1u; goto out; }
L_807AC98: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = (u32)((s32)v >> 7); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807ACD4;
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_807ACD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ACD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6442(void)
{
    REGS();
    switch (pc) {
    case 0x807ACDCu: goto L_807ACDC;
    case 0x807ACE6u: goto L_807ACE6;
    case 0x807ACECu: goto L_807ACEC;
    case 0x807AD10u: goto L_807AD10;
    default: goto bad;
    }
L_807ACDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xFFFFE000u;
cyc -= 2; r14 = 0x8003CE6u;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x807ACE7u; pc = t & ~1u; goto out; }
L_807ACE6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CECu;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x807ACEDu; pc = t & ~1u; goto out; }
L_807ACEC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807AD10;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807AD10;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x813A474u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x807FD10u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x807AD11u; pc = t & ~1u; goto out; }
L_807AD10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6443(void)
{
    REGS();
    switch (pc) {
    case 0x807AD1Cu: goto L_807AD1C;
    case 0x807AD34u: goto L_807AD34;
    default: goto bad;
    }
L_807AD1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807AD34;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x809CD34u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x807AD35u; pc = t & ~1u; goto out; }
L_807AD34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AD36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6444(void)
{
    REGS();
    switch (pc) {
    case 0x807AD38u: goto L_807AD38;
    case 0x807AD46u: goto L_807AD46;
    case 0x807AD4Eu: goto L_807AD4E;
    case 0x807AD54u: goto L_807AD54;
    case 0x807ADA8u: goto L_807ADA8;
    case 0x807ADBCu: goto L_807ADBC;
    default: goto bad;
    }
L_807AD38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x7FFu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc && !fz) { pc = 0x807AE34u; goto out; }
L_807AD46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801AD4Eu;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x807AD4Fu; pc = t & ~1u; goto out; }
L_807AD4E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807FD54u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x807AD55u; pc = t & ~1u; goto out; }
L_807AD54: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r3 = 0x6004u;
cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r12 = r0;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x80B35A8u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r1 = 0x2004u;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r7 + 15);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807AD90;
cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r1 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; w8(r0 + 0, r3);
L_807AD90: cyc -= 2; r3 = 0xB004u;
cyc -= 2; ADDS(r1, r2, r3);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = 0x80B2EC8u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r7 + 15);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807AE54u; goto out; }
L_807ADA8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (fz) { pc = 0x807ADE8u; goto out; }
L_807ADBC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; { pc = 0x807ADECu; goto out; }
    pc = 0x807ADC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6445(void)
{
    REGS();
    switch (pc) {
    case 0x807ADE8u: goto L_807ADE8;
    case 0x807ADECu: goto L_807ADEC;
    case 0x807AE1Cu: goto L_807AE1C;
    default: goto bad;
    }
L_807ADE8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x2002F00u;
L_807ADEC: cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r1 = r12;
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x7004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; w16(r3 + 2, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r3, r1);
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r2 = 0x81u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r3, r2);
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x807AE54u; goto out; }
L_807AE1C: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x807AE54u; goto out; }
    pc = 0x807AE24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6446(void)
{
    REGS();
    switch (pc) {
    case 0x807AE34u: goto L_807AE34;
    case 0x807AE3Au: goto L_807AE3A;
    case 0x807AE44u: goto L_807AE44;
    default: goto bad;
    }
L_807AE34: cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fc || fz) { pc = 0x807AE4Cu; goto out; }
L_807AE3A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFE44u;
cyc -= 2; { u32 t = r14 + 866; r14 = 0x807AE45u; pc = t & ~1u; goto out; }
L_807AE44: cyc -= 2; { pc = 0x807AE54u; goto out; }
    pc = 0x807AE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6447(void)
{
    REGS();
    switch (pc) {
    case 0x807AE4Cu: goto L_807AE4C;
    case 0x807AE54u: goto L_807AE54;
    default: goto bad;
    }
L_807AE4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807AE54u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x807AE55u; pc = t & ~1u; goto out; }
L_807AE54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AE56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6448(void)
{
    REGS();
    switch (pc) {
    case 0x807AE58u: goto L_807AE58;
    case 0x807AE62u: goto L_807AE62;
    case 0x807AE7Au: goto L_807AE7A;
    default: goto bad;
    }
L_807AE58: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x7FFFE62u;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x807AE63u; pc = t & ~1u; goto out; }
L_807AE62: cyc -= 2; CMP(r0, 0x37u);
cyc -= 2; if (fc && !fz) goto L_807AE6E;
cyc -= 2; CMP(r0, 0x36u);
cyc -= 2; if (!fc) goto L_807AE6E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_807AE86;
L_807AE6E: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r14 = 0x7FFFE7Au;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x807AE7Bu; pc = t & ~1u; goto out; }
L_807AE7A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_807AE86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AE88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6449(void)
{
    REGS();
    switch (pc) {
    case 0x807AE88u: goto L_807AE88;
    case 0x807AE96u: goto L_807AE96;
    default: goto bad;
    }
L_807AE88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r14 = 0x7FFFE96u;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x807AE97u; pc = t & ~1u; goto out; }
L_807AE96: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x56u);
cyc -= 2; if (!fz) goto L_807AE9E;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_807AE9E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AEA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6450(void)
{
    REGS();
    switch (pc) {
    case 0x807AEA4u: goto L_807AEA4;
    case 0x807AEB0u: goto L_807AEB0;
    case 0x807AEB4u: goto L_807AEB4;
    case 0x807AEBEu: goto L_807AEBE;
    case 0x807AEC8u: goto L_807AEC8;
    case 0x807AED8u: goto L_807AED8;
    case 0x807AEE4u: goto L_807AEE4;
    case 0x807AEF2u: goto L_807AEF2;
    case 0x807AF00u: goto L_807AF00;
    case 0x807AF06u: goto L_807AF06;
    case 0x807AF0Cu: goto L_807AF0C;
    case 0x807AF1Au: goto L_807AF1A;
    case 0x807AF2Eu: goto L_807AF2E;
    default: goto bad;
    }
L_807AEA4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8079EB0u;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x807AEB1u; pc = t & ~1u; goto out; }
L_807AEB0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807AF7Cu; goto out; }
L_807AEB4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8079EBEu;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x807AEBFu; pc = t & ~1u; goto out; }
L_807AEBE: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8079EC8u;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x807AEC9u; pc = t & ~1u; goto out; }
L_807AEC8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8079ED8u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x807AED9u; pc = t & ~1u; goto out; }
L_807AED8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; SUBS(r0, r6, 0x1u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8079EE4u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x807AEE5u; pc = t & ~1u; goto out; }
L_807AEE4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8079EF2u;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x807AEF3u; pc = t & ~1u; goto out; }
L_807AEF2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8079F00u;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x807AF01u; pc = t & ~1u; goto out; }
L_807AF00: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AF06: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFF0Cu;
cyc -= 2; { u32 t = r14 + 1004; r14 = 0x807AF0Du; pc = t & ~1u; goto out; }
L_807AF0C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807AF1E;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8079F1Au;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x807AF1Bu; pc = t & ~1u; goto out; }
L_807AF1A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
L_807AF1E: cyc -= 2; r0 = 0x811BA14u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r4 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFF2Eu;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x807AF2Fu; pc = t & ~1u; goto out; }
L_807AF2E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r2 = 0x811BA34u;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; { pc = 0x807AF42u; goto out; }
    pc = 0x807AF38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6451(void)
{
    REGS();
    switch (pc) {
    case 0x807AF40u: goto L_807AF40;
    case 0x807AF42u: goto L_807AF42;
    case 0x807AF4Cu: goto L_807AF4C;
    default: goto bad;
    }
L_807AF40: cyc -= 2; ADDS(r2, r2, 0x6u);
L_807AF42: cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807AF4E;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807AF40u; goto out; } goto L_807AF40; }
L_807AF4C: cyc -= 2; r3 = ldr16(r2 + 2);
L_807AF4E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = lsl_r(r0, r7 & 255, &fc); NZ(r0);
cyc -= 2; r3 &= ~r0; NZ(r3);
cyc -= 2; r2 = 0x811BA34u;
cyc -= 2; { pc = 0x807AF5Eu; goto out; }
    pc = 0x807AF58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6452(void)
{
    REGS();
    switch (pc) {
    case 0x807AF5Cu: goto L_807AF5C;
    case 0x807AF5Eu: goto L_807AF5E;
    case 0x807AF6Au: goto L_807AF6A;
    case 0x807AF70u: goto L_807AF70;
    case 0x807AF7Cu: goto L_807AF7C;
    default: goto bad;
    }
L_807AF5C: cyc -= 2; ADDS(r2, r2, 0x6u);
L_807AF5E: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807AF72;
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807AF5Cu; goto out; } goto L_807AF5C; }
L_807AF6A: cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807AF5Cu; goto out; } goto L_807AF5C; }
L_807AF70: cyc -= 2; r4 = ldr16(r2 + 0);
L_807AF72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079F7Cu;
cyc -= 2; { u32 t = r14 + 3516; r14 = 0x807AF7Du; pc = t & ~1u; goto out; }
L_807AF7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AF7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6453(void)
{
    REGS();
    switch (pc) {
    case 0x807AF80u: goto L_807AF80;
    case 0x807AF8Cu: goto L_807AF8C;
    case 0x807AF9Au: goto L_807AF9A;
    case 0x807AFA4u: goto L_807AFA4;
    case 0x807AFB2u: goto L_807AFB2;
    case 0x807AFBEu: goto L_807AFBE;
    case 0x807AFD0u: goto L_807AFD0;
    default: goto bad;
    }
L_807AF80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r14 = 0x8079F8Cu;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x807AF8Du; pc = t & ~1u; goto out; }
L_807AF8C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807AFD0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8079F9Au;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x807AF9Bu; pc = t & ~1u; goto out; }
L_807AF9A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8079FA4u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x807AFA5u; pc = t & ~1u; goto out; }
L_807AFA4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8079FB2u;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x807AFB3u; pc = t & ~1u; goto out; }
L_807AFB2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8079FBEu;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x807AFBFu; pc = t & ~1u; goto out; }
L_807AFBE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8079FD0u;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x807AFD1u; pc = t & ~1u; goto out; }
L_807AFD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AFD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6454(void)
{
    REGS();
    switch (pc) {
    case 0x807AFD4u: goto L_807AFD4;
    case 0x807B01Au: goto L_807B01A;
    default: goto bad;
    }
L_807AFD4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r6 = 0x811BB9Eu;
cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = ldrsh(r1 + r4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r3 + r7);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r6);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = ldrsh(r2 + r3);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r14 = 0x807B01Au;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x807B01Bu; pc = t & ~1u; goto out; }
L_807B01A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B01Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6455(void)
{
    REGS();
    switch (pc) {
    case 0x807B024u: goto L_807B024;
    case 0x807B036u: goto L_807B036;
    case 0x807B03Eu: goto L_807B03E;
    case 0x807B046u: goto L_807B046;
    case 0x807B04Eu: goto L_807B04E;
    case 0x807B054u: goto L_807B054;
    default: goto bad;
    }
L_807B024: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x40u);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8000036u;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x807B037u; pc = t & ~1u; goto out; }
L_807B036: cyc -= 2; CMP(r0, 0x56u);
cyc -= 2; if (fz) goto L_807B03E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x807B192u; goto out; }
L_807B03E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8000046u;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x807B047u; pc = t & ~1u; goto out; }
L_807B046: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x26Au;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807B05Cu; goto out; }
L_807B04E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807B054u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x807B055u; pc = t & ~1u; goto out; }
L_807B054: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6456(void)
{
    REGS();
    switch (pc) {
    case 0x807B05Cu: goto L_807B05C;
    case 0x807B062u: goto L_807B062;
    case 0x807B06Au: goto L_807B06A;
    default: goto bad;
    }
L_807B05C: cyc -= 2; r0 = 0x267u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807B070u; goto out; }
L_807B062: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r14 = 0x807B06Au;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x807B06Bu; pc = t & ~1u; goto out; }
L_807B06A: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B06Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6457(void)
{
    REGS();
    switch (pc) {
    case 0x807B070u: goto L_807B070;
    case 0x807B076u: goto L_807B076;
    case 0x807B07Cu: goto L_807B07C;
    default: goto bad;
    }
L_807B070: cyc -= 2; r0 = 0x27Au;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807B084u; goto out; }
L_807B076: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807B07Cu;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x807B07Du; pc = t & ~1u; goto out; }
L_807B07C: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B07Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6458(void)
{
    REGS();
    switch (pc) {
    case 0x807B084u: goto L_807B084;
    case 0x807B08Au: goto L_807B08A;
    case 0x807B092u: goto L_807B092;
    default: goto bad;
    }
L_807B084: cyc -= 2; r0 = 0x277u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807B098u; goto out; }
L_807B08A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r14 = 0x807B092u;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x807B093u; pc = t & ~1u; goto out; }
L_807B092: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6459(void)
{
    REGS();
    switch (pc) {
    case 0x807B098u: goto L_807B098;
    case 0x807B09Eu: goto L_807B09E;
    case 0x807B0A4u: goto L_807B0A4;
    default: goto bad;
    }
L_807B098: cyc -= 2; r0 = 0x28Au;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807B0ACu; goto out; }
L_807B09E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807B0A4u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x807B0A5u; pc = t & ~1u; goto out; }
L_807B0A4: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B0A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6460(void)
{
    REGS();
    switch (pc) {
    case 0x807B0ACu: goto L_807B0AC;
    case 0x807B0B2u: goto L_807B0B2;
    case 0x807B0BAu: goto L_807B0BA;
    default: goto bad;
    }
L_807B0AC: cyc -= 2; r0 = 0x287u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807B0C0u; goto out; }
L_807B0B2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r14 = 0x807B0BAu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x807B0BBu; pc = t & ~1u; goto out; }
L_807B0BA: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B0BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6461(void)
{
    REGS();
    switch (pc) {
    case 0x807B0C0u: goto L_807B0C0;
    case 0x807B0C8u: goto L_807B0C8;
    case 0x807B0CCu: goto L_807B0CC;
    case 0x807B0D6u: goto L_807B0D6;
    case 0x807B0DEu: goto L_807B0DE;
    case 0x807B0EEu: goto L_807B0EE;
    case 0x807B0F8u: goto L_807B0F8;
    case 0x807B0FCu: goto L_807B0FC;
    case 0x807B108u: goto L_807B108;
    default: goto bad;
    }
L_807B0C0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80000C8u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x807B0C9u; pc = t & ~1u; goto out; }
L_807B0C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807B110u; goto out; }
L_807B0CC: cyc -= 2; r0 = 0x2F2u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A0D6u;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x807B0D7u; pc = t & ~1u; goto out; }
L_807B0D6: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80000DEu;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x807B0DFu; pc = t & ~1u; goto out; }
L_807B0DE: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_807B0EE;
cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A0EEu;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x807B0EFu; pc = t & ~1u; goto out; }
L_807B0EE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80000F8u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x807B0F9u; pc = t & ~1u; goto out; }
L_807B0F8: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x807B11Cu; goto out; }
L_807B0FC: cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A108u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x807B109u; pc = t & ~1u; goto out; }
L_807B108: cyc -= 2; { pc = 0x807B11Cu; goto out; }
    pc = 0x807B10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6462(void)
{
    REGS();
    switch (pc) {
    case 0x807B110u: goto L_807B110;
    case 0x807B11Cu: goto L_807B11C;
    case 0x807B124u: goto L_807B124;
    case 0x807B132u: goto L_807B132;
    case 0x807B13Au: goto L_807B13A;
    case 0x807B14Cu: goto L_807B14C;
    case 0x807B158u: goto L_807B158;
    case 0x807B162u: goto L_807B162;
    case 0x807B16Cu: goto L_807B16C;
    case 0x807B174u: goto L_807B174;
    case 0x807B17Cu: goto L_807B17C;
    case 0x807B186u: goto L_807B186;
    case 0x807B190u: goto L_807B190;
    case 0x807B192u: goto L_807B192;
    default: goto bad;
    }
L_807B110: cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A11Cu;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x807B11Du; pc = t & ~1u; goto out; }
L_807B11C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807A124u;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x807B125u; pc = t & ~1u; goto out; }
L_807B124: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807B16C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A132u;
cyc -= 2; { u32 t = r14 + 3078; r14 = 0x807B133u; pc = t & ~1u; goto out; }
L_807B132: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800013Au;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x807B13Bu; pc = t & ~1u; goto out; }
L_807B13A: cyc -= 2; r1 = 0x2F2u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_807B14C;
cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A14Cu;
cyc -= 2; { u32 t = r14 + 3052; r14 = 0x807B14Du; pc = t & ~1u; goto out; }
L_807B14C: cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; r4 = 0x811B9F4u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807A158u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x807B159u; pc = t & ~1u; goto out; }
L_807B158: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807A162u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x807B163u; pc = t & ~1u; goto out; }
L_807B162: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807A16Cu;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x807B16Du; pc = t & ~1u; goto out; }
L_807B16C: cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x807A174u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x807B175u; pc = t & ~1u; goto out; }
L_807B174: cyc -= 2; SUBS(r0, r6, 0x1u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A17Cu;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x807B17Du; pc = t & ~1u; goto out; }
L_807B17C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807A186u;
cyc -= 2; { u32 t = r14 + 3358; r14 = 0x807B187u; pc = t & ~1u; goto out; }
L_807B186: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807A190u;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x807B191u; pc = t & ~1u; goto out; }
L_807B190: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807B192: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B194u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6463(void)
{
    REGS();
    switch (pc) {
    case 0x807B19Cu: goto L_807B19C;
    case 0x807B1AEu: goto L_807B1AE;
    case 0x807B1BCu: goto L_807B1BC;
    case 0x807B1C6u: goto L_807B1C6;
    case 0x807B1D4u: goto L_807B1D4;
    case 0x807B1E0u: goto L_807B1E0;
    case 0x807B1F4u: goto L_807B1F4;
    default: goto bad;
    }
L_807B19C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r14 = 0x80001AEu;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x807B1AFu; pc = t & ~1u; goto out; }
L_807B1AE: cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fz) goto L_807B1F4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807A1BCu;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x807B1BDu; pc = t & ~1u; goto out; }
L_807B1BC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807A1C6u;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x807B1C7u; pc = t & ~1u; goto out; }
L_807B1C6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807A1D4u;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x807B1D5u; pc = t & ~1u; goto out; }
L_807B1D4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807A1E0u;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x807B1E1u; pc = t & ~1u; goto out; }
L_807B1E0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; r1 = 0x811BBAEu;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x807A1F4u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x807B1F5u; pc = t & ~1u; goto out; }
L_807B1F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B1F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6464(void)
{
    REGS();
    switch (pc) {
    case 0x807B1FCu: goto L_807B1FC;
    case 0x807B20Cu: goto L_807B20C;
    case 0x807B214u: goto L_807B214;
    case 0x807B21Cu: goto L_807B21C;
    case 0x807B224u: goto L_807B224;
    case 0x807B22Eu: goto L_807B22E;
    case 0x807B238u: goto L_807B238;
    case 0x807B242u: goto L_807B242;
    default: goto bad;
    }
L_807B1FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x35u);
cyc -= 2; if (!fz) goto L_807B23A;
cyc -= 2; r0 = 0x35u; NZ(r0);
cyc -= 2; r14 = 0x7FFF20Cu;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x807B20Du; pc = t & ~1u; goto out; }
L_807B20C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A214u;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x807B215u; pc = t & ~1u; goto out; }
L_807B214: cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A21Cu;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x807B21Du; pc = t & ~1u; goto out; }
L_807B21C: cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A224u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x807B225u; pc = t & ~1u; goto out; }
L_807B224: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A22Eu;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x807B22Fu; pc = t & ~1u; goto out; }
L_807B22E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A238u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x807B239u; pc = t & ~1u; goto out; }
L_807B238: cyc -= 2; goto L_807B242;
L_807B23A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x807A242u;
cyc -= 2; { u32 t = r14 + 2806; r14 = 0x807B243u; pc = t & ~1u; goto out; }
L_807B242: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B244u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6465(void)
{
    REGS();
    switch (pc) {
    case 0x807B244u: goto L_807B244;
    case 0x807B258u: goto L_807B258;
    case 0x807B262u: goto L_807B262;
    case 0x807B26Eu: goto L_807B26E;
    case 0x807B27Au: goto L_807B27A;
    case 0x807B286u: goto L_807B286;
    case 0x807B290u: goto L_807B290;
    case 0x807B29Au: goto L_807B29A;
    case 0x807B2A6u: goto L_807B2A6;
    case 0x807B2B2u: goto L_807B2B2;
    default: goto bad;
    }
L_807B244: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x41u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A258u;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x807B259u; pc = t & ~1u; goto out; }
L_807B258: cyc -= 2; r0 = 0x273u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A262u;
cyc -= 2; { u32 t = r14 + 2774; r14 = 0x807B263u; pc = t & ~1u; goto out; }
L_807B262: cyc -= 2; r0 = 0x26Du;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A26Eu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x807B26Fu; pc = t & ~1u; goto out; }
L_807B26E: cyc -= 2; r0 = 0x9Du; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A27Au;
cyc -= 2; { u32 t = r14 + 2750; r14 = 0x807B27Bu; pc = t & ~1u; goto out; }
L_807B27A: cyc -= 2; r0 = 0x26Eu;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A286u;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x807B287u; pc = t & ~1u; goto out; }
L_807B286: cyc -= 2; r0 = 0x275u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A290u;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x807B291u; pc = t & ~1u; goto out; }
L_807B290: cyc -= 2; r0 = 0x26Fu;
cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A29Au;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x807B29Bu; pc = t & ~1u; goto out; }
L_807B29A: cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A2A6u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x807B2A7u; pc = t & ~1u; goto out; }
L_807B2A6: cyc -= 2; r0 = 0x272u;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A2B2u;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x807B2B3u; pc = t & ~1u; goto out; }
L_807B2B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B2B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6466(void)
{
    REGS();
    switch (pc) {
    case 0x807B2CCu: goto L_807B2CC;
    case 0x807B2E0u: goto L_807B2E0;
    case 0x807B2EAu: goto L_807B2EA;
    case 0x807B2F6u: goto L_807B2F6;
    case 0x807B302u: goto L_807B302;
    case 0x807B30Eu: goto L_807B30E;
    case 0x807B318u: goto L_807B318;
    case 0x807B322u: goto L_807B322;
    case 0x807B326u: goto L_807B326;
    case 0x807B32Eu: goto L_807B32E;
    case 0x807B33Au: goto L_807B33A;
    default: goto bad;
    }
L_807B2CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x9Fu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x41u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A2E0u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x807B2E1u; pc = t & ~1u; goto out; }
L_807B2E0: cyc -= 2; r0 = 0x283u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A2EAu;
cyc -= 2; { u32 t = r14 + 2638; r14 = 0x807B2EBu; pc = t & ~1u; goto out; }
L_807B2EA: cyc -= 2; r0 = 0x27Du;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A2F6u;
cyc -= 2; { u32 t = r14 + 2626; r14 = 0x807B2F7u; pc = t & ~1u; goto out; }
L_807B2F6: cyc -= 2; r0 = 0xA1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A302u;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x807B303u; pc = t & ~1u; goto out; }
L_807B302: cyc -= 2; r0 = 0x27Eu;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A30Eu;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x807B30Fu; pc = t & ~1u; goto out; }
L_807B30E: cyc -= 2; r0 = 0x285u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A318u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x807B319u; pc = t & ~1u; goto out; }
L_807B318: cyc -= 2; r0 = 0x27Fu;
cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A322u;
cyc -= 2; { u32 t = r14 + 2582; r14 = 0x807B323u; pc = t & ~1u; goto out; }
L_807B322: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B326: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A32Eu;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x807B32Fu; pc = t & ~1u; goto out; }
L_807B32E: cyc -= 2; r0 = 0x282u;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A33Au;
cyc -= 2; { u32 t = r14 + 2558; r14 = 0x807B33Bu; pc = t & ~1u; goto out; }
L_807B33A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B33Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6467(void)
{
    REGS();
    switch (pc) {
    case 0x807B354u: goto L_807B354;
    case 0x807B368u: goto L_807B368;
    case 0x807B372u: goto L_807B372;
    case 0x807B37Eu: goto L_807B37E;
    case 0x807B38Au: goto L_807B38A;
    case 0x807B396u: goto L_807B396;
    case 0x807B3A0u: goto L_807B3A0;
    case 0x807B3AAu: goto L_807B3AA;
    case 0x807B3B6u: goto L_807B3B6;
    case 0x807B3C2u: goto L_807B3C2;
    default: goto bad;
    }
L_807B354: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0xA3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x41u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A368u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x807B369u; pc = t & ~1u; goto out; }
L_807B368: cyc -= 2; r0 = 0x293u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A372u;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x807B373u; pc = t & ~1u; goto out; }
L_807B372: cyc -= 2; r0 = 0x28Du;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A37Eu;
cyc -= 2; { u32 t = r14 + 2490; r14 = 0x807B37Fu; pc = t & ~1u; goto out; }
L_807B37E: cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A38Au;
cyc -= 2; { u32 t = r14 + 2478; r14 = 0x807B38Bu; pc = t & ~1u; goto out; }
L_807B38A: cyc -= 2; r0 = 0x28Eu;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A396u;
cyc -= 2; { u32 t = r14 + 2466; r14 = 0x807B397u; pc = t & ~1u; goto out; }
L_807B396: cyc -= 2; r0 = 0x295u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A3A0u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x807B3A1u; pc = t & ~1u; goto out; }
L_807B3A0: cyc -= 2; r0 = 0x28Fu;
cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A3AAu;
cyc -= 2; { u32 t = r14 + 2446; r14 = 0x807B3ABu; pc = t & ~1u; goto out; }
L_807B3AA: cyc -= 2; r0 = 0xA4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A3B6u;
cyc -= 2; { u32 t = r14 + 2434; r14 = 0x807B3B7u; pc = t & ~1u; goto out; }
L_807B3B6: cyc -= 2; r0 = 0x292u;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A3C2u;
cyc -= 2; { u32 t = r14 + 2422; r14 = 0x807B3C3u; pc = t & ~1u; goto out; }
L_807B3C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B3C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6468(void)
{
    REGS();
    switch (pc) {
    case 0x807B3DCu: goto L_807B3DC;
    case 0x807B3ECu: goto L_807B3EC;
    case 0x807B3F2u: goto L_807B3F2;
    case 0x807B42Eu: goto L_807B42E;
    case 0x807B442u: goto L_807B442;
    default: goto bad;
    }
L_807B3DC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801A3ECu;
cyc -= 2; { u32 t = r14 + 3020; r14 = 0x807B3EDu; pc = t & ~1u; goto out; }
L_807B3EC: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807F3F2u;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x807B3F3u; pc = t & ~1u; goto out; }
L_807B3F2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r0 + 0, r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x5004u;
cyc -= 2; ADDS(r0, r5, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x2004u;
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = 0x80B35A8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xB004u;
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = 0x80B2EC8u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807B49Cu; goto out; }
L_807B42E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (fz) { pc = 0x807B464u; goto out; }
L_807B442: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; { pc = 0x807B468u; goto out; }
    pc = 0x807B448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6469(void)
{
    REGS();
    switch (pc) {
    case 0x807B464u: goto L_807B464;
    case 0x807B468u: goto L_807B468;
    case 0x807B49Cu: goto L_807B49C;
    default: goto bad;
    }
L_807B464: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x2002F00u;
L_807B468: cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; { u32 v = r7; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x7004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; w16(r3 + 2, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r3, r1);
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r2 = 0x81u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r3, r2);
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_807B49C;
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807B49C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B49Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6470(void)
{
    REGS();
    switch (pc) {
    case 0x807B4B0u: goto L_807B4B0;
    case 0x807B4BAu: goto L_807B4BA;
    case 0x807B4C0u: goto L_807B4C0;
    case 0x807B504u: goto L_807B504;
    case 0x807B518u: goto L_807B518;
    default: goto bad;
    }
L_807B4B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r14 = 0x801A4BAu;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x807B4BBu; pc = t & ~1u; goto out; }
L_807B4BA: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x807F4C0u;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x807B4C1u; pc = t & ~1u; goto out; }
L_807B4C0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r5, 0x4u);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x3004u;
cyc -= 2; ADDS(r0, r5, r3);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r6 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x5004u;
cyc -= 2; ADDS(r0, r5, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x2004u;
cyc -= 2; ADDS(r1, r5, r3);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = 0x80B35A8u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xB004u;
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = 0x80B2EC8u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807B578u; goto out; }
L_807B504: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r7, 0x2u);
cyc -= 2; if (fz) { pc = 0x807B540u; goto out; }
L_807B518: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; { pc = 0x807B544u; goto out; }
    pc = 0x807B51Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6471(void)
{
    REGS();
    switch (pc) {
    case 0x807B540u: goto L_807B540;
    case 0x807B544u: goto L_807B544;
    case 0x807B578u: goto L_807B578;
    default: goto bad;
    }
L_807B540: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x2002F00u;
L_807B544: cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x7004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; w16(r3 + 2, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r3, r1);
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r2 = 0x81u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r3, r2);
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_807B578;
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807B578: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B57Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6472(void)
{
    REGS();
    switch (pc) {
    case 0x807B58Cu: goto L_807B58C;
    case 0x807B5A2u: goto L_807B5A2;
    case 0x807B5B0u: goto L_807B5B0;
    case 0x807B5BAu: goto L_807B5BA;
    default: goto bad;
    }
L_807B58C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_807B5BA;
cyc -= 2; ADDS(r7, r1, 0x0u);
L_807B5A2: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r1, r6, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x807A5B0u;
cyc -= 2; { u32 t = r14 + 1928; r14 = 0x807B5B1u; pc = t & ~1u; goto out; }
L_807B5B0: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807B5A2u; goto out; } goto L_807B5A2; }
L_807B5BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B5BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6473(void)
{
    REGS();
    switch (pc) {
    case 0x807B5BCu: goto L_807B5BC;
    case 0x807B5D4u: goto L_807B5D4;
    case 0x807B5E0u: goto L_807B5E0;
    case 0x807B5EAu: goto L_807B5EA;
    case 0x807B5F0u: goto L_807B5F0;
    case 0x807B5F8u: goto L_807B5F8;
    default: goto bad;
    }
L_807B5BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r10 = r1;
cyc -= 2; r8_ = r2;
cyc -= 2; r9 = r3;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; CMP(r0, r9);
cyc -= 2; if (fc) goto L_807B5F8;
L_807B5D4: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x40u);
cyc -= 2; ADDS(r6, r0, 0x1u);
cyc -= 2; CMP(r4, r8_);
cyc -= 2; if (fc) goto L_807B5F0;
L_807B5E0: cyc -= 2; ADDS(r1, r5, r4);
cyc -= 2; r0 = 0x4072u;
cyc -= 2; r2 = r10;
cyc -= 2; r14 = 0x7FFF5EAu;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x807B5EBu; pc = t & ~1u; goto out; }
L_807B5EA: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, r8_);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807B5E0u; goto out; } goto L_807B5E0; }
L_807B5F0: cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; CMP(r0, r9);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807B5D4u; goto out; } goto L_807B5D4; }
L_807B5F8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B602u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6474(void)
{
    REGS();
    switch (pc) {
    case 0x807B608u: goto L_807B608;
    case 0x807B638u: goto L_807B638;
    case 0x807B640u: goto L_807B640;
    default: goto bad;
    }
L_807B608: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = 0x202AEB4u;
cyc -= 2; r10 = r0;
cyc -= 2; r0 = 0x2010654u;
cyc -= 2; r9 = r0;
cyc -= 2; r5 = 0xFFFFB000u;
cyc -= 2; r5 = r5 + r10;
cyc -= 2; r4 = 0xFFFFB000u;
cyc -= 2; r4 = r4 + r9;
cyc -= 2; r2 = 0xFFFFD000u;
cyc -= 2; r2 = r2 + r10;
cyc -= 2; r1 = 0xFFFFD000u;
cyc -= 2; r1 = r1 + r9;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x80B35A8u;
cyc -= 2; r12 = r0;
cyc -= 2; r7 = 0x80B70CFu;
cyc -= 2; r6 = 0xFFFFC000u;
L_807B638: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fc && !fz) { pc = 0x807B66Cu; goto out; }
L_807B640: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r10;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 = r0 + r12;
cyc -= 2; { pc = 0x807B670u; goto out; }
    pc = 0x807B64Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6475(void)
{
    REGS();
    switch (pc) {
    case 0x807B66Cu: goto L_807B66C;
    case 0x807B670u: goto L_807B670;
    case 0x807B69Au: goto L_807B69A;
    default: goto bad;
    }
L_807B66C: cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; ADDS(r0, r0, r7);
L_807B670: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fc && !fz) goto L_807B688;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 = r0 + r12;
cyc -= 2; goto L_807B68C;
L_807B688: cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; ADDS(r0, r0, r7);
L_807B68C: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fc || fz) { pc = 0x807B638u; goto out; }
L_807B69A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B6A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6476(void)
{
    REGS();
    switch (pc) {
    case 0x807B6A8u: goto L_807B6A8;
    case 0x807B6D4u: goto L_807B6D4;
    case 0x807B6EAu: goto L_807B6EA;
    case 0x807B70Au: goto L_807B70A;
    case 0x807B720u: goto L_807B720;
    default: goto bad;
    }
L_807B6A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (!fz) goto L_807B6BC;
cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_807B6BC: cyc -= 2; r1 = 0x2027EB4u;
cyc -= 2; ADDS(r3, r2, r1);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x3Fu);
cyc -= 2; r0 = 0x200D654u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x3Fu);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807B6D4: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; ADDS(r6, r6, 0x40u);
cyc -= 2; ADDS(r2, r2, 0x40u);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x3Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807B6D4u; goto out; } goto L_807B6D4; }
L_807B6EA: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr16(r0 + 32);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r3, r0, r7);
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r6, r7, r1);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r5 = 0xFCu; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; r5 = r5 + r12;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807B70A: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x3Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807B70Au; goto out; } goto L_807B70A; }
L_807B720: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6477(void)
{
    REGS();
    switch (pc) {
    case 0x807B738u: goto L_807B738;
    case 0x807B74Cu: goto L_807B74C;
    case 0x807B752u: goto L_807B752;
    case 0x807B768u: goto L_807B768;
    case 0x807B77Au: goto L_807B77A;
    case 0x807B77Eu: goto L_807B77E;
    case 0x807B782u: goto L_807B782;
    case 0x807B786u: goto L_807B786;
    case 0x807B78Au: goto L_807B78A;
    default: goto bad;
    }
L_807B738: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x807B74Cu;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x807B74Du; pc = t & ~1u; goto out; }
L_807B74C: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (fz) { pc = 0x807B7D8u; goto out; }
L_807B752: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; w8(r1 + 3, r2);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w16(r1 + 0, r4);
cyc -= 2; w8(r1 + 5, r3);
cyc -= 2; w8(r1 + 16, r5);
cyc -= 2; r14 = 0x8052768u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x807B769u; pc = t & ~1u; goto out; }
L_807B768: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r3 = 0x85Cu;
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x807B7BCu; goto out; }
L_807B77A: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x807B7A2u; goto out; }
L_807B77E: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fc) { pc = 0x807B798u; goto out; }
L_807B782: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x807B7AAu; goto out; }
L_807B786: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz) { pc = 0x807B7B4u; goto out; }
L_807B78A: cyc -= 2; { pc = 0x807B7BCu; goto out; }
    pc = 0x807B78Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6478(void)
{
    REGS();
    switch (pc) {
    case 0x807B798u: goto L_807B798;
    case 0x807B7A2u: goto L_807B7A2;
    case 0x807B7AAu: goto L_807B7AA;
    case 0x807B7B4u: goto L_807B7B4;
    case 0x807B7BCu: goto L_807B7BC;
    case 0x807B7D0u: goto L_807B7D0;
    default: goto bad;
    }
L_807B798: cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr16(r2 + 2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 6, r0);
cyc -= 2; goto L_807B7BC;
L_807B7A2: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; goto L_807B7BA;
L_807B7AA: cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 6, r0);
cyc -= 2; goto L_807B7BC;
L_807B7B4: cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, r1);
L_807B7BA: cyc -= 2; w16(r2 + 4, r0);
L_807B7BC: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; r14 = 0x805D7D0u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x807B7D1u; pc = t & ~1u; goto out; }
L_807B7D0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x807B7DAu; goto out; }
    pc = 0x807B7D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6479(void)
{
    REGS();
    switch (pc) {
    case 0x807B7D8u: goto L_807B7D8;
    case 0x807B7DAu: goto L_807B7DA;
    case 0x807B7DCu: goto L_807B7DC;
    case 0x807B7ECu: goto L_807B7EC;
    default: goto bad;
    }
L_807B7D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807B7DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807B7DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (!fc || fz) goto L_807B7EC;
cyc -= 2; { pc = 0x807B906u; goto out; }
L_807B7EC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x807B7FCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807B7F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6480(void)
{
    REGS();
    switch (pc) {
    case 0x807B81Cu: goto L_807B81C;
    case 0x807B82Au: goto L_807B82A;
    default: goto bad;
    }
L_807B81C: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fc && !fz) { pc = 0x807B906u; goto out; }
L_807B82A: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { pc = 0x807B906u; goto out; }
    pc = 0x807B82Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6481(void)
{
    REGS();
    switch (pc) {
    case 0x807B834u: goto L_807B834;
    default: goto bad;
    }
L_807B834: cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fc && !fz) goto L_807B844;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_807B844: cyc -= 2; r0 = ldr16(r2 + 30);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; r2 = ldr16(r2 + 6);
cyc -= 2; { pc = 0x807B88Eu; goto out; }
    pc = 0x807B850u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6482(void)
{
    REGS();
    switch (pc) {
    case 0x807B854u: goto L_807B854;
    case 0x807B866u: goto L_807B866;
    default: goto bad;
    }
L_807B854: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r1 + 30);
cyc -= 2; SUBS(r2, r2, 0xAu);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc) { pc = 0x807B906u; goto out; }
L_807B866: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; { pc = 0x807B906u; goto out; }
    pc = 0x807B86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6483(void)
{
    REGS();
    switch (pc) {
    case 0x807B870u: goto L_807B870;
    case 0x807B88Eu: goto L_807B88E;
    case 0x807B894u: goto L_807B894;
    default: goto bad;
    }
L_807B870: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_807B884;
cyc -= 2; r5 = 0x2u; NZ(r5);
L_807B884: cyc -= 2; r0 = ldr16(r4 + 30);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; r2 = ldr16(r4 + 6);
L_807B88E: cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) { pc = 0x807B906u; goto out; }
L_807B894: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; { pc = 0x807B906u; goto out; }
    pc = 0x807B898u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6484(void)
{
    REGS();
    switch (pc) {
    case 0x807B89Cu: goto L_807B89C;
    case 0x807B8AEu: goto L_807B8AE;
    default: goto bad;
    }
L_807B89C: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r1 + 32);
cyc -= 2; SUBS(r2, r2, 0xAu);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc) { pc = 0x807B906u; goto out; }
L_807B8AE: cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; { pc = 0x807B906u; goto out; }
    pc = 0x807B8B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6485(void)
{
    REGS();
    switch (pc) {
    case 0x807B8B8u: goto L_807B8B8;
    default: goto bad;
    }
L_807B8B8: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_807B8CC;
cyc -= 2; r5 = 0x2u; NZ(r5);
L_807B8CC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; { pc = 0x807B8FEu; goto out; }
    pc = 0x807B8D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6486(void)
{
    REGS();
    switch (pc) {
    case 0x807B8D8u: goto L_807B8D8;
    default: goto bad;
    }
L_807B8D8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; { pc = 0x807B8FEu; goto out; }
    pc = 0x807B8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6487(void)
{
    REGS();
    switch (pc) {
    case 0x807B8E8u: goto L_807B8E8;
    case 0x807B8FEu: goto L_807B8FE;
    case 0x807B906u: goto L_807B906;
    default: goto bad;
    }
L_807B8E8: cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fc && !fz) goto L_807B8F8;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_807B8F8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r1 = ldr16(r2 + 6);
L_807B8FE: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fc && !fz) goto L_807B906;
cyc -= 2; r5 = 0x3u; NZ(r5);
L_807B906: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B90Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6488(void)
{
    REGS();
    switch (pc) {
    case 0x807B910u: goto L_807B910;
    case 0x807B922u: goto L_807B922;
    default: goto bad;
    }
L_807B910: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807B930u; goto out; }
L_807B922: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { pc = 0x807B9A0u; goto out; }
    pc = 0x807B928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6489(void)
{
    REGS();
    switch (pc) {
    case 0x807B930u: goto L_807B930;
    case 0x807B934u: goto L_807B934;
    case 0x807B93Cu: goto L_807B93C;
    case 0x807B940u: goto L_807B940;
    case 0x807B942u: goto L_807B942;
    default: goto bad;
    }
L_807B930: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x807B950u; goto out; }
L_807B934: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fc) goto L_807B942;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) { pc = 0x807B964u; goto out; }
L_807B93C: cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) { pc = 0x807B97Cu; goto out; }
L_807B940: cyc -= 2; { pc = 0x807B99Eu; goto out; }
L_807B942: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x10u);
cyc -= 2; { pc = 0x807B984u; goto out; }
    pc = 0x807B94Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6490(void)
{
    REGS();
    switch (pc) {
    case 0x807B950u: goto L_807B950;
    default: goto bad;
    }
L_807B950: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r0 = ldr16(r0 + 30);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; { pc = 0x807B984u; goto out; }
    pc = 0x807B95Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6491(void)
{
    REGS();
    switch (pc) {
    case 0x807B964u: goto L_807B964;
    default: goto bad;
    }
L_807B964: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x10u);
cyc -= 2; { pc = 0x807B984u; goto out; }
    pc = 0x807B972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6492(void)
{
    REGS();
    switch (pc) {
    case 0x807B978u: goto L_807B978;
    case 0x807B97Cu: goto L_807B97C;
    case 0x807B984u: goto L_807B984;
    case 0x807B988u: goto L_807B988;
    case 0x807B992u: goto L_807B992;
    case 0x807B996u: goto L_807B996;
    case 0x807B99Eu: goto L_807B99E;
    case 0x807B9A0u: goto L_807B9A0;
    default: goto bad;
    }
L_807B978: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; goto L_807B9A0;
L_807B97C: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x10u);
L_807B984: cyc -= 2; r5 = 0x2033ACCu;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_807B988: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x807B992u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x807B993u; pc = t & ~1u; goto out; }
L_807B992: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807B978u; goto out; } goto L_807B978; }
L_807B996: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x20u);
cyc -= 2; CMP(r4, 0x3Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807B988u; goto out; } goto L_807B988; }
L_807B99E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807B9A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B9A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6493(void)
{
    REGS();
    switch (pc) {
    case 0x807B9ACu: goto L_807B9AC;
    case 0x807B9CCu: goto L_807B9CC;
    default: goto bad;
    }
L_807B9AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r2 = ldr16(r3 + 4);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r4 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fc) goto L_807B9C8;
cyc -= 2; r3 = ldr16(r3 + 2);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fc) goto L_807B9C8;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B9C8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807B9CC: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r2 + 6, r0);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r2 + 30, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807B9E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6494(void)
{
    REGS();
    switch (pc) {
    case 0x807B9F4u: goto L_807B9F4;
    case 0x807B9FEu: goto L_807B9FE;
    case 0x807BA02u: goto L_807BA02;
    case 0x807BA16u: goto L_807BA16;
    case 0x807BA26u: goto L_807BA26;
    case 0x807BA40u: goto L_807BA40;
    case 0x807BA48u: goto L_807BA48;
    case 0x807BA5Au: goto L_807BA5A;
    case 0x807BA72u: goto L_807BA72;
    case 0x807BA84u: goto L_807BA84;
    case 0x807BA8Au: goto L_807BA8A;
    case 0x807BAA4u: goto L_807BAA4;
    case 0x807BAB6u: goto L_807BAB6;
    case 0x807BABAu: goto L_807BABA;
    case 0x807BAD4u: goto L_807BAD4;
    default: goto bad;
    }
L_807B9F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r14 = 0x801A9FEu;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x807B9FFu; pc = t & ~1u; goto out; }
L_807B9FE: cyc -= 2; r14 = 0x807AA02u;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x807BA03u; pc = t & ~1u; goto out; }
L_807BA02: cyc -= 2; r7 = 0xFFFFu;
cyc -= 2; r6 = 0x202AEB4u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x801CA16u;
cyc -= 2; { u32 t = r14 + 3086; r14 = 0x807BA17u; pc = t & ~1u; goto out; }
L_807BA16: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w16(r6 + 0, r5);
cyc -= 2; r4 = 0x2010654u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x801CA26u;
cyc -= 2; { u32 t = r14 + 3070; r14 = 0x807BA27u; pc = t & ~1u; goto out; }
L_807BA26: cyc -= 2; w16(r4 + 0, r5);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr32(r2 + 52);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_807BA40;
cyc -= 2; w32(r2 + 52, r0);
cyc -= 2; r14 = 0x8018A40u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x807BA41u; pc = t & ~1u; goto out; }
L_807BA40: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; r14 = 0x8018A48u;
cyc -= 2; { u32 t = r14 + 3520; r14 = 0x807BA49u; pc = t & ~1u; goto out; }
L_807BA48: cyc -= 2; r1 = 0x20176A0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r2 = 0xA8u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801CA5Au;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x807BA5Bu; pc = t & ~1u; goto out; }
L_807BA5A: cyc -= 2; r2 = 0x200B644u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807BA72;
cyc -= 2; r14 = 0x801AA72u;
cyc -= 2; { u32 t = r14 + 1770; r14 = 0x807BA73u; pc = t & ~1u; goto out; }
L_807BA72: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r6, r5, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x801CA84u;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x807BA85u; pc = t & ~1u; goto out; }
L_807BA84: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x7FFu;
cyc -= 2; ADDS(r4, r7, 0x0u);
L_807BA8A: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc && !fz) goto L_807BA9C;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r6);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_807BA9C;
cyc -= 2; w16(r1 + 0, r2);
L_807BA9C: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x807BA8Au; goto out; } goto L_807BA8A; }
L_807BAA4: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; r5 = 0x2010654u;
cyc -= 2; ADDS(r6, r5, r2);
cyc -= 2; r4 = 0xFFFFu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CAB6u;
cyc -= 2; { u32 t = r14 + 2926; r14 = 0x807BAB7u; pc = t & ~1u; goto out; }
L_807BAB6: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x7FFu;
L_807BABA: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc && !fz) goto L_807BACC;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r6);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_807BACC;
cyc -= 2; w16(r1 + 0, r2);
L_807BACC: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x807BABAu; goto out; } goto L_807BABA; }
L_807BAD4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807BADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6495(void)
{
    REGS();
    switch (pc) {
    case 0x807BB00u: goto L_807BB00;
    case 0x807BB0Cu: goto L_807BB0C;
    case 0x807BB24u: goto L_807BB24;
    case 0x807BB2Eu: goto L_807BB2E;
    case 0x807BB3Au: goto L_807BB3A;
    case 0x807BB42u: goto L_807BB42;
    case 0x807BB50u: goto L_807BB50;
    case 0x807BB5Au: goto L_807BB5A;
    case 0x807BB68u: goto L_807BB68;
    case 0x807BB76u: goto L_807BB76;
    default: goto bad;
    }
L_807BB00: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r14 = 0x807AB0Cu;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x807BB0Du; pc = t & ~1u; goto out; }
L_807BB0C: cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r7 + 15);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; r5 = 0x200B654u;
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r6 = v << 6; NZ(r6); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CB24u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x807BB25u; pc = t & ~1u; goto out; }
L_807BB24: cyc -= 2; ADDS(r0, r5, r6);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x801CB2Eu;
cyc -= 2; { u32 t = r14 + 2874; r14 = 0x807BB2Fu; pc = t & ~1u; goto out; }
L_807BB2E: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CB3Au;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x807BB3Bu; pc = t & ~1u; goto out; }
L_807BB3A: cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CB42u;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x807BB43u; pc = t & ~1u; goto out; }
L_807BB42: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r14 = 0x8018B50u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x807BB51u; pc = t & ~1u; goto out; }
L_807BB50: cyc -= 2; r2 = 0x2025EB0u;
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x807BB9Cu; goto out; }
L_807BB5A: cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r1 = ldr16(r7 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r7 + 32);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r14 = 0x807BB68u;
cyc -= 2; { u32 t = r14 + 1900; r14 = 0x807BB69u; pc = t & ~1u; goto out; }
L_807BB68: cyc -= 2; r1 = ldr16(r7 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r7 + 32);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807BB76u;
cyc -= 2; { u32 t = r14 + 1886; r14 = 0x807BB77u; pc = t & ~1u; goto out; }
L_807BB76: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r9 = r2;
cyc -= 2; { pc = 0x807BBA8u; goto out; }
    pc = 0x807BB7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6496(void)
{
    REGS();
    switch (pc) {
    case 0x807BB9Cu: goto L_807BB9C;
    case 0x807BBA4u: goto L_807BBA4;
    case 0x807BBA8u: goto L_807BBA8;
    case 0x807BBB2u: goto L_807BBB2;
    case 0x807BBC4u: goto L_807BBC4;
    case 0x807BBD2u: goto L_807BBD2;
    default: goto bad;
    }
L_807BB9C: cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CBA4u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x807BBA5u; pc = t & ~1u; goto out; }
L_807BBA4: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r9 = r3;
L_807BBA8: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807BBE0u; goto out; }
L_807BBB2: cyc -= 2; r0 = 0x2025EB4u;
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x801CBC4u;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x807BBC5u; pc = t & ~1u; goto out; }
L_807BBC4: cyc -= 2; r0 = 0x200B654u;
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x801CBD2u;
cyc -= 2; { u32 t = r14 + 2770; r14 = 0x807BBD3u; pc = t & ~1u; goto out; }
L_807BBD2: cyc -= 2; { pc = 0x807BC90u; goto out; }
    pc = 0x807BBD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6497(void)
{
    REGS();
    switch (pc) {
    case 0x807BBE0u: goto L_807BBE0;
    case 0x807BBFCu: goto L_807BBFC;
    case 0x807BC0Cu: goto L_807BC0C;
    case 0x807BC16u: goto L_807BC16;
    case 0x807BC22u: goto L_807BC22;
    case 0x807BC32u: goto L_807BC32;
    case 0x807BC3Cu: goto L_807BC3C;
    case 0x807BC50u: goto L_807BC50;
    case 0x807BC60u: goto L_807BC60;
    case 0x807BC6Au: goto L_807BC6A;
    case 0x807BC76u: goto L_807BC76;
    case 0x807BC86u: goto L_807BC86;
    case 0x807BC90u: goto L_807BC90;
    case 0x807BC96u: goto L_807BC96;
    case 0x807BC9Au: goto L_807BC9A;
    default: goto bad;
    }
L_807BBE0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_807BC90;
cyc -= 2; r4 = 0x2025EB4u;
cyc -= 2; r0 = 0xB0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r8_ = r0;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CBFCu;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x807BBFDu; pc = t & ~1u; goto out; }
L_807BBFC: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r6, r4, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC0Cu;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x807BC0Du; pc = t & ~1u; goto out; }
L_807BC0C: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC16u;
cyc -= 2; { u32 t = r14 + 2702; r14 = 0x807BC17u; pc = t & ~1u; goto out; }
L_807BC16: cyc -= 2; ADDS(r6, r4, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC22u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x807BC23u; pc = t & ~1u; goto out; }
L_807BC22: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; ADDS(r4, r4, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC32u;
cyc -= 2; { u32 t = r14 + 2674; r14 = 0x807BC33u; pc = t & ~1u; goto out; }
L_807BC32: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC3Cu;
cyc -= 2; { u32 t = r14 + 2664; r14 = 0x807BC3Du; pc = t & ~1u; goto out; }
L_807BC3C: cyc -= 2; r4 = 0x200B654u;
cyc -= 2; r3 = 0xB0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; r8_ = r3;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC50u;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x807BC51u; pc = t & ~1u; goto out; }
L_807BC50: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r6, r4, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC60u;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x807BC61u; pc = t & ~1u; goto out; }
L_807BC60: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC6Au;
cyc -= 2; { u32 t = r14 + 2618; r14 = 0x807BC6Bu; pc = t & ~1u; goto out; }
L_807BC6A: cyc -= 2; ADDS(r6, r4, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC76u;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x807BC77u; pc = t & ~1u; goto out; }
L_807BC76: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC86u;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x807BC87u; pc = t & ~1u; goto out; }
L_807BC86: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801CC90u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x807BC91u; pc = t & ~1u; goto out; }
L_807BC90: cyc -= 2; r2 = r9;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807BCA4u; goto out; }
L_807BC96: cyc -= 2; r14 = 0x807AC9Au;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x807BC9Bu; pc = t & ~1u; goto out; }
L_807BC9A: cyc -= 2; { pc = 0x807BCC4u; goto out; }
    pc = 0x807BC9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6498(void)
{
    REGS();
    switch (pc) {
    case 0x807BCA4u: goto L_807BCA4;
    case 0x807BCB2u: goto L_807BCB2;
    case 0x807BCC0u: goto L_807BCC0;
    case 0x807BCC4u: goto L_807BCC4;
    case 0x807BCC8u: goto L_807BCC8;
    case 0x807BCD0u: goto L_807BCD0;
    case 0x807BCD8u: goto L_807BCD8;
    case 0x807BCDEu: goto L_807BCDE;
    case 0x807BCE6u: goto L_807BCE6;
    case 0x807BCEEu: goto L_807BCEE;
    default: goto bad;
    }
L_807BCA4: cyc -= 2; r0 = 0x2027EB4u;
cyc -= 2; r1 = ldr16(r7 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r7 + 32);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r14 = 0x807BCB2u;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x807BCB3u; pc = t & ~1u; goto out; }
L_807BCB2: cyc -= 2; r0 = 0x200D654u;
cyc -= 2; r1 = ldr16(r7 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r7 + 32);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r14 = 0x807BCC0u;
cyc -= 2; { u32 t = r14 + 1024; r14 = 0x807BCC1u; pc = t & ~1u; goto out; }
L_807BCC0: cyc -= 2; r14 = 0x807BCC4u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x807BCC5u; pc = t & ~1u; goto out; }
L_807BCC4: cyc -= 2; r14 = 0x807ACC8u;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x807BCC9u; pc = t & ~1u; goto out; }
L_807BCC8: cyc -= 2; r4 = 0x2025EB0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807FCD0u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x807BCD1u; pc = t & ~1u; goto out; }
L_807BCD0: cyc -= 2; r5 = 0x200B650u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807FCD8u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x807BCD9u; pc = t & ~1u; goto out; }
L_807BCD8: cyc -= 2; r3 = r9;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807BD08u; goto out; }
L_807BCDE: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8019CE6u;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x807BCE7u; pc = t & ~1u; goto out; }
L_807BCE6: cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8019CEEu;
cyc -= 2; { u32 t = r14 + 3654; r14 = 0x807BCEFu; pc = t & ~1u; goto out; }
L_807BCEE: cyc -= 2; { pc = 0x807BD4Au; goto out; }
    pc = 0x807BCF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6499(void)
{
    REGS();
    switch (pc) {
    case 0x807BD08u: goto L_807BD08;
    case 0x807BD1Cu: goto L_807BD1C;
    case 0x807BD24u: goto L_807BD24;
    case 0x807BD2Cu: goto L_807BD2C;
    case 0x807BD3Au: goto L_807BD3A;
    case 0x807BD42u: goto L_807BD42;
    case 0x807BD4Au: goto L_807BD4A;
    case 0x807BD66u: goto L_807BD66;
    default: goto bad;
    }
L_807BD08: cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r5, r4, r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x801CD1Cu;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x807BD1Du; pc = t & ~1u; goto out; }
L_807BD1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807BD24u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x807BD25u; pc = t & ~1u; goto out; }
L_807BD24: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CD2Cu;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x807BD2Du; pc = t & ~1u; goto out; }
L_807BD2C: cyc -= 2; r4 = 0x2002F00u;
cyc -= 2; ADDS(r5, r4, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x801CD3Au;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x807BD3Bu; pc = t & ~1u; goto out; }
L_807BD3A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807BD42u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x807BD43u; pc = t & ~1u; goto out; }
L_807BD42: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CD4Au;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x807BD4Bu; pc = t & ~1u; goto out; }
L_807BD4A: cyc -= 2; r1 = r9;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_807BD56;
cyc -= 2; r0 = rd8(r7 + 4);
cyc -= 2; CMP(r0, 0x71u);
cyc -= 2; if (!fz) goto L_807BD5E;
L_807BD56: cyc -= 2; r1 = rd8(r7 + 15);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 15, r0);
L_807BD5E: cyc -= 2; r0 = rd8(r7 + 4);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fc && !fz) { pc = 0x807BE24u; goto out; }
L_807BD66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x807BD7Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807BD70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6500(void)
{
    REGS();
    switch (pc) {
    case 0x807BDE0u: goto L_807BDE0;
    default: goto bad;
    }
L_807BDE0: cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_807BDF0;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_807BDF0: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFDFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x807BE68u; goto out; }
    pc = 0x807BDFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6501(void)
{
    REGS();
    switch (pc) {
    case 0x807BE08u: goto L_807BE08;
    case 0x807BE1Au: goto L_807BE1A;
    default: goto bad;
    }
L_807BE08: cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807BE16;
cyc -= 2; r0 = 0x80B6EE8u;
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; w16(r1 + 0, r0);
L_807BE16: cyc -= 2; r14 = 0x807BE1Au;
cyc -= 2; { u32 t = r14 + 442; r14 = 0x807BE1Bu; pc = t & ~1u; goto out; }
L_807BE1A: cyc -= 2; { pc = 0x807BE68u; goto out; }
    pc = 0x807BE1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6502(void)
{
    REGS();
    switch (pc) {
    case 0x807BE24u: goto L_807BE24;
    case 0x807BE68u: goto L_807BE68;
    default: goto bad;
    }
L_807BE24: cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807BE32;
cyc -= 2; r0 = 0x80B6EE8u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
L_807BE32: cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807BE40;
cyc -= 2; r0 = 0x80B6EE8u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w16(r1 + 0, r0);
L_807BE40: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r3 = 0xBAu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807BE68;
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
L_807BE68: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807BE70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6503(void)
{
    REGS();
    switch (pc) {
    case 0x807BE84u: goto L_807BE84;
    case 0x807BEB0u: goto L_807BEB0;
    case 0x807BEBEu: goto L_807BEBE;
    case 0x807BECEu: goto L_807BECE;
    case 0x807BEE0u: goto L_807BEE0;
    case 0x807BEEEu: goto L_807BEEE;
    case 0x807BF00u: goto L_807BF00;
    default: goto bad;
    }
L_807BE84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; r7 = 0x2025EB4u;
cyc -= 2; r6 = 0x200B654u;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) goto L_807BF00;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r9 = r0;
L_807BEB0: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r10 = r1;
cyc -= 2; CMP(r5, r3);
cyc -= 2; if (fc) goto L_807BEEE;
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; r8_ = r0;
L_807BEBE: cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (!fc || fz) goto L_807BED0;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w32(r13 + 4, r3);
cyc -= 2; r14 = 0x7FFFECEu;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x807BECFu; pc = t & ~1u; goto out; }
L_807BECE: cyc -= 2; r3 = ldr32(r13 + 4);
L_807BED0: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (!fc || fz) goto L_807BEE2;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; w32(r13 + 4, r3);
cyc -= 2; r14 = 0x7FFFEE0u;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x807BEE1u; pc = t & ~1u; goto out; }
L_807BEE0: cyc -= 2; r3 = ldr32(r13 + 4);
L_807BEE2: cyc -= 2; ADDS(r7, r7, 0x2u);
cyc -= 2; ADDS(r6, r6, 0x2u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r3);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807BEBEu; goto out; } goto L_807BEBE; }
L_807BEEE: cyc -= 2; r7 = r7 + r9;
cyc -= 2; r6 = r6 + r9;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; SUBS(r4, r0, r3);
cyc -= 2; r1 = r10;
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807BEB0u; goto out; } goto L_807BEB0; }
L_807BF00: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807BF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6504(void)
{
    REGS();
    switch (pc) {
    case 0x807BF1Cu: goto L_807BF1C;
    case 0x807BF32u: goto L_807BF32;
    case 0x807BF3Au: goto L_807BF3A;
    case 0x807BF48u: goto L_807BF48;
    case 0x807BF6Eu: goto L_807BF6E;
    case 0x807BF74u: goto L_807BF74;
    case 0x807BF88u: goto L_807BF88;
    case 0x807BF90u: goto L_807BF90;
    case 0x807BF98u: goto L_807BF98;
    case 0x807BFA6u: goto L_807BFA6;
    case 0x807BFAEu: goto L_807BFAE;
    case 0x807BFB6u: goto L_807BFB6;
    default: goto bad;
    }
L_807BF1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x71u);
cyc -= 2; if (fz) goto L_807BFB6;
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CF32u;
cyc -= 2; { u32 t = r14 + 1846; r14 = 0x807BF33u; pc = t & ~1u; goto out; }
L_807BF32: cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CF3Au;
cyc -= 2; { u32 t = r14 + 1838; r14 = 0x807BF3Bu; pc = t & ~1u; goto out; }
L_807BF3A: cyc -= 2; r5 = 0x2022830u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r4 = ldr32(r0 + 12);
cyc -= 2; SUBS(r4, r4, 0xCu);
L_807BF48: cyc -= 2; ADDS(r4, r4, 0xCu);
cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_807BF58;
cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_807BF6E;
L_807BF58: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x7FFFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r5 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; w32(r5 + 4, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8018F6Eu;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x807BF6Fu; pc = t & ~1u; goto out; }
L_807BF6E: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x807BF48u; goto out; } goto L_807BF48; }
L_807BF74: cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r5, r4, r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x801CF88u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x807BF89u; pc = t & ~1u; goto out; }
L_807BF88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807BF90u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x807BF91u; pc = t & ~1u; goto out; }
L_807BF90: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CF98u;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x807BF99u; pc = t & ~1u; goto out; }
L_807BF98: cyc -= 2; r4 = 0x2002F00u;
cyc -= 2; ADDS(r5, r4, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x801CFA6u;
cyc -= 2; { u32 t = r14 + 1790; r14 = 0x807BFA7u; pc = t & ~1u; goto out; }
L_807BFA6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807BFAEu;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x807BFAFu; pc = t & ~1u; goto out; }
L_807BFAE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CFB6u;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x807BFB7u; pc = t & ~1u; goto out; }
L_807BFB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807BFB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6505(void)
{
    REGS();
    switch (pc) {
    case 0x807BFD4u: goto L_807BFD4;
    case 0x807BFE2u: goto L_807BFE2;
    case 0x807C000u: goto L_807C000;
    default: goto bad;
    }
L_807BFD4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x200D654u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r6 = 0x3000BF0u;
cyc -= 2; r2 = 0x2027EB4u;
L_807BFE2: cyc -= 2; ADDS(r0, r5, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807BFF8;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_807BFF6;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fc && !fz) goto L_807BFF8;
cyc -= 2; r0 |= r1; NZ(r0);
L_807BFF6: cyc -= 2; w8(r2 + 0, r0);
L_807BFF8: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807BFE2u; goto out; } goto L_807BFE2; }
L_807C000: cyc -= 2; r1 = rd8(r6 + 15);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C00Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6506(void)
{
    REGS();
    switch (pc) {
    case 0x807C018u: goto L_807C018;
    case 0x807C022u: goto L_807C022;
    case 0x807C026u: goto L_807C026;
    case 0x807C034u: goto L_807C034;
    case 0x807C03Cu: goto L_807C03C;
    case 0x807C048u: goto L_807C048;
    case 0x807C04Cu: goto L_807C04C;
    case 0x807C05Au: goto L_807C05A;
    case 0x807C062u: goto L_807C062;
    case 0x807C070u: goto L_807C070;
    case 0x807C074u: goto L_807C074;
    case 0x807C082u: goto L_807C082;
    case 0x807C08Au: goto L_807C08A;
    case 0x807C09Eu: goto L_807C09E;
    case 0x807C0A2u: goto L_807C0A2;
    case 0x807C0B0u: goto L_807C0B0;
    case 0x807C0B8u: goto L_807C0B8;
    default: goto bad;
    }
L_807C018: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r6 = 0x3000BF0u;
L_807C022: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; SUBS(r4, r0, 0x1u);
L_807C026: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C026u; goto out; } goto L_807C026; }
L_807C034: cyc -= 2; ADDS(r2, r2, 0xC0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807C022u; goto out; } goto L_807C022; }
L_807C03C: cyc -= 2; r0 = ldr16(r6 + 30);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fc || fz) goto L_807C062;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x40u);
cyc -= 2; r0 = 0x20u; NZ(r0);
L_807C048: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; SUBS(r4, r0, 0x1u);
L_807C04C: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C04Cu; goto out; } goto L_807C04C; }
L_807C05A: cyc -= 2; ADDS(r2, r2, 0xC0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807C048u; goto out; } goto L_807C048; }
L_807C062: cyc -= 2; r0 = ldr16(r6 + 32);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fc || fz) goto L_807C08A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r2, r5, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
L_807C070: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; SUBS(r4, r0, 0x1u);
L_807C074: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C074u; goto out; } goto L_807C074; }
L_807C082: cyc -= 2; ADDS(r2, r2, 0xC0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807C070u; goto out; } goto L_807C070; }
L_807C08A: cyc -= 2; r0 = ldr16(r6 + 30);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fc || fz) goto L_807C0B8;
cyc -= 2; r0 = ldr16(r6 + 32);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fc || fz) goto L_807C0B8;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r2, r5, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
L_807C09E: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; SUBS(r4, r0, 0x1u);
L_807C0A2: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C0A2u; goto out; } goto L_807C0A2; }
L_807C0B0: cyc -= 2; ADDS(r2, r2, 0xC0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807C09Eu; goto out; } goto L_807C09E; }
L_807C0B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C0BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6507(void)
{
    REGS();
    switch (pc) {
    case 0x807C0C0u: goto L_807C0C0;
    case 0x807C0E8u: goto L_807C0E8;
    case 0x807C0EEu: goto L_807C0EE;
    case 0x807C0F6u: goto L_807C0F6;
    case 0x807C104u: goto L_807C104;
    case 0x807C10Eu: goto L_807C10E;
    case 0x807C11Cu: goto L_807C11C;
    case 0x807C12Au: goto L_807C12A;
    case 0x807C134u: goto L_807C134;
    case 0x807C13Au: goto L_807C13A;
    case 0x807C14Au: goto L_807C14A;
    case 0x807C152u: goto L_807C152;
    case 0x807C15Au: goto L_807C15A;
    default: goto bad;
    }
L_807C0C0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r9 = r0;
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = r8_;
cyc -= 2; r0 *= r6; NZ(r0); cyc -= 3;
cyc -= 2; r0 = r0 + r9;
cyc -= 2; SUBS(r2, r0, 0x1u);
cyc -= 2; r0 = r8_;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; SUBS(r1, r6, 0x1u);
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r8_);
cyc -= 2; if (fc) goto L_807C10E;
L_807C0E8: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x40u);
L_807C0EE: cyc -= 2; SUBS(r0, r2, r6);
cyc -= 2; r12 = r0;
cyc -= 2; CMP(r3, r6);
cyc -= 2; if (fc) goto L_807C104;
L_807C0F6: cyc -= 2; SUBS(r0, r4, r3);
cyc -= 2; SUBS(r1, r2, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, r6);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C0F6u; goto out; } goto L_807C0F6; }
L_807C104: cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r8_);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C0E8u; goto out; } goto L_807C0E8; }
L_807C10E: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; SUBS(r7, r0, r6);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r1, r0, r6);
L_807C11C: cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r6, r5, 0x1u);
cyc -= 2; CMP(r3, r7);
cyc -= 2; if (fc) goto L_807C134;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C12A: cyc -= 2; ADDS(r0, r4, r3);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, r7);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C12Au; goto out; } goto L_807C12A; }
L_807C134: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; CMP(r5, 0x3Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C11Cu; goto out; } goto L_807C11C; }
L_807C13A: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; SUBS(r7, r0, r1);
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r4, r0, r2);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fc) goto L_807C15A;
L_807C14A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r14 = 0x801D152u;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x807C153u; pc = t & ~1u; goto out; }
L_807C152: cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C14Au; goto out; } goto L_807C14A; }
L_807C15A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6508(void)
{
    REGS();
    switch (pc) {
    case 0x807C164u: goto L_807C164;
    case 0x807C16Au: goto L_807C16A;
    case 0x807C16Eu: goto L_807C16E;
    case 0x807C176u: goto L_807C176;
    default: goto bad;
    }
L_807C164: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807B16Au;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x807C16Bu; pc = t & ~1u; goto out; }
L_807C16A: cyc -= 2; r14 = 0x807B16Eu;
cyc -= 2; { u32 t = r14 + 2450; r14 = 0x807C16Fu; pc = t & ~1u; goto out; }
L_807C16E: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r2 = ldr32(r4 + 48);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x807C1ACu; goto out; }
L_807C176: cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_807C188;
cyc -= 2; r0 = 0x7FFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
L_807C188: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r3 = ldrsh(r2 + r0);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_807C19E;
cyc -= 2; r0 = 0x7FFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
L_807C19E: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r5 = ldrsh(r2 + r0);
cyc -= 2; { pc = 0x807C1B0u; goto out; }
    pc = 0x807C1A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6509(void)
{
    REGS();
    switch (pc) {
    case 0x807C1ACu: goto L_807C1AC;
    case 0x807C1B0u: goto L_807C1B0;
    case 0x807C220u: goto L_807C220;
    case 0x807C22Cu: goto L_807C22C;
    default: goto bad;
    }
L_807C1AC: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C1B0: cyc -= 2; CMP(r3, 0x77u);
cyc -= 2; if (!fz && fn == fv) goto L_807C1B8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_807C1C6;
L_807C1B8: cyc -= 2; r1 = ldr16(r4 + 30);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x78u);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fn != fv) goto L_807C1C4;
cyc -= 2; ADDS(r0, r3, 0x0u);
L_807C1C4: cyc -= 2; SUBS(r0, r0, 0x78u);
L_807C1C6: cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; r2 = ldr16(r4 + 10);
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; CMP(r5, 0x4Fu);
cyc -= 2; if (!fz && fn == fv) goto L_807C1D8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_807C1E6;
L_807C1D8: cyc -= 2; r2 = ldr16(r4 + 32);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fn != fv) goto L_807C1E4;
cyc -= 2; ADDS(r0, r5, 0x0u);
L_807C1E4: cyc -= 2; SUBS(r0, r0, 0x50u);
L_807C1E6: cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r3 = ldr16(r4 + 12);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; r2 = ldr32(r4 + 48);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_807C220;
cyc -= 2; r3 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r2 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807C220;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r14 = 0x8016220u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x807C221u; pc = t & ~1u; goto out; }
L_807C220: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r14 = 0x808022Cu;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x807C22Du; pc = t & ~1u; goto out; }
L_807C22C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C22Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6510(void)
{
    REGS();
    switch (pc) {
    case 0x807C234u: goto L_807C234;
    case 0x807C23Au: goto L_807C23A;
    case 0x807C26Eu: goto L_807C26E;
    default: goto bad;
    }
L_807C234: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807B23Au;
cyc -= 2; { u32 t = r14 + 1978; r14 = 0x807C23Bu; pc = t & ~1u; goto out; }
L_807C23A: cyc -= 2; r2 = 0x3004030u;
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r3 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w16(r6 + 46, r1);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r4 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r6 + 50, r1);
cyc -= 2; r14 = 0x808026Eu;
cyc -= 2; { u32 t = r14 + 326; r14 = 0x807C26Fu; pc = t & ~1u; goto out; }
L_807C26E: cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6511(void)
{
    REGS();
    switch (pc) {
    case 0x807C284u: goto L_807C284;
    case 0x807C2A0u: goto L_807C2A0;
    case 0x807C2AEu: goto L_807C2AE;
    default: goto bad;
    }
L_807C284: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x2025EB4u;
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x801D2A0u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x807C2A1u; pc = t & ~1u; goto out; }
L_807C2A0: cyc -= 2; r0 = 0x200B654u;
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x801D2AEu;
cyc -= 2; { u32 t = r14 + 1014; r14 = 0x807C2AFu; pc = t & ~1u; goto out; }
L_807C2AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C2B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6512(void)
{
    REGS();
    switch (pc) {
    case 0x807C2BCu: goto L_807C2BC;
    case 0x807C2CCu: goto L_807C2CC;
    default: goto bad;
    }
L_807C2BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; ADDS(r4, r4, 0x2Du);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r14 = 0x807B2CCu;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x807C2CDu; pc = t & ~1u; goto out; }
L_807C2CC: cyc -= 2; w8(r4 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C2D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6513(void)
{
    REGS();
    switch (pc) {
    case 0x807C2D4u: goto L_807C2D4;
    case 0x807C302u: goto L_807C302;
    case 0x807C310u: goto L_807C310;
    case 0x807C31Eu: goto L_807C31E;
    case 0x807C32Au: goto L_807C32A;
    case 0x807C33Au: goto L_807C33A;
    case 0x807C348u: goto L_807C348;
    case 0x807C352u: goto L_807C352;
    case 0x807C358u: goto L_807C358;
    case 0x807C36Au: goto L_807C36A;
    case 0x807C372u: goto L_807C372;
    case 0x807C37Au: goto L_807C37A;
    default: goto bad;
    }
L_807C2D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r12 = r2;
cyc -= 2; r0 = r12;
cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; SUBS(r7, r0, 0x2u);
cyc -= 2; r0 = r12;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; SUBS(r1, r3, 0x2u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r12);
cyc -= 2; if (fc) goto L_807C32A;
cyc -= 2; r9 = r3;
L_807C302: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x80u);
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (fc) goto L_807C31E;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r3, r0, 0x0u);
L_807C310: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; SUBS(r3, r3, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C310u; goto out; } goto L_807C310; }
L_807C31E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; SUBS(r7, r7, r1);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r12);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C302u; goto out; } goto L_807C302; }
L_807C32A: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; SUBS(r6, r0, r4);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = r12;
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r7 = v << 7; NZ(r7); }
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r1, r2, r0);
L_807C33A: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r3, r5, 0x1u);
cyc -= 2; CMP(r2, r6);
cyc -= 2; if (fc) goto L_807C352;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_807C348: cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r6);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C348u; goto out; } goto L_807C348; }
L_807C352: cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; CMP(r5, 0x3Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C33Au; goto out; } goto L_807C33A; }
L_807C358: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; SUBS(r6, r0, r1);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r0, r2, r7);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r6);
cyc -= 2; if (fc) goto L_807C37A;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_807C36A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x801D372u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x807C373u; pc = t & ~1u; goto out; }
L_807C372: cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r6);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C36Au; goto out; } goto L_807C36A; }
L_807C37A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6514(void)
{
    REGS();
    switch (pc) {
    case 0x807C384u: goto L_807C384;
    case 0x807C390u: goto L_807C390;
    case 0x807C39Eu: goto L_807C39E;
    case 0x807C3A6u: goto L_807C3A6;
    default: goto bad;
    }
L_807C384: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x807C3B8u; goto out; }
L_807C390: cyc -= 2; r0 = 0x7FFFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8323FECu;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x807C3B0u; goto out; }
L_807C39E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80B03A6u;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x807C3A7u; pc = t & ~1u; goto out; }
L_807C3A6: cyc -= 2; { pc = 0x807C3B8u; goto out; }
    pc = 0x807C3A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6515(void)
{
    REGS();
    switch (pc) {
    case 0x807C3B0u: goto L_807C3B0;
    case 0x807C3B8u: goto L_807C3B8;
    default: goto bad;
    }
L_807C3B0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80B03B8u;
cyc -= 2; { u32 t = r14 + 1668; r14 = 0x807C3B9u; pc = t & ~1u; goto out; }
L_807C3B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C3BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6516(void)
{
    REGS();
    switch (pc) {
    case 0x807C3BCu: goto L_807C3BC;
    case 0x807C3CAu: goto L_807C3CA;
    case 0x807C3D6u: goto L_807C3D6;
    case 0x807C3E0u: goto L_807C3E0;
    case 0x807C3ECu: goto L_807C3EC;
    default: goto bad;
    }
L_807C3BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x202CEB4u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807B3CAu;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x807C3CBu; pc = t & ~1u; goto out; }
L_807C3CA: cyc -= 2; r0 = 0xFFFFE000u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807B3D6u;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x807C3D7u; pc = t & ~1u; goto out; }
L_807C3D6: cyc -= 2; r4 = 0x2012654u;
cyc -= 2; r1 = ldr32(r5 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807B3E0u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x807C3E1u; pc = t & ~1u; goto out; }
L_807C3E0: cyc -= 2; r0 = 0xFFFFE000u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r1 = ldr32(r5 + 12);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807B3ECu;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x807C3EDu; pc = t & ~1u; goto out; }
L_807C3EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C3EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6517(void)
{
    REGS();
    switch (pc) {
    case 0x807C3FCu: goto L_807C3FC;
    case 0x807C408u: goto L_807C408;
    case 0x807C412u: goto L_807C412;
    case 0x807C41Au: goto L_807C41A;
    case 0x807C424u: goto L_807C424;
    case 0x807C42Eu: goto L_807C42E;
    default: goto bad;
    }
L_807C3FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x6004000u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r14 = 0x807B408u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x807C409u; pc = t & ~1u; goto out; }
L_807C408: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; r14 = 0x807B412u;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x807C413u; pc = t & ~1u; goto out; }
L_807C412: cyc -= 2; r0 = 0x6008000u;
cyc -= 2; r1 = ldr32(r5 + 8);
cyc -= 2; r14 = 0x807B41Au;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x807C41Bu; pc = t & ~1u; goto out; }
L_807C41A: cyc -= 2; r4 = 0x20176E0u;
cyc -= 2; r1 = ldr32(r5 + 12);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807B424u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x807C425u; pc = t & ~1u; goto out; }
L_807C424: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0xDu; NZ(r2);
cyc -= 2; r14 = 0x801D42Eu;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x807C42Fu; pc = t & ~1u; goto out; }
L_807C42E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C430u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6518(void)
{
    REGS();
    switch (pc) {
    case 0x807C43Cu: goto L_807C43C;
    case 0x807C49Cu: goto L_807C49C;
    default: goto bad;
    }
L_807C43C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r12 = r0;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_807C48A;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r0 + 1, r3);
cyc -= 2; w8(r0 + 8, r3);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0xAAu);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x23u);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x8Au);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_807C48A: cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807C49C;
cyc -= 2; r0 = 0x811DBB8u;
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r14 = 0x801D49Cu;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x807C49Du; pc = t & ~1u; goto out; }
L_807C49C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C4A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6519(void)
{
    REGS();
    switch (pc) {
    case 0x807C4A8u: goto L_807C4A8;
    default: goto bad;
    }
L_807C4A8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x2002B32u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807C4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6520(void)
{
    REGS();
    switch (pc) {
    case 0x807C4C4u: goto L_807C4C4;
    default: goto bad;
    }
L_807C4C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r4 = v >> 2; NZ(r4); }
cyc -= 2; r0 = 0x2002B32u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r1 = lsl_r(r1, r3 & 255, &fc); NZ(r1);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = lsl_r(r0, r3 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 ^= r0; NZ(r2);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; r0 = lsr_r(r0, r3 & 255, &fc); NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C4E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6521(void)
{
    REGS();
    switch (pc) {
    case 0x807C4ECu: goto L_807C4EC;
    default: goto bad;
    }
L_807C4EC: cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r3 = 0x47Cu;
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807C504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6522(void)
{
    REGS();
    switch (pc) {
    case 0x807C510u: goto L_807C510;
    default: goto bad;
    }
L_807C510: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r3 = 0x47Cu;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807C528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6523(void)
{
    REGS();
    switch (pc) {
    case 0x807C534u: goto L_807C534;
    case 0x807C542u: goto L_807C542;
    default: goto bad;
    }
L_807C534: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2002C9Cu;
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x801D542u;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x807C543u; pc = t & ~1u; goto out; }
L_807C542: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C544u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6524(void)
{
    REGS();
    switch (pc) {
    case 0x807C548u: goto L_807C548;
    case 0x807C552u: goto L_807C552;
    default: goto bad;
    }
L_807C548: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r2, 0x11u);
cyc -= 2; if (fc && !fz) { pc = 0x807C5A8u; goto out; }
L_807C552: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x807C560u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807C55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6525(void)
{
    REGS();
    switch (pc) {
    case 0x807C5A8u: goto L_807C5A8;
    case 0x807C5ACu: goto L_807C5AC;
    case 0x807C5BAu: goto L_807C5BA;
    default: goto bad;
    }
L_807C5A8: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; { pc = 0x807C5EEu; goto out; }
L_807C5AC: cyc -= 2; r0 = 0x811DB9Cu;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x807B5BAu;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x807C5BBu; pc = t & ~1u; goto out; }
L_807C5BA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { pc = 0x807C5EEu; goto out; }
    pc = 0x807C5BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6526(void)
{
    REGS();
    switch (pc) {
    case 0x807C5C4u: goto L_807C5C4;
    case 0x807C5CAu: goto L_807C5CA;
    case 0x807C5CEu: goto L_807C5CE;
    case 0x807C5D2u: goto L_807C5D2;
    case 0x807C5D8u: goto L_807C5D8;
    case 0x807C5E0u: goto L_807C5E0;
    case 0x807C5E6u: goto L_807C5E6;
    case 0x807C5EEu: goto L_807C5EE;
    default: goto bad;
    }
L_807C5C4: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x807B5CAu;
cyc -= 2; { u32 t = r14 + 3806; r14 = 0x807C5CBu; pc = t & ~1u; goto out; }
L_807C5CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807C5BAu; goto out; }
L_807C5CE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x807C5BAu; goto out; }
L_807C5D2: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x807B5D8u;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x807C5D9u; pc = t & ~1u; goto out; }
L_807C5D8: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807C5EE;
cyc -= 2; goto L_807C5EC;
L_807C5E0: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x807B5E6u;
cyc -= 2; { u32 t = r14 + 3778; r14 = 0x807C5E7u; pc = t & ~1u; goto out; }
L_807C5E6: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_807C5EE;
L_807C5EC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807C5EE: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C5F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6527(void)
{
    REGS();
    switch (pc) {
    case 0x807C5F4u: goto L_807C5F4;
    case 0x807C5FEu: goto L_807C5FE;
    case 0x807C600u: goto L_807C600;
    default: goto bad;
    }
L_807C5F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; r14 = 0x807B600u;
L_807C5FE: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x807C601u; pc = t & ~1u; goto out; }
L_807C600: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C602u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6528(void)
{
    REGS();
    switch (pc) {
    case 0x807C608u: goto L_807C608;
    case 0x807C624u: goto L_807C624;
    case 0x807C628u: goto L_807C628;
    case 0x807C62Cu: goto L_807C62C;
    case 0x807C634u: goto L_807C634;
    default: goto bad;
    }
L_807C608: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3FFu;
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 9) & 1; r1 = v >> 10; NZ(r1); }
cyc -= 2; ADDS(r2, r1, 0x1u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v >> 14; NZ(r1); }
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x807C646u; goto out; }
L_807C624: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fc) { pc = 0x807C63Cu; goto out; }
L_807C628: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x807C650u; goto out; }
L_807C62C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807C634u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x807C635u; pc = t & ~1u; goto out; }
L_807C634: cyc -= 2; { pc = 0x807C652u; goto out; }
    pc = 0x807C636u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6529(void)
{
    REGS();
    switch (pc) {
    case 0x807C63Cu: goto L_807C63C;
    case 0x807C644u: goto L_807C644;
    case 0x807C646u: goto L_807C646;
    case 0x807C64Eu: goto L_807C64E;
    case 0x807C650u: goto L_807C650;
    case 0x807C652u: goto L_807C652;
    case 0x807C654u: goto L_807C654;
    case 0x807C65Eu: goto L_807C65E;
    case 0x807C660u: goto L_807C660;
    case 0x807C66Au: goto L_807C66A;
    default: goto bad;
    }
L_807C63C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807C644u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x807C645u; pc = t & ~1u; goto out; }
L_807C644: cyc -= 2; goto L_807C652;
L_807C646: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807C64Eu;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x807C64Fu; pc = t & ~1u; goto out; }
L_807C64E: cyc -= 2; goto L_807C652;
L_807C650: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C652: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C654: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807B65Eu;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x807C65Fu; pc = t & ~1u; goto out; }
L_807C65E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C660: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2034364u;
cyc -= 2; r14 = 0x801C66Au;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x807C66Bu; pc = t & ~1u; goto out; }
L_807C66A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C66Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6530(void)
{
    REGS();
    switch (pc) {
    case 0x807C670u: goto L_807C670;
    case 0x807C67Eu: goto L_807C67E;
    default: goto bad;
    }
L_807C670: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2002C9Cu;
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x800067Eu;
cyc -= 2; { u32 t = r14 + 2266; r14 = 0x807C67Fu; pc = t & ~1u; goto out; }
L_807C67E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6531(void)
{
    REGS();
    switch (pc) {
    case 0x807C684u: goto L_807C684;
    case 0x807C694u: goto L_807C694;
    default: goto bad;
    }
L_807C684: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x807B694u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x807C695u; pc = t & ~1u; goto out; }
L_807C694: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6532(void)
{
    REGS();
    switch (pc) {
    case 0x807C69Cu: goto L_807C69C;
    case 0x807C6AAu: goto L_807C6AA;
    case 0x807C6ACu: goto L_807C6AC;
    case 0x807C6BAu: goto L_807C6BA;
    default: goto bad;
    }
L_807C69C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x807B6AAu;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x807C6ABu; pc = t & ~1u; goto out; }
L_807C6AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C6AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = 0x2034364u;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80006BAu;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x807C6BBu; pc = t & ~1u; goto out; }
L_807C6BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C6BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6533(void)
{
    REGS();
    switch (pc) {
    case 0x807C6C0u: goto L_807C6C0;
    case 0x807C6D0u: goto L_807C6D0;
    default: goto bad;
    }
L_807C6C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807C6D0;
cyc -= 2; r0 = 0x2002C9Cu;
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; r14 = 0x801C6D0u;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x807C6D1u; pc = t & ~1u; goto out; }
L_807C6D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6534(void)
{
    REGS();
    switch (pc) {
    case 0x807C6D8u: goto L_807C6D8;
    case 0x807C6E4u: goto L_807C6E4;
    default: goto bad;
    }
L_807C6D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; r14 = 0x807B6E4u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x807C6E5u; pc = t & ~1u; goto out; }
L_807C6E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C6E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6535(void)
{
    REGS();
    switch (pc) {
    case 0x807C6ECu: goto L_807C6EC;
    case 0x807C6F4u: goto L_807C6F4;
    case 0x807C702u: goto L_807C702;
    case 0x807C704u: goto L_807C704;
    case 0x807C708u: goto L_807C708;
    case 0x807C70Cu: goto L_807C70C;
    case 0x807C712u: goto L_807C712;
    default: goto bad;
    }
L_807C6EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x807C726u; goto out; }
L_807C6F4: cyc -= 2; r2 = 0x3FFu;
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v >> 14; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
L_807C702: cyc -= 2; if (fz) { pc = 0x807C720u; goto out; }
L_807C704: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) { pc = 0x807C718u; goto out; }
L_807C708: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x807C726u; goto out; }
L_807C70C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807C712u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x807C713u; pc = t & ~1u; goto out; }
L_807C712: cyc -= 2; { pc = 0x807C726u; goto out; }
    pc = 0x807C714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6536(void)
{
    REGS();
    switch (pc) {
    case 0x807C718u: goto L_807C718;
    case 0x807C71Eu: goto L_807C71E;
    case 0x807C720u: goto L_807C720;
    case 0x807C726u: goto L_807C726;
    case 0x807C728u: goto L_807C728;
    case 0x807C732u: goto L_807C732;
    case 0x807C734u: goto L_807C734;
    case 0x807C73Eu: goto L_807C73E;
    default: goto bad;
    }
L_807C718: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807B71Eu;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x807C71Fu; pc = t & ~1u; goto out; }
L_807C71E: cyc -= 2; goto L_807C726;
L_807C720: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807C726u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x807C727u; pc = t & ~1u; goto out; }
L_807C726: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C728: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807B732u;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x807C733u; pc = t & ~1u; goto out; }
L_807C732: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C734: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2034364u;
cyc -= 2; r14 = 0x801C73Eu;
cyc -= 2; { u32 t = r14 + 3766; r14 = 0x807C73Fu; pc = t & ~1u; goto out; }
L_807C73E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C740u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6537(void)
{
    REGS();
    switch (pc) {
    case 0x807C744u: goto L_807C744;
    case 0x807C752u: goto L_807C752;
    default: goto bad;
    }
L_807C744: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2002C9Cu;
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x801C752u;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x807C753u; pc = t & ~1u; goto out; }
L_807C752: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6538(void)
{
    REGS();
    switch (pc) {
    case 0x807C758u: goto L_807C758;
    case 0x807C764u: goto L_807C764;
    default: goto bad;
    }
L_807C758: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; r14 = 0x807B764u;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x807C765u; pc = t & ~1u; goto out; }
L_807C764: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6539(void)
{
    REGS();
    switch (pc) {
    case 0x807C76Cu: goto L_807C76C;
    case 0x807C77Eu: goto L_807C77E;
    case 0x807C782u: goto L_807C782;
    case 0x807C786u: goto L_807C786;
    case 0x807C78Cu: goto L_807C78C;
    default: goto bad;
    }
L_807C76C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3FFu;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v >> 14; NZ(r1); }
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x807C79Cu; goto out; }
L_807C77E: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fc) { pc = 0x807C794u; goto out; }
L_807C782: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x807C7A2u; goto out; }
L_807C786: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807C78Cu;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x807C78Du; pc = t & ~1u; goto out; }
L_807C78C: cyc -= 2; { pc = 0x807C7A2u; goto out; }
    pc = 0x807C78Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6540(void)
{
    REGS();
    switch (pc) {
    case 0x807C794u: goto L_807C794;
    case 0x807C79Au: goto L_807C79A;
    case 0x807C79Cu: goto L_807C79C;
    case 0x807C7A2u: goto L_807C7A2;
    case 0x807C7A4u: goto L_807C7A4;
    case 0x807C7AEu: goto L_807C7AE;
    case 0x807C7B0u: goto L_807C7B0;
    case 0x807C7BAu: goto L_807C7BA;
    default: goto bad;
    }
L_807C794: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807B79Au;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x807C79Bu; pc = t & ~1u; goto out; }
L_807C79A: cyc -= 2; goto L_807C7A2;
L_807C79C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807C7A2u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x807C7A3u; pc = t & ~1u; goto out; }
L_807C7A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C7A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807B7AEu;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x807C7AFu; pc = t & ~1u; goto out; }
L_807C7AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C7B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2034364u;
cyc -= 2; r14 = 0x801C7BAu;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x807C7BBu; pc = t & ~1u; goto out; }
L_807C7BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C7BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6541(void)
{
    REGS();
    switch (pc) {
    case 0x807C7C0u: goto L_807C7C0;
    case 0x807C7C6u: goto L_807C7C6;
    case 0x807C7C8u: goto L_807C7C8;
    case 0x807C7DAu: goto L_807C7DA;
    default: goto bad;
    }
L_807C7C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80527C6u;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x807C7C7u; pc = t & ~1u; goto out; }
L_807C7C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C7C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811DBC0u;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r1 = rd8(r1 + 7);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007DAu;
cyc -= 2; { u32 t = r14 + 1890; r14 = 0x807C7DBu; pc = t & ~1u; goto out; }
L_807C7DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C7DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6542(void)
{
    REGS();
    switch (pc) {
    case 0x807C7E4u: goto L_807C7E4;
    default: goto bad;
    }
L_807C7E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2021EE0u;
cyc -= 2; r1 = ldr16(r0 + 10);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; w16(r0 + 10, r1);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_807C800;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w16(r0 + 10, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 7, r1);
L_807C800: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6543(void)
{
    REGS();
    switch (pc) {
    case 0x807C80Cu: goto L_807C80C;
    case 0x807C818u: goto L_807C818;
    case 0x807C81Cu: goto L_807C81C;
    case 0x807C820u: goto L_807C820;
    case 0x807C824u: goto L_807C824;
    case 0x807C828u: goto L_807C828;
    default: goto bad;
    }
L_807C80C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807C870u; goto out; }
L_807C818: cyc -= 2; r14 = 0x805581Cu;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x807C81Du; pc = t & ~1u; goto out; }
L_807C81C: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz) { pc = 0x807C844u; goto out; }
L_807C820: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fc) { pc = 0x807C830u; goto out; }
L_807C824: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) { pc = 0x807C852u; goto out; }
L_807C828: cyc -= 2; { pc = 0x807C85Cu; goto out; }
    pc = 0x807C82Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6544(void)
{
    REGS();
    switch (pc) {
    case 0x807C830u: goto L_807C830;
    case 0x807C83Cu: goto L_807C83C;
    default: goto bad;
    }
L_807C830: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r14 = 0x807C83Cu;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x807C83Du; pc = t & ~1u; goto out; }
L_807C83C: cyc -= 2; { pc = 0x807C85Au; goto out; }
    pc = 0x807C83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6545(void)
{
    REGS();
    switch (pc) {
    case 0x807C844u: goto L_807C844;
    case 0x807C84Eu: goto L_807C84E;
    case 0x807C852u: goto L_807C852;
    case 0x807C85Au: goto L_807C85A;
    case 0x807C85Cu: goto L_807C85C;
    case 0x807C868u: goto L_807C868;
    default: goto bad;
    }
L_807C844: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; r14 = 0x807C84Eu;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x807C84Fu; pc = t & ~1u; goto out; }
L_807C84E: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_807C85C;
L_807C852: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r14 = 0x807C85Au;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x807C85Bu; pc = t & ~1u; goto out; }
L_807C85A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807C85C: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; w16(r1 + 10, r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r14 = 0x8055868u;
cyc -= 2; { u32 t = r14 + 1312; r14 = 0x807C869u; pc = t & ~1u; goto out; }
L_807C868: cyc -= 2; { pc = 0x807C874u; goto out; }
    pc = 0x807C86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6546(void)
{
    REGS();
    switch (pc) {
    case 0x807C870u: goto L_807C870;
    case 0x807C874u: goto L_807C874;
    case 0x807C878u: goto L_807C878;
    case 0x807C898u: goto L_807C898;
    default: goto bad;
    }
L_807C870: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 10, r0);
L_807C874: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C878: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x2021EE0u;
cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r2 + 10, r0);
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; r5 = 0x6u; NZ(r5);
cyc -= 2; r1 = ldrsh(r2 + r5);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_807C8A8;
cyc -= 2; w16(r2 + 10, r3);
cyc -= 2; r14 = 0x804F898u;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x807C899u; pc = t & ~1u; goto out; }
L_807C898: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 7, r1);
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807C8A8;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_807C8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C8ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6547(void)
{
    REGS();
    switch (pc) {
    case 0x807C8B4u: goto L_807C8B4;
    case 0x807C8BCu: goto L_807C8BC;
    case 0x807C8C2u: goto L_807C8C2;
    case 0x807C8D2u: goto L_807C8D2;
    case 0x807C8E2u: goto L_807C8E2;
    case 0x807C8F6u: goto L_807C8F6;
    case 0x807C8FCu: goto L_807C8FC;
    case 0x807C902u: goto L_807C902;
    case 0x807C908u: goto L_807C908;
    case 0x807C90Eu: goto L_807C90E;
    case 0x807C918u: goto L_807C918;
    case 0x807C922u: goto L_807C922;
    default: goto bad;
    }
L_807C8B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x80B08BCu;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x807C8BDu; pc = t & ~1u; goto out; }
L_807C8BC: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807C8C2u;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x807C8C3u; pc = t & ~1u; goto out; }
L_807C8C2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r6 = 0x811DBCCu;
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807C8D2u;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x807C8D3u; pc = t & ~1u; goto out; }
L_807C8D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807C8D8;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_807C8D8: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807C8E2u;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x807C8E3u; pc = t & ~1u; goto out; }
L_807C8E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807C8E8;
cyc -= 2; ADDS(r5, r5, 0x2u);
L_807C8E8: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_807C922;
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fz) goto L_807C90E;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807C8F6u;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x807C8F7u; pc = t & ~1u; goto out; }
L_807C8F6: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C8FCu;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x807C8FDu; pc = t & ~1u; goto out; }
L_807C8FC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C902u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x807C903u; pc = t & ~1u; goto out; }
L_807C902: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807C908u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x807C909u; pc = t & ~1u; goto out; }
L_807C908: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C90Eu;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x807C90Fu; pc = t & ~1u; goto out; }
L_807C90E: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807C918u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x807C919u; pc = t & ~1u; goto out; }
L_807C918: cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807C922u;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x807C923u; pc = t & ~1u; goto out; }
L_807C922: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6548(void)
{
    REGS();
    switch (pc) {
    case 0x807C92Cu: goto L_807C92C;
    case 0x807C932u: goto L_807C932;
    case 0x807C934u: goto L_807C934;
    case 0x807C93Eu: goto L_807C93E;
    case 0x807C940u: goto L_807C940;
    case 0x807C94Au: goto L_807C94A;
    case 0x807C94Cu: goto L_807C94C;
    case 0x807C952u: goto L_807C952;
    case 0x807C954u: goto L_807C954;
    case 0x807C95Eu: goto L_807C95E;
    default: goto bad;
    }
L_807C92C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807C932u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x807C933u; pc = t & ~1u; goto out; }
L_807C932: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C93Eu;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x807C93Fu; pc = t & ~1u; goto out; }
L_807C93E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807C94Au;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x807C94Bu; pc = t & ~1u; goto out; }
L_807C94A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C94C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807C952u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x807C953u; pc = t & ~1u; goto out; }
L_807C952: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C954: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C95Eu;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x807C95Fu; pc = t & ~1u; goto out; }
L_807C95E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C960u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6549(void)
{
    REGS();
    switch (pc) {
    case 0x807C960u: goto L_807C960;
    case 0x807C96Au: goto L_807C96A;
    case 0x807C96Cu: goto L_807C96C;
    case 0x807C972u: goto L_807C972;
    case 0x807C97Eu: goto L_807C97E;
    case 0x807C986u: goto L_807C986;
    default: goto bad;
    }
L_807C960: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807C96Au;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x807C96Bu; pc = t & ~1u; goto out; }
L_807C96A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C96C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807C972u;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x807C973u; pc = t & ~1u; goto out; }
L_807C972: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r5 = 0x811DBF4u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807C97Eu;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x807C97Fu; pc = t & ~1u; goto out; }
L_807C97E: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807C986u;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x807C987u; pc = t & ~1u; goto out; }
L_807C986: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6550(void)
{
    REGS();
    switch (pc) {
    case 0x807C98Cu: goto L_807C98C;
    case 0x807C992u: goto L_807C992;
    case 0x807C99Eu: goto L_807C99E;
    case 0x807C9A6u: goto L_807C9A6;
    default: goto bad;
    }
L_807C98C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807C992u;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x807C993u; pc = t & ~1u; goto out; }
L_807C992: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x811DBECu;
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807C99Eu;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x807C99Fu; pc = t & ~1u; goto out; }
L_807C99E: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807C9A6u;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x807C9A7u; pc = t & ~1u; goto out; }
L_807C9A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C9A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6551(void)
{
    REGS();
    switch (pc) {
    case 0x807C9ACu: goto L_807C9AC;
    case 0x807C9B6u: goto L_807C9B6;
    case 0x807C9C6u: goto L_807C9C6;
    case 0x807C9D4u: goto L_807C9D4;
    case 0x807C9F0u: goto L_807C9F0;
    case 0x807C9FEu: goto L_807C9FE;
    case 0x807CA0Au: goto L_807CA0A;
    case 0x807CA16u: goto L_807CA16;
    default: goto bad;
    }
L_807C9AC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r14 = 0x807C9B6u;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x807C9B7u; pc = t & ~1u; goto out; }
L_807C9B6: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x4D435A33u;
cyc -= 2; r5 = r13;
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r0 = r13 + 4;
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x807C9C6u;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x807C9C7u; pc = t & ~1u; goto out; }
L_807C9C6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x807C9D4u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x807C9D5u; pc = t & ~1u; goto out; }
L_807C9D4: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r0 = r13;
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; w16(r5 + 2, r4);
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807C9F0u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x807C9F1u; pc = t & ~1u; goto out; }
L_807C9F0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807CA00;
cyc -= 2; r0 = ldr16(r6 + 2);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x807C9FEu;
cyc -= 2; { u32 t = r14 + 426; r14 = 0x807C9FFu; pc = t & ~1u; goto out; }
L_807C9FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807CA00: cyc -= 2; r0 = ldr16(r6 + 8);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807CA0Au;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x807CA0Bu; pc = t & ~1u; goto out; }
L_807CA0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CA16;
cyc -= 2; r0 = ldr16(r6 + 4);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x807CA16u;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x807CA17u; pc = t & ~1u; goto out; }
L_807CA16: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_807CA20;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CA22;
L_807CA20: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807CA22: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CA28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6552(void)
{
    REGS();
    switch (pc) {
    case 0x807CA2Cu: goto L_807CA2C;
    case 0x807CA3Au: goto L_807CA3A;
    case 0x807CA46u: goto L_807CA46;
    case 0x807CA58u: goto L_807CA58;
    case 0x807CA66u: goto L_807CA66;
    case 0x807CA74u: goto L_807CA74;
    case 0x807CA84u: goto L_807CA84;
    case 0x807CA92u: goto L_807CA92;
    case 0x807CAB2u: goto L_807CAB2;
    default: goto bad;
    }
L_807CA2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 12;
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r14 = 0x807CA3Au;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x807CA3Bu; pc = t & ~1u; goto out; }
L_807CA3A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; r4 = r13 + 4;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807CA46u;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x807CA47u; pc = t & ~1u; goto out; }
L_807CA46: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r8_ = r4;
cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (!fz) goto L_807CA6C;
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807CA58u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x807CA59u; pc = t & ~1u; goto out; }
L_807CA58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CA6A;
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807CA66u;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x807CA67u; pc = t & ~1u; goto out; }
L_807CA66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807CA96;
L_807CA6A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_807CA6C: cyc -= 2; r0 = ldr16(r5 + 4);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x807CA74u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x807CA75u; pc = t & ~1u; goto out; }
L_807CA74: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fz) goto L_807CA9C;
cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807CA84u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x807CA85u; pc = t & ~1u; goto out; }
L_807CA84: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CA9A;
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807CA92u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x807CA93u; pc = t & ~1u; goto out; }
L_807CA92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CA9A;
L_807CA96: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_807CABC;
L_807CA9A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807CA9C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x80AFAB2u;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x807CAB3u; pc = t & ~1u; goto out; }
L_807CAB2: cyc -= 2; r6 |= r4; NZ(r6);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_807CABC;
cyc -= 2; SUBS(r0, r0, 0x1u);
L_807CABC: cyc -= 2; r13 += 12;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CAC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6553(void)
{
    REGS();
    switch (pc) {
    case 0x807CAC4u: goto L_807CAC4;
    case 0x807CAD4u: goto L_807CAD4;
    case 0x807CAE2u: goto L_807CAE2;
    case 0x807CB02u: goto L_807CB02;
    default: goto bad;
    }
L_807CAC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r0, r7, 0x4u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x807CAD4u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x807CAD5u; pc = t & ~1u; goto out; }
L_807CAD4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807CAE2u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x807CAE3u; pc = t & ~1u; goto out; }
L_807CAE2: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_807CB02;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = ldr16(r7 + 2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_807CB02;
cyc -= 2; r1 = ldr32(r7 + 4);
cyc -= 2; r0 = 0x4D435A33u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x807CB0Cu; goto out; }
L_807CB02: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x807CB0Eu; goto out; }
    pc = 0x807CB06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6554(void)
{
    REGS();
    switch (pc) {
    case 0x807CB0Cu: goto L_807CB0C;
    case 0x807CB0Eu: goto L_807CB0E;
    case 0x807CB10u: goto L_807CB10;
    case 0x807CB1Cu: goto L_807CB1C;
    case 0x807CB2Au: goto L_807CB2A;
    case 0x807CB3Cu: goto L_807CB3C;
    case 0x807CB46u: goto L_807CB46;
    default: goto bad;
    }
L_807CB0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CB0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807CB10: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x807CB1Cu;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x807CB1Du; pc = t & ~1u; goto out; }
L_807CB1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807CB24;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_807CB30;
L_807CB24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CB2Au;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x807CB2Bu; pc = t & ~1u; goto out; }
L_807CB2A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_807CB48;
L_807CB30: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x807CB3Cu;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x807CB3Du; pc = t & ~1u; goto out; }
L_807CB3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CB48;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CB46u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x807CB47u; pc = t & ~1u; goto out; }
L_807CB46: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807CB48: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CB4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6555(void)
{
    REGS();
    switch (pc) {
    case 0x807CB4Cu: goto L_807CB4C;
    case 0x807CB58u: goto L_807CB58;
    case 0x807CB5Cu: goto L_807CB5C;
    default: goto bad;
    }
L_807CB4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; r0 = 0x4D435A33u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x807CB74u; goto out; }
L_807CB58: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x807CB68u; goto out; }
L_807CB5C: cyc -= 2; r0 = 0x466C6544u;
cyc -= 2; { pc = 0x807CB6Au; goto out; }
    pc = 0x807CB60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

