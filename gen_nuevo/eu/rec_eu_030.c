#include "rec.h"

void eu_rec_9157(void)
{
    REGS();
    switch (pc) {
    case 0x80A8C24u: goto L_80A8C24;
    case 0x80A8C38u: goto L_80A8C38;
    case 0x80A8C3Eu: goto L_80A8C3E;
    case 0x80A8C40u: goto L_80A8C40;
    case 0x80A8C4Cu: goto L_80A8C4C;
    case 0x80A8C56u: goto L_80A8C56;
    case 0x80A8C5Au: goto L_80A8C5A;
    case 0x80A8C7Eu: goto L_80A8C7E;
    default: goto bad;
    }
L_80A8C24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8C38;
cyc -= 2; r14 = 0x805DC38u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x80A8C39u; pc = t & ~1u; goto out; }
L_80A8C38: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C3Eu;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x80A8C3Fu; pc = t & ~1u; goto out; }
L_80A8C3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A8C40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x8003C4Cu;
cyc -= 2; { u32 t = r14 + 1040; r14 = 0x80A8C4Du; pc = t & ~1u; goto out; }
L_80A8C4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8C5C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1C56u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x80A8C57u; pc = t & ~1u; goto out; }
L_80A8C56: cyc -= 2; r14 = 0x805DC5Au;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80A8C5Bu; pc = t & ~1u; goto out; }
L_80A8C5A: cyc -= 2; goto L_80A8C7E;
L_80A8C5C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8C7E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A8C7Eu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x80A8C7Fu; pc = t & ~1u; goto out; }
L_80A8C7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8C80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9158(void)
{
    REGS();
    switch (pc) {
    case 0x80A8C80u: goto L_80A8C80;
    case 0x80A8CAEu: goto L_80A8CAE;
    case 0x80A8CB6u: goto L_80A8CB6;
    default: goto bad;
    }
L_80A8C80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r14 = 0x8003CAEu;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x80A8CAFu; pc = t & ~1u; goto out; }
L_80A8CAE: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A8CB6u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A8CB7u; pc = t & ~1u; goto out; }
L_80A8CB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8CB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9159(void)
{
    REGS();
    switch (pc) {
    case 0x80A8CB8u: goto L_80A8CB8;
    case 0x80A8CF2u: goto L_80A8CF2;
    default: goto bad;
    }
L_80A8CB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x8129130u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; r4 = rd8(r0 + 24);
cyc -= 2; r2 = 0x41u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r0 + 24, r2);
cyc -= 2; r3 = rd8(r1 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; r4 = 0x7Fu; NZ(r4);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r0 + 24, r2);
cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x58u);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r14 = 0x8003CF2u;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x80A8CF3u; pc = t & ~1u; goto out; }
L_80A8CF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8CF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9160(void)
{
    REGS();
    switch (pc) {
    case 0x80A8CF8u: goto L_80A8CF8;
    case 0x80A8D08u: goto L_80A8D08;
    default: goto bad;
    }
L_80A8CF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812919Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D08u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x80A8D09u; pc = t & ~1u; goto out; }
L_80A8D08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8D0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9161(void)
{
    REGS();
    switch (pc) {
    case 0x80A8D10u: goto L_80A8D10;
    case 0x80A8D2Cu: goto L_80A8D2C;
    case 0x80A8D32u: goto L_80A8D32;
    default: goto bad;
    }
L_80A8D10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = ldr16(r0 + 54);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003D2Cu;
cyc -= 2; { u32 t = r14 + 1484; r14 = 0x80A8D2Du; pc = t & ~1u; goto out; }
L_80A8D2C: cyc -= 2; r0 = 0x149u;
cyc -= 2; r14 = 0x80A1D32u;
cyc -= 2; { u32 t = r14 + 3406; r14 = 0x80A8D33u; pc = t & ~1u; goto out; }
L_80A8D32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8D34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9162(void)
{
    REGS();
    switch (pc) {
    case 0x80A8D38u: goto L_80A8D38;
    case 0x80A8D6Eu: goto L_80A8D6E;
    case 0x80A8DAEu: goto L_80A8DAE;
    default: goto bad;
    }
L_80A8D38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8D70;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003D6Eu;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x80A8D6Fu; pc = t & ~1u; goto out; }
L_80A8D6E: cyc -= 2; goto L_80A8DAE;
L_80A8D70: cyc -= 2; r1 = ldr16(r3 + 54);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8D7E;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w16(r3 + 54, r0);
L_80A8D7E: cyc -= 2; r1 = rd8(r3 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = ldrsh(r1 + r4);
cyc -= 2; r4 = 0x24u; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
cyc -= 2; r0 = ldr32(r3 + 44);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r3 + 44, r0);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r3 + 48, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003DAEu;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x80A8DAFu; pc = t & ~1u; goto out; }
L_80A8DAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8DB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9163(void)
{
    REGS();
    switch (pc) {
    case 0x80A8DB4u: goto L_80A8DB4;
    case 0x80A8DBCu: goto L_80A8DBC;
    case 0x80A8DD0u: goto L_80A8DD0;
    default: goto bad;
    }
L_80A8DB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DBCu;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x80A8DBDu; pc = t & ~1u; goto out; }
L_80A8DBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8DD0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DDD0u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x80A8DD1u; pc = t & ~1u; goto out; }
L_80A8DD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9164(void)
{
    REGS();
    switch (pc) {
    case 0x80A8DD4u: goto L_80A8DD4;
    case 0x80A8DDEu: goto L_80A8DDE;
    case 0x80A8DEAu: goto L_80A8DEA;
    default: goto bad;
    }
L_80A8DD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x81291F4u;
cyc -= 2; r14 = 0x8001DDEu;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x80A8DDFu; pc = t & ~1u; goto out; }
L_80A8DDE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000DEAu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x80A8DEBu; pc = t & ~1u; goto out; }
L_80A8DEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8DECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9165(void)
{
    REGS();
    switch (pc) {
    case 0x80A8DF0u: goto L_80A8DF0;
    case 0x80A8E00u: goto L_80A8E00;
    default: goto bad;
    }
L_80A8DF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129208u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E00u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x80A8E01u; pc = t & ~1u; goto out; }
L_80A8E00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9166(void)
{
    REGS();
    switch (pc) {
    case 0x80A8E08u: goto L_80A8E08;
    case 0x80A8E20u: goto L_80A8E20;
    case 0x80A8E24u: goto L_80A8E24;
    case 0x80A8E28u: goto L_80A8E28;
    case 0x80A8E2Au: goto L_80A8E2A;
    case 0x80A8E36u: goto L_80A8E36;
    case 0x80A8E56u: goto L_80A8E56;
    case 0x80A8E58u: goto L_80A8E58;
    case 0x80A8E76u: goto L_80A8E76;
    case 0x80A8E88u: goto L_80A8E88;
    case 0x80A8E98u: goto L_80A8E98;
    case 0x80A8EB6u: goto L_80A8EB6;
    case 0x80A8EBEu: goto L_80A8EBE;
    default: goto bad;
    }
L_80A8E08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A8E58;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A8E20;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8E2A;
cyc -= 2; { pc = 0x80A8F4Eu; goto out; }
L_80A8E20: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A8EC8u; goto out; }
L_80A8E24: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80A8F10u; goto out; }
L_80A8E28: cyc -= 2; { pc = 0x80A8F4Eu; goto out; }
L_80A8E2A: cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE36u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x80A8E37u; pc = t & ~1u; goto out; }
L_80A8E36: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003E56u;
cyc -= 2; { u32 t = r14 + 1262; r14 = 0x80A8E57u; pc = t & ~1u; goto out; }
L_80A8E56: cyc -= 2; { pc = 0x80A8F4Eu; goto out; }
L_80A8E58: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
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
cyc -= 2; r14 = 0x8000E76u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x80A8E77u; pc = t & ~1u; goto out; }
L_80A8E76: cyc -= 2; r2 = 0x1FFu;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x8000E88u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A8E89u; pc = t & ~1u; goto out; }
L_80A8E88: cyc -= 2; r1 = 0x1FFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r4 + 32, r1);
cyc -= 2; r14 = 0x8000E98u;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x80A8E99u; pc = t & ~1u; goto out; }
L_80A8E98: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EEB6u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x80A8EB7u; pc = t & ~1u; goto out; }
L_80A8EB6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003EBEu;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x80A8EBFu; pc = t & ~1u; goto out; }
L_80A8EBE: cyc -= 2; { pc = 0x80A8F4Eu; goto out; }
    pc = 0x80A8EC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9167(void)
{
    REGS();
    switch (pc) {
    case 0x80A8EC8u: goto L_80A8EC8;
    case 0x80A8ECCu: goto L_80A8ECC;
    case 0x80A8ED6u: goto L_80A8ED6;
    case 0x80A8EE6u: goto L_80A8EE6;
    case 0x80A8F06u: goto L_80A8F06;
    case 0x80A8F0Eu: goto L_80A8F0E;
    case 0x80A8F10u: goto L_80A8F10;
    case 0x80A8F18u: goto L_80A8F18;
    case 0x80A8F2Cu: goto L_80A8F2C;
    case 0x80A8F32u: goto L_80A8F32;
    case 0x80A8F3Cu: goto L_80A8F3C;
    case 0x80A8F4Eu: goto L_80A8F4E;
    case 0x80A8F54u: goto L_80A8F54;
    default: goto bad;
    }
L_80A8EC8: cyc -= 2; r14 = 0x7FFFECCu;
cyc -= 2; { u32 t = r14 + 4044; r14 = 0x80A8ECDu; pc = t & ~1u; goto out; }
L_80A8ECC: cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8EE2;
cyc -= 2; r14 = 0x7FFFED6u;
cyc -= 2; { u32 t = r14 + 4034; r14 = 0x80A8ED7u; pc = t & ~1u; goto out; }
L_80A8ED6: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_80A8EF0;
L_80A8EE2: cyc -= 2; r14 = 0x7FFFEE6u;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80A8EE7u; pc = t & ~1u; goto out; }
L_80A8EE6: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r4 + 21, r1);
L_80A8EF0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EF06u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x80A8F07u; pc = t & ~1u; goto out; }
L_80A8F06: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003F0Eu;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x80A8F0Fu; pc = t & ~1u; goto out; }
L_80A8F0E: cyc -= 2; goto L_80A8F4E;
L_80A8F10: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EF18u;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80A8F19u; pc = t & ~1u; goto out; }
L_80A8F18: cyc -= 2; r0 = 0xFF600000u;
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r14 = 0x7FFFF2Cu;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80A8F2Du; pc = t & ~1u; goto out; }
L_80A8F2C: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r14 = 0x7FFFF32u;
cyc -= 2; { u32 t = r14 + 4094; r14 = 0x80A8F33u; pc = t & ~1u; goto out; }
L_80A8F32: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r14 = 0x7FFFF3Cu;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x80A8F3Du; pc = t & ~1u; goto out; }
L_80A8F3C: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F4Eu;
cyc -= 2; { u32 t = r14 + 938; r14 = 0x80A8F4Fu; pc = t & ~1u; goto out; }
L_80A8F4E: cyc -= 2; r0 = 0x1B5u;
cyc -= 2; r14 = 0x80A1F54u;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x80A8F55u; pc = t & ~1u; goto out; }
L_80A8F54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8F56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9168(void)
{
    REGS();
    switch (pc) {
    case 0x80A8F64u: goto L_80A8F64;
    case 0x80A8F70u: goto L_80A8F70;
    case 0x80A8F7Au: goto L_80A8F7A;
    case 0x80A8F80u: goto L_80A8F80;
    case 0x80A8F86u: goto L_80A8F86;
    case 0x80A8F88u: goto L_80A8F88;
    case 0x80A8F94u: goto L_80A8F94;
    case 0x80A8FB8u: goto L_80A8FB8;
    case 0x80A8FE2u: goto L_80A8FE2;
    case 0x80A903Au: goto L_80A903A;
    case 0x80A9040u: goto L_80A9040;
    case 0x80A9046u: goto L_80A9046;
    case 0x80A905Cu: goto L_80A905C;
    case 0x80A9068u: goto L_80A9068;
    case 0x80A909Cu: goto L_80A909C;
    case 0x80A90A4u: goto L_80A90A4;
    case 0x80A90AAu: goto L_80A90AA;
    default: goto bad;
    }
L_80A8F64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A8F70;
cyc -= 2; { pc = 0x80A9100u; goto out; }
L_80A8F70: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A8F7A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8F88;
cyc -= 2; { pc = 0x80A91E6u; goto out; }
L_80A8F7A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A8F80;
cyc -= 2; { pc = 0x80A9198u; goto out; }
L_80A8F80: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80A8F86;
cyc -= 2; { pc = 0x80A91CAu; goto out; }
L_80A8F86: cyc -= 2; { pc = 0x80A91E6u; goto out; }
L_80A8F88: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A8F94;
cyc -= 2; r14 = 0x805DF94u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x80A8F95u; pc = t & ~1u; goto out; }
L_80A8F94: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8FD8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8FD8;
cyc -= 2; r5 = 0x7Fu; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8FB8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A8FB8u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x80A8FB9u; pc = t & ~1u; goto out; }
L_80A8FB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_80A8FD8: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x806EFE2u;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80A8FE3u; pc = t & ~1u; goto out; }
L_80A8FE2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9040;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8FFC;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_80A9040;
L_80A8FFC: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9034;
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
L_80A9034: cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A203Au;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x80A903Bu; pc = t & ~1u; goto out; }
L_80A903A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9040u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x80A9041u; pc = t & ~1u; goto out; }
L_80A9040: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004046u;
cyc -= 2; { u32 t = r14 + 778; r14 = 0x80A9047u; pc = t & ~1u; goto out; }
L_80A9046: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F05Cu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A905Du; pc = t & ~1u; goto out; }
L_80A905C: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD068u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80A9069u; pc = t & ~1u; goto out; }
L_80A9068: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A907A;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r4 + 21, r0);
L_80A907A: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9092;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_80A9092: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_80A909C;
cyc -= 2; { pc = 0x80A91E6u; goto out; }
L_80A909C: cyc -= 2; r0 = 0xB2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A20A4u;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x80A90A5u; pc = t & ~1u; goto out; }
L_80A90A4: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A90B4u; goto out; }
L_80A90AA: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; { pc = 0x80A90B8u; goto out; }
    pc = 0x80A90AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9169(void)
{
    REGS();
    switch (pc) {
    case 0x80A90B4u: goto L_80A90B4;
    case 0x80A90B8u: goto L_80A90B8;
    case 0x80A90C6u: goto L_80A90C6;
    case 0x80A90C8u: goto L_80A90C8;
    case 0x80A90D2u: goto L_80A90D2;
    case 0x80A90F4u: goto L_80A90F4;
    case 0x80A90FAu: goto L_80A90FA;
    default: goto bad;
    }
L_80A90B4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A90B8: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80A90C6;
cyc -= 2; { pc = 0x80A91E6u; goto out; }
L_80A90C6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A90C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A0D2u;
cyc -= 2; { u32 t = r14 + 1494; r14 = 0x80A90D3u; pc = t & ~1u; goto out; }
L_80A90D2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A90F4;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = 0x8129214u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0F4u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x80A90F5u; pc = t & ~1u; goto out; }
L_80A90F4: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A90C8u; goto out; } goto L_80A90C8; }
L_80A90FA: cyc -= 2; { pc = 0x80A9190u; goto out; }
    pc = 0x80A90FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9170(void)
{
    REGS();
    switch (pc) {
    case 0x80A9100u: goto L_80A9100;
    case 0x80A910Eu: goto L_80A910E;
    case 0x80A9114u: goto L_80A9114;
    case 0x80A911Eu: goto L_80A911E;
    case 0x80A912Eu: goto L_80A912E;
    case 0x80A9140u: goto L_80A9140;
    case 0x80A9148u: goto L_80A9148;
    case 0x80A9182u: goto L_80A9182;
    case 0x80A9190u: goto L_80A9190;
    case 0x80A9196u: goto L_80A9196;
    case 0x80A9198u: goto L_80A9198;
    case 0x80A919Eu: goto L_80A919E;
    case 0x80A91B8u: goto L_80A91B8;
    case 0x80A91C8u: goto L_80A91C8;
    case 0x80A91CAu: goto L_80A91CA;
    case 0x80A91D4u: goto L_80A91D4;
    case 0x80A91E2u: goto L_80A91E2;
    case 0x80A91E6u: goto L_80A91E6;
    default: goto bad;
    }
L_80A9100: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A910E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A910Eu;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x80A910Fu; pc = t & ~1u; goto out; }
L_80A910E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004114u;
cyc -= 2; { u32 t = r14 + 504; r14 = 0x80A9115u; pc = t & ~1u; goto out; }
L_80A9114: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800311Eu;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x80A911Fu; pc = t & ~1u; goto out; }
L_80A911E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9148;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD12Eu;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80A912Fu; pc = t & ~1u; goto out; }
L_80A912E: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9142;
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E140u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80A9141u; pc = t & ~1u; goto out; }
L_80A9140: cyc -= 2; goto L_80A9148;
L_80A9142: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9148u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x80A9149u; pc = t & ~1u; goto out; }
L_80A9148: cyc -= 2; r2 = ldr32(r4 + 120);
cyc -= 2; CMP(r2, 0x1Du);
cyc -= 2; if (fc && !fz) goto L_80A9170;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9166;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; goto L_80A9170;
L_80A9166: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80A9170: cyc -= 2; SUBS(r1, r2, 0x1u);
cyc -= 2; w32(r4 + 120, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A9182;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9182u;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x80A9183u; pc = t & ~1u; goto out; }
L_80A9182: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A91E6;
L_80A9190: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9196u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x80A9197u; pc = t & ~1u; goto out; }
L_80A9196: cyc -= 2; goto L_80A91E6;
L_80A9198: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800419Eu;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x80A919Fu; pc = t & ~1u; goto out; }
L_80A919E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_80A91BA;
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E1B8u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x80A91B9u; pc = t & ~1u; goto out; }
L_80A91B8: cyc -= 2; goto L_80A91E6;
L_80A91BA: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A91C4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_80A91C4: cyc -= 2; r14 = 0x805E1C8u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x80A91C9u; pc = t & ~1u; goto out; }
L_80A91C8: cyc -= 2; goto L_80A91E6;
L_80A91CA: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80031D4u;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x80A91D5u; pc = t & ~1u; goto out; }
L_80A91D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A91E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11E2u;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x80A91E3u; pc = t & ~1u; goto out; }
L_80A91E2: cyc -= 2; r14 = 0x805E1E6u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x80A91E7u; pc = t & ~1u; goto out; }
L_80A91E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A91E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9171(void)
{
    REGS();
    switch (pc) {
    case 0x80A91E8u: goto L_80A91E8;
    case 0x80A91F2u: goto L_80A91F2;
    case 0x80A91F6u: goto L_80A91F6;
    case 0x80A91F8u: goto L_80A91F8;
    case 0x80A9202u: goto L_80A9202;
    case 0x80A920Eu: goto L_80A920E;
    default: goto bad;
    }
L_80A91E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11F2u;
cyc -= 2; { u32 t = r14 + 4054; r14 = 0x80A91F3u; pc = t & ~1u; goto out; }
L_80A91F2: cyc -= 2; r14 = 0x805E1F6u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A91F7u; pc = t & ~1u; goto out; }
L_80A91F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A91F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129218u;
cyc -= 2; r14 = 0x8002202u;
cyc -= 2; { u32 t = r14 + 1602; r14 = 0x80A9203u; pc = t & ~1u; goto out; }
L_80A9202: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800020Eu;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x80A920Fu; pc = t & ~1u; goto out; }
L_80A920E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9210u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9172(void)
{
    REGS();
    switch (pc) {
    case 0x80A9214u: goto L_80A9214;
    case 0x80A9224u: goto L_80A9224;
    default: goto bad;
    }
L_80A9214: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129230u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000224u;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80A9225u; pc = t & ~1u; goto out; }
L_80A9224: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9173(void)
{
    REGS();
    switch (pc) {
    case 0x80A922Cu: goto L_80A922C;
    default: goto bad;
    }
L_80A922C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) goto L_80A925A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80A925A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A925Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9174(void)
{
    REGS();
    switch (pc) {
    case 0x80A925Cu: goto L_80A925C;
    case 0x80A926Cu: goto L_80A926C;
    case 0x80A9276u: goto L_80A9276;
    case 0x80A9286u: goto L_80A9286;
    default: goto bad;
    }
L_80A925C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80A9276;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E26Cu;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x80A926Du; pc = t & ~1u; goto out; }
L_80A926C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9276;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9276u;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x80A9277u; pc = t & ~1u; goto out; }
L_80A9276: cyc -= 2; r0 = 0x8129240u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000286u;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x80A9287u; pc = t & ~1u; goto out; }
L_80A9286: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9175(void)
{
    REGS();
    switch (pc) {
    case 0x80A928Cu: goto L_80A928C;
    default: goto bad;
    }
L_80A928C: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0xFFFEu;
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A9296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9176(void)
{
    REGS();
    switch (pc) {
    case 0x80A929Cu: goto L_80A929C;
    case 0x80A92A2u: goto L_80A92A2;
    case 0x80A92A4u: goto L_80A92A4;
    case 0x80A92AAu: goto L_80A92AA;
    case 0x80A92ACu: goto L_80A92AC;
    default: goto bad;
    }
L_80A929C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E2A2u;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80A92A3u; pc = t & ~1u; goto out; }
L_80A92A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A92A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E2AAu;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x80A92ABu; pc = t & ~1u; goto out; }
L_80A92AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A92AC: cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A92B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9177(void)
{
    REGS();
    switch (pc) {
    case 0x80A92B8u: goto L_80A92B8;
    default: goto bad;
    }
L_80A92B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A92BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9178(void)
{
    REGS();
    switch (pc) {
    case 0x80A92BCu: goto L_80A92BC;
    case 0x80A92C2u: goto L_80A92C2;
    case 0x80A92C4u: goto L_80A92C4;
    case 0x80A9314u: goto L_80A9314;
    default: goto bad;
    }
L_80A92BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A92C2u;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x80A92C3u; pc = t & ~1u; goto out; }
L_80A92C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A92C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A92D8;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A92E6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; goto L_80A9302;
L_80A92D8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; goto L_80A9302;
L_80A92E6: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80A9302: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 28, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9316;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003314u;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x80A9315u; pc = t & ~1u; goto out; }
L_80A9314: cyc -= 2; goto L_80A931A;
L_80A9316: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 30, r0);
L_80A931A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A931Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9179(void)
{
    REGS();
    switch (pc) {
    case 0x80A931Cu: goto L_80A931C;
    case 0x80A932Eu: goto L_80A932E;
    case 0x80A933Cu: goto L_80A933C;
    case 0x80A9348u: goto L_80A9348;
    default: goto bad;
    }
L_80A931C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A932E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A932Eu;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x80A932Fu; pc = t & ~1u; goto out; }
L_80A932E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (!fz) goto L_80A933E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A933Cu;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x80A933Du; pc = t & ~1u; goto out; }
L_80A933C: cyc -= 2; goto L_80A9348;
L_80A933E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9348u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x80A9349u; pc = t & ~1u; goto out; }
L_80A9348: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A934Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9180(void)
{
    REGS();
    switch (pc) {
    case 0x80A934Cu: goto L_80A934C;
    case 0x80A935Eu: goto L_80A935E;
    case 0x80A936Cu: goto L_80A936C;
    case 0x80A9374u: goto L_80A9374;
    default: goto bad;
    }
L_80A934C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A935E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A935Eu;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x80A935Fu; pc = t & ~1u; goto out; }
L_80A935E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) goto L_80A936E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A936Cu;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x80A936Du; pc = t & ~1u; goto out; }
L_80A936C: cyc -= 2; goto L_80A9374;
L_80A936E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9374u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x80A9375u; pc = t & ~1u; goto out; }
L_80A9374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9181(void)
{
    REGS();
    switch (pc) {
    case 0x80A9378u: goto L_80A9378;
    case 0x80A9394u: goto L_80A9394;
    case 0x80A939Eu: goto L_80A939E;
    case 0x80A93A0u: goto L_80A93A0;
    case 0x80A93B4u: goto L_80A93B4;
    case 0x80A93C0u: goto L_80A93C0;
    case 0x80A93C4u: goto L_80A93C4;
    default: goto bad;
    }
L_80A9378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A938A;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80A938A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003394u;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80A9395u; pc = t & ~1u; goto out; }
L_80A9394: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A939E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A939Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A939Fu; pc = t & ~1u; goto out; }
L_80A939E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A93A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A93B6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13B4u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x80A93B5u; pc = t & ~1u; goto out; }
L_80A93B4: cyc -= 2; goto L_80A93C0;
L_80A93B6: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13C0u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x80A93C1u; pc = t & ~1u; goto out; }
L_80A93C0: cyc -= 2; r14 = 0x805D3C4u;
cyc -= 2; { u32 t = r14 + 3652; r14 = 0x80A93C5u; pc = t & ~1u; goto out; }
L_80A93C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A93C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9182(void)
{
    REGS();
    switch (pc) {
    case 0x80A93C8u: goto L_80A93C8;
    case 0x80A941Cu: goto L_80A941C;
    default: goto bad;
    }
L_80A93C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A93F0;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A93DE;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A93E8;
cyc -= 2; goto L_80A93FE;
L_80A93DE: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A93F8;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80A93F0;
cyc -= 2; goto L_80A93FE;
L_80A93E8: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x39u);
cyc -= 2; goto L_80A93FE;
L_80A93F0: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x3Du);
cyc -= 2; goto L_80A93FE;
L_80A93F8: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x41u);
L_80A93FE: cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x8129258u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r4 + r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r4 + r3);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F41Cu;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x80A941Du; pc = t & ~1u; goto out; }
L_80A941C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r5 + 54);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9428u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9183(void)
{
    REGS();
    switch (pc) {
    case 0x80A942Cu: goto L_80A942C;
    case 0x80A943Cu: goto L_80A943C;
    default: goto bad;
    }
L_80A942C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806F43Cu;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80A943Du; pc = t & ~1u; goto out; }
L_80A943C: cyc -= 2; ADDS(r4, r4, 0x63u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9184(void)
{
    REGS();
    switch (pc) {
    case 0x80A9448u: goto L_80A9448;
    case 0x80A948Au: goto L_80A948A;
    default: goto bad;
    }
L_80A9448: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A9470;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A945E;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9468;
cyc -= 2; goto L_80A947E;
L_80A945E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A9478;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80A9470;
cyc -= 2; goto L_80A947E;
L_80A9468: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x27u);
cyc -= 2; goto L_80A947E;
L_80A9470: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x2Du);
cyc -= 2; goto L_80A947E;
L_80A9478: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x33u);
L_80A947E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806F48Au;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x80A948Bu; pc = t & ~1u; goto out; }
L_80A948A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r1 = 0x8129288u;
cyc -= 2; ADDS(r1, r4, r1);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A949Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9185(void)
{
    REGS();
    switch (pc) {
    case 0x80A94A0u: goto L_80A94A0;
    case 0x80A94B0u: goto L_80A94B0;
    case 0x80A94B8u: goto L_80A94B8;
    case 0x80A94C4u: goto L_80A94C4;
    default: goto bad;
    }
L_80A94A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A94B0;
cyc -= 2; r14 = 0x805D4B0u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x80A94B1u; pc = t & ~1u; goto out; }
L_80A94B0: cyc -= 2; r4 = 0x8129290u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80024B8u;
cyc -= 2; { u32 t = r14 + 908; r14 = 0x80A94B9u; pc = t & ~1u; goto out; }
L_80A94B8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80004C4u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A94C5u; pc = t & ~1u; goto out; }
L_80A94C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A94C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9186(void)
{
    REGS();
    switch (pc) {
    case 0x80A94CCu: goto L_80A94CC;
    case 0x80A94DCu: goto L_80A94DC;
    default: goto bad;
    }
L_80A94CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81292A8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80004DCu;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x80A94DDu; pc = t & ~1u; goto out; }
L_80A94DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A94DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9187(void)
{
    REGS();
    switch (pc) {
    case 0x80A94E4u: goto L_80A94E4;
    default: goto bad;
    }
L_80A94E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A94E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9188(void)
{
    REGS();
    switch (pc) {
    case 0x80A94E8u: goto L_80A94E8;
    case 0x80A94F0u: goto L_80A94F0;
    case 0x80A94FEu: goto L_80A94FE;
    case 0x80A9502u: goto L_80A9502;
    case 0x80A9512u: goto L_80A9512;
    default: goto bad;
    }
L_80A94E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E4F0u;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x80A94F1u; pc = t & ~1u; goto out; }
L_80A94F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9502;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A14FEu;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80A94FFu; pc = t & ~1u; goto out; }
L_80A94FE: cyc -= 2; r14 = 0x805D502u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x80A9503u; pc = t & ~1u; goto out; }
L_80A9502: cyc -= 2; r0 = 0x81292B0u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000512u;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x80A9513u; pc = t & ~1u; goto out; }
L_80A9512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9189(void)
{
    REGS();
    switch (pc) {
    case 0x80A9518u: goto L_80A9518;
    default: goto bad;
    }
L_80A9518: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A951Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9190(void)
{
    REGS();
    switch (pc) {
    case 0x80A9520u: goto L_80A9520;
    default: goto bad;
    }
L_80A9520: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A9522u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9191(void)
{
    REGS();
    switch (pc) {
    case 0x80A9524u: goto L_80A9524;
    case 0x80A952Cu: goto L_80A952C;
    case 0x80A9542u: goto L_80A9542;
    case 0x80A954Au: goto L_80A954A;
    case 0x80A954Eu: goto L_80A954E;
    case 0x80A9558u: goto L_80A9558;
    case 0x80A955Cu: goto L_80A955C;
    default: goto bad;
    }
L_80A9524: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E52Cu;
cyc -= 2; { u32 t = r14 + 2296; r14 = 0x80A952Du; pc = t & ~1u; goto out; }
L_80A952C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A955C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xA6u);
cyc -= 2; if (!fz) goto L_80A954E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051542u;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x80A9543u; pc = t & ~1u; goto out; }
L_80A9542: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x800354Au;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x80A954Bu; pc = t & ~1u; goto out; }
L_80A954A: cyc -= 2; r14 = 0x807954Eu;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x80A954Fu; pc = t & ~1u; goto out; }
L_80A954E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1558u;
cyc -= 2; { u32 t = r14 + 3184; r14 = 0x80A9559u; pc = t & ~1u; goto out; }
L_80A9558: cyc -= 2; r14 = 0x805D55Cu;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80A955Du; pc = t & ~1u; goto out; }
L_80A955C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A955Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9192(void)
{
    REGS();
    switch (pc) {
    case 0x80A9564u: goto L_80A9564;
    case 0x80A9576u: goto L_80A9576;
    case 0x80A9578u: goto L_80A9578;
    case 0x80A9588u: goto L_80A9588;
    case 0x80A9592u: goto L_80A9592;
    default: goto bad;
    }
L_80A9564: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r14 = 0x8003576u;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x80A9577u; pc = t & ~1u; goto out; }
L_80A9576: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A9578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E588u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x80A9589u; pc = t & ~1u; goto out; }
L_80A9588: cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003592u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x80A9593u; pc = t & ~1u; goto out; }
L_80A9592: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9594u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9193(void)
{
    REGS();
    switch (pc) {
    case 0x80A959Cu: goto L_80A959C;
    case 0x80A95A6u: goto L_80A95A6;
    case 0x80A95B2u: goto L_80A95B2;
    default: goto bad;
    }
L_80A959C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129324u;
cyc -= 2; r14 = 0x80025A6u;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x80A95A7u; pc = t & ~1u; goto out; }
L_80A95A6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80005B2u;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80A95B3u; pc = t & ~1u; goto out; }
L_80A95B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A95B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9194(void)
{
    REGS();
    switch (pc) {
    case 0x80A95B8u: goto L_80A95B8;
    case 0x80A95C8u: goto L_80A95C8;
    default: goto bad;
    }
L_80A95B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129338u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80005C8u;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x80A95C9u; pc = t & ~1u; goto out; }
L_80A95C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A95CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9195(void)
{
    REGS();
    switch (pc) {
    case 0x80A95D0u: goto L_80A95D0;
    case 0x80A95EAu: goto L_80A95EA;
    case 0x80A95F0u: goto L_80A95F0;
    default: goto bad;
    }
L_80A95D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A95E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80A95EA;
L_80A95E6: cyc -= 2; r14 = 0x805D5EAu;
cyc -= 2; { u32 t = r14 + 3102; r14 = 0x80A95EBu; pc = t & ~1u; goto out; }
L_80A95EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A85F0u;
cyc -= 2; { u32 t = r14 + 4040; r14 = 0x80A95F1u; pc = t & ~1u; goto out; }
L_80A95F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A95F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9196(void)
{
    REGS();
    switch (pc) {
    case 0x80A95F4u: goto L_80A95F4;
    case 0x80A960Au: goto L_80A960A;
    case 0x80A960Cu: goto L_80A960C;
    case 0x80A9614u: goto L_80A9614;
    case 0x80A961Au: goto L_80A961A;
    case 0x80A9636u: goto L_80A9636;
    case 0x80A963Au: goto L_80A963A;
    case 0x80A9640u: goto L_80A9640;
    case 0x80A9648u: goto L_80A9648;
    default: goto bad;
    }
L_80A95F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r0 + 12, r2);
cyc -= 2; r1 = 0xB4u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800360Au;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x80A960Bu; pc = t & ~1u; goto out; }
L_80A960A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A960C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003614u;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x80A9615u; pc = t & ~1u; goto out; }
L_80A9614: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD61Au;
cyc -= 2; { u32 t = r14 + 4054; r14 = 0x80A961Bu; pc = t & ~1u; goto out; }
L_80A961A: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A962C;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A963A;
L_80A962C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Fu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1636u;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x80A9637u; pc = t & ~1u; goto out; }
L_80A9636: cyc -= 2; r14 = 0x805D63Au;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x80A963Bu; pc = t & ~1u; goto out; }
L_80A963A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7640u;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x80A9641u; pc = t & ~1u; goto out; }
L_80A9640: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9648;
cyc -= 2; r14 = 0x805D648u;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x80A9649u; pc = t & ~1u; goto out; }
L_80A9648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A964Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9197(void)
{
    REGS();
    switch (pc) {
    case 0x80A964Cu: goto L_80A964C;
    case 0x80A9678u: goto L_80A9678;
    case 0x80A9684u: goto L_80A9684;
    default: goto bad;
    }
L_80A964C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9658;
cyc -= 2; r0 = ldr32(r5 + 80);
L_80A9658: cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9670;
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9670;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
L_80A9670: cyc -= 2; r4 = 0x81293B4u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8002678u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x80A9679u; pc = t & ~1u; goto out; }
L_80A9678: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000684u;
cyc -= 2; { u32 t = r14 + 2232; r14 = 0x80A9685u; pc = t & ~1u; goto out; }
L_80A9684: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9198(void)
{
    REGS();
    switch (pc) {
    case 0x80A968Cu: goto L_80A968C;
    case 0x80A969Cu: goto L_80A969C;
    case 0x80A96ACu: goto L_80A96AC;
    default: goto bad;
    }
L_80A968C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80A969C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A969Cu;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x80A969Du; pc = t & ~1u; goto out; }
L_80A969C: cyc -= 2; r0 = 0x81293C8u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80006ACu;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x80A96ADu; pc = t & ~1u; goto out; }
L_80A96AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A96AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9199(void)
{
    REGS();
    switch (pc) {
    case 0x80A96B4u: goto L_80A96B4;
    case 0x80A96D8u: goto L_80A96D8;
    case 0x80A96DEu: goto L_80A96DE;
    case 0x80A96E4u: goto L_80A96E4;
    case 0x80A970Au: goto L_80A970A;
    case 0x80A9742u: goto L_80A9742;
    default: goto bad;
    }
L_80A96B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9746;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80A96EA;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_80A9710;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r14 = 0x80516D8u;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x80A96D9u; pc = t & ~1u; goto out; }
L_80A96D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD6DEu;
cyc -= 2; { u32 t = r14 + 3858; r14 = 0x80A96DFu; pc = t & ~1u; goto out; }
L_80A96DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036E4u;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80A96E5u; pc = t & ~1u; goto out; }
L_80A96E4: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x42u);
cyc -= 2; goto L_80A9742;
L_80A96EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x42u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9742;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A970Au;
cyc -= 2; { u32 t = r14 + 854; r14 = 0x80A970Bu; pc = t & ~1u; goto out; }
L_80A970A: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80A9742;
L_80A9710: cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x42u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A9742;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9742u;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x80A9743u; pc = t & ~1u; goto out; }
L_80A9742: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_80A9746: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9748u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9200(void)
{
    REGS();
    switch (pc) {
    case 0x80A9748u: goto L_80A9748;
    case 0x80A977Eu: goto L_80A977E;
    case 0x80A9784u: goto L_80A9784;
    default: goto bad;
    }
L_80A9748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E77Eu;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80A977Fu; pc = t & ~1u; goto out; }
L_80A977E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9784u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x80A9785u; pc = t & ~1u; goto out; }
L_80A9784: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9201(void)
{
    REGS();
    switch (pc) {
    case 0x80A9788u: goto L_80A9788;
    case 0x80A97AEu: goto L_80A97AE;
    case 0x80A97B6u: goto L_80A97B6;
    case 0x80A97C0u: goto L_80A97C0;
    case 0x80A97C6u: goto L_80A97C6;
    default: goto bad;
    }
L_80A9788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A979C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_80A97C0;
L_80A979C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A97B0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A97AEu;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x80A97AFu; pc = t & ~1u; goto out; }
L_80A97AE: cyc -= 2; goto L_80A97C0;
L_80A97B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A97B6u;
cyc -= 2; { u32 t = r14 + 794; r14 = 0x80A97B7u; pc = t & ~1u; goto out; }
L_80A97B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A97C0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A97C0u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x80A97C1u; pc = t & ~1u; goto out; }
L_80A97C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037C6u;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x80A97C7u; pc = t & ~1u; goto out; }
L_80A97C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A97C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9202(void)
{
    REGS();
    switch (pc) {
    case 0x80A97C8u: goto L_80A97C8;
    case 0x80A97D0u: goto L_80A97D0;
    case 0x80A97EAu: goto L_80A97EA;
    case 0x80A981Au: goto L_80A981A;
    case 0x80A982Cu: goto L_80A982C;
    default: goto bad;
    }
L_80A97C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80037D0u;
cyc -= 2; { u32 t = r14 + 2944; r14 = 0x80A97D1u; pc = t & ~1u; goto out; }
L_80A97D0: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A97EA;
cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x15Du;
cyc -= 2; r14 = 0x80037EAu;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80A97EBu; pc = t & ~1u; goto out; }
L_80A97EA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF81Au;
cyc -= 2; { u32 t = r14 + 2782; r14 = 0x80A981Bu; pc = t & ~1u; goto out; }
L_80A981A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_80A982C;
cyc -= 2; r0 = 0x4005u;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF82Cu;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x80A982Du; pc = t & ~1u; goto out; }
L_80A982C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A982Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9203(void)
{
    REGS();
    switch (pc) {
    case 0x80A983Cu: goto L_80A983C;
    case 0x80A984Au: goto L_80A984A;
    case 0x80A9854u: goto L_80A9854;
    case 0x80A985Eu: goto L_80A985E;
    case 0x80A9882u: goto L_80A9882;
    case 0x80A989Au: goto L_80A989A;
    case 0x80A98B6u: goto L_80A98B6;
    case 0x80A98F8u: goto L_80A98F8;
    default: goto bad;
    }
L_80A983C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80A984A;
cyc -= 2; r14 = 0x805D84Au;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80A984Bu; pc = t & ~1u; goto out; }
L_80A984A: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9856;
cyc -= 2; r14 = 0x805D854u;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x80A9855u; pc = t & ~1u; goto out; }
L_80A9854: cyc -= 2; goto L_80A989A;
L_80A9856: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; r1 = rd8(r5 + 30);
cyc -= 2; r14 = 0x806F85Eu;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x80A985Fu; pc = t & ~1u; goto out; }
L_80A985E: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9884;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E882u;
cyc -= 2; { u32 t = r14 + 3078; r14 = 0x80A9883u; pc = t & ~1u; goto out; }
L_80A9882: cyc -= 2; goto L_80A989A;
L_80A9884: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E89Au;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x80A989Bu; pc = t & ~1u; goto out; }
L_80A989A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A98F8;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A98B0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80A98F8;
L_80A98B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038B6u;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80A98B7u; pc = t & ~1u; goto out; }
L_80A98B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A98F8;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = 0x80FC694u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A98F8u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x80A98F9u; pc = t & ~1u; goto out; }
L_80A98F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A98FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9204(void)
{
    REGS();
    switch (pc) {
    case 0x80A9900u: goto L_80A9900;
    case 0x80A992Cu: goto L_80A992C;
    case 0x80A993Eu: goto L_80A993E;
    case 0x80A9944u: goto L_80A9944;
    case 0x80A997Au: goto L_80A997A;
    case 0x80A99A4u: goto L_80A99A4;
    case 0x80A99ACu: goto L_80A99AC;
    case 0x80A99B4u: goto L_80A99B4;
    case 0x80A99BAu: goto L_80A99BA;
    case 0x80A99C0u: goto L_80A99C0;
    default: goto bad;
    }
L_80A9900: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r7 = ldr32(r6 + 84);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_80A99A6;
cyc -= 2; r0 = ldr32(r7 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9918;
cyc -= 2; w32(r6 + 84, r0);
L_80A9918: cyc -= 2; r0 = rd8(r6 + 15);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80A9926;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; goto L_80A99B4;
L_80A9926: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80A992Cu;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x80A992Du; pc = t & ~1u; goto out; }
L_80A992C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A99B4;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A993E;
cyc -= 2; r14 = 0x805D93Eu;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80A993Fu; pc = t & ~1u; goto out; }
L_80A993E: cyc -= 2; r0 = 0xF2u; NZ(r0);
cyc -= 2; r14 = 0x8003944u;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x80A9945u; pc = t & ~1u; goto out; }
L_80A9944: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r6 + 12, r4);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; w8(r6 + 14, r5);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r9 = r1;
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r6 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 27, r0);
cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; w32(r6 + 80, r0);
cyc -= 2; w32(r6 + 84, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80A997Au;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x80A997Bu; pc = t & ~1u; goto out; }
L_80A997A: cyc -= 2; r7 = ldr32(r6 + 80);
cyc -= 2; w8(r7 + 12, r4);
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; w16(r7 + 36, r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = r9;
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A99A4u;
cyc -= 2; { u32 t = r14 + 556; r14 = 0x80A99A5u; pc = t & ~1u; goto out; }
L_80A99A4: cyc -= 2; goto L_80A99B4;
L_80A99A6: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80039ACu;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x80A99ADu; pc = t & ~1u; goto out; }
L_80A99AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A99B4;
cyc -= 2; r14 = 0x805D9B4u;
cyc -= 2; { u32 t = r14 + 2132; r14 = 0x80A99B5u; pc = t & ~1u; goto out; }
L_80A99B4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806E9BAu;
cyc -= 2; { u32 t = r14 + 1826; r14 = 0x80A99BBu; pc = t & ~1u; goto out; }
L_80A99BA: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80039C0u;
cyc -= 2; { u32 t = r14 + 2448; r14 = 0x80A99C1u; pc = t & ~1u; goto out; }
L_80A99C0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A99C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9205(void)
{
    REGS();
    switch (pc) {
    case 0x80A99C8u: goto L_80A99C8;
    case 0x80A99DCu: goto L_80A99DC;
    case 0x80A99EEu: goto L_80A99EE;
    case 0x80A9A12u: goto L_80A9A12;
    case 0x80A9A2Au: goto L_80A9A2A;
    case 0x80A9A40u: goto L_80A9A40;
    case 0x80A9A5Cu: goto L_80A9A5C;
    default: goto bad;
    }
L_80A99C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A9A58;
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A99DC;
cyc -= 2; r14 = 0x805D9DCu;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x80A99DDu; pc = t & ~1u; goto out; }
L_80A99DC: cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9A5C;
cyc -= 2; r0 = ldr16(r4 + 18);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r14 = 0x806F9EEu;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x80A99EFu; pc = t & ~1u; goto out; }
L_80A99EE: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9A14;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EA12u;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x80A9A13u; pc = t & ~1u; goto out; }
L_80A9A12: cyc -= 2; goto L_80A9A2A;
L_80A9A14: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EA2Au;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x80A9A2Bu; pc = t & ~1u; goto out; }
L_80A9A2A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9A46;
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9A5C;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A9A40: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; goto L_80A9A5C;
L_80A9A46: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9A5C;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; goto L_80A9A5C;
L_80A9A58: cyc -= 2; r14 = 0x805DA5Cu;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80A9A5Du; pc = t & ~1u; goto out; }
L_80A9A5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9A5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9206(void)
{
    REGS();
    switch (pc) {
    case 0x80A9A60u: goto L_80A9A60;
    case 0x80A9A6Au: goto L_80A9A6A;
    case 0x80A9A7Eu: goto L_80A9A7E;
    case 0x80A9A92u: goto L_80A9A92;
    default: goto bad;
    }
L_80A9A60: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; r14 = 0x8000A6Au;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x80A9A6Bu; pc = t & ~1u; goto out; }
L_80A9A6A: cyc -= 2; r1 = 0x81293DCu;
cyc -= 2; r6 = 0x7u; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r4 = rd8(r4 + 20);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80A9A9Cu; goto out; }
L_80A9A7E: cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; r0 = 0x812942Cu;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A9A92u;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x80A9A93u; pc = t & ~1u; goto out; }
L_80A9A92: cyc -= 2; { pc = 0x80A9AC6u; goto out; }
    pc = 0x80A9A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9207(void)
{
    REGS();
    switch (pc) {
    case 0x80A9A9Cu: goto L_80A9A9C;
    case 0x80A9AA0u: goto L_80A9AA0;
    case 0x80A9AC6u: goto L_80A9AC6;
    default: goto bad;
    }
L_80A9A9C: cyc -= 2; r14 = 0x8000AA0u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x80A9AA1u; pc = t & ~1u; goto out; }
L_80A9AA0: cyc -= 2; r1 = 0x81293E4u;
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r0, r4);
cyc -= 2; r4 &= r6; NZ(r4);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_80A9AC6;
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; r0 = 0x812942Cu;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A9AC6u;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x80A9AC7u; pc = t & ~1u; goto out; }
L_80A9AC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9AC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9208(void)
{
    REGS();
    switch (pc) {
    case 0x80A9AD0u: goto L_80A9AD0;
    case 0x80A9ADAu: goto L_80A9ADA;
    case 0x80A9AE8u: goto L_80A9AE8;
    case 0x80A9B04u: goto L_80A9B04;
    default: goto bad;
    }
L_80A9AD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8049ADAu;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x80A9ADBu; pc = t & ~1u; goto out; }
L_80A9ADA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A9B0C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003AE8u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x80A9AE9u; pc = t & ~1u; goto out; }
L_80A9AE8: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = 0x1Cu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_80A9B0C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x8049B04u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x80A9B05u; pc = t & ~1u; goto out; }
L_80A9B04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9B0C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80A9B0E;
L_80A9B0C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A9B0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9209(void)
{
    REGS();
    switch (pc) {
    case 0x80A9B10u: goto L_80A9B10;
    case 0x80A9B3Eu: goto L_80A9B3E;
    case 0x80A9B5Cu: goto L_80A9B5C;
    case 0x80A9B62u: goto L_80A9B62;
    default: goto bad;
    }
L_80A9B10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w8(r5 + 15, r2);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w16(r4 + 36, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049B3Eu;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x80A9B3Fu; pc = t & ~1u; goto out; }
L_80A9B3E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; w8(r5 + 20, r1);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A9B5Cu;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80A9B5Du; pc = t & ~1u; goto out; }
L_80A9B5C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A8B62u;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x80A9B63u; pc = t & ~1u; goto out; }
L_80A9B62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9B64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9210(void)
{
    REGS();
    switch (pc) {
    case 0x80A9B64u: goto L_80A9B64;
    case 0x80A9B76u: goto L_80A9B76;
    case 0x80A9B7Cu: goto L_80A9B7C;
    case 0x80A9B92u: goto L_80A9B92;
    case 0x80A9BB0u: goto L_80A9BB0;
    case 0x80A9BB4u: goto L_80A9BB4;
    default: goto bad;
    }
L_80A9B64: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r5 = ldr32(r6 + 84);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A9BC8u; goto out; }
L_80A9B76: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A9BC8u; goto out; }
L_80A9B7C: cyc -= 2; r4 = rd8(r5 + 20);
cyc -= 2; r0 = 0x812944Cu;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r4 + r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r4 + r3);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EB92u;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x80A9B93u; pc = t & ~1u; goto out; }
L_80A9B92: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x806EBB0u;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80A9BB1u; pc = t & ~1u; goto out; }
L_80A9BB0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A9BC0u; goto out; }
L_80A9BB4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; { pc = 0x80A9BC8u; goto out; }
    pc = 0x80A9BBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9211(void)
{
    REGS();
    switch (pc) {
    case 0x80A9BC0u: goto L_80A9BC0;
    case 0x80A9BC8u: goto L_80A9BC8;
    case 0x80A9BD0u: goto L_80A9BD0;
    case 0x80A9BECu: goto L_80A9BEC;
    default: goto bad;
    }
L_80A9BC0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8003BC8u;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x80A9BC9u; pc = t & ~1u; goto out; }
L_80A9BC8: cyc -= 2; r0 = r8_;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A9BD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = rd8(r3 + 20);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A9BE4;
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80A9BE4: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8003BECu;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x80A9BEDu; pc = t & ~1u; goto out; }
L_80A9BEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9212(void)
{
    REGS();
    switch (pc) {
    case 0x80A9BF0u: goto L_80A9BF0;
    case 0x80A9BFAu: goto L_80A9BFA;
    case 0x80A9C06u: goto L_80A9C06;
    default: goto bad;
    }
L_80A9BF0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x81296F0u;
cyc -= 2; r14 = 0x8001BFAu;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80A9BFBu; pc = t & ~1u; goto out; }
L_80A9BFA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000C06u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x80A9C07u; pc = t & ~1u; goto out; }
L_80A9C06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9C08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9213(void)
{
    REGS();
    switch (pc) {
    case 0x80A9C0Cu: goto L_80A9C0C;
    case 0x80A9C34u: goto L_80A9C34;
    case 0x80A9C3Cu: goto L_80A9C3C;
    default: goto bad;
    }
L_80A9C0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9C3C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; w8(r2 + 30, r1);
cyc -= 2; w8(r2 + 28, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80A9C36;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A9C34u;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x80A9C35u; pc = t & ~1u; goto out; }
L_80A9C34: cyc -= 2; goto L_80A9C3C;
L_80A9C36: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A9C3Cu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x80A9C3Du; pc = t & ~1u; goto out; }
L_80A9C3C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9C3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9214(void)
{
    REGS();
    switch (pc) {
    case 0x80A9C40u: goto L_80A9C40;
    case 0x80A9C52u: goto L_80A9C52;
    case 0x80A9C54u: goto L_80A9C54;
    case 0x80A9C64u: goto L_80A9C64;
    case 0x80A9C6Eu: goto L_80A9C6E;
    case 0x80A9C7Au: goto L_80A9C7A;
    case 0x80A9C80u: goto L_80A9C80;
    default: goto bad;
    }
L_80A9C40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x96u);
cyc -= 2; if (!fz) goto L_80A9C52;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A9C52u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A9C53u; pc = t & ~1u; goto out; }
L_80A9C52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A9C54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A9C64;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A9C64u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x80A9C65u; pc = t & ~1u; goto out; }
L_80A9C64: cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C6Eu;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x80A9C6Fu; pc = t & ~1u; goto out; }
L_80A9C6E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A9C7A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC7Au;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x80A9C7Bu; pc = t & ~1u; goto out; }
L_80A9C7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DC80u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x80A9C81u; pc = t & ~1u; goto out; }
L_80A9C80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9C82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9215(void)
{
    REGS();
    switch (pc) {
    case 0x80A9C84u: goto L_80A9C84;
    case 0x80A9C8Eu: goto L_80A9C8E;
    default: goto bad;
    }
L_80A9C84: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r14 = 0x7FFFC8Eu;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x80A9C8Fu; pc = t & ~1u; goto out; }
L_80A9C8E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x8129708u;
cyc -= 2; { pc = 0x80A9C9Au; goto out; }
    pc = 0x80A9C94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9216(void)
{
    REGS();
    switch (pc) {
    case 0x80A9C98u: goto L_80A9C98;
    case 0x80A9C9Au: goto L_80A9C9A;
    case 0x80A9CA6u: goto L_80A9CA6;
    case 0x80A9CACu: goto L_80A9CAC;
    case 0x80A9CDAu: goto L_80A9CDA;
    case 0x80A9CDEu: goto L_80A9CDE;
    case 0x80A9D18u: goto L_80A9D18;
    default: goto bad;
    }
L_80A9C98: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A9C9A: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9CA6;
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A9C98u; goto out; } goto L_80A9C98; }
L_80A9CA6: cyc -= 2; r0 = ldr16(r5 + 36);
cyc -= 2; r14 = 0x807BCACu;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x80A9CADu; pc = t & ~1u; goto out; }
L_80A9CAC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9CDE;
cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (!fz) goto L_80A9CDA;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r5 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A9CDAu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x80A9CDBu; pc = t & ~1u; goto out; }
L_80A9CDA: cyc -= 2; r14 = 0x805DCDEu;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x80A9CDFu; pc = t & ~1u; goto out; }
L_80A9CDE: cyc -= 2; w8(r5 + 11, r4);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x4068u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFD18u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x80A9D19u; pc = t & ~1u; goto out; }
L_80A9D18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9217(void)
{
    REGS();
    switch (pc) {
    case 0x80A9D24u: goto L_80A9D24;
    case 0x80A9D32u: goto L_80A9D32;
    case 0x80A9D34u: goto L_80A9D34;
    case 0x80A9D44u: goto L_80A9D44;
    case 0x80A9D7Eu: goto L_80A9D7E;
    case 0x80A9D96u: goto L_80A9D96;
    case 0x80A9DA2u: goto L_80A9DA2;
    case 0x80A9DA6u: goto L_80A9DA6;
    case 0x80A9DAAu: goto L_80A9DAA;
    case 0x80A9DC0u: goto L_80A9DC0;
    case 0x80A9DC8u: goto L_80A9DC8;
    case 0x80A9DD0u: goto L_80A9DD0;
    case 0x80A9DD6u: goto L_80A9DD6;
    default: goto bad;
    }
L_80A9D24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x8015D32u;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80A9D33u; pc = t & ~1u; goto out; }
L_80A9D32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A9D34: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x80A9E08u; goto out; }
L_80A9D44: cyc -= 2; r0 = 0x8129730u;
cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r6 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r7, r2, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r8_ = r0;
L_80A9D7E: cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r0, r1, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; SUBS(r0, r7, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFD96u;
cyc -= 2; { u32 t = r14 + 1402; r14 = 0x80A9D97u; pc = t & ~1u; goto out; }
L_80A9D96: cyc -= 2; CMP(r0, 0x3Eu);
cyc -= 2; if (!fz) goto L_80A9D9C;
cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A9D9C: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x8u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A9D7Eu; goto out; } goto L_80A9D7E; }
L_80A9DA2: cyc -= 2; CMP(r5, 0x8u);
cyc -= 2; if (!fz) { pc = 0x80A9DE4u; goto out; }
L_80A9DA6: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x8129708u;
L_80A9DAA: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r3 = r9;
cyc -= 2; ADDS(r1, r3, r4);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; SUBS(r1, r7, r1);
cyc -= 2; r3 = r8_;
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r14 = 0x807ADC0u;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x80A9DC1u; pc = t & ~1u; goto out; }
L_80A9DC0: cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x8u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A9DAAu; goto out; } goto L_80A9DAA; }
L_80A9DC8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x80A9DD0u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80A9DD1u; pc = t & ~1u; goto out; }
L_80A9DD0: cyc -= 2; r0 = ldr16(r6 + 36);
cyc -= 2; r14 = 0x807BDD6u;
cyc -= 2; { u32 t = r14 + 2326; r14 = 0x80A9DD7u; pc = t & ~1u; goto out; }
L_80A9DD6: cyc -= 2; { pc = 0x80A9E38u; goto out; }
    pc = 0x80A9DD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9218(void)
{
    REGS();
    switch (pc) {
    case 0x80A9DE4u: goto L_80A9DE4;
    case 0x80A9E00u: goto L_80A9E00;
    default: goto bad;
    }
L_80A9DE4: cyc -= 2; r2 = 0x812971Cu;
cyc -= 2; r1 = rd8(r6 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = r1 + r9;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; SUBS(r1, r7, r1);
cyc -= 2; r4 = r8_;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AE00u;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x80A9E01u; pc = t & ~1u; goto out; }
L_80A9E00: cyc -= 2; { pc = 0x80A9E38u; goto out; }
    pc = 0x80A9E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9219(void)
{
    REGS();
    switch (pc) {
    case 0x80A9E08u: goto L_80A9E08;
    case 0x80A9E32u: goto L_80A9E32;
    case 0x80A9E38u: goto L_80A9E38;
    default: goto bad;
    }
L_80A9E08: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r6 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807AE32u;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x80A9E33u; pc = t & ~1u; goto out; }
L_80A9E32: cyc -= 2; r0 = ldr16(r6 + 36);
cyc -= 2; r14 = 0x807BE38u;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x80A9E39u; pc = t & ~1u; goto out; }
L_80A9E38: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9E40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9220(void)
{
    REGS();
    switch (pc) {
    case 0x80A9E44u: goto L_80A9E44;
    case 0x80A9E56u: goto L_80A9E56;
    case 0x80A9E74u: goto L_80A9E74;
    default: goto bad;
    }
L_80A9E44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; r0 = 0x812973Cu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x801CE56u;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x80A9E57u; pc = t & ~1u; goto out; }
L_80A9E56: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049E74u;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x80A9E75u; pc = t & ~1u; goto out; }
L_80A9E74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9E76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9221(void)
{
    REGS();
    switch (pc) {
    case 0x80A9E7Cu: goto L_80A9E7C;
    case 0x80A9E86u: goto L_80A9E86;
    case 0x80A9E92u: goto L_80A9E92;
    default: goto bad;
    }
L_80A9E7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x812974Cu;
cyc -= 2; r14 = 0x8001E86u;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80A9E87u; pc = t & ~1u; goto out; }
L_80A9E86: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000E92u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x80A9E93u; pc = t & ~1u; goto out; }
L_80A9E92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9E94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9222(void)
{
    REGS();
    switch (pc) {
    case 0x80A9E98u: goto L_80A9E98;
    case 0x80A9EA8u: goto L_80A9EA8;
    default: goto bad;
    }
L_80A9E98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129764u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000EA8u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80A9EA9u; pc = t & ~1u; goto out; }
L_80A9EA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9223(void)
{
    REGS();
    switch (pc) {
    case 0x80A9EB0u: goto L_80A9EB0;
    case 0x80A9EBCu: goto L_80A9EBC;
    case 0x80A9ED8u: goto L_80A9ED8;
    case 0x80A9EE2u: goto L_80A9EE2;
    case 0x80A9F24u: goto L_80A9F24;
    case 0x80A9F2Au: goto L_80A9F2A;
    default: goto bad;
    }
L_80A9EB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x87u);
cyc -= 2; if (!fz) { pc = 0x80A9F64u; goto out; }
L_80A9EBC: cyc -= 2; r6 = 0x3u; NZ(r6);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r5 = 0x5Au; NZ(r5);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ED8u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80A9ED9u; pc = t & ~1u; goto out; }
L_80A9ED8: cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1EE2u;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x80A9EE3u; pc = t & ~1u; goto out; }
L_80A9EE2: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80A9F1A;
cyc -= 2; w8(r3 + 11, r5);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x8129774u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r3 + 80, r4);
L_80A9F1A: cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F24u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x80A9F25u; pc = t & ~1u; goto out; }
L_80A9F24: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A9F74u; goto out; }
L_80A9F2A: cyc -= 2; w8(r3 + 11, r5);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x8129774u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r3 + 80, r4);
cyc -= 2; { pc = 0x80A9F74u; goto out; }
    pc = 0x80A9F60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9224(void)
{
    REGS();
    switch (pc) {
    case 0x80A9F64u: goto L_80A9F64;
    case 0x80A9F6Eu: goto L_80A9F6E;
    case 0x80A9F74u: goto L_80A9F74;
    default: goto bad;
    }
L_80A9F64: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F6Eu;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x80A9F6Fu; pc = t & ~1u; goto out; }
L_80A9F6E: cyc -= 2; r0 = 0x101u;
cyc -= 2; r14 = 0x8003F74u;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80A9F75u; pc = t & ~1u; goto out; }
L_80A9F74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9225(void)
{
    REGS();
    switch (pc) {
    case 0x80A9F7Cu: goto L_80A9F7C;
    case 0x80A9F86u: goto L_80A9F86;
    case 0x80A9F92u: goto L_80A9F92;
    case 0x80A9FA8u: goto L_80A9FA8;
    case 0x80A9FB6u: goto L_80A9FB6;
    default: goto bad;
    }
L_80A9F7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A9FCAu; goto out; }
L_80A9F86: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x80A9FBCu; goto out; }
L_80A9F92: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Au);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0xFBu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r2 ^= r0; NZ(r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { pc = 0x80AA022u; goto out; }
L_80A9FA8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A8FB6u;
cyc -= 2; { u32 t = r14 + 3834; r14 = 0x80A9FB7u; pc = t & ~1u; goto out; }
L_80A9FB6: cyc -= 2; { pc = 0x80AA022u; goto out; }
    pc = 0x80A9FB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9226(void)
{
    REGS();
    switch (pc) {
    case 0x80A9FBCu: goto L_80A9FBC;
    case 0x80A9FCAu: goto L_80A9FCA;
    case 0x80A9FD0u: goto L_80A9FD0;
    case 0x80A9FDAu: goto L_80A9FDA;
    case 0x80A9FF6u: goto L_80A9FF6;
    case 0x80AA000u: goto L_80AA000;
    case 0x80AA016u: goto L_80AA016;
    case 0x80AA022u: goto L_80AA022;
    default: goto bad;
    }
L_80A9FBC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FCAu;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x80A9FCBu; pc = t & ~1u; goto out; }
L_80A9FCA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DFD0u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x80A9FD1u; pc = t & ~1u; goto out; }
L_80A9FD0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA002;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FDAu;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x80A9FDBu; pc = t & ~1u; goto out; }
L_80A9FDA: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A9FF6;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003FF6u;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x80A9FF7u; pc = t & ~1u; goto out; }
L_80A9FF6: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA022;
L_80AA000: cyc -= 2; goto L_80AA010;
L_80AA002: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA018;
L_80AA010: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA016u;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x80AA017u; pc = t & ~1u; goto out; }
L_80AA016: cyc -= 2; goto L_80AA022;
L_80AA018: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004022u;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x80AA023u; pc = t & ~1u; goto out; }
L_80AA022: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA024u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9227(void)
{
    REGS();
    switch (pc) {
    case 0x80AA024u: goto L_80AA024;
    case 0x80AA030u: goto L_80AA030;
    case 0x80AA038u: goto L_80AA038;
    case 0x80AA05Cu: goto L_80AA05C;
    case 0x80AA062u: goto L_80AA062;
    default: goto bad;
    }
L_80AA024: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C030u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x80AA031u; pc = t & ~1u; goto out; }
L_80AA030: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA038;
cyc -= 2; r14 = 0x805E038u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x80AA039u; pc = t & ~1u; goto out; }
L_80AA038: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; w8(r4 + 22, r0);
cyc -= 2; r1 = 0x8129784u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800405Cu;
cyc -= 2; { u32 t = r14 + 744; r14 = 0x80AA05Du; pc = t & ~1u; goto out; }
L_80AA05C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA062u;
cyc -= 2; { u32 t = r14 + 502; r14 = 0x80AA063u; pc = t & ~1u; goto out; }
L_80AA062: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9228(void)
{
    REGS();
    switch (pc) {
    case 0x80AA068u: goto L_80AA068;
    case 0x80AA07Eu: goto L_80AA07E;
    case 0x80AA084u: goto L_80AA084;
    default: goto bad;
    }
L_80AA068: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA07E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800407Eu;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x80AA07Fu; pc = t & ~1u; goto out; }
L_80AA07E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA084u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x80AA085u; pc = t & ~1u; goto out; }
L_80AA084: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9229(void)
{
    REGS();
    switch (pc) {
    case 0x80AA088u: goto L_80AA088;
    case 0x80AA090u: goto L_80AA090;
    case 0x80AA0A2u: goto L_80AA0A2;
    default: goto bad;
    }
L_80AA088: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806F090u;
cyc -= 2; { u32 t = r14 + 1380; r14 = 0x80AA091u; pc = t & ~1u; goto out; }
L_80AA090: cyc -= 2; r1 = 0x8129794u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000A2u;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x80AA0A3u; pc = t & ~1u; goto out; }
L_80AA0A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA0A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9230(void)
{
    REGS();
    switch (pc) {
    case 0x80AA0A8u: goto L_80AA0A8;
    case 0x80AA0F2u: goto L_80AA0F2;
    case 0x80AA110u: goto L_80AA110;
    case 0x80AA154u: goto L_80AA154;
    case 0x80AA18Au: goto L_80AA18A;
    default: goto bad;
    }
L_80AA0A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r7 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA110;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_80AA0FA;
cyc -= 2; r1 = 0x812979Cu;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80000F2u;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x80AA0F3u; pc = t & ~1u; goto out; }
L_80AA0F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA0FA;
cyc -= 2; w16(r7 + 46, r6);
cyc -= 2; w16(r7 + 50, r5);
L_80AA0FA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004110u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x80AA111u; pc = t & ~1u; goto out; }
L_80AA110: cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_80AA18A;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1Au);
cyc -= 2; if (!fz) goto L_80AA18A;
cyc -= 2; r1 = rd8(r1 + 5);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA18A;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA18A;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA18A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004154u;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x80AA155u; pc = t & ~1u; goto out; }
L_80AA154: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA18A;
cyc -= 2; r1 = 0x81297A4u;
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r7 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r7 + 46, r0);
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r7 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r7 + 50, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x800418Au;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x80AA18Bu; pc = t & ~1u; goto out; }
L_80AA18A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA18Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9231(void)
{
    REGS();
    switch (pc) {
    case 0x80AA19Cu: goto L_80AA19C;
    case 0x80AA1B2u: goto L_80AA1B2;
    case 0x80AA1B4u: goto L_80AA1B4;
    case 0x80AA1BCu: goto L_80AA1BC;
    case 0x80AA1CEu: goto L_80AA1CE;
    default: goto bad;
    }
L_80AA19C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r14 = 0x80041B2u;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x80AA1B3u; pc = t & ~1u; goto out; }
L_80AA1B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA1B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80041BCu;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x80AA1BDu; pc = t & ~1u; goto out; }
L_80AA1BC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA1CE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA1CEu;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x80AA1CFu; pc = t & ~1u; goto out; }
L_80AA1CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA1D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9232(void)
{
    REGS();
    switch (pc) {
    case 0x80AA1D0u: goto L_80AA1D0;
    case 0x80AA1DEu: goto L_80AA1DE;
    default: goto bad;
    }
L_80AA1D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AA1F0u; goto out; }
L_80AA1DE: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; { pc = 0x80AA1FAu; goto out; }
    pc = 0x80AA1EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9233(void)
{
    REGS();
    switch (pc) {
    case 0x80AA1F0u: goto L_80AA1F0;
    case 0x80AA1FAu: goto L_80AA1FA;
    case 0x80AA208u: goto L_80AA208;
    case 0x80AA20Cu: goto L_80AA20C;
    case 0x80AA210u: goto L_80AA210;
    default: goto bad;
    }
L_80AA1F0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
L_80AA1FA: cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x81297ACu;
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80AA21Cu; goto out; }
L_80AA208: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fn == fv) { pc = 0x80AA226u; goto out; }
L_80AA20C: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AA220u; goto out; }
L_80AA210: cyc -= 2; { pc = 0x80AA230u; goto out; }
    pc = 0x80AA212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9234(void)
{
    REGS();
    switch (pc) {
    case 0x80AA21Cu: goto L_80AA21C;
    case 0x80AA220u: goto L_80AA220;
    case 0x80AA226u: goto L_80AA226;
    case 0x80AA230u: goto L_80AA230;
    case 0x80AA256u: goto L_80AA256;
    default: goto bad;
    }
L_80AA21C: cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fz) goto L_80AA230;
L_80AA220: cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (fz || fn != fv) goto L_80AA230;
cyc -= 2; goto L_80AA22E;
L_80AA226: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn == fv) goto L_80AA230;
L_80AA22E: cyc -= 2; ADDS(r3, r3, 0x2u);
L_80AA230: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_80AA256;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8078256u;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x80AA257u; pc = t & ~1u; goto out; }
L_80AA256: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9235(void)
{
    REGS();
    switch (pc) {
    case 0x80AA258u: goto L_80AA258;
    case 0x80AA28Eu: goto L_80AA28E;
    default: goto bad;
    }
L_80AA258: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81297BCu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r5 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r0 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF28Eu;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x80AA28Fu; pc = t & ~1u; goto out; }
L_80AA28E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA290u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9236(void)
{
    REGS();
    switch (pc) {
    case 0x80AA298u: goto L_80AA298;
    case 0x80AA2A4u: goto L_80AA2A4;
    case 0x80AA2CCu: goto L_80AA2CC;
    case 0x80AA2D0u: goto L_80AA2D0;
    default: goto bad;
    }
L_80AA298: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C2A4u;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x80AA2A5u; pc = t & ~1u; goto out; }
L_80AA2A4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807B2CCu;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x80AA2CDu; pc = t & ~1u; goto out; }
L_80AA2CC: cyc -= 2; r14 = 0x805D2D0u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x80AA2D1u; pc = t & ~1u; goto out; }
L_80AA2D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA2D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9237(void)
{
    REGS();
    switch (pc) {
    case 0x80AA2D8u: goto L_80AA2D8;
    case 0x80AA2E2u: goto L_80AA2E2;
    case 0x80AA2EEu: goto L_80AA2EE;
    default: goto bad;
    }
L_80AA2D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129AF8u;
cyc -= 2; r14 = 0x80022E2u;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x80AA2E3u; pc = t & ~1u; goto out; }
L_80AA2E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80002EEu;
cyc -= 2; { u32 t = r14 + 3150; r14 = 0x80AA2EFu; pc = t & ~1u; goto out; }
L_80AA2EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA2F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9238(void)
{
    REGS();
    switch (pc) {
    case 0x80AA2F4u: goto L_80AA2F4;
    case 0x80AA304u: goto L_80AA304;
    default: goto bad;
    }
L_80AA2F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129B0Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000304u;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80AA305u; pc = t & ~1u; goto out; }
L_80AA304: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA306u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9239(void)
{
    REGS();
    switch (pc) {
    case 0x80AA30Cu: goto L_80AA30C;
    case 0x80AA312u: goto L_80AA312;
    case 0x80AA314u: goto L_80AA314;
    case 0x80AA324u: goto L_80AA324;
    default: goto bad;
    }
L_80AA30C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D312u;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80AA313u; pc = t & ~1u; goto out; }
L_80AA312: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA314: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003324u;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x80AA325u; pc = t & ~1u; goto out; }
L_80AA324: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9240(void)
{
    REGS();
    switch (pc) {
    case 0x80AA328u: goto L_80AA328;
    case 0x80AA330u: goto L_80AA330;
    case 0x80AA342u: goto L_80AA342;
    case 0x80AA34Cu: goto L_80AA34C;
    case 0x80AA354u: goto L_80AA354;
    case 0x80AA35Cu: goto L_80AA35C;
    case 0x80AA362u: goto L_80AA362;
    case 0x80AA36Cu: goto L_80AA36C;
    case 0x80AA372u: goto L_80AA372;
    case 0x80AA37Au: goto L_80AA37A;
    default: goto bad;
    }
L_80AA328: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003330u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x80AA331u; pc = t & ~1u; goto out; }
L_80AA330: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA33C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80AA352;
L_80AA33C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE342u;
cyc -= 2; { u32 t = r14 + 686; r14 = 0x80AA343u; pc = t & ~1u; goto out; }
L_80AA342: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA34E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E34Cu;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x80AA34Du; pc = t & ~1u; goto out; }
L_80AA34C: cyc -= 2; goto L_80AA352;
L_80AA34E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80AA352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800335Cu;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x80AA35Du; pc = t & ~1u; goto out; }
L_80AA35C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE362u;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x80AA363u; pc = t & ~1u; goto out; }
L_80AA362: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA36C;
cyc -= 2; r14 = 0x805D36Cu;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x80AA36Du; pc = t & ~1u; goto out; }
L_80AA36C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7372u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x80AA373u; pc = t & ~1u; goto out; }
L_80AA372: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA37A;
cyc -= 2; r14 = 0x805D37Au;
cyc -= 2; { u32 t = r14 + 3726; r14 = 0x80AA37Bu; pc = t & ~1u; goto out; }
L_80AA37A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA37Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9241(void)
{
    REGS();
    switch (pc) {
    case 0x80AA37Cu: goto L_80AA37C;
    case 0x80AA392u: goto L_80AA392;
    case 0x80AA398u: goto L_80AA398;
    case 0x80AA39Eu: goto L_80AA39E;
    case 0x80AA3A0u: goto L_80AA3A0;
    case 0x80AA3AEu: goto L_80AA3AE;
    default: goto bad;
    }
L_80AA37C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA392;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003392u;
cyc -= 2; { u32 t = r14 + 3942; r14 = 0x80AA393u; pc = t & ~1u; goto out; }
L_80AA392: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA398u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80AA399u; pc = t & ~1u; goto out; }
L_80AA398: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800339Eu;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80AA39Fu; pc = t & ~1u; goto out; }
L_80AA39E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA3A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3AEu;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x80AA3AFu; pc = t & ~1u; goto out; }
L_80AA3AE: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r3 *= r2; NZ(r3); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA3DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9242(void)
{
    REGS();
    switch (pc) {
    case 0x80AA3E0u: goto L_80AA3E0;
    case 0x80AA3EAu: goto L_80AA3EA;
    case 0x80AA3F6u: goto L_80AA3F6;
    default: goto bad;
    }
L_80AA3E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129B50u;
cyc -= 2; r14 = 0x80023EAu;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x80AA3EBu; pc = t & ~1u; goto out; }
L_80AA3EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80003F6u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x80AA3F7u; pc = t & ~1u; goto out; }
L_80AA3F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9243(void)
{
    REGS();
    switch (pc) {
    case 0x80AA3FCu: goto L_80AA3FC;
    case 0x80AA410u: goto L_80AA410;
    default: goto bad;
    }
L_80AA3FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8129B68u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000410u;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x80AA411u; pc = t & ~1u; goto out; }
L_80AA410: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA42C;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA42C;
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80AA42C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA42Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9244(void)
{
    REGS();
    switch (pc) {
    case 0x80AA434u: goto L_80AA434;
    case 0x80AA444u: goto L_80AA444;
    case 0x80AA44Au: goto L_80AA44A;
    case 0x80AA452u: goto L_80AA452;
    case 0x80AA464u: goto L_80AA464;
    case 0x80AA46Cu: goto L_80AA46C;
    default: goto bad;
    }
L_80AA434: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AA4BAu; goto out; }
L_80AA444: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AA4ACu; goto out; }
L_80AA44A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AA490u; goto out; }
L_80AA452: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AA474u; goto out; }
L_80AA464: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F46Cu;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x80AA46Du; pc = t & ~1u; goto out; }
L_80AA46C: cyc -= 2; { pc = 0x80AA47Cu; goto out; }
    pc = 0x80AA46Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9245(void)
{
    REGS();
    switch (pc) {
    case 0x80AA474u: goto L_80AA474;
    case 0x80AA47Cu: goto L_80AA47C;
    case 0x80AA480u: goto L_80AA480;
    case 0x80AA490u: goto L_80AA490;
    case 0x80AA49Au: goto L_80AA49A;
    default: goto bad;
    }
L_80AA474: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F47Cu;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80AA47Du; pc = t & ~1u; goto out; }
L_80AA47C: cyc -= 2; r14 = 0x8077480u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x80AA481u; pc = t & ~1u; goto out; }
L_80AA480: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
L_80AA490: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AA4BAu; goto out; }
L_80AA49A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80AA4BAu; goto out; }
    pc = 0x80AA4A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9246(void)
{
    REGS();
    switch (pc) {
    case 0x80AA4ACu: goto L_80AA4AC;
    case 0x80AA4B2u: goto L_80AA4B2;
    case 0x80AA4BAu: goto L_80AA4BA;
    default: goto bad;
    }
L_80AA4AC: cyc -= 2; r0 = 0x119u;
cyc -= 2; r14 = 0x80A24B2u;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x80AA4B3u; pc = t & ~1u; goto out; }
L_80AA4B2: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E4BAu;
cyc -= 2; { u32 t = r14 + 4010; r14 = 0x80AA4BBu; pc = t & ~1u; goto out; }
L_80AA4BA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA4C8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80AA4C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA4CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9247(void)
{
    REGS();
    switch (pc) {
    case 0x80AA4D0u: goto L_80AA4D0;
    case 0x80AA4E4u: goto L_80AA4E4;
    case 0x80AA506u: goto L_80AA506;
    case 0x80AA558u: goto L_80AA558;
    case 0x80AA55Cu: goto L_80AA55C;
    default: goto bad;
    }
L_80AA4D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA4E4;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA4E4;
cyc -= 2; r14 = 0x805D4E4u;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x80AA4E5u; pc = t & ~1u; goto out; }
L_80AA4E4: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r2 = v >> 30; NZ(r2); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x86u);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) goto L_80AA506;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r5 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1506u;
cyc -= 2; { u32 t = r14 + 3266; r14 = 0x80AA507u; pc = t & ~1u; goto out; }
L_80AA506: cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA53A;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_80AA532;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; goto L_80AA546;
L_80AA532: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA548;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80AA546;
L_80AA53A: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_80AA546: cyc -= 2; w8(r1 + 0, r0);
L_80AA548: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA558;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1558u;
cyc -= 2; { u32 t = r14 + 3184; r14 = 0x80AA559u; pc = t & ~1u; goto out; }
L_80AA558: cyc -= 2; r14 = 0x805D55Cu;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80AA55Du; pc = t & ~1u; goto out; }
L_80AA55C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA55Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9248(void)
{
    REGS();
    switch (pc) {
    case 0x80AA560u: goto L_80AA560;
    case 0x80AA568u: goto L_80AA568;
    case 0x80AA582u: goto L_80AA582;
    default: goto bad;
    }
L_80AA560: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E568u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x80AA569u; pc = t & ~1u; goto out; }
L_80AA568: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA572;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
L_80AA572: cyc -= 2; r0 = 0x8129B78u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000582u;
cyc -= 2; { u32 t = r14 + 2490; r14 = 0x80AA583u; pc = t & ~1u; goto out; }
L_80AA582: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9249(void)
{
    REGS();
    switch (pc) {
    case 0x80AA588u: goto L_80AA588;
    default: goto bad;
    }
L_80AA588: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AA58Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9250(void)
{
    REGS();
    switch (pc) {
    case 0x80AA590u: goto L_80AA590;
    default: goto bad;
    }
L_80AA590: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AA592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9251(void)
{
    REGS();
    switch (pc) {
    case 0x80AA594u: goto L_80AA594;
    case 0x80AA59Cu: goto L_80AA59C;
    default: goto bad;
    }
L_80AA594: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E59Cu;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x80AA59Du; pc = t & ~1u; goto out; }
L_80AA59C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA5A8;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80AA5A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA5AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9252(void)
{
    REGS();
    switch (pc) {
    case 0x80AA5ACu: goto L_80AA5AC;
    case 0x80AA5D0u: goto L_80AA5D0;
    case 0x80AA5D6u: goto L_80AA5D6;
    case 0x80AA626u: goto L_80AA626;
    case 0x80AA63Eu: goto L_80AA63E;
    case 0x80AA644u: goto L_80AA644;
    default: goto bad;
    }
L_80AA5AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA5BC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; goto L_80AA5D0;
L_80AA5BC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E5D0u;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x80AA5D1u; pc = t & ~1u; goto out; }
L_80AA5D0: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AA654u; goto out; }
L_80AA5D6: cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004626u;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x80AA627u; pc = t & ~1u; goto out; }
L_80AA626: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x80A763Eu;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x80AA63Fu; pc = t & ~1u; goto out; }
L_80AA63E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AA66Cu; goto out; }
L_80AA644: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; w32(r1 + 80, r5);
cyc -= 2; { pc = 0x80AA66Cu; goto out; }
    pc = 0x80AA650u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9253(void)
{
    REGS();
    switch (pc) {
    case 0x80AA654u: goto L_80AA654;
    case 0x80AA65Cu: goto L_80AA65C;
    case 0x80AA66Cu: goto L_80AA66C;
    case 0x80AA674u: goto L_80AA674;
    default: goto bad;
    }
L_80AA654: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E65Cu;
cyc -= 2; { u32 t = r14 + 3732; r14 = 0x80AA65Du; pc = t & ~1u; goto out; }
L_80AA65C: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E66Cu;
cyc -= 2; { u32 t = r14 + 3576; r14 = 0x80AA66Du; pc = t & ~1u; goto out; }
L_80AA66C: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003674u;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x80AA675u; pc = t & ~1u; goto out; }
L_80AA674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9254(void)
{
    REGS();
    switch (pc) {
    case 0x80AA678u: goto L_80AA678;
    case 0x80AA682u: goto L_80AA682;
    case 0x80AA68Cu: goto L_80AA68C;
    case 0x80AA690u: goto L_80AA690;
    case 0x80AA692u: goto L_80AA692;
    case 0x80AA6AAu: goto L_80AA6AA;
    case 0x80AA6B2u: goto L_80AA6B2;
    case 0x80AA6B8u: goto L_80AA6B8;
    default: goto bad;
    }
L_80AA678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80AA6C0u; goto out; }
L_80AA682: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80AA68C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA692;
cyc -= 2; { pc = 0x80AA6E6u; goto out; }
L_80AA68C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80AA6D0u; goto out; }
L_80AA690: cyc -= 2; { pc = 0x80AA6E6u; goto out; }
L_80AA692: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA6B2;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036AAu;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80AA6ABu; pc = t & ~1u; goto out; }
L_80AA6AA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036B2u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80AA6B3u; pc = t & ~1u; goto out; }
L_80AA6B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6B8u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x80AA6B9u; pc = t & ~1u; goto out; }
L_80AA6B8: cyc -= 2; { pc = 0x80AA6E6u; goto out; }
    pc = 0x80AA6BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9255(void)
{
    REGS();
    switch (pc) {
    case 0x80AA6C0u: goto L_80AA6C0;
    case 0x80AA6D0u: goto L_80AA6D0;
    case 0x80AA6DEu: goto L_80AA6DE;
    case 0x80AA6E6u: goto L_80AA6E6;
    case 0x80AA6ECu: goto L_80AA6EC;
    default: goto bad;
    }
L_80AA6C0: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA6CC;
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA6D0;
L_80AA6CC: cyc -= 2; r14 = 0x805D6D0u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80AA6D1u; pc = t & ~1u; goto out; }
L_80AA6D0: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA6DE;
cyc -= 2; r14 = 0x805D6DEu;
cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80AA6DFu; pc = t & ~1u; goto out; }
L_80AA6DE: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E6E6u;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80AA6E7u; pc = t & ~1u; goto out; }
L_80AA6E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA6ECu;
cyc -= 2; { u32 t = r14 + 272; r14 = 0x80AA6EDu; pc = t & ~1u; goto out; }
L_80AA6EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA6EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9256(void)
{
    REGS();
    switch (pc) {
    case 0x80AA6F0u: goto L_80AA6F0;
    case 0x80AA6F8u: goto L_80AA6F8;
    case 0x80AA6FEu: goto L_80AA6FE;
    case 0x80AA700u: goto L_80AA700;
    case 0x80AA70Cu: goto L_80AA70C;
    case 0x80AA712u: goto L_80AA712;
    default: goto bad;
    }
L_80AA6F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AA6F8u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80AA6F9u; pc = t & ~1u; goto out; }
L_80AA6F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA6FEu;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x80AA6FFu; pc = t & ~1u; goto out; }
L_80AA6FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA700: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E70Cu;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x80AA70Du; pc = t & ~1u; goto out; }
L_80AA70C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA712u;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x80AA713u; pc = t & ~1u; goto out; }
L_80AA712: cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA738;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
L_80AA738: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA73Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9257(void)
{
    REGS();
    switch (pc) {
    case 0x80AA73Cu: goto L_80AA73C;
    case 0x80AA744u: goto L_80AA744;
    case 0x80AA74Cu: goto L_80AA74C;
    case 0x80AA77Eu: goto L_80AA77E;
    case 0x80AA786u: goto L_80AA786;
    case 0x80AA7A8u: goto L_80AA7A8;
    default: goto bad;
    }
L_80AA73C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8078744u;
cyc -= 2; { u32 t = r14 + 2084; r14 = 0x80AA745u; pc = t & ~1u; goto out; }
L_80AA744: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA75C;
cyc -= 2; r14 = 0x800074Cu;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x80AA74Du; pc = t & ~1u; goto out; }
L_80AA74C: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r3 + 0, r1);
L_80AA75C: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fz) goto L_80AA794;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r14 = 0x805177Eu;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x80AA77Fu; pc = t & ~1u; goto out; }
L_80AA77E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x8003786u;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x80AA787u; pc = t & ~1u; goto out; }
L_80AA786: cyc -= 2; ADDS(r4, r4, 0x45u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80AA794;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
L_80AA794: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (fc && !fz) goto L_80AA7A8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) { pc = 0x80AA7CCu; goto out; }
L_80AA7A8: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 26, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = 0x80AA7F0u; goto out; }
    pc = 0x80AA7C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9258(void)
{
    REGS();
    switch (pc) {
    case 0x80AA7CCu: goto L_80AA7CC;
    case 0x80AA7D0u: goto L_80AA7D0;
    case 0x80AA7EAu: goto L_80AA7EA;
    case 0x80AA7F0u: goto L_80AA7F0;
    default: goto bad;
    }
L_80AA7CC: cyc -= 2; r14 = 0x80767D0u;
cyc -= 2; { u32 t = r14 + 3464; r14 = 0x80AA7D1u; pc = t & ~1u; goto out; }
L_80AA7D0: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E7EAu;
cyc -= 2; { u32 t = r14 + 3194; r14 = 0x80AA7EBu; pc = t & ~1u; goto out; }
L_80AA7EA: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r5 + 54, r0);
L_80AA7F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA7F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9259(void)
{
    REGS();
    switch (pc) {
    case 0x80AA7FCu: goto L_80AA7FC;
    case 0x80AA804u: goto L_80AA804;
    case 0x80AA81Cu: goto L_80AA81C;
    default: goto bad;
    }
L_80AA7FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003804u;
cyc -= 2; { u32 t = r14 + 2824; r14 = 0x80AA805u; pc = t & ~1u; goto out; }
L_80AA804: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x139u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA816;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AA816: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C81Cu;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x80AA81Du; pc = t & ~1u; goto out; }
L_80AA81C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA81Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9260(void)
{
    REGS();
    switch (pc) {
    case 0x80AA824u: goto L_80AA824;
    case 0x80AA834u: goto L_80AA834;
    default: goto bad;
    }
L_80AA824: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129BCCu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000834u;
cyc -= 2; { u32 t = r14 + 1800; r14 = 0x80AA835u; pc = t & ~1u; goto out; }
L_80AA834: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9261(void)
{
    REGS();
    switch (pc) {
    case 0x80AA83Cu: goto L_80AA83C;
    case 0x80AA84Cu: goto L_80AA84C;
    case 0x80AA858u: goto L_80AA858;
    case 0x80AA888u: goto L_80AA888;
    case 0x80AA8DAu: goto L_80AA8DA;
    case 0x80AA8ECu: goto L_80AA8EC;
    default: goto bad;
    }
L_80AA83C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA84C;
cyc -= 2; r14 = 0x805D84Cu;
cyc -= 2; { u32 t = r14 + 2492; r14 = 0x80AA84Du; pc = t & ~1u; goto out; }
L_80AA84C: cyc -= 2; r6 = rd8(r4 + 12);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80AA872;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AA858u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x80AA859u; pc = t & ~1u; goto out; }
L_80AA858: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA8EC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 30, r6);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80AA872: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x7Fu);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r7 + r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; SUBS(r3, r3, 0xAu);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E888u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x80AA889u; pc = t & ~1u; goto out; }
L_80AA888: cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r1 = ldrsh(r0 + r6);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Eu);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r7 + r0);
cyc -= 2; r6 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AA8EC;
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x80A68DAu;
cyc -= 2; { u32 t = r14 + 3582; r14 = 0x80AA8DBu; pc = t & ~1u; goto out; }
L_80AA8DA: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80AA8EC;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E8ECu;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x80AA8EDu; pc = t & ~1u; goto out; }
L_80AA8EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA8EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9262(void)
{
    REGS();
    switch (pc) {
    case 0x80AA8F4u: goto L_80AA8F4;
    case 0x80AA900u: goto L_80AA900;
    case 0x80AA906u: goto L_80AA906;
    case 0x80AA914u: goto L_80AA914;
    case 0x80AA922u: goto L_80AA922;
    default: goto bad;
    }
L_80AA8F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x44u);
cyc -= 2; if (fc && !fz) { pc = 0x80AA934u; goto out; }
L_80AA900: cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x80A6906u;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80AA907u; pc = t & ~1u; goto out; }
L_80AA906: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x80A6914u;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x80AA915u; pc = t & ~1u; goto out; }
L_80AA914: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x80A6922u;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80AA923u; pc = t & ~1u; goto out; }
L_80AA922: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80AA936u; goto out; }
    pc = 0x80AA92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9263(void)
{
    REGS();
    switch (pc) {
    case 0x80AA934u: goto L_80AA934;
    case 0x80AA936u: goto L_80AA936;
    case 0x80AA938u: goto L_80AA938;
    case 0x80AA948u: goto L_80AA948;
    case 0x80AA986u: goto L_80AA986;
    default: goto bad;
    }
L_80AA934: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AA936: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA938: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r6 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA948;
cyc -= 2; r14 = 0x805D948u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x80AA949u; pc = t & ~1u; goto out; }
L_80AA948: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AA972;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Au);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xDu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80FC9A4u;
cyc -= 2; w32(r4 + 72, r0);
L_80AA972: cyc -= 2; r5 = ldr32(r6 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) { pc = 0x80AA994u; goto out; }
L_80AA986: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x80AA99Au; goto out; }
    pc = 0x80AA98Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9264(void)
{
    REGS();
    switch (pc) {
    case 0x80AA994u: goto L_80AA994;
    case 0x80AA99Au: goto L_80AA99A;
    case 0x80AA9B2u: goto L_80AA9B2;
    case 0x80AA9CAu: goto L_80AA9CA;
    default: goto bad;
    }
L_80AA994: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_80AA99A: cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AA9D0u; goto out; }
L_80AA9B2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8129BE0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E9CAu;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x80AA9CBu; pc = t & ~1u; goto out; }
L_80AA9CA: cyc -= 2; { pc = 0x80AA9DEu; goto out; }
    pc = 0x80AA9CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9265(void)
{
    REGS();
    switch (pc) {
    case 0x80AA9D0u: goto L_80AA9D0;
    case 0x80AA9DEu: goto L_80AA9DE;
    default: goto bad;
    }
L_80AA9D0: cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E9DEu;
cyc -= 2; { u32 t = r14 + 2802; r14 = 0x80AA9DFu; pc = t & ~1u; goto out; }
L_80AA9DE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AA9F4;
cyc -= 2; ADDS(r0, r0, 0x3u);
L_80AA9F4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r5 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AAA0E;
cyc -= 2; ADDS(r0, r0, 0x3u);
L_80AAA0E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r0 = ldrsh(r6 + r3);
cyc -= 2; r5 = 0x36u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AAA28;
cyc -= 2; ADDS(r0, r0, 0x3u);
L_80AAA28: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAA32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9266(void)
{
    REGS();
    switch (pc) {
    case 0x80AAA34u: goto L_80AAA34;
    case 0x80AAA58u: goto L_80AAA58;
    default: goto bad;
    }
L_80AAA34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = rd8(r1 + 12);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80AAA48;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; w8(r1 + 30, r2);
L_80AAA48: cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AAA5A;
cyc -= 2; r14 = 0x805DA58u;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x80AAA59u; pc = t & ~1u; goto out; }
L_80AAA58: cyc -= 2; goto L_80AAA60;
L_80AAA5A: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 30, r0);
L_80AAA60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAA62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9267(void)
{
    REGS();
    switch (pc) {
    case 0x80AAA64u: goto L_80AAA64;
    case 0x80AAA6Eu: goto L_80AAA6E;
    case 0x80AAA7Au: goto L_80AAA7A;
    default: goto bad;
    }
L_80AAA64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129C00u;
cyc -= 2; r14 = 0x8001A6Eu;
cyc -= 2; { u32 t = r14 + 3542; r14 = 0x80AAA6Fu; pc = t & ~1u; goto out; }
L_80AAA6E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000A7Au;
cyc -= 2; { u32 t = r14 + 1218; r14 = 0x80AAA7Bu; pc = t & ~1u; goto out; }
L_80AAA7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9268(void)
{
    REGS();
    switch (pc) {
    case 0x80AAA80u: goto L_80AAA80;
    case 0x80AAA90u: goto L_80AAA90;
    default: goto bad;
    }
L_80AAA80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129C14u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A90u;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x80AAA91u; pc = t & ~1u; goto out; }
L_80AAA90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAA92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9269(void)
{
    REGS();
    switch (pc) {
    case 0x80AAA98u: goto L_80AAA98;
    case 0x80AAAC0u: goto L_80AAAC0;
    case 0x80AAAD0u: goto L_80AAAD0;
    default: goto bad;
    }
L_80AAA98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x41u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AAAD0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r4 = 0x7Fu; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x53u; NZ(r1);
cyc -= 2; r14 = 0x8003AC0u;
cyc -= 2; { u32 t = r14 + 2104; r14 = 0x80AAAC1u; pc = t & ~1u; goto out; }
L_80AAAC0: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80AAAD0;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051AD0u;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80AAAD1u; pc = t & ~1u; goto out; }
L_80AAAD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAAD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9270(void)
{
    REGS();
    switch (pc) {
    case 0x80AAAD4u: goto L_80AAAD4;
    case 0x80AAB18u: goto L_80AAB18;
    case 0x80AAB24u: goto L_80AAB24;
    case 0x80AAB42u: goto L_80AAB42;
    case 0x80AAB48u: goto L_80AAB48;
    case 0x80AAB4Eu: goto L_80AAB4E;
    case 0x80AAB6Eu: goto L_80AAB6E;
    case 0x80AAB74u: goto L_80AAB74;
    case 0x80AAB86u: goto L_80AAB86;
    case 0x80AAB90u: goto L_80AAB90;
    default: goto bad;
    }
L_80AAAD4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r6 + 12, r1);
cyc -= 2; r0 = 0xFFFF0000u;
cyc -= 2; w32(r6 + 32, r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r6 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806EB18u;
cyc -= 2; { u32 t = r14 + 2380; r14 = 0x80AAB19u; pc = t & ~1u; goto out; }
L_80AAB18: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806EB24u;
cyc -= 2; { u32 t = r14 + 1240; r14 = 0x80AAB25u; pc = t & ~1u; goto out; }
L_80AAB24: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r0 = ldr32(r0 + 52);
cyc -= 2; w32(r6 + 52, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r14 = 0x8003B42u;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80AAB43u; pc = t & ~1u; goto out; }
L_80AAB42: cyc -= 2; r0 = 0x1B5u;
cyc -= 2; r14 = 0x80A1B48u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x80AAB49u; pc = t & ~1u; goto out; }
L_80AAB48: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80AAB4Eu;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x80AAB4Fu; pc = t & ~1u; goto out; }
L_80AAB4E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r6 + r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; ADDS(r5, r2, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r7, r1, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8003B6Eu;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x80AAB6Fu; pc = t & ~1u; goto out; }
L_80AAB6E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000B74u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x80AAB75u; pc = t & ~1u; goto out; }
L_80AAB74: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1FFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AABA8u; goto out; }
L_80AAB86: cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x80AABB0u; goto out; }
L_80AAB90: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { pc = 0x80AABB0u; goto out; }
    pc = 0x80AAB94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9271(void)
{
    REGS();
    switch (pc) {
    case 0x80AABA8u: goto L_80AABA8;
    case 0x80AABB0u: goto L_80AABB0;
    case 0x80AABB8u: goto L_80AABB8;
    case 0x80AABC6u: goto L_80AABC6;
    default: goto bad;
    }
L_80AABA8: cyc -= 2; SUBS(r4, r4, r1);
cyc -= 2; CMP(r4, 0x1Fu);
cyc -= 2; if (!fz && fn == fv) goto L_80AABB0;
cyc -= 2; r4 = 0x20u; NZ(r4);
L_80AABB0: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 = ldr32(r6 + 52);
cyc -= 2; r14 = 0x8000BB8u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x80AABB9u; pc = t & ~1u; goto out; }
L_80AABB8: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; w32(r6 + 32, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8003BC6u;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x80AABC7u; pc = t & ~1u; goto out; }
L_80AABC6: cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AABCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9272(void)
{
    REGS();
    switch (pc) {
    case 0x80AABD0u: goto L_80AABD0;
    case 0x80AABD8u: goto L_80AABD8;
    case 0x80AABDEu: goto L_80AABDE;
    case 0x80AABE6u: goto L_80AABE6;
    case 0x80AABFAu: goto L_80AABFA;
    case 0x80AAC00u: goto L_80AAC00;
    case 0x80AAC14u: goto L_80AAC14;
    default: goto bad;
    }
L_80AABD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003BD8u;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x80AABD9u; pc = t & ~1u; goto out; }
L_80AABD8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBDEu;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x80AABDFu; pc = t & ~1u; goto out; }
L_80AABDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003BE6u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x80AABE7u; pc = t & ~1u; goto out; }
L_80AABE6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AAC02;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x54u; NZ(r1);
cyc -= 2; r14 = 0x8003BFAu;
cyc -= 2; { u32 t = r14 + 1790; r14 = 0x80AABFBu; pc = t & ~1u; goto out; }
L_80AABFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AAC00u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x80AAC01u; pc = t & ~1u; goto out; }
L_80AAC00: cyc -= 2; goto L_80AAC14;
L_80AAC02: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xE0u);
cyc -= 2; if (!fc || fz) goto L_80AAC14;
cyc -= 2; r14 = 0x805DC14u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x80AAC15u; pc = t & ~1u; goto out; }
L_80AAC14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9273(void)
{
    REGS();
    switch (pc) {
    case 0x80AAC18u: goto L_80AAC18;
    case 0x80AAC20u: goto L_80AAC20;
    case 0x80AAC42u: goto L_80AAC42;
    case 0x80AAC44u: goto L_80AAC44;
    case 0x80AAC4Cu: goto L_80AAC4C;
    case 0x80AAC5Cu: goto L_80AAC5C;
    default: goto bad;
    }
L_80AAC18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C20u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x80AAC21u; pc = t & ~1u; goto out; }
L_80AAC20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AAC42;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x53u; NZ(r1);
cyc -= 2; r14 = 0x8003C42u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x80AAC43u; pc = t & ~1u; goto out; }
L_80AAC42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AAC44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C4Cu;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x80AAC4Du; pc = t & ~1u; goto out; }
L_80AAC4C: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AAC5C;
cyc -= 2; r14 = 0x805DC5Cu;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80AAC5Du; pc = t & ~1u; goto out; }
L_80AAC5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAC5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9274(void)
{
    REGS();
    switch (pc) {
    case 0x80AAC60u: goto L_80AAC60;
    case 0x80AAC96u: goto L_80AAC96;
    case 0x80AACAEu: goto L_80AACAE;
    default: goto bad;
    }
L_80AAC60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x76u);
cyc -= 2; r4 = ldr16(r7 + 0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fz) goto L_80AACAE;
cyc -= 2; w16(r7 + 0, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFC96u;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x80AAC97u; pc = t & ~1u; goto out; }
L_80AAC96: cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_80AAC9E;
cyc -= 2; CMP(r0, 0x34u);
cyc -= 2; if (!fz) goto L_80AACAE;
L_80AAC9E: cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807ACAEu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x80AACAFu; pc = t & ~1u; goto out; }
L_80AACAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AACB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9275(void)
{
    REGS();
    switch (pc) {
    case 0x80AACB4u: goto L_80AACB4;
    default: goto bad;
    }
L_80AACB4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = rd8(r1 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x8129C24u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AACC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9276(void)
{
    REGS();
    switch (pc) {
    case 0x80AACCCu: goto L_80AACCC;
    case 0x80AACD6u: goto L_80AACD6;
    case 0x80AACE2u: goto L_80AACE2;
    default: goto bad;
    }
L_80AACCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129CC4u;
cyc -= 2; r14 = 0x8001CD6u;
cyc -= 2; { u32 t = r14 + 2926; r14 = 0x80AACD7u; pc = t & ~1u; goto out; }
L_80AACD6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000CE2u;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x80AACE3u; pc = t & ~1u; goto out; }
L_80AACE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AACE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9277(void)
{
    REGS();
    switch (pc) {
    case 0x80AACE8u: goto L_80AACE8;
    case 0x80AACF8u: goto L_80AACF8;
    default: goto bad;
    }
L_80AACE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129CD8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000CF8u;
cyc -= 2; { u32 t = r14 + 580; r14 = 0x80AACF9u; pc = t & ~1u; goto out; }
L_80AACF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AACFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9278(void)
{
    REGS();
    switch (pc) {
    case 0x80AAD00u: goto L_80AAD00;
    default: goto bad;
    }
L_80AAD00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80AAD38;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80AAD32;
cyc -= 2; w8(r2 + 21, r1);
L_80AAD32: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
L_80AAD38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAD3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9279(void)
{
    REGS();
    switch (pc) {
    case 0x80AAD3Cu: goto L_80AAD3C;
    case 0x80AAD52u: goto L_80AAD52;
    default: goto bad;
    }
L_80AAD3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = 0xFFFCu;
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; r14 = 0x8003D52u;
cyc -= 2; { u32 t = r14 + 1446; r14 = 0x80AAD53u; pc = t & ~1u; goto out; }
L_80AAD52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAD54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9280(void)
{
    REGS();
    switch (pc) {
    case 0x80AAD58u: goto L_80AAD58;
    case 0x80AAD60u: goto L_80AAD60;
    case 0x80AAD66u: goto L_80AAD66;
    case 0x80AAD74u: goto L_80AAD74;
    case 0x80AAD78u: goto L_80AAD78;
    case 0x80AAD7Eu: goto L_80AAD7E;
    case 0x80AAD80u: goto L_80AAD80;
    case 0x80AAD88u: goto L_80AAD88;
    case 0x80AAD8Eu: goto L_80AAD8E;
    case 0x80AAD94u: goto L_80AAD94;
    case 0x80AADA8u: goto L_80AADA8;
    case 0x80AADACu: goto L_80AADAC;
    default: goto bad;
    }
L_80AAD58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D60u;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80AAD61u; pc = t & ~1u; goto out; }
L_80AAD60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADD66u;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x80AAD67u; pc = t & ~1u; goto out; }
L_80AAD66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AAD78;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D74u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x80AAD75u; pc = t & ~1u; goto out; }
L_80AAD74: cyc -= 2; r14 = 0x805DD78u;
cyc -= 2; { u32 t = r14 + 1168; r14 = 0x80AAD79u; pc = t & ~1u; goto out; }
L_80AAD78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AAD7Eu;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80AAD7Fu; pc = t & ~1u; goto out; }
L_80AAD7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AAD80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D88u;
cyc -= 2; { u32 t = r14 + 1412; r14 = 0x80AAD89u; pc = t & ~1u; goto out; }
L_80AAD88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADD8Eu;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x80AAD8Fu; pc = t & ~1u; goto out; }
L_80AAD8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AAD94u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x80AAD95u; pc = t & ~1u; goto out; }
L_80AAD94: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AADAC;
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AADAC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1DA8u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x80AADA9u; pc = t & ~1u; goto out; }
L_80AADA8: cyc -= 2; r14 = 0x805DDACu;
cyc -= 2; { u32 t = r14 + 1116; r14 = 0x80AADADu; pc = t & ~1u; goto out; }
L_80AADAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AADAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9281(void)
{
    REGS();
    switch (pc) {
    case 0x80AADB0u: goto L_80AADB0;
    case 0x80AADB8u: goto L_80AADB8;
    case 0x80AADD2u: goto L_80AADD2;
    case 0x80AADDCu: goto L_80AADDC;
    case 0x80AADE6u: goto L_80AADE6;
    default: goto bad;
    }
L_80AADB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DB8u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x80AADB9u; pc = t & ~1u; goto out; }
L_80AADB8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80AADD6;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80AADC6;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80AADCC;
cyc -= 2; goto L_80AADEA;
L_80AADC6: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80AADE0;
cyc -= 2; goto L_80AADEA;
L_80AADCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DD2u;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x80AADD3u; pc = t & ~1u; goto out; }
L_80AADD2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80AADEC;
L_80AADD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DDCu;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x80AADDDu; pc = t & ~1u; goto out; }
L_80AADDC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80AADEC;
L_80AADE0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DE6u;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x80AADE7u; pc = t & ~1u; goto out; }
L_80AADE6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80AADEC;
L_80AADEA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AADEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AADEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9282(void)
{
    REGS();
    switch (pc) {
    case 0x80AADF0u: goto L_80AADF0;
    case 0x80AADFCu: goto L_80AADFC;
    case 0x80AAE08u: goto L_80AAE08;
    case 0x80AAE36u: goto L_80AAE36;
    case 0x80AAE3Cu: goto L_80AAE3C;
    case 0x80AAE48u: goto L_80AAE48;
    default: goto bad;
    }
L_80AADF0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x20u);
L_80AADFC: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AAE40;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8016E08u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x80AAE09u; pc = t & ~1u; goto out; }
L_80AAE08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AAE40;
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80AAE36;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x45u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E36u;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x80AAE37u; pc = t & ~1u; goto out; }
L_80AAE36: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DE3Cu;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x80AAE3Du; pc = t & ~1u; goto out; }
L_80AAE3C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80AAE4A;
L_80AAE40: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AADFCu; goto out; } goto L_80AADFC; }
L_80AAE48: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AAE4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAE4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9283(void)
{
    REGS();
    switch (pc) {
    case 0x80AAE4Cu: goto L_80AAE4C;
    case 0x80AAE5Eu: goto L_80AAE5E;
    case 0x80AAE6Eu: goto L_80AAE6E;
    default: goto bad;
    }
L_80AAE4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AAE5E;
cyc -= 2; r14 = 0x805DE5Eu;
cyc -= 2; { u32 t = r14 + 938; r14 = 0x80AAE5Fu; pc = t & ~1u; goto out; }
L_80AAE5E: cyc -= 2; r0 = 0x8129D20u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000E6Eu;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x80AAE6Fu; pc = t & ~1u; goto out; }
L_80AAE6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAE70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9284(void)
{
    REGS();
    switch (pc) {
    case 0x80AAE74u: goto L_80AAE74;
    case 0x80AAE84u: goto L_80AAE84;
    case 0x80AAE9Cu: goto L_80AAE9C;
    default: goto bad;
    }
L_80AAE74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 80);
cyc -= 2; r0 = ldr32(r0 + 44);
cyc -= 2; w32(r2 + 116, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AAEA4u; goto out; }
L_80AAE84: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0x8129D4Cu;
cyc -= 2; w32(r2 + 72, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003E9Cu;
cyc -= 2; { u32 t = r14 + 1116; r14 = 0x80AAE9Du; pc = t & ~1u; goto out; }
L_80AAE9C: cyc -= 2; { pc = 0x80AAEB4u; goto out; }
    pc = 0x80AAE9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9285(void)
{
    REGS();
    switch (pc) {
    case 0x80AAEA4u: goto L_80AAEA4;
    case 0x80AAEB4u: goto L_80AAEB4;
    default: goto bad;
    }
L_80AAEA4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r1 = rd8(r2 + 14);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003EB4u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x80AAEB5u; pc = t & ~1u; goto out; }
L_80AAEB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAEB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9286(void)
{
    REGS();
    switch (pc) {
    case 0x80AAEB8u: goto L_80AAEB8;
    case 0x80AAEC0u: goto L_80AAEC0;
    case 0x80AAEDAu: goto L_80AAEDA;
    case 0x80AAEE0u: goto L_80AAEE0;
    default: goto bad;
    }
L_80AAEB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003EC0u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x80AAEC1u; pc = t & ~1u; goto out; }
L_80AAEC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AAEE0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003EDAu;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x80AAEDBu; pc = t & ~1u; goto out; }
L_80AAEDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AAEE0u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x80AAEE1u; pc = t & ~1u; goto out; }
L_80AAEE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAEE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9287(void)
{
    REGS();
    switch (pc) {
    case 0x80AAEE4u: goto L_80AAEE4;
    case 0x80AAEECu: goto L_80AAEEC;
    case 0x80AAF04u: goto L_80AAF04;
    case 0x80AAF10u: goto L_80AAF10;
    default: goto bad;
    }
L_80AAEE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003EECu;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x80AAEEDu; pc = t & ~1u; goto out; }
L_80AAEEC: cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr32(r2 + 44);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AAF04u;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x80AAF05u; pc = t & ~1u; goto out; }
L_80AAF04: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AAF10;
cyc -= 2; r14 = 0x805DF10u;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x80AAF11u; pc = t & ~1u; goto out; }
L_80AAF10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAF12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9288(void)
{
    REGS();
    switch (pc) {
    case 0x80AAF14u: goto L_80AAF14;
    case 0x80AAF3Au: goto L_80AAF3A;
    case 0x80AAF4Eu: goto L_80AAF4E;
    case 0x80AAF70u: goto L_80AAF70;
    case 0x80AAF88u: goto L_80AAF88;
    case 0x80AAF9Cu: goto L_80AAF9C;
    case 0x80AAFBEu: goto L_80AAFBE;
    case 0x80AAFC6u: goto L_80AAFC6;
    case 0x80AAFD0u: goto L_80AAFD0;
    default: goto bad;
    }
L_80AAF14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x6u; NZ(r6);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0xD4u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_80AAF70;
cyc -= 2; r3 = 0x7u; NZ(r3);
L_80AAF3A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_80AAF54;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x80AAF4Eu;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x80AAF4Fu; pc = t & ~1u; goto out; }
L_80AAF4E: cyc -= 2; ADDS(r6, r6, 0x3Eu);
cyc -= 2; ADDS(r7, r7, 0x3Eu);
cyc -= 2; r3 = ldr32(r13 + 0);
L_80AAF54: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0xD4u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AAF3Au; goto out; } goto L_80AAF3A; }
L_80AAF70: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r2, r0, r7);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0xD4u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_80AAFBE;
cyc -= 2; r3 = 0x3u; NZ(r3);
L_80AAF88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80AAFA2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x80AAF9Cu;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x80AAF9Du; pc = t & ~1u; goto out; }
L_80AAF9C: cyc -= 2; ADDS(r6, r6, 0x1Eu);
cyc -= 2; ADDS(r7, r7, 0x1Eu);
cyc -= 2; r3 = ldr32(r13 + 0);
L_80AAFA2: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0xD4u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AAF88u; goto out; } goto L_80AAF88; }
L_80AAFBE: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AAFD8u; goto out; }
L_80AAFC6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x80AAFD0u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x80AAFD1u; pc = t & ~1u; goto out; }
L_80AAFD0: cyc -= 2; ADDS(r6, r6, 0xEu);
cyc -= 2; { pc = 0x80AAFECu; goto out; }
    pc = 0x80AAFD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9289(void)
{
    REGS();
    switch (pc) {
    case 0x80AAFD8u: goto L_80AAFD8;
    case 0x80AAFEAu: goto L_80AAFEA;
    case 0x80AAFECu: goto L_80AAFEC;
    case 0x80AAFF6u: goto L_80AAFF6;
    default: goto bad;
    }
L_80AAFD8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AAFEC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x80AAFEAu;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x80AAFEBu; pc = t & ~1u; goto out; }
L_80AAFEA: cyc -= 2; ADDS(r6, r6, 0x6u);
L_80AAFEC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x80AAFF6u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x80AAFF7u; pc = t & ~1u; goto out; }
L_80AAFF6: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAFFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9290(void)
{
    REGS();
    switch (pc) {
    case 0x80AB000u: goto L_80AB000;
    case 0x80AB00Eu: goto L_80AB00E;
    case 0x80AB014u: goto L_80AB014;
    case 0x80AB02Au: goto L_80AB02A;
    case 0x80AB02Eu: goto L_80AB02E;
    default: goto bad;
    }
L_80AB000: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x80A700Eu;
cyc -= 2; { u32 t = r14 + 1738; r14 = 0x80AB00Fu; pc = t & ~1u; goto out; }
L_80AB00E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AB03Cu; goto out; }
L_80AB014: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; w8(r4 + 14, r7);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F02Au;
cyc -= 2; { u32 t = r14 + 1118; r14 = 0x80AB02Bu; pc = t & ~1u; goto out; }
L_80AB02A: cyc -= 2; CMP(r7, 0x1u);
cyc -= 2; if (fz) { pc = 0x80AB038u; goto out; }
L_80AB02E: cyc -= 2; r0 = 0x8129D54u;
cyc -= 2; { pc = 0x80AB03Au; goto out; }
    pc = 0x80AB032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9291(void)
{
    REGS();
    switch (pc) {
    case 0x80AB038u: goto L_80AB038;
    case 0x80AB03Au: goto L_80AB03A;
    case 0x80AB03Cu: goto L_80AB03C;
    default: goto bad;
    }
L_80AB038: cyc -= 2; r0 = 0x8129D4Cu;
L_80AB03A: cyc -= 2; w32(r4 + 72, r0);
L_80AB03C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB03Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9292(void)
{
    REGS();
    switch (pc) {
    case 0x80AB044u: goto L_80AB044;
    default: goto bad;
    }
L_80AB044: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80AB060;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz || fn != fv) goto L_80AB072;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_80AB062;
cyc -= 2; goto L_80AB072;
L_80AB060: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80AB062: cyc -= 2; r0 = 0x8129D2Cu;
cyc -= 2; r1 = rd8(r2 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r2 + 72, r0);
L_80AB072: cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB07C;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
L_80AB07C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB07Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9293(void)
{
    REGS();
    switch (pc) {
    case 0x80AB084u: goto L_80AB084;
    case 0x80AB098u: goto L_80AB098;
    case 0x80AB09Eu: goto L_80AB09E;
    default: goto bad;
    }
L_80AB084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8129DECu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000098u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x80AB099u; pc = t & ~1u; goto out; }
L_80AB098: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AB09Eu;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x80AB09Fu; pc = t & ~1u; goto out; }
L_80AB09E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB0A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9294(void)
{
    REGS();
    switch (pc) {
    case 0x80AB0A4u: goto L_80AB0A4;
    case 0x80AB0C2u: goto L_80AB0C2;
    case 0x80AB0D2u: goto L_80AB0D2;
    case 0x80AB0DEu: goto L_80AB0DE;
    case 0x80AB0F2u: goto L_80AB0F2;
    case 0x80AB0F8u: goto L_80AB0F8;
    case 0x80AB10Au: goto L_80AB10A;
    default: goto bad;
    }
L_80AB0A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB0CA;
cyc -= 2; r14 = 0x80000C2u;
cyc -= 2; { u32 t = r14 + 3542; r14 = 0x80AB0C3u; pc = t & ~1u; goto out; }
L_80AB0C2: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w32(r4 + 80, r4);
L_80AB0CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80040D2u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x80AB0D3u; pc = t & ~1u; goto out; }
L_80AB0D2: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) goto L_80AB0F2;
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; r14 = 0x80A70DEu;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x80AB0DFu; pc = t & ~1u; goto out; }
L_80AB0DE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; w32(r1 + 84, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0F2u;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x80AB0F3u; pc = t & ~1u; goto out; }
L_80AB0F2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r2 = 0x7u; NZ(r2);
L_80AB0F8: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80AB0F8u; goto out; } goto L_80AB0F8; }
L_80AB10A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB10Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9295(void)
{
    REGS();
    switch (pc) {
    case 0x80AB10Cu: goto L_80AB10C;
    case 0x80AB116u: goto L_80AB116;
    case 0x80AB11Cu: goto L_80AB11C;
    case 0x80AB138u: goto L_80AB138;
    case 0x80AB13Cu: goto L_80AB13C;
    case 0x80AB140u: goto L_80AB140;
    default: goto bad;
    }
L_80AB10C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AB158u; goto out; }
L_80AB116: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE11Cu;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x80AB11Du; pc = t & ~1u; goto out; }
L_80AB11C: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; r1 = 0x8129DFCu;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB13C;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AB138u;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x80AB139u; pc = t & ~1u; goto out; }
L_80AB138: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AB190u; goto out; }
L_80AB13C: cyc -= 2; r14 = 0x8000140u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x80AB141u; pc = t & ~1u; goto out; }
L_80AB140: cyc -= 2; r2 = 0x8129DF4u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x80AB190u; goto out; }
    pc = 0x80AB150u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9296(void)
{
    REGS();
    switch (pc) {
    case 0x80AB158u: goto L_80AB158;
    case 0x80AB162u: goto L_80AB162;
    case 0x80AB16Eu: goto L_80AB16E;
    case 0x80AB190u: goto L_80AB190;
    case 0x80AB196u: goto L_80AB196;
    default: goto bad;
    }
L_80AB158: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB162;
cyc -= 2; r14 = 0x805E162u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x80AB163u; pc = t & ~1u; goto out; }
L_80AB162: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB16E;
cyc -= 2; r14 = 0x805E16Eu;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x80AB16Fu; pc = t & ~1u; goto out; }
L_80AB16E: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AB18C;
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB18C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; goto L_80AB190;
L_80AB18C: cyc -= 2; r14 = 0x805E190u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x80AB191u; pc = t & ~1u; goto out; }
L_80AB190: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004196u;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x80AB197u; pc = t & ~1u; goto out; }
L_80AB196: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB198u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9297(void)
{
    REGS();
    switch (pc) {
    case 0x80AB198u: goto L_80AB198;
    case 0x80AB1A8u: goto L_80AB1A8;
    case 0x80AB1B8u: goto L_80AB1B8;
    case 0x80AB1C6u: goto L_80AB1C6;
    case 0x80AB200u: goto L_80AB200;
    case 0x80AB204u: goto L_80AB204;
    default: goto bad;
    }
L_80AB198: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r2 = 0x1Cu; NZ(r2);
cyc -= 2; r14 = 0x801D1A8u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80AB1A9u; pc = t & ~1u; goto out; }
L_80AB1A8: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB1B8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x80801C6u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x80AB1C7u; pc = t & ~1u; goto out; }
L_80AB1C6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r3 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r3, r3, r1);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r3 &= r6; NZ(r3);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r5 + r7);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r3 |= r1; NZ(r3);
cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; r7 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (!fc || fz) { pc = 0x80AB214u; goto out; }
L_80AB200: cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fc && !fz) { pc = 0x80AB214u; goto out; }
L_80AB204: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80AB216u; goto out; }
    pc = 0x80AB208u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9298(void)
{
    REGS();
    switch (pc) {
    case 0x80AB214u: goto L_80AB214;
    case 0x80AB216u: goto L_80AB216;
    case 0x80AB218u: goto L_80AB218;
    case 0x80AB228u: goto L_80AB228;
    default: goto bad;
    }
L_80AB214: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AB216: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB218: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8129E04u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000228u;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x80AB229u; pc = t & ~1u; goto out; }
L_80AB228: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB22Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9299(void)
{
    REGS();
    switch (pc) {
    case 0x80AB230u: goto L_80AB230;
    case 0x80AB278u: goto L_80AB278;
    default: goto bad;
    }
L_80AB230: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80AB266;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80AB268;
L_80AB266: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB268: cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r0 = 0x8129E0Cu;
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AB288u; goto out; }
L_80AB278: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; { pc = 0x80AB292u; goto out; }
    pc = 0x80AB284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9300(void)
{
    REGS();
    switch (pc) {
    case 0x80AB288u: goto L_80AB288;
    case 0x80AB292u: goto L_80AB292;
    case 0x80AB298u: goto L_80AB298;
    default: goto bad;
    }
L_80AB288: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
L_80AB292: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8004298u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x80AB299u; pc = t & ~1u; goto out; }
L_80AB298: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB29Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9301(void)
{
    REGS();
    switch (pc) {
    case 0x80AB29Cu: goto L_80AB29C;
    case 0x80AB2A4u: goto L_80AB2A4;
    case 0x80AB346u: goto L_80AB346;
    default: goto bad;
    }
L_80AB29C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE2A4u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x80AB2A5u; pc = t & ~1u; goto out; }
L_80AB2A4: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB2BA;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; SUBS(r3, r0, r1);
cyc -= 2; goto L_80AB2C8;
L_80AB2BA: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; SUBS(r3, r1, r0);
L_80AB2C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AB2DA;
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; SUBS(r2, 0u, r2);
L_80AB2DA: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_80AB340;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80AB30A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; SUBS(r0, r0, 0x42u);
cyc -= 2; goto L_80AB31E;
L_80AB30A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AB31E: cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80AB340;
cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB338;
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; goto L_80AB340;
L_80AB338: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
L_80AB340: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003346u;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x80AB347u; pc = t & ~1u; goto out; }
L_80AB346: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9302(void)
{
    REGS();
    switch (pc) {
    case 0x80AB348u: goto L_80AB348;
    case 0x80AB352u: goto L_80AB352;
    case 0x80AB35Eu: goto L_80AB35E;
    default: goto bad;
    }
L_80AB348: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129F0Cu;
cyc -= 2; r14 = 0x8002352u;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x80AB353u; pc = t & ~1u; goto out; }
L_80AB352: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800035Eu;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x80AB35Fu; pc = t & ~1u; goto out; }
L_80AB35E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB360u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9303(void)
{
    REGS();
    switch (pc) {
    case 0x80AB364u: goto L_80AB364;
    case 0x80AB36Eu: goto L_80AB36E;
    case 0x80AB372u: goto L_80AB372;
    case 0x80AB376u: goto L_80AB376;
    default: goto bad;
    }
L_80AB364: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80AB380u; goto out; }
L_80AB36E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80AB398u; goto out; }
L_80AB372: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AB398u; goto out; }
L_80AB376: cyc -= 2; r0 = 0x8129F24u;
cyc -= 2; { pc = 0x80AB382u; goto out; }
    pc = 0x80AB37Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9304(void)
{
    REGS();
    switch (pc) {
    case 0x80AB380u: goto L_80AB380;
    case 0x80AB382u: goto L_80AB382;
    case 0x80AB390u: goto L_80AB390;
    default: goto bad;
    }
L_80AB380: cyc -= 2; r0 = 0x8129F30u;
L_80AB382: cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000390u;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x80AB391u; pc = t & ~1u; goto out; }
L_80AB390: cyc -= 2; { pc = 0x80AB3A8u; goto out; }
    pc = 0x80AB392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9305(void)
{
    REGS();
    switch (pc) {
    case 0x80AB398u: goto L_80AB398;
    case 0x80AB3A8u: goto L_80AB3A8;
    default: goto bad;
    }
L_80AB398: cyc -= 2; r0 = 0x8129F38u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80003A8u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x80AB3A9u; pc = t & ~1u; goto out; }
L_80AB3A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9306(void)
{
    REGS();
    switch (pc) {
    case 0x80AB3B0u: goto L_80AB3B0;
    case 0x80AB3EEu: goto L_80AB3EE;
    case 0x80AB3F4u: goto L_80AB3F4;
    case 0x80AB3F8u: goto L_80AB3F8;
    case 0x80AB40Au: goto L_80AB40A;
    case 0x80AB40Eu: goto L_80AB40E;
    default: goto bad;
    }
L_80AB3B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB40E;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_80AB40E;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_80AB3FA;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80AB40E;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80AB3EE;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_80AB3E0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB3E6;
cyc -= 2; goto L_80AB40E;
L_80AB3E0: cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fz) goto L_80AB3EE;
cyc -= 2; goto L_80AB40E;
L_80AB3E6: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x80513EEu;
cyc -= 2; { u32 t = r14 + 3790; r14 = 0x80AB3EFu; pc = t & ~1u; goto out; }
L_80AB3EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A13F4u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x80AB3F5u; pc = t & ~1u; goto out; }
L_80AB3F4: cyc -= 2; r14 = 0x805D3F8u;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x80AB3F9u; pc = t & ~1u; goto out; }
L_80AB3F8: cyc -= 2; goto L_80AB40E;
L_80AB3FA: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB40E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x805140Au;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x80AB40Bu; pc = t & ~1u; goto out; }
L_80AB40A: cyc -= 2; r14 = 0x805D40Eu;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x80AB40Fu; pc = t & ~1u; goto out; }
L_80AB40E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9307(void)
{
    REGS();
    switch (pc) {
    case 0x80AB410u: goto L_80AB410;
    case 0x80AB418u: goto L_80AB418;
    case 0x80AB426u: goto L_80AB426;
    case 0x80AB42Au: goto L_80AB42A;
    case 0x80AB43Au: goto L_80AB43A;
    default: goto bad;
    }
L_80AB410: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E418u;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80AB419u; pc = t & ~1u; goto out; }
L_80AB418: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB42A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1426u;
cyc -= 2; { u32 t = r14 + 3490; r14 = 0x80AB427u; pc = t & ~1u; goto out; }
L_80AB426: cyc -= 2; r14 = 0x805D42Au;
cyc -= 2; { u32 t = r14 + 3550; r14 = 0x80AB42Bu; pc = t & ~1u; goto out; }
L_80AB42A: cyc -= 2; r0 = 0x8129F40u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800043Au;
cyc -= 2; { u32 t = r14 + 2818; r14 = 0x80AB43Bu; pc = t & ~1u; goto out; }
L_80AB43A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB43Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9308(void)
{
    REGS();
    switch (pc) {
    case 0x80AB440u: goto L_80AB440;
    default: goto bad;
    }
L_80AB440: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AB446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9309(void)
{
    REGS();
    switch (pc) {
    case 0x80AB448u: goto L_80AB448;
    default: goto bad;
    }
L_80AB448: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AB44Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9310(void)
{
    REGS();
    switch (pc) {
    case 0x80AB44Cu: goto L_80AB44C;
    case 0x80AB454u: goto L_80AB454;
    case 0x80AB460u: goto L_80AB460;
    case 0x80AB468u: goto L_80AB468;
    case 0x80AB46Cu: goto L_80AB46C;
    case 0x80AB476u: goto L_80AB476;
    case 0x80AB47Au: goto L_80AB47A;
    default: goto bad;
    }
L_80AB44C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E454u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x80AB455u; pc = t & ~1u; goto out; }
L_80AB454: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB47A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051460u;
cyc -= 2; { u32 t = r14 + 3676; r14 = 0x80AB461u; pc = t & ~1u; goto out; }
L_80AB460: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x8004468u;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x80AB469u; pc = t & ~1u; goto out; }
L_80AB468: cyc -= 2; r14 = 0x807946Cu;
cyc -= 2; { u32 t = r14 + 836; r14 = 0x80AB46Du; pc = t & ~1u; goto out; }
L_80AB46C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1476u;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x80AB477u; pc = t & ~1u; goto out; }
L_80AB476: cyc -= 2; r14 = 0x805D47Au;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x80AB47Bu; pc = t & ~1u; goto out; }
L_80AB47A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB47Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9311(void)
{
    REGS();
    switch (pc) {
    case 0x80AB480u: goto L_80AB480;
    case 0x80AB48Eu: goto L_80AB48E;
    case 0x80AB49Cu: goto L_80AB49C;
    case 0x80AB4D0u: goto L_80AB4D0;
    case 0x80AB4F0u: goto L_80AB4F0;
    case 0x80AB4F6u: goto L_80AB4F6;
    default: goto bad;
    }
L_80AB480: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x800048Eu;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x80AB48Fu; pc = t & ~1u; goto out; }
L_80AB48E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; r14 = 0x800049Cu;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x80AB49Du; pc = t & ~1u; goto out; }
L_80AB49C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFF4D0u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x80AB4D1u; pc = t & ~1u; goto out; }
L_80AB4D0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80034F0u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x80AB4F1u; pc = t & ~1u; goto out; }
L_80AB4F0: cyc -= 2; r0 = 0x14Bu;
cyc -= 2; r14 = 0x80A24F6u;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x80AB4F7u; pc = t & ~1u; goto out; }
L_80AB4F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB4F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9312(void)
{
    REGS();
    switch (pc) {
    case 0x80AB500u: goto L_80AB500;
    case 0x80AB51Cu: goto L_80AB51C;
    case 0x80AB522u: goto L_80AB522;
    case 0x80AB528u: goto L_80AB528;
    default: goto bad;
    }
L_80AB500: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB51C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800351Cu;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80AB51Du; pc = t & ~1u; goto out; }
L_80AB51C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE522u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x80AB523u; pc = t & ~1u; goto out; }
L_80AB522: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003528u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x80AB529u; pc = t & ~1u; goto out; }
L_80AB528: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB52Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9313(void)
{
    REGS();
    switch (pc) {
    case 0x80AB52Cu: goto L_80AB52C;
    case 0x80AB534u: goto L_80AB534;
    case 0x80AB542u: goto L_80AB542;
    case 0x80AB57Au: goto L_80AB57A;
    case 0x80AB586u: goto L_80AB586;
    case 0x80AB58Cu: goto L_80AB58C;
    case 0x80AB596u: goto L_80AB596;
    default: goto bad;
    }
L_80AB52C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003534u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x80AB535u; pc = t & ~1u; goto out; }
L_80AB534: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AB5AAu; goto out; }
L_80AB542: cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w16(r5 + 36, r1);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x74u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFF57Au;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80AB57Bu; pc = t & ~1u; goto out; }
L_80AB57A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r1, 0x13u);
cyc -= 2; if (fz) { pc = 0x80AB5A0u; goto out; }
L_80AB586: cyc -= 2; r0 = 0x315u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80AB5AAu; goto out; }
L_80AB58C: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A596u;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x80AB597u; pc = t & ~1u; goto out; }
L_80AB596: cyc -= 2; { pc = 0x80AB5AAu; goto out; }
    pc = 0x80AB598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9314(void)
{
    REGS();
    switch (pc) {
    case 0x80AB5A0u: goto L_80AB5A0;
    case 0x80AB5AAu: goto L_80AB5AA;
    case 0x80AB5BCu: goto L_80AB5BC;
    default: goto bad;
    }
L_80AB5A0: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r0 = 0x6Du; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A5AAu;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x80AB5ABu; pc = t & ~1u; goto out; }
L_80AB5AA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB5BC;
cyc -= 2; r14 = 0x805D5BCu;
cyc -= 2; { u32 t = r14 + 3148; r14 = 0x80AB5BDu; pc = t & ~1u; goto out; }
L_80AB5BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB5BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9315(void)
{
    REGS();
    switch (pc) {
    case 0x80AB5C0u: goto L_80AB5C0;
    case 0x80AB5C8u: goto L_80AB5C8;
    case 0x80AB600u: goto L_80AB600;
    default: goto bad;
    }
L_80AB5C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80005C8u;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x80AB5C9u; pc = t & ~1u; goto out; }
L_80AB5C8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFFF0000u;
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0xA0u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; r1 = 0x7FF0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AB610u; goto out; }
L_80AB600: cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; { pc = 0x80AB612u; goto out; }
    pc = 0x80AB604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9316(void)
{
    REGS();
    switch (pc) {
    case 0x80AB610u: goto L_80AB610;
    case 0x80AB612u: goto L_80AB612;
    case 0x80AB62Eu: goto L_80AB62E;
    case 0x80AB636u: goto L_80AB636;
    case 0x80AB63Cu: goto L_80AB63C;
    default: goto bad;
    }
L_80AB610: cyc -= 2; ADDS(r1, r1, 0xC0u);
L_80AB612: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800362Eu;
cyc -= 2; { u32 t = r14 + 3026; r14 = 0x80AB62Fu; pc = t & ~1u; goto out; }
L_80AB62E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003636u;
cyc -= 2; { u32 t = r14 + 3266; r14 = 0x80AB637u; pc = t & ~1u; goto out; }
L_80AB636: cyc -= 2; r0 = 0x12Du;
cyc -= 2; r14 = 0x80A263Cu;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x80AB63Du; pc = t & ~1u; goto out; }
L_80AB63C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB63Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9317(void)
{
    REGS();
    switch (pc) {
    case 0x80AB644u: goto L_80AB644;
    case 0x80AB650u: goto L_80AB650;
    case 0x80AB65Eu: goto L_80AB65E;
    case 0x80AB662u: goto L_80AB662;
    case 0x80AB664u: goto L_80AB664;
    case 0x80AB68Cu: goto L_80AB68C;
    case 0x80AB69Eu: goto L_80AB69E;
    case 0x80AB6A8u: goto L_80AB6A8;
    case 0x80AB6B0u: goto L_80AB6B0;
    case 0x80AB6B6u: goto L_80AB6B6;
    default: goto bad;
    }
L_80AB644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8003650u;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x80AB651u; pc = t & ~1u; goto out; }
L_80AB650: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB662;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A165Eu;
cyc -= 2; { u32 t = r14 + 2922; r14 = 0x80AB65Fu; pc = t & ~1u; goto out; }
L_80AB65E: cyc -= 2; r14 = 0x805D662u;
cyc -= 2; { u32 t = r14 + 2982; r14 = 0x80AB663u; pc = t & ~1u; goto out; }
L_80AB662: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB664: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x68u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w8(r4 + 28, r2);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB696;
cyc -= 2; r14 = 0x800068Cu;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x80AB68Du; pc = t & ~1u; goto out; }
L_80AB68C: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_80AB6A8;
L_80AB696: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804969Eu;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x80AB69Fu; pc = t & ~1u; goto out; }
L_80AB69E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x13Fu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C6A8u;
cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80AB6A9u; pc = t & ~1u; goto out; }
L_80AB6A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80036B0u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x80AB6B1u; pc = t & ~1u; goto out; }
L_80AB6B0: cyc -= 2; r0 = 0x193u;
cyc -= 2; r14 = 0x80A26B6u;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x80AB6B7u; pc = t & ~1u; goto out; }
L_80AB6B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB6B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9318(void)
{
    REGS();
    switch (pc) {
    case 0x80AB6C0u: goto L_80AB6C0;
    case 0x80AB6C8u: goto L_80AB6C8;
    case 0x80AB6D0u: goto L_80AB6D0;
    case 0x80AB6D6u: goto L_80AB6D6;
    case 0x80AB6DCu: goto L_80AB6DC;
    default: goto bad;
    }
L_80AB6C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036C8u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80AB6C9u; pc = t & ~1u; goto out; }
L_80AB6C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB6D0;
cyc -= 2; r14 = 0x805D6D0u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80AB6D1u; pc = t & ~1u; goto out; }
L_80AB6D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6D6u;
cyc -= 2; { u32 t = r14 + 2566; r14 = 0x80AB6D7u; pc = t & ~1u; goto out; }
L_80AB6D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036DCu;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80AB6DDu; pc = t & ~1u; goto out; }
L_80AB6DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9319(void)
{
    REGS();
    switch (pc) {
    case 0x80AB6E0u: goto L_80AB6E0;
    case 0x80AB6EAu: goto L_80AB6EA;
    case 0x80AB6F6u: goto L_80AB6F6;
    default: goto bad;
    }
L_80AB6E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129F84u;
cyc -= 2; r14 = 0x80026EAu;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x80AB6EBu; pc = t & ~1u; goto out; }
L_80AB6EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80006F6u;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x80AB6F7u; pc = t & ~1u; goto out; }
L_80AB6F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB6F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9320(void)
{
    REGS();
    switch (pc) {
    case 0x80AB6FCu: goto L_80AB6FC;
    case 0x80AB712u: goto L_80AB712;
    case 0x80AB71Cu: goto L_80AB71C;
    case 0x80AB722u: goto L_80AB722;
    case 0x80AB73Au: goto L_80AB73A;
    case 0x80AB744u: goto L_80AB744;
    case 0x80AB74Au: goto L_80AB74A;
    case 0x80AB750u: goto L_80AB750;
    case 0x80AB758u: goto L_80AB758;
    default: goto bad;
    }
L_80AB6FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB722;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003712u;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x80AB713u; pc = t & ~1u; goto out; }
L_80AB712: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800371Cu;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x80AB71Du; pc = t & ~1u; goto out; }
L_80AB71C: cyc -= 2; r0 = 0x199u;
cyc -= 2; r14 = 0x80A2722u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x80AB723u; pc = t & ~1u; goto out; }
L_80AB722: cyc -= 2; r2 = ldr16(r4 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80AB734;
cyc -= 2; ADDS(r0, r2, 0x2u);
cyc -= 2; w16(r4 + 54, r0);
L_80AB734: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD73Au;
cyc -= 2; { u32 t = r14 + 3766; r14 = 0x80AB73Bu; pc = t & ~1u; goto out; }
L_80AB73A: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB744;
cyc -= 2; r14 = 0x805D744u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80AB745u; pc = t & ~1u; goto out; }
L_80AB744: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800374Au;
cyc -= 2; { u32 t = r14 + 3010; r14 = 0x80AB74Bu; pc = t & ~1u; goto out; }
L_80AB74A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A6750u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x80AB751u; pc = t & ~1u; goto out; }
L_80AB750: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB758;
cyc -= 2; r14 = 0x805D758u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x80AB759u; pc = t & ~1u; goto out; }
L_80AB758: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9321(void)
{
    REGS();
    switch (pc) {
    case 0x80AB764u: goto L_80AB764;
    case 0x80AB76Au: goto L_80AB76A;
    case 0x80AB76Cu: goto L_80AB76C;
    case 0x80AB776u: goto L_80AB776;
    case 0x80AB782u: goto L_80AB782;
    default: goto bad;
    }
L_80AB764: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D76Au;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x80AB76Bu; pc = t & ~1u; goto out; }
L_80AB76A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB76C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x812A08Cu;
cyc -= 2; r14 = 0x8002776u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x80AB777u; pc = t & ~1u; goto out; }
L_80AB776: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000782u;
cyc -= 2; { u32 t = r14 + 1978; r14 = 0x80AB783u; pc = t & ~1u; goto out; }
L_80AB782: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB784u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9322(void)
{
    REGS();
    switch (pc) {
    case 0x80AB788u: goto L_80AB788;
    case 0x80AB798u: goto L_80AB798;
    default: goto bad;
    }
L_80AB788: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812A0A0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000798u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x80AB799u; pc = t & ~1u; goto out; }
L_80AB798: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB79Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9323(void)
{
    REGS();
    switch (pc) {
    case 0x80AB7A0u: goto L_80AB7A0;
    case 0x80AB7A6u: goto L_80AB7A6;
    case 0x80AB7A8u: goto L_80AB7A8;
    case 0x80AB7B4u: goto L_80AB7B4;
    case 0x80AB7BAu: goto L_80AB7BA;
    case 0x80AB7BEu: goto L_80AB7BE;
    default: goto bad;
    }
L_80AB7A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D7A6u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x80AB7A7u; pc = t & ~1u; goto out; }
L_80AB7A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB7A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x80037B4u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x80AB7B5u; pc = t & ~1u; goto out; }
L_80AB7B4: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AB7ECu; goto out; }
L_80AB7BA: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x80AB804u; goto out; }
L_80AB7BE: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x812A0B4u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x193u;
cyc -= 2; { pc = 0x80AB826u; goto out; }
    pc = 0x80AB7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9324(void)
{
    REGS();
    switch (pc) {
    case 0x80AB7ECu: goto L_80AB7EC;
    case 0x80AB804u: goto L_80AB804;
    case 0x80AB81Eu: goto L_80AB81E;
    case 0x80AB826u: goto L_80AB826;
    case 0x80AB82Au: goto L_80AB82A;
    default: goto bad;
    }
L_80AB7EC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; goto L_80AB814;
L_80AB804: cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; r0 = 0x18u; NZ(r0);
L_80AB814: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E81Eu;
cyc -= 2; { u32 t = r14 + 3214; r14 = 0x80AB81Fu; pc = t & ~1u; goto out; }
L_80AB81E: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x14u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = 0x149u;
L_80AB826: cyc -= 2; r14 = 0x80A282Au;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x80AB82Bu; pc = t & ~1u; goto out; }
L_80AB82A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB82Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9325(void)
{
    REGS();
    switch (pc) {
    case 0x80AB830u: goto L_80AB830;
    case 0x80AB840u: goto L_80AB840;
    case 0x80AB848u: goto L_80AB848;
    case 0x80AB86Eu: goto L_80AB86E;
    case 0x80AB874u: goto L_80AB874;
    case 0x80AB882u: goto L_80AB882;
    case 0x80AB888u: goto L_80AB888;
    case 0x80AB894u: goto L_80AB894;
    case 0x80AB8A2u: goto L_80AB8A2;
    default: goto bad;
    }
L_80AB830: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB840;
cyc -= 2; r14 = 0x805D840u;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80AB841u; pc = t & ~1u; goto out; }
L_80AB840: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E848u;
cyc -= 2; { u32 t = r14 + 3172; r14 = 0x80AB849u; pc = t & ~1u; goto out; }
L_80AB848: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x14u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB86E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB86E;
cyc -= 2; r0 = 0x149u;
cyc -= 2; r14 = 0x80A286Eu;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x80AB86Fu; pc = t & ~1u; goto out; }
L_80AB86E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003874u;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x80AB875u; pc = t & ~1u; goto out; }
L_80AB874: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AB8BAu; goto out; }
L_80AB882: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AB8ACu; goto out; }
L_80AB888: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003894u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x80AB895u; pc = t & ~1u; goto out; }
L_80AB894: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r0, 0x13u);
cyc -= 2; r14 = 0x80A28A2u;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x80AB8A3u; pc = t & ~1u; goto out; }
L_80AB8A2: cyc -= 2; { pc = 0x80AB8B4u; goto out; }
    pc = 0x80AB8A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9326(void)
{
    REGS();
    switch (pc) {
    case 0x80AB8ACu: goto L_80AB8AC;
    case 0x80AB8B4u: goto L_80AB8B4;
    case 0x80AB8BAu: goto L_80AB8BA;
    case 0x80AB8BCu: goto L_80AB8BC;
    case 0x80AB8D8u: goto L_80AB8D8;
    case 0x80AB8E2u: goto L_80AB8E2;
    case 0x80AB8E8u: goto L_80AB8E8;
    case 0x80AB8EEu: goto L_80AB8EE;
    case 0x80AB8F6u: goto L_80AB8F6;
    case 0x80AB914u: goto L_80AB914;
    case 0x80AB91Cu: goto L_80AB91C;
    default: goto bad;
    }
L_80AB8AC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80AB8B4: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x28u);
cyc -= 2; w16(r4 + 54, r0);
L_80AB8BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB8BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr16(r4 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80AB8D2;
cyc -= 2; ADDS(r0, r2, 0x3u);
cyc -= 2; w16(r4 + 54, r0);
L_80AB8D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD8D8u;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80AB8D9u; pc = t & ~1u; goto out; }
L_80AB8D8: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB8E2;
cyc -= 2; r14 = 0x805D8E2u;
cyc -= 2; { u32 t = r14 + 2342; r14 = 0x80AB8E3u; pc = t & ~1u; goto out; }
L_80AB8E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038E8u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x80AB8E9u; pc = t & ~1u; goto out; }
L_80AB8E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A68EEu;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x80AB8EFu; pc = t & ~1u; goto out; }
L_80AB8EE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AB8F6;
cyc -= 2; r14 = 0x805D8F6u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x80AB8F7u; pc = t & ~1u; goto out; }
L_80AB8F6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (fc && !fz) goto L_80AB91C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AB91C;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003914u;
cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80AB915u; pc = t & ~1u; goto out; }
L_80AB914: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800391Cu;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80AB91Du; pc = t & ~1u; goto out; }
L_80AB91C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB91Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9327(void)
{
    REGS();
    switch (pc) {
    case 0x80AB924u: goto L_80AB924;
    case 0x80AB92Cu: goto L_80AB92C;
    case 0x80AB942u: goto L_80AB942;
    case 0x80AB94Cu: goto L_80AB94C;
    case 0x80AB962u: goto L_80AB962;
    case 0x80AB96Eu: goto L_80AB96E;
    default: goto bad;
    }
L_80AB924: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800392Cu;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x80AB92Du; pc = t & ~1u; goto out; }
L_80AB92C: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFF8000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AB9B4u; goto out; }
L_80AB942: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x800094Cu;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80AB94Du; pc = t & ~1u; goto out; }
L_80AB94C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r0 = 0x812A0BAu;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003962u;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80AB963u; pc = t & ~1u; goto out; }
L_80AB962: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x80AB98Cu; goto out; }
L_80AB96E: cyc -= 2; r0 = 0x812A0C2u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r4 + 11, r6);
cyc -= 2; { pc = 0x80AB9AEu; goto out; }
    pc = 0x80AB97Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9328(void)
{
    REGS();
    switch (pc) {
    case 0x80AB98Cu: goto L_80AB98C;
    case 0x80AB990u: goto L_80AB990;
    default: goto bad;
    }
L_80AB98C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80AB9A0u; goto out; }
L_80AB990: cyc -= 2; r0 = 0x812A0C2u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80AB9ACu; goto out; }
    pc = 0x80AB99Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9329(void)
{
    REGS();
    switch (pc) {
    case 0x80AB9A0u: goto L_80AB9A0;
    case 0x80AB9ACu: goto L_80AB9AC;
    case 0x80AB9AEu: goto L_80AB9AE;
    case 0x80AB9B4u: goto L_80AB9B4;
    default: goto bad;
    }
L_80AB9A0: cyc -= 2; r0 = 0x812A0C2u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AB9AC: cyc -= 2; w8(r4 + 11, r0);
L_80AB9AE: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
L_80AB9B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB9B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9330(void)
{
    REGS();
    switch (pc) {
    case 0x80AB9BCu: goto L_80AB9BC;
    case 0x80AB9C4u: goto L_80AB9C4;
    case 0x80AB9DCu: goto L_80AB9DC;
    case 0x80AB9F8u: goto L_80AB9F8;
    case 0x80ABA08u: goto L_80ABA08;
    default: goto bad;
    }
L_80AB9BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80039C4u;
cyc -= 2; { u32 t = r14 + 2376; r14 = 0x80AB9C5u; pc = t & ~1u; goto out; }
L_80AB9C4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABA2C;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x80A69DCu;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x80AB9DDu; pc = t & ~1u; goto out; }
L_80AB9DC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AB9F8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E9F8u;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x80AB9F9u; pc = t & ~1u; goto out; }
L_80AB9F8: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABA08;
cyc -= 2; r14 = 0x805DA08u;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x80ABA09u; pc = t & ~1u; goto out; }
L_80ABA08: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80ABA18;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; goto L_80ABA26;
L_80ABA18: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80ABA22;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; goto L_80ABA26;
L_80ABA22: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
L_80ABA26: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_80ABA2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABA2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9331(void)
{
    REGS();
    switch (pc) {
    case 0x80ABA30u: goto L_80ABA30;
    case 0x80ABA40u: goto L_80ABA40;
    case 0x80ABA50u: goto L_80ABA50;
    case 0x80ABA56u: goto L_80ABA56;
    default: goto bad;
    }
L_80ABA30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABA40;
cyc -= 2; r14 = 0x805DA40u;
cyc -= 2; { u32 t = r14 + 1992; r14 = 0x80ABA41u; pc = t & ~1u; goto out; }
L_80ABA40: cyc -= 2; r1 = 0x812A0CCu;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000A50u;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x80ABA51u; pc = t & ~1u; goto out; }
L_80ABA50: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ABA7Cu; goto out; }
L_80ABA56: cyc -= 2; r0 = rd8(r4 + 27);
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
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x80ABAE0u; goto out; }
    pc = 0x80ABA78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9332(void)
{
    REGS();
    switch (pc) {
    case 0x80ABA7Cu: goto L_80ABA7C;
    case 0x80ABAE0u: goto L_80ABAE0;
    default: goto bad;
    }
L_80ABA7C: cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x2u);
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
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80ABAD8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABAD8;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_80ABADE;
L_80ABAD8: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_80ABADE: cyc -= 2; w8(r4 + 16, r0);
L_80ABAE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABAE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9333(void)
{
    REGS();
    switch (pc) {
    case 0x80ABAE4u: goto L_80ABAE4;
    case 0x80ABAF4u: goto L_80ABAF4;
    default: goto bad;
    }
L_80ABAE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812A0E0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AF4u;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x80ABAF5u; pc = t & ~1u; goto out; }
L_80ABAF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABAF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9334(void)
{
    REGS();
    switch (pc) {
    case 0x80ABAFCu: goto L_80ABAFC;
    case 0x80ABB04u: goto L_80ABB04;
    case 0x80ABB20u: goto L_80ABB20;
    case 0x80ABB3Cu: goto L_80ABB3C;
    default: goto bad;
    }
L_80ABAFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80ABB04u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x80ABB05u; pc = t & ~1u; goto out; }
L_80ABB04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80ABB3C;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r14 = 0x8000B20u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x80ABB21u; pc = t & ~1u; goto out; }
L_80ABB20: cyc -= 2; r1 = 0x812A0ECu;
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80ABB3Cu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80ABB3Du; pc = t & ~1u; goto out; }
L_80ABB3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABB3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9335(void)
{
    REGS();
    switch (pc) {
    case 0x80ABB44u: goto L_80ABB44;
    case 0x80ABB80u: goto L_80ABB80;
    case 0x80ABB8Cu: goto L_80ABB8C;
    default: goto bad;
    }
L_80ABB44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x812A0F0u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r10 = r0;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r9 = r1;
cyc -= 2; r1 = r9;
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Cu);
cyc -= 2; r4 = ldr16(r6 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; r7 = ldr16(r2 + 0);
cyc -= 2; r12 = r7;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r2 + r7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x80ABBC0u; goto out; }
L_80ABB80: cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; r7 = 0xFFu; NZ(r7);
cyc -= 2; r8_ = r7;
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x7Fu);
cyc -= 2; if (fc && !fz) { pc = 0x80ABBA4u; goto out; }
L_80ABB8C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r2 = r10;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; r7 = r9;
cyc -= 2; r0 ^= r7; NZ(r0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { pc = 0x80ABBDEu; goto out; }
    pc = 0x80ABBA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9336(void)
{
    REGS();
    switch (pc) {
    case 0x80ABBA4u: goto L_80ABBA4;
    case 0x80ABBC0u: goto L_80ABBC0;
    case 0x80ABBDEu: goto L_80ABBDE;
    case 0x80ABBECu: goto L_80ABBEC;
    case 0x80ABC26u: goto L_80ABC26;
    case 0x80ABC2Cu: goto L_80ABC2C;
    case 0x80ABC32u: goto L_80ABC32;
    default: goto bad;
    }
L_80ABBA4: cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r0, r4, r2);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; r7 = r8_;
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) goto L_80ABC16;
cyc -= 2; r1 = r10;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; r2 = r9;
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; goto L_80ABC0A;
L_80ABBC0: cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; r7 = 0xFFu; NZ(r7);
cyc -= 2; r8_ = r7;
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) goto L_80ABBEE;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r2 = r10;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; r7 = r9;
cyc -= 2; r0 ^= r7; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
L_80ABBDE: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80ABBECu;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x80ABBEDu; pc = t & ~1u; goto out; }
L_80ABBEC: cyc -= 2; goto L_80ABC16;
L_80ABBEE: cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r0, r4, r2);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; r7 = r8_;
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x7Eu);
cyc -= 2; if (fc && !fz) goto L_80ABC16;
cyc -= 2; r1 = r10;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; r2 = r9;
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; SUBS(r0, r0, r3);
L_80ABC0A: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r6 + 0, r0);
L_80ABC16: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80ABC26u;
cyc -= 2; { u32 t = r14 + 646; r14 = 0x80ABC27u; pc = t & ~1u; goto out; }
L_80ABC26: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80ABC2Cu;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x80ABC2Du; pc = t & ~1u; goto out; }
L_80ABC2C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80ABC32u;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x80ABC33u; pc = t & ~1u; goto out; }
L_80ABC32: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABC3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9337(void)
{
    REGS();
    switch (pc) {
    case 0x80ABC3Cu: goto L_80ABC3C;
    case 0x80ABC78u: goto L_80ABC78;
    case 0x80ABCBAu: goto L_80ABCBA;
    case 0x80ABCC0u: goto L_80ABCC0;
    case 0x80ABCC6u: goto L_80ABCC6;
    default: goto bad;
    }
L_80ABC3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80ABC7A;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABC5E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80ABCC6;
L_80ABC5E: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABCC6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1C78u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x80ABC79u; pc = t & ~1u; goto out; }
L_80ABC78: cyc -= 2; goto L_80ABCC6;
L_80ABC7A: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABC92;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80ABC92: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80ABCAA;
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; goto L_80ABCAC;
L_80ABCAA: cyc -= 2; r3 = 0xFFFFFD00u;
L_80ABCAC: cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ABCBAu;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x80ABCBBu; pc = t & ~1u; goto out; }
L_80ABCBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ABCC0u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x80ABCC1u; pc = t & ~1u; goto out; }
L_80ABCC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ABCC6u;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x80ABCC7u; pc = t & ~1u; goto out; }
L_80ABCC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABCC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9338(void)
{
    REGS();
    switch (pc) {
    case 0x80ABCCCu: goto L_80ABCCC;
    default: goto bad;
    }
L_80ABCCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABD12;
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x812A0F2u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80ABD12;
cyc -= 2; r0 = 0x80FC99Cu;
cyc -= 2; w32(r4 + 72, r0);
L_80ABD12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABD14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9339(void)
{
    REGS();
    switch (pc) {
    case 0x80ABD1Cu: goto L_80ABD1C;
    case 0x80ABD2Cu: goto L_80ABD2C;
    case 0x80ABD32u: goto L_80ABD32;
    case 0x80ABD44u: goto L_80ABD44;
    default: goto bad;
    }
L_80ABD1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABD2C;
cyc -= 2; r14 = 0x805DD2Cu;
cyc -= 2; { u32 t = r14 + 1244; r14 = 0x80ABD2Du; pc = t & ~1u; goto out; }
L_80ABD2C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ABD62u; goto out; }
L_80ABD32: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ABD4Cu; goto out; }
L_80ABD44: cyc -= 2; r0 = 0x80FC6ACu;
cyc -= 2; { pc = 0x80ABD4Eu; goto out; }
    pc = 0x80ABD48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9340(void)
{
    REGS();
    switch (pc) {
    case 0x80ABD4Cu: goto L_80ABD4C;
    case 0x80ABD4Eu: goto L_80ABD4E;
    case 0x80ABD62u: goto L_80ABD62;
    default: goto bad;
    }
L_80ABD4C: cyc -= 2; r0 = 0x80FC98Cu;
L_80ABD4E: cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80ABD62: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABD98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9341(void)
{
    REGS();
    switch (pc) {
    case 0x80ABDA0u: goto L_80ABDA0;
    case 0x80ABDB0u: goto L_80ABDB0;
    case 0x80ABDB8u: goto L_80ABDB8;
    case 0x80ABDC6u: goto L_80ABDC6;
    case 0x80ABDE4u: goto L_80ABDE4;
    case 0x80ABE06u: goto L_80ABE06;
    default: goto bad;
    }
L_80ABDA0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ABE24u; goto out; }
L_80ABDB0: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (fc && !fz) { pc = 0x80ABE2Cu; goto out; }
L_80ABDB8: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A6DC6u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x80ABDC7u; pc = t & ~1u; goto out; }
L_80ABDC6: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r6 + 10, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r6 + 80, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r5 + 84, r6);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A6DE4u;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x80ABDE5u; pc = t & ~1u; goto out; }
L_80ABDE4: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r7 + 10, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 11, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r7 + 80, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w32(r6 + 84, r7);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A6E06u;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x80ABE07u; pc = t & ~1u; goto out; }
L_80ABE06: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; w8(r0 + 10, r1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 11, r1);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; w32(r0 + 80, r1);
cyc -= 2; w32(r0 + 84, r4);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; w32(r7 + 84, r0);
cyc -= 2; { pc = 0x80ABE84u; goto out; }
    pc = 0x80ABE1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9342(void)
{
    REGS();
    switch (pc) {
    case 0x80ABE24u: goto L_80ABE24;
    case 0x80ABE2Cu: goto L_80ABE2C;
    default: goto bad;
    }
L_80ABE24: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x44u);
cyc -= 2; if (!fc || fz) { pc = 0x80ABE34u; goto out; }
L_80ABE2C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80ABEA4u; goto out; }
    pc = 0x80ABE30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9343(void)
{
    REGS();
    switch (pc) {
    case 0x80ABE34u: goto L_80ABE34;
    case 0x80ABE46u: goto L_80ABE46;
    case 0x80ABE68u: goto L_80ABE68;
    case 0x80ABE84u: goto L_80ABE84;
    case 0x80ABE8Au: goto L_80ABE8A;
    case 0x80ABEA4u: goto L_80ABEA4;
    default: goto bad;
    }
L_80ABE34: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A6E46u;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x80ABE47u; pc = t & ~1u; goto out; }
L_80ABE46: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r6 + 10, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r6 + 80, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w32(r5 + 84, r6);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A6E68u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x80ABE69u; pc = t & ~1u; goto out; }
L_80ABE68: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r7 + 10, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 11, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r7 + 80, r0);
cyc -= 2; r0 = r9;
cyc -= 2; w32(r7 + 84, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r6 + 84, r7);
L_80ABE84: cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A6E8Au;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x80ABE8Bu; pc = t & ~1u; goto out; }
L_80ABE8A: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r6 + 10, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r6 + 80, r0);
cyc -= 2; w32(r6 + 84, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ABEA4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABEACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9344(void)
{
    REGS();
    switch (pc) {
    case 0x80ABEACu: goto L_80ABEAC;
    case 0x80ABECCu: goto L_80ABECC;
    case 0x80ABED0u: goto L_80ABED0;
    case 0x80ABED4u: goto L_80ABED4;
    case 0x80ABED8u: goto L_80ABED8;
    case 0x80ABEDCu: goto L_80ABEDC;
    default: goto bad;
    }
L_80ABEAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r1 = 0x812A0F8u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { pc = 0x80ABEF6u; goto out; }
L_80ABECC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80ABEEAu; goto out; }
L_80ABED0: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) { pc = 0x80ABEE4u; goto out; }
L_80ABED4: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80ABEEEu; goto out; }
L_80ABED8: cyc -= 2; CMP(r2, 0x19u);
cyc -= 2; if (fc && !fz) { pc = 0x80ABF18u; goto out; }
L_80ABEDC: cyc -= 2; { pc = 0x80ABEF6u; goto out; }
    pc = 0x80ABEDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9345(void)
{
    REGS();
    switch (pc) {
    case 0x80ABEE4u: goto L_80ABEE4;
    case 0x80ABEEAu: goto L_80ABEEA;
    case 0x80ABEEEu: goto L_80ABEEE;
    case 0x80ABEF6u: goto L_80ABEF6;
    case 0x80ABF10u: goto L_80ABF10;
    case 0x80ABF18u: goto L_80ABF18;
    default: goto bad;
    }
L_80ABEE4: cyc -= 2; CMP(r2, 0x6u);
cyc -= 2; if (!fc || fz) goto L_80ABF18;
cyc -= 2; goto L_80ABEF6;
L_80ABEEA: cyc -= 2; SUBS(r0, r2, 0x5u);
cyc -= 2; goto L_80ABEF2;
L_80ABEEE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xFu);
L_80ABEF2: cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) goto L_80ABF18;
L_80ABEF6: cyc -= 2; ADDS(r0, r3, 0x3u);
cyc -= 2; CMP(r2, 0x1Au);
cyc -= 2; if (fc && !fz) goto L_80ABF0A;
cyc -= 2; ADDS(r0, r3, 0x2u);
cyc -= 2; CMP(r2, 0x10u);
cyc -= 2; if (fc && !fz) goto L_80ABF0A;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; CMP(r2, 0x5u);
cyc -= 2; if (!fc || fz) goto L_80ABF0A;
cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ABF0A: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x8000F10u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x80ABF11u; pc = t & ~1u; goto out; }
L_80ABF10: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 30, r0);
L_80ABF18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABF1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9346(void)
{
    REGS();
    switch (pc) {
    case 0x80ABF1Cu: goto L_80ABF1C;
    default: goto bad;
    }
L_80ABF1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r4 = ldr32(r6 + 84);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r3 = rd8(r6 + 21);
cyc -= 2; SUBS(r2, r0, r3);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80ABF46;
cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (fz || fn != fv) goto L_80ABF40;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; goto L_80ABF44;
L_80ABF40: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
L_80ABF44: cyc -= 2; w8(r4 + 21, r0);
L_80ABF46: cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ABF58;
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; goto L_80ABF7A;
L_80ABF58: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r3 = rd8(r4 + 21);
cyc -= 2; SUBS(r2, r0, r3);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80ABF7C;
cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (fz || fn != fv) goto L_80ABF76;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; goto L_80ABF7A;
L_80ABF76: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
L_80ABF7A: cyc -= 2; w8(r5 + 21, r0);
L_80ABF7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABF7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9347(void)
{
    REGS();
    switch (pc) {
    case 0x80ABF80u: goto L_80ABF80;
    case 0x80ABF9Eu: goto L_80ABF9E;
    case 0x80ABFD4u: goto L_80ABFD4;
    case 0x80AC004u: goto L_80AC004;
    case 0x80AC022u: goto L_80AC022;
    case 0x80AC032u: goto L_80AC032;
    default: goto bad;
    }
L_80ABF80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r8_ = r0;
cyc -= 2; r7 = ldr32(r0 + 84);
cyc -= 2; r5 = ldr32(r7 + 84);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80ABFA0;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EF9Eu;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x80ABF9Fu; pc = t & ~1u; goto out; }
L_80ABF9E: cyc -= 2; goto L_80ABFA2;
L_80ABFA0: cyc -= 2; r5 = ldr32(r4 + 80);
L_80ABFA2: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; r9 = r3;
cyc -= 2; r1 = rd8(r7 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r2; NZ(r6); cyc -= 3;
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r1 = r1 + r9;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; SUBS(r3, 0u, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806EFD4u;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80ABFD5u; pc = t & ~1u; goto out; }
L_80ABFD4: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r2; NZ(r6); cyc -= 3;
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r1 = r1 + r9;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; SUBS(r3, 0u, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806F004u;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x80AC005u; pc = t & ~1u; goto out; }
L_80AC004: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 *= r2; NZ(r6); cyc -= 3;
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r1 = r1 + r9;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AC022: cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; SUBS(r3, 0u, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806F032u;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x80AC033u; pc = t & ~1u; goto out; }
L_80AC032: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC03Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9348(void)
{
    REGS();
    switch (pc) {
    case 0x80AC040u: goto L_80AC040;
    default: goto bad;
    }
L_80AC040: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x72u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC060;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; w8(r1 + 15, r0);
L_80AC060: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9349(void)
{
    REGS();
    switch (pc) {
    case 0x80AC064u: goto L_80AC064;
    case 0x80AC06Eu: goto L_80AC06E;
    case 0x80AC07Au: goto L_80AC07A;
    default: goto bad;
    }
L_80AC064: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x812A110u;
cyc -= 2; r14 = 0x800206Eu;
cyc -= 2; { u32 t = r14 + 2006; r14 = 0x80AC06Fu; pc = t & ~1u; goto out; }
L_80AC06E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800007Au;
cyc -= 2; { u32 t = r14 + 3778; r14 = 0x80AC07Bu; pc = t & ~1u; goto out; }
L_80AC07A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC07Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9350(void)
{
    REGS();
    switch (pc) {
    case 0x80AC080u: goto L_80AC080;
    case 0x80AC090u: goto L_80AC090;
    default: goto bad;
    }
L_80AC080: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812A124u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000090u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x80AC091u; pc = t & ~1u; goto out; }
L_80AC090: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC092u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9351(void)
{
    REGS();
    switch (pc) {
    case 0x80AC098u: goto L_80AC098;
    case 0x80AC0B8u: goto L_80AC0B8;
    case 0x80AC0DCu: goto L_80AC0DC;
    case 0x80AC0E2u: goto L_80AC0E2;
    default: goto bad;
    }
L_80AC098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_80AC0BA;
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz || fn != fv) goto L_80AC0B4;
cyc -= 2; CMP(r1, 0x1Fu);
cyc -= 2; if (!fz && fn == fv) goto L_80AC0BA;
cyc -= 2; CMP(r1, 0x1Eu);
cyc -= 2; if (fn != fv) goto L_80AC0BA;
L_80AC0B4: cyc -= 2; r14 = 0x805E0B8u;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x80AC0B9u; pc = t & ~1u; goto out; }
L_80AC0B8: cyc -= 2; goto L_80AC0DC;
L_80AC0BA: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80AC0DC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80040DCu;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x80AC0DDu; pc = t & ~1u; goto out; }
L_80AC0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AB0E2u;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x80AC0E3u; pc = t & ~1u; goto out; }
L_80AC0E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC0E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9352(void)
{
    REGS();
    switch (pc) {
    case 0x80AC0E4u: goto L_80AC0E4;
    case 0x80AC0FEu: goto L_80AC0FE;
    case 0x80AC106u: goto L_80AC106;
    case 0x80AC10Cu: goto L_80AC10C;
    default: goto bad;
    }
L_80AC0E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80160FEu;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x80AC0FFu; pc = t & ~1u; goto out; }
L_80AC0FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004106u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x80AC107u; pc = t & ~1u; goto out; }
L_80AC106: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC10Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x80AC10Du; pc = t & ~1u; goto out; }
L_80AC10C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC10Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9353(void)
{
    REGS();
    switch (pc) {
    case 0x80AC110u: goto L_80AC110;
    case 0x80AC120u: goto L_80AC120;
    case 0x80AC14Cu: goto L_80AC14C;
    case 0x80AC152u: goto L_80AC152;
    case 0x80AC172u: goto L_80AC172;
    case 0x80AC17Cu: goto L_80AC17C;
    default: goto bad;
    }
L_80AC110: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AC120;
cyc -= 2; r14 = 0x805E120u;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x80AC121u; pc = t & ~1u; goto out; }
L_80AC120: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r3 = rd8(r0 + 20);
cyc -= 2; r4 = 0x80C8888u;
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 21) & 1; r2 = v << 11; NZ(r2); }
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; { u32 v = r3; fc = (v >> 21) & 1; r3 = v << 11; NZ(r3); }
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F14Cu;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x80AC14Du; pc = t & ~1u; goto out; }
L_80AC14C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004152u;
cyc -= 2; { u32 t = r14 + 442; r14 = 0x80AC153u; pc = t & ~1u; goto out; }
L_80AC152: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AC17C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004172u;
cyc -= 2; { u32 t = r14 + 1258; r14 = 0x80AC173u; pc = t & ~1u; goto out; }
L_80AC172: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A217Cu;
cyc -= 2; { u32 t = r14 + 2308; r14 = 0x80AC17Du; pc = t & ~1u; goto out; }
L_80AC17C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC17Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9354(void)
{
    REGS();
    switch (pc) {
    case 0x80AC188u: goto L_80AC188;
    case 0x80AC190u: goto L_80AC190;
    case 0x80AC196u: goto L_80AC196;
    case 0x80AC19Cu: goto L_80AC19C;
    case 0x80AC1A4u: goto L_80AC1A4;
    case 0x80AC1CCu: goto L_80AC1CC;
    default: goto bad;
    }
L_80AC188: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE190u;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x80AC191u; pc = t & ~1u; goto out; }
L_80AC190: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004196u;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x80AC197u; pc = t & ~1u; goto out; }
L_80AC196: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A719Cu;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x80AC19Du; pc = t & ~1u; goto out; }
L_80AC19C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC1A4;
cyc -= 2; r14 = 0x805E1A4u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x80AC1A5u; pc = t & ~1u; goto out; }
L_80AC1A4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AC1CC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80041CCu;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x80AC1CDu; pc = t & ~1u; goto out; }
L_80AC1CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC1CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9355(void)
{
    REGS();
    switch (pc) {
    case 0x80AC1D0u: goto L_80AC1D0;
    case 0x80AC1D8u: goto L_80AC1D8;
    case 0x80AC1DEu: goto L_80AC1DE;
    case 0x80AC1EEu: goto L_80AC1EE;
    case 0x80AC1F0u: goto L_80AC1F0;
    case 0x80AC1FAu: goto L_80AC1FA;
    case 0x80AC206u: goto L_80AC206;
    default: goto bad;
    }
L_80AC1D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE1D8u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x80AC1D9u; pc = t & ~1u; goto out; }
L_80AC1D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041DEu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x80AC1DFu; pc = t & ~1u; goto out; }
L_80AC1DE: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC1EE;
cyc -= 2; r14 = 0x805E1EEu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x80AC1EFu; pc = t & ~1u; goto out; }
L_80AC1EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AC1F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x812A194u;
cyc -= 2; r14 = 0x80021FAu;
cyc -= 2; { u32 t = r14 + 1610; r14 = 0x80AC1FBu; pc = t & ~1u; goto out; }
L_80AC1FA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000206u;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80AC207u; pc = t & ~1u; goto out; }
L_80AC206: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC208u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9356(void)
{
    REGS();
    switch (pc) {
    case 0x80AC20Cu: goto L_80AC20C;
    case 0x80AC21Cu: goto L_80AC21C;
    default: goto bad;
    }
L_80AC20C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812A1ACu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800021Cu;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80AC21Du; pc = t & ~1u; goto out; }
L_80AC21C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC21Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9357(void)
{
    REGS();
    switch (pc) {
    case 0x80AC224u: goto L_80AC224;
    case 0x80AC264u: goto L_80AC264;
    case 0x80AC27Au: goto L_80AC27A;
    case 0x80AC280u: goto L_80AC280;
    default: goto bad;
    }
L_80AC224: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0xCu);
cyc -= 2; if (!fz && fn == fv) goto L_80AC23E;
cyc -= 2; CMP(r1, 0xAu);
cyc -= 2; if (fn == fv) goto L_80AC242;
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (fz) goto L_80AC242;
cyc -= 2; goto L_80AC27C;
L_80AC23E: cyc -= 2; CMP(r1, 0x1Au);
cyc -= 2; if (!fz) goto L_80AC27C;
L_80AC242: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = ldr16(r4 + 36);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC264u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x80AC265u; pc = t & ~1u; goto out; }
L_80AC264: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC26C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80AC272;
L_80AC26C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
L_80AC272: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; r14 = 0x80A227Au;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x80AC27Bu; pc = t & ~1u; goto out; }
L_80AC27A: cyc -= 2; goto L_80AC280;
L_80AC27C: cyc -= 2; r14 = 0x805D280u;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x80AC281u; pc = t & ~1u; goto out; }
L_80AC280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9358(void)
{
    REGS();
    switch (pc) {
    case 0x80AC284u: goto L_80AC284;
    case 0x80AC29Cu: goto L_80AC29C;
    case 0x80AC2A2u: goto L_80AC2A2;
    default: goto bad;
    }
L_80AC284: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = 0xFFFCu;
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; w32(r0 + 84, r2);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x800429Cu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x80AC29Du; pc = t & ~1u; goto out; }
L_80AC29C: cyc -= 2; r0 = 0x199u;
cyc -= 2; r14 = 0x80A22A2u;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x80AC2A3u; pc = t & ~1u; goto out; }
L_80AC2A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC2A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9359(void)
{
    REGS();
    switch (pc) {
    case 0x80AC2ACu: goto L_80AC2AC;
    case 0x80AC2B4u: goto L_80AC2B4;
    case 0x80AC2BAu: goto L_80AC2BA;
    case 0x80AC2C0u: goto L_80AC2C0;
    case 0x80AC2C8u: goto L_80AC2C8;
    default: goto bad;
    }
L_80AC2AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE2B4u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x80AC2B5u; pc = t & ~1u; goto out; }
L_80AC2B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042BAu;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x80AC2BBu; pc = t & ~1u; goto out; }
L_80AC2BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A72C0u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x80AC2C1u; pc = t & ~1u; goto out; }
L_80AC2C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC2C8;
cyc -= 2; r14 = 0x805D2C8u;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x80AC2C9u; pc = t & ~1u; goto out; }
L_80AC2C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9360(void)
{
    REGS();
    switch (pc) {
    case 0x80AC2CCu: goto L_80AC2CC;
    case 0x80AC2D4u: goto L_80AC2D4;
    case 0x80AC2DEu: goto L_80AC2DE;
    case 0x80AC2E4u: goto L_80AC2E4;
    case 0x80AC2EAu: goto L_80AC2EA;
    case 0x80AC2F0u: goto L_80AC2F0;
    case 0x80AC2F8u: goto L_80AC2F8;
    default: goto bad;
    }
L_80AC2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE2D4u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x80AC2D5u; pc = t & ~1u; goto out; }
L_80AC2D4: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC2DE;
cyc -= 2; r14 = 0x805D2DEu;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x80AC2DFu; pc = t & ~1u; goto out; }
L_80AC2DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042E4u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x80AC2E5u; pc = t & ~1u; goto out; }
L_80AC2E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC2EAu;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x80AC2EBu; pc = t & ~1u; goto out; }
L_80AC2EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A72F0u;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x80AC2F1u; pc = t & ~1u; goto out; }
L_80AC2F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC2F8;
cyc -= 2; r14 = 0x805D2F8u;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x80AC2F9u; pc = t & ~1u; goto out; }
L_80AC2F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC2FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9361(void)
{
    REGS();
    switch (pc) {
    case 0x80AC2FCu: goto L_80AC2FC;
    case 0x80AC30Cu: goto L_80AC30C;
    case 0x80AC328u: goto L_80AC328;
    default: goto bad;
    }
L_80AC2FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 80);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r3 = ldr32(r2 + 84);
cyc -= 2; r0 = ldr32(r1 + 100);
cyc -= 2; r0 = ldr32(r0 + 28);
cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC30C: cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80AC316;
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_80AC342;
L_80AC316: cyc -= 2; r1 = ldr32(r1 + 100);
cyc -= 2; r0 = ldr32(r1 + 32);
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80AC326;
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_80AC342;
L_80AC326: cyc -= 2; r0 = ldr32(r1 + 36);
L_80AC328: cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80AC334;
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_80AC342;
L_80AC334: cyc -= 2; r0 = ldr32(r1 + 40);
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80AC346;
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80AC346;
L_80AC342: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80AC348;
L_80AC346: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AC348: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC34Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9362(void)
{
    REGS();
    switch (pc) {
    case 0x80AC34Cu: goto L_80AC34C;
    case 0x80AC378u: goto L_80AC378;
    case 0x80AC37Eu: goto L_80AC37E;
    case 0x80AC382u: goto L_80AC382;
    default: goto bad;
    }
L_80AC34C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr32(r2 + 80);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80AC382;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_80AC382;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1378u;
cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80AC379u; pc = t & ~1u; goto out; }
L_80AC378: cyc -= 2; r0 = 0x119u;
cyc -= 2; r14 = 0x800437Eu;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x80AC37Fu; pc = t & ~1u; goto out; }
L_80AC37E: cyc -= 2; r14 = 0x805D382u;
cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80AC383u; pc = t & ~1u; goto out; }
L_80AC382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9363(void)
{
    REGS();
    switch (pc) {
    case 0x80AC388u: goto L_80AC388;
    case 0x80AC39Cu: goto L_80AC39C;
    case 0x80AC3ACu: goto L_80AC3AC;
    default: goto bad;
    }
L_80AC388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80AC39C;
cyc -= 2; r14 = 0x805D39Cu;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80AC39Du; pc = t & ~1u; goto out; }
L_80AC39C: cyc -= 2; r1 = 0x812A1B8u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80003ACu;
cyc -= 2; { u32 t = r14 + 2960; r14 = 0x80AC3ADu; pc = t & ~1u; goto out; }
L_80AC3AC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9364(void)
{
    REGS();
    switch (pc) {
    case 0x80AC3C0u: goto L_80AC3C0;
    case 0x80AC406u: goto L_80AC406;
    case 0x80AC40Cu: goto L_80AC40C;
    default: goto bad;
    }
L_80AC3C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x812A210u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC406u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x80AC407u; pc = t & ~1u; goto out; }
L_80AC406: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801740Cu;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x80AC40Du; pc = t & ~1u; goto out; }
L_80AC40C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC40Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9365(void)
{
    REGS();
    switch (pc) {
    case 0x80AC418u: goto L_80AC418;
    case 0x80AC420u: goto L_80AC420;
    case 0x80AC42Au: goto L_80AC42A;
    case 0x80AC430u: goto L_80AC430;
    default: goto bad;
    }
L_80AC418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AC420u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x80AC421u; pc = t & ~1u; goto out; }
L_80AC420: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AC430;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC42Au;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x80AC42Bu; pc = t & ~1u; goto out; }
L_80AC42A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC430u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x80AC431u; pc = t & ~1u; goto out; }
L_80AC430: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC432u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9366(void)
{
    REGS();
    switch (pc) {
    case 0x80AC434u: goto L_80AC434;
    case 0x80AC474u: goto L_80AC474;
    case 0x80AC484u: goto L_80AC484;
    case 0x80AC4D2u: goto L_80AC4D2;
    case 0x80AC4D6u: goto L_80AC4D6;
    default: goto bad;
    }
L_80AC434: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC4B4;
cyc -= 2; r0 = 0x812A1E4u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r7 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r7, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AC460;
cyc -= 2; w32(r4 + 116, r0);
L_80AC460: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r7, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x8008474u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x80AC475u; pc = t & ~1u; goto out; }
L_80AC474: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80AC4AE;
cyc -= 2; r1 = rd8(r5 + 5);
cyc -= 2; r2 = rd8(r5 + 2);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x80A1484u;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x80AC485u; pc = t & ~1u; goto out; }
L_80AC484: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80AC4AE;
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r7, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 50, r0);
L_80AC4AE: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w32(r4 + 116, r0);
L_80AC4B4: cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80AC4C4;
cyc -= 2; r0 = ldr32(r4 + 112);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_80AC4C4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 112, r0);
L_80AC4C4: cyc -= 2; r0 = ldr32(r4 + 112);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x80AC56Au; goto out; }
L_80AC4D2: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AC4E4u; goto out; }
L_80AC4D6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x80AC4EEu; goto out; }
    pc = 0x80AC4DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9367(void)
{
    REGS();
    switch (pc) {
    case 0x80AC4E4u: goto L_80AC4E4;
    case 0x80AC4EEu: goto L_80AC4EE;
    case 0x80AC4FAu: goto L_80AC4FA;
    case 0x80AC500u: goto L_80AC500;
    case 0x80AC504u: goto L_80AC504;
    case 0x80AC526u: goto L_80AC526;
    case 0x80AC52Au: goto L_80AC52A;
    case 0x80AC52Eu: goto L_80AC52E;
    default: goto bad;
    }
L_80AC4E4: cyc -= 2; r0 = 0x812A1F4u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
L_80AC4EE: cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A14FAu;
cyc -= 2; { u32 t = r14 + 3202; r14 = 0x80AC4FBu; pc = t & ~1u; goto out; }
L_80AC4FA: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AC56Au; goto out; }
L_80AC500: cyc -= 2; r14 = 0x8000504u;
cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80AC505u; pc = t & ~1u; goto out; }
L_80AC504: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r3 = ldr32(r4 + 72);
cyc -= 2; r1 = rd8(r3 + 6);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fn == fv) goto L_80AC514;
cyc -= 2; ADDS(r2, r1, 0x0u);
L_80AC514: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC51E;
cyc -= 2; SUBS(r2, 0u, r2);
L_80AC51E: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80AC558u; goto out; }
L_80AC526: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80AC534u; goto out; }
L_80AC52A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AC53Eu; goto out; }
L_80AC52E: cyc -= 2; { pc = 0x80AC56Au; goto out; }
    pc = 0x80AC530u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9368(void)
{
    REGS();
    switch (pc) {
    case 0x80AC534u: goto L_80AC534;
    case 0x80AC53Eu: goto L_80AC53E;
    case 0x80AC558u: goto L_80AC558;
    case 0x80AC56Au: goto L_80AC56A;
    default: goto bad;
    }
L_80AC534: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80AC548;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80AC55E;
cyc -= 2; goto L_80AC56A;
L_80AC53E: cyc -= 2; r0 = rd8(r3 + 7);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r6 + 50, r1);
cyc -= 2; goto L_80AC550;
L_80AC548: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r3 = rd8(r3 + 7);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r6 + 50, r0);
L_80AC550: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; goto L_80AC56A;
L_80AC558: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; goto L_80AC562;
L_80AC55E: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, r1);
L_80AC562: cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r6 + 50, r0);
L_80AC56A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC56Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9369(void)
{
    REGS();
    switch (pc) {
    case 0x80AC56Cu: goto L_80AC56C;
    case 0x80AC576u: goto L_80AC576;
    default: goto bad;
    }
L_80AC56C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AC5A4u; goto out; }
L_80AC576: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x812661Cu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r2 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { pc = 0x80AC670u; goto out; }
    pc = 0x80AC59Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9370(void)
{
    REGS();
    switch (pc) {
    case 0x80AC5A4u: goto L_80AC5A4;
    case 0x80AC5AEu: goto L_80AC5AE;
    case 0x80AC5C0u: goto L_80AC5C0;
    default: goto bad;
    }
L_80AC5A4: cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AC604u; goto out; }
L_80AC5AE: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AC5DCu; goto out; }
L_80AC5C0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r7 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r6 = ldrsh(r4 + r0);
cyc -= 2; r1 = 0x812A220u;
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r5, 0u, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = 0x80AC5ECu; goto out; }
    pc = 0x80AC5D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9371(void)
{
    REGS();
    switch (pc) {
    case 0x80AC5DCu: goto L_80AC5DC;
    case 0x80AC5ECu: goto L_80AC5EC;
    case 0x80AC5F8u: goto L_80AC5F8;
    default: goto bad;
    }
L_80AC5DC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r6 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r7 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x812A220u;
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; r5 = rd8(r1 + 0);
L_80AC5EC: cyc -= 2; SUBS(r1, r7, r6);
cyc -= 2; w32(r4 + 120, r1);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80AC64Cu; goto out; }
L_80AC5F8: cyc -= 2; r0 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; { pc = 0x80AC672u; goto out; }
    pc = 0x80AC600u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9372(void)
{
    REGS();
    switch (pc) {
    case 0x80AC604u: goto L_80AC604;
    case 0x80AC614u: goto L_80AC614;
    default: goto bad;
    }
L_80AC604: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AC62Cu; goto out; }
L_80AC614: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r6 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r7 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x812A220u;
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; r5 = rd8(r1 + 0);
cyc -= 2; { pc = 0x80AC640u; goto out; }
    pc = 0x80AC626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9373(void)
{
    REGS();
    switch (pc) {
    case 0x80AC62Cu: goto L_80AC62C;
    case 0x80AC640u: goto L_80AC640;
    case 0x80AC64Cu: goto L_80AC64C;
    case 0x80AC666u: goto L_80AC666;
    default: goto bad;
    }
L_80AC62C: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r7 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r6 = ldrsh(r4 + r0);
cyc -= 2; r1 = 0x812A220u;
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r5, 0u, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AC640: cyc -= 2; SUBS(r1, r7, r6);
cyc -= 2; w32(r4 + 120, r1);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) { pc = 0x80AC66Cu; goto out; }
L_80AC64C: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_80AC660;
cyc -= 2; w16(r4 + 36, r1);
L_80AC660: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD666u;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x80AC667u; pc = t & ~1u; goto out; }
L_80AC666: cyc -= 2; { pc = 0x80AC672u; goto out; }
    pc = 0x80AC668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9374(void)
{
    REGS();
    switch (pc) {
    case 0x80AC66Cu: goto L_80AC66C;
    case 0x80AC670u: goto L_80AC670;
    case 0x80AC672u: goto L_80AC672;
    default: goto bad;
    }
L_80AC66C: cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; ADDS(r0, r0, r5);
L_80AC670: cyc -= 2; w16(r4 + 50, r0);
L_80AC672: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9375(void)
{
    REGS();
    switch (pc) {
    case 0x80AC688u: goto L_80AC688;
    case 0x80AC6B6u: goto L_80AC6B6;
    default: goto bad;
    }
L_80AC688: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80AC6C8;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AC6C8;
cyc -= 2; r2 = ldr32(r4 + 120);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn != fv) goto L_80AC6C8;
cyc -= 2; r0 = 0x812A220u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc && !fz) goto L_80AC6C8;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80776B6u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x80AC6B7u; pc = t & ~1u; goto out; }
L_80AC6B6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80AC6C8;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 50, r0);
L_80AC6C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC6CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9376(void)
{
    REGS();
    switch (pc) {
    case 0x80AC6D0u: goto L_80AC6D0;
    case 0x80AC6E0u: goto L_80AC6E0;
    default: goto bad;
    }
L_80AC6D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81316F8u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80006E0u;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x80AC6E1u; pc = t & ~1u; goto out; }
L_80AC6E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC6E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9377(void)
{
    REGS();
    switch (pc) {
    case 0x80AC6E8u: goto L_80AC6E8;
    case 0x80AC6FEu: goto L_80AC6FE;
    default: goto bad;
    }
L_80AC6E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x8131734u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AC720u; goto out; }
L_80AC6FE: cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = ldr32(r5 + 52);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 22);
cyc -= 2; w8(r4 + 22, r0);
cyc -= 2; { pc = 0x80AC772u; goto out; }
    pc = 0x80AC71Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9378(void)
{
    REGS();
    switch (pc) {
    case 0x80AC720u: goto L_80AC720;
    case 0x80AC76Eu: goto L_80AC76E;
    case 0x80AC772u: goto L_80AC772;
    default: goto bad;
    }
L_80AC720: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; w32(r4 + 84, r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r3 = 0x8131708u;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 22, r6);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800376Eu;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x80AC76Fu; pc = t & ~1u; goto out; }
L_80AC76E: cyc -= 2; r14 = 0x8078772u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x80AC773u; pc = t & ~1u; goto out; }
L_80AC772: cyc -= 2; r1 = rd8(r5 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r5 + 9);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9379(void)
{
    REGS();
    switch (pc) {
    case 0x80AC788u: goto L_80AC788;
    case 0x80AC7A4u: goto L_80AC7A4;
    case 0x80AC7AEu: goto L_80AC7AE;
    case 0x80AC7B2u: goto L_80AC7B2;
    case 0x80AC7B4u: goto L_80AC7B4;
    case 0x80AC7CAu: goto L_80AC7CA;
    case 0x80AC7D0u: goto L_80AC7D0;
    default: goto bad;
    }
L_80AC788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r1 + 8);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80AC7A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r1 + 9);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { pc = 0x80AC7F0u; goto out; }
L_80AC7A4: cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80AC7B4;
cyc -= 2; r14 = 0x80787AEu;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x80AC7AFu; pc = t & ~1u; goto out; }
L_80AC7AE: cyc -= 2; r14 = 0x805D7B2u;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x80AC7B3u; pc = t & ~1u; goto out; }
L_80AC7B2: cyc -= 2; { pc = 0x80AC7F8u; goto out; }
L_80AC7B4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC7CA;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AC7F8u; goto out; }
L_80AC7CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC7D0u;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x80AC7D1u; pc = t & ~1u; goto out; }
L_80AC7D0: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w32(r4 + 32, r2);
cyc -= 2; { pc = 0x80AC7F8u; goto out; }
    pc = 0x80AC7E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9380(void)
{
    REGS();
    switch (pc) {
    case 0x80AC7F0u: goto L_80AC7F0;
    case 0x80AC7F4u: goto L_80AC7F4;
    case 0x80AC7F8u: goto L_80AC7F8;
    default: goto bad;
    }
L_80AC7F0: cyc -= 2; r14 = 0x80787F4u;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x80AC7F5u; pc = t & ~1u; goto out; }
L_80AC7F4: cyc -= 2; r14 = 0x805D7F8u;
cyc -= 2; { u32 t = r14 + 2576; r14 = 0x80AC7F9u; pc = t & ~1u; goto out; }
L_80AC7F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9381(void)
{
    REGS();
    switch (pc) {
    case 0x80AC7FCu: goto L_80AC7FC;
    case 0x80AC80Cu: goto L_80AC80C;
    case 0x80AC82Au: goto L_80AC82A;
    case 0x80AC860u: goto L_80AC860;
    case 0x80AC864u: goto L_80AC864;
    case 0x80AC86Au: goto L_80AC86A;
    default: goto bad;
    }
L_80AC7FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80AC80C;
cyc -= 2; r14 = 0x805D80Cu;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x80AC80Du; pc = t & ~1u; goto out; }
L_80AC80C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC820;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 52, r0);
L_80AC820: cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AC82A;
cyc -= 2; { pc = 0x80AC9DCu; goto out; }
L_80AC82A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x42u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC844;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w8(r2 + 0, r1);
L_80AC844: cyc -= 2; r2 = 0x8131714u;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF860u;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x80AC861u; pc = t & ~1u; goto out; }
L_80AC860: cyc -= 2; CMP(r0, 0x74u);
cyc -= 2; if (!fz) { pc = 0x80AC870u; goto out; }
L_80AC864: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E86Au;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x80AC86Bu; pc = t & ~1u; goto out; }
L_80AC86A: cyc -= 2; { pc = 0x80AC884u; goto out; }
    pc = 0x80AC86Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9382(void)
{
    REGS();
    switch (pc) {
    case 0x80AC870u: goto L_80AC870;
    case 0x80AC876u: goto L_80AC876;
    case 0x80AC884u: goto L_80AC884;
    case 0x80AC88Eu: goto L_80AC88E;
    case 0x80AC8AAu: goto L_80AC8AA;
    case 0x80AC8F2u: goto L_80AC8F2;
    case 0x80AC8FEu: goto L_80AC8FE;
    case 0x80AC90Au: goto L_80AC90A;
    case 0x80AC924u: goto L_80AC924;
    case 0x80AC932u: goto L_80AC932;
    case 0x80AC940u: goto L_80AC940;
    case 0x80AC952u: goto L_80AC952;
    case 0x80AC958u: goto L_80AC958;
    case 0x80AC99Au: goto L_80AC99A;
    case 0x80AC99Cu: goto L_80AC99C;
    case 0x80AC9A4u: goto L_80AC9A4;
    case 0x80AC9BEu: goto L_80AC9BE;
    case 0x80AC9C4u: goto L_80AC9C4;
    case 0x80AC9CAu: goto L_80AC9CA;
    case 0x80AC9D2u: goto L_80AC9D2;
    case 0x80AC9DCu: goto L_80AC9DC;
    case 0x80AC9ECu: goto L_80AC9EC;
    case 0x80AC9F2u: goto L_80AC9F2;
    case 0x80AC9F8u: goto L_80AC9F8;
    default: goto bad;
    }
L_80AC870: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF876u;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x80AC877u; pc = t & ~1u; goto out; }
L_80AC876: cyc -= 2; CMP(r0, 0x24u);
cyc -= 2; if (fz) goto L_80AC884;
cyc -= 2; CMP(r0, 0x26u);
cyc -= 2; if (fz) goto L_80AC884;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD884u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x80AC885u; pc = t & ~1u; goto out; }
L_80AC884: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800388Eu;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x80AC88Fu; pc = t & ~1u; goto out; }
L_80AC88E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC894;
cyc -= 2; goto L_80AC9BE;
L_80AC894: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; w32(r5 + 52, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF8AAu;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x80AC8ABu; pc = t & ~1u; goto out; }
L_80AC8AA: cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fc && !fz) goto L_80AC8B8;
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc) goto L_80AC8C0;
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (fz) goto L_80AC8C0;
cyc -= 2; goto L_80AC90A;
L_80AC8B8: cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_80AC8C0;
cyc -= 2; CMP(r0, 0x5Au);
cyc -= 2; if (!fz) goto L_80AC90A;
L_80AC8C0: cyc -= 2; CMP(r5, r4);
cyc -= 2; if (!fz) goto L_80AC902;
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fc && !fz) goto L_80AC8D2;
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc) goto L_80AC8E8;
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (fz) goto L_80AC8DC;
cyc -= 2; goto L_80AC8FE;
L_80AC8D2: cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_80AC8F4;
cyc -= 2; CMP(r0, 0x5Au);
cyc -= 2; if (fz) goto L_80AC8E2;
cyc -= 2; goto L_80AC8FE;
L_80AC8DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_80AC8EC;
L_80AC8E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; goto L_80AC8EC;
L_80AC8E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
L_80AC8EC: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A18F2u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x80AC8F3u; pc = t & ~1u; goto out; }
L_80AC8F2: cyc -= 2; goto L_80AC8FE;
L_80AC8F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x52u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A18FEu;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80AC8FFu; pc = t & ~1u; goto out; }
L_80AC8FE: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_80AC904;
L_80AC902: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AC904: cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r14 = 0x805D90Au;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x80AC90Bu; pc = t & ~1u; goto out; }
L_80AC90A: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_80AC934;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_80AC996;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_80AC926;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x80A1924u;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x80AC925u; pc = t & ~1u; goto out; }
L_80AC924: cyc -= 2; goto L_80AC996;
L_80AC926: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1932u;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x80AC933u; pc = t & ~1u; goto out; }
L_80AC932: cyc -= 2; goto L_80AC996;
L_80AC934: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AC944;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AC940u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x80AC941u; pc = t & ~1u; goto out; }
L_80AC940: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AC99C;
L_80AC944: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80AC952;
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2952u;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x80AC953u; pc = t & ~1u; goto out; }
L_80AC952: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016958u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x80AC959u; pc = t & ~1u; goto out; }
L_80AC958: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 27, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80AC996: cyc -= 2; r14 = 0x805D99Au;
cyc -= 2; { u32 t = r14 + 2158; r14 = 0x80AC99Bu; pc = t & ~1u; goto out; }
L_80AC99A: cyc -= 2; { pc = 0x80ACA2Au; goto out; }
L_80AC99C: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A29A4u;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x80AC9A5u; pc = t & ~1u; goto out; }
L_80AC9A4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x80ACA2Au; goto out; }
L_80AC9BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039C4u;
cyc -= 2; { u32 t = r14 + 3056; r14 = 0x80AC9C5u; pc = t & ~1u; goto out; }
L_80AC9C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E9CAu;
cyc -= 2; { u32 t = r14 + 2386; r14 = 0x80AC9CBu; pc = t & ~1u; goto out; }
L_80AC9CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E9D2u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80AC9D3u; pc = t & ~1u; goto out; }
L_80AC9D2: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { pc = 0x80ACA2Au; goto out; }
L_80AC9DC: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ACA00u; goto out; }
L_80AC9EC: cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x80A29F2u;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x80AC9F3u; pc = t & ~1u; goto out; }
L_80AC9F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC9F8u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x80AC9F9u; pc = t & ~1u; goto out; }
L_80AC9F8: cyc -= 2; { pc = 0x80ACA2Au; goto out; }
    pc = 0x80AC9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9383(void)
{
    REGS();
    switch (pc) {
    case 0x80ACA00u: goto L_80ACA00;
    case 0x80ACA1Cu: goto L_80ACA1C;
    case 0x80ACA2Au: goto L_80ACA2A;
    default: goto bad;
    }
L_80ACA00: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80ACA16;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80ACA2A;
L_80ACA16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ACA1Cu;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x80ACA1Du; pc = t & ~1u; goto out; }
L_80ACA1C: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w32(r4 + 32, r5);
L_80ACA2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACA2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9384(void)
{
    REGS();
    switch (pc) {
    case 0x80ACA30u: goto L_80ACA30;
    case 0x80ACA36u: goto L_80ACA36;
    case 0x80ACA38u: goto L_80ACA38;
    case 0x80ACA52u: goto L_80ACA52;
    case 0x80ACA5Eu: goto L_80ACA5E;
    case 0x80ACA62u: goto L_80ACA62;
    default: goto bad;
    }
L_80ACA30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DA36u;
cyc -= 2; { u32 t = r14 + 2002; r14 = 0x80ACA37u; pc = t & ~1u; goto out; }
L_80ACA36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80ACA38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = ldr32(r3 + 84);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 116, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = rd8(r4 + 8);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x80ACADCu; goto out; }
L_80ACA52: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x80ACADCu; goto out; }
L_80ACA5E: cyc -= 2; CMP(r4, r3);
cyc -= 2; if (fz) { pc = 0x80ACA6Cu; goto out; }
L_80ACA62: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x80ACA7Eu; goto out; }
    pc = 0x80ACA68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9385(void)
{
    REGS();
    switch (pc) {
    case 0x80ACA6Cu: goto L_80ACA6C;
    case 0x80ACA7Eu: goto L_80ACA7E;
    case 0x80ACAD0u: goto L_80ACAD0;
    default: goto bad;
    }
L_80ACA6C: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
L_80ACA7E: cyc -= 2; r0 = ldr32(r4 + 72);
cyc -= 2; w32(r3 + 72, r0);
cyc -= 2; r1 = rd8(r3 + 22);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = 0x813171Cu;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; r0 = 0x8131724u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8016AD0u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x80ACAD1u; pc = t & ~1u; goto out; }
L_80ACAD0: cyc -= 2; { pc = 0x80ACAE4u; goto out; }
    pc = 0x80ACAD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9386(void)
{
    REGS();
    switch (pc) {
    case 0x80ACADCu: goto L_80ACADC;
    case 0x80ACAE0u: goto L_80ACAE0;
    case 0x80ACAE4u: goto L_80ACAE4;
    default: goto bad;
    }
L_80ACADC: cyc -= 2; r14 = 0x8078AE0u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x80ACAE1u; pc = t & ~1u; goto out; }
L_80ACAE0: cyc -= 2; r14 = 0x805DAE4u;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x80ACAE5u; pc = t & ~1u; goto out; }
L_80ACAE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9387(void)
{
    REGS();
    switch (pc) {
    case 0x80ACAE8u: goto L_80ACAE8;
    default: goto bad;
    }
L_80ACAE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = rd8(r2 + 22);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_80ACB08;
cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80ACB0A;
cyc -= 2; r0 = rd8(r2 + 9);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_80ACB08;
cyc -= 2; CMP(r0, 0x7Du);
cyc -= 2; if (!fz) goto L_80ACB0A;
L_80ACB08: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80ACB0A: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9388(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB10u: goto L_80ACB10;
    case 0x80ACB24u: goto L_80ACB24;
    case 0x80ACB2Cu: goto L_80ACB2C;
    default: goto bad;
    }
L_80ACB10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r14 = 0x801CB24u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x80ACB25u; pc = t & ~1u; goto out; }
L_80ACB24: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804FB2Cu;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x80ACB2Du; pc = t & ~1u; goto out; }
L_80ACB2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACB2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9389(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB3Cu: goto L_80ACB3C;
    case 0x80ACB42u: goto L_80ACB42;
    case 0x80ACB4Au: goto L_80ACB4A;
    case 0x80ACB4Eu: goto L_80ACB4E;
    case 0x80ACB52u: goto L_80ACB52;
    default: goto bad;
    }
