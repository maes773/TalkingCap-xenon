#include "rec.h"

void eu_rec_5233(void)
{
    REGS();
    switch (pc) {
    case 0x8068B94u: goto L_8068B94;
    case 0x8068B9Cu: goto L_8068B9C;
    case 0x8068BACu: goto L_8068BAC;
    case 0x8068BB2u: goto L_8068BB2;
    default: goto bad;
    }
L_8068B94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003B9Cu;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x8068B9Du; pc = t & ~1u; goto out; }
L_8068B9C: cyc -= 2; r1 = 0x8111078u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BACu;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x8068BADu; pc = t & ~1u; goto out; }
L_8068BAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8068BB2u;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x8068BB3u; pc = t & ~1u; goto out; }
L_8068BB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068BB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5234(void)
{
    REGS();
    switch (pc) {
    case 0x8068BB8u: goto L_8068BB8;
    case 0x8068BC0u: goto L_8068BC0;
    case 0x8068BD6u: goto L_8068BD6;
    case 0x8068BD8u: goto L_8068BD8;
    case 0x8068BF6u: goto L_8068BF6;
    default: goto bad;
    }
L_8068BB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000BC0u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x8068BC1u; pc = t & ~1u; goto out; }
L_8068BC0: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BD6u;
cyc -= 2; { u32 t = r14 + 1902; r14 = 0x8068BD7u; pc = t & ~1u; goto out; }
L_8068BD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068BD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8068BF6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003BF6u;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8068BF7u; pc = t & ~1u; goto out; }
L_8068BF6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068BF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5235(void)
{
    REGS();
    switch (pc) {
    case 0x8068BF8u: goto L_8068BF8;
    case 0x8068C28u: goto L_8068C28;
    default: goto bad;
    }
L_8068BF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068C28;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068C28;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003C28u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8068C29u; pc = t & ~1u; goto out; }
L_8068C28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5236(void)
{
    REGS();
    switch (pc) {
    case 0x8068C2Cu: goto L_8068C2C;
    case 0x8068C4Eu: goto L_8068C4E;
    case 0x8068C50u: goto L_8068C50;
    case 0x8068C58u: goto L_8068C58;
    default: goto bad;
    }
L_8068C2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8068C4E;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003C4Eu;
cyc -= 2; { u32 t = r14 + 1782; r14 = 0x8068C4Fu; pc = t & ~1u; goto out; }
L_8068C4E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068C50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806DC58u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x8068C59u; pc = t & ~1u; goto out; }
L_8068C58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068C64;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_8068C64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068C66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5237(void)
{
    REGS();
    switch (pc) {
    case 0x8068C68u: goto L_8068C68;
    case 0x8068C76u: goto L_8068C76;
    default: goto bad;
    }
L_8068C68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x8111088u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806DC76u;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x8068C77u; pc = t & ~1u; goto out; }
L_8068C76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068C78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5238(void)
{
    REGS();
    switch (pc) {
    case 0x8068C7Cu: goto L_8068C7C;
    case 0x8068C96u: goto L_8068C96;
    case 0x8068C9Au: goto L_8068C9A;
    case 0x8068CA0u: goto L_8068CA0;
    default: goto bad;
    }
L_8068C7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x8068CB4u; goto out; }
L_8068C96: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8068CA8u; goto out; }
L_8068C9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077CA0u;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8068CA1u; pc = t & ~1u; goto out; }
L_8068CA0: cyc -= 2; { pc = 0x8068CB4u; goto out; }
    pc = 0x8068CA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5239(void)
{
    REGS();
    switch (pc) {
    case 0x8068CA8u: goto L_8068CA8;
    case 0x8068CB4u: goto L_8068CB4;
    case 0x8068CBCu: goto L_8068CBC;
    case 0x8068CCAu: goto L_8068CCA;
    case 0x8068CD6u: goto L_8068CD6;
    case 0x8068CDAu: goto L_8068CDA;
    case 0x8068CE4u: goto L_8068CE4;
    default: goto bad;
    }
L_8068CA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077CB4u;
cyc -= 2; { u32 t = r14 + 1312; r14 = 0x8068CB5u; pc = t & ~1u; goto out; }
L_8068CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068CBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8068D0Cu; goto out; }
L_8068CCA: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8068CF4u; goto out; }
L_8068CD6: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8068CECu; goto out; }
L_8068CDA: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DCE4u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x8068CE5u; pc = t & ~1u; goto out; }
L_8068CE4: cyc -= 2; { pc = 0x8068CFEu; goto out; }
    pc = 0x8068CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5240(void)
{
    REGS();
    switch (pc) {
    case 0x8068CECu: goto L_8068CEC;
    case 0x8068CF2u: goto L_8068CF2;
    case 0x8068CF4u: goto L_8068CF4;
    case 0x8068CFAu: goto L_8068CFA;
    case 0x8068CFEu: goto L_8068CFE;
    case 0x8068D04u: goto L_8068D04;
    case 0x8068D0Cu: goto L_8068D0C;
    default: goto bad;
    }
L_8068CEC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067CF2u;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x8068CF3u; pc = t & ~1u; goto out; }
L_8068CF2: cyc -= 2; goto L_8068CFE;
L_8068CF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067CFAu;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x8068CFBu; pc = t & ~1u; goto out; }
L_8068CFA: cyc -= 2; r14 = 0x8077CFEu;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x8068CFFu; pc = t & ~1u; goto out; }
L_8068CFE: cyc -= 2; r0 = 0xD4u; NZ(r0);
cyc -= 2; r14 = 0x80A1D04u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x8068D05u; pc = t & ~1u; goto out; }
L_8068D04: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8068D0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5241(void)
{
    REGS();
    switch (pc) {
    case 0x8068D10u: goto L_8068D10;
    case 0x8068D34u: goto L_8068D34;
    case 0x8068D3Cu: goto L_8068D3C;
    default: goto bad;
    }
L_8068D10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068D36;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x8003D34u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8068D35u; pc = t & ~1u; goto out; }
L_8068D34: cyc -= 2; goto L_8068D3C;
L_8068D36: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003D3Cu;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8068D3Du; pc = t & ~1u; goto out; }
L_8068D3C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068D3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5242(void)
{
    REGS();
    switch (pc) {
    case 0x8068D40u: goto L_8068D40;
    case 0x8068D4Eu: goto L_8068D4E;
    case 0x8068D5Eu: goto L_8068D5E;
    default: goto bad;
    }
L_8068D40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8068D64u; goto out; }
L_8068D4E: cyc -= 2; r0 = 0x81111DCu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000D5Eu;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x8068D5Fu; pc = t & ~1u; goto out; }
L_8068D5E: cyc -= 2; { pc = 0x8068D7Au; goto out; }
    pc = 0x8068D60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5243(void)
{
    REGS();
    switch (pc) {
    case 0x8068D64u: goto L_8068D64;
    case 0x8068D74u: goto L_8068D74;
    case 0x8068D7Au: goto L_8068D7A;
    default: goto bad;
    }
L_8068D64: cyc -= 2; r0 = 0x81111D0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000D74u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x8068D75u; pc = t & ~1u; goto out; }
L_8068D74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DD7Au;
cyc -= 2; { u32 t = r14 + 2622; r14 = 0x8068D7Bu; pc = t & ~1u; goto out; }
L_8068D7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068D7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5244(void)
{
    REGS();
    switch (pc) {
    case 0x8068D80u: goto L_8068D80;
    case 0x8068D88u: goto L_8068D88;
    case 0x8068D94u: goto L_8068D94;
    default: goto bad;
    }
L_8068D80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077D88u;
cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8068D89u; pc = t & ~1u; goto out; }
L_8068D88: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003D94u;
cyc -= 2; { u32 t = r14 + 1456; r14 = 0x8068D95u; pc = t & ~1u; goto out; }
L_8068D94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068D96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5245(void)
{
    REGS();
    switch (pc) {
    case 0x8068D98u: goto L_8068D98;
    case 0x8068DB8u: goto L_8068DB8;
    case 0x8068DD2u: goto L_8068DD2;
    case 0x8068DEAu: goto L_8068DEA;
    case 0x8068DF2u: goto L_8068DF2;
    case 0x8068DFEu: goto L_8068DFE;
    default: goto bad;
    }
L_8068D98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_8068DBE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x806DDB8u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8068DB9u; pc = t & ~1u; goto out; }
L_8068DB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8068DBE;
cyc -= 2; w8(r4 + 20, r0);
L_8068DBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8068DD2;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DD2u;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x8068DD3u; pc = t & ~1u; goto out; }
L_8068DD2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068DFE;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DDEAu;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x8068DEBu; pc = t & ~1u; goto out; }
L_8068DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003DF2u;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8068DF3u; pc = t & ~1u; goto out; }
L_8068DF2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x8055DFEu;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x8068DFFu; pc = t & ~1u; goto out; }
L_8068DFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5246(void)
{
    REGS();
    switch (pc) {
    case 0x8068E00u: goto L_8068E00;
    case 0x8068E08u: goto L_8068E08;
    case 0x8068E24u: goto L_8068E24;
    case 0x8068E2Cu: goto L_8068E2C;
    default: goto bad;
    }
L_8068E00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E08u;
cyc -= 2; { u32 t = r14 + 1352; r14 = 0x8068E09u; pc = t & ~1u; goto out; }
L_8068E08: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8068E2C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DE24u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x8068E25u; pc = t & ~1u; goto out; }
L_8068E24: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E2Cu;
cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8068E2Du; pc = t & ~1u; goto out; }
L_8068E2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068E2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5247(void)
{
    REGS();
    switch (pc) {
    case 0x8068E34u: goto L_8068E34;
    case 0x8068E3Eu: goto L_8068E3E;
    case 0x8068E40u: goto L_8068E40;
    case 0x8068E4Au: goto L_8068E4A;
    case 0x8068E7Cu: goto L_8068E7C;
    case 0x8068E92u: goto L_8068E92;
    default: goto bad;
    }
L_8068E34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r14 = 0x807CE3Eu;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x8068E3Fu; pc = t & ~1u; goto out; }
L_8068E3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068E40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CE4Au;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x8068E4Bu; pc = t & ~1u; goto out; }
L_8068E4A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8068E92;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r6 = v >> 31; NZ(r6); }
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8068E7C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = 0xFFF80000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8068E7Cu;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x8068E7Du; pc = t & ~1u; goto out; }
L_8068E7C: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8068E92;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8068E92u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8068E93u; pc = t & ~1u; goto out; }
L_8068E92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068E94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5248(void)
{
    REGS();
    switch (pc) {
    case 0x8068E98u: goto L_8068E98;
    case 0x8068EA8u: goto L_8068EA8;
    case 0x8068EBAu: goto L_8068EBA;
    case 0x8068EC2u: goto L_8068EC2;
    case 0x8068ED0u: goto L_8068ED0;
    case 0x8068EE2u: goto L_8068EE2;
    case 0x8068EEAu: goto L_8068EEA;
    default: goto bad;
    }
L_8068E98: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1EA8u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8068EA9u; pc = t & ~1u; goto out; }
L_8068EA8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8068EC2;
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x806EEBAu;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x8068EBBu; pc = t & ~1u; goto out; }
L_8068EBA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EEC2u;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8068EC3u; pc = t & ~1u; goto out; }
L_8068EC2: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8068EEA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1ED0u;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x8068ED1u; pc = t & ~1u; goto out; }
L_8068ED0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8068EEA;
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x806EEE2u;
cyc -= 2; { u32 t = r14 + 1446; r14 = 0x8068EE3u; pc = t & ~1u; goto out; }
L_8068EE2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EEEAu;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8068EEBu; pc = t & ~1u; goto out; }
L_8068EEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068EECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5249(void)
{
    REGS();
    switch (pc) {
    case 0x8068EF0u: goto L_8068EF0;
    case 0x8068EF6u: goto L_8068EF6;
    case 0x8068EFCu: goto L_8068EFC;
    case 0x8068F04u: goto L_8068F04;
    case 0x8068F0Cu: goto L_8068F0C;
    default: goto bad;
    }
L_8068EF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801DEF6u;
cyc -= 2; { u32 t = r14 + 2726; r14 = 0x8068EF7u; pc = t & ~1u; goto out; }
L_8068EF6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068EFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x8067F04u;
cyc -= 2; { u32 t = r14 + 4076; r14 = 0x8068F05u; pc = t & ~1u; goto out; }
L_8068F04: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r14 = 0x801DF0Cu;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8068F0Du; pc = t & ~1u; goto out; }
L_8068F0C: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068F1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5250(void)
{
    REGS();
    switch (pc) {
    case 0x8068F20u: goto L_8068F20;
    case 0x8068F28u: goto L_8068F28;
    case 0x8068F32u: goto L_8068F32;
    case 0x8068F3Cu: goto L_8068F3C;
    case 0x8068F46u: goto L_8068F46;
    case 0x8068F48u: goto L_8068F48;
    case 0x8068F56u: goto L_8068F56;
    default: goto bad;
    }
L_8068F20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8067F28u;
cyc -= 2; { u32 t = r14 + 4040; r14 = 0x8068F29u; pc = t & ~1u; goto out; }
L_8068F28: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801DF32u;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x8068F33u; pc = t & ~1u; goto out; }
L_8068F32: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068F3E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077F3Cu;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x8068F3Du; pc = t & ~1u; goto out; }
L_8068F3C: cyc -= 2; goto L_8068F46;
L_8068F3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8077F46u;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x8068F47u; pc = t & ~1u; goto out; }
L_8068F46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068F48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x81111E4u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806DF56u;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8068F57u; pc = t & ~1u; goto out; }
L_8068F56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068F58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5251(void)
{
    REGS();
    switch (pc) {
    case 0x8068F5Cu: goto L_8068F5C;
    case 0x8068F6Cu: goto L_8068F6C;
    case 0x8068F7Au: goto L_8068F7A;
    default: goto bad;
    }
L_8068F5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r14 = 0x801DF6Cu;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8068F6Du; pc = t & ~1u; goto out; }
L_8068F6C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068F72;
cyc -= 2; r5 = 0x8u; NZ(r5);
L_8068F72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8003F7Au;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x8068F7Bu; pc = t & ~1u; goto out; }
L_8068F7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068F82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5252(void)
{
    REGS();
    switch (pc) {
    case 0x8068F84u: goto L_8068F84;
    case 0x8068FA8u: goto L_8068FA8;
    case 0x8068FB0u: goto L_8068FB0;
    default: goto bad;
    }
L_8068F84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068FAA;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003FA8u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x8068FA9u; pc = t & ~1u; goto out; }
L_8068FA8: cyc -= 2; goto L_8068FB0;
L_8068FAA: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003FB0u;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x8068FB1u; pc = t & ~1u; goto out; }
L_8068FB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5253(void)
{
    REGS();
    switch (pc) {
    case 0x8068FB4u: goto L_8068FB4;
    case 0x8068FC2u: goto L_8068FC2;
    case 0x8068FD2u: goto L_8068FD2;
    default: goto bad;
    }
L_8068FB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8068FD8u; goto out; }
L_8068FC2: cyc -= 2; r0 = 0x81112E8u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFFD2u;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8068FD3u; pc = t & ~1u; goto out; }
L_8068FD2: cyc -= 2; { pc = 0x8068FEEu; goto out; }
    pc = 0x8068FD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5254(void)
{
    REGS();
    switch (pc) {
    case 0x8068FD8u: goto L_8068FD8;
    case 0x8068FE8u: goto L_8068FE8;
    case 0x8068FEEu: goto L_8068FEE;
    default: goto bad;
    }
L_8068FD8: cyc -= 2; r0 = 0x81112D8u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFFE8u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8068FE9u; pc = t & ~1u; goto out; }
L_8068FE8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DFEEu;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x8068FEFu; pc = t & ~1u; goto out; }
L_8068FEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068FF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5255(void)
{
    REGS();
    switch (pc) {
    case 0x8068FF4u: goto L_8068FF4;
    case 0x8069002u: goto L_8069002;
    default: goto bad;
    }
L_8068FF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806900Cu; goto out; }
L_8069002: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; { pc = 0x806900Eu; goto out; }
    pc = 0x8069006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5256(void)
{
    REGS();
    switch (pc) {
    case 0x806900Cu: goto L_806900C;
    case 0x806900Eu: goto L_806900E;
    case 0x8069018u: goto L_8069018;
    default: goto bad;
    }
L_806900C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806900E: cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004018u;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x8069019u; pc = t & ~1u; goto out; }
L_8069018: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806901Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5257(void)
{
    REGS();
    switch (pc) {
    case 0x806901Cu: goto L_806901C;
    case 0x806903Cu: goto L_806903C;
    case 0x8069056u: goto L_8069056;
    default: goto bad;
    }
L_806901C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_8069042;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x806E03Cu;
cyc -= 2; { u32 t = r14 + 1952; r14 = 0x806903Du; pc = t & ~1u; goto out; }
L_806903C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8069042;
cyc -= 2; w8(r4 + 20, r0);
L_8069042: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8069056;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004056u;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x8069057u; pc = t & ~1u; goto out; }
L_8069056: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5258(void)
{
    REGS();
    switch (pc) {
    case 0x8069058u: goto L_8069058;
    case 0x8069060u: goto L_8069060;
    case 0x806907Cu: goto L_806907C;
    case 0x8069084u: goto L_8069084;
    default: goto bad;
    }
L_8069058: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004060u;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x8069061u; pc = t & ~1u; goto out; }
L_8069060: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8069084;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D07Cu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x806907Du; pc = t & ~1u; goto out; }
L_806907C: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004084u;
cyc -= 2; { u32 t = r14 + 704; r14 = 0x8069085u; pc = t & ~1u; goto out; }
L_8069084: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5259(void)
{
    REGS();
    switch (pc) {
    case 0x806908Cu: goto L_806908C;
    case 0x80690A0u: goto L_80690A0;
    case 0x80690A6u: goto L_80690A6;
    default: goto bad;
    }
L_806908C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80690A0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040A0u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x80690A1u; pc = t & ~1u; goto out; }
L_80690A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0A6u;
cyc -= 2; { u32 t = r14 + 1750; r14 = 0x80690A7u; pc = t & ~1u; goto out; }
L_80690A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80690A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5260(void)
{
    REGS();
    switch (pc) {
    case 0x80690ACu: goto L_80690AC;
    case 0x80690C2u: goto L_80690C2;
    case 0x80690C4u: goto L_80690C4;
    case 0x80690CCu: goto L_80690CC;
    default: goto bad;
    }
L_80690AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r14 = 0x807D0C2u;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x80690C3u; pc = t & ~1u; goto out; }
L_80690C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80690C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D0CCu;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x80690CDu; pc = t & ~1u; goto out; }
L_80690CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80690CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5261(void)
{
    REGS();
    switch (pc) {
    case 0x80690D0u: goto L_80690D0;
    case 0x80690DCu: goto L_80690DC;
    case 0x80690E2u: goto L_80690E2;
    default: goto bad;
    }
L_80690D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2C1Cu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80550DCu;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80690DDu; pc = t & ~1u; goto out; }
L_80690DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80690E2u;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x80690E3u; pc = t & ~1u; goto out; }
L_80690E2: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w32(r1 + 16, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80690ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5262(void)
{
    REGS();
    switch (pc) {
    case 0x80690F4u: goto L_80690F4;
    case 0x8069100u: goto L_8069100;
    case 0x8069108u: goto L_8069108;
    case 0x806911Eu: goto L_806911E;
    case 0x8069120u: goto L_8069120;
    default: goto bad;
    }
L_80690F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x31u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x805E100u;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8069101u; pc = t & ~1u; goto out; }
L_8069100: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806911E;
cyc -= 2; r14 = 0x805E108u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x8069109u; pc = t & ~1u; goto out; }
L_8069108: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806911E;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805E11Eu;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x806911Fu; pc = t & ~1u; goto out; }
L_806911E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069120: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8069128u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5263(void)
{
    REGS();
    switch (pc) {
    case 0x806912Cu: goto L_806912C;
    case 0x8069146u: goto L_8069146;
    case 0x8069152u: goto L_8069152;
    case 0x806915Eu: goto L_806915E;
    case 0x806916Au: goto L_806916A;
    default: goto bad;
    }
L_806912C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r0, 0x70u);
cyc -= 2; if (fz || fn != fv) goto L_806913A;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_806913A: cyc -= 2; CMP(r0, 0x72u);
cyc -= 2; if (fz || fn != fv) goto L_8069140;
cyc -= 2; r5 = 0x2u; NZ(r5);
L_8069140: cyc -= 2; r0 = 0x3Eu; NZ(r0);
cyc -= 2; r14 = 0x807C146u;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8069147u; pc = t & ~1u; goto out; }
L_8069146: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r14 = 0x807C152u;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8069153u; pc = t & ~1u; goto out; }
L_8069152: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069158;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_8069158: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807C15Eu;
cyc -= 2; { u32 t = r14 + 1270; r14 = 0x806915Fu; pc = t & ~1u; goto out; }
L_806915E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069164;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_8069164: cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r14 = 0x807C16Au;
cyc -= 2; { u32 t = r14 + 1258; r14 = 0x806916Bu; pc = t & ~1u; goto out; }
L_806916A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069170;
cyc -= 2; r4 = 0x4u; NZ(r4);
L_8069170: cyc -= 2; r0 = 0x81112F0u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5264(void)
{
    REGS();
    switch (pc) {
    case 0x8069188u: goto L_8069188;
    case 0x8069192u: goto L_8069192;
    case 0x806919Eu: goto L_806919E;
    case 0x80691A6u: goto L_80691A6;
    case 0x80691AAu: goto L_80691AA;
    case 0x80691B0u: goto L_80691B0;
    case 0x80691BAu: goto L_80691BA;
    default: goto bad;
    }
L_8069188: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r14 = 0x8068192u;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8069193u; pc = t & ~1u; goto out; }
L_8069192: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80691D4u; goto out; }
L_806919E: cyc -= 2; r5 = 0x2034350u;
cyc -= 2; r0 = rd8(r5 + 7);
cyc -= 2; r14 = 0x801E1A6u;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80691A7u; pc = t & ~1u; goto out; }
L_80691A6: cyc -= 2; CMP(r0, 0x62u);
cyc -= 2; if (fc && !fz) { pc = 0x80691CCu; goto out; }
L_80691AA: cyc -= 2; SUBS(r0, 0u, r6);
cyc -= 2; r14 = 0x80521B0u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x80691B1u; pc = t & ~1u; goto out; }
L_80691B0: cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A71BAu;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x80691BBu; pc = t & ~1u; goto out; }
L_80691BA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; w8(r5 + 7, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80691DEu; goto out; }
    pc = 0x80691C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5265(void)
{
    REGS();
    switch (pc) {
    case 0x80691CCu: goto L_80691CC;
    default: goto bad;
    }
L_80691CC: cyc -= 2; r0 = 0x2C1Fu;
cyc -= 2; { pc = 0x80691D6u; goto out; }
    pc = 0x80691D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5266(void)
{
    REGS();
    switch (pc) {
    case 0x80691D4u: goto L_80691D4;
    case 0x80691D6u: goto L_80691D6;
    case 0x80691DCu: goto L_80691DC;
    case 0x80691DEu: goto L_80691DE;
    default: goto bad;
    }
L_80691D4: cyc -= 2; r0 = 0x2C1Eu;
L_80691D6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80551DCu;
cyc -= 2; { u32 t = r14 + 3388; r14 = 0x80691DDu; pc = t & ~1u; goto out; }
L_80691DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80691DE: cyc -= 2; w32(r7 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80691ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5267(void)
{
    REGS();
    switch (pc) {
    case 0x80691F4u: goto L_80691F4;
    case 0x8069200u: goto L_8069200;
    case 0x8069208u: goto L_8069208;
    case 0x8069210u: goto L_8069210;
    default: goto bad;
    }
L_80691F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_8069200: cyc -= 2; if (fz) goto L_806920A;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8069208u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8069209u; pc = t & ~1u; goto out; }
L_8069208: cyc -= 2; goto L_8069210;
L_806920A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8069210u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8069211u; pc = t & ~1u; goto out; }
L_8069210: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5268(void)
{
    REGS();
    switch (pc) {
    case 0x8069214u: goto L_8069214;
    case 0x8069228u: goto L_8069228;
    case 0x806922Eu: goto L_806922E;
    default: goto bad;
    }
L_8069214: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8111398u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000228u;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x8069229u; pc = t & ~1u; goto out; }
L_8069228: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E22Eu;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x806922Fu; pc = t & ~1u; goto out; }
L_806922E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069230u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5269(void)
{
    REGS();
    switch (pc) {
    case 0x8069234u: goto L_8069234;
    case 0x806923Eu: goto L_806923E;
    case 0x806924Eu: goto L_806924E;
    case 0x8069254u: goto L_8069254;
    default: goto bad;
    }
L_8069234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x811138Cu;
cyc -= 2; r14 = 0x806F23Eu;
cyc -= 2; { u32 t = r14 + 1518; r14 = 0x806923Fu; pc = t & ~1u; goto out; }
L_806923E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069254;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800424Eu;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x806924Fu; pc = t & ~1u; goto out; }
L_806924E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077254u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x8069255u; pc = t & ~1u; goto out; }
L_8069254: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5270(void)
{
    REGS();
    switch (pc) {
    case 0x806925Cu: goto L_806925C;
    case 0x8069268u: goto L_8069268;
    case 0x8069288u: goto L_8069288;
    case 0x80692A4u: goto L_80692A4;
    default: goto bad;
    }
L_806925C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806E268u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8069269u; pc = t & ~1u; goto out; }
L_8069268: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_806928E;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806928A;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_806928E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004288u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x8069289u; pc = t & ~1u; goto out; }
L_8069288: cyc -= 2; goto L_806928E;
L_806928A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_806928E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80692A4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80692A4u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x80692A5u; pc = t & ~1u; goto out; }
L_80692A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80692A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5271(void)
{
    REGS();
    switch (pc) {
    case 0x80692A8u: goto L_80692A8;
    case 0x80692B8u: goto L_80692B8;
    case 0x80692D2u: goto L_80692D2;
    case 0x80692DAu: goto L_80692DA;
    case 0x80692F0u: goto L_80692F0;
    default: goto bad;
    }
L_80692A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80692D2;
cyc -= 2; r1 = 0x811138Cu;
cyc -= 2; r14 = 0x806F2B8u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80692B9u; pc = t & ~1u; goto out; }
L_80692B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80692F0;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D2D2u;
cyc -= 2; { u32 t = r14 + 1206; r14 = 0x80692D3u; pc = t & ~1u; goto out; }
L_80692D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D2DAu;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x80692DBu; pc = t & ~1u; goto out; }
L_80692DA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80692F0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80692F0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80692F1u; pc = t & ~1u; goto out; }
L_80692F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80692F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5272(void)
{
    REGS();
    switch (pc) {
    case 0x80692F8u: goto L_80692F8;
    case 0x8069302u: goto L_8069302;
    case 0x806930Eu: goto L_806930E;
    case 0x8069316u: goto L_8069316;
    case 0x8069320u: goto L_8069320;
    case 0x806932Au: goto L_806932A;
    case 0x8069338u: goto L_8069338;
    case 0x8069346u: goto L_8069346;
    case 0x8069352u: goto L_8069352;
    case 0x806935Au: goto L_806935A;
    case 0x8069364u: goto L_8069364;
    case 0x806936Eu: goto L_806936E;
    case 0x8069384u: goto L_8069384;
    default: goto bad;
    }
L_80692F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; r14 = 0x807C302u;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x8069303u; pc = t & ~1u; goto out; }
L_8069302: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069310;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; r14 = 0x807C30Eu;
cyc -= 2; { u32 t = r14 + 1050; r14 = 0x806930Fu; pc = t & ~1u; goto out; }
L_806930E: cyc -= 2; goto L_8069376;
L_8069310: cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; r14 = 0x807C316u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8069317u; pc = t & ~1u; goto out; }
L_8069316: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069332;
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x807C320u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x8069321u; pc = t & ~1u; goto out; }
L_8069320: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069332;
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r14 = 0x807C32Au;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x806932Bu; pc = t & ~1u; goto out; }
L_806932A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069332;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_8069376;
L_8069332: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x807C338u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x8069339u; pc = t & ~1u; goto out; }
L_8069338: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069340;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; goto L_8069376;
L_8069340: cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807C346u;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x8069347u; pc = t & ~1u; goto out; }
L_8069346: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069354;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807C352u;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x8069353u; pc = t & ~1u; goto out; }
L_8069352: cyc -= 2; goto L_8069376;
L_8069354: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x807C35Au;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x806935Bu; pc = t & ~1u; goto out; }
L_806935A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069374;
cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r14 = 0x807C364u;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x8069365u; pc = t & ~1u; goto out; }
L_8069364: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069374;
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r14 = 0x807C36Eu;
cyc -= 2; { u32 t = r14 + 742; r14 = 0x806936Fu; pc = t & ~1u; goto out; }
L_806936E: cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069376;
L_8069374: cyc -= 2; r4 = 0x5u; NZ(r4);
L_8069376: cyc -= 2; r0 = 0x81113A0u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055384u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8069385u; pc = t & ~1u; goto out; }
L_8069384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5273(void)
{
    REGS();
    switch (pc) {
    case 0x806938Cu: goto L_806938C;
    case 0x8069396u: goto L_8069396;
    case 0x80693EAu: goto L_80693EA;
    default: goto bad;
    }
L_806938C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x8000396u;
cyc -= 2; { u32 t = r14 + 2818; r14 = 0x8069397u; pc = t & ~1u; goto out; }
L_8069396: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x81113ACu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r6 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r4 + 30, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 34, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; w32(r4 + 20, r3);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x22u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80043EAu;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x80693EBu; pc = t & ~1u; goto out; }
L_80693EA: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r2 = rd8(r5 + 20);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x81113C4u;
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 20, r1);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806940Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5274(void)
{
    REGS();
    switch (pc) {
    case 0x806941Cu: goto L_806941C;
    case 0x8069426u: goto L_8069426;
    case 0x806947Au: goto L_806947A;
    default: goto bad;
    }
L_806941C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x8000426u;
cyc -= 2; { u32 t = r14 + 2674; r14 = 0x8069427u; pc = t & ~1u; goto out; }
L_8069426: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x81113D4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r6 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r4 + 30, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 34, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; w32(r4 + 20, r3);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x22u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x800447Au;
cyc -= 2; { u32 t = r14 + 504; r14 = 0x806947Bu; pc = t & ~1u; goto out; }
L_806947A: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r2 = rd8(r5 + 20);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x81113DCu;
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 20, r1);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806949Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5275(void)
{
    REGS();
    switch (pc) {
    case 0x80694ACu: goto L_80694AC;
    case 0x80694B4u: goto L_80694B4;
    default: goto bad;
    }
L_80694AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80004B4u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x80694B5u; pc = t & ~1u; goto out; }
L_80694B4: cyc -= 2; r2 = 0x81113ECu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80694CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5276(void)
{
    REGS();
    switch (pc) {
    case 0x80694D0u: goto L_80694D0;
    case 0x80694D8u: goto L_80694D8;
    default: goto bad;
    }
L_80694D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80004D8u;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x80694D9u; pc = t & ~1u; goto out; }
L_80694D8: cyc -= 2; r2 = 0x81113F8u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80694F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5277(void)
{
    REGS();
    switch (pc) {
    case 0x80694F4u: goto L_80694F4;
    case 0x80694FCu: goto L_80694FC;
    default: goto bad;
    }
L_80694F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80004FCu;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x80694FDu; pc = t & ~1u; goto out; }
L_80694FC: cyc -= 2; r2 = 0x8111404u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5278(void)
{
    REGS();
    switch (pc) {
    case 0x8069518u: goto L_8069518;
    case 0x8069520u: goto L_8069520;
    default: goto bad;
    }
L_8069518: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000520u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8069521u; pc = t & ~1u; goto out; }
L_8069520: cyc -= 2; r2 = 0x8111408u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5279(void)
{
    REGS();
    switch (pc) {
    case 0x806953Cu: goto L_806953C;
    case 0x8069558u: goto L_8069558;
    case 0x806956Eu: goto L_806956E;
    case 0x8069578u: goto L_8069578;
    case 0x8069582u: goto L_8069582;
    case 0x8069588u: goto L_8069588;
    default: goto bad;
    }
L_806953C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8069552;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8069554;
L_8069552: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8069554: cyc -= 2; w32(r2 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069558: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, 0xFu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F56Eu;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x806956Fu; pc = t & ~1u; goto out; }
L_806956E: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F578u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8069579u; pc = t & ~1u; goto out; }
L_8069578: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F582u;
cyc -= 2; { u32 t = r14 + 1094; r14 = 0x8069583u; pc = t & ~1u; goto out; }
L_8069582: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F588u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8069589u; pc = t & ~1u; goto out; }
L_8069588: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806958Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5280(void)
{
    REGS();
    switch (pc) {
    case 0x806958Cu: goto L_806958C;
    case 0x80695A0u: goto L_80695A0;
    case 0x80695A6u: goto L_80695A6;
    case 0x80695ACu: goto L_80695AC;
    default: goto bad;
    }
L_806958C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81114D8u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005A0u;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x80695A1u; pc = t & ~1u; goto out; }
L_80695A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5A6u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x80695A7u; pc = t & ~1u; goto out; }
L_80695A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80695ACu;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x80695ADu; pc = t & ~1u; goto out; }
L_80695AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80695AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5281(void)
{
    REGS();
    switch (pc) {
    case 0x80695B4u: goto L_80695B4;
    case 0x80695BCu: goto L_80695BC;
    case 0x80695C6u: goto L_80695C6;
    case 0x806961Eu: goto L_806961E;
    case 0x806962Cu: goto L_806962C;
    case 0x8069634u: goto L_8069634;
    case 0x8069642u: goto L_8069642;
    case 0x806965Au: goto L_806965A;
    case 0x806966Eu: goto L_806966E;
    case 0x80696A0u: goto L_80696A0;
    default: goto bad;
    }
L_80695B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80695BCu;
cyc -= 2; { u32 t = r14 + 944; r14 = 0x80695BDu; pc = t & ~1u; goto out; }
L_80695BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80696A0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805A5C6u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x80695C7u; pc = t & ~1u; goto out; }
L_80695C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80695D4;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r4 = ldrsh(r5 + r2);
cyc -= 2; goto L_80695D8;
L_80695D4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80695D8: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80695E2;
cyc -= 2; ADDS(r3, r0, 0x0u);
L_80695E2: cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Eu);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801E61Eu;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x806961Fu; pc = t & ~1u; goto out; }
L_806961E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D62Cu;
cyc -= 2; { u32 t = r14 + 2044; r14 = 0x806962Du; pc = t & ~1u; goto out; }
L_806962C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003634u;
cyc -= 2; { u32 t = r14 + 3344; r14 = 0x8069635u; pc = t & ~1u; goto out; }
L_8069634: cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8069642;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D642u;
cyc -= 2; { u32 t = r14 + 306; r14 = 0x8069643u; pc = t & ~1u; goto out; }
L_8069642: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069662;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069662;
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r14 = 0x807B65Au;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x806965Bu; pc = t & ~1u; goto out; }
L_806965A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8069662;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
L_8069662: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80696A0;
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; r14 = 0x807B66Eu;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x806966Fu; pc = t & ~1u; goto out; }
L_806966E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80696A0;
cyc -= 2; r0 = 0x4072u;
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r1 = ldrsh(r5 + r6);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF6A0u;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x80696A1u; pc = t & ~1u; goto out; }
L_80696A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80696A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5282(void)
{
    REGS();
    switch (pc) {
    case 0x80696B0u: goto L_80696B0;
    case 0x80696B8u: goto L_80696B8;
    case 0x80696BEu: goto L_80696BE;
    case 0x80696C2u: goto L_80696C2;
    case 0x80696CEu: goto L_80696CE;
    case 0x80696D4u: goto L_80696D4;
    default: goto bad;
    }
L_80696B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036B8u;
cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80696B9u; pc = t & ~1u; goto out; }
L_80696B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80696BEu;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x80696BFu; pc = t & ~1u; goto out; }
L_80696BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80696F0u; goto out; }
L_80696C2: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80696DCu; goto out; }
L_80696CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80696D4u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x80696D5u; pc = t & ~1u; goto out; }
L_80696D4: cyc -= 2; { pc = 0x80696EAu; goto out; }
    pc = 0x80696D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5283(void)
{
    REGS();
    switch (pc) {
    case 0x80696DCu: goto L_80696DC;
    case 0x80696E2u: goto L_80696E2;
    case 0x80696EAu: goto L_80696EA;
    case 0x80696F0u: goto L_80696F0;
    case 0x8069704u: goto L_8069704;
    case 0x8069710u: goto L_8069710;
    case 0x8069722u: goto L_8069722;
    default: goto bad;
    }
L_80696DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6E2u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x80696E3u; pc = t & ~1u; goto out; }
L_80696E2: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80696EAu;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x80696EBu; pc = t & ~1u; goto out; }
L_80696EA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8069722;
L_80696F0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069722;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000704u;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x8069705u; pc = t & ~1u; goto out; }
L_8069704: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x8000710u;
cyc -= 2; { u32 t = r14 + 1928; r14 = 0x8069711u; pc = t & ~1u; goto out; }
L_8069710: cyc -= 2; r2 = 0x81114F8u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8069722u;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x8069723u; pc = t & ~1u; goto out; }
L_8069722: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069724u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5284(void)
{
    REGS();
    switch (pc) {
    case 0x8069728u: goto L_8069728;
    case 0x8069732u: goto L_8069732;
    case 0x8069752u: goto L_8069752;
    case 0x8069766u: goto L_8069766;
    default: goto bad;
    }
L_8069728: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x8003732u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x8069733u; pc = t & ~1u; goto out; }
L_8069732: cyc -= 2; r2 = 0x8111500u;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Bu);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8069752u;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x8069753u; pc = t & ~1u; goto out; }
L_8069752: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8069766;
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003766u;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x8069767u; pc = t & ~1u; goto out; }
L_8069766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5285(void)
{
    REGS();
    switch (pc) {
    case 0x8069770u: goto L_8069770;
    case 0x8069780u: goto L_8069780;
    case 0x806979Eu: goto L_806979E;
    case 0x80697ACu: goto L_80697AC;
    case 0x80697BEu: goto L_80697BE;
    default: goto bad;
    }
L_8069770: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Bu);
cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; w8(r5 + 0, r7);
cyc -= 2; r14 = 0x8069780u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x8069781u; pc = t & ~1u; goto out; }
L_8069780: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x58u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (!fc || fz) goto L_806979A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80697BE;
cyc -= 2; w8(r5 + 0, r7);
L_806979A: cyc -= 2; r14 = 0x800079Eu;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x806979Fu; pc = t & ~1u; goto out; }
L_806979E: cyc -= 2; r1 = 0x1FFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80697AC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80697ACu;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x80697ADu; pc = t & ~1u; goto out; }
L_80697AC: cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fz) goto L_80697BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037BEu;
cyc -= 2; { u32 t = r14 + 2950; r14 = 0x80697BFu; pc = t & ~1u; goto out; }
L_80697BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80697C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5286(void)
{
    REGS();
    switch (pc) {
    case 0x80697C4u: goto L_80697C4;
    case 0x80697CCu: goto L_80697CC;
    case 0x80697E2u: goto L_80697E2;
    case 0x80697E8u: goto L_80697E8;
    case 0x8069840u: goto L_8069840;
    case 0x8069846u: goto L_8069846;
    case 0x806984Eu: goto L_806984E;
    case 0x806985Eu: goto L_806985E;
    default: goto bad;
    }
L_80697C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80697CCu;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x80697CDu; pc = t & ~1u; goto out; }
L_80697CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069848;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069848;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037E2u;
cyc -= 2; { u32 t = r14 + 2926; r14 = 0x80697E3u; pc = t & ~1u; goto out; }
L_80697E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD7E8u;
cyc -= 2; { u32 t = r14 + 3328; r14 = 0x80697E9u; pc = t & ~1u; goto out; }
L_80697E8: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn == fv) goto L_8069802;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; goto L_8069814;
L_8069802: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) goto L_8069814;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8069814: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn == fv) goto L_806982A;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; goto L_806983A;
L_806982A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) goto L_806983A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = 0xE0u; NZ(r1);
L_806983A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003840u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8069841u; pc = t & ~1u; goto out; }
L_8069840: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8069846u;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x8069847u; pc = t & ~1u; goto out; }
L_8069846: cyc -= 2; goto L_8069866;
L_8069848: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806984Eu;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x806984Fu; pc = t & ~1u; goto out; }
L_806984E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069856;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8069858;
L_8069856: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8069858: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x800085Eu;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x806985Fu; pc = t & ~1u; goto out; }
L_806985E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
L_8069866: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5287(void)
{
    REGS();
    switch (pc) {
    case 0x8069868u: goto L_8069868;
    case 0x8069870u: goto L_8069870;
    case 0x8069876u: goto L_8069876;
    case 0x8069890u: goto L_8069890;
    case 0x8069896u: goto L_8069896;
    case 0x80698AAu: goto L_80698AA;
    default: goto bad;
    }
L_8069868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003870u;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x8069871u; pc = t & ~1u; goto out; }
L_8069870: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8069876u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x8069877u; pc = t & ~1u; goto out; }
L_8069876: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806987E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80698A4;
L_806987E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069892;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8068890u;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x8069891u; pc = t & ~1u; goto out; }
L_8069890: cyc -= 2; goto L_80698B2;
L_8069892: cyc -= 2; r14 = 0x8000896u;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x8069897u; pc = t & ~1u; goto out; }
L_8069896: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x2Fu);
cyc -= 2; if (fc && !fz) goto L_80698A2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_80698A4;
L_80698A2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80698A4: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80008AAu;
cyc -= 2; { u32 t = r14 + 1518; r14 = 0x80698ABu; pc = t & ~1u; goto out; }
L_80698AA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
L_80698B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80698B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5288(void)
{
    REGS();
    switch (pc) {
    case 0x80698B4u: goto L_80698B4;
    case 0x80698BCu: goto L_80698BC;
    default: goto bad;
    }
L_80698B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C8BCu;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x80698BDu; pc = t & ~1u; goto out; }
L_80698BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80698BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5289(void)
{
    REGS();
    switch (pc) {
    case 0x80698C0u: goto L_80698C0;
    case 0x80698C8u: goto L_80698C8;
    case 0x80698D8u: goto L_80698D8;
    case 0x80698DEu: goto L_80698DE;
    case 0x80698FEu: goto L_80698FE;
    case 0x8069910u: goto L_8069910;
    case 0x8069916u: goto L_8069916;
    case 0x8069926u: goto L_8069926;
    case 0x806992Cu: goto L_806992C;
    case 0x8069932u: goto L_8069932;
    case 0x8069938u: goto L_8069938;
    default: goto bad;
    }
L_80698C0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806D8C8u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x80698C9u; pc = t & ~1u; goto out; }
L_80698C8: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Bu);
cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; w8(r5 + 0, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80698D8u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x80698D9u; pc = t & ~1u; goto out; }
L_80698D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038DEu;
cyc -= 2; { u32 t = r14 + 2674; r14 = 0x80698DFu; pc = t & ~1u; goto out; }
L_80698DE: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x58u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (!fc || fz) goto L_80698F8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069938;
cyc -= 2; w8(r5 + 0, r7);
L_80698F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80698FEu;
cyc -= 2; { u32 t = r14 + 314; r14 = 0x80698FFu; pc = t & ~1u; goto out; }
L_80698FE: cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fz) goto L_8069910;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003910u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8069911u; pc = t & ~1u; goto out; }
L_8069910: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r14 = 0x807B916u;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x8069917u; pc = t & ~1u; goto out; }
L_8069916: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8069938;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; r14 = 0x8003926u;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8069927u; pc = t & ~1u; goto out; }
L_8069926: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807792Cu;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x806992Du; pc = t & ~1u; goto out; }
L_806992C: cyc -= 2; r0 = 0xD1u; NZ(r0);
cyc -= 2; r14 = 0x8003932u;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x8069933u; pc = t & ~1u; goto out; }
L_8069932: cyc -= 2; r0 = 0xCDu; NZ(r0);
cyc -= 2; r14 = 0x8003938u;
cyc -= 2; { u32 t = r14 + 3048; r14 = 0x8069939u; pc = t & ~1u; goto out; }
L_8069938: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806993Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5290(void)
{
    REGS();
    switch (pc) {
    case 0x806993Cu: goto L_806993C;
    case 0x8069944u: goto L_8069944;
    case 0x806994Eu: goto L_806994E;
    case 0x806995Cu: goto L_806995C;
    case 0x8069962u: goto L_8069962;
    case 0x8069964u: goto L_8069964;
    default: goto bad;
    }
L_806993C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E944u;
cyc -= 2; { u32 t = r14 + 580; r14 = 0x8069945u; pc = t & ~1u; goto out; }
L_8069944: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806995A;
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r14 = 0x807B94Eu;
cyc -= 2; { u32 t = r14 + 2906; r14 = 0x806994Fu; pc = t & ~1u; goto out; }
L_806994E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8069956;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; goto L_8069958;
L_8069956: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8069958: cyc -= 2; w8(r4 + 12, r0);
L_806995A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806995C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003962u;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x8069963u; pc = t & ~1u; goto out; }
L_8069962: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069964: cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806996Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5291(void)
{
    REGS();
    switch (pc) {
    case 0x806996Cu: goto L_806996C;
    case 0x8069982u: goto L_8069982;
    case 0x8069986u: goto L_8069986;
    default: goto bad;
    }
L_806996C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x81114A8u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E982u;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x8069983u; pc = t & ~1u; goto out; }
L_8069982: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80699A4u; goto out; }
L_8069986: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x8111580u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80699A6u; goto out; }
    pc = 0x806999Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5292(void)
{
    REGS();
    switch (pc) {
    case 0x80699A4u: goto L_80699A4;
    case 0x80699A6u: goto L_80699A6;
    case 0x80699A8u: goto L_80699A8;
    case 0x80699CCu: goto L_80699CC;
    case 0x80699D6u: goto L_80699D6;
    case 0x80699E0u: goto L_80699E0;
    case 0x80699E6u: goto L_80699E6;
    default: goto bad;
    }
L_80699A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80699A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80699A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80699C2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r2, r0);
L_80699C2: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806E9CCu;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x80699CDu; pc = t & ~1u; goto out; }
L_80699CC: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806E9D6u;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x80699D7u; pc = t & ~1u; goto out; }
L_80699D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E9E0u;
cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80699E1u; pc = t & ~1u; goto out; }
L_80699E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F9E6u;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x80699E7u; pc = t & ~1u; goto out; }
L_80699E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80699E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5293(void)
{
    REGS();
    switch (pc) {
    case 0x80699E8u: goto L_80699E8;
    case 0x80699F2u: goto L_80699F2;
    case 0x8069A08u: goto L_8069A08;
    default: goto bad;
    }
L_80699E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r14 = 0x806E9F2u;
cyc -= 2; { u32 t = r14 + 1522; r14 = 0x80699F3u; pc = t & ~1u; goto out; }
L_80699F2: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8069A08;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A08u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x8069A09u; pc = t & ~1u; goto out; }
L_8069A08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5294(void)
{
    REGS();
    switch (pc) {
    case 0x8069A0Cu: goto L_8069A0C;
    case 0x8069A1Cu: goto L_8069A1C;
    case 0x8069A30u: goto L_8069A30;
    default: goto bad;
    }
L_8069A0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8069A24;
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; r14 = 0x807BA1Cu;
cyc -= 2; { u32 t = r14 + 3032; r14 = 0x8069A1Du; pc = t & ~1u; goto out; }
L_8069A1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069A24;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8069A30;
L_8069A24: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x14u; NZ(r2);
cyc -= 2; r3 = 0x14u; NZ(r3);
cyc -= 2; r14 = 0x8003A30u;
cyc -= 2; { u32 t = r14 + 2056; r14 = 0x8069A31u; pc = t & ~1u; goto out; }
L_8069A30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069A32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5295(void)
{
    REGS();
    switch (pc) {
    case 0x8069A38u: goto L_8069A38;
    default: goto bad;
    }
L_8069A38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069A4C;
cyc -= 2; r1 = 0x24u; NZ(r1);
L_8069A4C: cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8069A56;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8069A5C;
L_8069A56: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Bu);
cyc -= 2; w8(r0 + 0, r1);
L_8069A5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069A5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5296(void)
{
    REGS();
    switch (pc) {
    case 0x8069A64u: goto L_8069A64;
    case 0x8069A7Eu: goto L_8069A7E;
    case 0x8069A82u: goto L_8069A82;
    case 0x8069A88u: goto L_8069A88;
    default: goto bad;
    }
L_8069A64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x8069A9Cu; goto out; }
L_8069A7E: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8069A90u; goto out; }
L_8069A82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077A88u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8069A89u; pc = t & ~1u; goto out; }
L_8069A88: cyc -= 2; { pc = 0x8069A9Cu; goto out; }
    pc = 0x8069A8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5297(void)
{
    REGS();
    switch (pc) {
    case 0x8069A90u: goto L_8069A90;
    case 0x8069A9Cu: goto L_8069A9C;
    case 0x8069AA4u: goto L_8069AA4;
    case 0x8069AB2u: goto L_8069AB2;
    case 0x8069ABEu: goto L_8069ABE;
    case 0x8069AC2u: goto L_8069AC2;
    case 0x8069ACCu: goto L_8069ACC;
    default: goto bad;
    }
L_8069A90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077A9Cu;
cyc -= 2; { u32 t = r14 + 1848; r14 = 0x8069A9Du; pc = t & ~1u; goto out; }
L_8069A9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069AA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8069AFAu; goto out; }
L_8069AB2: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8069ADCu; goto out; }
L_8069ABE: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8069AD4u; goto out; }
L_8069AC2: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EACCu;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x8069ACDu; pc = t & ~1u; goto out; }
L_8069ACC: cyc -= 2; { pc = 0x8069AF2u; goto out; }
    pc = 0x8069ACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5298(void)
{
    REGS();
    switch (pc) {
    case 0x8069AD4u: goto L_8069AD4;
    case 0x8069ADAu: goto L_8069ADA;
    case 0x8069ADCu: goto L_8069ADC;
    case 0x8069AE2u: goto L_8069AE2;
    case 0x8069AE8u: goto L_8069AE8;
    case 0x8069AEEu: goto L_8069AEE;
    case 0x8069AF2u: goto L_8069AF2;
    case 0x8069AFAu: goto L_8069AFA;
    case 0x8069AFCu: goto L_8069AFC;
    case 0x8069B16u: goto L_8069B16;
    default: goto bad;
    }
L_8069AD4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8069ADAu;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x8069ADBu; pc = t & ~1u; goto out; }
L_8069ADA: cyc -= 2; goto L_8069AF2;
L_8069ADC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8068AE2u;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8069AE3u; pc = t & ~1u; goto out; }
L_8069AE2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8069AE8u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8069AE9u; pc = t & ~1u; goto out; }
L_8069AE8: cyc -= 2; r0 = 0xD1u; NZ(r0);
cyc -= 2; r14 = 0x80A1AEEu;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8069AEFu; pc = t & ~1u; goto out; }
L_8069AEE: cyc -= 2; r14 = 0x8078AF2u;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x8069AF3u; pc = t & ~1u; goto out; }
L_8069AF2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8069AFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8069AFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 11);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; r2 = rd8(r2 + 8);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r3 = 0x8111584u;
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806EB16u;
cyc -= 2; { u32 t = r14 + 214; r14 = 0x8069B17u; pc = t & ~1u; goto out; }
L_8069B16: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069B18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5299(void)
{
    REGS();
    switch (pc) {
    case 0x8069B20u: goto L_8069B20;
    case 0x8069B30u: goto L_8069B30;
    case 0x8069B38u: goto L_8069B38;
    case 0x8069B3Cu: goto L_8069B3C;
    case 0x8069B44u: goto L_8069B44;
    case 0x8069B70u: goto L_8069B70;
    default: goto bad;
    }
L_8069B20: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8069B7Cu; goto out; }
L_8069B30: cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; r14 = 0x807BB38u;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8069B39u; pc = t & ~1u; goto out; }
L_8069B38: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8069B9Cu; goto out; }
L_8069B3C: cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; r14 = 0x807BB44u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8069B45u; pc = t & ~1u; goto out; }
L_8069B44: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807AB70u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x8069B71u; pc = t & ~1u; goto out; }
L_8069B70: cyc -= 2; { pc = 0x8069B9Cu; goto out; }
    pc = 0x8069B72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5300(void)
{
    REGS();
    switch (pc) {
    case 0x8069B7Cu: goto L_8069B7C;
    case 0x8069B84u: goto L_8069B84;
    case 0x8069B90u: goto L_8069B90;
    case 0x8069B9Cu: goto L_8069B9C;
    case 0x8069BB4u: goto L_8069BB4;
    default: goto bad;
    }
L_8069B7C: cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; r14 = 0x807BB84u;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x8069B85u; pc = t & ~1u; goto out; }
L_8069B84: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069B9C;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; r14 = 0x807BB90u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x8069B91u; pc = t & ~1u; goto out; }
L_8069B90: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069B9C;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; r14 = 0x807BB9Cu;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x8069B9Du; pc = t & ~1u; goto out; }
L_8069B9C: cyc -= 2; r2 = 0x81116C4u;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055BB4u;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x8069BB5u; pc = t & ~1u; goto out; }
L_8069BB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5301(void)
{
    REGS();
    switch (pc) {
    case 0x8069BC0u: goto L_8069BC0;
    case 0x8069BDAu: goto L_8069BDA;
    case 0x8069BE4u: goto L_8069BE4;
    case 0x8069BEEu: goto L_8069BEE;
    case 0x8069C04u: goto L_8069C04;
    default: goto bad;
    }
L_8069BC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069BF6;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807BBDAu;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8069BDBu; pc = t & ~1u; goto out; }
L_8069BDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069BF6;
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BBE4u;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x8069BE5u; pc = t & ~1u; goto out; }
L_8069BE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069BF6;
cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; r14 = 0x807BBEEu;
cyc -= 2; { u32 t = r14 + 2566; r14 = 0x8069BEFu; pc = t & ~1u; goto out; }
L_8069BEE: cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069BF6;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_8069BF6: cyc -= 2; r0 = 0x8111728u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055C04u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x8069C05u; pc = t & ~1u; goto out; }
L_8069C04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069C06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5302(void)
{
    REGS();
    switch (pc) {
    case 0x8069C10u: goto L_8069C10;
    case 0x8069C20u: goto L_8069C20;
    case 0x8069C40u: goto L_8069C40;
    case 0x8069C48u: goto L_8069C48;
    case 0x8069C50u: goto L_8069C50;
    default: goto bad;
    }
L_8069C10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069C4A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8068C20u;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8069C21u; pc = t & ~1u; goto out; }
L_8069C20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069C50;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DC40u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x8069C41u; pc = t & ~1u; goto out; }
L_8069C40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x23u; NZ(r1);
cyc -= 2; r14 = 0x8003C48u;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8069C49u; pc = t & ~1u; goto out; }
L_8069C48: cyc -= 2; goto L_8069C50;
L_8069C4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C50u;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x8069C51u; pc = t & ~1u; goto out; }
L_8069C50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069C52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5303(void)
{
    REGS();
    switch (pc) {
    case 0x8069C54u: goto L_8069C54;
    case 0x8069C68u: goto L_8069C68;
    case 0x8069C6Eu: goto L_8069C6E;
    default: goto bad;
    }
L_8069C54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8111924u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C68u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x8069C69u; pc = t & ~1u; goto out; }
L_8069C68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DC6Eu;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x8069C6Fu; pc = t & ~1u; goto out; }
L_8069C6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069C70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5304(void)
{
    REGS();
    switch (pc) {
    case 0x8069C74u: goto L_8069C74;
    case 0x8069C88u: goto L_8069C88;
    case 0x8069C98u: goto L_8069C98;
    case 0x8069C9Eu: goto L_8069C9E;
    case 0x8069CA6u: goto L_8069CA6;
    default: goto bad;
    }
L_8069C74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x8111914u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069C82;
cyc -= 2; r1 = 0x8111904u;
L_8069C82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC88u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x8069C89u; pc = t & ~1u; goto out; }
L_8069C88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069CA6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DC98u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8069C99u; pc = t & ~1u; goto out; }
L_8069C98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC9Eu;
cyc -= 2; { u32 t = r14 + 2774; r14 = 0x8069C9Fu; pc = t & ~1u; goto out; }
L_8069C9E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003CA6u;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x8069CA7u; pc = t & ~1u; goto out; }
L_8069CA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069CA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5305(void)
{
    REGS();
    switch (pc) {
    case 0x8069CB0u: goto L_8069CB0;
    case 0x8069CBAu: goto L_8069CBA;
    case 0x8069CDAu: goto L_8069CDA;
    case 0x8069CE2u: goto L_8069CE2;
    default: goto bad;
    }
L_8069CB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CCBAu;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8069CBBu; pc = t & ~1u; goto out; }
L_8069CBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069CE2;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069CDA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8069CDAu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8069CDBu; pc = t & ~1u; goto out; }
L_8069CDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003CE2u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8069CE3u; pc = t & ~1u; goto out; }
L_8069CE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5306(void)
{
    REGS();
    switch (pc) {
    case 0x8069CE8u: goto L_8069CE8;
    case 0x8069CF6u: goto L_8069CF6;
    case 0x8069D04u: goto L_8069D04;
    case 0x8069D08u: goto L_8069D08;
    default: goto bad;
    }
L_8069CE8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x2Fu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1CF6u;
cyc -= 2; { u32 t = r14 + 1158; r14 = 0x8069CF7u; pc = t & ~1u; goto out; }
L_8069CF6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8069D2A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ED04u;
cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8069D05u; pc = t & ~1u; goto out; }
L_8069D04: cyc -= 2; r14 = 0x8000D08u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8069D09u; pc = t & ~1u; goto out; }
L_8069D08: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x811192Cu;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x62u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
L_8069D2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069D2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5307(void)
{
    REGS();
    switch (pc) {
    case 0x8069D30u: goto L_8069D30;
    case 0x8069D78u: goto L_8069D78;
    case 0x8069D86u: goto L_8069D86;
    case 0x8069D90u: goto L_8069D90;
    case 0x8069D9Cu: goto L_8069D9C;
    case 0x8069DAAu: goto L_8069DAA;
    case 0x8069DB4u: goto L_8069DB4;
    case 0x8069DBEu: goto L_8069DBE;
    case 0x8069DC4u: goto L_8069DC4;
    default: goto bad;
    }
L_8069D30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r9 = r1;
cyc -= 2; r2 = r9;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r9 = r2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r8_ = r2;
cyc -= 2; r6 = 0x7u; NZ(r6);
cyc -= 2; r6 &= r1; NZ(r6);
cyc -= 2; r4 = rd8(r5 + 20);
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
cyc -= 2; r1 = 0x8111934u;
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806ED78u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x8069D79u; pc = t & ~1u; goto out; }
L_8069D78: cyc -= 2; r0 = 0x8111954u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806ED86u;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x8069D87u; pc = t & ~1u; goto out; }
L_8069D86: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x806ED90u;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8069D91u; pc = t & ~1u; goto out; }
L_8069D90: cyc -= 2; ADDS(r6, r6, 0x1Cu);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806ED9Cu;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8069D9Du; pc = t & ~1u; goto out; }
L_8069D9C: cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; r9 = r9 + r0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x806EDAAu;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x8069DABu; pc = t & ~1u; goto out; }
L_8069DAA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EDB4u;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x8069DB5u; pc = t & ~1u; goto out; }
L_8069DB4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x806EDBEu;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8069DBFu; pc = t & ~1u; goto out; }
L_8069DBE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EDC4u;
cyc -= 2; { u32 t = r14 + 3208; r14 = 0x8069DC5u; pc = t & ~1u; goto out; }
L_8069DC4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069DCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5308(void)
{
    REGS();
    switch (pc) {
    case 0x8069DD4u: goto L_8069DD4;
    case 0x8069DE4u: goto L_8069DE4;
    default: goto bad;
    }
L_8069DD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81119B0u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DE4u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x8069DE5u; pc = t & ~1u; goto out; }
L_8069DE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069DE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5309(void)
{
    REGS();
    switch (pc) {
    case 0x8069DECu: goto L_8069DEC;
    case 0x8069E00u: goto L_8069E00;
    case 0x8069E08u: goto L_8069E08;
    case 0x8069E0Eu: goto L_8069E0E;
    case 0x8069E14u: goto L_8069E14;
    case 0x8069E1Au: goto L_8069E1A;
    case 0x8069E38u: goto L_8069E38;
    case 0x8069E48u: goto L_8069E48;
    default: goto bad;
    }
L_8069DEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81119C8u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000E00u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x8069E01u; pc = t & ~1u; goto out; }
L_8069E00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CE08u;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x8069E09u; pc = t & ~1u; goto out; }
L_8069E08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CE0Eu;
cyc -= 2; { u32 t = r14 + 2554; r14 = 0x8069E0Fu; pc = t & ~1u; goto out; }
L_8069E0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E14u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8069E15u; pc = t & ~1u; goto out; }
L_8069E14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DE1Au;
cyc -= 2; { u32 t = r14 + 2462; r14 = 0x8069E1Bu; pc = t & ~1u; goto out; }
L_8069E1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_8069E48;
cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8069E38;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r14 = 0x80A1E38u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8069E39u; pc = t & ~1u; goto out; }
L_8069E38: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8069E48;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x219u;
cyc -= 2; r14 = 0x80A1E48u;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x8069E49u; pc = t & ~1u; goto out; }
L_8069E48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5310(void)
{
    REGS();
    switch (pc) {
    case 0x8069E54u: goto L_8069E54;
    case 0x8069E64u: goto L_8069E64;
    case 0x8069E68u: goto L_8069E68;
    case 0x8069E6Eu: goto L_8069E6E;
    case 0x8069E76u: goto L_8069E76;
    case 0x8069E84u: goto L_8069E84;
    default: goto bad;
    }
L_8069E54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
L_8069E64: cyc -= 2; r14 = 0x805CE68u;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x8069E69u; pc = t & ~1u; goto out; }
L_8069E68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8069E6Eu;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8069E6Fu; pc = t & ~1u; goto out; }
L_8069E6E: cyc -= 2; r1 = 0x8012F88u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CE76u;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8069E77u; pc = t & ~1u; goto out; }
L_8069E76: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CE84u;
cyc -= 2; { u32 t = r14 + 2356; r14 = 0x8069E85u; pc = t & ~1u; goto out; }
L_8069E84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069E86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5311(void)
{
    REGS();
    switch (pc) {
    case 0x8069E8Cu: goto L_8069E8C;
    case 0x8069EB6u: goto L_8069EB6;
    case 0x8069ED2u: goto L_8069ED2;
    default: goto bad;
    }
L_8069E8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069E9C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8069EB8;
cyc -= 2; goto L_8069ED2;
L_8069E9C: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069ED2;
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003EB6u;
cyc -= 2; { u32 t = r14 + 1090; r14 = 0x8069EB7u; pc = t & ~1u; goto out; }
L_8069EB6: cyc -= 2; goto L_8069ED2;
L_8069EB8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069ED2;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8069ED2u;
cyc -= 2; { u32 t = r14 + 1370; r14 = 0x8069ED3u; pc = t & ~1u; goto out; }
L_8069ED2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069ED4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5312(void)
{
    REGS();
    switch (pc) {
    case 0x8069ED4u: goto L_8069ED4;
    case 0x8069F1Cu: goto L_8069F1C;
    case 0x8069F22u: goto L_8069F22;
    case 0x8069F46u: goto L_8069F46;
    default: goto bad;
    }
L_8069ED4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8069F02;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8069EE8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069EEE;
cyc -= 2; goto L_8069F46;
L_8069EE8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8069F24;
cyc -= 2; goto L_8069F46;
L_8069EEE: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069F46;
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; goto L_8069F46;
L_8069F02: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069F46;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003F1Cu;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x8069F1Du; pc = t & ~1u; goto out; }
L_8069F1C: cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x807BF22u;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8069F23u; pc = t & ~1u; goto out; }
L_8069F22: cyc -= 2; goto L_8069F46;
L_8069F24: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069F46;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003F46u;
cyc -= 2; { u32 t = r14 + 946; r14 = 0x8069F47u; pc = t & ~1u; goto out; }
L_8069F46: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069F48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5313(void)
{
    REGS();
    switch (pc) {
    case 0x8069F48u: goto L_8069F48;
    case 0x8069F8Cu: goto L_8069F8C;
    case 0x8069F9Eu: goto L_8069F9E;
    case 0x8069FA6u: goto L_8069FA6;
    case 0x8069FC0u: goto L_8069FC0;
    case 0x8069FC8u: goto L_8069FC8;
    default: goto bad;
    }
L_8069F48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 13);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8069F5C;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_8069FA8;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8069FC8;
L_8069F5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069FC8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8069F8E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003F8Cu;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x8069F8Du; pc = t & ~1u; goto out; }
L_8069F8C: cyc -= 2; goto L_8069FC8;
L_8069F8E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF9Eu;
cyc -= 2; { u32 t = r14 + 2150; r14 = 0x8069F9Fu; pc = t & ~1u; goto out; }
L_8069F9E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FA6u;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x8069FA7u; pc = t & ~1u; goto out; }
L_8069FA6: cyc -= 2; goto L_8069FC8;
L_8069FA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8069FC8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DFC0u;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8069FC1u; pc = t & ~1u; goto out; }
L_8069FC0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FC8u;
cyc -= 2; { u32 t = r14 + 816; r14 = 0x8069FC9u; pc = t & ~1u; goto out; }
L_8069FC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8069FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5314(void)
{
    REGS();
    switch (pc) {
    case 0x8069FCCu: goto L_8069FCC;
    case 0x8069FE2u: goto L_8069FE2;
    case 0x8069FFAu: goto L_8069FFA;
    case 0x806A00Cu: goto L_806A00C;
    case 0x806A026u: goto L_806A026;
    case 0x806A02Cu: goto L_806A02C;
    default: goto bad;
    }
L_8069FCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8069FE4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x8003FE2u;
cyc -= 2; { u32 t = r14 + 790; r14 = 0x8069FE3u; pc = t & ~1u; goto out; }
L_8069FE2: cyc -= 2; goto L_806A02C;
L_8069FE4: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_806A00C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807FFFAu;
cyc -= 2; { u32 t = r14 + 842; r14 = 0x8069FFBu; pc = t & ~1u; goto out; }
L_8069FFA: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r0 = 0x11Bu;
cyc -= 2; r14 = 0x80A200Cu;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x806A00Du; pc = t & ~1u; goto out; }
L_806A00C: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A02C;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8004026u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x806A027u; pc = t & ~1u; goto out; }
L_806A026: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806A02Cu;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x806A02Du; pc = t & ~1u; goto out; }
L_806A02C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5315(void)
{
    REGS();
    switch (pc) {
    case 0x806A038u: goto L_806A038;
    default: goto bad;
    }
L_806A038: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806A03Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5316(void)
{
    REGS();
    switch (pc) {
    case 0x806A03Cu: goto L_806A03C;
    case 0x806A044u: goto L_806A044;
    case 0x806A056u: goto L_806A056;
    case 0x806A062u: goto L_806A062;
    case 0x806A064u: goto L_806A064;
    case 0x806A07Au: goto L_806A07A;
    case 0x806A07Eu: goto L_806A07E;
    case 0x806A096u: goto L_806A096;
    case 0x806A0A4u: goto L_806A0A4;
    case 0x806A0AAu: goto L_806A0AA;
    default: goto bad;
    }
L_806A03C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004044u;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x806A045u; pc = t & ~1u; goto out; }
L_806A044: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A062;
cyc -= 2; r14 = 0x8000056u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x806A057u; pc = t & ~1u; goto out; }
L_806A056: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004062u;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x806A063u; pc = t & ~1u; goto out; }
L_806A062: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A064: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A086;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x800407Au;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x806A07Bu; pc = t & ~1u; goto out; }
L_806A07A: cyc -= 2; r14 = 0x800007Eu;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x806A07Fu; pc = t & ~1u; goto out; }
L_806A07E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r4 + 14, r0);
L_806A086: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A0A4;
cyc -= 2; r14 = 0x8000096u;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x806A097u; pc = t & ~1u; goto out; }
L_806A096: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; r14 = 0x80A20A4u;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x806A0A5u; pc = t & ~1u; goto out; }
L_806A0A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040AAu;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x806A0ABu; pc = t & ~1u; goto out; }
L_806A0AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A0ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5317(void)
{
    REGS();
    switch (pc) {
    case 0x806A0ACu: goto L_806A0AC;
    case 0x806A0C2u: goto L_806A0C2;
    case 0x806A0D6u: goto L_806A0D6;
    case 0x806A0EAu: goto L_806A0EA;
    default: goto bad;
    }
L_806A0AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A0C2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r14 = 0x80040C2u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x806A0C3u; pc = t & ~1u; goto out; }
L_806A0C2: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A0D6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040D6u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x806A0D7u; pc = t & ~1u; goto out; }
L_806A0D6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_806A0EA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A20EAu;
cyc -= 2; { u32 t = r14 + 2454; r14 = 0x806A0EBu; pc = t & ~1u; goto out; }
L_806A0EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A0ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5318(void)
{
    REGS();
    switch (pc) {
    case 0x806A0F0u: goto L_806A0F0;
    case 0x806A100u: goto L_806A100;
    case 0x806A106u: goto L_806A106;
    case 0x806A10Au: goto L_806A10A;
    case 0x806A10Eu: goto L_806A10E;
    default: goto bad;
    }
L_806A0F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81119E4u;
cyc -= 2; r0 = r13;
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80B0100u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x806A101u; pc = t & ~1u; goto out; }
L_806A100: cyc -= 2; r3 = rd8(r4 + 12);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) { pc = 0x806A13Au; goto out; }
L_806A106: cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x806A114u; goto out; }
L_806A10A: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x806A11Cu; goto out; }
L_806A10E: cyc -= 2; { pc = 0x806A2A6u; goto out; }
    pc = 0x806A110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5319(void)
{
    REGS();
    switch (pc) {
    case 0x806A114u: goto L_806A114;
    case 0x806A11Au: goto L_806A11A;
    case 0x806A11Cu: goto L_806A11C;
    case 0x806A138u: goto L_806A138;
    case 0x806A13Au: goto L_806A13A;
    case 0x806A148u: goto L_806A148;
    default: goto bad;
    }
L_806A114: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (!fz) goto L_806A11A;
cyc -= 2; { pc = 0x806A2A0u; goto out; }
L_806A11A: cyc -= 2; { pc = 0x806A2A6u; goto out; }
L_806A11C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x8004138u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x806A139u; pc = t & ~1u; goto out; }
L_806A138: cyc -= 2; { pc = 0x806A2A6u; goto out; }
L_806A13A: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806A160u; goto out; }
L_806A148: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x806A2A6u; goto out; }
    pc = 0x806A15Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5320(void)
{
    REGS();
    switch (pc) {
    case 0x806A160u: goto L_806A160;
    case 0x806A16Au: goto L_806A16A;
    case 0x806A186u: goto L_806A186;
    case 0x806A1DCu: goto L_806A1DC;
    case 0x806A1E0u: goto L_806A1E0;
    default: goto bad;
    }
L_806A160: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) { pc = 0x806A244u; goto out; }
L_806A16A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_806A1A0;
cyc -= 2; r14 = 0x8000186u;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x806A187u; pc = t & ~1u; goto out; }
L_806A186: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_806A1D6;
L_806A1A0: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A1D6;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_806A1C2;
cyc -= 2; w8(r1 + 0, r3);
L_806A1C2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz || fn != fv) goto L_806A1CE;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_806A1CE: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r2 + 0, r0);
L_806A1D6: cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806A200u; goto out; }
L_806A1DC: cyc -= 2; r14 = 0x80001E0u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x806A1E1u; pc = t & ~1u; goto out; }
L_806A1E0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 = r0 + r13;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x806A2A6u; goto out; }
    pc = 0x806A1FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5321(void)
{
    REGS();
    switch (pc) {
    case 0x806A200u: goto L_806A200;
    case 0x806A20Eu: goto L_806A20E;
    default: goto bad;
    }
L_806A200: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806A2A6u; goto out; }
L_806A20E: cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x63u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x69u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_806A226;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_806A226: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r3 + r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_806A236;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_806A236: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x806A2A6u; goto out; }
    pc = 0x806A240u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5322(void)
{
    REGS();
    switch (pc) {
    case 0x806A244u: goto L_806A244;
    case 0x806A2A0u: goto L_806A2A0;
    case 0x806A2A6u: goto L_806A2A6;
    default: goto bad;
    }
L_806A244: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806A27A;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_806A26C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_806A26C: cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806A27A;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_806A27A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806A2A6;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_806A290;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_806A290: cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806A2A6;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_806A2A6;
L_806A2A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042A6u;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x806A2A7u; pc = t & ~1u; goto out; }
L_806A2A6: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A2AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5323(void)
{
    REGS();
    switch (pc) {
    case 0x806A2ACu: goto L_806A2AC;
    case 0x806A2C2u: goto L_806A2C2;
    case 0x806A2CAu: goto L_806A2CA;
    case 0x806A2DCu: goto L_806A2DC;
    case 0x806A2E2u: goto L_806A2E2;
    case 0x806A2FAu: goto L_806A2FA;
    case 0x806A306u: goto L_806A306;
    default: goto bad;
    }
L_806A2AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A2CA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80042C2u;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x806A2C3u; pc = t & ~1u; goto out; }
L_806A2C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D2CAu;
cyc -= 2; { u32 t = r14 + 2910; r14 = 0x806A2CBu; pc = t & ~1u; goto out; }
L_806A2CA: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A2DC;
cyc -= 2; r14 = 0x805D2DCu;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x806A2DDu; pc = t & ~1u; goto out; }
L_806A2DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042E2u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x806A2E3u; pc = t & ~1u; goto out; }
L_806A2E2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_806A306;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E2FAu;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x806A2FBu; pc = t & ~1u; goto out; }
L_806A2FA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806A306;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F306u;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x806A307u; pc = t & ~1u; goto out; }
L_806A306: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5324(void)
{
    REGS();
    switch (pc) {
    case 0x806A30Cu: goto L_806A30C;
    case 0x806A322u: goto L_806A322;
    case 0x806A32Au: goto L_806A32A;
    case 0x806A330u: goto L_806A330;
    case 0x806A342u: goto L_806A342;
    default: goto bad;
    }
L_806A30C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A32A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r14 = 0x8003322u;
cyc -= 2; { u32 t = r14 + 4054; r14 = 0x806A323u; pc = t & ~1u; goto out; }
L_806A322: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D32Au;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x806A32Bu; pc = t & ~1u; goto out; }
L_806A32A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003330u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x806A331u; pc = t & ~1u; goto out; }
L_806A330: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A342;
cyc -= 2; r14 = 0x805D342u;
cyc -= 2; { u32 t = r14 + 3782; r14 = 0x806A343u; pc = t & ~1u; goto out; }
L_806A342: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5325(void)
{
    REGS();
    switch (pc) {
    case 0x806A344u: goto L_806A344;
    case 0x806A34Eu: goto L_806A34E;
    case 0x806A35Cu: goto L_806A35C;
    case 0x806A36Au: goto L_806A36A;
    case 0x806A376u: goto L_806A376;
    case 0x806A384u: goto L_806A384;
    default: goto bad;
    }
L_806A344: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r14 = 0x807C34Eu;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x806A34Fu; pc = t & ~1u; goto out; }
L_806A34E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A36C;
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E35Cu;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x806A35Du; pc = t & ~1u; goto out; }
L_806A35C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806A36C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F36Au;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x806A36Bu; pc = t & ~1u; goto out; }
L_806A36A: cyc -= 2; w32(r4 + 80, r5);
L_806A36C: cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E376u;
cyc -= 2; { u32 t = r14 + 1050; r14 = 0x806A377u; pc = t & ~1u; goto out; }
L_806A376: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806A38C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F384u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x806A385u; pc = t & ~1u; goto out; }
L_806A384: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w32(r4 + 80, r5);
L_806A38C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A38Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5326(void)
{
    REGS();
    switch (pc) {
    case 0x806A390u: goto L_806A390;
    case 0x806A39Eu: goto L_806A39E;
    case 0x806A3ACu: goto L_806A3AC;
    case 0x806A3B4u: goto L_806A3B4;
    default: goto bad;
    }
L_806A390: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E39Eu;
cyc -= 2; { u32 t = r14 + 1010; r14 = 0x806A39Fu; pc = t & ~1u; goto out; }
L_806A39E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806A3B4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3ACu;
cyc -= 2; { u32 t = r14 + 184; r14 = 0x806A3ADu; pc = t & ~1u; goto out; }
L_806A3AC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3B4u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x806A3B5u; pc = t & ~1u; goto out; }
L_806A3B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5327(void)
{
    REGS();
    switch (pc) {
    case 0x806A3B8u: goto L_806A3B8;
    case 0x806A3C0u: goto L_806A3C0;
    case 0x806A3CCu: goto L_806A3CC;
    default: goto bad;
    }
L_806A3B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80773C0u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x806A3C1u; pc = t & ~1u; goto out; }
L_806A3C0: cyc -= 2; r3 = 0x81119ECu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80773CCu;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x806A3CDu; pc = t & ~1u; goto out; }
L_806A3CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A3CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5328(void)
{
    REGS();
    switch (pc) {
    case 0x806A3D4u: goto L_806A3D4;
    default: goto bad;
    }
L_806A3D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_806A3E2;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_806A3E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A3E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5329(void)
{
    REGS();
    switch (pc) {
    case 0x806A3E8u: goto L_806A3E8;
    default: goto bad;
    }
L_806A3E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w32(r1 + 20, r3);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A424;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_806A40E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r3);
cyc -= 2; goto L_806A424;
L_806A40E: cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_806A424;
cyc -= 2; r4 = r12;
cyc -= 2; w8(r4 + 0, r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
L_806A424: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A426u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5330(void)
{
    REGS();
    switch (pc) {
    case 0x806A42Cu: goto L_806A42C;
    case 0x806A43Cu: goto L_806A43C;
    case 0x806A458u: goto L_806A458;
    case 0x806A45Eu: goto L_806A45E;
    default: goto bad;
    }
L_806A42C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r14 = 0x800043Cu;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x806A43Du; pc = t & ~1u; goto out; }
L_806A43C: cyc -= 2; r2 = 0x81119F0u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003458u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x806A459u; pc = t & ~1u; goto out; }
L_806A458: cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x807C45Eu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x806A45Fu; pc = t & ~1u; goto out; }
L_806A45E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5331(void)
{
    REGS();
    switch (pc) {
    case 0x806A464u: goto L_806A464;
    case 0x806A472u: goto L_806A472;
    case 0x806A480u: goto L_806A480;
    case 0x806A488u: goto L_806A488;
    default: goto bad;
    }
L_806A464: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E472u;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x806A473u; pc = t & ~1u; goto out; }
L_806A472: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806A488;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E480u;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x806A481u; pc = t & ~1u; goto out; }
L_806A480: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F488u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x806A489u; pc = t & ~1u; goto out; }
L_806A488: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5332(void)
{
    REGS();
    switch (pc) {
    case 0x806A48Cu: goto L_806A48C;
    case 0x806A492u: goto L_806A492;
    case 0x806A494u: goto L_806A494;
    case 0x806A4A0u: goto L_806A4A0;
    default: goto bad;
    }
L_806A48C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8069492u;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x806A493u; pc = t & ~1u; goto out; }
L_806A492: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806A4A8u; goto out; }
L_806A4A0: cyc -= 2; r1 = 0x4408u;
cyc -= 2; { pc = 0x806A4B8u; goto out; }
    pc = 0x806A4A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5333(void)
{
    REGS();
    switch (pc) {
    case 0x806A4A8u: goto L_806A4A8;
    case 0x806A4B8u: goto L_806A4B8;
    case 0x806A4C0u: goto L_806A4C0;
    default: goto bad;
    }
L_806A4A8: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x440Du;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A4B8;
cyc -= 2; SUBS(r1, r1, 0x6u);
L_806A4B8: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80554C0u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x806A4C1u; pc = t & ~1u; goto out; }
L_806A4C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A4C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5334(void)
{
    REGS();
    switch (pc) {
    case 0x806A4CCu: goto L_806A4CC;
    case 0x806A4DCu: goto L_806A4DC;
    case 0x806A4E6u: goto L_806A4E6;
    case 0x806A4EAu: goto L_806A4EA;
    case 0x806A4ECu: goto L_806A4EC;
    case 0x806A4F4u: goto L_806A4F4;
    case 0x806A4F8u: goto L_806A4F8;
    default: goto bad;
    }
L_806A4CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x806A5B4u; goto out; }
L_806A4DC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806A4E6;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A4EC;
cyc -= 2; { pc = 0x806A5E0u; goto out; }
L_806A4E6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806A5D8u; goto out; }
L_806A4EA: cyc -= 2; { pc = 0x806A5E0u; goto out; }
L_806A4EC: cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; r0 = 0x8Fu; NZ(r0);
cyc -= 2; r14 = 0x807C4F4u;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x806A4F5u; pc = t & ~1u; goto out; }
L_806A4F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806A500u; goto out; }
L_806A4F8: cyc -= 2; r2 = 0x81119F8u;
cyc -= 2; { pc = 0x806A516u; goto out; }
    pc = 0x806A4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5335(void)
{
    REGS();
    switch (pc) {
    case 0x806A500u: goto L_806A500;
    case 0x806A506u: goto L_806A506;
    case 0x806A50Au: goto L_806A50A;
    default: goto bad;
    }
L_806A500: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807B506u;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x806A507u; pc = t & ~1u; goto out; }
L_806A506: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806A514u; goto out; }
L_806A50A: cyc -= 2; r2 = 0x8111A00u;
cyc -= 2; { pc = 0x806A516u; goto out; }
    pc = 0x806A50Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5336(void)
{
    REGS();
    switch (pc) {
    case 0x806A514u: goto L_806A514;
    case 0x806A516u: goto L_806A516;
    case 0x806A53Au: goto L_806A53A;
    case 0x806A540u: goto L_806A540;
    case 0x806A544u: goto L_806A544;
    case 0x806A548u: goto L_806A548;
    default: goto bad;
    }
L_806A514: cyc -= 2; r2 = 0x8111A08u;
L_806A516: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = ldr32(r1 + 104);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r7 = ldr16(r0 + 0);
cyc -= 2; r8_ = r1;
cyc -= 2; r4 = r8_;
cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_806A532;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 104, r0);
L_806A532: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x805553Au;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x806A53Bu; pc = t & ~1u; goto out; }
L_806A53A: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x806A56Au; goto out; }
L_806A540: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) { pc = 0x806A554u; goto out; }
L_806A544: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806A57Eu; goto out; }
L_806A548: cyc -= 2; { pc = 0x806A598u; goto out; }
    pc = 0x806A54Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5337(void)
{
    REGS();
    switch (pc) {
    case 0x806A554u: goto L_806A554;
    case 0x806A562u: goto L_806A562;
    case 0x806A56Au: goto L_806A56A;
    case 0x806A576u: goto L_806A576;
    case 0x806A57Eu: goto L_806A57E;
    case 0x806A58Au: goto L_806A58A;
    case 0x806A598u: goto L_806A598;
    case 0x806A5A4u: goto L_806A5A4;
    default: goto bad;
    }
L_806A554: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; w32(r0 + 0, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805D562u;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x806A563u; pc = t & ~1u; goto out; }
L_806A562: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r6 + 32, r0);
cyc -= 2; goto L_806A598;
L_806A56A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805E576u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x806A577u; pc = t & ~1u; goto out; }
L_806A576: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; goto L_806A590;
L_806A57E: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805E58Au;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x806A58Bu; pc = t & ~1u; goto out; }
L_806A58A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0xB4u);
L_806A590: cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
L_806A598: cyc -= 2; r0 = 0x441Eu;
cyc -= 2; CMP(r7, r0);
cyc -= 2; if (!fz) goto L_806A5A8;
cyc -= 2; r0 = 0x8Fu; NZ(r0);
cyc -= 2; r14 = 0x807C5A4u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x806A5A5u; pc = t & ~1u; goto out; }
L_806A5A4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
L_806A5A8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { pc = 0x806A5E0u; goto out; }
    pc = 0x806A5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5338(void)
{
    REGS();
    switch (pc) {
    case 0x806A5B4u: goto L_806A5B4;
    case 0x806A5C8u: goto L_806A5C8;
    default: goto bad;
    }
L_806A5B4: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x806A5E0u; goto out; }
L_806A5C8: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { pc = 0x806A5E0u; goto out; }
    pc = 0x806A5D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5339(void)
{
    REGS();
    switch (pc) {
    case 0x806A5D8u: goto L_806A5D8;
    case 0x806A5E0u: goto L_806A5E0;
    default: goto bad;
    }
L_806A5D8: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806A5E6;
L_806A5E0: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_806A5E6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A5ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5340(void)
{
    REGS();
    switch (pc) {
    case 0x806A5F0u: goto L_806A5F0;
    default: goto bad;
    }
L_806A5F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0xA7u);
cyc -= 2; if (!fz && fn == fv) goto L_806A60E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; w16(r2 + 50, r0);
L_806A60E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5341(void)
{
    REGS();
    switch (pc) {
    case 0x806A618u: goto L_806A618;
    case 0x806A630u: goto L_806A630;
    case 0x806A638u: goto L_806A638;
    case 0x806A640u: goto L_806A640;
    case 0x806A644u: goto L_806A644;
    case 0x806A652u: goto L_806A652;
    case 0x806A662u: goto L_806A662;
    case 0x806A668u: goto L_806A668;
    default: goto bad;
    }
L_806A618: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x37u; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x805D630u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x806A631u; pc = t & ~1u; goto out; }
L_806A630: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A638;
cyc -= 2; r14 = 0x805D638u;
cyc -= 2; { u32 t = r14 + 3084; r14 = 0x806A639u; pc = t & ~1u; goto out; }
L_806A638: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807E640u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x806A641u; pc = t & ~1u; goto out; }
L_806A640: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806A670u; goto out; }
L_806A652: cyc -= 2; r0 = 0x8111E38u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000662u;
cyc -= 2; { u32 t = r14 + 2266; r14 = 0x806A663u; pc = t & ~1u; goto out; }
L_806A662: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E668u;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x806A669u; pc = t & ~1u; goto out; }
L_806A668: cyc -= 2; { pc = 0x806A676u; goto out; }
    pc = 0x806A66Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5342(void)
{
    REGS();
    switch (pc) {
    case 0x806A670u: goto L_806A670;
    case 0x806A676u: goto L_806A676;
    case 0x806A678u: goto L_806A678;
    case 0x806A68Au: goto L_806A68A;
    case 0x806A696u: goto L_806A696;
    default: goto bad;
    }
L_806A670: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806A676u;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x806A677u; pc = t & ~1u; goto out; }
L_806A676: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x8111DC4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F68Au;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x806A68Bu; pc = t & ~1u; goto out; }
L_806A68A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A6B2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003696u;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x806A697u; pc = t & ~1u; goto out; }
L_806A696: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Au);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r4 + 14, r1);
L_806A6B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A6B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5343(void)
{
    REGS();
    switch (pc) {
    case 0x806A6B8u: goto L_806A6B8;
    case 0x806A6C4u: goto L_806A6C4;
    case 0x806A6D2u: goto L_806A6D2;
    case 0x806A6D6u: goto L_806A6D6;
    case 0x806A6DEu: goto L_806A6DE;
    default: goto bad;
    }
L_806A6B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { pc = 0x806A736u; goto out; }
L_806A6C4: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r3 = 0x18u; NZ(r3);
cyc -= 2; r14 = 0x80036D2u;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x806A6D3u; pc = t & ~1u; goto out; }
L_806A6D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806A6ECu; goto out; }
L_806A6D6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80036DEu;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x806A6DFu; pc = t & ~1u; goto out; }
L_806A6DE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { pc = 0x806A6F0u; goto out; }
    pc = 0x806A6E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5344(void)
{
    REGS();
    switch (pc) {
    case 0x806A6ECu: goto L_806A6EC;
    case 0x806A6F0u: goto L_806A6F0;
    case 0x806A726u: goto L_806A726;
    case 0x806A736u: goto L_806A736;
    case 0x806A73Cu: goto L_806A73C;
    default: goto bad;
    }
L_806A6EC: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_806A6F0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz) goto L_806A716;
cyc -= 2; SUBS(r0, r2, r3);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_806A70A;
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; goto L_806A70C;
L_806A70A: cyc -= 2; ADDS(r0, r3, 0x1u);
L_806A70C: cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_806A716: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A736;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x806E726u;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x806A727u; pc = t & ~1u; goto out; }
L_806A726: cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003736u;
cyc -= 2; { u32 t = r14 + 3010; r14 = 0x806A737u; pc = t & ~1u; goto out; }
L_806A736: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800373Cu;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x806A73Du; pc = t & ~1u; goto out; }
L_806A73C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A73Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5345(void)
{
    REGS();
    switch (pc) {
    case 0x806A740u: goto L_806A740;
    case 0x806A74Au: goto L_806A74A;
    case 0x806A754u: goto L_806A754;
    case 0x806A758u: goto L_806A758;
    case 0x806A75Eu: goto L_806A75E;
    case 0x806A760u: goto L_806A760;
    case 0x806A76Eu: goto L_806A76E;
    case 0x806A774u: goto L_806A774;
    case 0x806A78Cu: goto L_806A78C;
    case 0x806A798u: goto L_806A798;
    default: goto bad;
    }
L_806A740: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x806A7A4u; goto out; }
L_806A74A: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806A754;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_806A760;
cyc -= 2; { pc = 0x806A866u; goto out; }
L_806A754: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x806A834u; goto out; }
L_806A758: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fz) goto L_806A75E;
cyc -= 2; { pc = 0x806A858u; goto out; }
L_806A75E: cyc -= 2; { pc = 0x806A866u; goto out; }
L_806A760: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x8111DC4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F76Eu;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x806A76Fu; pc = t & ~1u; goto out; }
L_806A76E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A774;
cyc -= 2; { pc = 0x806A876u; goto out; }
L_806A774: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E78Cu;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x806A78Du; pc = t & ~1u; goto out; }
L_806A78C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C798u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x806A799u; pc = t & ~1u; goto out; }
L_806A798: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; { pc = 0x806A84Au; goto out; }
    pc = 0x806A7A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5346(void)
{
    REGS();
    switch (pc) {
    case 0x806A7A4u: goto L_806A7A4;
    case 0x806A7BEu: goto L_806A7BE;
    case 0x806A7C0u: goto L_806A7C0;
    case 0x806A7C8u: goto L_806A7C8;
    case 0x806A7CEu: goto L_806A7CE;
    case 0x806A7ECu: goto L_806A7EC;
    case 0x806A7F0u: goto L_806A7F0;
    case 0x806A7FAu: goto L_806A7FA;
    case 0x806A806u: goto L_806A806;
    case 0x806A80Cu: goto L_806A80C;
    case 0x806A826u: goto L_806A826;
    default: goto bad;
    }
L_806A7A4: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806A7C0;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7BEu;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x806A7BFu; pc = t & ~1u; goto out; }
L_806A7BE: cyc -= 2; { pc = 0x806A866u; goto out; }
L_806A7C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D7C8u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x806A7C9u; pc = t & ~1u; goto out; }
L_806A7C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806A7CEu;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x806A7CFu; pc = t & ~1u; goto out; }
L_806A7CE: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_806A806;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A806;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037ECu;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x806A7EDu; pc = t & ~1u; goto out; }
L_806A7EC: cyc -= 2; r14 = 0x806E7F0u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x806A7F1u; pc = t & ~1u; goto out; }
L_806A7F0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037FAu;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x806A7FBu; pc = t & ~1u; goto out; }
L_806A7FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806A806u;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x806A807u; pc = t & ~1u; goto out; }
L_806A806: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x806A866u; goto out; }
L_806A80C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = rd8(r0 + 20);
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; r0 = 0x8111E34u;
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r0 = 0x8111E24u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8077826u;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x806A827u; pc = t & ~1u; goto out; }
L_806A826: cyc -= 2; { pc = 0x806A866u; goto out; }
    pc = 0x806A828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5347(void)
{
    REGS();
    switch (pc) {
    case 0x806A834u: goto L_806A834;
    case 0x806A840u: goto L_806A840;
    case 0x806A84Au: goto L_806A84A;
    case 0x806A850u: goto L_806A850;
    default: goto bad;
    }
L_806A834: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806A866u; goto out; }
L_806A840: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
L_806A84A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003850u;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x806A851u; pc = t & ~1u; goto out; }
L_806A850: cyc -= 2; { pc = 0x806A866u; goto out; }
    pc = 0x806A852u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5348(void)
{
    REGS();
    switch (pc) {
    case 0x806A858u: goto L_806A858;
    case 0x806A85Eu: goto L_806A85E;
    case 0x806A866u: goto L_806A866;
    case 0x806A876u: goto L_806A876;
    case 0x806A878u: goto L_806A878;
    case 0x806A884u: goto L_806A884;
    default: goto bad;
    }
L_806A858: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E85Eu;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x806A85Fu; pc = t & ~1u; goto out; }
L_806A85E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A866;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806A866: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_806A876;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003876u;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x806A877u; pc = t & ~1u; goto out; }
L_806A876: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A878: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8077884u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x806A885u; pc = t & ~1u; goto out; }
L_806A884: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5349(void)
{
    REGS();
    switch (pc) {
    case 0x806A888u: goto L_806A888;
    case 0x806A8B6u: goto L_806A8B6;
    case 0x806A8C2u: goto L_806A8C2;
    case 0x806A8CCu: goto L_806A8CC;
    case 0x806A8D6u: goto L_806A8D6;
    case 0x806A8DCu: goto L_806A8DC;
    case 0x806A906u: goto L_806A906;
    case 0x806A910u: goto L_806A910;
    case 0x806A91Au: goto L_806A91A;
    case 0x806A920u: goto L_806A920;
    default: goto bad;
    }
L_806A888: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A8DE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A8B8;
cyc -= 2; ADDS(r2, r2, 0x1Cu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F8B6u;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x806A8B7u; pc = t & ~1u; goto out; }
L_806A8B6: cyc -= 2; goto L_806A8C2;
L_806A8B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x806F8C2u;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x806A8C3u; pc = t & ~1u; goto out; }
L_806A8C2: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F8CCu;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x806A8CDu; pc = t & ~1u; goto out; }
L_806A8CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F8D6u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x806A8D7u; pc = t & ~1u; goto out; }
L_806A8D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F8DCu;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x806A8DDu; pc = t & ~1u; goto out; }
L_806A8DC: cyc -= 2; goto L_806A920;
L_806A8DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) goto L_806A8EE;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
L_806A8EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806A8FE;
cyc -= 2; r2 = 0xFFu; NZ(r2);
L_806A8FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F906u;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x806A907u; pc = t & ~1u; goto out; }
L_806A906: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F910u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x806A911u; pc = t & ~1u; goto out; }
L_806A910: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F91Au;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x806A91Bu; pc = t & ~1u; goto out; }
L_806A91A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F920u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x806A921u; pc = t & ~1u; goto out; }
L_806A920: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A922u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5350(void)
{
    REGS();
    switch (pc) {
    case 0x806A924u: goto L_806A924;
    case 0x806A946u: goto L_806A946;
    case 0x806A94Cu: goto L_806A94C;
    default: goto bad;
    }
L_806A924: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; r5 = ldr16(r6 + 0);
cyc -= 2; r0 = 0xFFDFu;
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A946;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003946u;
cyc -= 2; { u32 t = r14 + 1814; r14 = 0x806A947u; pc = t & ~1u; goto out; }
L_806A946: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C94Cu;
cyc -= 2; { u32 t = r14 + 3772; r14 = 0x806A94Du; pc = t & ~1u; goto out; }
L_806A94C: cyc -= 2; w16(r6 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5351(void)
{
    REGS();
    switch (pc) {
    case 0x806A954u: goto L_806A954;
    case 0x806A95Eu: goto L_806A95E;
    case 0x806A960u: goto L_806A960;
    case 0x806A980u: goto L_806A980;
    case 0x806A9B4u: goto L_806A9B4;
    default: goto bad;
    }
L_806A954: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r14 = 0x806A95Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x806A95Fu; pc = t & ~1u; goto out; }
L_806A95E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A960: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_806A972;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_806A9D6;
L_806A972: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806D980u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x806A981u; pc = t & ~1u; goto out; }
L_806A980: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_806A992;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_806A992: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x8111D44u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r5 = rd8(r0 + 1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806A9B6;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806E9B4u;
cyc -= 2; { u32 t = r14 + 1596; r14 = 0x806A9B5u; pc = t & ~1u; goto out; }
L_806A9B4: cyc -= 2; w8(r4 + 20, r0);
L_806A9B6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; w8(r4 + 30, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Bu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_806A9D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806A9D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5352(void)
{
    REGS();
    switch (pc) {
    case 0x806A9DCu: goto L_806A9DC;
    case 0x806A9EAu: goto L_806A9EA;
    case 0x806A9ECu: goto L_806A9EC;
    case 0x806A9F4u: goto L_806A9F4;
    case 0x806AA02u: goto L_806AA02;
    case 0x806AA1Au: goto L_806AA1A;
    default: goto bad;
    }
L_806A9DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x80039EAu;
cyc -= 2; { u32 t = r14 + 2318; r14 = 0x806A9EBu; pc = t & ~1u; goto out; }
L_806A9EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806A9EC: cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806A9F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8003A02u;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x806AA03u; pc = t & ~1u; goto out; }
L_806AA02: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_806AA1A;
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_806AA1A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8069A1Au;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x806AA1Bu; pc = t & ~1u; goto out; }
L_806AA1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AA1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5353(void)
{
    REGS();
    switch (pc) {
    case 0x806AA1Cu: goto L_806AA1C;
    case 0x806AA24u: goto L_806AA24;
    case 0x806AA36u: goto L_806AA36;
    case 0x806AA38u: goto L_806AA38;
    case 0x806AA5Au: goto L_806AA5A;
    default: goto bad;
    }
L_806AA1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806DA24u;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x806AA25u; pc = t & ~1u; goto out; }
L_806AA24: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AA36;
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA36u;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x806AA37u; pc = t & ~1u; goto out; }
L_806AA36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806AA38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806AA48;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_806AA48: cyc -= 2; r1 = rd8(r3 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x8111E40u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806EA5Au;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x806AA5Bu; pc = t & ~1u; goto out; }
L_806AA5A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AA5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5354(void)
{
    REGS();
    switch (pc) {
    case 0x806AA64u: goto L_806AA64;
    case 0x806AA78u: goto L_806AA78;
    default: goto bad;
    }
L_806AA64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w32(r1 + 20, r2);
cyc -= 2; r3 = 0x8112340u;
cyc -= 2; r2 = rd8(r0 + 11);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000A78u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x806AA79u; pc = t & ~1u; goto out; }
L_806AA78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AA7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5355(void)
{
    REGS();
    switch (pc) {
    case 0x806AA80u: goto L_806AA80;
    case 0x806AA8Eu: goto L_806AA8E;
    case 0x806AA98u: goto L_806AA98;
    case 0x806AAA2u: goto L_806AAA2;
    case 0x806AAAEu: goto L_806AAAE;
    case 0x806AABEu: goto L_806AABE;
    case 0x806AACCu: goto L_806AACC;
    case 0x806AADAu: goto L_806AADA;
    default: goto bad;
    }
L_806AA80: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BA8Eu;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x806AA8Fu; pc = t & ~1u; goto out; }
L_806AA8E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AACC;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807BA98u;
cyc -= 2; { u32 t = r14 + 2908; r14 = 0x806AA99u; pc = t & ~1u; goto out; }
L_806AA98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AAC4;
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807BAA2u;
cyc -= 2; { u32 t = r14 + 2566; r14 = 0x806AAA3u; pc = t & ~1u; goto out; }
L_806AAA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AAC0;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x807BAAEu;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x806AAAFu; pc = t & ~1u; goto out; }
L_806AAAE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AACC;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x807BABEu;
cyc -= 2; { u32 t = r14 + 3098; r14 = 0x806AABFu; pc = t & ~1u; goto out; }
L_806AABE: cyc -= 2; goto L_806AACC;
L_806AAC0: cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; goto L_806AACC;
L_806AAC4: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x807BACCu;
cyc -= 2; { u32 t = r14 + 3084; r14 = 0x806AACDu; pc = t & ~1u; goto out; }
L_806AACC: cyc -= 2; r0 = 0x8112390u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8055ADAu;
cyc -= 2; { u32 t = r14 + 1086; r14 = 0x806AADBu; pc = t & ~1u; goto out; }
L_806AADA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5356(void)
{
    REGS();
    switch (pc) {
    case 0x806AAE0u: goto L_806AAE0;
    case 0x806AAECu: goto L_806AAEC;
    case 0x806AAF8u: goto L_806AAF8;
    case 0x806AB0Cu: goto L_806AB0C;
    default: goto bad;
    }
L_806AAE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BAECu;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x806AAEDu; pc = t & ~1u; goto out; }
L_806AAEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AAFE;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807BAF8u;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x806AAF9u; pc = t & ~1u; goto out; }
L_806AAF8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AAFE;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_806AAFE: cyc -= 2; r0 = 0x811239Au;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055B0Cu;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x806AB0Du; pc = t & ~1u; goto out; }
L_806AB0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5357(void)
{
    REGS();
    switch (pc) {
    case 0x806AB14u: goto L_806AB14;
    case 0x806AB20u: goto L_806AB20;
    case 0x806AB2Cu: goto L_806AB2C;
    case 0x806AB36u: goto L_806AB36;
    case 0x806AB54u: goto L_806AB54;
    default: goto bad;
    }
L_806AB14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807BB20u;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x806AB21u; pc = t & ~1u; goto out; }
L_806AB20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AB3C;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BB2Cu;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x806AB2Du; pc = t & ~1u; goto out; }
L_806AB2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AB3C;
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r14 = 0x807BB36u;
cyc -= 2; { u32 t = r14 + 2846; r14 = 0x806AB37u; pc = t & ~1u; goto out; }
L_806AB36: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_806AB3C: cyc -= 2; r2 = 0x81123A0u;
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; SUBS(r1, r1, 0x7u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055B54u;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x806AB55u; pc = t & ~1u; goto out; }
L_806AB54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AB56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5358(void)
{
    REGS();
    switch (pc) {
    case 0x806AB5Cu: goto L_806AB5C;
    case 0x806AB6Cu: goto L_806AB6C;
    case 0x806AB7Au: goto L_806AB7A;
    case 0x806AB88u: goto L_806AB88;
    case 0x806AB96u: goto L_806AB96;
    case 0x806ABAAu: goto L_806ABAA;
    default: goto bad;
    }
L_806AB5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r1 = 0xB8u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFB6Cu;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x806AB6Du; pc = t & ~1u; goto out; }
L_806AB6C: cyc -= 2; CMP(r0, 0x57u);
cyc -= 2; if (!fz) goto L_806AB9C;
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r1 = 0xB8u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFB7Au;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x806AB7Bu; pc = t & ~1u; goto out; }
L_806AB7A: cyc -= 2; CMP(r0, 0x57u);
cyc -= 2; if (!fz) goto L_806AB9C;
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r1 = 0xC8u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFB88u;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x806AB89u; pc = t & ~1u; goto out; }
L_806AB88: cyc -= 2; CMP(r0, 0x57u);
cyc -= 2; if (!fz) goto L_806AB9C;
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r1 = 0xC8u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFB96u;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x806AB97u; pc = t & ~1u; goto out; }
L_806AB96: cyc -= 2; CMP(r0, 0x57u);
cyc -= 2; if (!fz) goto L_806AB9C;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_806AB9C: cyc -= 2; r0 = 0x81123ACu;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055BAAu;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x806ABABu; pc = t & ~1u; goto out; }
L_806ABAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ABACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5359(void)
{
    REGS();
    switch (pc) {
    case 0x806ABB0u: goto L_806ABB0;
    case 0x806ABBAu: goto L_806ABBA;
    case 0x806ABC6u: goto L_806ABC6;
    case 0x806ABD2u: goto L_806ABD2;
    case 0x806ABDCu: goto L_806ABDC;
    case 0x806ABF4u: goto L_806ABF4;
    default: goto bad;
    }
L_806ABB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; r14 = 0x807BBBAu;
cyc -= 2; { u32 t = r14 + 2286; r14 = 0x806ABBBu; pc = t & ~1u; goto out; }
L_806ABBA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806ABD4;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807BBC6u;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x806ABC7u; pc = t & ~1u; goto out; }
L_806ABC6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806ABDC;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807BBD2u;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x806ABD3u; pc = t & ~1u; goto out; }
L_806ABD2: cyc -= 2; goto L_806ABDC;
L_806ABD4: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807BBDCu;
cyc -= 2; { u32 t = r14 + 2892; r14 = 0x806ABDDu; pc = t & ~1u; goto out; }
L_806ABDC: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_806ABE6;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_806ABE6: cyc -= 2; r0 = 0x81123B0u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055BF4u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x806ABF5u; pc = t & ~1u; goto out; }
L_806ABF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ABF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5360(void)
{
    REGS();
    switch (pc) {
    case 0x806AC00u: goto L_806AC00;
    case 0x806AC0Au: goto L_806AC0A;
    case 0x806AC18u: goto L_806AC18;
    case 0x806AC1Cu: goto L_806AC1C;
    case 0x806AC38u: goto L_806AC38;
    default: goto bad;
    }
L_806AC00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806AC40u; goto out; }
L_806AC0A: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x8111DC4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC18u;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x806AC19u; pc = t & ~1u; goto out; }
L_806AC18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806AC46u; goto out; }
L_806AC1C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003C38u;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x806AC39u; pc = t & ~1u; goto out; }
L_806AC38: cyc -= 2; { pc = 0x806AC46u; goto out; }
    pc = 0x806AC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5361(void)
{
    REGS();
    switch (pc) {
    case 0x806AC40u: goto L_806AC40;
    case 0x806AC46u: goto L_806AC46;
    case 0x806AC48u: goto L_806AC48;
    case 0x806AC7Cu: goto L_806AC7C;
    case 0x806AC8Au: goto L_806AC8A;
    case 0x806AC92u: goto L_806AC92;
    case 0x806AC98u: goto L_806AC98;
    case 0x806ACB2u: goto L_806ACB2;
    case 0x806ACBCu: goto L_806ACBC;
    case 0x806ACC2u: goto L_806ACC2;
    case 0x806ACC8u: goto L_806ACC8;
    case 0x806ACD0u: goto L_806ACD0;
    default: goto bad;
    }
L_806AC40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C46u;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x806AC47u; pc = t & ~1u; goto out; }
L_806AC46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806AC48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806AC9A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806AC5C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AC62;
cyc -= 2; goto L_806ACD8;
L_806AC5C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_806ACCA;
cyc -= 2; goto L_806ACD8;
L_806AC62: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DC7Cu;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x806AC7Du; pc = t & ~1u; goto out; }
L_806AC7C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077C8Au;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x806AC8Bu; pc = t & ~1u; goto out; }
L_806AC8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DC92u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x806AC93u; pc = t & ~1u; goto out; }
L_806AC92: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC98u;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x806AC99u; pc = t & ~1u; goto out; }
L_806AC98: cyc -= 2; goto L_806ACD8;
L_806AC9A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_806ACB4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DCB2u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x806ACB3u; pc = t & ~1u; goto out; }
L_806ACB2: cyc -= 2; goto L_806ACD8;
L_806ACB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CCBCu;
cyc -= 2; { u32 t = r14 + 2836; r14 = 0x806ACBDu; pc = t & ~1u; goto out; }
L_806ACBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CCC2u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x806ACC3u; pc = t & ~1u; goto out; }
L_806ACC2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CC8u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x806ACC9u; pc = t & ~1u; goto out; }
L_806ACC8: cyc -= 2; goto L_806ACD8;
L_806ACCA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DCD0u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x806ACD1u; pc = t & ~1u; goto out; }
L_806ACD0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806ACD8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806ACD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ACDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5362(void)
{
    REGS();
    switch (pc) {
    case 0x806ACDCu: goto L_806ACDC;
    case 0x806ACECu: goto L_806ACEC;
    case 0x806ACF6u: goto L_806ACF6;
    case 0x806AD08u: goto L_806AD08;
    case 0x806AD14u: goto L_806AD14;
    case 0x806AD2Au: goto L_806AD2A;
    default: goto bad;
    }
L_806ACDC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807BCECu;
cyc -= 2; { u32 t = r14 + 1980; r14 = 0x806ACEDu; pc = t & ~1u; goto out; }
L_806ACEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AD1A;
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BCF6u;
cyc -= 2; { u32 t = r14 + 2398; r14 = 0x806ACF7u; pc = t & ~1u; goto out; }
L_806ACF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AD02;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; goto L_806AD1C;
L_806AD02: cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x807BD08u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x806AD09u; pc = t & ~1u; goto out; }
L_806AD08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AD16;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x807BD14u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x806AD15u; pc = t & ~1u; goto out; }
L_806AD14: cyc -= 2; goto L_806AD1C;
L_806AD16: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_806AD1C;
L_806AD1A: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806AD1C: cyc -= 2; r0 = 0x8112498u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8055D2Au;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x806AD2Bu; pc = t & ~1u; goto out; }
L_806AD2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AD2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5363(void)
{
    REGS();
    switch (pc) {
    case 0x806AD30u: goto L_806AD30;
    case 0x806AD3Au: goto L_806AD3A;
    case 0x806AD44u: goto L_806AD44;
    case 0x806AD50u: goto L_806AD50;
    case 0x806AD58u: goto L_806AD58;
    case 0x806AD64u: goto L_806AD64;
    case 0x806AD6Cu: goto L_806AD6C;
    case 0x806AD78u: goto L_806AD78;
    case 0x806AD82u: goto L_806AD82;
    case 0x806AD88u: goto L_806AD88;
    case 0x806AD8Eu: goto L_806AD8E;
    case 0x806ADA0u: goto L_806ADA0;
    default: goto bad;
    }
L_806AD30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xB3u; NZ(r0);
cyc -= 2; r14 = 0x807BD3Au;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x806AD3Bu; pc = t & ~1u; goto out; }
L_806AD3A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AD90;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BD44u;
cyc -= 2; { u32 t = r14 + 2332; r14 = 0x806AD45u; pc = t & ~1u; goto out; }
L_806AD44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AD52;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BD50u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x806AD51u; pc = t & ~1u; goto out; }
L_806AD50: cyc -= 2; goto L_806AD92;
L_806AD52: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807BD58u;
cyc -= 2; { u32 t = r14 + 2312; r14 = 0x806AD59u; pc = t & ~1u; goto out; }
L_806AD58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AD66;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807BD64u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x806AD65u; pc = t & ~1u; goto out; }
L_806AD64: cyc -= 2; goto L_806AD92;
L_806AD66: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BD6Cu;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x806AD6Du; pc = t & ~1u; goto out; }
L_806AD6C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AD7A;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BD78u;
cyc -= 2; { u32 t = r14 + 2492; r14 = 0x806AD79u; pc = t & ~1u; goto out; }
L_806AD78: cyc -= 2; goto L_806AD92;
L_806AD7A: cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BD82u;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x806AD83u; pc = t & ~1u; goto out; }
L_806AD82: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807BD88u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x806AD89u; pc = t & ~1u; goto out; }
L_806AD88: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BD8Eu;
cyc -= 2; { u32 t = r14 + 2594; r14 = 0x806AD8Fu; pc = t & ~1u; goto out; }
L_806AD8E: cyc -= 2; goto L_806AD92;
L_806AD90: cyc -= 2; r4 = 0x0u; NZ(r4);
L_806AD92: cyc -= 2; r0 = 0x81124A0u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055DA0u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x806ADA1u; pc = t & ~1u; goto out; }
L_806ADA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ADA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5364(void)
{
    REGS();
    switch (pc) {
    case 0x806ADA8u: goto L_806ADA8;
    case 0x806ADCCu: goto L_806ADCC;
    case 0x806ADD4u: goto L_806ADD4;
    default: goto bad;
    }
L_806ADA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806ADCE;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003DCCu;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x806ADCDu; pc = t & ~1u; goto out; }
L_806ADCC: cyc -= 2; goto L_806ADD4;
L_806ADCE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003DD4u;
cyc -= 2; { u32 t = r14 + 1404; r14 = 0x806ADD5u; pc = t & ~1u; goto out; }
L_806ADD4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806ADD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5365(void)
{
    REGS();
    switch (pc) {
    case 0x806ADD8u: goto L_806ADD8;
    case 0x806ADEEu: goto L_806ADEE;
    case 0x806AE02u: goto L_806AE02;
    case 0x806AE0Cu: goto L_806AE0C;
    case 0x806AE16u: goto L_806AE16;
    case 0x806AE20u: goto L_806AE20;
    case 0x806AE26u: goto L_806AE26;
    default: goto bad;
    }
L_806ADD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, 0x13u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EDEEu;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x806ADEFu; pc = t & ~1u; goto out; }
L_806ADEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, 0xBu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806EE02u;
cyc -= 2; { u32 t = r14 + 2974; r14 = 0x806AE03u; pc = t & ~1u; goto out; }
L_806AE02: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x806EE0Cu;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x806AE0Du; pc = t & ~1u; goto out; }
L_806AE0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x806EE16u;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x806AE17u; pc = t & ~1u; goto out; }
L_806AE16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EE20u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x806AE21u; pc = t & ~1u; goto out; }
L_806AE20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE26u;
cyc -= 2; { u32 t = r14 + 3110; r14 = 0x806AE27u; pc = t & ~1u; goto out; }
L_806AE26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AE28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5366(void)
{
    REGS();
    switch (pc) {
    case 0x806AE28u: goto L_806AE28;
    case 0x806AE3Cu: goto L_806AE3C;
    case 0x806AE44u: goto L_806AE44;
    default: goto bad;
    }
L_806AE28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AE3E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806AE3Cu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x806AE3Du; pc = t & ~1u; goto out; }
L_806AE3C: cyc -= 2; goto L_806AE44;
L_806AE3E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806AE44u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806AE45u; pc = t & ~1u; goto out; }
L_806AE44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5367(void)
{
    REGS();
    switch (pc) {
    case 0x806AE48u: goto L_806AE48;
    case 0x806AE5Au: goto L_806AE5A;
    case 0x806AE6Au: goto L_806AE6A;
    case 0x806AE70u: goto L_806AE70;
    case 0x806AE76u: goto L_806AE76;
    case 0x806AE8Au: goto L_806AE8A;
    case 0x806AE90u: goto L_806AE90;
    default: goto bad;
    }
L_806AE48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AE70;
cyc -= 2; r1 = 0x811256Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE5Au;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x806AE5Bu; pc = t & ~1u; goto out; }
L_806AE5A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AE90;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003E6Au;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x806AE6Bu; pc = t & ~1u; goto out; }
L_806AE6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077E70u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x806AE71u; pc = t & ~1u; goto out; }
L_806AE70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E76u;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x806AE77u; pc = t & ~1u; goto out; }
L_806AE76: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AE8A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8055E8Au;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x806AE8Bu; pc = t & ~1u; goto out; }
L_806AE8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DE90u;
cyc -= 2; { u32 t = r14 + 2344; r14 = 0x806AE91u; pc = t & ~1u; goto out; }
L_806AE90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AE92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5368(void)
{
    REGS();
    switch (pc) {
    case 0x806AE98u: goto L_806AE98;
    case 0x806AEA2u: goto L_806AEA2;
    case 0x806AEACu: goto L_806AEAC;
    case 0x806AEB0u: goto L_806AEB0;
    case 0x806AEB2u: goto L_806AEB2;
    case 0x806AEBAu: goto L_806AEBA;
    case 0x806AEBEu: goto L_806AEBE;
    case 0x806AEDEu: goto L_806AEDE;
    case 0x806AEE4u: goto L_806AEE4;
    default: goto bad;
    }
L_806AE98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x806AEECu; goto out; }
L_806AEA2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806AEAC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AEB2;
cyc -= 2; { pc = 0x806AF68u; goto out; }
L_806AEAC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806AF5Au; goto out; }
L_806AEB0: cyc -= 2; { pc = 0x806AF68u; goto out; }
L_806AEB2: cyc -= 2; r1 = 0x811256Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EEBAu;
cyc -= 2; { u32 t = r14 + 2418; r14 = 0x806AEBBu; pc = t & ~1u; goto out; }
L_806AEBA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806AF68u; goto out; }
L_806AEBE: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806AEDE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x25u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1EDEu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x806AEDFu; pc = t & ~1u; goto out; }
L_806AEDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CEE4u;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x806AEE5u; pc = t & ~1u; goto out; }
L_806AEE4: cyc -= 2; { pc = 0x806AF68u; goto out; }
    pc = 0x806AEE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5369(void)
{
    REGS();
    switch (pc) {
    case 0x806AEECu: goto L_806AEEC;
    case 0x806AEF8u: goto L_806AEF8;
    case 0x806AF06u: goto L_806AF06;
    case 0x806AF0Au: goto L_806AF0A;
    case 0x806AF14u: goto L_806AF14;
    case 0x806AF1Au: goto L_806AF1A;
    case 0x806AF3Au: goto L_806AF3A;
    default: goto bad;
    }
L_806AEEC: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806AF50u; goto out; }
L_806AEF8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F06u;
cyc -= 2; { u32 t = r14 + 1878; r14 = 0x806AF07u; pc = t & ~1u; goto out; }
L_806AF06: cyc -= 2; r14 = 0x806EF0Au;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x806AF0Bu; pc = t & ~1u; goto out; }
L_806AF0A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F14u;
cyc -= 2; { u32 t = r14 + 996; r14 = 0x806AF15u; pc = t & ~1u; goto out; }
L_806AF14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8001F1Au;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x806AF1Bu; pc = t & ~1u; goto out; }
L_806AF1A: cyc -= 2; r1 = 0x8001B24u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x21u);
cyc -= 2; if (!fz) goto L_806AF2E;
cyc -= 2; ADDS(r3, r3, 0x6u);
L_806AF2E: cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r2 = ldr16(r3 + 2);
cyc -= 2; r3 = ldr16(r3 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DF3Au;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x806AF3Bu; pc = t & ~1u; goto out; }
L_806AF3A: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x806AF68u; goto out; }
    pc = 0x806AF44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5370(void)
{
    REGS();
    switch (pc) {
    case 0x806AF50u: goto L_806AF50;
    case 0x806AF58u: goto L_806AF58;
    case 0x806AF5Au: goto L_806AF5A;
    case 0x806AF60u: goto L_806AF60;
    case 0x806AF68u: goto L_806AF68;
    default: goto bad;
    }
L_806AF50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CF58u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x806AF59u; pc = t & ~1u; goto out; }
L_806AF58: cyc -= 2; goto L_806AF68;
L_806AF5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF60u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x806AF61u; pc = t & ~1u; goto out; }
L_806AF60: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AF68;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806AF68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5371(void)
{
    REGS();
    switch (pc) {
    case 0x806AF6Cu: goto L_806AF6C;
    case 0x806AF7Au: goto L_806AF7A;
    default: goto bad;
    }
L_806AF6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x811257Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806DF7Au;
cyc -= 2; { u32 t = r14 + 3186; r14 = 0x806AF7Bu; pc = t & ~1u; goto out; }
L_806AF7A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AF7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5372(void)
{
    REGS();
    switch (pc) {
    case 0x806AF80u: goto L_806AF80;
    case 0x806AF8Cu: goto L_806AF8C;
    case 0x806AF9Au: goto L_806AF9A;
    case 0x806AFA6u: goto L_806AFA6;
    case 0x806AFB4u: goto L_806AFB4;
    default: goto bad;
    }
L_806AF80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x801DF8Cu;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x806AF8Du; pc = t & ~1u; goto out; }
L_806AF8C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AF94;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; goto L_806AFA6;
L_806AF94: cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; r14 = 0x807BF9Au;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x806AF9Bu; pc = t & ~1u; goto out; }
L_806AF9A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806AFA6;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; r14 = 0x807BFA6u;
cyc -= 2; { u32 t = r14 + 1842; r14 = 0x806AFA7u; pc = t & ~1u; goto out; }
L_806AFA6: cyc -= 2; r0 = 0x81125A4u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8054FB4u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x806AFB5u; pc = t & ~1u; goto out; }
L_806AFB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806AFB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5373(void)
{
    REGS();
    switch (pc) {
    case 0x806AFBCu: goto L_806AFBC;
    case 0x806AFCAu: goto L_806AFCA;
    case 0x806AFD4u: goto L_806AFD4;
    case 0x806AFD8u: goto L_806AFD8;
    case 0x806AFDCu: goto L_806AFDC;
    case 0x806AFDEu: goto L_806AFDE;
    case 0x806AFE6u: goto L_806AFE6;
    case 0x806AFECu: goto L_806AFEC;
    case 0x806AFF0u: goto L_806AFF0;
    case 0x806AFFCu: goto L_806AFFC;
    default: goto bad;
    }
L_806AFBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x806B004u; goto out; }
L_806AFCA: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806AFD4;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806AFDE;
cyc -= 2; { pc = 0x806B07Cu; goto out; }
L_806AFD4: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806B028u; goto out; }
L_806AFD8: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x806B06Au; goto out; }
L_806AFDC: cyc -= 2; { pc = 0x806B07Cu; goto out; }
L_806AFDE: cyc -= 2; r0 = 0x2312u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8054FE6u;
cyc -= 2; { u32 t = r14 + 3890; r14 = 0x806AFE7u; pc = t & ~1u; goto out; }
L_806AFE6: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r14 = 0x807BFECu;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x806AFEDu; pc = t & ~1u; goto out; }
L_806AFEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B082u; goto out; }
L_806AFF0: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r14 = 0x807BFFCu;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x806AFFDu; pc = t & ~1u; goto out; }
L_806AFFC: cyc -= 2; { pc = 0x806B07Cu; goto out; }
    pc = 0x806AFFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5374(void)
{
    REGS();
    switch (pc) {
    case 0x806B004u: goto L_806B004;
    case 0x806B010u: goto L_806B010;
    case 0x806B01Cu: goto L_806B01C;
    default: goto bad;
    }
L_806B004: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B07Cu; goto out; }
L_806B010: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x2315u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805501Cu;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x806B01Du; pc = t & ~1u; goto out; }
L_806B01C: cyc -= 2; { pc = 0x806B07Cu; goto out; }
    pc = 0x806B01Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5375(void)
{
    REGS();
    switch (pc) {
    case 0x806B028u: goto L_806B028;
    case 0x806B034u: goto L_806B034;
    case 0x806B042u: goto L_806B042;
    case 0x806B04Cu: goto L_806B04C;
    default: goto bad;
    }
L_806B028: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B07Cu; goto out; }
L_806B034: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xBBu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806B058u; goto out; }
L_806B042: cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A704Cu;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x806B04Du; pc = t & ~1u; goto out; }
L_806B04C: cyc -= 2; { pc = 0x806B062u; goto out; }
    pc = 0x806B04Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5376(void)
{
    REGS();
    switch (pc) {
    case 0x806B058u: goto L_806B058;
    case 0x806B062u: goto L_806B062;
    case 0x806B068u: goto L_806B068;
    case 0x806B06Au: goto L_806B06A;
    case 0x806B072u: goto L_806B072;
    default: goto bad;
    }
L_806B058: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r1 = 0x64u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A7062u;
cyc -= 2; { u32 t = r14 + 942; r14 = 0x806B063u; pc = t & ~1u; goto out; }
L_806B062: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x807C068u;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x806B069u; pc = t & ~1u; goto out; }
L_806B068: cyc -= 2; { pc = 0x806B07Cu; goto out; }
L_806B06A: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x806B07Cu; goto out; }
L_806B072: cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; { pc = 0x806B082u; goto out; }
    pc = 0x806B078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5377(void)
{
    REGS();
    switch (pc) {
    case 0x806B07Cu: goto L_806B07C;
    case 0x806B082u: goto L_806B082;
    default: goto bad;
    }
L_806B07C: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_806B082: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B084u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5378(void)
{
    REGS();
    switch (pc) {
    case 0x806B088u: goto L_806B088;
    case 0x806B090u: goto L_806B090;
    case 0x806B09Eu: goto L_806B09E;
    case 0x806B0A0u: goto L_806B0A0;
    case 0x806B0AAu: goto L_806B0AA;
    case 0x806B0B2u: goto L_806B0B2;
    case 0x806B0B6u: goto L_806B0B6;
    case 0x806B0D2u: goto L_806B0D2;
    default: goto bad;
    }
L_806B088: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E090u;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x806B091u; pc = t & ~1u; goto out; }
L_806B090: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807809Eu;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x806B09Fu; pc = t & ~1u; goto out; }
L_806B09E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B0A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B0D8u; goto out; }
L_806B0AA: cyc -= 2; r1 = 0x811256Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0B2u;
cyc -= 2; { u32 t = r14 + 1914; r14 = 0x806B0B3u; pc = t & ~1u; goto out; }
L_806B0B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806B0DEu; goto out; }
L_806B0B6: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80040D2u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x806B0D3u; pc = t & ~1u; goto out; }
L_806B0D2: cyc -= 2; { pc = 0x806B0DEu; goto out; }
    pc = 0x806B0D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5379(void)
{
    REGS();
    switch (pc) {
    case 0x806B0D8u: goto L_806B0D8;
    case 0x806B0DEu: goto L_806B0DE;
    case 0x806B0E0u: goto L_806B0E0;
    case 0x806B0F0u: goto L_806B0F0;
    default: goto bad;
    }
L_806B0D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040DEu;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x806B0DFu; pc = t & ~1u; goto out; }
L_806B0DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B0E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81126C8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000F0u;
cyc -= 2; { u32 t = r14 + 3660; r14 = 0x806B0F1u; pc = t & ~1u; goto out; }
L_806B0F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B0F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5380(void)
{
    REGS();
    switch (pc) {
    case 0x806B0F8u: goto L_806B0F8;
    case 0x806B10Eu: goto L_806B10E;
    default: goto bad;
    }
L_806B0F8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; w8(r6 + 13, r1);
cyc -= 2; w8(r6 + 14, r1);
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_806B10E;
cyc -= 2; { pc = 0x806B234u; goto out; }
L_806B10E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806B11Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806B118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5381(void)
{
    REGS();
    switch (pc) {
    case 0x806B134u: goto L_806B134;
    case 0x806B14Au: goto L_806B14A;
    case 0x806B154u: goto L_806B154;
    case 0x806B162u: goto L_806B162;
    case 0x806B16Cu: goto L_806B16C;
    case 0x806B186u: goto L_806B186;
    case 0x806B188u: goto L_806B188;
    case 0x806B1A0u: goto L_806B1A0;
    case 0x806B1A2u: goto L_806B1A2;
    case 0x806B1B4u: goto L_806B1B4;
    case 0x806B1C2u: goto L_806B1C2;
    case 0x806B1F2u: goto L_806B1F2;
    case 0x806B200u: goto L_806B200;
    case 0x806B222u: goto L_806B222;
    case 0x806B22Au: goto L_806B22A;
    case 0x806B22Cu: goto L_806B22C;
    case 0x806B234u: goto L_806B234;
    default: goto bad;
    }
L_806B134: cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; SUBS(r0, r0, 0xA0u);
cyc -= 2; w16(r6 + 50, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_806B14A: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806E154u;
cyc -= 2; { u32 t = r14 + 1596; r14 = 0x806B155u; pc = t & ~1u; goto out; }
L_806B154: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806B15C;
cyc -= 2; w32(r4 + 80, r6);
L_806B15C: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x806B14Au; goto out; } goto L_806B14A; }
L_806B162: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E16Cu;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x806B16Du; pc = t & ~1u; goto out; }
L_806B16C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F186u;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x806B187u; pc = t & ~1u; goto out; }
L_806B186: cyc -= 2; goto L_806B222;
L_806B188: cyc -= 2; r1 = rd8(r6 + 11);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B19A;
cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
L_806B19A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806B1A0u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x806B1A1u; pc = t & ~1u; goto out; }
L_806B1A0: cyc -= 2; goto L_806B222;
L_806B1A2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E1B4u;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x806B1B5u; pc = t & ~1u; goto out; }
L_806B1B4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806B1E8;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F1C2u;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x806B1C3u; pc = t & ~1u; goto out; }
L_806B1C2: cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_806B1E8: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E1F2u;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x806B1F3u; pc = t & ~1u; goto out; }
L_806B1F2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806B222;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F200u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x806B201u; pc = t & ~1u; goto out; }
L_806B200: cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_806B222: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800422Au;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x806B22Bu; pc = t & ~1u; goto out; }
L_806B22A: cyc -= 2; goto L_806B234;
L_806B22C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004234u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x806B235u; pc = t & ~1u; goto out; }
L_806B234: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5382(void)
{
    REGS();
    switch (pc) {
    case 0x806B238u: goto L_806B238;
    case 0x806B242u: goto L_806B242;
    case 0x806B248u: goto L_806B248;
    case 0x806B24Eu: goto L_806B24E;
    case 0x806B258u: goto L_806B258;
    case 0x806B25Cu: goto L_806B25C;
    case 0x806B260u: goto L_806B260;
    case 0x806B262u: goto L_806B262;
    case 0x806B276u: goto L_806B276;
    case 0x806B280u: goto L_806B280;
    case 0x806B288u: goto L_806B288;
    case 0x806B290u: goto L_806B290;
    case 0x806B296u: goto L_806B296;
    case 0x806B2A0u: goto L_806B2A0;
    default: goto bad;
    }
L_806B238: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C242u;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x806B243u; pc = t & ~1u; goto out; }
L_806B242: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B248;
cyc -= 2; { pc = 0x806B3E4u; goto out; }
L_806B248: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x806B2C8u; goto out; }
L_806B24E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806B258;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B262;
cyc -= 2; { pc = 0x806B3B8u; goto out; }
L_806B258: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806B2E8u; goto out; }
L_806B25C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x806B2F0u; goto out; }
L_806B260: cyc -= 2; { pc = 0x806B3B8u; goto out; }
L_806B262: cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B2A8u; goto out; }
L_806B276: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E280u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x806B281u; pc = t & ~1u; goto out; }
L_806B280: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_806B288;
cyc -= 2; { pc = 0x806B3E4u; goto out; }
L_806B288: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F290u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x806B291u; pc = t & ~1u; goto out; }
L_806B290: cyc -= 2; r0 = 0x1634u;
cyc -= 2; r14 = 0x8055296u;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x806B297u; pc = t & ~1u; goto out; }
L_806B296: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r14 = 0x805D2A0u;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x806B2A1u; pc = t & ~1u; goto out; }
L_806B2A0: cyc -= 2; { pc = 0x806B3E4u; goto out; }
    pc = 0x806B2A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5383(void)
{
    REGS();
    switch (pc) {
    case 0x806B2A8u: goto L_806B2A8;
    case 0x806B2B6u: goto L_806B2B6;
    case 0x806B2C0u: goto L_806B2C0;
    default: goto bad;
    }
L_806B2A8: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B2B6;
cyc -= 2; { pc = 0x806B3D6u; goto out; }
L_806B2B6: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r14 = 0x80A22C0u;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x806B2C1u; pc = t & ~1u; goto out; }
L_806B2C0: cyc -= 2; { pc = 0x806B3D6u; goto out; }
    pc = 0x806B2C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5384(void)
{
    REGS();
    switch (pc) {
    case 0x806B2C8u: goto L_806B2C8;
    case 0x806B2CEu: goto L_806B2CE;
    case 0x806B2D8u: goto L_806B2D8;
    case 0x806B2E6u: goto L_806B2E6;
    case 0x806B2E8u: goto L_806B2E8;
    case 0x806B2EEu: goto L_806B2EE;
    case 0x806B2F0u: goto L_806B2F0;
    case 0x806B300u: goto L_806B300;
    case 0x806B304u: goto L_806B304;
    case 0x806B308u: goto L_806B308;
    case 0x806B30Au: goto L_806B30A;
    case 0x806B316u: goto L_806B316;
    case 0x806B31Eu: goto L_806B31E;
    case 0x806B32Cu: goto L_806B32C;
    case 0x806B338u: goto L_806B338;
    default: goto bad;
    }
L_806B2C8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806B2CEu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x806B2CFu; pc = t & ~1u; goto out; }
L_806B2CE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_806B2D8;
cyc -= 2; r14 = 0x805D2D8u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x806B2D9u; pc = t & ~1u; goto out; }
L_806B2D8: cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 18) & 1; r3 = v << 14; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F2E6u;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x806B2E7u; pc = t & ~1u; goto out; }
L_806B2E6: cyc -= 2; { pc = 0x806B3D6u; goto out; }
L_806B2E8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806B2EEu;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x806B2EFu; pc = t & ~1u; goto out; }
L_806B2EE: cyc -= 2; { pc = 0x806B3D6u; goto out; }
L_806B2F0: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806B31E;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806B300;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B30A;
cyc -= 2; { pc = 0x806B39Au; goto out; }
L_806B300: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806B340u; goto out; }
L_806B304: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x806B382u; goto out; }
L_806B308: cyc -= 2; { pc = 0x806B39Au; goto out; }
L_806B30A: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B39Au; goto out; }
L_806B316: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; { pc = 0x806B39Au; goto out; }
L_806B31E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806B39Au; goto out; }
L_806B32C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = 0x13Fu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801C338u;
cyc -= 2; { u32 t = r14 + 4020; r14 = 0x806B339u; pc = t & ~1u; goto out; }
L_806B338: cyc -= 2; { pc = 0x806B376u; goto out; }
    pc = 0x806B33Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5385(void)
{
    REGS();
    switch (pc) {
    case 0x806B340u: goto L_806B340;
    case 0x806B372u: goto L_806B372;
    case 0x806B376u: goto L_806B376;
    case 0x806B380u: goto L_806B380;
    case 0x806B382u: goto L_806B382;
    case 0x806B396u: goto L_806B396;
    case 0x806B39Au: goto L_806B39A;
    case 0x806B3A6u: goto L_806B3A6;
    case 0x806B3B0u: goto L_806B3B0;
    default: goto bad;
    }
L_806B340: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B39A;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806B39A;
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_806B39A;
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; r14 = 0x8004372u;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x806B373u; pc = t & ~1u; goto out; }
L_806B372: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_806B376: cyc -= 2; r1 = rd8(r5 + 13);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003380u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x806B381u; pc = t & ~1u; goto out; }
L_806B380: cyc -= 2; goto L_806B39A;
L_806B382: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B39A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C396u;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x806B397u; pc = t & ~1u; goto out; }
L_806B396: cyc -= 2; r14 = 0x805D39Au;
cyc -= 2; { u32 t = r14 + 3694; r14 = 0x806B39Bu; pc = t & ~1u; goto out; }
L_806B39A: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B3D6u; goto out; }
L_806B3A6: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r14 = 0x80A23B0u;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x806B3B1u; pc = t & ~1u; goto out; }
L_806B3B0: cyc -= 2; { pc = 0x806B3D6u; goto out; }
    pc = 0x806B3B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5386(void)
{
    REGS();
    switch (pc) {
    case 0x806B3B8u: goto L_806B3B8;
    case 0x806B3BEu: goto L_806B3BE;
    case 0x806B3C8u: goto L_806B3C8;
    case 0x806B3D6u: goto L_806B3D6;
    case 0x806B3DCu: goto L_806B3DC;
    case 0x806B3E4u: goto L_806B3E4;
    default: goto bad;
    }
L_806B3B8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806B3BEu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x806B3BFu; pc = t & ~1u; goto out; }
L_806B3BE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_806B3CA;
cyc -= 2; r14 = 0x805D3C8u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x806B3C9u; pc = t & ~1u; goto out; }
L_806B3C8: cyc -= 2; goto L_806B3E4;
L_806B3CA: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B3E4;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_806B3DE;
L_806B3D6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80033DCu;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x806B3DDu; pc = t & ~1u; goto out; }
L_806B3DC: cyc -= 2; goto L_806B3E4;
L_806B3DE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80033E4u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x806B3E5u; pc = t & ~1u; goto out; }
L_806B3E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B3E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5387(void)
{
    REGS();
    switch (pc) {
    case 0x806B3E8u: goto L_806B3E8;
    case 0x806B3F0u: goto L_806B3F0;
    case 0x806B3FAu: goto L_806B3FA;
    case 0x806B42Cu: goto L_806B42C;
    case 0x806B432u: goto L_806B432;
    default: goto bad;
    }
L_806B3E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806B3F0u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x806B3F1u; pc = t & ~1u; goto out; }
L_806B3F0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_806B3FA;
cyc -= 2; r14 = 0x805D3FAu;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x806B3FBu; pc = t & ~1u; goto out; }
L_806B3FA: cyc -= 2; r3 = rd8(r4 + 11);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r0 = 0x81126D0u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; ADDS(r3, r3, 0x21u);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F42Cu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x806B42Du; pc = t & ~1u; goto out; }
L_806B42C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003432u;
cyc -= 2; { u32 t = r14 + 3870; r14 = 0x806B433u; pc = t & ~1u; goto out; }
L_806B432: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B434u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5388(void)
{
    REGS();
    switch (pc) {
    case 0x806B438u: goto L_806B438;
    case 0x806B44Cu: goto L_806B44C;
    case 0x806B460u: goto L_806B460;
    case 0x806B46Au: goto L_806B46A;
    default: goto bad;
    }
L_806B438: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806B448;
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B448;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_806B448: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B44C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B462;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x807D460u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x806B461u; pc = t & ~1u; goto out; }
L_806B460: cyc -= 2; goto L_806B46A;
L_806B462: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D46Au;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x806B46Bu; pc = t & ~1u; goto out; }
L_806B46A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B46Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5389(void)
{
    REGS();
    switch (pc) {
    case 0x806B46Cu: goto L_806B46C;
    case 0x806B480u: goto L_806B480;
    case 0x806B49Cu: goto L_806B49C;
    case 0x806B4A2u: goto L_806B4A2;
    case 0x806B4A8u: goto L_806B4A8;
    default: goto bad;
    }
L_806B46C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B494;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D480u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x806B481u; pc = t & ~1u; goto out; }
L_806B480: cyc -= 2; r1 = 0x8114678u;
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
L_806B494: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D49Cu;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x806B49Du; pc = t & ~1u; goto out; }
L_806B49C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D4A2u;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x806B4A3u; pc = t & ~1u; goto out; }
L_806B4A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034A8u;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x806B4A9u; pc = t & ~1u; goto out; }
L_806B4A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B4AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5390(void)
{
    REGS();
    switch (pc) {
    case 0x806B4B0u: goto L_806B4B0;
    case 0x806B4CAu: goto L_806B4CA;
    case 0x806B4CEu: goto L_806B4CE;
    default: goto bad;
    }
L_806B4B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r9 = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x4912u;
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807C4CAu;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x806B4CBu; pc = t & ~1u; goto out; }
L_806B4CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806B4DCu; goto out; }
L_806B4CE: cyc -= 2; r0 = 0x4913u;
cyc -= 2; r8_ = r0;
cyc -= 2; { pc = 0x806B582u; goto out; }
    pc = 0x806B4D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5391(void)
{
    REGS();
    switch (pc) {
    case 0x806B4DCu: goto L_806B4DC;
    case 0x806B4E2u: goto L_806B4E2;
    case 0x806B4EAu: goto L_806B4EA;
    case 0x806B4F2u: goto L_806B4F2;
    case 0x806B4F8u: goto L_806B4F8;
    default: goto bad;
    }
L_806B4DC: cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r14 = 0x807B4E2u;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x806B4E3u; pc = t & ~1u; goto out; }
L_806B4E2: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807B4EAu;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x806B4EBu; pc = t & ~1u; goto out; }
L_806B4EA: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807B4F2u;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x806B4F3u; pc = t & ~1u; goto out; }
L_806B4F2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r7, 0x1u);
cyc -= 2; if (!fz) { pc = 0x806B504u; goto out; }
L_806B4F8: cyc -= 2; r0 = 0x4906u;
cyc -= 2; r8_ = r0;
cyc -= 2; w32(r4 + 20, r7);
cyc -= 2; { pc = 0x806B51Eu; goto out; }
    pc = 0x806B500u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5392(void)
{
    REGS();
    switch (pc) {
    case 0x806B504u: goto L_806B504;
    case 0x806B508u: goto L_806B508;
    default: goto bad;
    }
L_806B504: cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (!fz) { pc = 0x806B514u; goto out; }
L_806B508: cyc -= 2; r0 = 0x4907u;
cyc -= 2; r8_ = r0;
cyc -= 2; w32(r4 + 20, r6);
cyc -= 2; { pc = 0x806B51Eu; goto out; }
    pc = 0x806B510u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5393(void)
{
    REGS();
    switch (pc) {
    case 0x806B514u: goto L_806B514;
    case 0x806B518u: goto L_806B518;
    case 0x806B51Eu: goto L_806B51E;
    case 0x806B524u: goto L_806B524;
    case 0x806B52Au: goto L_806B52A;
    default: goto bad;
    }
L_806B514: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz) { pc = 0x806B530u; goto out; }
L_806B518: cyc -= 2; r0 = 0x4908u;
cyc -= 2; r8_ = r0;
cyc -= 2; w32(r4 + 20, r5);
L_806B51E: cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x807C524u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x806B525u; pc = t & ~1u; goto out; }
L_806B524: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x807C52Au;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x806B52Bu; pc = t & ~1u; goto out; }
L_806B52A: cyc -= 2; { pc = 0x806B582u; goto out; }
    pc = 0x806B52Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5394(void)
{
    REGS();
    switch (pc) {
    case 0x806B530u: goto L_806B530;
    case 0x806B536u: goto L_806B536;
    case 0x806B53Au: goto L_806B53A;
    case 0x806B540u: goto L_806B540;
    case 0x806B544u: goto L_806B544;
    default: goto bad;
    }
L_806B530: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x807C536u;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x806B537u; pc = t & ~1u; goto out; }
L_806B536: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806B582u; goto out; }
L_806B53A: cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x807C540u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x806B541u; pc = t & ~1u; goto out; }
L_806B540: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B54Cu; goto out; }
L_806B544: cyc -= 2; r0 = 0x4901u;
cyc -= 2; { pc = 0x806B552u; goto out; }
    pc = 0x806B548u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5395(void)
{
    REGS();
    switch (pc) {
    case 0x806B54Cu: goto L_806B54C;
    case 0x806B550u: goto L_806B550;
    case 0x806B552u: goto L_806B552;
    case 0x806B55Au: goto L_806B55A;
    default: goto bad;
    }
L_806B54C: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B560u; goto out; }
L_806B550: cyc -= 2; r0 = 0x4902u;
L_806B552: cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x807C55Au;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x806B55Bu; pc = t & ~1u; goto out; }
L_806B55A: cyc -= 2; { pc = 0x806B582u; goto out; }
    pc = 0x806B55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5396(void)
{
    REGS();
    switch (pc) {
    case 0x806B560u: goto L_806B560;
    case 0x806B564u: goto L_806B564;
    case 0x806B56Eu: goto L_806B56E;
    default: goto bad;
    }
L_806B560: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B574u; goto out; }
L_806B564: cyc -= 2; r0 = 0x4903u;
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x6Du; NZ(r0);
cyc -= 2; r14 = 0x807C56Eu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x806B56Fu; pc = t & ~1u; goto out; }
L_806B56E: cyc -= 2; { pc = 0x806B582u; goto out; }
    pc = 0x806B570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5397(void)
{
    REGS();
    switch (pc) {
    case 0x806B574u: goto L_806B574;
    case 0x806B582u: goto L_806B582;
    case 0x806B58Au: goto L_806B58A;
    default: goto bad;
    }
L_806B574: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_806B582;
cyc -= 2; r0 = 0x4904u;
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r14 = 0x807C582u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x806B583u; pc = t & ~1u; goto out; }
L_806B582: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x805558Au;
cyc -= 2; { u32 t = r14 + 2446; r14 = 0x806B58Bu; pc = t & ~1u; goto out; }
L_806B58A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5398(void)
{
    REGS();
    switch (pc) {
    case 0x806B598u: goto L_806B598;
    case 0x806B5A8u: goto L_806B5A8;
    case 0x806B5B6u: goto L_806B5B6;
    case 0x806B5C4u: goto L_806B5C4;
    case 0x806B5DCu: goto L_806B5DC;
    case 0x806B5E4u: goto L_806B5E4;
    case 0x806B5EAu: goto L_806B5EA;
    case 0x806B5F4u: goto L_806B5F4;
    default: goto bad;
    }
L_806B598: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r14 = 0x807B5A8u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x806B5A9u; pc = t & ~1u; goto out; }
L_806B5A8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_806B5B0;
cyc -= 2; r4 = 0x39u; NZ(r4);
cyc -= 2; goto L_806B5CE;
L_806B5B0: cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807B5B6u;
cyc -= 2; { u32 t = r14 + 3826; r14 = 0x806B5B7u; pc = t & ~1u; goto out; }
L_806B5B6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_806B5BE;
cyc -= 2; r4 = 0x3Au; NZ(r4);
cyc -= 2; goto L_806B5CE;
L_806B5BE: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807B5C4u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x806B5C5u; pc = t & ~1u; goto out; }
L_806B5C4: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_806B5CA;
cyc -= 2; r4 = 0x3Bu; NZ(r4);
L_806B5CA: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_806B5F4;
L_806B5CE: cyc -= 2; r0 = ldr32(r6 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B5EC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80945DCu;
cyc -= 2; { u32 t = r14 + 3732; r14 = 0x806B5DDu; pc = t & ~1u; goto out; }
L_806B5DC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80035E4u;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x806B5E5u; pc = t & ~1u; goto out; }
L_806B5E4: cyc -= 2; r0 = 0xCDu; NZ(r0);
cyc -= 2; r14 = 0x80A25EAu;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x806B5EBu; pc = t & ~1u; goto out; }
L_806B5EA: cyc -= 2; goto L_806B5F4;
L_806B5EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807B5F4u;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x806B5F5u; pc = t & ~1u; goto out; }
L_806B5F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B5F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5399(void)
{
    REGS();
    switch (pc) {
    case 0x806B5F8u: goto L_806B5F8;
    case 0x806B606u: goto L_806B606;
    case 0x806B610u: goto L_806B610;
    case 0x806B61Au: goto L_806B61A;
    case 0x806B624u: goto L_806B624;
    default: goto bad;
    }
L_806B5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r14 = 0x807B606u;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x806B607u; pc = t & ~1u; goto out; }
L_806B606: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806B628;
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807B610u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x806B611u; pc = t & ~1u; goto out; }
L_806B610: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806B628;
cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807B61Au;
cyc -= 2; { u32 t = r14 + 3726; r14 = 0x806B61Bu; pc = t & ~1u; goto out; }
L_806B61A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806B628;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807C624u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x806B625u; pc = t & ~1u; goto out; }
L_806B624: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
L_806B628: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5400(void)
{
    REGS();
    switch (pc) {
    case 0x806B62Cu: goto L_806B62C;
    case 0x806B636u: goto L_806B636;
    case 0x806B640u: goto L_806B640;
    case 0x806B658u: goto L_806B658;
    default: goto bad;
    }
L_806B62C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807B636u;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x806B637u; pc = t & ~1u; goto out; }
L_806B636: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B648;
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807C640u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x806B641u; pc = t & ~1u; goto out; }
L_806B640: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; goto L_806B64A;
L_806B648: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806B64A: cyc -= 2; r0 = 0x81127C8u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055658u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x806B659u; pc = t & ~1u; goto out; }
L_806B658: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B65Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5401(void)
{
    REGS();
    switch (pc) {
    case 0x806B660u: goto L_806B660;
    case 0x806B66Au: goto L_806B66A;
    case 0x806B67Cu: goto L_806B67C;
    case 0x806B680u: goto L_806B680;
    case 0x806B6A0u: goto L_806B6A0;
    default: goto bad;
    }
L_806B660: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B6BCu; goto out; }
L_806B66A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x8112890u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F67Cu;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x806B67Du; pc = t & ~1u; goto out; }
L_806B67C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806B6D0u; goto out; }
L_806B680: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x806B6A8u; goto out; }
L_806B6A0: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; { pc = 0x806B6AAu; goto out; }
    pc = 0x806B6A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5402(void)
{
    REGS();
    switch (pc) {
    case 0x806B6A8u: goto L_806B6A8;
    case 0x806B6AAu: goto L_806B6AA;
    case 0x806B6B6u: goto L_806B6B6;
    case 0x806B6BCu: goto L_806B6BC;
    case 0x806B6C4u: goto L_806B6C4;
    case 0x806B6CAu: goto L_806B6CA;
    case 0x806B6D0u: goto L_806B6D0;
    default: goto bad;
    }
L_806B6A8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806B6AA: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806B6B6u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x806B6B7u; pc = t & ~1u; goto out; }
L_806B6B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D6BCu;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x806B6BDu; pc = t & ~1u; goto out; }
L_806B6BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D6C4u;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x806B6C5u; pc = t & ~1u; goto out; }
L_806B6C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D6CAu;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x806B6CBu; pc = t & ~1u; goto out; }
L_806B6CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036D0u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x806B6D1u; pc = t & ~1u; goto out; }
L_806B6D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5403(void)
{
    REGS();
    switch (pc) {
    case 0x806B6D4u: goto L_806B6D4;
    case 0x806B6DCu: goto L_806B6DC;
    default: goto bad;
    }
L_806B6D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D6DCu;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x806B6DDu; pc = t & ~1u; goto out; }
L_806B6DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5404(void)
{
    REGS();
    switch (pc) {
    case 0x806B6E0u: goto L_806B6E0;
    case 0x806B6F4u: goto L_806B6F4;
    case 0x806B6FEu: goto L_806B6FE;
    case 0x806B708u: goto L_806B708;
    case 0x806B70Eu: goto L_806B70E;
    default: goto bad;
    }
L_806B6E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F6F4u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x806B6F5u; pc = t & ~1u; goto out; }
L_806B6F4: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F6FEu;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x806B6FFu; pc = t & ~1u; goto out; }
L_806B6FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F708u;
cyc -= 2; { u32 t = r14 + 704; r14 = 0x806B709u; pc = t & ~1u; goto out; }
L_806B708: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F70Eu;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x806B70Fu; pc = t & ~1u; goto out; }
L_806B70E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5405(void)
{
    REGS();
    switch (pc) {
    case 0x806B710u: goto L_806B710;
    case 0x806B730u: goto L_806B730;
    default: goto bad;
    }
L_806B710: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = rd8(r0 + 24);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v << 25; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v >> 31; NZ(r3); }
cyc -= 2; SUBS(r2, 0u, r3);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = (u32)((s32)v >> 31); NZ(r2); }
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x8003730u;
cyc -= 2; { u32 t = r14 + 3016; r14 = 0x806B731u; pc = t & ~1u; goto out; }
L_806B730: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5406(void)
{
    REGS();
    switch (pc) {
    case 0x806B734u: goto L_806B734;
    default: goto bad;
    }
L_806B734: cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806B73Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5407(void)
{
    REGS();
    switch (pc) {
    case 0x806B73Cu: goto L_806B73C;
    case 0x806B74Cu: goto L_806B74C;
    default: goto bad;
    }
L_806B73C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B74C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806E74Cu;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x806B74Du; pc = t & ~1u; goto out; }
L_806B74C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B74Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5408(void)
{
    REGS();
    switch (pc) {
    case 0x806B750u: goto L_806B750;
    case 0x806B758u: goto L_806B758;
    case 0x806B760u: goto L_806B760;
    default: goto bad;
    }
L_806B750: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E758u;
cyc -= 2; { u32 t = r14 + 580; r14 = 0x806B759u; pc = t & ~1u; goto out; }
L_806B758: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077760u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x806B761u; pc = t & ~1u; goto out; }
L_806B760: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5409(void)
{
    REGS();
    switch (pc) {
    case 0x806B764u: goto L_806B764;
    case 0x806B772u: goto L_806B772;
    default: goto bad;
    }
L_806B764: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x81128A8u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806E772u;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x806B773u; pc = t & ~1u; goto out; }
L_806B772: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B774u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5410(void)
{
    REGS();
    switch (pc) {
    case 0x806B778u: goto L_806B778;
    case 0x806B782u: goto L_806B782;
    case 0x806B794u: goto L_806B794;
    case 0x806B798u: goto L_806B798;
    case 0x806B7B8u: goto L_806B7B8;
    case 0x806B7C0u: goto L_806B7C0;
    default: goto bad;
    }
L_806B778: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806B7C8u; goto out; }
L_806B782: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x8112890u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F794u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x806B795u; pc = t & ~1u; goto out; }
L_806B794: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806B7CEu; goto out; }
L_806B798: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806A7B8u;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x806B7B9u; pc = t & ~1u; goto out; }
L_806B7B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80037C0u;
cyc -= 2; { u32 t = r14 + 2948; r14 = 0x806B7C1u; pc = t & ~1u; goto out; }
L_806B7C0: cyc -= 2; { pc = 0x806B7CEu; goto out; }
    pc = 0x806B7C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5411(void)
{
    REGS();
    switch (pc) {
    case 0x806B7C8u: goto L_806B7C8;
    case 0x806B7CEu: goto L_806B7CE;
    case 0x806B7D0u: goto L_806B7D0;
    case 0x806B7E4u: goto L_806B7E4;
    case 0x806B7EEu: goto L_806B7EE;
    case 0x806B808u: goto L_806B808;
    case 0x806B810u: goto L_806B810;
    case 0x806B826u: goto L_806B826;
    default: goto bad;
    }
L_806B7C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037CEu;
cyc -= 2; { u32 t = r14 + 2946; r14 = 0x806B7CFu; pc = t & ~1u; goto out; }
L_806B7CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B7D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B7E6;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C7E4u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x806B7E5u; pc = t & ~1u; goto out; }
L_806B7E4: cyc -= 2; goto L_806B7EE;
L_806B7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C7EEu;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x806B7EFu; pc = t & ~1u; goto out; }
L_806B7EE: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B810;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003808u;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x806B809u; pc = t & ~1u; goto out; }
L_806B808: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F810u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x806B811u; pc = t & ~1u; goto out; }
L_806B810: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B826;
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x8003826u;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x806B827u; pc = t & ~1u; goto out; }
L_806B826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5412(void)
{
    REGS();
    switch (pc) {
    case 0x806B828u: goto L_806B828;
    case 0x806B83Cu: goto L_806B83C;
    case 0x806B840u: goto L_806B840;
    case 0x806B842u: goto L_806B842;
    case 0x806B85Au: goto L_806B85A;
    case 0x806B860u: goto L_806B860;
    case 0x806B862u: goto L_806B862;
    case 0x806B86Eu: goto L_806B86E;
    case 0x806B87Cu: goto L_806B87C;
    case 0x806B880u: goto L_806B880;
    case 0x806B88Au: goto L_806B88A;
    case 0x806B890u: goto L_806B890;
    default: goto bad;
    }
L_806B828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806B862;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806B83C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B842;
cyc -= 2; { pc = 0x806B8B6u; goto out; }
L_806B83C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806B8A2u; goto out; }
L_806B840: cyc -= 2; { pc = 0x806B8B6u; goto out; }
L_806B842: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D85Au;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x806B85Bu; pc = t & ~1u; goto out; }
L_806B85A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C860u;
cyc -= 2; { u32 t = r14 + 3860; r14 = 0x806B861u; pc = t & ~1u; goto out; }
L_806B860: cyc -= 2; { pc = 0x806B8B6u; goto out; }
L_806B862: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806B898u; goto out; }
L_806B86E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800387Cu;
cyc -= 2; { u32 t = r14 + 3552; r14 = 0x806B87Du; pc = t & ~1u; goto out; }
L_806B87C: cyc -= 2; r14 = 0x806E880u;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x806B881u; pc = t & ~1u; goto out; }
L_806B880: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800388Au;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x806B88Bu; pc = t & ~1u; goto out; }
L_806B88A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E890u;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x806B891u; pc = t & ~1u; goto out; }
L_806B890: cyc -= 2; { pc = 0x806B8B6u; goto out; }
    pc = 0x806B892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5413(void)
{
    REGS();
    switch (pc) {
    case 0x806B898u: goto L_806B898;
    case 0x806B8A0u: goto L_806B8A0;
    case 0x806B8A2u: goto L_806B8A2;
    case 0x806B8A8u: goto L_806B8A8;
    case 0x806B8AEu: goto L_806B8AE;
    case 0x806B8B6u: goto L_806B8B6;
    case 0x806B8B8u: goto L_806B8B8;
    case 0x806B8C0u: goto L_806B8C0;
    case 0x806B8CEu: goto L_806B8CE;
    default: goto bad;
    }
L_806B898: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C8A0u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x806B8A1u; pc = t & ~1u; goto out; }
L_806B8A0: cyc -= 2; goto L_806B8B6;
L_806B8A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038A8u;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x806B8A9u; pc = t & ~1u; goto out; }
L_806B8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8AEu;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x806B8AFu; pc = t & ~1u; goto out; }
L_806B8AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806B8B6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806B8B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806B8B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E8C0u;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x806B8C1u; pc = t & ~1u; goto out; }
L_806B8C0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80778CEu;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x806B8CFu; pc = t & ~1u; goto out; }
L_806B8CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B8D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5414(void)
{
    REGS();
    switch (pc) {
    case 0x806B8D0u: goto L_806B8D0;
    case 0x806B8F4u: goto L_806B8F4;
    case 0x806B8FCu: goto L_806B8FC;
    default: goto bad;
    }
L_806B8D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B8F6;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80038F4u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x806B8F5u; pc = t & ~1u; goto out; }
L_806B8F4: cyc -= 2; goto L_806B8FC;
L_806B8F6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80038FCu;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x806B8FDu; pc = t & ~1u; goto out; }
L_806B8FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B8FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5415(void)
{
    REGS();
    switch (pc) {
    case 0x806B900u: goto L_806B900;
    case 0x806B912u: goto L_806B912;
    case 0x806B91Eu: goto L_806B91E;
    case 0x806B928u: goto L_806B928;
    case 0x806B93Cu: goto L_806B93C;
    default: goto bad;
    }
L_806B900: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x807B912u;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x806B913u; pc = t & ~1u; goto out; }
L_806B912: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806B922;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x807B91Eu;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x806B91Fu; pc = t & ~1u; goto out; }
L_806B91E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
L_806B922: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807B928u;
cyc -= 2; { u32 t = r14 + 2944; r14 = 0x806B929u; pc = t & ~1u; goto out; }
L_806B928: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_806B92E;
cyc -= 2; r5 = 0x2u; NZ(r5);
L_806B92E: cyc -= 2; r0 = 0x8112A94u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x805593Cu;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x806B93Du; pc = t & ~1u; goto out; }
L_806B93C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B93Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5416(void)
{
    REGS();
    switch (pc) {
    case 0x806B944u: goto L_806B944;
    case 0x806B954u: goto L_806B954;
    case 0x806B972u: goto L_806B972;
    default: goto bad;
    }
L_806B944: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w32(r5 + 20, r4);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807B954u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x806B955u; pc = t & ~1u; goto out; }
L_806B954: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_806B95E;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w32(r5 + 20, r4);
cyc -= 2; goto L_806B964;
L_806B95E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_806B964;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_806B964: cyc -= 2; r0 = 0x8112A9Au;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8055972u;
cyc -= 2; { u32 t = r14 + 1446; r14 = 0x806B973u; pc = t & ~1u; goto out; }
L_806B972: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B974u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5417(void)
{
    REGS();
    switch (pc) {
    case 0x806B978u: goto L_806B978;
    case 0x806B986u: goto L_806B986;
    case 0x806B990u: goto L_806B990;
    case 0x806B99Cu: goto L_806B99C;
    case 0x806B9A6u: goto L_806B9A6;
    default: goto bad;
    }
L_806B978: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x58Eu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A986u;
cyc -= 2; { u32 t = r14 + 946; r14 = 0x806B987u; pc = t & ~1u; goto out; }
L_806B986: cyc -= 2; r0 = 0x17Fu;
cyc -= 2; r1 = 0x58Fu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A990u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x806B991u; pc = t & ~1u; goto out; }
L_806B990: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x5CEu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A99Cu;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x806B99Du; pc = t & ~1u; goto out; }
L_806B99C: cyc -= 2; r0 = 0x181u;
cyc -= 2; r1 = 0x5CFu;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A9A6u;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x806B9A7u; pc = t & ~1u; goto out; }
L_806B9A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B9A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5418(void)
{
    REGS();
    switch (pc) {
    case 0x806B9C0u: goto L_806B9C0;
    default: goto bad;
    }
L_806B9C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r5 = 0xAu; NZ(r5);
cyc -= 2; r1 = ldrsh(r3 + r5);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = 0x10Fu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_806B9F2;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; CMP(r0, 0xCFu);
cyc -= 2; if (fc && !fz) goto L_806B9F2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
L_806B9F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806B9F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5419(void)
{
    REGS();
    switch (pc) {
    case 0x806B9FCu: goto L_806B9FC;
    case 0x806BA18u: goto L_806BA18;
    case 0x806BA1Eu: goto L_806BA1E;
    case 0x806BA26u: goto L_806BA26;
    case 0x806BA2Cu: goto L_806BA2C;
    case 0x806BA32u: goto L_806BA32;
    case 0x806BA38u: goto L_806BA38;
    case 0x806BA50u: goto L_806BA50;
    default: goto bad;
    }
L_806B9FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806BA3A;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806BA1E;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DA18u;
cyc -= 2; { u32 t = r14 + 1040; r14 = 0x806BA19u; pc = t & ~1u; goto out; }
L_806BA18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA1Eu;
cyc -= 2; { u32 t = r14 + 3414; r14 = 0x806BA1Fu; pc = t & ~1u; goto out; }
L_806BA1E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CA26u;
cyc -= 2; { u32 t = r14 + 3498; r14 = 0x806BA27u; pc = t & ~1u; goto out; }
L_806BA26: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA2Cu;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x806BA2Du; pc = t & ~1u; goto out; }
L_806BA2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A32u;
cyc -= 2; { u32 t = r14 + 2266; r14 = 0x806BA33u; pc = t & ~1u; goto out; }
L_806BA32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806BA38u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x806BA39u; pc = t & ~1u; goto out; }
L_806BA38: cyc -= 2; goto L_806BA50;
L_806BA3A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806BA50;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EA50u;
cyc -= 2; { u32 t = r14 + 2760; r14 = 0x806BA51u; pc = t & ~1u; goto out; }
L_806BA50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5420(void)
{
    REGS();
    switch (pc) {
    case 0x806BA54u: goto L_806BA54;
    case 0x806BA70u: goto L_806BA70;
    case 0x806BA7Cu: goto L_806BA7C;
    case 0x806BA86u: goto L_806BA86;
    default: goto bad;
    }
L_806BA54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_806BA6C;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_806BA7E;
cyc -= 2; goto L_806BA86;
L_806BA6C: cyc -= 2; r14 = 0x8000A70u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x806BA71u; pc = t & ~1u; goto out; }
L_806BA70: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A7Cu;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x806BA7Du; pc = t & ~1u; goto out; }
L_806BA7C: cyc -= 2; goto L_806BA86;
L_806BA7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003A86u;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x806BA87u; pc = t & ~1u; goto out; }
L_806BA86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BA88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5421(void)
{
    REGS();
    switch (pc) {
    case 0x806BA88u: goto L_806BA88;
    default: goto bad;
    }
L_806BA88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BA9E;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BA9E: cyc -= 2; w32(r2 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BAA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5422(void)
{
    REGS();
    switch (pc) {
    case 0x806BAA4u: goto L_806BAA4;
    case 0x806BAB2u: goto L_806BAB2;
    case 0x806BAB4u: goto L_806BAB4;
    case 0x806BACAu: goto L_806BACA;
    case 0x806BACEu: goto L_806BACE;
    case 0x806BAD4u: goto L_806BAD4;
    case 0x806BAD8u: goto L_806BAD8;
    case 0x806BAE0u: goto L_806BAE0;
    case 0x806BAE4u: goto L_806BAE4;
    case 0x806BAECu: goto L_806BAEC;
    default: goto bad;
    }
L_806BAA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x8003AB2u;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x806BAB3u; pc = t & ~1u; goto out; }
L_806BAB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BAB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r4, r0, 0x5u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806BAC4;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_806BAC4: cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807BACAu;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x806BACBu; pc = t & ~1u; goto out; }
L_806BACA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806BB02u; goto out; }
L_806BACE: cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807BAD4u;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x806BAD5u; pc = t & ~1u; goto out; }
L_806BAD4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806BAF4u; goto out; }
L_806BAD8: cyc -= 2; r4 = 0x6u; NZ(r4);
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; r14 = 0x807BAE0u;
cyc -= 2; { u32 t = r14 + 2836; r14 = 0x806BAE1u; pc = t & ~1u; goto out; }
L_806BAE0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806BB02u; goto out; }
L_806BAE4: cyc -= 2; r4 = 0x5u; NZ(r4);
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; r14 = 0x807BAECu;
cyc -= 2; { u32 t = r14 + 3052; r14 = 0x806BAEDu; pc = t & ~1u; goto out; }
L_806BAEC: cyc -= 2; { pc = 0x806BB02u; goto out; }
    pc = 0x806BAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5423(void)
{
    REGS();
    switch (pc) {
    case 0x806BAF4u: goto L_806BAF4;
    case 0x806BAFCu: goto L_806BAFC;
    case 0x806BB02u: goto L_806BB02;
    case 0x806BB10u: goto L_806BB10;
    default: goto bad;
    }
L_806BAF4: cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807BAFCu;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x806BAFDu; pc = t & ~1u; goto out; }
L_806BAFC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_806BB02;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_806BB02: cyc -= 2; r0 = 0x8112AF4u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055B10u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x806BB11u; pc = t & ~1u; goto out; }
L_806BB10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5424(void)
{
    REGS();
    switch (pc) {
    case 0x806BB18u: goto L_806BB18;
    case 0x806BB24u: goto L_806BB24;
    default: goto bad;
    }
L_806BB18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x8112B04u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077B24u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x806BB25u; pc = t & ~1u; goto out; }
L_806BB24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BB26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5425(void)
{
    REGS();
    switch (pc) {
    case 0x806BB2Cu: goto L_806BB2C;
    case 0x806BB38u: goto L_806BB38;
    case 0x806BB5Au: goto L_806BB5A;
    case 0x806BB60u: goto L_806BB60;
    default: goto bad;
    }
L_806BB2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806BB80u; goto out; }
L_806BB38: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DB5Au;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x806BB5Bu; pc = t & ~1u; goto out; }
L_806BB5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CB60u;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x806BB61u; pc = t & ~1u; goto out; }
L_806BB60: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w32(r4 + 32, r5);
cyc -= 2; { pc = 0x806BBB0u; goto out; }
    pc = 0x806BB7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5426(void)
{
    REGS();
    switch (pc) {
    case 0x806BB80u: goto L_806BB80;
    case 0x806BB88u: goto L_806BB88;
    case 0x806BBB0u: goto L_806BBB0;
    default: goto bad;
    }
L_806BB80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CB88u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x806BB89u; pc = t & ~1u; goto out; }
L_806BB88: cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
cyc -= 2; CMP(r3, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_806BB9A;
cyc -= 2; r3 = 0x10u; NZ(r3);
L_806BB9A: cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_806BBA0;
cyc -= 2; r3 = 0x4u; NZ(r3);
L_806BBA0: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; w16(r4 + 36, r1);
L_806BBB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BBB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5427(void)
{
    REGS();
    switch (pc) {
    case 0x806BBB8u: goto L_806BBB8;
    case 0x806BBCCu: goto L_806BBCC;
    case 0x806BBD0u: goto L_806BBD0;
    case 0x806BBD2u: goto L_806BBD2;
    case 0x806BBE8u: goto L_806BBE8;
    case 0x806BBF6u: goto L_806BBF6;
    case 0x806BBFCu: goto L_806BBFC;
    case 0x806BBFEu: goto L_806BBFE;
    case 0x806BC0Au: goto L_806BC0A;
    case 0x806BC18u: goto L_806BC18;
    case 0x806BC1Cu: goto L_806BC1C;
    case 0x806BC24u: goto L_806BC24;
    case 0x806BC2Au: goto L_806BC2A;
    default: goto bad;
    }
L_806BBB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806BBFE;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806BBCC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BBD2;
cyc -= 2; { pc = 0x806BC48u; goto out; }
L_806BBCC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806BC3Au; goto out; }
L_806BBD0: cyc -= 2; { pc = 0x806BC48u; goto out; }
L_806BBD2: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DBE8u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x806BBE9u; pc = t & ~1u; goto out; }
L_806BBE8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077BF6u;
cyc -= 2; { u32 t = r14 + 1466; r14 = 0x806BBF7u; pc = t & ~1u; goto out; }
L_806BBF6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CBFCu;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x806BBFDu; pc = t & ~1u; goto out; }
L_806BBFC: cyc -= 2; { pc = 0x806BC48u; goto out; }
L_806BBFE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806BC30u; goto out; }
L_806BC0A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C18u;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x806BC19u; pc = t & ~1u; goto out; }
L_806BC18: cyc -= 2; r14 = 0x806EC1Cu;
cyc -= 2; { u32 t = r14 + 968; r14 = 0x806BC1Du; pc = t & ~1u; goto out; }
L_806BC1C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C24u;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x806BC25u; pc = t & ~1u; goto out; }
L_806BC24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DC2Au;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x806BC2Bu; pc = t & ~1u; goto out; }
L_806BC2A: cyc -= 2; { pc = 0x806BC48u; goto out; }
    pc = 0x806BC2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5428(void)
{
    REGS();
    switch (pc) {
    case 0x806BC30u: goto L_806BC30;
    case 0x806BC38u: goto L_806BC38;
    case 0x806BC3Au: goto L_806BC3A;
    case 0x806BC40u: goto L_806BC40;
    case 0x806BC48u: goto L_806BC48;
    default: goto bad;
    }
L_806BC30: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC38u;
cyc -= 2; { u32 t = r14 + 2944; r14 = 0x806BC39u; pc = t & ~1u; goto out; }
L_806BC38: cyc -= 2; goto L_806BC48;
L_806BC3A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DC40u;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x806BC41u; pc = t & ~1u; goto out; }
L_806BC40: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BC48;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806BC48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BC4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5429(void)
{
    REGS();
    switch (pc) {
    case 0x806BC4Cu: goto L_806BC4C;
    case 0x806BC70u: goto L_806BC70;
    case 0x806BC78u: goto L_806BC78;
    default: goto bad;
    }
L_806BC4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806BC72;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003C70u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x806BC71u; pc = t & ~1u; goto out; }
L_806BC70: cyc -= 2; goto L_806BC78;
L_806BC72: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003C78u;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x806BC79u; pc = t & ~1u; goto out; }
L_806BC78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BC7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5430(void)
{
    REGS();
    switch (pc) {
    case 0x806BC7Cu: goto L_806BC7C;
    case 0x806BC90u: goto L_806BC90;
    case 0x806BC9Au: goto L_806BC9A;
    case 0x806BC9Cu: goto L_806BC9C;
    case 0x806BCA4u: goto L_806BCA4;
    default: goto bad;
    }
L_806BC7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806BC92;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x807CC90u;
cyc -= 2; { u32 t = r14 + 2788; r14 = 0x806BC91u; pc = t & ~1u; goto out; }
L_806BC90: cyc -= 2; goto L_806BC9A;
L_806BC92: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC9Au;
cyc -= 2; { u32 t = r14 + 2846; r14 = 0x806BC9Bu; pc = t & ~1u; goto out; }
L_806BC9A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BC9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x813A44Cu;
cyc -= 2; r14 = 0x807FCA4u;
cyc -= 2; { u32 t = r14 + 1404; r14 = 0x806BCA5u; pc = t & ~1u; goto out; }
L_806BCA4: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BCACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5431(void)
{
    REGS();
    switch (pc) {
    case 0x806BCB4u: goto L_806BCB4;
    case 0x806BCC2u: goto L_806BCC2;
    case 0x806BCECu: goto L_806BCEC;
    case 0x806BCF2u: goto L_806BCF2;
    default: goto bad;
    }
L_806BCB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x43u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1CC2u;
cyc -= 2; { u32 t = r14 + 1250; r14 = 0x806BCC3u; pc = t & ~1u; goto out; }
L_806BCC2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807ACECu;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x806BCEDu; pc = t & ~1u; goto out; }
L_806BCEC: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A1CF2u;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x806BCF3u; pc = t & ~1u; goto out; }
L_806BCF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BCF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5432(void)
{
    REGS();
    switch (pc) {
    case 0x806BCF8u: goto L_806BCF8;
    case 0x806BD00u: goto L_806BD00;
    case 0x806BD06u: goto L_806BD06;
    default: goto bad;
    }
L_806BCF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; r14 = 0x807BD00u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x806BD01u; pc = t & ~1u; goto out; }
L_806BD00: cyc -= 2; r0 = 0x813A460u;
cyc -= 2; r14 = 0x807FD06u;
cyc -= 2; { u32 t = r14 + 1306; r14 = 0x806BD07u; pc = t & ~1u; goto out; }
L_806BD06: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BD0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5433(void)
{
    REGS();
    switch (pc) {
    case 0x806BD18u: goto L_806BD18;
    case 0x806BD2Eu: goto L_806BD2E;
    case 0x806BD38u: goto L_806BD38;
    default: goto bad;
    }
L_806BD18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BD26;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806BD30;
cyc -= 2; goto L_806BD38;
L_806BD26: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804ED2Eu;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x806BD2Fu; pc = t & ~1u; goto out; }
L_806BD2E: cyc -= 2; goto L_806BD38;
L_806BD30: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804ED38u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x806BD39u; pc = t & ~1u; goto out; }
L_806BD38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BD3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5434(void)
{
    REGS();
    switch (pc) {
    case 0x806BD3Cu: goto L_806BD3C;
    case 0x806BD50u: goto L_806BD50;
    case 0x806BD54u: goto L_806BD54;
    case 0x806BD56u: goto L_806BD56;
    case 0x806BD70u: goto L_806BD70;
    case 0x806BD72u: goto L_806BD72;
    case 0x806BD7Eu: goto L_806BD7E;
    case 0x806BD8Cu: goto L_806BD8C;
    case 0x806BD90u: goto L_806BD90;
    case 0x806BDA4u: goto L_806BDA4;
    case 0x806BDAAu: goto L_806BDAA;
    default: goto bad;
    }
L_806BD3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806BD72;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806BD50;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BD56;
cyc -= 2; { pc = 0x806BDC8u; goto out; }
L_806BD50: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806BDBAu; goto out; }
L_806BD54: cyc -= 2; { pc = 0x806BDC8u; goto out; }
L_806BD56: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CD70u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x806BD71u; pc = t & ~1u; goto out; }
L_806BD70: cyc -= 2; { pc = 0x806BDC8u; goto out; }
L_806BD72: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806BDB0u; goto out; }
L_806BD7E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D8Cu;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x806BD8Du; pc = t & ~1u; goto out; }
L_806BD8C: cyc -= 2; r14 = 0x806ED90u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x806BD91u; pc = t & ~1u; goto out; }
L_806BD90: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DA4u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x806BDA5u; pc = t & ~1u; goto out; }
L_806BDA4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DDAAu;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x806BDABu; pc = t & ~1u; goto out; }
L_806BDAA: cyc -= 2; { pc = 0x806BDC8u; goto out; }
    pc = 0x806BDACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5435(void)
{
    REGS();
    switch (pc) {
    case 0x806BDB0u: goto L_806BDB0;
    case 0x806BDB8u: goto L_806BDB8;
    case 0x806BDBAu: goto L_806BDBA;
    case 0x806BDC0u: goto L_806BDC0;
    case 0x806BDC8u: goto L_806BDC8;
    default: goto bad;
    }
L_806BDB0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CDB8u;
cyc -= 2; { u32 t = r14 + 2560; r14 = 0x806BDB9u; pc = t & ~1u; goto out; }
L_806BDB8: cyc -= 2; goto L_806BDC8;
L_806BDBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DDC0u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x806BDC1u; pc = t & ~1u; goto out; }
L_806BDC0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BDC8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806BDC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BDCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5436(void)
{
    REGS();
    switch (pc) {
    case 0x806BDCCu: goto L_806BDCC;
    case 0x806BDD4u: goto L_806BDD4;
    case 0x806BDE2u: goto L_806BDE2;
    case 0x806BDE4u: goto L_806BDE4;
    case 0x806BE08u: goto L_806BE08;
    case 0x806BE10u: goto L_806BE10;
    default: goto bad;
    }
L_806BDCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801DDD4u;
cyc -= 2; { u32 t = r14 + 3016; r14 = 0x806BDD5u; pc = t & ~1u; goto out; }
L_806BDD4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077DE2u;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x806BDE3u; pc = t & ~1u; goto out; }
L_806BDE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BDE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806BE0A;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003E08u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x806BE09u; pc = t & ~1u; goto out; }
L_806BE08: cyc -= 2; goto L_806BE10;
L_806BE0A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003E10u;
cyc -= 2; { u32 t = r14 + 1344; r14 = 0x806BE11u; pc = t & ~1u; goto out; }
L_806BE10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BE12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5437(void)
{
    REGS();
    switch (pc) {
    case 0x806BE14u: goto L_806BE14;
    case 0x806BE28u: goto L_806BE28;
    case 0x806BE2Cu: goto L_806BE2C;
    case 0x806BE2Eu: goto L_806BE2E;
    case 0x806BE34u: goto L_806BE34;
    case 0x806BE38u: goto L_806BE38;
    case 0x806BE58u: goto L_806BE58;
    case 0x806BE5Au: goto L_806BE5A;
    case 0x806BE66u: goto L_806BE66;
    case 0x806BE80u: goto L_806BE80;
    case 0x806BE84u: goto L_806BE84;
    case 0x806BE8Cu: goto L_806BE8C;
    case 0x806BE92u: goto L_806BE92;
    default: goto bad;
    }
L_806BE14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) goto L_806BE5A;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806BE28;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_806BE2E;
cyc -= 2; { pc = 0x806BEC8u; goto out; }
L_806BE28: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x806BEAEu; goto out; }
L_806BE2C: cyc -= 2; { pc = 0x806BEC8u; goto out; }
L_806BE2E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806BE34u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x806BE35u; pc = t & ~1u; goto out; }
L_806BE34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806BEC8u; goto out; }
L_806BE38: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CE58u;
cyc -= 2; { u32 t = r14 + 2332; r14 = 0x806BE59u; pc = t & ~1u; goto out; }
L_806BE58: cyc -= 2; { pc = 0x806BEC8u; goto out; }
L_806BE5A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806BE98u; goto out; }
L_806BE66: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E80u;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x806BE81u; pc = t & ~1u; goto out; }
L_806BE80: cyc -= 2; r14 = 0x806EE84u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x806BE85u; pc = t & ~1u; goto out; }
L_806BE84: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E8Cu;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x806BE8Du; pc = t & ~1u; goto out; }
L_806BE8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DE92u;
cyc -= 2; { u32 t = r14 + 3270; r14 = 0x806BE93u; pc = t & ~1u; goto out; }
L_806BE92: cyc -= 2; { pc = 0x806BEC8u; goto out; }
    pc = 0x806BE94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5438(void)
{
    REGS();
    switch (pc) {
    case 0x806BE98u: goto L_806BE98;
    case 0x806BEA0u: goto L_806BEA0;
    case 0x806BEA6u: goto L_806BEA6;
    case 0x806BEACu: goto L_806BEAC;
    case 0x806BEAEu: goto L_806BEAE;
    case 0x806BEB4u: goto L_806BEB4;
    case 0x806BEC8u: goto L_806BEC8;
    default: goto bad;
    }
L_806BE98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CEA0u;
cyc -= 2; { u32 t = r14 + 2352; r14 = 0x806BEA1u; pc = t & ~1u; goto out; }
L_806BEA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CEA6u;
cyc -= 2; { u32 t = r14 + 2402; r14 = 0x806BEA7u; pc = t & ~1u; goto out; }
L_806BEA6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EACu;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x806BEADu; pc = t & ~1u; goto out; }
L_806BEAC: cyc -= 2; goto L_806BEC8;
L_806BEAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DEB4u;
cyc -= 2; { u32 t = r14 + 3284; r14 = 0x806BEB5u; pc = t & ~1u; goto out; }
L_806BEB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BEC8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EC8u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x806BEC9u; pc = t & ~1u; goto out; }
L_806BEC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5439(void)
{
    REGS();
    switch (pc) {
    case 0x806BECCu: goto L_806BECC;
    case 0x806BED6u: goto L_806BED6;
    case 0x806BEDAu: goto L_806BEDA;
    case 0x806BEE2u: goto L_806BEE2;
    default: goto bad;
    }
L_806BECC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8112EA4u;
cyc -= 2; r14 = 0x806EED6u;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x806BED7u; pc = t & ~1u; goto out; }
L_806BED6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806BEECu; goto out; }
L_806BEDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CEE2u;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x806BEE3u; pc = t & ~1u; goto out; }
L_806BEE2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x806BEEEu; goto out; }
    pc = 0x806BEE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5440(void)
{
    REGS();
    switch (pc) {
    case 0x806BEECu: goto L_806BEEC;
    case 0x806BEEEu: goto L_806BEEE;
    case 0x806BEF0u: goto L_806BEF0;
    case 0x806BF04u: goto L_806BF04;
    case 0x806BF0Eu: goto L_806BF0E;
    case 0x806BF18u: goto L_806BF18;
    case 0x806BF1Eu: goto L_806BF1E;
    default: goto bad;
    }
L_806BEEC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806BEEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BEF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EF04u;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x806BF05u; pc = t & ~1u; goto out; }
L_806BF04: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806EF0Eu;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x806BF0Fu; pc = t & ~1u; goto out; }
L_806BF0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EF18u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x806BF19u; pc = t & ~1u; goto out; }
L_806BF18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EF1Eu;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x806BF1Fu; pc = t & ~1u; goto out; }
L_806BF1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BF20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5441(void)
{
    REGS();
    switch (pc) {
    case 0x806BF20u: goto L_806BF20;
    case 0x806BF3Cu: goto L_806BF3C;
    case 0x806BF4Eu: goto L_806BF4E;
    default: goto bad;
    }
L_806BF20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BF50;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF3Cu;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x806BF3Du; pc = t & ~1u; goto out; }
L_806BF3C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_806BF44;
cyc -= 2; r1 = 0x3u; NZ(r1);
L_806BF44: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F4Eu;
cyc -= 2; { u32 t = r14 + 1014; r14 = 0x806BF4Fu; pc = t & ~1u; goto out; }
L_806BF4E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806BF50: cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BF54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5442(void)
{
    REGS();
    switch (pc) {
    case 0x806BF54u: goto L_806BF54;
    case 0x806BF64u: goto L_806BF64;
    default: goto bad;
    }
L_806BF54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r1 = rd8(r1 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x8112EB0u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806DF64u;
cyc -= 2; { u32 t = r14 + 3208; r14 = 0x806BF65u; pc = t & ~1u; goto out; }
L_806BF64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BF66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5443(void)
{
    REGS();
    switch (pc) {
    case 0x806BF70u: goto L_806BF70;
    case 0x806BF78u: goto L_806BF78;
    case 0x806BF86u: goto L_806BF86;
    case 0x806BF88u: goto L_806BF88;
    case 0x806BF98u: goto L_806BF98;
    case 0x806BFBEu: goto L_806BFBE;
    case 0x806BFC6u: goto L_806BFC6;
    default: goto bad;
    }
L_806BF70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801DF78u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x806BF79u; pc = t & ~1u; goto out; }
L_806BF78: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077F86u;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x806BF87u; pc = t & ~1u; goto out; }
L_806BF86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BF88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806BFC0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806AF98u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x806BF99u; pc = t & ~1u; goto out; }
L_806BF98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806BFC6;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003FBEu;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x806BFBFu; pc = t & ~1u; goto out; }
L_806BFBE: cyc -= 2; goto L_806BFC6;
L_806BFC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FC6u;
cyc -= 2; { u32 t = r14 + 838; r14 = 0x806BFC7u; pc = t & ~1u; goto out; }
L_806BFC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BFC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5444(void)
{
    REGS();
    switch (pc) {
    case 0x806BFC8u: goto L_806BFC8;
    case 0x806BFDEu: goto L_806BFDE;
    case 0x806BFE4u: goto L_806BFE4;
    case 0x806BFEEu: goto L_806BFEE;
    case 0x806BFF0u: goto L_806BFF0;
    case 0x806BFF8u: goto L_806BFF8;
    default: goto bad;
    }
L_806BFC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806BFE6;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CFDEu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x806BFDFu; pc = t & ~1u; goto out; }
L_806BFDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CFE4u;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x806BFE5u; pc = t & ~1u; goto out; }
L_806BFE4: cyc -= 2; goto L_806BFEE;
L_806BFE6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CFEEu;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x806BFEFu; pc = t & ~1u; goto out; }
L_806BFEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806BFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x813A3FCu;
cyc -= 2; r14 = 0x807FFF8u;
cyc -= 2; { u32 t = r14 + 552; r14 = 0x806BFF9u; pc = t & ~1u; goto out; }
L_806BFF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806BFFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5445(void)
{
    REGS();
    switch (pc) {
    case 0x806C000u: goto L_806C000;
    case 0x806C008u: goto L_806C008;
    default: goto bad;
    }
L_806C000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x813A410u;
cyc -= 2; r14 = 0x8080008u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x806C009u; pc = t & ~1u; goto out; }
L_806C008: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C00Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5446(void)
{
    REGS();
    switch (pc) {
    case 0x806C010u: goto L_806C010;
    case 0x806C018u: goto L_806C018;
    default: goto bad;
    }
L_806C010: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x813A424u;
cyc -= 2; r14 = 0x8080018u;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x806C019u; pc = t & ~1u; goto out; }
L_806C018: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5447(void)
{
    REGS();
    switch (pc) {
    case 0x806C020u: goto L_806C020;
    case 0x806C02Au: goto L_806C02A;
    case 0x806C034u: goto L_806C034;
    case 0x806C038u: goto L_806C038;
    case 0x806C03Au: goto L_806C03A;
    case 0x806C048u: goto L_806C048;
    case 0x806C04Cu: goto L_806C04C;
    case 0x806C06Eu: goto L_806C06E;
    case 0x806C074u: goto L_806C074;
    default: goto bad;
    }
L_806C020: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 12);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz) { pc = 0x806C07Cu; goto out; }
L_806C02A: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806C034;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806C03A;
cyc -= 2; { pc = 0x806C0E8u; goto out; }
L_806C034: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) { pc = 0x806C0CEu; goto out; }
L_806C038: cyc -= 2; { pc = 0x806C0E8u; goto out; }
L_806C03A: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x8113060u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F048u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x806C049u; pc = t & ~1u; goto out; }
L_806C048: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806C0E8u; goto out; }
L_806C04C: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D06Eu;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x806C06Fu; pc = t & ~1u; goto out; }
L_806C06E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D074u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x806C075u; pc = t & ~1u; goto out; }
L_806C074: cyc -= 2; { pc = 0x806C0E8u; goto out; }
    pc = 0x806C076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5448(void)
{
    REGS();
    switch (pc) {
    case 0x806C07Cu: goto L_806C07C;
    case 0x806C088u: goto L_806C088;
    case 0x806C0A2u: goto L_806C0A2;
    case 0x806C0A6u: goto L_806C0A6;
    case 0x806C0B6u: goto L_806C0B6;
    case 0x806C0BCu: goto L_806C0BC;
    default: goto bad;
    }
L_806C07C: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806C0C4u; goto out; }
L_806C088: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x58u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80040A2u;
cyc -= 2; { u32 t = r14 + 1466; r14 = 0x806C0A3u; pc = t & ~1u; goto out; }
L_806C0A2: cyc -= 2; r14 = 0x806E0A6u;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x806C0A7u; pc = t & ~1u; goto out; }
L_806C0A6: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80040B6u;
cyc -= 2; { u32 t = r14 + 578; r14 = 0x806C0B7u; pc = t & ~1u; goto out; }
L_806C0B6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E0BCu;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x806C0BDu; pc = t & ~1u; goto out; }
L_806C0BC: cyc -= 2; { pc = 0x806C0E8u; goto out; }
    pc = 0x806C0BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5449(void)
{
    REGS();
    switch (pc) {
    case 0x806C0C4u: goto L_806C0C4;
    case 0x806C0CCu: goto L_806C0CC;
    case 0x806C0CEu: goto L_806C0CE;
    case 0x806C0D4u: goto L_806C0D4;
    case 0x806C0E8u: goto L_806C0E8;
    default: goto bad;
    }
L_806C0C4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D0CCu;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x806C0CDu; pc = t & ~1u; goto out; }
L_806C0CC: cyc -= 2; goto L_806C0E8;
L_806C0CE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E0D4u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x806C0D5u; pc = t & ~1u; goto out; }
L_806C0D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C0E8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80040E8u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x806C0E9u; pc = t & ~1u; goto out; }
L_806C0E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5450(void)
{
    REGS();
    switch (pc) {
    case 0x806C0ECu: goto L_806C0EC;
    case 0x806C0F4u: goto L_806C0F4;
    case 0x806C102u: goto L_806C102;
    case 0x806C104u: goto L_806C104;
    case 0x806C12Eu: goto L_806C12E;
    case 0x806C138u: goto L_806C138;
    case 0x806C142u: goto L_806C142;
    case 0x806C148u: goto L_806C148;
    case 0x806C154u: goto L_806C154;
    case 0x806C15Eu: goto L_806C15E;
    case 0x806C168u: goto L_806C168;
    case 0x806C172u: goto L_806C172;
    case 0x806C17Cu: goto L_806C17C;
    case 0x806C182u: goto L_806C182;
    default: goto bad;
    }
L_806C0EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E0F4u;
cyc -= 2; { u32 t = r14 + 2216; r14 = 0x806C0F5u; pc = t & ~1u; goto out; }
L_806C0F4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078102u;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x806C103u; pc = t & ~1u; goto out; }
L_806C102: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C104: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r6 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C14A;
cyc -= 2; ADDS(r2, r2, 0x3u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F12Eu;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x806C12Fu; pc = t & ~1u; goto out; }
L_806C12E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806F138u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x806C139u; pc = t & ~1u; goto out; }
L_806C138: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F142u;
cyc -= 2; { u32 t = r14 + 2182; r14 = 0x806C143u; pc = t & ~1u; goto out; }
L_806C142: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F148u;
cyc -= 2; { u32 t = r14 + 2308; r14 = 0x806C149u; pc = t & ~1u; goto out; }
L_806C148: cyc -= 2; goto L_806C182;
L_806C14A: cyc -= 2; ADDS(r2, r2, 0x6u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F154u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x806C155u; pc = t & ~1u; goto out; }
L_806C154: cyc -= 2; ADDS(r2, r5, 0x3u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F15Eu;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x806C15Fu; pc = t & ~1u; goto out; }
L_806C15E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806F168u;
cyc -= 2; { u32 t = r14 + 2104; r14 = 0x806C169u; pc = t & ~1u; goto out; }
L_806C168: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x806F172u;
cyc -= 2; { u32 t = r14 + 2134; r14 = 0x806C173u; pc = t & ~1u; goto out; }
L_806C172: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F17Cu;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x806C17Du; pc = t & ~1u; goto out; }
L_806C17C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F182u;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x806C183u; pc = t & ~1u; goto out; }
L_806C182: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C184u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5451(void)
{
    REGS();
    switch (pc) {
    case 0x806C184u: goto L_806C184;
    case 0x806C1A6u: goto L_806C1A6;
    default: goto bad;
    }
L_806C184: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806C194;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_806C194: cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x8113080u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806E1A6u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x806C1A7u; pc = t & ~1u; goto out; }
L_806C1A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C1A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5452(void)
{
    REGS();
    switch (pc) {
    case 0x806C1B0u: goto L_806C1B0;
    case 0x806C1BAu: goto L_806C1BA;
    case 0x806C1C8u: goto L_806C1C8;
    case 0x806C1CCu: goto L_806C1CC;
    case 0x806C1E8u: goto L_806C1E8;
    default: goto bad;
    }
L_806C1B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806C1F0u; goto out; }
L_806C1BA: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x8113060u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F1C8u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x806C1C9u; pc = t & ~1u; goto out; }
L_806C1C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806C1F6u; goto out; }
L_806C1CC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80041E8u;
cyc -= 2; { u32 t = r14 + 272; r14 = 0x806C1E9u; pc = t & ~1u; goto out; }
L_806C1E8: cyc -= 2; { pc = 0x806C1F6u; goto out; }
    pc = 0x806C1EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5453(void)
{
    REGS();
    switch (pc) {
    case 0x806C1F0u: goto L_806C1F0;
    case 0x806C1F6u: goto L_806C1F6;
    case 0x806C1F8u: goto L_806C1F8;
    case 0x806C208u: goto L_806C208;
    default: goto bad;
    }
L_806C1F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041F6u;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x806C1F7u; pc = t & ~1u; goto out; }
L_806C1F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C1F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81131CCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000208u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x806C209u; pc = t & ~1u; goto out; }
L_806C208: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5454(void)
{
    REGS();
    switch (pc) {
    case 0x806C210u: goto L_806C210;
    case 0x806C222u: goto L_806C222;
    case 0x806C240u: goto L_806C240;
    case 0x806C246u: goto L_806C246;
    default: goto bad;
    }
L_806C210: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x811316Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F222u;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x806C223u; pc = t & ~1u; goto out; }
L_806C222: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C246;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D240u;
cyc -= 2; { u32 t = r14 + 1332; r14 = 0x806C241u; pc = t & ~1u; goto out; }
L_806C240: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806C246u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x806C247u; pc = t & ~1u; goto out; }
L_806C246: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C248u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5455(void)
{
    REGS();
    switch (pc) {
    case 0x806C24Cu: goto L_806C24C;
    case 0x806C26Au: goto L_806C26A;
    case 0x806C274u: goto L_806C274;
    case 0x806C280u: goto L_806C280;
    case 0x806C28Au: goto L_806C28A;
    case 0x806C294u: goto L_806C294;
    case 0x806C2A4u: goto L_806C2A4;
    default: goto bad;
    }
L_806C24C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806C26C;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E26Au;
cyc -= 2; { u32 t = r14 + 2286; r14 = 0x806C26Bu; pc = t & ~1u; goto out; }
L_806C26A: cyc -= 2; goto L_806C2A4;
L_806C26C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D274u;
cyc -= 2; { u32 t = r14 + 1348; r14 = 0x806C275u; pc = t & ~1u; goto out; }
L_806C274: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_806C2A4;
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r14 = 0x807C280u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x806C281u; pc = t & ~1u; goto out; }
L_806C280: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C2A4;
cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x807C28Au;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x806C28Bu; pc = t & ~1u; goto out; }
L_806C28A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C2A4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C294u;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x806C295u; pc = t & ~1u; goto out; }
L_806C294: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C2A4;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r1 = 0x8014AC8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D2A4u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x806C2A5u; pc = t & ~1u; goto out; }
L_806C2A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C2A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5456(void)
{
    REGS();
    switch (pc) {
    case 0x806C2ACu: goto L_806C2AC;
    case 0x806C2CEu: goto L_806C2CE;
    default: goto bad;
    }
L_806C2AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C2CE;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80042CEu;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x806C2CFu; pc = t & ~1u; goto out; }
L_806C2CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C2D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5457(void)
{
    REGS();
    switch (pc) {
    case 0x806C2D4u: goto L_806C2D4;
    case 0x806C2DCu: goto L_806C2DC;
    default: goto bad;
    }
L_806C2D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E2DCu;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x806C2DDu; pc = t & ~1u; goto out; }
L_806C2DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C2E4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806C2E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C2E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5458(void)
{
    REGS();
    switch (pc) {
    case 0x806C2E8u: goto L_806C2E8;
    case 0x806C2F0u: goto L_806C2F0;
    case 0x806C2FEu: goto L_806C2FE;
    case 0x806C300u: goto L_806C300;
    case 0x806C31Cu: goto L_806C31C;
    case 0x806C326u: goto L_806C326;
    case 0x806C330u: goto L_806C330;
    case 0x806C33Au: goto L_806C33A;
    case 0x806C344u: goto L_806C344;
    case 0x806C34Au: goto L_806C34A;
    case 0x806C368u: goto L_806C368;
    case 0x806C372u: goto L_806C372;
    case 0x806C37Cu: goto L_806C37C;
    case 0x806C382u: goto L_806C382;
    default: goto bad;
    }
L_806C2E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E2F0u;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x806C2F1u; pc = t & ~1u; goto out; }
L_806C2F0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80772FEu;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x806C2FFu; pc = t & ~1u; goto out; }
L_806C2FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C300: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r7 = 0x3Fu; NZ(r7);
cyc -= 2; r7 &= r1; NZ(r7);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_806C34C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r14 = 0x806F31Cu;
cyc -= 2; { u32 t = r14 + 1668; r14 = 0x806C31Du; pc = t & ~1u; goto out; }
L_806C31C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x806F326u;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x806C327u; pc = t & ~1u; goto out; }
L_806C326: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x806F330u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x806C331u; pc = t & ~1u; goto out; }
L_806C330: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F33Au;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x806C33Bu; pc = t & ~1u; goto out; }
L_806C33A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x806F344u;
cyc -= 2; { u32 t = r14 + 1668; r14 = 0x806C345u; pc = t & ~1u; goto out; }
L_806C344: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F34Au;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x806C34Bu; pc = t & ~1u; goto out; }
L_806C34A: cyc -= 2; goto L_806C382;
L_806C34C: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C35A;
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_806C35E;
L_806C35A: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x1u; NZ(r5);
L_806C35E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x806F368u;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x806C369u; pc = t & ~1u; goto out; }
L_806C368: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F372u;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x806C373u; pc = t & ~1u; goto out; }
L_806C372: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806F37Cu;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x806C37Du; pc = t & ~1u; goto out; }
L_806C37C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F382u;
cyc -= 2; { u32 t = r14 + 1738; r14 = 0x806C383u; pc = t & ~1u; goto out; }
L_806C382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5459(void)
{
    REGS();
    switch (pc) {
    case 0x806C384u: goto L_806C384;
    case 0x806C398u: goto L_806C398;
    default: goto bad;
    }
L_806C384: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w32(r1 + 20, r2);
cyc -= 2; r3 = 0x81131DCu;
cyc -= 2; r2 = rd8(r0 + 11);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000398u;
cyc -= 2; { u32 t = r14 + 2982; r14 = 0x806C399u; pc = t & ~1u; goto out; }
L_806C398: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C39Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5460(void)
{
    REGS();
    switch (pc) {
    case 0x806C3A0u: goto L_806C3A0;
    case 0x806C3B0u: goto L_806C3B0;
    default: goto bad;
    }
L_806C3A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r1 = rd8(r1 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x811320Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806E3B0u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x806C3B1u; pc = t & ~1u; goto out; }
L_806C3B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C3B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5461(void)
{
    REGS();
    switch (pc) {
    case 0x806C3BCu: goto L_806C3BC;
    case 0x806C3C6u: goto L_806C3C6;
    case 0x806C3D4u: goto L_806C3D4;
    case 0x806C3EAu: goto L_806C3EA;
    default: goto bad;
    }
L_806C3BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r14 = 0x807C3C6u;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x806C3C7u; pc = t & ~1u; goto out; }
L_806C3C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C3CE;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_806C3DC;
L_806C3CE: cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x807C3D4u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x806C3D5u; pc = t & ~1u; goto out; }
L_806C3D4: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C3DC;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_806C3DC: cyc -= 2; r0 = 0x811325Cu;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80553EAu;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x806C3EBu; pc = t & ~1u; goto out; }
L_806C3EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C3ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5462(void)
{
    REGS();
    switch (pc) {
    case 0x806C3F0u: goto L_806C3F0;
    case 0x806C3FAu: goto L_806C3FA;
    case 0x806C40Eu: goto L_806C40E;
    default: goto bad;
    }
L_806C3F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r14 = 0x807C3FAu;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x806C3FBu; pc = t & ~1u; goto out; }
L_806C3FA: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = 0x8113262u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805540Eu;
cyc -= 2; { u32 t = r14 + 2826; r14 = 0x806C40Fu; pc = t & ~1u; goto out; }
L_806C40E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5463(void)
{
    REGS();
    switch (pc) {
    case 0x806C414u: goto L_806C414;
    case 0x806C41Eu: goto L_806C41E;
    case 0x806C42Eu: goto L_806C42E;
    case 0x806C442u: goto L_806C442;
    default: goto bad;
    }
L_806C414: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r14 = 0x807C41Eu;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x806C41Fu; pc = t & ~1u; goto out; }
L_806C41E: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = (u32)((s32)v >> 31); NZ(r4); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x807C42Eu;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x806C42Fu; pc = t & ~1u; goto out; }
L_806C42E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C434;
cyc -= 2; ADDS(r4, r4, 0x1u);
L_806C434: cyc -= 2; r0 = 0x8113266u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055442u;
cyc -= 2; { u32 t = r14 + 2774; r14 = 0x806C443u; pc = t & ~1u; goto out; }
L_806C442: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C444u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5464(void)
{
    REGS();
    switch (pc) {
    case 0x806C448u: goto L_806C448;
    case 0x806C454u: goto L_806C454;
    case 0x806C468u: goto L_806C468;
    default: goto bad;
    }
L_806C448: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; r14 = 0x807C454u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x806C455u; pc = t & ~1u; goto out; }
L_806C454: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C45A;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_806C45A: cyc -= 2; r0 = 0x811326Eu;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055468u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x806C469u; pc = t & ~1u; goto out; }
L_806C468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C46Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5465(void)
{
    REGS();
    switch (pc) {
    case 0x806C470u: goto L_806C470;
    case 0x806C47Au: goto L_806C47A;
    case 0x806C48Eu: goto L_806C48E;
    default: goto bad;
    }
L_806C470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r14 = 0x807C47Au;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x806C47Bu; pc = t & ~1u; goto out; }
L_806C47A: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = 0x8113272u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805548Eu;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x806C48Fu; pc = t & ~1u; goto out; }
L_806C48E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C490u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5466(void)
{
    REGS();
    switch (pc) {
    case 0x806C494u: goto L_806C494;
    case 0x806C49Eu: goto L_806C49E;
    default: goto bad;
    }
L_806C494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x251Bu;
cyc -= 2; r14 = 0x805549Eu;
cyc -= 2; { u32 t = r14 + 2682; r14 = 0x806C49Fu; pc = t & ~1u; goto out; }
L_806C49E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C4A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5467(void)
{
    REGS();
    switch (pc) {
    case 0x806C4A4u: goto L_806C4A4;
    case 0x806C4AEu: goto L_806C4AE;
    default: goto bad;
    }
L_806C4A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2527u;
cyc -= 2; r14 = 0x80554AEu;
cyc -= 2; { u32 t = r14 + 2666; r14 = 0x806C4AFu; pc = t & ~1u; goto out; }
L_806C4AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C4B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5468(void)
{
    REGS();
    switch (pc) {
    case 0x806C4B4u: goto L_806C4B4;
    case 0x806C4BCu: goto L_806C4BC;
    default: goto bad;
    }
L_806C4B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8113278u;
cyc -= 2; r14 = 0x806E4BCu;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x806C4BDu; pc = t & ~1u; goto out; }
L_806C4BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5469(void)
{
    REGS();
    switch (pc) {
    case 0x806C4C4u: goto L_806C4C4;
    case 0x806C4CCu: goto L_806C4CC;
    default: goto bad;
    }
L_806C4C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8113280u;
cyc -= 2; r14 = 0x806E4CCu;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x806C4CDu; pc = t & ~1u; goto out; }
L_806C4CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5470(void)
{
    REGS();
    switch (pc) {
    case 0x806C4D4u: goto L_806C4D4;
    case 0x806C4F6u: goto L_806C4F6;
    default: goto bad;
    }
L_806C4D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r3 = 0x8113288u;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; ADDS(r2, r1, 0x1u);
cyc -= 2; w8(r4 + 24, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w16(r4 + 16, r1);
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_806C4F6;
cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; r14 = 0x80044F6u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x806C4F7u; pc = t & ~1u; goto out; }
L_806C4F6: cyc -= 2; r0 = ldr16(r4 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C502;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_806C502: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5471(void)
{
    REGS();
    switch (pc) {
    case 0x806C50Cu: goto L_806C50C;
    case 0x806C516u: goto L_806C516;
    case 0x806C524u: goto L_806C524;
    case 0x806C528u: goto L_806C528;
    case 0x806C544u: goto L_806C544;
    default: goto bad;
    }
L_806C50C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806C54Cu; goto out; }
L_806C516: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x811316Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F524u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x806C525u; pc = t & ~1u; goto out; }
L_806C524: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806C552u; goto out; }
L_806C528: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003544u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x806C545u; pc = t & ~1u; goto out; }
L_806C544: cyc -= 2; { pc = 0x806C552u; goto out; }
    pc = 0x806C546u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5472(void)
{
    REGS();
    switch (pc) {
    case 0x806C54Cu: goto L_806C54C;
    case 0x806C552u: goto L_806C552;
    case 0x806C554u: goto L_806C554;
    case 0x806C564u: goto L_806C564;
    default: goto bad;
    }
L_806C54C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003552u;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x806C553u; pc = t & ~1u; goto out; }
L_806C552: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C554: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81134DCu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000564u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x806C565u; pc = t & ~1u; goto out; }
L_806C564: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C566u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5473(void)
{
    REGS();
    switch (pc) {
    case 0x806C56Cu: goto L_806C56C;
    case 0x806C582u: goto L_806C582;
    case 0x806C58Cu: goto L_806C58C;
    case 0x806C59Cu: goto L_806C59C;
    case 0x806C5A4u: goto L_806C5A4;
    case 0x806C5AEu: goto L_806C5AE;
    case 0x806C5BEu: goto L_806C5BE;
    case 0x806C5C6u: goto L_806C5C6;
    case 0x806C5CCu: goto L_806C5CC;
    case 0x806C5D2u: goto L_806C5D2;
    case 0x806C5DEu: goto L_806C5DE;
    case 0x806C5E6u: goto L_806C5E6;
    case 0x806C5ECu: goto L_806C5EC;
    case 0x806C5F2u: goto L_806C5F2;
    default: goto bad;
    }
L_806C56C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C5DE;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D582u;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x806C583u; pc = t & ~1u; goto out; }
L_806C582: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E58Cu;
cyc -= 2; { u32 t = r14 + 516; r14 = 0x806C58Du; pc = t & ~1u; goto out; }
L_806C58C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806C5A4;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E59Cu;
cyc -= 2; { u32 t = r14 + 3784; r14 = 0x806C59Du; pc = t & ~1u; goto out; }
L_806C59C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E5A4u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x806C5A5u; pc = t & ~1u; goto out; }
L_806C5A4: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E5AEu;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x806C5AFu; pc = t & ~1u; goto out; }
L_806C5AE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806C5C6;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E5BEu;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x806C5BFu; pc = t & ~1u; goto out; }
L_806C5BE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E5C6u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x806C5C7u; pc = t & ~1u; goto out; }
L_806C5C6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D5CCu;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x806C5CDu; pc = t & ~1u; goto out; }
L_806C5CC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80775D2u;
cyc -= 2; { u32 t = r14 + 3026; r14 = 0x806C5D3u; pc = t & ~1u; goto out; }
L_806C5D2: cyc -= 2; r3 = 0x81134D4u;
cyc -= 2; r2 = rd8(r3 + 4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80775DEu;
cyc -= 2; { u32 t = r14 + 3230; r14 = 0x806C5DFu; pc = t & ~1u; goto out; }
L_806C5DE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D5E6u;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x806C5E7u; pc = t & ~1u; goto out; }
L_806C5E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D5ECu;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x806C5EDu; pc = t & ~1u; goto out; }
L_806C5EC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80035F2u;
cyc -= 2; { u32 t = r14 + 3354; r14 = 0x806C5F3u; pc = t & ~1u; goto out; }
L_806C5F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C5F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5474(void)
{
    REGS();
    switch (pc) {
    case 0x806C5F8u: goto L_806C5F8;
    case 0x806C616u: goto L_806C616;
    default: goto bad;
    }
L_806C5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806C616;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D616u;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x806C617u; pc = t & ~1u; goto out; }
L_806C616: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C628;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; w8(r4 + 30, r0);
L_806C628: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5475(void)
{
    REGS();
    switch (pc) {
    case 0x806C62Cu: goto L_806C62C;
    case 0x806C646u: goto L_806C646;
    case 0x806C64Eu: goto L_806C64E;
    case 0x806C654u: goto L_806C654;
    default: goto bad;
    }
L_806C62C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C64E;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D646u;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x806C647u; pc = t & ~1u; goto out; }
L_806C646: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x800364Eu;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x806C64Fu; pc = t & ~1u; goto out; }
L_806C64E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003654u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x806C655u; pc = t & ~1u; goto out; }
L_806C654: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806C67E;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C67E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_806C67E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5476(void)
{
    REGS();
    switch (pc) {
    case 0x806C680u: goto L_806C680;
    case 0x806C694u: goto L_806C694;
    case 0x806C698u: goto L_806C698;
    case 0x806C69Au: goto L_806C69A;
    case 0x806C6B2u: goto L_806C6B2;
    case 0x806C6B8u: goto L_806C6B8;
    case 0x806C6C4u: goto L_806C6C4;
    case 0x806C6DEu: goto L_806C6DE;
    case 0x806C6E2u: goto L_806C6E2;
    case 0x806C6ECu: goto L_806C6EC;
    case 0x806C6F2u: goto L_806C6F2;
    default: goto bad;
    }
L_806C680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806C6B8;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806C694;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C69A;
cyc -= 2; { pc = 0x806C728u; goto out; }
L_806C694: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806C70Eu; goto out; }
L_806C698: cyc -= 2; { pc = 0x806C728u; goto out; }
L_806C69A: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D6B2u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x806C6B3u; pc = t & ~1u; goto out; }
L_806C6B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D6B8u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x806C6B9u; pc = t & ~1u; goto out; }
L_806C6B8: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806C6F8u; goto out; }
L_806C6C4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036DEu;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x806C6DFu; pc = t & ~1u; goto out; }
L_806C6DE: cyc -= 2; r14 = 0x806E6E2u;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x806C6E3u; pc = t & ~1u; goto out; }
L_806C6E2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036ECu;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x806C6EDu; pc = t & ~1u; goto out; }
L_806C6EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6F2u;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x806C6F3u; pc = t & ~1u; goto out; }
L_806C6F2: cyc -= 2; { pc = 0x806C728u; goto out; }
    pc = 0x806C6F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5477(void)
{
    REGS();
    switch (pc) {
    case 0x806C6F8u: goto L_806C6F8;
    case 0x806C700u: goto L_806C700;
    case 0x806C706u: goto L_806C706;
    case 0x806C70Cu: goto L_806C70C;
    case 0x806C70Eu: goto L_806C70E;
    case 0x806C714u: goto L_806C714;
    case 0x806C728u: goto L_806C728;
    default: goto bad;
    }
L_806C6F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D700u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x806C701u; pc = t & ~1u; goto out; }
L_806C700: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D706u;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x806C707u; pc = t & ~1u; goto out; }
L_806C706: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800370Cu;
cyc -= 2; { u32 t = r14 + 3072; r14 = 0x806C70Du; pc = t & ~1u; goto out; }
L_806C70C: cyc -= 2; goto L_806C728;
L_806C70E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E714u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x806C715u; pc = t & ~1u; goto out; }
L_806C714: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C728;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003728u;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x806C729u; pc = t & ~1u; goto out; }
L_806C728: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C72Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5478(void)
{
    REGS();
    switch (pc) {
    case 0x806C72Cu: goto L_806C72C;
    default: goto bad;
    }
L_806C72C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C742;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_806C742: cyc -= 2; w32(r2 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5479(void)
{
    REGS();
    switch (pc) {
    case 0x806C748u: goto L_806C748;
    case 0x806C766u: goto L_806C766;
    case 0x806C770u: goto L_806C770;
    case 0x806C77Au: goto L_806C77A;
    default: goto bad;
    }
L_806C748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806C76C;
cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003766u;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x806C767u; pc = t & ~1u; goto out; }
L_806C766: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; goto L_806C76E;
L_806C76C: cyc -= 2; w32(r4 + 20, r2);
L_806C76E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C770: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x85u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x801C77Au;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x806C77Bu; pc = t & ~1u; goto out; }
L_806C77A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C77Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5480(void)
{
    REGS();
    switch (pc) {
    case 0x806C77Cu: goto L_806C77C;
    case 0x806C784u: goto L_806C784;
    default: goto bad;
    }
L_806C77C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x10Bu;
cyc -= 2; r14 = 0x801C784u;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x806C785u; pc = t & ~1u; goto out; }
L_806C784: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5481(void)
{
    REGS();
    switch (pc) {
    case 0x806C78Cu: goto L_806C78C;
    case 0x806C796u: goto L_806C796;
    case 0x806C798u: goto L_806C798;
    case 0x806C7A0u: goto L_806C7A0;
    default: goto bad;
    }
L_806C78C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x86u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x801C796u;
cyc -= 2; { u32 t = r14 + 2902; r14 = 0x806C797u; pc = t & ~1u; goto out; }
L_806C796: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C798: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x10Du;
cyc -= 2; r14 = 0x801C7A0u;
cyc -= 2; { u32 t = r14 + 2892; r14 = 0x806C7A1u; pc = t & ~1u; goto out; }
L_806C7A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C7A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5482(void)
{
    REGS();
    switch (pc) {
    case 0x806C7A8u: goto L_806C7A8;
    case 0x806C7B2u: goto L_806C7B2;
    case 0x806C7B4u: goto L_806C7B4;
    case 0x806C7BCu: goto L_806C7BC;
    default: goto bad;
    }
L_806C7A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x801C7B2u;
cyc -= 2; { u32 t = r14 + 2874; r14 = 0x806C7B3u; pc = t & ~1u; goto out; }
L_806C7B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C7B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x10Fu;
cyc -= 2; r14 = 0x801C7BCu;
cyc -= 2; { u32 t = r14 + 2864; r14 = 0x806C7BDu; pc = t & ~1u; goto out; }
L_806C7BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C7BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5483(void)
{
    REGS();
    switch (pc) {
    case 0x806C7C4u: goto L_806C7C4;
    case 0x806C7CEu: goto L_806C7CE;
    case 0x806C7D0u: goto L_806C7D0;
    case 0x806C7D8u: goto L_806C7D8;
    case 0x806C7E6u: goto L_806C7E6;
    case 0x806C7E8u: goto L_806C7E8;
    case 0x806C80Cu: goto L_806C80C;
    case 0x806C814u: goto L_806C814;
    case 0x806C81Cu: goto L_806C81C;
    default: goto bad;
    }
L_806C7C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x801C7CEu;
cyc -= 2; { u32 t = r14 + 2846; r14 = 0x806C7CFu; pc = t & ~1u; goto out; }
L_806C7CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C7D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E7D8u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x806C7D9u; pc = t & ~1u; goto out; }
L_806C7D8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80777E6u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x806C7E7u; pc = t & ~1u; goto out; }
L_806C7E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806C7E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C816;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D80Cu;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x806C80Du; pc = t & ~1u; goto out; }
L_806C80C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003814u;
cyc -= 2; { u32 t = r14 + 2864; r14 = 0x806C815u; pc = t & ~1u; goto out; }
L_806C814: cyc -= 2; goto L_806C81C;
L_806C816: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800381Cu;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x806C81Du; pc = t & ~1u; goto out; }
L_806C81C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C81Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5484(void)
{
    REGS();
    switch (pc) {
    case 0x806C820u: goto L_806C820;
    case 0x806C834u: goto L_806C834;
    case 0x806C838u: goto L_806C838;
    case 0x806C83Au: goto L_806C83A;
    case 0x806C84Au: goto L_806C84A;
    case 0x806C858u: goto L_806C858;
    case 0x806C85Eu: goto L_806C85E;
    case 0x806C860u: goto L_806C860;
    case 0x806C86Cu: goto L_806C86C;
    case 0x806C886u: goto L_806C886;
    case 0x806C88Au: goto L_806C88A;
    case 0x806C894u: goto L_806C894;
    case 0x806C89Au: goto L_806C89A;
    default: goto bad;
    }
L_806C820: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_806C860;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806C834;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806C83A;
cyc -= 2; { pc = 0x806C8D0u; goto out; }
L_806C834: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x806C8B6u; goto out; }
L_806C838: cyc -= 2; { pc = 0x806C8D0u; goto out; }
L_806C83A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E84Au;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x806C84Bu; pc = t & ~1u; goto out; }
L_806C84A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D858u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x806C859u; pc = t & ~1u; goto out; }
L_806C858: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C85Eu;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x806C85Fu; pc = t & ~1u; goto out; }
L_806C85E: cyc -= 2; { pc = 0x806C8D0u; goto out; }
L_806C860: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806C8A0u; goto out; }
L_806C86C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003886u;
cyc -= 2; { u32 t = r14 + 3542; r14 = 0x806C887u; pc = t & ~1u; goto out; }
L_806C886: cyc -= 2; r14 = 0x806E88Au;
cyc -= 2; { u32 t = r14 + 1882; r14 = 0x806C88Bu; pc = t & ~1u; goto out; }
L_806C88A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003894u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x806C895u; pc = t & ~1u; goto out; }
L_806C894: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E89Au;
cyc -= 2; { u32 t = r14 + 702; r14 = 0x806C89Bu; pc = t & ~1u; goto out; }
L_806C89A: cyc -= 2; { pc = 0x806C8D0u; goto out; }
    pc = 0x806C89Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5485(void)
{
    REGS();
    switch (pc) {
    case 0x806C8A0u: goto L_806C8A0;
    case 0x806C8A8u: goto L_806C8A8;
    case 0x806C8AEu: goto L_806C8AE;
    case 0x806C8B4u: goto L_806C8B4;
    case 0x806C8B6u: goto L_806C8B6;
    case 0x806C8BCu: goto L_806C8BC;
    case 0x806C8D0u: goto L_806C8D0;
    default: goto bad;
    }
L_806C8A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C8A8u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x806C8A9u; pc = t & ~1u; goto out; }
L_806C8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C8AEu;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x806C8AFu; pc = t & ~1u; goto out; }
L_806C8AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038B4u;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x806C8B5u; pc = t & ~1u; goto out; }
L_806C8B4: cyc -= 2; goto L_806C8D0;
L_806C8B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8BCu;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x806C8BDu; pc = t & ~1u; goto out; }
L_806C8BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806C8D0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038D0u;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x806C8D1u; pc = t & ~1u; goto out; }
L_806C8D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C8D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5486(void)
{
    REGS();
    switch (pc) {
    case 0x806C8D4u: goto L_806C8D4;
    case 0x806C8DCu: goto L_806C8DC;
    case 0x806C8E4u: goto L_806C8E4;
    case 0x806C8F0u: goto L_806C8F0;
    default: goto bad;
    }
L_806C8D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E8DCu;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x806C8DDu; pc = t & ~1u; goto out; }
L_806C8DC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80778E4u;
cyc -= 2; { u32 t = r14 + 2252; r14 = 0x806C8E5u; pc = t & ~1u; goto out; }
L_806C8E4: cyc -= 2; r3 = 0x8113694u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80778F0u;
cyc -= 2; { u32 t = r14 + 2444; r14 = 0x806C8F1u; pc = t & ~1u; goto out; }
L_806C8F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C8F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5487(void)
{
    REGS();
    switch (pc) {
    case 0x806C8F8u: goto L_806C8F8;
    case 0x806C904u: goto L_806C904;
    case 0x806C90Au: goto L_806C90A;
    case 0x806C90Eu: goto L_806C90E;
    case 0x806C914u: goto L_806C914;
    case 0x806C918u: goto L_806C918;
    case 0x806C91Eu: goto L_806C91E;
    case 0x806C922u: goto L_806C922;
    case 0x806C92Au: goto L_806C92A;
    default: goto bad;
    }
L_806C8F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r4 = rd8(r0 + 8);
cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (!fz) { pc = 0x806C94Eu; goto out; }
L_806C904: cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807B90Au;
cyc -= 2; { u32 t = r14 + 2974; r14 = 0x806C90Bu; pc = t & ~1u; goto out; }
L_806C90A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806C938u; goto out; }
L_806C90E: cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r14 = 0x807B914u;
cyc -= 2; { u32 t = r14 + 3296; r14 = 0x806C915u; pc = t & ~1u; goto out; }
L_806C914: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806C934u; goto out; }
L_806C918: cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x807B91Eu;
cyc -= 2; { u32 t = r14 + 3286; r14 = 0x806C91Fu; pc = t & ~1u; goto out; }
L_806C91E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806C930u; goto out; }
L_806C922: cyc -= 2; r4 = 0xBu; NZ(r4);
cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x807B92Au;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x806C92Bu; pc = t & ~1u; goto out; }
L_806C92A: cyc -= 2; { pc = 0x806C94Eu; goto out; }
    pc = 0x806C92Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5488(void)
{
    REGS();
    switch (pc) {
    case 0x806C930u: goto L_806C930;
    case 0x806C934u: goto L_806C934;
    case 0x806C938u: goto L_806C938;
    case 0x806C93Eu: goto L_806C93E;
    case 0x806C94Au: goto L_806C94A;
    case 0x806C94Eu: goto L_806C94E;
    case 0x806C95Au: goto L_806C95A;
    default: goto bad;
    }
L_806C930: cyc -= 2; r4 = 0xCu; NZ(r4);
cyc -= 2; goto L_806C94E;
L_806C934: cyc -= 2; r4 = 0xAu; NZ(r4);
cyc -= 2; goto L_806C94E;
L_806C938: cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; r14 = 0x807B93Eu;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x806C93Fu; pc = t & ~1u; goto out; }
L_806C93E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C94C;
cyc -= 2; r4 = 0xDu; NZ(r4);
cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; r14 = 0x807B94Au;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x806C94Bu; pc = t & ~1u; goto out; }
L_806C94A: cyc -= 2; goto L_806C94E;
L_806C94C: cyc -= 2; r4 = 0xEu; NZ(r4);
L_806C94E: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x8113698u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E95Au;
cyc -= 2; { u32 t = r14 + 658; r14 = 0x806C95Bu; pc = t & ~1u; goto out; }
L_806C95A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C95Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5489(void)
{
    REGS();
    switch (pc) {
    case 0x806C960u: goto L_806C960;
    case 0x806C984u: goto L_806C984;
    case 0x806C98Cu: goto L_806C98C;
    default: goto bad;
    }
L_806C960: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C986;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003984u;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x806C985u; pc = t & ~1u; goto out; }
L_806C984: cyc -= 2; goto L_806C98C;
L_806C986: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800398Cu;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x806C98Du; pc = t & ~1u; goto out; }
L_806C98C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C98Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5490(void)
{
    REGS();
    switch (pc) {
    case 0x806C990u: goto L_806C990;
    case 0x806C9A0u: goto L_806C9A0;
    default: goto bad;
    }
L_806C990: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8113824u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009A0u;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x806C9A1u; pc = t & ~1u; goto out; }
L_806C9A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806C9A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5491(void)
{
    REGS();
    switch (pc) {
    case 0x806C9A8u: goto L_806C9A8;
    case 0x806C9C8u: goto L_806C9C8;
    case 0x806C9CEu: goto L_806C9CE;
    case 0x806C9D4u: goto L_806C9D4;
    case 0x806C9DEu: goto L_806C9DE;
    case 0x806C9E4u: goto L_806C9E4;
    case 0x806C9EAu: goto L_806C9EA;
    case 0x806C9EEu: goto L_806C9EE;
    case 0x806C9F2u: goto L_806C9F2;
    case 0x806C9FEu: goto L_806C9FE;
    case 0x806CA2Eu: goto L_806CA2E;
    case 0x806CA3Eu: goto L_806CA3E;
    default: goto bad;
    }
L_806C9A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806C9D6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D9C8u;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x806C9C9u; pc = t & ~1u; goto out; }
L_806C9C8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806C9CEu;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x806C9CFu; pc = t & ~1u; goto out; }
L_806C9CE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807C9D4u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x806C9D5u; pc = t & ~1u; goto out; }
L_806C9D4: cyc -= 2; goto L_806C9E4;
L_806C9D6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C9DEu;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x806C9DFu; pc = t & ~1u; goto out; }
L_806C9DE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807C9E4u;
cyc -= 2; { u32 t = r14 + 3620; r14 = 0x806C9E5u; pc = t & ~1u; goto out; }
L_806C9E4: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806CA4Cu; goto out; }
L_806C9EA: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x806CA78u; goto out; }
L_806C9EE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x806CA78u; goto out; }
L_806C9F2: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806CA78u; goto out; }
L_806C9FE: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r3 = ldr16(r5 + 46);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn == fv) goto L_806CA20;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_806CA20;
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; w16(r5 + 46, r0);
L_806CA20: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x806CA78u; goto out; }
L_806CA2E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) { pc = 0x806CA78u; goto out; }
L_806CA3E: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; { pc = 0x806CA78u; goto out; }
    pc = 0x806CA44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5492(void)
{
    REGS();
    switch (pc) {
    case 0x806CA4Cu: goto L_806CA4C;
    case 0x806CA5Cu: goto L_806CA5C;
    case 0x806CA6Eu: goto L_806CA6E;
    case 0x806CA78u: goto L_806CA78;
    case 0x806CA7Eu: goto L_806CA7E;
    default: goto bad;
    }
L_806CA4C: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CA78;
cyc -= 2; r14 = 0x8000A5Cu;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x806CA5Du; pc = t & ~1u; goto out; }
L_806CA5C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x811381Cu;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80A2A6Eu;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x806CA6Fu; pc = t & ~1u; goto out; }
L_806CA6E: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w8(r5 + 14, r4);
L_806CA78: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806CA7Eu;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x806CA7Fu; pc = t & ~1u; goto out; }
L_806CA7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CA80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5493(void)
{
    REGS();
    switch (pc) {
    case 0x806CA84u: goto L_806CA84;
    case 0x806CA9Au: goto L_806CA9A;
    case 0x806CAA4u: goto L_806CAA4;
    case 0x806CAAAu: goto L_806CAAA;
    default: goto bad;
    }
L_806CA84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DA9Au;
cyc -= 2; { u32 t = r14 + 2842; r14 = 0x806CA9Bu; pc = t & ~1u; goto out; }
L_806CA9A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806CAA0;
cyc -= 2; w32(r4 + 80, r0);
L_806CAA0: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806CAA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806CAAAu;
cyc -= 2; { u32 t = r14 + 306; r14 = 0x806CAABu; pc = t & ~1u; goto out; }
L_806CAAA: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0x3F3Fu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806CAD8;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_806CAD8: cyc -= 2; CMP(r0, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_806CADE;
cyc -= 2; r0 = 0xF0u; NZ(r0);
L_806CADE: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_806CAE4;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CAE4: cyc -= 2; CMP(r1, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_806CAEA;
cyc -= 2; r1 = 0xF0u; NZ(r1);
L_806CAEA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806CB02;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_806CB02: cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (fz || fn != fv) goto L_806CB08;
cyc -= 2; r0 = 0xA0u; NZ(r0);
L_806CB08: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_806CB0E;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_806CB0E: cyc -= 2; CMP(r1, 0xA0u);
cyc -= 2; if (fz || fn != fv) goto L_806CB14;
cyc -= 2; r1 = 0xA0u; NZ(r1);
L_806CB14: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CB20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5494(void)
{
    REGS();
    switch (pc) {
    case 0x806CB28u: goto L_806CB28;
    case 0x806CB38u: goto L_806CB38;
    case 0x806CB3Cu: goto L_806CB3C;
    case 0x806CB48u: goto L_806CB48;
    case 0x806CB52u: goto L_806CB52;
    default: goto bad;
    }
L_806CB28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r14 = 0x801CB38u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x806CB39u; pc = t & ~1u; goto out; }
L_806CB38: cyc -= 2; r14 = 0x806CB3Cu;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x806CB3Du; pc = t & ~1u; goto out; }
L_806CB3C: cyc -= 2; r5 = 0x2002F00u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801CB48u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x806CB49u; pc = t & ~1u; goto out; }
L_806CB48: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806CB52;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806CB52u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x806CB53u; pc = t & ~1u; goto out; }
L_806CB52: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = 0x1D47u;
cyc -= 2; w16(r0 + 20, r1);
cyc -= 2; w32(r0 + 28, r5);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w16(r0 + 26, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CB60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5495(void)
{
    REGS();
    switch (pc) {
    case 0x806CB70u: goto L_806CB70;
    case 0x806CB7Cu: goto L_806CB7C;
    case 0x806CB84u: goto L_806CB84;
    default: goto bad;
    }
L_806CB70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x805DB7Cu;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x806CB7Du; pc = t & ~1u; goto out; }
L_806CB7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806CB84;
cyc -= 2; r14 = 0x806BB84u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x806CB85u; pc = t & ~1u; goto out; }
L_806CB84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5496(void)
{
    REGS();
    switch (pc) {
    case 0x806CB88u: goto L_806CB88;
    case 0x806CB9Au: goto L_806CB9A;
    case 0x806CBAAu: goto L_806CBAA;
    default: goto bad;
    }
L_806CB88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2002F00u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r5, r4, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806CB9Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x806CB9Bu; pc = t & ~1u; goto out; }
L_806CB9A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806CBAAu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x806CBABu; pc = t & ~1u; goto out; }
L_806CBAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CBACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5497(void)
{
    REGS();
    switch (pc) {
    case 0x806CBB0u: goto L_806CBB0;
    case 0x806CBBEu: goto L_806CBBE;
    case 0x806CBD0u: goto L_806CBD0;
    default: goto bad;
    }
L_806CBB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r6 = 0x80000020u;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_806CBBE: cyc -= 2; w32(r2 + 0, r3);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; w32(r2 + 8, r6);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; CMP(r4, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x806CBBEu; goto out; } goto L_806CBBE; }
L_806CBD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CBD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5498(void)
{
    REGS();
    switch (pc) {
    case 0x806CBDCu: goto L_806CBDC;
    case 0x806CC18u: goto L_806CC18;
    case 0x806CC2Au: goto L_806CC2A;
    default: goto bad;
    }
L_806CBDC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; ADDS(r2, r2, 0xA0u);
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; w16(r4 + 22, r1);
cyc -= 2; r1 = ldr16(r5 + 12);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0xB0u);
cyc -= 2; w16(r4 + 24, r1);
cyc -= 2; r3 = 0x2006F00u;
cyc -= 2; r0 = 0xFFFFC000u;
cyc -= 2; ADDS(r6, r3, r0);
cyc -= 2; r5 = 0x20u; NZ(r5);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r3, r2, r3);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; r4 = 0x80000020u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_806CC18: cyc -= 2; w32(r1 + 0, r3);
cyc -= 2; w32(r1 + 4, r6);
cyc -= 2; w32(r1 + 8, r4);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; ADDS(r6, r6, 0x40u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806CC18u; goto out; } goto L_806CC18; }
L_806CC2A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r7 + 26, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CC30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5499(void)
{
    REGS();
    switch (pc) {
    case 0x806CC48u: goto L_806CC48;
    case 0x806CC56u: goto L_806CC56;
    case 0x806CC5Eu: goto L_806CC5E;
    case 0x806CC92u: goto L_806CC92;
    case 0x806CCB2u: goto L_806CCB2;
    default: goto bad;
    }
L_806CC48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_806CC92;
cyc -= 2; r14 = 0x806BC56u;
cyc -= 2; { u32 t = r14 + 3630; r14 = 0x806CC57u; pc = t & ~1u; goto out; }
L_806CC56: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CC5E;
cyc -= 2; r14 = 0x805DC5Eu;
cyc -= 2; { u32 t = r14 + 1450; r14 = 0x806CC5Fu; pc = t & ~1u; goto out; }
L_806CC5E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 30, r5);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DC92u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x806CC93u; pc = t & ~1u; goto out; }
L_806CC92: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806CCD2;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_806CCA0;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_806CCD6;
L_806CCA0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CCC2;
cyc -= 2; r14 = 0x8000CB2u;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x806CCB3u; pc = t & ~1u; goto out; }
L_806CCB2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_806CCC2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806CCE0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CCE0;
L_806CCD2: cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; goto L_806CCE0;
L_806CCD6: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_806CCE0: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CCECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5500(void)
{
    REGS();
    switch (pc) {
    case 0x806CCECu: goto L_806CCEC;
    case 0x806CCFCu: goto L_806CCFC;
    case 0x806CD04u: goto L_806CD04;
    case 0x806CD32u: goto L_806CD32;
    case 0x806CD3Cu: goto L_806CD3C;
    case 0x806CD48u: goto L_806CD48;
    default: goto bad;
    }
L_806CCEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CD42;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806BCFCu;
cyc -= 2; { u32 t = r14 + 3464; r14 = 0x806CCFDu; pc = t & ~1u; goto out; }
L_806CCFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CD04;
cyc -= 2; r14 = 0x805DD04u;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x806CD05u; pc = t & ~1u; goto out; }
L_806CD04: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DD32u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x806CD33u; pc = t & ~1u; goto out; }
L_806CD32: cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806DD3Cu;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x806CD3Du; pc = t & ~1u; goto out; }
L_806CD3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806CD42;
cyc -= 2; w32(r0 + 84, r4);
L_806CD42: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x806CD6Cu; goto out; }
L_806CD48: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806CD58u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806CD52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5501(void)
{
    REGS();
    switch (pc) {
    case 0x806CD6Cu: goto L_806CD6C;
    case 0x806CD78u: goto L_806CD78;
    case 0x806CD84u: goto L_806CD84;
    default: goto bad;
    }
L_806CD6C: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806CDB0u; goto out; }
L_806CD78: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806CDB4u; goto out; }
L_806CD84: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { pc = 0x806CDB2u; goto out; }
    pc = 0x806CD90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5502(void)
{
    REGS();
    switch (pc) {
    case 0x806CD94u: goto L_806CD94;
    case 0x806CDACu: goto L_806CDAC;
    case 0x806CDB0u: goto L_806CDB0;
    case 0x806CDB2u: goto L_806CDB2;
    case 0x806CDB4u: goto L_806CDB4;
    case 0x806CDC0u: goto L_806CDC0;
    case 0x806CDD0u: goto L_806CDD0;
    case 0x806CDD8u: goto L_806CDD8;
    case 0x806CE12u: goto L_806CE12;
    default: goto bad;
    }
L_806CD94: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CDB4;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; goto L_806CDB2;
L_806CDAC: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_806CDB2;
L_806CDB0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806CDB2: cyc -= 2; w8(r4 + 30, r0);
L_806CDB4: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806CDC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CE12;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806BDD0u;
cyc -= 2; { u32 t = r14 + 3252; r14 = 0x806CDD1u; pc = t & ~1u; goto out; }
L_806CDD0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CDD8;
cyc -= 2; r14 = 0x805DDD8u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x806CDD9u; pc = t & ~1u; goto out; }
L_806CDD8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DE12u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x806CE13u; pc = t & ~1u; goto out; }
L_806CE12: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_806CE22;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_806CE2A;
L_806CE22: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_806CE2A: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CE38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5503(void)
{
    REGS();
    switch (pc) {
    case 0x806CE38u: goto L_806CE38;
    case 0x806CE42u: goto L_806CE42;
    case 0x806CE48u: goto L_806CE48;
    case 0x806CE50u: goto L_806CE50;
    case 0x806CE60u: goto L_806CE60;
    case 0x806CE66u: goto L_806CE66;
    default: goto bad;
    }
L_806CE38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806CE6Cu; goto out; }
L_806CE42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806BE48u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x806CE49u; pc = t & ~1u; goto out; }
L_806CE48: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CE50;
cyc -= 2; r14 = 0x805DE50u;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x806CE51u; pc = t & ~1u; goto out; }
L_806CE50: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80FC6C4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CE60u;
cyc -= 2; { u32 t = r14 + 4040; r14 = 0x806CE61u; pc = t & ~1u; goto out; }
L_806CE60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CE66u;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x806CE67u; pc = t & ~1u; goto out; }
L_806CE66: cyc -= 2; { pc = 0x806CE80u; goto out; }
    pc = 0x806CE68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5504(void)
{
    REGS();
    switch (pc) {
    case 0x806CE6Cu: goto L_806CE6C;
    case 0x806CE7Au: goto L_806CE7A;
    case 0x806CE80u: goto L_806CE80;
    default: goto bad;
    }
L_806CE6C: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr16(r0 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CE7Au;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x806CE7Bu; pc = t & ~1u; goto out; }
L_806CE7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CE80u;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x806CE81u; pc = t & ~1u; goto out; }
L_806CE80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5505(void)
{
    REGS();
    switch (pc) {
    case 0x806CE84u: goto L_806CE84;
    case 0x806CE92u: goto L_806CE92;
    case 0x806CE94u: goto L_806CE94;
    case 0x806CEACu: goto L_806CEAC;
    case 0x806CEB4u: goto L_806CEB4;
    case 0x806CEBCu: goto L_806CEBC;
    case 0x806CEC4u: goto L_806CEC4;
    case 0x806CECCu: goto L_806CECC;
    case 0x806CED4u: goto L_806CED4;
    case 0x806CEDEu: goto L_806CEDE;
    case 0x806CEE4u: goto L_806CEE4;
    case 0x806CEF0u: goto L_806CEF0;
    case 0x806CF02u: goto L_806CF02;
    case 0x806CF06u: goto L_806CF06;
    case 0x806CF18u: goto L_806CF18;
    default: goto bad;
    }
L_806CE84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r14 = 0x806CE92u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x806CE93u; pc = t & ~1u; goto out; }
L_806CE92: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806CE94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CED6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CEACu;
cyc -= 2; { u32 t = r14 + 2268; r14 = 0x806CEADu; pc = t & ~1u; goto out; }
L_806CEAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806CEB4u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x806CEB5u; pc = t & ~1u; goto out; }
L_806CEB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806CEBCu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x806CEBDu; pc = t & ~1u; goto out; }
L_806CEBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x806CEC4u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x806CEC5u; pc = t & ~1u; goto out; }
L_806CEC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x806CECCu;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x806CECDu; pc = t & ~1u; goto out; }
L_806CECC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CED4u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x806CED5u; pc = t & ~1u; goto out; }
L_806CED4: cyc -= 2; goto L_806CEE4;
L_806CED6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CEDEu;
cyc -= 2; { u32 t = r14 + 2290; r14 = 0x806CEDFu; pc = t & ~1u; goto out; }
L_806CEDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CEE4u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x806CEE5u; pc = t & ~1u; goto out; }
L_806CEE4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806CF36u; goto out; }
L_806CEF0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r14 = 0x806EF02u;
cyc -= 2; { u32 t = r14 + 1850; r14 = 0x806CF03u; pc = t & ~1u; goto out; }
L_806CF02: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806CF24u; goto out; }
L_806CF06: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x806CF36u; goto out; }
L_806CF18: cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x806CF36u; goto out; }
    pc = 0x806CF1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5506(void)
{
    REGS();
    switch (pc) {
    case 0x806CF24u: goto L_806CF24;
    case 0x806CF36u: goto L_806CF36;
    case 0x806CF38u: goto L_806CF38;
    case 0x806CF46u: goto L_806CF46;
    case 0x806CF56u: goto L_806CF56;
    case 0x806CF5Eu: goto L_806CF5E;
    case 0x806CF66u: goto L_806CF66;
    default: goto bad;
    }
L_806CF24: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806CF36;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_806CF36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806CF38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6u);
cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806DF46u;
cyc -= 2; { u32 t = r14 + 2122; r14 = 0x806CF47u; pc = t & ~1u; goto out; }
L_806CF46: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806CF66;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EF56u;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x806CF57u; pc = t & ~1u; goto out; }
L_806CF56: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EF5Eu;
cyc -= 2; { u32 t = r14 + 1426; r14 = 0x806CF5Fu; pc = t & ~1u; goto out; }
L_806CF5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CF66u;
cyc -= 2; { u32 t = r14 + 3778; r14 = 0x806CF67u; pc = t & ~1u; goto out; }
L_806CF66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5507(void)
{
    REGS();
    switch (pc) {
    case 0x806CF68u: goto L_806CF68;
    case 0x806CF70u: goto L_806CF70;
    default: goto bad;
    }
L_806CF68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806CF70u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x806CF71u; pc = t & ~1u; goto out; }
L_806CF70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5508(void)
{
    REGS();
    switch (pc) {
    case 0x806CF74u: goto L_806CF74;
    case 0x806CF7Cu: goto L_806CF7C;
    default: goto bad;
    }
L_806CF74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806CF7Cu;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x806CF7Du; pc = t & ~1u; goto out; }
L_806CF7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5509(void)
{
    REGS();
    switch (pc) {
    case 0x806CF80u: goto L_806CF80;
    case 0x806CF88u: goto L_806CF88;
    default: goto bad;
    }
L_806CF80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x806CF88u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x806CF89u; pc = t & ~1u; goto out; }
L_806CF88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5510(void)
{
    REGS();
    switch (pc) {
    case 0x806CF8Cu: goto L_806CF8C;
    case 0x806CF94u: goto L_806CF94;
    default: goto bad;
    }
L_806CF8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x806CF94u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806CF95u; pc = t & ~1u; goto out; }
L_806CF94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806CF96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5511(void)
{
    REGS();
    switch (pc) {
    case 0x806CF98u: goto L_806CF98;
    case 0x806D004u: goto L_806D004;
    case 0x806D008u: goto L_806D008;
    case 0x806D012u: goto L_806D012;
    case 0x806D01Eu: goto L_806D01E;
    default: goto bad;
    }
L_806CF98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806CFB8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8113850u;
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_806CFB8: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806D008;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r14 = 0x806F004u;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x806D005u; pc = t & ~1u; goto out; }
L_806D004: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806D02Cu; goto out; }
L_806D008: cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x806D048u; goto out; }
L_806D012: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806D048u; goto out; }
L_806D01E: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x806D046u; goto out; }
    pc = 0x806D028u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5512(void)
{
    REGS();
    switch (pc) {
    case 0x806D02Cu: goto L_806D02C;
    case 0x806D046u: goto L_806D046;
    case 0x806D048u: goto L_806D048;
    default: goto bad;
    }
L_806D02C: cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_806D048;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806D048;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; SUBS(r0, r1, 0x1u);
L_806D046: cyc -= 2; w8(r4 + 30, r0);
L_806D048: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D04Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5513(void)
{
    REGS();
    switch (pc) {
    case 0x806D04Cu: goto L_806D04C;
    case 0x806D052u: goto L_806D052;
    case 0x806D058u: goto L_806D058;
    case 0x806D070u: goto L_806D070;
    default: goto bad;
    }
L_806D04C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8053052u;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x806D053u; pc = t & ~1u; goto out; }
L_806D052: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r14 = 0x8053058u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x806D059u; pc = t & ~1u; goto out; }
L_806D058: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_806D068;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_806D068: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C070u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x806D071u; pc = t & ~1u; goto out; }
L_806D070: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5514(void)
{
    REGS();
    switch (pc) {
    case 0x806D078u: goto L_806D078;
    default: goto bad;
    }
L_806D078: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r3 = 0x494u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806D08A;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_806D08A: cyc -= 2; w32(r1 + 20, r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D08Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5515(void)
{
    REGS();
    switch (pc) {
    case 0x806D098u: goto L_806D098;
    case 0x806D0A2u: goto L_806D0A2;
    case 0x806D0ACu: goto L_806D0AC;
    default: goto bad;
    }
L_806D098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C0A2u;
cyc -= 2; { u32 t = r14 + 1058; r14 = 0x806D0A3u; pc = t & ~1u; goto out; }
L_806D0A2: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A70ACu;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x806D0ADu; pc = t & ~1u; goto out; }
L_806D0AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D0AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5516(void)
{
    REGS();
    switch (pc) {
    case 0x806D0B0u: goto L_806D0B0;
    case 0x806D0B8u: goto L_806D0B8;
    default: goto bad;
    }
L_806D0B0: cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; SUBS(r1, r1, 0x20u);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806D0B8: cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5517(void)
{
    REGS();
    switch (pc) {
    case 0x806D0C8u: goto L_806D0C8;
    default: goto bad;
    }
L_806D0C8: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5518(void)
{
    REGS();
    switch (pc) {
    case 0x806D0D0u: goto L_806D0D0;
    default: goto bad;
    }
L_806D0D0: cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5519(void)
{
    REGS();
    switch (pc) {
    case 0x806D0D8u: goto L_806D0D8;
    default: goto bad;
    }
L_806D0D8: cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 27, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5520(void)
{
    REGS();
    switch (pc) {
    case 0x806D0E4u: goto L_806D0E4;
    default: goto bad;
    }
L_806D0E4: cyc -= 2; r2 = rd8(r0 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 27, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D0F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5521(void)
{
    REGS();
    switch (pc) {
    case 0x806D0F4u: goto L_806D0F4;
    case 0x806D108u: goto L_806D108;
    case 0x806D114u: goto L_806D114;
    case 0x806D142u: goto L_806D142;
    default: goto bad;
    }
L_806D0F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8113854u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_806D142;
cyc -= 2; ADDS(r6, r1, 0x0u);
L_806D108: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A2114u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x806D115u; pc = t & ~1u; goto out; }
L_806D114: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806D138;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
L_806D138: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806D108u; goto out; } goto L_806D108; }
L_806D142: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D144u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5522(void)
{
    REGS();
    switch (pc) {
    case 0x806D148u: goto L_806D148;
    case 0x806D15Cu: goto L_806D15C;
    case 0x806D174u: goto L_806D174;
    default: goto bad;
    }
L_806D148: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w32(r13 + 0, r4);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x805E15Cu;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x806D15Du; pc = t & ~1u; goto out; }
L_806D15C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806D166;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_806D166: cyc -= 2; w32(r13 + 0, r4);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x805E174u;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x806D175u; pc = t & ~1u; goto out; }
L_806D174: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806D17E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_806D17E: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D182u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5523(void)
{
    REGS();
    switch (pc) {
    case 0x806D184u: goto L_806D184;
    case 0x806D198u: goto L_806D198;
    case 0x806D1AEu: goto L_806D1AE;
    default: goto bad;
    }
L_806D184: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w32(r13 + 0, r4);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x805E198u;
cyc -= 2; { u32 t = r14 + 1052; r14 = 0x806D199u; pc = t & ~1u; goto out; }
L_806D198: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806D1A0;
cyc -= 2; w8(r2 + 13, r4);
L_806D1A0: cyc -= 2; w32(r13 + 0, r4);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x805E1AEu;
cyc -= 2; { u32 t = r14 + 1030; r14 = 0x806D1AFu; pc = t & ~1u; goto out; }
L_806D1AE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806D1BE;
cyc -= 2; w8(r2 + 13, r4);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_806D1BE: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5524(void)
{
    REGS();
    switch (pc) {
    case 0x806D1C4u: goto L_806D1C4;
    case 0x806D1D8u: goto L_806D1D8;
    case 0x806D1F0u: goto L_806D1F0;
    default: goto bad;
    }
L_806D1C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w32(r13 + 0, r4);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x805E1D8u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x806D1D9u; pc = t & ~1u; goto out; }
L_806D1D8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806D1E2;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_806D1E2: cyc -= 2; w32(r13 + 0, r4);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x805E1F0u;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x806D1F1u; pc = t & ~1u; goto out; }
L_806D1F0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806D1FA;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_806D1FA: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D1FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5525(void)
{
    REGS();
    switch (pc) {
    case 0x806D200u: goto L_806D200;
    case 0x806D214u: goto L_806D214;
    case 0x806D220u: goto L_806D220;
    case 0x806D22Cu: goto L_806D22C;
    default: goto bad;
    }
L_806D200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w32(r13 + 0, r4);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x805E214u;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x806D215u; pc = t & ~1u; goto out; }
L_806D214: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806D21E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_806D21E: cyc -= 2; w32(r13 + 0, r4);
L_806D220: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x805E22Cu;
cyc -= 2; { u32 t = r14 + 904; r14 = 0x806D22Du; pc = t & ~1u; goto out; }
L_806D22C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806D236;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_806D236: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5526(void)
{
    REGS();
    switch (pc) {
    case 0x806D23Cu: goto L_806D23C;
    case 0x806D260u: goto L_806D260;
    case 0x806D274u: goto L_806D274;
    default: goto bad;
    }
L_806D23C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x805E260u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x806D261u; pc = t & ~1u; goto out; }
L_806D260: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D274;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807D274u;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x806D275u; pc = t & ~1u; goto out; }
L_806D274: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D278u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5527(void)
{
    REGS();
    switch (pc) {
    case 0x806D27Cu: goto L_806D27C;
    case 0x806D294u: goto L_806D294;
    case 0x806D2C6u: goto L_806D2C6;
    default: goto bad;
    }
L_806D27C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x805E294u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x806D295u; pc = t & ~1u; goto out; }
L_806D294: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806D2B2;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_806D2B2: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r0 + r1);
cyc -= 2; SUBS(r3, r3, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807D2C6u;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x806D2C7u; pc = t & ~1u; goto out; }
L_806D2C6: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5528(void)
{
    REGS();
    switch (pc) {
    case 0x806D2D0u: goto L_806D2D0;
    default: goto bad;
    }
L_806D2D0: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D2E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5529(void)
{
    REGS();
    switch (pc) {
    case 0x806D2E4u: goto L_806D2E4;
    case 0x806D2FAu: goto L_806D2FA;
    case 0x806D300u: goto L_806D300;
    case 0x806D308u: goto L_806D308;
    case 0x806D30Eu: goto L_806D30E;
    case 0x806D314u: goto L_806D314;
    default: goto bad;
    }
L_806D2E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806D300;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D2FAu;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x806D2FBu; pc = t & ~1u; goto out; }
L_806D2FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D300u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x806D301u; pc = t & ~1u; goto out; }
L_806D300: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D308u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x806D309u; pc = t & ~1u; goto out; }
L_806D308: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D30Eu;
cyc -= 2; { u32 t = r14 + 1274; r14 = 0x806D30Fu; pc = t & ~1u; goto out; }
L_806D30E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004314u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x806D315u; pc = t & ~1u; goto out; }
L_806D314: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5530(void)
{
    REGS();
    switch (pc) {
    case 0x806D318u: goto L_806D318;
    case 0x806D35Eu: goto L_806D35E;
    default: goto bad;
    }
L_806D318: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r3 + 8, r0);
cyc -= 2; w32(r3 + 20, r2);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806D33A;
cyc -= 2; SUBS(r2, 0u, r2);
L_806D33A: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r1 + r5);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r3 + 30, r2);
cyc -= 2; w16(r3 + 34, r1);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800435Eu;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x806D35Fu; pc = t & ~1u; goto out; }
L_806D35E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x8113884u;
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5531(void)
{
    REGS();
    switch (pc) {
    case 0x806D380u: goto L_806D380;
    case 0x806D39Au: goto L_806D39A;
    default: goto bad;
    }
L_806D380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r2 = ldrsh(r3 + r5);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r3 = ldrsh(r3 + r5);
cyc -= 2; r14 = 0x800439Au;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x806D39Bu; pc = t & ~1u; goto out; }
L_806D39A: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x8113894u;
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D3B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5532(void)
{
    REGS();
    switch (pc) {
    case 0x806D3BCu: goto L_806D3BC;
    default: goto bad;
    }
L_806D3BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r3 = 0x41u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; w8(r2 + 24, r3);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = ldr32(r2 + 44);
cyc -= 2; r0 = ldr32(r0 + 44);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_806D3DC;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_806D3DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D3DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5533(void)
{
    REGS();
    switch (pc) {
    case 0x806D3E4u: goto L_806D3E4;
    case 0x806D3F0u: goto L_806D3F0;
    case 0x806D414u: goto L_806D414;
    default: goto bad;
    }
L_806D3E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x42u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13F0u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x806D3F1u; pc = t & ~1u; goto out; }
L_806D3F0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806D414;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r3 = 0xFFE80000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F414u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x806D415u; pc = t & ~1u; goto out; }
L_806D414: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5534(void)
{
    REGS();
    switch (pc) {
    case 0x806D41Cu: goto L_806D41C;
    case 0x806D42Au: goto L_806D42A;
    default: goto bad;
    }
L_806D41C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = ldr32(r0 + 44);
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x806D438u; goto out; }
L_806D42A: cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x806D43Eu; goto out; }
    pc = 0x806D434u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5535(void)
{
    REGS();
    switch (pc) {
    case 0x806D438u: goto L_806D438;
    case 0x806D43Eu: goto L_806D43E;
    default: goto bad;
    }
L_806D438: cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_806D43E: cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5536(void)
{
    REGS();
    switch (pc) {
    case 0x806D448u: goto L_806D448;
    case 0x806D452u: goto L_806D452;
    case 0x806D468u: goto L_806D468;
    default: goto bad;
    }
L_806D448: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806D470u; goto out; }
L_806D452: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0x80FC6B4u;
cyc -= 2; w32(r2 + 72, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807D468u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x806D469u; pc = t & ~1u; goto out; }
L_806D468: cyc -= 2; { pc = 0x806D478u; goto out; }
    pc = 0x806D46Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5537(void)
{
    REGS();
    switch (pc) {
    case 0x806D470u: goto L_806D470;
    case 0x806D478u: goto L_806D478;
    default: goto bad;
    }
L_806D470: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D478u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x806D479u; pc = t & ~1u; goto out; }
L_806D478: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D47Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5538(void)
{
    REGS();
    switch (pc) {
    case 0x806D47Cu: goto L_806D47C;
    case 0x806D48Eu: goto L_806D48E;
    default: goto bad;
    }
L_806D47C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = ldr32(r1 + 4);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; r1 = 0x81138ACu;
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; r2 = rd8(r3 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807748Eu;
cyc -= 2; { u32 t = r14 + 3566; r14 = 0x806D48Fu; pc = t & ~1u; goto out; }
L_806D48E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D490u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5539(void)
{
    REGS();
    switch (pc) {
    case 0x806D494u: goto L_806D494;
    case 0x806D4AAu: goto L_806D4AA;
    default: goto bad;
    }
L_806D494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x81138ECu;
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x811392Cu;
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807F4AAu;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x806D4ABu; pc = t & ~1u; goto out; }
L_806D4AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D4ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5540(void)
{
    REGS();
    switch (pc) {
    case 0x806D4B4u: goto L_806D4B4;
    case 0x806D4C0u: goto L_806D4C0;
    default: goto bad;
    }
L_806D4B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) { pc = 0x806D4FCu; goto out; }
L_806D4C0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806D4D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806D4CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5541(void)
{
    REGS();
    switch (pc) {
    case 0x806D4FCu: goto L_806D4FC;
    case 0x806D500u: goto L_806D500;
    case 0x806D504u: goto L_806D504;
    case 0x806D508u: goto L_806D508;
    case 0x806D50Cu: goto L_806D50C;
    case 0x806D510u: goto L_806D510;
    case 0x806D514u: goto L_806D514;
    case 0x806D518u: goto L_806D518;
    case 0x806D51Eu: goto L_806D51E;
    case 0x806D524u: goto L_806D524;
    case 0x806D52Cu: goto L_806D52C;
    case 0x806D534u: goto L_806D534;
    default: goto bad;
    }
L_806D4FC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806D51E;
L_806D500: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_806D51E;
L_806D504: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_806D51E;
L_806D508: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_806D51E;
L_806D50C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_806D51E;
L_806D510: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; goto L_806D51E;
L_806D514: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; goto L_806D51E;
L_806D518: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801E51Eu;
cyc -= 2; { u32 t = r14 + 1150; r14 = 0x806D51Fu; pc = t & ~1u; goto out; }
L_806D51E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806D524: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x806C52Cu;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x806D52Du; pc = t & ~1u; goto out; }
L_806D52C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r14 = 0x801E534u;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x806D535u; pc = t & ~1u; goto out; }
L_806D534: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5542(void)
{
    REGS();
    switch (pc) {
    case 0x806D548u: goto L_806D548;
    case 0x806D550u: goto L_806D550;
    case 0x806D55Cu: goto L_806D55C;
    default: goto bad;
    }
L_806D548: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806C550u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x806D551u; pc = t & ~1u; goto out; }
L_806D550: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807755Cu;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x806D55Du; pc = t & ~1u; goto out; }
L_806D55C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D55Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5543(void)
{
    REGS();
    switch (pc) {
    case 0x806D560u: goto L_806D560;
    case 0x806D56Au: goto L_806D56A;
    default: goto bad;
    }
L_806D560: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x806D5B2u; goto out; }
L_806D56A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806D578u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806D574u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5544(void)
{
    REGS();
    switch (pc) {
    case 0x806D58Cu: goto L_806D58C;
    case 0x806D592u: goto L_806D592;
    case 0x806D594u: goto L_806D594;
    case 0x806D59Au: goto L_806D59A;
    case 0x806D59Cu: goto L_806D59C;
    case 0x806D5A2u: goto L_806D5A2;
    case 0x806D5A4u: goto L_806D5A4;
    case 0x806D5AAu: goto L_806D5AA;
    case 0x806D5ACu: goto L_806D5AC;
    case 0x806D5B2u: goto L_806D5B2;
    case 0x806D5B8u: goto L_806D5B8;
    default: goto bad;
    }
L_806D58C: cyc -= 2; r0 = 0xEBu; NZ(r0);
cyc -= 2; r14 = 0x807C592u;
cyc -= 2; { u32 t = r14 + 326; r14 = 0x806D593u; pc = t & ~1u; goto out; }
L_806D592: cyc -= 2; goto L_806D5B2;
L_806D594: cyc -= 2; r0 = 0xECu; NZ(r0);
cyc -= 2; r14 = 0x807C59Au;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x806D59Bu; pc = t & ~1u; goto out; }
L_806D59A: cyc -= 2; goto L_806D5B2;
L_806D59C: cyc -= 2; r0 = 0xEDu; NZ(r0);
cyc -= 2; r14 = 0x807C5A2u;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x806D5A3u; pc = t & ~1u; goto out; }
L_806D5A2: cyc -= 2; goto L_806D5B2;
L_806D5A4: cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; r14 = 0x807C5AAu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x806D5ABu; pc = t & ~1u; goto out; }
L_806D5AA: cyc -= 2; goto L_806D5B2;
L_806D5AC: cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r14 = 0x807C5B2u;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x806D5B3u; pc = t & ~1u; goto out; }
L_806D5B2: cyc -= 2; r0 = 0xCDu; NZ(r0);
cyc -= 2; r14 = 0x80A25B8u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x806D5B9u; pc = t & ~1u; goto out; }
L_806D5B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D5BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5545(void)
{
    REGS();
    switch (pc) {
    case 0x806D5BCu: goto L_806D5BC;
    case 0x806D5CAu: goto L_806D5CA;
    case 0x806D5D4u: goto L_806D5D4;
    case 0x806D5DEu: goto L_806D5DE;
    case 0x806D5E8u: goto L_806D5E8;
    case 0x806D5F2u: goto L_806D5F2;
    default: goto bad;
    }
L_806D5BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r0 = 0xEBu; NZ(r0);
cyc -= 2; r14 = 0x807C5CAu;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x806D5CBu; pc = t & ~1u; goto out; }
L_806D5CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D5FA;
cyc -= 2; r0 = 0xECu; NZ(r0);
cyc -= 2; r14 = 0x807C5D4u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x806D5D5u; pc = t & ~1u; goto out; }
L_806D5D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D5FA;
cyc -= 2; r0 = 0xEDu; NZ(r0);
cyc -= 2; r14 = 0x807C5DEu;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x806D5DFu; pc = t & ~1u; goto out; }
L_806D5DE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D5FA;
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; r14 = 0x807C5E8u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x806D5E9u; pc = t & ~1u; goto out; }
L_806D5E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D5FA;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r14 = 0x807C5F2u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x806D5F3u; pc = t & ~1u; goto out; }
L_806D5F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D5FA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
L_806D5FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D5FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5546(void)
{
    REGS();
    switch (pc) {
    case 0x806D5FCu: goto L_806D5FC;
    case 0x806D60Eu: goto L_806D60E;
    case 0x806D614u: goto L_806D614;
    case 0x806D620u: goto L_806D620;
    case 0x806D628u: goto L_806D628;
    case 0x806D638u: goto L_806D638;
    case 0x806D64Cu: goto L_806D64C;
    case 0x806D654u: goto L_806D654;
    default: goto bad;
    }
L_806D5FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x81138A4u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; r0 = 0x3Eu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A160Eu;
cyc -= 2; { u32 t = r14 + 2926; r14 = 0x806D60Fu; pc = t & ~1u; goto out; }
L_806D60E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806D62E;
L_806D614: cyc -= 2; r2 = 0xFFF80000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806E620u;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x806D621u; pc = t & ~1u; goto out; }
L_806D620: cyc -= 2; r1 = 0x8016078u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C628u;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x806D629u; pc = t & ~1u; goto out; }
L_806D628: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_806D62E: cyc -= 2; r0 = 0x3Eu; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1638u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x806D639u; pc = t & ~1u; goto out; }
L_806D638: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806D65A;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806E64Cu;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x806D64Du; pc = t & ~1u; goto out; }
L_806D64C: cyc -= 2; r1 = 0x80160B4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C654u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x806D655u; pc = t & ~1u; goto out; }
L_806D654: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_806D65A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D65Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5547(void)
{
    REGS();
    switch (pc) {
    case 0x806D66Cu: goto L_806D66C;
    case 0x806D684u: goto L_806D684;
    case 0x806D690u: goto L_806D690;
    case 0x806D69Cu: goto L_806D69C;
    case 0x806D6A8u: goto L_806D6A8;
    default: goto bad;
    }
L_806D66C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fc) goto L_806D6AE;
cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (!fc || fz) goto L_806D67C;
cyc -= 2; CMP(r4, 0x6u);
cyc -= 2; if (!fz) goto L_806D6AE;
L_806D67C: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807B684u;
cyc -= 2; { u32 t = r14 + 3620; r14 = 0x806D685u; pc = t & ~1u; goto out; }
L_806D684: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D68A;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_806D68A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807B690u;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x806D691u; pc = t & ~1u; goto out; }
L_806D690: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D696;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_806D696: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807B69Cu;
cyc -= 2; { u32 t = r14 + 3596; r14 = 0x806D69Du; pc = t & ~1u; goto out; }
L_806D69C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D6A2;
cyc -= 2; r4 = 0x4u; NZ(r4);
L_806D6A2: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807B6A8u;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x806D6A9u; pc = t & ~1u; goto out; }
L_806D6A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D6AE;
cyc -= 2; r4 = 0x6u; NZ(r4);
L_806D6AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D6B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5548(void)
{
    REGS();
    switch (pc) {
    case 0x806D6B4u: goto L_806D6B4;
    default: goto bad;
    }
L_806D6B4: cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xB4u);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; ADDS(r2, r2, 0xB5u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D6CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5549(void)
{
    REGS();
    switch (pc) {
    case 0x806D6D0u: goto L_806D6D0;
    case 0x806D6DCu: goto L_806D6DC;
    case 0x806D6E2u: goto L_806D6E2;
    case 0x806D6EAu: goto L_806D6EA;
    case 0x806D6F0u: goto L_806D6F0;
    default: goto bad;
    }
L_806D6D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x806C6DCu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x806D6DDu; pc = t & ~1u; goto out; }
L_806D6DC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80536E2u;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x806D6E3u; pc = t & ~1u; goto out; }
L_806D6E2: cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x806C6EAu;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x806D6EBu; pc = t & ~1u; goto out; }
L_806D6EA: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80536F0u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x806D6F1u; pc = t & ~1u; goto out; }
L_806D6F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D6F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5550(void)
{
    REGS();
    switch (pc) {
    case 0x806D6F4u: goto L_806D6F4;
    default: goto bad;
    }
L_806D6F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x811393Cu;
cyc -= 2; { pc = 0x806D70Cu; goto out; }
    pc = 0x806D6FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5551(void)
{
    REGS();
    switch (pc) {
    case 0x806D700u: goto L_806D700;
    case 0x806D70Cu: goto L_806D70C;
    case 0x806D712u: goto L_806D712;
    default: goto bad;
    }
L_806D700: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r0 = 0x4072u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A70Cu;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x806D70Du; pc = t & ~1u; goto out; }
L_806D70C: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806D700u; goto out; } goto L_806D700; }
L_806D712: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5552(void)
{
    REGS();
    switch (pc) {
    case 0x806D718u: goto L_806D718;
    default: goto bad;
    }
L_806D718: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x811393Cu;
cyc -= 2; { pc = 0x806D72Eu; goto out; }
    pc = 0x806D71Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5553(void)
{
    REGS();
    switch (pc) {
    case 0x806D724u: goto L_806D724;
    case 0x806D72Eu: goto L_806D72E;
    case 0x806D734u: goto L_806D734;
    default: goto bad;
    }
L_806D724: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807A72Eu;
cyc -= 2; { u32 t = r14 + 3458; r14 = 0x806D72Fu; pc = t & ~1u; goto out; }
L_806D72E: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806D724u; goto out; } goto L_806D724; }
L_806D734: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5554(void)
{
    REGS();
    switch (pc) {
    case 0x806D738u: goto L_806D738;
    default: goto bad;
    }
L_806D738: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = 0xF9u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r0 + 32, r1);
cyc -= 2; r1 = 0xF8u; NZ(r1);
cyc -= 2; w16(r0 + 34, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806D746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5555(void)
{
    REGS();
    switch (pc) {
    case 0x806D74Cu: goto L_806D74C;
    case 0x806D756u: goto L_806D756;
    case 0x806D762u: goto L_806D762;
    default: goto bad;
    }
L_806D74C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806D7B8u; goto out; }
L_806D756: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) { pc = 0x806D7B8u; goto out; }
L_806D762: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806D770u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806D76Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5556(void)
{
    REGS();
    switch (pc) {
    case 0x806D79Cu: goto L_806D79C;
    case 0x806D7A2u: goto L_806D7A2;
    case 0x806D7A4u: goto L_806D7A4;
    case 0x806D7AAu: goto L_806D7AA;
    case 0x806D7ACu: goto L_806D7AC;
    case 0x806D7B4u: goto L_806D7B4;
    case 0x806D7B8u: goto L_806D7B8;
    default: goto bad;
    }
L_806D79C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80957A2u;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x806D7A3u; pc = t & ~1u; goto out; }
L_806D7A2: cyc -= 2; goto L_806D7B8;
L_806D7A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80957AAu;
cyc -= 2; { u32 t = r14 + 838; r14 = 0x806D7ABu; pc = t & ~1u; goto out; }
L_806D7AA: cyc -= 2; goto L_806D7B8;
L_806D7AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806C7B4u;
cyc -= 2; { u32 t = r14 + 3656; r14 = 0x806D7B5u; pc = t & ~1u; goto out; }
L_806D7B4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 72, r0);
L_806D7B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D7BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5557(void)
{
    REGS();
    switch (pc) {
    case 0x806D7BCu: goto L_806D7BC;
    case 0x806D7D2u: goto L_806D7D2;
    case 0x806D7D8u: goto L_806D7D8;
    case 0x806D7E4u: goto L_806D7E4;
    default: goto bad;
    }
L_806D7BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806D7D2;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037D2u;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x806D7D3u; pc = t & ~1u; goto out; }
L_806D7D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037D8u;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x806D7D9u; pc = t & ~1u; goto out; }
L_806D7D8: cyc -= 2; ADDS(r4, r4, 0x59u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (!fz) goto L_806D7EC;
cyc -= 2; r14 = 0x80007E4u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x806D7E5u; pc = t & ~1u; goto out; }
L_806D7E4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; w8(r4 + 0, r0);
L_806D7EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D7EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5558(void)
{
    REGS();
    switch (pc) {
    case 0x806D7F0u: goto L_806D7F0;
    case 0x806D800u: goto L_806D800;
    default: goto bad;
    }
L_806D7F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8113984u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000800u;
cyc -= 2; { u32 t = r14 + 1852; r14 = 0x806D801u; pc = t & ~1u; goto out; }
L_806D800: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5559(void)
{
    REGS();
    switch (pc) {
    case 0x806D808u: goto L_806D808;
    case 0x806D81Eu: goto L_806D81E;
    case 0x806D82Au: goto L_806D82A;
    case 0x806D836u: goto L_806D836;
    case 0x806D844u: goto L_806D844;
    case 0x806D87Cu: goto L_806D87C;
    case 0x806D89Eu: goto L_806D89E;
    case 0x806D8C2u: goto L_806D8C2;
    case 0x806D8E6u: goto L_806D8E6;
    case 0x806D8F6u: goto L_806D8F6;
    case 0x806D908u: goto L_806D908;
    case 0x806D92Eu: goto L_806D92E;
    default: goto bad;
    }
L_806D808: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807B81Eu;
cyc -= 2; { u32 t = r14 + 3638; r14 = 0x806D81Fu; pc = t & ~1u; goto out; }
L_806D81E: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807B82Au;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x806D82Bu; pc = t & ~1u; goto out; }
L_806D82A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D830;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_806D830: cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; r14 = 0x807B836u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x806D837u; pc = t & ~1u; goto out; }
L_806D836: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806D83C;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_806D83C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003844u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x806D845u; pc = t & ~1u; goto out; }
L_806D844: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r7 + r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r4 = ldrsh(r7 + r1);
cyc -= 2; r2 = 0x4072u;
cyc -= 2; r10 = r2;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; SUBS(r0, r4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r7, r7, 0x38u);
cyc -= 2; r9 = r7;
cyc -= 2; r0 = r9;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r14 = 0x7FFF87Cu;
cyc -= 2; { u32 t = r14 + 2346; r14 = 0x806D87Du; pc = t & ~1u; goto out; }
L_806D87C: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r9;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r14 = 0x7FFF89Eu;
cyc -= 2; { u32 t = r14 + 2312; r14 = 0x806D89Fu; pc = t & ~1u; goto out; }
L_806D89E: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; SUBS(r0, r4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r9;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r14 = 0x7FFF8C2u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x806D8C3u; pc = t & ~1u; goto out; }
L_806D8C2: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, 0x18u);
cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; SUBS(r0, r4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r9;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r14 = 0x7FFF8E6u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x806D8E7u; pc = t & ~1u; goto out; }
L_806D8E6: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, 0x18u);
cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r4, r0);
L_806D8F6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r9;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r14 = 0x7FFF908u;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x806D909u; pc = t & ~1u; goto out; }
L_806D908: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; SUBS(r5, r5, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; r5 &= r6; NZ(r5);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; r4 &= r6; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; r5 |= r4; NZ(r5);
cyc -= 2; r0 = r9;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF92Eu;
cyc -= 2; { u32 t = r14 + 2168; r14 = 0x806D92Fu; pc = t & ~1u; goto out; }
L_806D92E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D938u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