L_80ACB3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80ACB42u;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x80ACB43u; pc = t & ~1u; goto out; }
L_80ACB42: cyc -= 2; r4 = 0x3001000u;
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80ACB78u; goto out; }
L_80ACB4A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80ACB58u; goto out; }
L_80ACB4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ACB5Eu; goto out; }
L_80ACB52: cyc -= 2; { pc = 0x80ACBA6u; goto out; }
    pc = 0x80ACB54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9390(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB58u: goto L_80ACB58;
    case 0x80ACB5Cu: goto L_80ACB5C;
    case 0x80ACB5Eu: goto L_80ACB5E;
    case 0x80ACB62u: goto L_80ACB62;
    case 0x80ACB6Cu: goto L_80ACB6C;
    case 0x80ACB72u: goto L_80ACB72;
    default: goto bad;
    }
L_80ACB58: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80ACB94u; goto out; }
L_80ACB5C: cyc -= 2; { pc = 0x80ACBA6u; goto out; }
L_80ACB5E: cyc -= 2; r14 = 0x8055B62u;
cyc -= 2; { u32 t = r14 + 1078; r14 = 0x80ACB63u; pc = t & ~1u; goto out; }
L_80ACB62: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = 0xEDu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r14 = 0x801CB6Cu;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x80ACB6Du; pc = t & ~1u; goto out; }
L_80ACB6C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80ABB72u;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x80ACB73u; pc = t & ~1u; goto out; }
L_80ACB72: cyc -= 2; { pc = 0x80ACBA6u; goto out; }
    pc = 0x80ACB74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9391(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB78u: goto L_80ACB78;
    case 0x80ACB88u: goto L_80ACB88;
    default: goto bad;
    }
L_80ACB78: cyc -= 2; r1 = 0x8131740u;
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000B88u;
cyc -= 2; { u32 t = r14 + 946; r14 = 0x80ACB89u; pc = t & ~1u; goto out; }
L_80ACB88: cyc -= 2; { pc = 0x80ACBA6u; goto out; }
    pc = 0x80ACB8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9392(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB94u: goto L_80ACB94;
    case 0x80ACBA2u: goto L_80ACBA2;
    case 0x80ACBA6u: goto L_80ACBA6;
    case 0x80ACBAAu: goto L_80ACBAA;
    default: goto bad;
    }
L_80ACB94: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ACBAA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801CBA2u;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x80ACBA3u; pc = t & ~1u; goto out; }
L_80ACBA2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 3, r0);
L_80ACBA6: cyc -= 2; r14 = 0x80ACBAAu;
cyc -= 2; { u32 t = r14 + 1298; r14 = 0x80ACBABu; pc = t & ~1u; goto out; }
L_80ACBAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACBACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9393(void)
{
    REGS();
    switch (pc) {
    case 0x80ACBB0u: goto L_80ACBB0;
    case 0x80ACBB6u: goto L_80ACBB6;
    case 0x80ACBC0u: goto L_80ACBC0;
    case 0x80ACBC6u: goto L_80ACBC6;
    case 0x80ACBD4u: goto L_80ACBD4;
    case 0x80ACBDAu: goto L_80ACBDA;
    case 0x80ACBEEu: goto L_80ACBEE;
    case 0x80ACC06u: goto L_80ACC06;
    default: goto bad;
    }
L_80ACBB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80ACBB6u;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x80ACBB7u; pc = t & ~1u; goto out; }
L_80ACBB6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ACC14u; goto out; }
L_80ACBC0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801CBC6u;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x80ACBC7u; pc = t & ~1u; goto out; }
L_80ACBC6: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 5, r5);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x801CBD4u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80ACBD5u; pc = t & ~1u; goto out; }
L_80ACBD4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801CBDAu;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80ACBDBu; pc = t & ~1u; goto out; }
L_80ACBDA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ACBE8;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ACBE8: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x801CBEEu;
cyc -= 2; { u32 t = r14 + 2910; r14 = 0x80ACBEFu; pc = t & ~1u; goto out; }
L_80ACBEE: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; w16(r0 + 26, r5);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804FC06u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x80ACC07u; pc = t & ~1u; goto out; }
L_80ACC06: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; { pc = 0x80ACC1Au; goto out; }
    pc = 0x80ACC0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9394(void)
{
    REGS();
    switch (pc) {
    case 0x80ACC14u: goto L_80ACC14;
    case 0x80ACC1Au: goto L_80ACC1A;
    case 0x80ACC28u: goto L_80ACC28;
    default: goto bad;
    }
L_80ACC14: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_80ACC1A;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80ACC1A: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_80ACC28;
cyc -= 2; r1 = 0x2000010u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r14 = 0x80ABC28u;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x80ACC29u; pc = t & ~1u; goto out; }
L_80ACC28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACC2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9395(void)
{
    REGS();
    switch (pc) {
    case 0x80ACC30u: goto L_80ACC30;
    case 0x80ACC42u: goto L_80ACC42;
    case 0x80ACC46u: goto L_80ACC46;
    case 0x80ACC4Au: goto L_80ACC4A;
    default: goto bad;
    }
L_80ACC30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r0 = rd8(r5 + 18);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 18, r0);
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80ACC42;
cyc -= 2; { pc = 0x80ACD44u; goto out; }
L_80ACC42: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80ACC50u; goto out; }
L_80ACC46: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ACC58u; goto out; }
L_80ACC4A: cyc -= 2; { pc = 0x80ACD7Cu; goto out; }
    pc = 0x80ACC4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9396(void)
{
    REGS();
    switch (pc) {
    case 0x80ACC50u: goto L_80ACC50;
    case 0x80ACC56u: goto L_80ACC56;
    case 0x80ACC58u: goto L_80ACC58;
    case 0x80ACC6Cu: goto L_80ACC6C;
    case 0x80ACC72u: goto L_80ACC72;
    case 0x80ACC76u: goto L_80ACC76;
    case 0x80ACC80u: goto L_80ACC80;
    case 0x80ACC94u: goto L_80ACC94;
    case 0x80ACC9Au: goto L_80ACC9A;
    default: goto bad;
    }
L_80ACC50: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80ACC56;
cyc -= 2; { pc = 0x80ACD66u; goto out; }
L_80ACC56: cyc -= 2; { pc = 0x80ACD7Cu; goto out; }
L_80ACC58: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r5 + 5, r4);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 4, r0);
cyc -= 2; r14 = 0x805DC6Cu;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x80ACC6Du; pc = t & ~1u; goto out; }
L_80ACC6C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801CC72u;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x80ACC73u; pc = t & ~1u; goto out; }
L_80ACC72: cyc -= 2; r14 = 0x80ACC76u;
cyc -= 2; { u32 t = r14 + 2142; r14 = 0x80ACC77u; pc = t & ~1u; goto out; }
L_80ACC76: cyc -= 2; r0 = 0x2024490u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x801CC80u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x80ACC81u; pc = t & ~1u; goto out; }
L_80ACC80: cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 14) & 1; r4 = v << 18; NZ(r4); }
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ACC8E;
cyc -= 2; r1 = 0x3u; NZ(r1);
L_80ACC8E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x801CC94u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x80ACC95u; pc = t & ~1u; goto out; }
L_80ACC94: cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ACCE0u; goto out; }
L_80ACC9A: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x844u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r0, 0xC5u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1C09u;
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; ADDS(r0, r0, 0xF9u);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; r0 = 0x1E03u;
cyc -= 2; w16(r2 + 44, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = 0xF0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0xFF60u;
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { pc = 0x80ACD16u; goto out; }
    pc = 0x80ACCC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9397(void)
{
    REGS();
    switch (pc) {
    case 0x80ACCE0u: goto L_80ACCE0;
    case 0x80ACD16u: goto L_80ACD16;
    case 0x80ACD1Au: goto L_80ACD1A;
    case 0x80ACD20u: goto L_80ACD20;
    case 0x80ACD28u: goto L_80ACD28;
    default: goto bad;
    }
L_80ACCE0: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x241u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x909u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1D02u;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x1E03u;
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; r0 = 0x7C89u;
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; r3 = 0x98u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r14 = 0x80ACD16u;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x80ACD17u; pc = t & ~1u; goto out; }
L_80ACD16: cyc -= 2; r14 = 0x80A1D1Au;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80ACD1Bu; pc = t & ~1u; goto out; }
L_80ACD1A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A1D20u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80ACD21u; pc = t & ~1u; goto out; }
L_80ACD20: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804ED28u;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80ACD29u; pc = t & ~1u; goto out; }
L_80ACD28: cyc -= 2; { pc = 0x80ACDDEu; goto out; }
    pc = 0x80ACD2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9398(void)
{
    REGS();
    switch (pc) {
    case 0x80ACD44u: goto L_80ACD44;
    case 0x80ACD4Cu: goto L_80ACD4C;
    case 0x80ACD56u: goto L_80ACD56;
    case 0x80ACD5Au: goto L_80ACD5A;
    default: goto bad;
    }
L_80ACD44: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ACE00u; goto out; }
L_80ACD4C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ACD60u; goto out; }
L_80ACD56: cyc -= 2; r14 = 0x80ACD5Au;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80ACD5Bu; pc = t & ~1u; goto out; }
L_80ACD5A: cyc -= 2; { pc = 0x80ACDDEu; goto out; }
    pc = 0x80ACD5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9399(void)
{
    REGS();
    switch (pc) {
    case 0x80ACD60u: goto L_80ACD60;
    case 0x80ACD64u: goto L_80ACD64;
    case 0x80ACD66u: goto L_80ACD66;
    case 0x80ACD6Au: goto L_80ACD6A;
    case 0x80ACD7Cu: goto L_80ACD7C;
    case 0x80ACD80u: goto L_80ACD80;
    case 0x80ACD90u: goto L_80ACD90;
    case 0x80ACD9Au: goto L_80ACD9A;
    case 0x80ACDA0u: goto L_80ACDA0;
    case 0x80ACDC0u: goto L_80ACDC0;
    case 0x80ACDDEu: goto L_80ACDDE;
    case 0x80ACDF4u: goto L_80ACDF4;
    case 0x80ACDF8u: goto L_80ACDF8;
    case 0x80ACDFCu: goto L_80ACDFC;
    case 0x80ACE00u: goto L_80ACE00;
    default: goto bad;
    }
L_80ACD60: cyc -= 2; r14 = 0x80ACD64u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x80ACD65u; pc = t & ~1u; goto out; }
L_80ACD64: cyc -= 2; goto L_80ACDDE;
L_80ACD66: cyc -= 2; r14 = 0x80ACD6Au;
cyc -= 2; { u32 t = r14 + 646; r14 = 0x80ACD6Bu; pc = t & ~1u; goto out; }
L_80ACD6A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80ACDDE;
cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 5, r0);
cyc -= 2; goto L_80ACDDE;
L_80ACD7C: cyc -= 2; r14 = 0x80ACD80u;
cyc -= 2; { u32 t = r14 + 624; r14 = 0x80ACD81u; pc = t & ~1u; goto out; }
L_80ACD80: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80ACDA0;
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fz) goto L_80ACD92;
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A1D90u;
cyc -= 2; { u32 t = r14 + 3312; r14 = 0x80ACD91u; pc = t & ~1u; goto out; }
L_80ACD90: cyc -= 2; goto L_80ACD94;
L_80ACD92: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80ACD94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ABD9Au;
cyc -= 2; { u32 t = r14 + 3446; r14 = 0x80ACD9Bu; pc = t & ~1u; goto out; }
L_80ACD9A: cyc -= 2; r0 = 0x80080000u;
cyc -= 2; r14 = 0x80A1DA0u;
cyc -= 2; { u32 t = r14 + 3296; r14 = 0x80ACDA1u; pc = t & ~1u; goto out; }
L_80ACDA0: cyc -= 2; r4 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; r0 = 0xE020u;
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x98u; NZ(r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80ACDC0u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x80ACDC1u; pc = t & ~1u; goto out; }
L_80ACDC0: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ACDDE;
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80ACDDEu;
cyc -= 2; { u32 t = r14 + 986; r14 = 0x80ACDDFu; pc = t & ~1u; goto out; }
L_80ACDDE: cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r1 = rd8(r0 + 7);
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80ACDF4;
cyc -= 2; w8(r2 + 4, r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x801CDF4u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80ACDF5u; pc = t & ~1u; goto out; }
L_80ACDF4: cyc -= 2; r14 = 0x80ACDF8u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x80ACDF9u; pc = t & ~1u; goto out; }
L_80ACDF8: cyc -= 2; r14 = 0x805DDFCu;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x80ACDFDu; pc = t & ~1u; goto out; }
L_80ACDFC: cyc -= 2; r14 = 0x80ACE00u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x80ACE01u; pc = t & ~1u; goto out; }
L_80ACE00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACE02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9400(void)
{
    REGS();
    switch (pc) {
    case 0x80ACE14u: goto L_80ACE14;
    case 0x80ACE44u: goto L_80ACE44;
    default: goto bad;
    }
L_80ACE14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 20;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = r13;
cyc -= 2; w16(r0 + 16, r2);
cyc -= 2; r2 = r13;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = ldr32(r0 + 44);
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; w16(r2 + 14, r0);
cyc -= 2; r1 = 0x3000F88u;
cyc -= 2; r0 = r13;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80AFE44u;
cyc -= 2; { u32 t = r14 + 3040; r14 = 0x80ACE45u; pc = t & ~1u; goto out; }
L_80ACE44: cyc -= 2; r13 += 20;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACE48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9401(void)
{
    REGS();
    switch (pc) {
    case 0x80ACE50u: goto L_80ACE50;
    case 0x80ACE5Au: goto L_80ACE5A;
    case 0x80ACE5Eu: goto L_80ACE5E;
    case 0x80ACE62u: goto L_80ACE62;
    default: goto bad;
    }
L_80ACE50: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80ACEC8u; goto out; }
L_80ACE5A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80ACE68u; goto out; }
L_80ACE5E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ACE6Eu; goto out; }
L_80ACE62: cyc -= 2; { pc = 0x80ACF0Eu; goto out; }
    pc = 0x80ACE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9402(void)
{
    REGS();
    switch (pc) {
    case 0x80ACE68u: goto L_80ACE68;
    case 0x80ACE6Cu: goto L_80ACE6C;
    case 0x80ACE6Eu: goto L_80ACE6E;
    case 0x80ACE76u: goto L_80ACE76;
    case 0x80ACE8Cu: goto L_80ACE8C;
    case 0x80ACE98u: goto L_80ACE98;
    case 0x80ACEB2u: goto L_80ACEB2;
    case 0x80ACEB8u: goto L_80ACEB8;
    default: goto bad;
    }
L_80ACE68: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80ACEFCu; goto out; }
L_80ACE6C: cyc -= 2; { pc = 0x80ACF0Eu; goto out; }
L_80ACE6E: cyc -= 2; r6 = 0x3000FD0u;
cyc -= 2; r5 = rd8(r6 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ACF0Eu; goto out; }
L_80ACE76: cyc -= 2; r1 = rd8(r4 + 18);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ACE88;
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r1 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 24, r0);
L_80ACE88: cyc -= 2; r14 = 0x80ACE8Cu;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x80ACE8Du; pc = t & ~1u; goto out; }
L_80ACE8C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80ACE98;
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r0 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ACF0Eu; goto out; }
L_80ACE98: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; w16(r1 + 24, r5);
cyc -= 2; r0 = 0xC09u;
cyc -= 2; w16(r1 + 20, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w32(r6 + 4, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EEB2u;
cyc -= 2; { u32 t = r14 + 3550; r14 = 0x80ACEB3u; pc = t & ~1u; goto out; }
L_80ACEB2: cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; r14 = 0x80A1EB8u;
cyc -= 2; { u32 t = r14 + 3016; r14 = 0x80ACEB9u; pc = t & ~1u; goto out; }
L_80ACEB8: cyc -= 2; { pc = 0x80ACF0Eu; goto out; }
    pc = 0x80ACEBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9403(void)
{
    REGS();
    switch (pc) {
    case 0x80ACEC8u: goto L_80ACEC8;
    case 0x80ACED0u: goto L_80ACED0;
    case 0x80ACEEAu: goto L_80ACEEA;
    case 0x80ACEF0u: goto L_80ACEF0;
    default: goto bad;
    }
L_80ACEC8: cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; r5 = rd8(r1 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ACF0Eu; goto out; }
L_80ACED0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1EEAu;
cyc -= 2; { u32 t = r14 + 658; r14 = 0x80ACEEBu; pc = t & ~1u; goto out; }
L_80ACEEA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ACF0Eu; goto out; }
L_80ACEF0: cyc -= 2; w16(r1 + 46, r5);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; { pc = 0x80ACF0Eu; goto out; }
    pc = 0x80ACEF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9404(void)
{
    REGS();
    switch (pc) {
    case 0x80ACEFCu: goto L_80ACEFC;
    case 0x80ACF00u: goto L_80ACF00;
    case 0x80ACF0Eu: goto L_80ACF0E;
    case 0x80ACF10u: goto L_80ACF10;
    case 0x80ACF1Au: goto L_80ACF1A;
    case 0x80ACF1Eu: goto L_80ACF1E;
    case 0x80ACF22u: goto L_80ACF22;
    default: goto bad;
    }
L_80ACEFC: cyc -= 2; r14 = 0x80ACF00u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x80ACF01u; pc = t & ~1u; goto out; }
L_80ACF00: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80ACF0E;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 5, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
L_80ACF0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80ACF10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80ACF58u; goto out; }
L_80ACF1A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80ACF28u; goto out; }
L_80ACF1E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80ACF2Eu; goto out; }
L_80ACF22: cyc -= 2; { pc = 0x80ACFB2u; goto out; }
    pc = 0x80ACF24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9405(void)
{
    REGS();
    switch (pc) {
    case 0x80ACF28u: goto L_80ACF28;
    case 0x80ACF2Cu: goto L_80ACF2C;
    case 0x80ACF2Eu: goto L_80ACF2E;
    case 0x80ACF36u: goto L_80ACF36;
    case 0x80ACF4Eu: goto L_80ACF4E;
    default: goto bad;
    }
L_80ACF28: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80ACF80u; goto out; }
L_80ACF2C: cyc -= 2; { pc = 0x80ACFB2u; goto out; }
L_80ACF2E: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80ACFCEu; goto out; }
L_80ACF36: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; r14 = 0x80A1F4Eu;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80ACF4Fu; pc = t & ~1u; goto out; }
L_80ACF4E: cyc -= 2; { pc = 0x80ACFCEu; goto out; }
    pc = 0x80ACF50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9406(void)
{
    REGS();
    switch (pc) {
    case 0x80ACF58u: goto L_80ACF58;
    case 0x80ACF7Au: goto L_80ACF7A;
    case 0x80ACF7Eu: goto L_80ACF7E;
    case 0x80ACF80u: goto L_80ACF80;
    case 0x80ACFA2u: goto L_80ACFA2;
    case 0x80ACFAAu: goto L_80ACFAA;
    case 0x80ACFB0u: goto L_80ACFB0;
    case 0x80ACFB2u: goto L_80ACFB2;
    case 0x80ACFBEu: goto L_80ACFBE;
    case 0x80ACFCEu: goto L_80ACFCE;
    default: goto bad;
    }
L_80ACF58: cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz || fn != fv) goto L_80ACF7A;
cyc -= 2; w32(r1 + 44, r2);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EF7Au;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80ACF7Bu; pc = t & ~1u; goto out; }
L_80ACF7A: cyc -= 2; r14 = 0x80ABF7Eu;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x80ACF7Fu; pc = t & ~1u; goto out; }
L_80ACF7E: cyc -= 2; goto L_80ACFCE;
L_80ACF80: cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ACFCE;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FA2u;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x80ACFA3u; pc = t & ~1u; goto out; }
L_80ACFA2: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EFAAu;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x80ACFABu; pc = t & ~1u; goto out; }
L_80ACFAA: cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; r14 = 0x80A1FB0u;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x80ACFB1u; pc = t & ~1u; goto out; }
L_80ACFB0: cyc -= 2; goto L_80ACFCE;
L_80ACFB2: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ACFCE;
cyc -= 2; r14 = 0x80ACFBEu;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80ACFBFu; pc = t & ~1u; goto out; }
L_80ACFBE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80ACFCE;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 5, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w16(r0 + 8, r1);
L_80ACFCE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACFD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9407(void)
{
    REGS();
    switch (pc) {
    case 0x80ACFD8u: goto L_80ACFD8;
    case 0x80ACFE8u: goto L_80ACFE8;
    default: goto bad;
    }
L_80ACFD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80ACFE8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8054FE8u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x80ACFE9u; pc = t & ~1u; goto out; }
L_80ACFE8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACFEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9408(void)
{
    REGS();
    switch (pc) {
    case 0x80ACFF0u: goto L_80ACFF0;
    case 0x80ACFFAu: goto L_80ACFFA;
    case 0x80AD002u: goto L_80AD002;
    default: goto bad;
    }
L_80ACFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AD038u; goto out; }
L_80ACFFA: cyc -= 2; r0 = 0x2000010u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AD010u; goto out; }
L_80AD002: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; { pc = 0x80AD018u; goto out; }
    pc = 0x80AD006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9409(void)
{
    REGS();
    switch (pc) {
    case 0x80AD010u: goto L_80AD010;
    case 0x80AD018u: goto L_80AD018;
    case 0x80AD026u: goto L_80AD026;
    default: goto bad;
    }
L_80AD010: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
L_80AD018: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AD034u; goto out; }
L_80AD026: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80AD03Eu; goto out; }
    pc = 0x80AD02Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9410(void)
{
    REGS();
    switch (pc) {
    case 0x80AD034u: goto L_80AD034;
    case 0x80AD038u: goto L_80AD038;
    case 0x80AD03Eu: goto L_80AD03E;
    case 0x80AD040u: goto L_80AD040;
    case 0x80AD060u: goto L_80AD060;
    default: goto bad;
    }
L_80AD034: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80AD03C;
L_80AD038: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80AD03E;
L_80AD03C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AD03E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD040: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = rd8(r4 + 18);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AD060;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; r14 = 0x801D060u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x80AD061u; pc = t & ~1u; goto out; }
L_80AD060: cyc -= 2; r1 = rd8(r4 + 18);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AD084;
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = 0x813174Cu;
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
L_80AD084: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9411(void)
{
    REGS();
    switch (pc) {
    case 0x80AD094u: goto L_80AD094;
    default: goto bad;
    }
L_80AD094: cyc -= 2; r2 = 0x82F3460u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r2, r0, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD0AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9412(void)
{
    REGS();
    switch (pc) {
    case 0x80AD0B0u: goto L_80AD0B0;
    default: goto bad;
    }
L_80AD0B0: cyc -= 2; r1 = 0x3000000u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD0B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9413(void)
{
    REGS();
    switch (pc) {
    case 0x80AD0BCu: goto L_80AD0BC;
    case 0x80AD0C8u: goto L_80AD0C8;
    default: goto bad;
    }
L_80AD0BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80AD0FCu; goto out; }
L_80AD0C8: cyc -= 2; r1 = 0x3000000u;
cyc -= 2; r3 = 0xA4u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r3 = 0x664u;
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r3 = 0xF5u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r3 = 0x8ECu;
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; { pc = 0x80AD102u; goto out; }
    pc = 0x80AD0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9414(void)
{
    REGS();
    switch (pc) {
    case 0x80AD0FCu: goto L_80AD0FC;
    case 0x80AD102u: goto L_80AD102;
    case 0x80AD11Au: goto L_80AD11A;
    case 0x80AD124u: goto L_80AD124;
    case 0x80AD144u: goto L_80AD144;
    default: goto bad;
    }
L_80AD0FC: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; r4 = 0x3000000u;
L_80AD102: cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; SUBS(r2, r0, r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80AD124;
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0xA8u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AD11A: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AD11Au; goto out; } goto L_80AD11A; }
L_80AD124: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r0 = 0x427u;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD144;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; ADDS(r1, r1, 0x26u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x80B0144u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x80AD145u; pc = t & ~1u; goto out; }
L_80AD144: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9415(void)
{
    REGS();
    switch (pc) {
    case 0x80AD154u: goto L_80AD154;
    case 0x80AD196u: goto L_80AD196;
    default: goto bad;
    }
L_80AD154: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3000000u;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD166;
cyc -= 2; r1 = 0xFu; NZ(r1);
L_80AD166: cyc -= 2; w8(r2 + 14, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x25u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 6, r0);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r0 = 0x3006164u;
cyc -= 2; r14 = 0x8000196u;
cyc -= 2; { u32 t = r14 + 3492; r14 = 0x80AD197u; pc = t & ~1u; goto out; }
L_80AD196: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD198u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9416(void)
{
    REGS();
    switch (pc) {
    case 0x80AD1A8u: goto L_80AD1A8;
    case 0x80AD1B0u: goto L_80AD1B0;
    default: goto bad;
    }
L_80AD1A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x30065C8u;
cyc -= 2; r14 = 0x80001B0u;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x80AD1B1u; pc = t & ~1u; goto out; }
L_80AD1B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD1B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9417(void)
{
    REGS();
    switch (pc) {
    case 0x80AD1B8u: goto L_80AD1B8;
    case 0x80AD1C8u: goto L_80AD1C8;
    default: goto bad;
    }
L_80AD1B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r4 = 0x30065ACu;
cyc -= 2; r0 = 0x3001010u;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80001C8u;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x80AD1C9u; pc = t & ~1u; goto out; }
L_80AD1C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD1CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9418(void)
{
    REGS();
    switch (pc) {
    case 0x80AD1D4u: goto L_80AD1D4;
    case 0x80AD1EAu: goto L_80AD1EA;
    case 0x80AD1FAu: goto L_80AD1FA;
    case 0x80AD202u: goto L_80AD202;
    default: goto bad;
    }
L_80AD1D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_80AD1E6;
cyc -= 2; r0 = rd8(r1 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AD1EA;
L_80AD1E6: cyc -= 2; r14 = 0x805E1EAu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x80AD1EBu; pc = t & ~1u; goto out; }
L_80AD1EA: cyc -= 2; r1 = 0x8131D50u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80001FAu;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x80AD1FBu; pc = t & ~1u; goto out; }
L_80AD1FA: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078202u;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x80AD203u; pc = t & ~1u; goto out; }
L_80AD202: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9419(void)
{
    REGS();
    switch (pc) {
    case 0x80AD210u: goto L_80AD210;
    case 0x80AD232u: goto L_80AD232;
    case 0x80AD23Cu: goto L_80AD23C;
    case 0x80AD246u: goto L_80AD246;
    default: goto bad;
    }
L_80AD210: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x8132178u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 4, r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 5, r1);
cyc -= 2; w8(r0 + 2, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD232u;
cyc -= 2; { u32 t = r14 + 502; r14 = 0x80AD233u; pc = t & ~1u; goto out; }
L_80AD232: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD23Cu;
cyc -= 2; { u32 t = r14 + 1352; r14 = 0x80AD23Du; pc = t & ~1u; goto out; }
L_80AD23C: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004246u;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x80AD247u; pc = t & ~1u; goto out; }
L_80AD246: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD248u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9420(void)
{
    REGS();
    switch (pc) {
    case 0x80AD24Cu: goto L_80AD24C;
    case 0x80AD254u: goto L_80AD254;
    case 0x80AD26Eu: goto L_80AD26E;
    case 0x80AD276u: goto L_80AD276;
    case 0x80AD278u: goto L_80AD278;
    case 0x80AD286u: goto L_80AD286;
    default: goto bad;
    }
L_80AD24C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AD254u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x80AD255u; pc = t & ~1u; goto out; }
L_80AD254: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD270;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80AD26Eu;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x80AD26Fu; pc = t & ~1u; goto out; }
L_80AD26E: cyc -= 2; goto L_80AD276;
L_80AD270: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004276u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x80AD277u; pc = t & ~1u; goto out; }
L_80AD276: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD278: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = rd8(r3 + 28);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x80AD2A0u; goto out; }
L_80AD286: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; { pc = 0x80AD2B0u; goto out; }
    pc = 0x80AD296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9421(void)
{
    REGS();
    switch (pc) {
    case 0x80AD2A0u: goto L_80AD2A0;
    case 0x80AD2A4u: goto L_80AD2A4;
    case 0x80AD2B0u: goto L_80AD2B0;
    case 0x80AD2B6u: goto L_80AD2B6;
    default: goto bad;
    }
L_80AD2A0: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80AD2BCu; goto out; }
L_80AD2A4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
L_80AD2B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042B6u;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x80AD2B7u; pc = t & ~1u; goto out; }
L_80AD2B6: cyc -= 2; { pc = 0x80AD3ACu; goto out; }
    pc = 0x80AD2B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9422(void)
{
    REGS();
    switch (pc) {
    case 0x80AD2BCu: goto L_80AD2BC;
    case 0x80AD2D0u: goto L_80AD2D0;
    case 0x80AD2E2u: goto L_80AD2E2;
    case 0x80AD2F8u: goto L_80AD2F8;
    case 0x80AD328u: goto L_80AD328;
    case 0x80AD340u: goto L_80AD340;
    case 0x80AD35Cu: goto L_80AD35C;
    case 0x80AD396u: goto L_80AD396;
    case 0x80AD3ACu: goto L_80AD3AC;
    default: goto bad;
    }
L_80AD2BC: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD2FC;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80AD2DA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80AD2D0u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x80AD2D1u; pc = t & ~1u; goto out; }
L_80AD2D0: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; goto L_80AD384;
L_80AD2DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80AD2E2u;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x80AD2E3u; pc = t & ~1u; goto out; }
L_80AD2E2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80AD384;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80AD2F8u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x80AD2F9u; pc = t & ~1u; goto out; }
L_80AD2F8: cyc -= 2; w8(r4 + 10, r5);
cyc -= 2; goto L_80AD384;
L_80AD2FC: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_80AD30C;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80AD30C: cyc -= 2; r0 = rd8(r3 + 29);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80AD338;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_80AD31C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80AD354;
cyc -= 2; goto L_80AD36E;
L_80AD31C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80AD36E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80AD328u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x80AD329u; pc = t & ~1u; goto out; }
L_80AD328: cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r5 = 0xE9u; NZ(r5);
cyc -= 2; goto L_80AD36E;
L_80AD338: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80AD340u;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x80AD341u; pc = t & ~1u; goto out; }
L_80AD340: cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 26, r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r5 = 0xE8u; NZ(r5);
cyc -= 2; goto L_80AD36E;
L_80AD354: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80AD35Cu;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x80AD35Du; pc = t & ~1u; goto out; }
L_80AD35C: cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 26, r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r5 = 0xE7u; NZ(r5);
L_80AD36E: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_80AD37E;
cyc -= 2; r5 = 0xEEu; NZ(r5);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_80AD37E: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; w8(r4 + 15, r0);
L_80AD384: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80AD39A;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80AD396;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A2396u;
cyc -= 2; { u32 t = r14 + 1770; r14 = 0x80AD397u; pc = t & ~1u; goto out; }
L_80AD396: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_80AD39A: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = rd8(r2 + 30);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r4 + 30, r0);
L_80AD3AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD3AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9423(void)
{
    REGS();
    switch (pc) {
    case 0x80AD3B8u: goto L_80AD3B8;
    case 0x80AD3C8u: goto L_80AD3C8;
    case 0x80AD3CCu: goto L_80AD3CC;
    case 0x80AD3E0u: goto L_80AD3E0;
    default: goto bad;
    }
L_80AD3B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 28);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x80AD3ECu; goto out; }
L_80AD3C8: cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80AD3FAu; goto out; }
L_80AD3CC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033E0u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x80AD3E1u; pc = t & ~1u; goto out; }
L_80AD3E0: cyc -= 2; { pc = 0x80AD400u; goto out; }
    pc = 0x80AD3E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9424(void)
{
    REGS();
    switch (pc) {
    case 0x80AD3ECu: goto L_80AD3EC;
    case 0x80AD3F4u: goto L_80AD3F4;
    case 0x80AD3FAu: goto L_80AD3FA;
    case 0x80AD400u: goto L_80AD400;
    default: goto bad;
    }
L_80AD3EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80AD3F4u;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x80AD3F5u; pc = t & ~1u; goto out; }
L_80AD3F4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_80AD400;
L_80AD3FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003400u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x80AD401u; pc = t & ~1u; goto out; }
L_80AD400: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD402u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9425(void)
{
    REGS();
    switch (pc) {
    case 0x80AD404u: goto L_80AD404;
    case 0x80AD426u: goto L_80AD426;
    case 0x80AD428u: goto L_80AD428;
    default: goto bad;
    }
L_80AD404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD420;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; goto L_80AD426;
L_80AD420: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003426u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x80AD427u; pc = t & ~1u; goto out; }
L_80AD426: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD428: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r1 = rd8(r1 + 24);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r3 = rd8(r0 + 24);
cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9426(void)
{
    REGS();
    switch (pc) {
    case 0x80AD444u: goto L_80AD444;
    case 0x80AD476u: goto L_80AD476;
    default: goto bad;
    }
L_80AD444: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x8131D64u;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r2 = rd8(r2 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 92, r2);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x58u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r1, r2, 0x1u);
cyc -= 2; w32(r0 + 92, r1);
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; r4 = 0x59u; NZ(r4);
cyc -= 2; w8(r4 + r0, r2);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w32(r0 + 92, r1);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r2 = ldr16(r0 + 18);
cyc -= 2; r14 = 0x8003476u;
cyc -= 2; { u32 t = r14 + 3826; r14 = 0x80AD477u; pc = t & ~1u; goto out; }
L_80AD476: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD478u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9427(void)
{
    REGS();
    switch (pc) {
    case 0x80AD480u: goto L_80AD480;
    case 0x80AD4D2u: goto L_80AD4D2;
    default: goto bad;
    }
L_80AD480: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x59u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80AD4D2;
cyc -= 2; r1 = ldr32(r3 + 92);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80AD4AA;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r3 + 92, r0);
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r3 + 92, r0);
L_80AD4AA: cyc -= 2; r1 = ldr32(r3 + 92);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x58u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w32(r3 + 92, r1);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r4 = r12;
cyc -= 2; r4 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r5 = r12;
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w32(r3 + 92, r1);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r2 = ldr16(r3 + 18);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80034D2u;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x80AD4D3u; pc = t & ~1u; goto out; }
L_80AD4D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD4D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9428(void)
{
    REGS();
    switch (pc) {
    case 0x80AD4D4u: goto L_80AD4D4;
    case 0x80AD4E2u: goto L_80AD4E2;
    case 0x80AD4ECu: goto L_80AD4EC;
    case 0x80AD4F6u: goto L_80AD4F6;
    case 0x80AD50Cu: goto L_80AD50C;
    default: goto bad;
    }
L_80AD4D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2024490u;
cyc -= 2; r1 = 0x85u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D4E2u;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x80AD4E3u; pc = t & ~1u; goto out; }
L_80AD4E2: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AD4EC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80AD4F6u;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x80AD4F7u; pc = t & ~1u; goto out; }
L_80AD4F6: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; ADDS(r4, r4, 0xCu);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AD4ECu; goto out; } goto L_80AD4EC; }
L_80AD50C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD50Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9431(void)
{
    REGS();
    switch (pc) {
    case 0x80AD5A0u: goto L_80AD5A0;
    case 0x80AD5A8u: goto L_80AD5A8;
    case 0x80AD5B8u: goto L_80AD5B8;
    case 0x80AD5C4u: goto L_80AD5C4;
    case 0x80AD5D2u: goto L_80AD5D2;
    case 0x80AD5D6u: goto L_80AD5D6;
    case 0x80AD5DAu: goto L_80AD5DA;
    case 0x80AD5E0u: goto L_80AD5E0;
    default: goto bad;
    }
L_80AD5A0: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 9) & 1; r0 = v << 23; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v >> 20; NZ(r0); }
L_80AD5A8: cyc -= 2; w16(r3 + 6, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD5B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2024490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AD5C4: cyc -= 2; r0 = 0x2024494u;
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80AD5F4u; goto out; }
L_80AD5D2: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fn != fv) { pc = 0x80AD5ECu; goto out; }
L_80AD5D6: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80AD5ECu; goto out; }
L_80AD5DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD5E0u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x80AD5E1u; pc = t & ~1u; goto out; }
L_80AD5E0: cyc -= 2; { pc = 0x80AD5F4u; goto out; }
    pc = 0x80AD5E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9432(void)
{
    REGS();
    switch (pc) {
    case 0x80AD5ECu: goto L_80AD5EC;
    case 0x80AD5F4u: goto L_80AD5F4;
    case 0x80AD5FCu: goto L_80AD5FC;
    default: goto bad;
    }
L_80AD5EC: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x801D5F4u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80AD5F5u; pc = t & ~1u; goto out; }
L_80AD5F4: cyc -= 2; ADDS(r5, r5, 0xCu);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2Bu);
cyc -= 2; if (!fc || fz) { pc = 0x80AD5C4u; goto out; }
L_80AD5FC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2024490u;
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9433(void)
{
    REGS();
    switch (pc) {
    case 0x80AD608u: goto L_80AD608;
    case 0x80AD620u: goto L_80AD620;
    case 0x80AD632u: goto L_80AD632;
    case 0x80AD638u: goto L_80AD638;
    case 0x80AD644u: goto L_80AD644;
    case 0x80AD692u: goto L_80AD692;
    default: goto bad;
    }
L_80AD608: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x2024494u;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AD710u; goto out; }
L_80AD620: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80AD6ACu; goto out; }
L_80AD632: cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AD6ACu; goto out; }
L_80AD638: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 = 0x20000C0u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; r6 = 0x9u; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
L_80AD644: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD68A;
cyc -= 2; r0 = 0x2024490u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AD65E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD68A;
L_80AD65E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80AD68A;
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r3 = 0x6010000u;
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; r3 = 0x40000D4u;
cyc -= 2; r0 = ldr32(r4 + 12);
cyc -= 2; w32(r3 + 0, r0);
cyc -= 2; w32(r3 + 4, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r3 + 8, r0);
cyc -= 2; r0 = ldr32(r3 + 8);
L_80AD68A: cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AD644u; goto out; } goto L_80AD644; }
L_80AD692: cyc -= 2; { pc = 0x80AD710u; goto out; }
    pc = 0x80AD694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9434(void)
{
    REGS();
    switch (pc) {
    case 0x80AD6ACu: goto L_80AD6AC;
    case 0x80AD6B8u: goto L_80AD6B8;
    case 0x80AD6BEu: goto L_80AD6BE;
    case 0x80AD6DCu: goto L_80AD6DC;
    default: goto bad;
    }
L_80AD6AC: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r2 = 0x6012800u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AD6ECu; goto out; }
L_80AD6B8: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x80AD6F6u; goto out; }
L_80AD6BE: cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80AD710u; goto out; }
L_80AD6DC: cyc -= 2; { pc = 0x80AD704u; goto out; }
    pc = 0x80AD6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9435(void)
{
    REGS();
    switch (pc) {
    case 0x80AD6ECu: goto L_80AD6EC;
    case 0x80AD6F6u: goto L_80AD6F6;
    case 0x80AD702u: goto L_80AD702;
    case 0x80AD704u: goto L_80AD704;
    case 0x80AD710u: goto L_80AD710;
    default: goto bad;
    }
L_80AD6EC: cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; goto L_80AD710;
L_80AD6F6: cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AD710;
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; r14 = 0x80B0702u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x80AD703u; pc = t & ~1u; goto out; }
L_80AD702: cyc -= 2; goto L_80AD710;
L_80AD704: cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 6, r0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AD704u; goto out; } goto L_80AD704; }
L_80AD710: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD712u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9436(void)
{
    REGS();
    switch (pc) {
    case 0x80AD714u: goto L_80AD714;
    case 0x80AD726u: goto L_80AD726;
    case 0x80AD72Cu: goto L_80AD72C;
    case 0x80AD73Au: goto L_80AD73A;
    case 0x80AD750u: goto L_80AD750;
    case 0x80AD756u: goto L_80AD756;
    case 0x80AD75Eu: goto L_80AD75E;
    case 0x80AD766u: goto L_80AD766;
    case 0x80AD770u: goto L_80AD770;
    default: goto bad;
    }
L_80AD714: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80AD726;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80AD77Eu; goto out; }
L_80AD726: cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; r0 = 0x2024490u;
cyc -= 2; ADDS(r0, r0, 0x30u);
L_80AD72C: cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; CMP(r5, r1);
cyc -= 2; if (fz) goto L_80AD766;
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2Bu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AD72Cu; goto out; } goto L_80AD72C; }
L_80AD73A: cyc -= 2; r0 = 0x8132180u;
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r7 = ldr32(r1 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 9) & 1; r0 = v << 23; NZ(r0); }
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80AD750u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x80AD751u; pc = t & ~1u; goto out; }
L_80AD750: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80AD77Cu; goto out; }
L_80AD756: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x80AD75Eu;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x80AD75Fu; pc = t & ~1u; goto out; }
L_80AD75E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x80AC766u;
cyc -= 2; { u32 t = r14 + 3590; r14 = 0x80AD767u; pc = t & ~1u; goto out; }
L_80AD766: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x80AD770u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x80AD771u; pc = t & ~1u; goto out; }
L_80AD770: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80AD77Eu; goto out; }
    pc = 0x80AD774u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9437(void)
{
    REGS();
    switch (pc) {
    case 0x80AD77Cu: goto L_80AD77C;
    case 0x80AD77Eu: goto L_80AD77E;
    case 0x80AD784u: goto L_80AD784;
    case 0x80AD796u: goto L_80AD796;
    case 0x80AD7BAu: goto L_80AD7BA;
    case 0x80AD7C4u: goto L_80AD7C4;
    default: goto bad;
    }
L_80AD77C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD77E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD784: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80AD79C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AD796u;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x80AD797u; pc = t & ~1u; goto out; }
L_80AD796: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80AD7C4;
L_80AD79C: cyc -= 2; r0 = 0x2024490u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r2 = v >> 28; NZ(r2); }
cyc -= 2; CMP(r2, 0x6u);
cyc -= 2; if (fz) goto L_80AD7BC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80AD7BAu;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x80AD7BBu; pc = t & ~1u; goto out; }
L_80AD7BA: cyc -= 2; r2 = 0x5u; NZ(r2);
L_80AD7BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80AD7C4u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x80AD7C5u; pc = t & ~1u; goto out; }
L_80AD7C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD7CC;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD7CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD7CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9438(void)
{
    REGS();
    switch (pc) {
    case 0x80AD7D4u: goto L_80AD7D4;
    case 0x80AD81Au: goto L_80AD81A;
    case 0x80AD82Eu: goto L_80AD82E;
    default: goto bad;
    }
L_80AD7D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80AD82E;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x2024494u;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz && fn == fv) goto L_80AD82E;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fn != fv) goto L_80AD82E;
cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80AD82E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 2, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80AD82E;
cyc -= 2; r2 = rd8(r3 + 1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80AD82E;
cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; r4 = 0x1u; NZ(r4);
L_80AD81A: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AD81Au; goto out; } goto L_80AD81A; }
L_80AD82E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD830u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9439(void)
{
    REGS();
    switch (pc) {
    case 0x80AD834u: goto L_80AD834;
    case 0x80AD86Au: goto L_80AD86A;
    default: goto bad;
    }
L_80AD834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x60u);
cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x26u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x2024494u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_80AD862;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 2, r0);
L_80AD862: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AD86Au;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x80AD86Bu; pc = t & ~1u; goto out; }
L_80AD86A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD86Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9440(void)
{
    REGS();
    switch (pc) {
    case 0x80AD870u: goto L_80AD870;
    case 0x80AD88Cu: goto L_80AD88C;
    case 0x80AD898u: goto L_80AD898;
    default: goto bad;
    }
L_80AD870: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; r0 = 0x2024494u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C88Cu;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80AD88Du; pc = t & ~1u; goto out; }
L_80AD88C: cyc -= 2; w8(r4 + 1, r5);
cyc -= 2; w16(r4 + 4, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80AD898u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80AD899u; pc = t & ~1u; goto out; }
L_80AD898: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD89Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9441(void)
{
    REGS();
    switch (pc) {
    case 0x80AD8A0u: goto L_80AD8A0;
    case 0x80AD8CAu: goto L_80AD8CA;
    case 0x80AD8DCu: goto L_80AD8DC;
    default: goto bad;
    }
L_80AD8A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r6 = 0xFu; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r2 = rd8(r3 + 1);
cyc -= 2; CMP(r4, 0x6u);
cyc -= 2; if (fz) goto L_80AD8C2;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_80AD8C2: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80AD8DC;
cyc -= 2; r4 &= r6; NZ(r4);
L_80AD8CA: cyc -= 2; ADDS(r3, r3, 0xCu);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AD8CAu; goto out; } goto L_80AD8CA; }
L_80AD8DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

