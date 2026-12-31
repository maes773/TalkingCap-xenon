#include "rec.h"

void eu_rec_8580(void)
{
    REGS();
    switch (pc) {
    case 0x809ED5Cu: goto L_809ED5C;
    case 0x809ED6Cu: goto L_809ED6C;
    default: goto bad;
    }
L_809ED5C: cyc -= 2; r0 = 0x8123EF4u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000D6Cu;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x809ED6Du; pc = t & ~1u; goto out; }
L_809ED6C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ED6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8581(void)
{
    REGS();
    switch (pc) {
    case 0x809ED74u: goto L_809ED74;
    case 0x809ED9Cu: goto L_809ED9C;
    default: goto bad;
    }
L_809ED74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x7Cu);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r2 = 0x2034490u;
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x809ED9Cu;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x809ED9Du; pc = t & ~1u; goto out; }
L_809ED9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ED9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8582(void)
{
    REGS();
    switch (pc) {
    case 0x809EDA8u: goto L_809EDA8;
    case 0x809EDB8u: goto L_809EDB8;
    case 0x809EDC6u: goto L_809EDC6;
    case 0x809EDEAu: goto L_809EDEA;
    default: goto bad;
    }
L_809EDA8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809EDF0u; goto out; }
L_809EDB8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r0, 0xC3u);
cyc -= 2; r14 = 0x80A1DC6u;
cyc -= 2; { u32 t = r14 + 3258; r14 = 0x809EDC7u; pc = t & ~1u; goto out; }
L_809EDC6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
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
cyc -= 2; r14 = 0x809EDEAu;
cyc -= 2; { u32 t = r14 + 650; r14 = 0x809EDEBu; pc = t & ~1u; goto out; }
L_809EDEA: cyc -= 2; { pc = 0x809EE08u; goto out; }
    pc = 0x809EDECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8583(void)
{
    REGS();
    switch (pc) {
    case 0x809EDF0u: goto L_809EDF0;
    case 0x809EE02u: goto L_809EE02;
    case 0x809EE08u: goto L_809EE08;
    default: goto bad;
    }
L_809EDF0: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EE02;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809EE02u;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x809EE03u; pc = t & ~1u; goto out; }
L_809EE02: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809EE08u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x809EE09u; pc = t & ~1u; goto out; }
L_809EE08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EE0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8584(void)
{
    REGS();
    switch (pc) {
    case 0x809EE10u: goto L_809EE10;
    case 0x809EE24u: goto L_809EE24;
    case 0x809EE2Au: goto L_809EE2A;
    case 0x809EE30u: goto L_809EE30;
    case 0x809EE34u: goto L_809EE34;
    default: goto bad;
    }
L_809EE10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_809EE34;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A1E24u;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x809EE25u; pc = t & ~1u; goto out; }
L_809EE24: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r14 = 0x807BE2Au;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x809EE2Bu; pc = t & ~1u; goto out; }
L_809EE2A: cyc -= 2; r0 = 0x80DCE8Cu;
cyc -= 2; r14 = 0x8049E30u;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x809EE31u; pc = t & ~1u; goto out; }
L_809EE30: cyc -= 2; r14 = 0x805DE34u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x809EE35u; pc = t & ~1u; goto out; }
L_809EE34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EE36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8585(void)
{
    REGS();
    switch (pc) {
    case 0x809EE3Cu: goto L_809EE3C;
    case 0x809EE50u: goto L_809EE50;
    case 0x809EE5Au: goto L_809EE5A;
    case 0x809EE6Cu: goto L_809EE6C;
    case 0x809EE70u: goto L_809EE70;
    default: goto bad;
    }
L_809EE3C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_809EE50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r14 = 0x807BE5Au;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x809EE5Bu; pc = t & ~1u; goto out; }
L_809EE5A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809EE74;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8077E6Cu;
cyc -= 2; { u32 t = r14 + 1616; r14 = 0x809EE6Du; pc = t & ~1u; goto out; }
L_809EE6C: cyc -= 2; r14 = 0x8077E70u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x809EE71u; pc = t & ~1u; goto out; }
L_809EE70: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
L_809EE74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EE76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8586(void)
{
    REGS();
    switch (pc) {
    case 0x809EE7Cu: goto L_809EE7C;
    case 0x809EE8Cu: goto L_809EE8C;
    case 0x809EE98u: goto L_809EE98;
    case 0x809EEA4u: goto L_809EEA4;
    case 0x809EEB2u: goto L_809EEB2;
    case 0x809EED4u: goto L_809EED4;
    default: goto bad;
    }
L_809EE7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809EEF4u; goto out; }
L_809EE8C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) goto L_809EE98;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807BE98u;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x809EE99u; pc = t & ~1u; goto out; }
L_809EE98: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809EEDCu; goto out; }
L_809EEA4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r0, 0xA5u);
cyc -= 2; r14 = 0x80A1EB2u;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x809EEB3u; pc = t & ~1u; goto out; }
L_809EEB2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r14 = 0x809EED4u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x809EED5u; pc = t & ~1u; goto out; }
L_809EED4: cyc -= 2; { pc = 0x809EEF4u; goto out; }
    pc = 0x809EED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8587(void)
{
    REGS();
    switch (pc) {
    case 0x809EEDCu: goto L_809EEDC;
    case 0x809EEEEu: goto L_809EEEE;
    case 0x809EEF4u: goto L_809EEF4;
    default: goto bad;
    }
L_809EEDC: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EEEE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809EEEEu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x809EEEFu; pc = t & ~1u; goto out; }
L_809EEEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809EEF4u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x809EEF5u; pc = t & ~1u; goto out; }
L_809EEF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EEF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8588(void)
{
    REGS();
    switch (pc) {
    case 0x809EEFCu: goto L_809EEFC;
    case 0x809EF20u: goto L_809EF20;
    default: goto bad;
    }
L_809EEFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EF20;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A1F20u;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x809EF21u; pc = t & ~1u; goto out; }
L_809EF20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EF22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8589(void)
{
    REGS();
    switch (pc) {
    case 0x809EF2Cu: goto L_809EF2C;
    case 0x809EF54u: goto L_809EF54;
    default: goto bad;
    }
L_809EF2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EF54;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EF54;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x805DF54u;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x809EF55u; pc = t & ~1u; goto out; }
L_809EF54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EF56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8590(void)
{
    REGS();
    switch (pc) {
    case 0x809EF60u: goto L_809EF60;
    case 0x809EF72u: goto L_809EF72;
    case 0x809EF92u: goto L_809EF92;
    case 0x809EFB6u: goto L_809EFB6;
    case 0x809EFC6u: goto L_809EFC6;
    default: goto bad;
    }
L_809EF60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EF82;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x7FFFF72u;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x809EF73u; pc = t & ~1u; goto out; }
L_809EF72: cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_809EF82: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EFB0;
cyc -= 2; r14 = 0x7FFFF92u;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x809EF93u; pc = t & ~1u; goto out; }
L_809EF92: cyc -= 2; r3 = 0x8123F08u;
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r5 = 0x62u; NZ(r5);
cyc -= 2; w8(r5 + r4, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
L_809EFB0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EFB6u;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x809EFB7u; pc = t & ~1u; goto out; }
L_809EFB6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EFC6;
cyc -= 2; r14 = 0x805DFC6u;
cyc -= 2; { u32 t = r14 + 578; r14 = 0x809EFC7u; pc = t & ~1u; goto out; }
L_809EFC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EFC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8591(void)
{
    REGS();
    switch (pc) {
    case 0x809EFD0u: goto L_809EFD0;
    case 0x809EFDEu: goto L_809EFDE;
    case 0x809EFECu: goto L_809EFEC;
    case 0x809EFF0u: goto L_809EFF0;
    default: goto bad;
    }
L_809EFD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xA3u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FDEu;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x809EFDFu; pc = t & ~1u; goto out; }
L_809EFDE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809F016;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EFECu;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x809EFEDu; pc = t & ~1u; goto out; }
L_809EFEC: cyc -= 2; r14 = 0x7FFFFF0u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x809EFF1u; pc = t & ~1u; goto out; }
L_809EFF0: cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; r3 = 0x1Fu; NZ(r3);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w16(r4 + 46, r2);
cyc -= 2; r2 = ldr16(r4 + 50);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = (u32)((s32)v >> 8); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w16(r4 + 50, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_809F016: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8592(void)
{
    REGS();
    switch (pc) {
    case 0x809F01Cu: goto L_809F01C;
    case 0x809F024u: goto L_809F024;
    case 0x809F02Au: goto L_809F02A;
    case 0x809F034u: goto L_809F034;
    case 0x809F04Eu: goto L_809F04E;
    default: goto bad;
    }
L_809F01C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r7 = 0x8123F10u;
L_809F024: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x809E02Au;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x809F02Bu; pc = t & ~1u; goto out; }
L_809F02A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809F048;
cyc -= 2; r14 = 0x8000034u;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x809F035u; pc = t & ~1u; goto out; }
L_809F034: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_809F048: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809F024u; goto out; } goto L_809F024; }
L_809F04E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8593(void)
{
    REGS();
    switch (pc) {
    case 0x809F054u: goto L_809F054;
    case 0x809F072u: goto L_809F072;
    case 0x809F074u: goto L_809F074;
    case 0x809F080u: goto L_809F080;
    default: goto bad;
    }
L_809F054: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F072;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xC2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2072u;
cyc -= 2; { u32 t = r14 + 2574; r14 = 0x809F073u; pc = t & ~1u; goto out; }
L_809F072: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809F074: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x8123F18u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807B080u;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x809F081u; pc = t & ~1u; goto out; }
L_809F080: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8594(void)
{
    REGS();
    switch (pc) {
    case 0x809F088u: goto L_809F088;
    case 0x809F098u: goto L_809F098;
    default: goto bad;
    }
L_809F088: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123F40u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000098u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x809F099u; pc = t & ~1u; goto out; }
L_809F098: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F09Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8595(void)
{
    REGS();
    switch (pc) {
    case 0x809F0A0u: goto L_809F0A0;
    case 0x809F0BAu: goto L_809F0BA;
    case 0x809F0C6u: goto L_809F0C6;
    case 0x809F0C8u: goto L_809F0C8;
    case 0x809F0ECu: goto L_809F0EC;
    case 0x809F0F0u: goto L_809F0F0;
    default: goto bad;
    }
L_809F0A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 30, r1);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w8(r2 + 15, r1);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F0C0;
cyc -= 2; r0 = rd8(r2 + 24);
L_809F0BA: cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_809F0C0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80160C6u;
cyc -= 2; { u32 t = r14 + 2434; r14 = 0x809F0C7u; pc = t & ~1u; goto out; }
L_809F0C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809F0C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F102;
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F0F0;
cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_809F0FE;
L_809F0EC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_809F0FC;
L_809F0F0: cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F0FE;
L_809F0FC: cyc -= 2; w8(r1 + 15, r0);
L_809F0FE: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_809F102: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F104u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8596(void)
{
    REGS();
    switch (pc) {
    case 0x809F104u: goto L_809F104;
    case 0x809F116u: goto L_809F116;
    case 0x809F11Cu: goto L_809F11C;
    case 0x809F136u: goto L_809F136;
    case 0x809F13Eu: goto L_809F13E;
    case 0x809F150u: goto L_809F150;
    case 0x809F158u: goto L_809F158;
    case 0x809F15Cu: goto L_809F15C;
    default: goto bad;
    }
L_809F104: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (fc && !fz) goto L_809F15C;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_809F116: cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; r14 = 0x80A711Cu;
cyc -= 2; { u32 t = r14 + 1468; r14 = 0x809F11Du; pc = t & ~1u; goto out; }
L_809F11C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_809F126;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r7, r4, 0x0u);
L_809F126: cyc -= 2; w8(r4 + 10, r5);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; w32(r4 + 84, r7);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F136u;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x809F137u; pc = t & ~1u; goto out; }
L_809F136: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; ADDS(r3, r5, 0x1u);
cyc -= 2; r2 = 0x7u; NZ(r2);
L_809F13E: cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x809F13Eu; goto out; } goto L_809F13E; }
L_809F150: cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809F116u; goto out; } goto L_809F116; }
L_809F158: cyc -= 2; r14 = 0x805E15Cu;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x809F15Du; pc = t & ~1u; goto out; }
L_809F15C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8597(void)
{
    REGS();
    switch (pc) {
    case 0x809F168u: goto L_809F168;
    case 0x809F178u: goto L_809F178;
    default: goto bad;
    }
L_809F168: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123F48u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000178u;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x809F179u; pc = t & ~1u; goto out; }
L_809F178: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F17Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8598(void)
{
    REGS();
    switch (pc) {
    case 0x809F180u: goto L_809F180;
    case 0x809F18Cu: goto L_809F18C;
    case 0x809F194u: goto L_809F194;
    default: goto bad;
    }
L_809F180: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C18Cu;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x809F18Du; pc = t & ~1u; goto out; }
L_809F18C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F194;
cyc -= 2; r14 = 0x805E194u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x809F195u; pc = t & ~1u; goto out; }
L_809F194: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC694u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F1C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8599(void)
{
    REGS();
    switch (pc) {
    case 0x809F1C4u: goto L_809F1C4;
    case 0x809F1DAu: goto L_809F1DA;
    case 0x809F204u: goto L_809F204;
    case 0x809F208u: goto L_809F208;
    default: goto bad;
    }
L_809F1C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xA1u);
cyc -= 2; if (!fz) goto L_809F208;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Eu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11DAu;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x809F1DBu; pc = t & ~1u; goto out; }
L_809F1DA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809F1FA;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_809F1FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C204u;
cyc -= 2; { u32 t = r14 + 1256; r14 = 0x809F205u; pc = t & ~1u; goto out; }
L_809F204: cyc -= 2; r14 = 0x805E208u;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x809F209u; pc = t & ~1u; goto out; }
L_809F208: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8600(void)
{
    REGS();
    switch (pc) {
    case 0x809F20Cu: goto L_809F20C;
    case 0x809F232u: goto L_809F232;
    case 0x809F238u: goto L_809F238;
    default: goto bad;
    }
L_809F20C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F232;
cyc -= 2; r0 = 0x1u; NZ(r0);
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
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004232u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x809F233u; pc = t & ~1u; goto out; }
L_809F232: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004238u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x809F239u; pc = t & ~1u; goto out; }
L_809F238: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8601(void)
{
    REGS();
    switch (pc) {
    case 0x809F23Cu: goto L_809F23C;
    case 0x809F24Cu: goto L_809F24C;
    case 0x809F254u: goto L_809F254;
    default: goto bad;
    }
L_809F23C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809F2FAu; goto out; }
L_809F24C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x809F2FAu; goto out; }
L_809F254: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x809F264u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809F25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8602(void)
{
    REGS();
    switch (pc) {
    case 0x809F2E4u: goto L_809F2E4;
    case 0x809F2F6u: goto L_809F2F6;
    case 0x809F2FAu: goto L_809F2FA;
    case 0x809F30Au: goto L_809F30A;
    case 0x809F310u: goto L_809F310;
    default: goto bad;
    }
L_809F2E4: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A72F6u;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x809F2F7u; pc = t & ~1u; goto out; }
L_809F2F6: cyc -= 2; r14 = 0x805D2FAu;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x809F2FBu; pc = t & ~1u; goto out; }
L_809F2FA: cyc -= 2; r0 = 0x8123F6Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800030Au;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x809F30Bu; pc = t & ~1u; goto out; }
L_809F30A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080310u;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x809F311u; pc = t & ~1u; goto out; }
L_809F310: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F312u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8603(void)
{
    REGS();
    switch (pc) {
    case 0x809F31Cu: goto L_809F31C;
    case 0x809F344u: goto L_809F344;
    case 0x809F388u: goto L_809F388;
    case 0x809F390u: goto L_809F390;
    default: goto bad;
    }
L_809F31C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F330;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809F33E;
cyc -= 2; goto L_809F346;
L_809F330: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; r0 = ldr16(r3 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; goto L_809F346;
L_809F33E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x809F344u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x809F345u; pc = t & ~1u; goto out; }
L_809F344: cyc -= 2; goto L_809F390;
L_809F346: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r2 = 0x17u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x80FC6ECu;
cyc -= 2; w32(r3 + 72, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 28, r0);
cyc -= 2; r1 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D388u;
cyc -= 2; { u32 t = r14 + 2720; r14 = 0x809F389u; pc = t & ~1u; goto out; }
L_809F388: cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004390u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x809F391u; pc = t & ~1u; goto out; }
L_809F390: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8604(void)
{
    REGS();
    switch (pc) {
    case 0x809F398u: goto L_809F398;
    case 0x809F3AEu: goto L_809F3AE;
    case 0x809F3B4u: goto L_809F3B4;
    default: goto bad;
    }
L_809F398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 52);
cyc -= 2; r1 = 0xFFFF2000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 52, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809F3D4u; goto out; }
L_809F3AE: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809F3C4u; goto out; }
L_809F3B4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x809F3C6u; goto out; }
    pc = 0x809F3BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8605(void)
{
    REGS();
    switch (pc) {
    case 0x809F3C4u: goto L_809F3C4;
    case 0x809F3C6u: goto L_809F3C6;
    case 0x809F3D4u: goto L_809F3D4;
    default: goto bad;
    }
L_809F3C4: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_809F3C6: cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r2 + 36, r0);
L_809F3D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F3D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8606(void)
{
    REGS();
    switch (pc) {
    case 0x809F3D8u: goto L_809F3D8;
    case 0x809F3E8u: goto L_809F3E8;
    default: goto bad;
    }
L_809F3D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123F88u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003E8u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x809F3E9u; pc = t & ~1u; goto out; }
L_809F3E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F3EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8607(void)
{
    REGS();
    switch (pc) {
    case 0x809F3F0u: goto L_809F3F0;
    case 0x809F3FEu: goto L_809F3FE;
    case 0x809F400u: goto L_809F400;
    case 0x809F404u: goto L_809F404;
    case 0x809F422u: goto L_809F422;
    default: goto bad;
    }
L_809F3F0: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
L_809F3FE: cyc -= 2; r1 |= r3; NZ(r1);
L_809F400: cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_809F404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809F422;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x809F42Cu; goto out; }
L_809F422: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; { pc = 0x809F432u; goto out; }
    pc = 0x809F428u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8608(void)
{
    REGS();
    switch (pc) {
    case 0x809F42Cu: goto L_809F42C;
    case 0x809F432u: goto L_809F432;
    case 0x809F434u: goto L_809F434;
    case 0x809F454u: goto L_809F454;
    default: goto bad;
    }
L_809F42C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E432u;
cyc -= 2; { u32 t = r14 + 2806; r14 = 0x809F433u; pc = t & ~1u; goto out; }
L_809F432: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809F434: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809F454;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r5 = 0x7Fu; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x809F460u; goto out; }
L_809F454: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x809F482u; goto out; }
    pc = 0x809F45Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8609(void)
{
    REGS();
    switch (pc) {
    case 0x809F460u: goto L_809F460;
    case 0x809F466u: goto L_809F466;
    case 0x809F482u: goto L_809F482;
    default: goto bad;
    }
L_809F460: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E466u;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x809F467u; pc = t & ~1u; goto out; }
L_809F466: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F482;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8053482u;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x809F483u; pc = t & ~1u; goto out; }
L_809F482: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8610(void)
{
    REGS();
    switch (pc) {
    case 0x809F488u: goto L_809F488;
    case 0x809F498u: goto L_809F498;
    case 0x809F49Cu: goto L_809F49C;
    case 0x809F4BEu: goto L_809F4BE;
    case 0x809F4C2u: goto L_809F4C2;
    default: goto bad;
    }
L_809F488: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809F50Cu; goto out; }
L_809F498: cyc -= 2; r14 = 0x800049Cu;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x809F49Du; pc = t & ~1u; goto out; }
L_809F49C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 = 0x8123F94u;
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809F4BEu;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x809F4BFu; pc = t & ~1u; goto out; }
L_809F4BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809F4D0u; goto out; }
L_809F4C2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; w8(r4 + 21, r5);
cyc -= 2; { pc = 0x809F4EAu; goto out; }
    pc = 0x809F4CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8611(void)
{
    REGS();
    switch (pc) {
    case 0x809F4D0u: goto L_809F4D0;
    case 0x809F4E8u: goto L_809F4E8;
    case 0x809F4EAu: goto L_809F4EA;
    case 0x809F4FAu: goto L_809F4FA;
    case 0x809F50Cu: goto L_809F50C;
    case 0x809F512u: goto L_809F512;
    case 0x809F516u: goto L_809F516;
    case 0x809F540u: goto L_809F540;
    default: goto bad;
    }
L_809F4D0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r3 = ldr16(r3 + 0);
cyc -= 2; r14 = 0x80044E8u;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x809F4E9u; pc = t & ~1u; goto out; }
L_809F4E8: cyc -= 2; w8(r4 + 21, r0);
L_809F4EA: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F50C;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_809F4FA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_809F50C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE512u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x809F513u; pc = t & ~1u; goto out; }
L_809F512: cyc -= 2; r14 = 0x805D516u;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x809F517u; pc = t & ~1u; goto out; }
L_809F516: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F558;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F558;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F540;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F540;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8080540u;
cyc -= 2; { u32 t = r14 + 2200; r14 = 0x809F541u; pc = t & ~1u; goto out; }
L_809F540: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x3Bu);
cyc -= 2; if (fc && !fz) goto L_809F558;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_809F558: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F55Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8612(void)
{
    REGS();
    switch (pc) {
    case 0x809F560u: goto L_809F560;
    case 0x809F56Eu: goto L_809F56E;
    case 0x809F576u: goto L_809F576;
    default: goto bad;
    }
L_809F560: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; r0 = 0xB08u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x809F57Cu; goto out; }
L_809F56E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8080576u;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x809F577u; pc = t & ~1u; goto out; }
L_809F576: cyc -= 2; { pc = 0x809F5A4u; goto out; }
    pc = 0x809F578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8613(void)
{
    REGS();
    switch (pc) {
    case 0x809F57Cu: goto L_809F57C;
    case 0x809F584u: goto L_809F584;
    case 0x809F592u: goto L_809F592;
    case 0x809F59Cu: goto L_809F59C;
    case 0x809F5A4u: goto L_809F5A4;
    default: goto bad;
    }
L_809F57C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E584u;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x809F585u; pc = t & ~1u; goto out; }
L_809F584: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017592u;
cyc -= 2; { u32 t = r14 + 582; r14 = 0x809F593u; pc = t & ~1u; goto out; }
L_809F592: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F5A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809F59Cu;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x809F59Du; pc = t & ~1u; goto out; }
L_809F59C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80535A4u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x809F5A5u; pc = t & ~1u; goto out; }
L_809F5A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F5A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8614(void)
{
    REGS();
    switch (pc) {
    case 0x809F5ACu: goto L_809F5AC;
    case 0x809F5E0u: goto L_809F5E0;
    case 0x809F5F0u: goto L_809F5F0;
    default: goto bad;
    }
L_809F5AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; w8(r1 + 12, r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; w8(r1 + 15, r2);
cyc -= 2; r2 = rd8(r1 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r2 = rd8(r1 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
L_809F5E0: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r1 + 84);
cyc -= 2; r14 = 0x806E5F0u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x809F5F1u; pc = t & ~1u; goto out; }
L_809F5F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F5F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8615(void)
{
    REGS();
    switch (pc) {
    case 0x809F5F4u: goto L_809F5F4;
    case 0x809F5FEu: goto L_809F5FE;
    case 0x809F674u: goto L_809F674;
    default: goto bad;
    }
L_809F5F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = ldr32(r5 + 84);
cyc -= 2; r2 = 0x80C8888u;
cyc -= 2; r0 = rd8(r5 + 14);
L_809F5FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_809F614;
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; ADDS(r0, r0, r1);
L_809F614: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r3 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_809F636;
cyc -= 2; r3 = 0xFFFFu;
cyc -= 2; ADDS(r0, r0, r3);
L_809F636: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r3 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = ldr16(r6 + 54);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r2 = rd8(r6 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r4 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r6 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; SUBS(r3, r3, 0x39u);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x7Eu);
cyc -= 2; if (fc && !fz) { pc = 0x809F68Cu; goto out; }
L_809F674: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; { pc = 0x809F69Au; goto out; }
    pc = 0x809F684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8616(void)
{
    REGS();
    switch (pc) {
    case 0x809F68Cu: goto L_809F68C;
    case 0x809F69Au: goto L_809F69A;
    case 0x809F6CCu: goto L_809F6CC;
    default: goto bad;
    }
L_809F68C: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
L_809F69A: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x63u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F6CC;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_809F6CC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80806CCu;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x809F6CDu; pc = t & ~1u; goto out; }
L_809F6CC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_809F6EA;
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
L_809F6EA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x87u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fc || fz) goto L_809F6F8;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_809F6F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F6FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8617(void)
{
    REGS();
    switch (pc) {
    case 0x809F6FCu: goto L_809F6FC;
    case 0x809F712u: goto L_809F712;
    default: goto bad;
    }
L_809F6FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x48u);
cyc -= 2; CMP(r0, 0x90u);
cyc -= 2; if (fc && !fz) goto L_809F728;
L_809F712: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; CMP(r0, 0x60u);
cyc -= 2; if (fc && !fz) goto L_809F728;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_809F72A;
L_809F728: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809F72A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F72Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8618(void)
{
    REGS();
    switch (pc) {
    case 0x809F72Cu: goto L_809F72C;
    default: goto bad;
    }
L_809F72C: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; w32(r0 + 84, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809F73Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8619(void)
{
    REGS();
    switch (pc) {
    case 0x809F740u: goto L_809F740;
    case 0x809F750u: goto L_809F750;
    default: goto bad;
    }
L_809F740: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123F98u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000750u;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x809F751u; pc = t & ~1u; goto out; }
L_809F750: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8620(void)
{
    REGS();
    switch (pc) {
    case 0x809F758u: goto L_809F758;
    case 0x809F76Eu: goto L_809F76E;
    case 0x809F77Cu: goto L_809F77C;
    default: goto bad;
    }
L_809F758: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x8123FA4u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800376Eu;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x809F76Fu; pc = t & ~1u; goto out; }
L_809F76E: cyc -= 2; r1 = 0x8123FA8u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80A277Cu;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x809F77Du; pc = t & ~1u; goto out; }
L_809F77C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F77Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8621(void)
{
    REGS();
    switch (pc) {
    case 0x809F788u: goto L_809F788;
    case 0x809F790u: goto L_809F790;
    default: goto bad;
    }
L_809F788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003790u;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x809F791u; pc = t & ~1u; goto out; }
L_809F790: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F7C4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r3 = rd8(r1 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_809F7C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F7C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8622(void)
{
    REGS();
    switch (pc) {
    case 0x809F7C8u: goto L_809F7C8;
    case 0x809F7EEu: goto L_809F7EE;
    case 0x809F808u: goto L_809F808;
    case 0x809F80Eu: goto L_809F80E;
    case 0x809F812u: goto L_809F812;
    case 0x809F818u: goto L_809F818;
    case 0x809F81Cu: goto L_809F81C;
    case 0x809F820u: goto L_809F820;
    default: goto bad;
    }
L_809F7C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_809F802;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_809F7EE: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x8123FB0u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_809F802: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809F8BCu; goto out; }
L_809F808: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807B80Eu;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x809F80Fu; pc = t & ~1u; goto out; }
L_809F80E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809F8FEu; goto out; }
L_809F812: cyc -= 2; r2 = rd8(r4 + 13);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x809F85Au; goto out; }
L_809F818: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x809F828u; goto out; }
L_809F81C: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x809F82Eu; goto out; }
L_809F820: cyc -= 2; { pc = 0x809F8AEu; goto out; }
    pc = 0x809F822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8623(void)
{
    REGS();
    switch (pc) {
    case 0x809F828u: goto L_809F828;
    case 0x809F82Cu: goto L_809F82C;
    case 0x809F82Eu: goto L_809F82E;
    case 0x809F83Eu: goto L_809F83E;
    case 0x809F854u: goto L_809F854;
    case 0x809F85Au: goto L_809F85A;
    case 0x809F86Au: goto L_809F86A;
    case 0x809F87Cu: goto L_809F87C;
    case 0x809F884u: goto L_809F884;
    default: goto bad;
    }
L_809F828: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) { pc = 0x809F88Cu; goto out; }
L_809F82C: cyc -= 2; { pc = 0x809F8AEu; goto out; }
L_809F82E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809F8AEu; goto out; }
L_809F83E: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; w8(r4 + 10, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC854u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x809F855u; pc = t & ~1u; goto out; }
L_809F854: cyc -= 2; r1 = 0xC6u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; goto L_809F87E;
L_809F85A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809F8AEu; goto out; }
L_809F86A: cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC87Cu;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x809F87Du; pc = t & ~1u; goto out; }
L_809F87C: cyc -= 2; r1 = 0x18Du;
L_809F87E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC884u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x809F885u; pc = t & ~1u; goto out; }
L_809F884: cyc -= 2; { pc = 0x809F8AEu; goto out; }
    pc = 0x809F886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8624(void)
{
    REGS();
    switch (pc) {
    case 0x809F88Cu: goto L_809F88C;
    case 0x809F8AEu: goto L_809F8AE;
    case 0x809F8B4u: goto L_809F8B4;
    default: goto bad;
    }
L_809F88C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F8AE;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A28AEu;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x809F8AFu; pc = t & ~1u; goto out; }
L_809F8AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809F8B4u;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x809F8B5u; pc = t & ~1u; goto out; }
L_809F8B4: cyc -= 2; { pc = 0x809F8FEu; goto out; }
    pc = 0x809F8B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8625(void)
{
    REGS();
    switch (pc) {
    case 0x809F8BCu: goto L_809F8BC;
    case 0x809F8E6u: goto L_809F8E6;
    case 0x809F8F8u: goto L_809F8F8;
    case 0x809F8FEu: goto L_809F8FE;
    default: goto bad;
    }
L_809F8BC: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F8F8;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_809F8F8;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F8F8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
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
L_809F8E6: cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A8F8u;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x809F8F9u; pc = t & ~1u; goto out; }
L_809F8F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809F8FEu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x809F8FFu; pc = t & ~1u; goto out; }
L_809F8FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F900u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8626(void)
{
    REGS();
    switch (pc) {
    case 0x809F904u: goto L_809F904;
    case 0x809F90Cu: goto L_809F90C;
    case 0x809F92Eu: goto L_809F92E;
    default: goto bad;
    }
L_809F904: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_809F90C: cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809F92E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0x8123FB0u;
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r2 + 15);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w8(r2 + 30, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 15, r1);
L_809F92E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F930u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8627(void)
{
    REGS();
    switch (pc) {
    case 0x809F934u: goto L_809F934;
    case 0x809F944u: goto L_809F944;
    default: goto bad;
    }
L_809F934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123FB4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000944u;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x809F945u; pc = t & ~1u; goto out; }
L_809F944: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8628(void)
{
    REGS();
    switch (pc) {
    case 0x809F94Cu: goto L_809F94C;
    case 0x809F97Eu: goto L_809F97E;
    default: goto bad;
    }
L_809F94C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; w8(r0 + 13, r3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800397Eu;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x809F97Fu; pc = t & ~1u; goto out; }
L_809F97E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8629(void)
{
    REGS();
    switch (pc) {
    case 0x809F980u: goto L_809F980;
    case 0x809F98Au: goto L_809F98A;
    case 0x809F994u: goto L_809F994;
    default: goto bad;
    }
L_809F980: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807B98Au;
cyc -= 2; { u32 t = r14 + 3286; r14 = 0x809F98Bu; pc = t & ~1u; goto out; }
L_809F98A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F9A8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003994u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x809F995u; pc = t & ~1u; goto out; }
L_809F994: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F9A8;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_809F9A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F9AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8630(void)
{
    REGS();
    switch (pc) {
    case 0x809F9ACu: goto L_809F9AC;
    case 0x809F9B6u: goto L_809F9B6;
    case 0x809F9C0u: goto L_809F9C0;
    case 0x809F9C8u: goto L_809F9C8;
    case 0x809F9D4u: goto L_809F9D4;
    case 0x809F9DEu: goto L_809F9DE;
    default: goto bad;
    }
L_809F9AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807B9B6u;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x809F9B7u; pc = t & ~1u; goto out; }
L_809F9B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F9DE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809F9C0u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x809F9C1u; pc = t & ~1u; goto out; }
L_809F9C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D9C8u;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x809F9C9u; pc = t & ~1u; goto out; }
L_809F9C8: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r14 = 0x80039D4u;
cyc -= 2; { u32 t = r14 + 2148; r14 = 0x809F9D5u; pc = t & ~1u; goto out; }
L_809F9D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809F9DE;
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r14 = 0x805A9DEu;
cyc -= 2; { u32 t = r14 + 1102; r14 = 0x809F9DFu; pc = t & ~1u; goto out; }
L_809F9DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809F9E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8631(void)
{
    REGS();
    switch (pc) {
    case 0x809F9E4u: goto L_809F9E4;
    case 0x809F9F0u: goto L_809F9F0;
    case 0x809F9F2u: goto L_809F9F2;
    case 0x809F9F4u: goto L_809F9F4;
    case 0x809F9F6u: goto L_809F9F6;
    default: goto bad;
    }
L_809F9E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x806E9F2u;
L_809F9F0: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x809F9F3u; pc = t & ~1u; goto out; }
L_809F9F2: cyc -= 2; r2 = 0x3003F80u;
L_809F9F4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809F9F6: cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FA0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8632(void)
{
    REGS();
    switch (pc) {
    case 0x809FA14u: goto L_809FA14;
    case 0x809FA28u: goto L_809FA28;
    case 0x809FA2Eu: goto L_809FA2E;
    default: goto bad;
    }
L_809FA14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8123FE0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000A28u;
cyc -= 2; { u32 t = r14 + 1300; r14 = 0x809FA29u; pc = t & ~1u; goto out; }
L_809FA28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807FA2Eu;
cyc -= 2; { u32 t = r14 + 3174; r14 = 0x809FA2Fu; pc = t & ~1u; goto out; }
L_809FA2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FA30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8633(void)
{
    REGS();
    switch (pc) {
    case 0x809FA34u: goto L_809FA34;
    case 0x809FAA0u: goto L_809FAA0;
    case 0x809FAB8u: goto L_809FAB8;
    case 0x809FAC6u: goto L_809FAC6;
    default: goto bad;
    }
L_809FA34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0x80FC6E4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0xFF40u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (!fz && fn == fv) goto L_809FA9A;
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (fn == fv) goto L_809FA9A;
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_809FA9A;
cyc -= 2; CMP(r0, 0x41u);
cyc -= 2; if (!fz) goto L_809FA9A;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFDFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r3);
L_809FA9A: cyc -= 2; r0 = 0x800A14Cu;
cyc -= 2; r14 = 0x807CAA0u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x809FAA1u; pc = t & ~1u; goto out; }
L_809FAA0: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x805AAB8u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x809FAB9u; pc = t & ~1u; goto out; }
L_809FAB8: cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; SUBS(r2, r2, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xADu; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1AC6u;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x809FAC7u; pc = t & ~1u; goto out; }
L_809FAC6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809FACE;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_809FACE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FAD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8634(void)
{
    REGS();
    switch (pc) {
    case 0x809FAE4u: goto L_809FAE4;
    case 0x809FAEAu: goto L_809FAEA;
    case 0x809FAF4u: goto L_809FAF4;
    case 0x809FAF8u: goto L_809FAF8;
    case 0x809FAFAu: goto L_809FAFA;
    case 0x809FAFCu: goto L_809FAFC;
    case 0x809FB00u: goto L_809FB00;
    case 0x809FB04u: goto L_809FB04;
    case 0x809FB08u: goto L_809FB08;
    default: goto bad;
    }
L_809FAE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x2033280u;
L_809FAEA: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809FB1Eu; goto out; }
L_809FAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809FAFAu;
L_809FAF8: cyc -= 2; { u32 t = r14 + 382; r14 = 0x809FAFBu; pc = t & ~1u; goto out; }
L_809FAFA: cyc -= 2; r2 = ldr16(r4 + 54);
L_809FAFC: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
L_809FB00: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_809FB04: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x809FB14u; goto out; }
L_809FB08: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { pc = 0x809FB1Eu; goto out; }
    pc = 0x809FB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8635(void)
{
    REGS();
    switch (pc) {
    case 0x809FB14u: goto L_809FB14;
    case 0x809FB1Eu: goto L_809FB1E;
    case 0x809FB20u: goto L_809FB20;
    case 0x809FB28u: goto L_809FB28;
    case 0x809FB2Eu: goto L_809FB2E;
    case 0x809FB34u: goto L_809FB34;
    case 0x809FB3Eu: goto L_809FB3E;
    case 0x809FB6Cu: goto L_809FB6C;
    case 0x809FB74u: goto L_809FB74;
    case 0x809FB7Cu: goto L_809FB7C;
    case 0x809FB82u: goto L_809FB82;
    case 0x809FB8Au: goto L_809FB8A;
    case 0x809FB90u: goto L_809FB90;
    case 0x809FB96u: goto L_809FB96;
    default: goto bad;
    }
L_809FB14: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 0, r0);
L_809FB1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FB20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x809FB28u;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x809FB29u; pc = t & ~1u; goto out; }
L_809FB28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809FB2Eu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x809FB2Fu; pc = t & ~1u; goto out; }
L_809FB2E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016B34u;
cyc -= 2; { u32 t = r14 + 3412; r14 = 0x809FB35u; pc = t & ~1u; goto out; }
L_809FB34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809FB96;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x805DB3Eu;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x809FB3Fu; pc = t & ~1u; goto out; }
L_809FB3E: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x66u);
cyc -= 2; r1 = 0xC8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A6B6Cu;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x809FB6Du; pc = t & ~1u; goto out; }
L_809FB6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x808BB74u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x809FB75u; pc = t & ~1u; goto out; }
L_809FB74: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x804FB7Cu;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x809FB7Du; pc = t & ~1u; goto out; }
L_809FB7C: cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; r14 = 0x80A1B82u;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x809FB83u; pc = t & ~1u; goto out; }
L_809FB82: cyc -= 2; r0 = 0xA4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1B8Au;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x809FB8Bu; pc = t & ~1u; goto out; }
L_809FB8A: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x80A1B90u;
cyc -= 2; { u32 t = r14 + 3824; r14 = 0x809FB91u; pc = t & ~1u; goto out; }
L_809FB90: cyc -= 2; r0 = 0x80110000u;
cyc -= 2; r14 = 0x80A1B96u;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x809FB97u; pc = t & ~1u; goto out; }
L_809FB96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FB98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8636(void)
{
    REGS();
    switch (pc) {
    case 0x809FBA0u: goto L_809FBA0;
    case 0x809FBAAu: goto L_809FBAA;
    case 0x809FBB0u: goto L_809FBB0;
    case 0x809FBBCu: goto L_809FBBC;
    case 0x809FBC4u: goto L_809FBC4;
    default: goto bad;
    }
L_809FBA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809FBCCu; goto out; }
L_809FBAA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809FBB0u;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x809FBB1u; pc = t & ~1u; goto out; }
L_809FBB0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809FBE0u; goto out; }
L_809FBBC: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805DBC4u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x809FBC5u; pc = t & ~1u; goto out; }
L_809FBC4: cyc -= 2; { pc = 0x809FBE0u; goto out; }
    pc = 0x809FBC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8637(void)
{
    REGS();
    switch (pc) {
    case 0x809FBCCu: goto L_809FBCC;
    case 0x809FBD4u: goto L_809FBD4;
    case 0x809FBD8u: goto L_809FBD8;
    case 0x809FBE0u: goto L_809FBE0;
    default: goto bad;
    }
L_809FBCC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x805DBD4u;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x809FBD5u; pc = t & ~1u; goto out; }
L_809FBD4: cyc -= 2; r14 = 0x808BBD8u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x809FBD9u; pc = t & ~1u; goto out; }
L_809FBD8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809FBE0;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_809FBE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FBE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8638(void)
{
    REGS();
    switch (pc) {
    case 0x809FBE4u: goto L_809FBE4;
    case 0x809FBECu: goto L_809FBEC;
    case 0x809FBF0u: goto L_809FBF0;
    case 0x809FBF8u: goto L_809FBF8;
    case 0x809FBFEu: goto L_809FBFE;
    case 0x809FC00u: goto L_809FC00;
    case 0x809FC02u: goto L_809FC02;
    case 0x809FC04u: goto L_809FC04;
    default: goto bad;
    }
L_809FBE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_809FBEC: cyc -= 2; r14 = 0x805DBF0u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x809FBF1u; pc = t & ~1u; goto out; }
L_809FBF0: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809FC06;
L_809FBF8: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_809FBFE: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809FC00: cyc -= 2; r0 = 0xD2u; NZ(r0);
L_809FC02: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809FC04: cyc -= 2; w16(r1 + 0, r0);
L_809FC06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FC08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8639(void)
{
    REGS();
    switch (pc) {
    case 0x809FC0Cu: goto L_809FC0C;
    case 0x809FC18u: goto L_809FC18;
    case 0x809FC32u: goto L_809FC32;
    case 0x809FC38u: goto L_809FC38;
    default: goto bad;
    }
L_809FC0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x805DC18u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x809FC19u; pc = t & ~1u; goto out; }
L_809FC18: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809FC38;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x8053C32u;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x809FC33u; pc = t & ~1u; goto out; }
L_809FC32: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055C38u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x809FC39u; pc = t & ~1u; goto out; }
L_809FC38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8640(void)
{
    REGS();
    switch (pc) {
    case 0x809FC3Cu: goto L_809FC3C;
    case 0x809FC46u: goto L_809FC46;
    case 0x809FC58u: goto L_809FC58;
    case 0x809FC64u: goto L_809FC64;
    case 0x809FC6Au: goto L_809FC6A;
    case 0x809FC6Eu: goto L_809FC6E;
    default: goto bad;
    }
L_809FC3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x805DC46u;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x809FC47u; pc = t & ~1u; goto out; }
L_809FC46: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809FC6E;
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; r14 = 0x805DC58u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x809FC59u; pc = t & ~1u; goto out; }
L_809FC58: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x807CC64u;
cyc -= 2; { u32 t = r14 + 3344; r14 = 0x809FC65u; pc = t & ~1u; goto out; }
L_809FC64: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BC6Au;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x809FC6Bu; pc = t & ~1u; goto out; }
L_809FC6A: cyc -= 2; r14 = 0x805DC6Eu;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x809FC6Fu; pc = t & ~1u; goto out; }
L_809FC6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FC70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8641(void)
{
    REGS();
    switch (pc) {
    case 0x809FC78u: goto L_809FC78;
    case 0x809FC96u: goto L_809FC96;
    case 0x809FC98u: goto L_809FC98;
    default: goto bad;
    }
L_809FC78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809FC96;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xBCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1C96u;
cyc -= 2; { u32 t = r14 + 3562; r14 = 0x809FC97u; pc = t & ~1u; goto out; }
L_809FC96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FC98: cyc -= 2; r3 = 0x8123FFCu;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; ADDS(r2, r1, 0x1u);
cyc -= 2; w8(r0 + 15, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809FCB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8642(void)
{
    REGS();
    switch (pc) {
    case 0x809FCB8u: goto L_809FCB8;
    case 0x809FCC8u: goto L_809FCC8;
    case 0x809FCDAu: goto L_809FCDA;
    case 0x809FCDCu: goto L_809FCDC;
    case 0x809FCDEu: goto L_809FCDE;
    case 0x809FCE0u: goto L_809FCE0;
    case 0x809FCEEu: goto L_809FCEE;
    case 0x809FCF0u: goto L_809FCF0;
    default: goto bad;
    }
L_809FCB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0xACu; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x805DCC8u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x809FCC9u; pc = t & ~1u; goto out; }
L_809FCC8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809FCDE;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r3, r3, 0x18u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
L_809FCDA: cyc -= 2; r14 = 0x807CCDEu;
L_809FCDC: cyc -= 2; { u32 t = r14 + 3106; r14 = 0x809FCDFu; pc = t & ~1u; goto out; }
L_809FCDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FCE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8124004u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000CF0u;
L_809FCEE: cyc -= 2; { u32 t = r14 + 588; r14 = 0x809FCF1u; pc = t & ~1u; goto out; }
L_809FCF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FCF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8643(void)
{
    REGS();
    switch (pc) {
    case 0x809FCF8u: goto L_809FCF8;
    case 0x809FD00u: goto L_809FD00;
    case 0x809FD32u: goto L_809FD32;
    default: goto bad;
    }
L_809FCF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
L_809FD00: cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 30, r1);
cyc -= 2; w8(r0 + 14, r3);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; w32(r0 + 52, r3);
cyc -= 2; r2 = rd8(r0 + 25);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r14 = 0x809FD32u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x809FD33u; pc = t & ~1u; goto out; }
L_809FD32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FD34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8644(void)
{
    REGS();
    switch (pc) {
    case 0x809FD34u: goto L_809FD34;
    case 0x809FD3Au: goto L_809FD3A;
    case 0x809FD3Cu: goto L_809FD3C;
    case 0x809FD5Eu: goto L_809FD5E;
    case 0x809FD70u: goto L_809FD70;
    default: goto bad;
    }
L_809FD34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x809FD3Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x809FD3Bu; pc = t & ~1u; goto out; }
L_809FD3A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FD3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_809FD4C;
cyc -= 2; SUBS(r0, 0u, r0);
L_809FD4C: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DD5Eu;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x809FD5Fu; pc = t & ~1u; goto out; }
L_809FD5E: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8000D70u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x809FD71u; pc = t & ~1u; goto out; }
L_809FD70: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x41u);
cyc -= 2; if (!fz) goto L_809FD8C;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; CMP(r3, 0xCu);
cyc -= 2; if (!fc || fz) goto L_809FD82;
cyc -= 2; r3 = 0xCu; NZ(r3);
L_809FD82: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; r4 |= r3; NZ(r4);
cyc -= 2; goto L_809FD94;
L_809FD8C: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
L_809FD94: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FDA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8645(void)
{
    REGS();
    switch (pc) {
    case 0x809FDA8u: goto L_809FDA8;
    case 0x809FDDCu: goto L_809FDDC;
    default: goto bad;
    }
L_809FDA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809FDDC;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r3 + 12, r2);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8015DDCu;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x809FDDDu; pc = t & ~1u; goto out; }
L_809FDDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FDDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8646(void)
{
    REGS();
    switch (pc) {
    case 0x809FDE0u: goto L_809FDE0;
    case 0x809FDE4u: goto L_809FDE4;
    case 0x809FDF0u: goto L_809FDF0;
    default: goto bad;
    }
L_809FDE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812400Cu;
L_809FDE4: cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DF0u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x809FDF1u; pc = t & ~1u; goto out; }
L_809FDF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FDF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8647(void)
{
    REGS();
    switch (pc) {
    case 0x809FDF8u: goto L_809FDF8;
    case 0x809FDFCu: goto L_809FDFC;
    case 0x809FDFEu: goto L_809FDFE;
    case 0x809FE1Cu: goto L_809FE1C;
    case 0x809FE24u: goto L_809FE24;
    case 0x809FE44u: goto L_809FE44;
    default: goto bad;
    }
L_809FDF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_809FDFC: cyc -= 2; r1 = rd8(r4 + 10);
L_809FDFE: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_809FE26;
cyc -= 2; r0 = 0x1u; NZ(r0);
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
cyc -= 2; r14 = 0x809FE1Cu;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x809FE1Du; pc = t & ~1u; goto out; }
L_809FE1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003E24u;
cyc -= 2; { u32 t = r14 + 1236; r14 = 0x809FE25u; pc = t & ~1u; goto out; }
L_809FE24: cyc -= 2; goto L_809FE44;
L_809FE26: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003E44u;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x809FE45u; pc = t & ~1u; goto out; }
L_809FE44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8648(void)
{
    REGS();
    switch (pc) {
    case 0x809FE48u: goto L_809FE48;
    case 0x809FE5Eu: goto L_809FE5E;
    case 0x809FE6Au: goto L_809FE6A;
    case 0x809FE70u: goto L_809FE70;
    case 0x809FE76u: goto L_809FE76;
    default: goto bad;
    }
L_809FE48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809FE60;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003E5Eu;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x809FE5Fu; pc = t & ~1u; goto out; }
L_809FE5E: cyc -= 2; goto L_809FE76;
L_809FE60: cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809FE6A;
cyc -= 2; r14 = 0x805DE6Au;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x809FE6Bu; pc = t & ~1u; goto out; }
L_809FE6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809FE70u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x809FE71u; pc = t & ~1u; goto out; }
L_809FE70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E76u;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x809FE77u; pc = t & ~1u; goto out; }
L_809FE76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FE78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8649(void)
{
    REGS();
    switch (pc) {
    case 0x809FE78u: goto L_809FE78;
    case 0x809FE80u: goto L_809FE80;
    case 0x809FE90u: goto L_809FE90;
    default: goto bad;
    }
L_809FE78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E80u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x809FE81u; pc = t & ~1u; goto out; }
L_809FE80: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809FE90;
cyc -= 2; r14 = 0x805DE90u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x809FE91u; pc = t & ~1u; goto out; }
L_809FE90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FE92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8650(void)
{
    REGS();
    switch (pc) {
    case 0x809FE94u: goto L_809FE94;
    case 0x809FEB0u: goto L_809FEB0;
    case 0x809FEBAu: goto L_809FEBA;
    case 0x809FEC0u: goto L_809FEC0;
    case 0x809FED0u: goto L_809FED0;
    default: goto bad;
    }
L_809FE94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809FEB2;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 100);
cyc -= 2; r0 = ldr32(r0 + 16);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EEB0u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x809FEB1u; pc = t & ~1u; goto out; }
L_809FEB0: cyc -= 2; goto L_809FEBA;
L_809FEB2: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EEBAu;
cyc -= 2; { u32 t = r14 + 1450; r14 = 0x809FEBBu; pc = t & ~1u; goto out; }
L_809FEBA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809FEC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8124084u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000ED0u;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x809FED1u; pc = t & ~1u; goto out; }
L_809FED0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8651(void)
{
    REGS();
    switch (pc) {
    case 0x809FED8u: goto L_809FED8;
    case 0x809FEECu: goto L_809FEEC;
    case 0x809FEEEu: goto L_809FEEE;
    case 0x809FEF6u: goto L_809FEF6;
    case 0x809FEFEu: goto L_809FEFE;
    case 0x809FF04u: goto L_809FF04;
    default: goto bad;
    }
L_809FED8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_809FEF6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x807BEEEu;
L_809FEEC: cyc -= 2; { u32 t = r14 + 1818; r14 = 0x809FEEFu; pc = t & ~1u; goto out; }
L_809FEEE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809FEF6;
cyc -= 2; r14 = 0x805DEF6u;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x809FEF7u; pc = t & ~1u; goto out; }
L_809FEF6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
L_809FEFE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 24);
L_809FF04: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 30, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x80FC6C4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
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
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FF60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8652(void)
{
    REGS();
    switch (pc) {
    case 0x809FF6Cu: goto L_809FF6C;
    case 0x809FF76u: goto L_809FF76;
    case 0x809FF9Eu: goto L_809FF9E;
    default: goto bad;
    }
L_809FF6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8082F76u;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x809FF77u; pc = t & ~1u; goto out; }
L_809FF76: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809FF9E;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809FF9Eu;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x809FF9Fu; pc = t & ~1u; goto out; }
L_809FF9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809FFA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8653(void)
{
    REGS();
    switch (pc) {
    case 0x809FFA0u: goto L_809FFA0;
    case 0x809FFA8u: goto L_809FFA8;
    case 0x809FFD6u: goto L_809FFD6;
    case 0x809FFF0u: goto L_809FFF0;
    case 0x809FFF2u: goto L_809FFF2;
    case 0x809FFFCu: goto L_809FFFC;
    case 0x809FFFEu: goto L_809FFFE;
    case 0x80A0000u: goto L_80A0000;
    case 0x80A0006u: goto L_80A0006;
    case 0x80A0008u: goto L_80A0008;
    case 0x80A000Au: goto L_80A000A;
    default: goto bad;
    }
L_809FFA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EFA8u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x809FFA9u; pc = t & ~1u; goto out; }
L_809FFA8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80A000A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w16(r4 + 54, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1FD6u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x809FFD7u; pc = t & ~1u; goto out; }
L_809FFD6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809FFE8;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; w16(r1 + 50, r0);
L_809FFE8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1FF2u;
L_809FFF0: cyc -= 2; { u32 t = r14 + 470; r14 = 0x809FFF3u; pc = t & ~1u; goto out; }
L_809FFF2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A0004;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; SUBS(r0, r0, 0xCu);
L_809FFFC: cyc -= 2; w16(r1 + 46, r0);
L_809FFFE: cyc -= 2; r0 = ldr16(r1 + 50);
L_80A0000: cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; w16(r1 + 50, r0);
L_80A0004: cyc -= 2; r0 = 0x10Bu;
L_80A0006: cyc -= 2; r14 = 0x800400Au;
L_80A0008: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x80A000Bu; pc = t & ~1u; goto out; }
L_80A000A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A000Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8654(void)
{
    REGS();
    switch (pc) {
    case 0x80A0010u: goto L_80A0010;
    case 0x80A001Cu: goto L_80A001C;
    case 0x80A0034u: goto L_80A0034;
    case 0x80A0038u: goto L_80A0038;
    case 0x80A003Eu: goto L_80A003E;
    default: goto bad;
    }
L_80A0010: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C01Cu;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80A001Du; pc = t & ~1u; goto out; }
L_80A001C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A003E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0034: cyc -= 2; r14 = 0x80A0038u;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x80A0039u; pc = t & ~1u; goto out; }
L_80A0038: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x80A203Eu;
cyc -= 2; { u32 t = r14 + 2626; r14 = 0x80A003Fu; pc = t & ~1u; goto out; }
L_80A003E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8655(void)
{
    REGS();
    switch (pc) {
    case 0x80A0044u: goto L_80A0044;
    case 0x80A004Cu: goto L_80A004C;
    case 0x80A005Cu: goto L_80A005C;
    default: goto bad;
    }
L_80A0044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806F04Cu;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x80A004Du; pc = t & ~1u; goto out; }
L_80A004C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A005C;
cyc -= 2; r14 = 0x805E05Cu;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x80A005Du; pc = t & ~1u; goto out; }
L_80A005C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A005Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8656(void)
{
    REGS();
    switch (pc) {
    case 0x80A0060u: goto L_80A0060;
    case 0x80A0076u: goto L_80A0076;
    case 0x80A0084u: goto L_80A0084;
    case 0x80A0094u: goto L_80A0094;
    case 0x80A00A8u: goto L_80A00A8;
    case 0x80A00B2u: goto L_80A00B2;
    case 0x80A00BEu: goto L_80A00BE;
    default: goto bad;
    }
L_80A0060: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8000076u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x80A0077u; pc = t & ~1u; goto out; }
L_80A0076: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8000084u;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x80A0085u; pc = t & ~1u; goto out; }
L_80A0084: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8000094u;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x80A0095u; pc = t & ~1u; goto out; }
L_80A0094: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r4 = 0x4022u;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000A8u;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x80A00A9u; pc = t & ~1u; goto out; }
L_80A00A8: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000B2u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x80A00B3u; pc = t & ~1u; goto out; }
L_80A00B2: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000BEu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x80A00BFu; pc = t & ~1u; goto out; }
L_80A00BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A00C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8657(void)
{
    REGS();
    switch (pc) {
    case 0x80A00C4u: goto L_80A00C4;
    case 0x80A00DEu: goto L_80A00DE;
    case 0x80A00EAu: goto L_80A00EA;
    case 0x80A00ECu: goto L_80A00EC;
    case 0x80A00F2u: goto L_80A00F2;
    case 0x80A00F4u: goto L_80A00F4;
    case 0x80A00F6u: goto L_80A00F6;
    case 0x80A00F8u: goto L_80A00F8;
    case 0x80A00FCu: goto L_80A00FC;
    default: goto bad;
    }
L_80A00C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x80000DEu;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x80A00DFu; pc = t & ~1u; goto out; }
L_80A00DE: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x80000ECu;
L_80A00EA: cyc -= 2; { u32 t = r14 + 186; r14 = 0x80A00EDu; pc = t & ~1u; goto out; }
L_80A00EC: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
L_80A00F2: cyc -= 2; r1 = ldr16(r5 + 0);
L_80A00F4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A00F6: cyc -= 2; r2 = rd8(r4 + 0);
L_80A00F8: cyc -= 2; r14 = 0x80000FCu;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x80A00FDu; pc = t & ~1u; goto out; }
L_80A00FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A00FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8658(void)
{
    REGS();
    switch (pc) {
    case 0x80A0100u: goto L_80A0100;
    case 0x80A0106u: goto L_80A0106;
    case 0x80A010Cu: goto L_80A010C;
    case 0x80A0110u: goto L_80A0110;
    default: goto bad;
    }
L_80A0100: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8124098u;
cyc -= 2; r1 = rd8(r0 + 12);
L_80A0106: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
L_80A010C: cyc -= 2; r14 = 0x8000110u;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x80A0111u; pc = t & ~1u; goto out; }
L_80A0110: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8659(void)
{
    REGS();
    switch (pc) {
    case 0x80A0118u: goto L_80A0118;
    case 0x80A0124u: goto L_80A0124;
    case 0x80A0134u: goto L_80A0134;
    case 0x80A0142u: goto L_80A0142;
    case 0x80A014Au: goto L_80A014A;
    case 0x80A0160u: goto L_80A0160;
    default: goto bad;
    }
L_80A0118: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C124u;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x80A0125u; pc = t & ~1u; goto out; }
L_80A0124: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A0136;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A0134u;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x80A0135u; pc = t & ~1u; goto out; }
L_80A0134: cyc -= 2; goto L_80A014A;
L_80A0136: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004142u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x80A0143u; pc = t & ~1u; goto out; }
L_80A0142: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A014Au;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x80A014Bu; pc = t & ~1u; goto out; }
L_80A014A: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016160u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x80A0161u; pc = t & ~1u; goto out; }
L_80A0160: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8660(void)
{
    REGS();
    switch (pc) {
    case 0x80A0164u: goto L_80A0164;
    case 0x80A0170u: goto L_80A0170;
    case 0x80A0180u: goto L_80A0180;
    case 0x80A0186u: goto L_80A0186;
    default: goto bad;
    }
L_80A0164: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C170u;
cyc -= 2; { u32 t = r14 + 1176; r14 = 0x80A0171u; pc = t & ~1u; goto out; }
L_80A0170: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0186;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A0180u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x80A0181u; pc = t & ~1u; goto out; }
L_80A0180: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x80A2186u;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x80A0187u; pc = t & ~1u; goto out; }
L_80A0186: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0188u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8661(void)
{
    REGS();
    switch (pc) {
    case 0x80A018Cu: goto L_80A018C;
    case 0x80A0194u: goto L_80A0194;
    case 0x80A01AEu: goto L_80A01AE;
    case 0x80A01B0u: goto L_80A01B0;
    default: goto bad;
    }
L_80A018C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004194u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x80A0195u; pc = t & ~1u; goto out; }
L_80A0194: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A01AE;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80041AEu;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x80A01AFu; pc = t & ~1u; goto out; }
L_80A01AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A01B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A01B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8662(void)
{
    REGS();
    switch (pc) {
    case 0x80A01B4u: goto L_80A01B4;
    case 0x80A01E6u: goto L_80A01E6;
    case 0x80A01E8u: goto L_80A01E8;
    default: goto bad;
    }
L_80A01B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x81240A8u;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_80A01C0;
cyc -= 2; r5 = 0x81240C2u;
L_80A01C0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r4 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x801A1E8u;
L_80A01E6: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x80A01E9u; pc = t & ~1u; goto out; }
L_80A01E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A01EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8663(void)
{
    REGS();
    switch (pc) {
    case 0x80A01F8u: goto L_80A01F8;
    case 0x80A01FAu: goto L_80A01FA;
    case 0x80A01FCu: goto L_80A01FC;
    case 0x80A0200u: goto L_80A0200;
    case 0x80A020Au: goto L_80A020A;
    case 0x80A0210u: goto L_80A0210;
    case 0x80A0228u: goto L_80A0228;
    case 0x80A0234u: goto L_80A0234;
    case 0x80A0244u: goto L_80A0244;
    case 0x80A024Cu: goto L_80A024C;
    case 0x80A0276u: goto L_80A0276;
    case 0x80A027Cu: goto L_80A027C;
    default: goto bad;
    }
L_80A01F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A01FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A01FC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
L_80A0200: cyc -= 2; if (!fz) goto L_80A0228;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80A020A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
L_80A0210: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A021E;
cyc -= 2; r1 = 0x200D654u;
L_80A021E: cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004228u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x80A0229u; pc = t & ~1u; goto out; }
L_80A0228: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr16(r0 + 36);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E234u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x80A0235u; pc = t & ~1u; goto out; }
L_80A0234: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; r3 = 0x9u; NZ(r3);
cyc -= 2; r14 = 0x80AD244u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x80A0245u; pc = t & ~1u; goto out; }
L_80A0244: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A024C;
cyc -= 2; r14 = 0x805D24Cu;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x80A024Du; pc = t & ~1u; goto out; }
L_80A024C: cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz && fn == fv) goto L_80A0276;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A0276;
cyc -= 2; r14 = 0x805D276u;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80A0277u; pc = t & ~1u; goto out; }
L_80A0276: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800427Cu;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x80A027Du; pc = t & ~1u; goto out; }
L_80A027C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A027Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8664(void)
{
    REGS();
    switch (pc) {
    case 0x80A0288u: goto L_80A0288;
    case 0x80A0296u: goto L_80A0296;
    case 0x80A0298u: goto L_80A0298;
    case 0x80A02A4u: goto L_80A02A4;
    default: goto bad;
    }
L_80A0288: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0298;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A02B0u; goto out; }
L_80A0296: cyc -= 2; { pc = 0x80A02B2u; goto out; }
L_80A0298: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8124160u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A02B2u; goto out; }
L_80A02A4: cyc -= 2; r1 = 0x8124158u;
cyc -= 2; { pc = 0x80A02B2u; goto out; }
    pc = 0x80A02A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8665(void)
{
    REGS();
    switch (pc) {
    case 0x80A02B0u: goto L_80A02B0;
    case 0x80A02B2u: goto L_80A02B2;
    case 0x80A02C0u: goto L_80A02C0;
    case 0x80A02F6u: goto L_80A02F6;
    case 0x80A02F8u: goto L_80A02F8;
    case 0x80A02FAu: goto L_80A02FA;
    case 0x80A02FCu: goto L_80A02FC;
    case 0x80A0300u: goto L_80A0300;
    case 0x80A0302u: goto L_80A0302;
    case 0x80A0304u: goto L_80A0304;
    case 0x80A0306u: goto L_80A0306;
    case 0x80A0308u: goto L_80A0308;
    case 0x80A030Au: goto L_80A030A;
    default: goto bad;
    }
L_80A02B0: cyc -= 2; r1 = 0x8124168u;
L_80A02B2: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002C0u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80A02C1u; pc = t & ~1u; goto out; }
L_80A02C0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A0304;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; r1 = 0x80C93E4u;
cyc -= 2; r0 = 0x2022740u;
L_80A02F6: cyc -= 2; r0 = rd8(r0 + 3);
L_80A02F8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A02FA: cyc -= 2; ADDS(r0, r0, r1);
L_80A02FC: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0300: cyc -= 2; r14 = 0x801C304u;
L_80A0302: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80A0305u; pc = t & ~1u; goto out; }
L_80A0304: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A0306: cyc -= 2; r14 = 0x800430Au;
L_80A0308: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A030Bu; pc = t & ~1u; goto out; }
L_80A030A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A030Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8666(void)
{
    REGS();
    switch (pc) {
    case 0x80A0318u: goto L_80A0318;
    case 0x80A0320u: goto L_80A0320;
    default: goto bad;
    }
L_80A0318: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; r14 = 0x8003320u;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x80A0321u; pc = t & ~1u; goto out; }
L_80A0320: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0322u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8667(void)
{
    REGS();
    switch (pc) {
    case 0x80A0324u: goto L_80A0324;
    case 0x80A032Cu: goto L_80A032C;
    default: goto bad;
    }
L_80A0324: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x800332Cu;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80A032Du; pc = t & ~1u; goto out; }
L_80A032C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A032Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8668(void)
{
    REGS();
    switch (pc) {
    case 0x80A0330u: goto L_80A0330;
    case 0x80A0338u: goto L_80A0338;
    case 0x80A0340u: goto L_80A0340;
    default: goto bad;
    }
L_80A0330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x807D338u;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x80A0339u; pc = t & ~1u; goto out; }
L_80A0338: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D340u;
cyc -= 2; { u32 t = r14 + 1168; r14 = 0x80A0341u; pc = t & ~1u; goto out; }
L_80A0340: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8669(void)
{
    REGS();
    switch (pc) {
    case 0x80A0344u: goto L_80A0344;
    case 0x80A034Eu: goto L_80A034E;
    case 0x80A0354u: goto L_80A0354;
    case 0x80A0370u: goto L_80A0370;
    case 0x80A0378u: goto L_80A0378;
    default: goto bad;
    }
L_80A0344: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D34Eu;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x80A034Fu; pc = t & ~1u; goto out; }
L_80A034E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003354u;
cyc -= 2; { u32 t = r14 + 4024; r14 = 0x80A0355u; pc = t & ~1u; goto out; }
L_80A0354: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_80A0370;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0370;
cyc -= 2; r14 = 0x805D370u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80A0371u; pc = t & ~1u; goto out; }
L_80A0370: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x8003378u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x80A0379u; pc = t & ~1u; goto out; }
L_80A0378: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A037Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8670(void)
{
    REGS();
    switch (pc) {
    case 0x80A037Cu: goto L_80A037C;
    case 0x80A038Eu: goto L_80A038E;
    case 0x80A03A0u: goto L_80A03A0;
    case 0x80A03B0u: goto L_80A03B0;
    default: goto bad;
    }
L_80A037C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D38Eu;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x80A038Fu; pc = t & ~1u; goto out; }
L_80A038E: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0xB0u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A03A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = 0x50u; NZ(r1);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80033B0u;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80A03B1u; pc = t & ~1u; goto out; }
L_80A03B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A03B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8671(void)
{
    REGS();
    switch (pc) {
    case 0x80A03B4u: goto L_80A03B4;
    case 0x80A03D0u: goto L_80A03D0;
    default: goto bad;
    }
L_80A03B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A03D0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A23D0u;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x80A03D1u; pc = t & ~1u; goto out; }
L_80A03D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A03D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8672(void)
{
    REGS();
    switch (pc) {
    case 0x80A03D4u: goto L_80A03D4;
    default: goto bad;
    }
L_80A03D4: cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0xFFFD8000u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r0 + 48, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A03DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8673(void)
{
    REGS();
    switch (pc) {
    case 0x80A03E4u: goto L_80A03E4;
    case 0x80A03ECu: goto L_80A03EC;
    case 0x80A03F4u: goto L_80A03F4;
    default: goto bad;
    }
L_80A03E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8124268u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A03EC: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003F4u;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80A03F5u; pc = t & ~1u; goto out; }
L_80A03F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A03F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8674(void)
{
    REGS();
    switch (pc) {
    case 0x80A03FCu: goto L_80A03FC;
    case 0x80A03FEu: goto L_80A03FE;
    case 0x80A0400u: goto L_80A0400;
    case 0x80A0402u: goto L_80A0402;
    case 0x80A0404u: goto L_80A0404;
    case 0x80A0406u: goto L_80A0406;
    case 0x80A040Cu: goto L_80A040C;
    case 0x80A045Au: goto L_80A045A;
    case 0x80A047Au: goto L_80A047A;
    case 0x80A0488u: goto L_80A0488;
    case 0x80A0494u: goto L_80A0494;
    case 0x80A04A0u: goto L_80A04A0;
    case 0x80A04C2u: goto L_80A04C2;
    case 0x80A04CCu: goto L_80A04CC;
    case 0x80A04DAu: goto L_80A04DA;
    case 0x80A04E6u: goto L_80A04E6;
    case 0x80A04F0u: goto L_80A04F0;
    case 0x80A04F4u: goto L_80A04F4;
    case 0x80A04F8u: goto L_80A04F8;
    case 0x80A04FAu: goto L_80A04FA;
    case 0x80A04FCu: goto L_80A04FC;
    case 0x80A04FEu: goto L_80A04FE;
    case 0x80A0500u: goto L_80A0500;
    case 0x80A0502u: goto L_80A0502;
    case 0x80A0504u: goto L_80A0504;
    case 0x80A0506u: goto L_80A0506;
    case 0x80A0508u: goto L_80A0508;
    case 0x80A050Au: goto L_80A050A;
    case 0x80A050Cu: goto L_80A050C;
    case 0x80A050Eu: goto L_80A050E;
    case 0x80A0514u: goto L_80A0514;
    case 0x80A051Eu: goto L_80A051E;
    case 0x80A0534u: goto L_80A0534;
    default: goto bad;
    }
L_80A03FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A03FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0400: cyc -= 2; r2 = rd8(r5 + 12);
L_80A0402: cyc -= 2; CMP(r2, 0x0u);
L_80A0404: cyc -= 2; if (fz) goto L_80A040C;
L_80A0406: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_80A045C;
cyc -= 2; goto L_80A0534;
L_80A040C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r2);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r5 + 27, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xBFu; NZ(r1);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r3 = 0x1Eu; NZ(r3);
cyc -= 2; r14 = 0x806F45Au;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x80A045Bu; pc = t & ~1u; goto out; }
L_80A045A: cyc -= 2; goto L_80A0534;
L_80A045C: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80A049A;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A049A;
cyc -= 2; w8(r5 + 14, r2);
cyc -= 2; r2 = rd8(r5 + 15);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A147Au;
cyc -= 2; { u32 t = r14 + 3330; r14 = 0x80A047Bu; pc = t & ~1u; goto out; }
L_80A047A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A0494;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E488u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x80A0489u; pc = t & ~1u; goto out; }
L_80A0488: cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F494u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x80A0495u; pc = t & ~1u; goto out; }
L_80A0494: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
L_80A049A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F4A0u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x80A04A1u; pc = t & ~1u; goto out; }
L_80A04A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A04AC;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_80A0534;
L_80A04AC: cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80A04F4;
L_80A04C2: cyc -= 2; r2 = rd8(r5 + 15);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A14CCu;
cyc -= 2; { u32 t = r14 + 3248; r14 = 0x80A04CDu; pc = t & ~1u; goto out; }
L_80A04CC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A04E6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E4DAu;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80A04DBu; pc = t & ~1u; goto out; }
L_80A04DA: cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F4E6u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80A04E7u; pc = t & ~1u; goto out; }
L_80A04E6: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A04F0: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A04C2u; goto out; } goto L_80A04C2; }
L_80A04F4: cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A04F8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A04FA: cyc -= 2; r14 = 0x80A14FEu;
L_80A04FC: cyc -= 2; { u32 t = r14 + 3198; r14 = 0x80A04FFu; pc = t & ~1u; goto out; }
L_80A04FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0500: cyc -= 2; CMP(r4, 0x0u);
L_80A0502: cyc -= 2; if (fz) goto L_80A0514;
L_80A0504: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_80A0506: cyc -= 2; w16(r4 + 46, r0);
L_80A0508: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_80A050A: cyc -= 2; w16(r4 + 50, r0);
L_80A050C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A050E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E514u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x80A0515u; pc = t & ~1u; goto out; }
L_80A0514: cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A151Eu;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x80A051Fu; pc = t & ~1u; goto out; }
L_80A051E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A0534;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E534u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x80A0535u; pc = t & ~1u; goto out; }
L_80A0534: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8675(void)
{
    REGS();
    switch (pc) {
    case 0x80A053Cu: goto L_80A053C;
    case 0x80A054Au: goto L_80A054A;
    case 0x80A054Cu: goto L_80A054C;
    case 0x80A0576u: goto L_80A0576;
    default: goto bad;
    }
L_80A053C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A054C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A057Cu; goto out; }
L_80A054A: cyc -= 2; { pc = 0x80A05BAu; goto out; }
L_80A054C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = 0x8124258u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x68u; NZ(r2);
cyc -= 2; r3 = 0x14u; NZ(r3);
cyc -= 2; r14 = 0x806E576u;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x80A0577u; pc = t & ~1u; goto out; }
L_80A0576: cyc -= 2; { pc = 0x80A05BAu; goto out; }
    pc = 0x80A0578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8676(void)
{
    REGS();
    switch (pc) {
    case 0x80A057Cu: goto L_80A057C;
    case 0x80A0582u: goto L_80A0582;
    case 0x80A05BAu: goto L_80A05BA;
    default: goto bad;
    }
L_80A057C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E582u;
cyc -= 2; { u32 t = r14 + 4086; r14 = 0x80A0583u; pc = t & ~1u; goto out; }
L_80A0582: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A058E;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_80A05BA;
L_80A058E: cyc -= 2; r1 = 0x8124258u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; SUBS(r1, r0, r1);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80A05BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A05BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8677(void)
{
    REGS();
    switch (pc) {
    case 0x80A05C4u: goto L_80A05C4;
    case 0x80A05F0u: goto L_80A05F0;
    case 0x80A05FAu: goto L_80A05FA;
    case 0x80A05FCu: goto L_80A05FC;
    case 0x80A05FEu: goto L_80A05FE;
    case 0x80A0600u: goto L_80A0600;
    case 0x80A0602u: goto L_80A0602;
    case 0x80A0604u: goto L_80A0604;
    case 0x80A0606u: goto L_80A0606;
    case 0x80A0608u: goto L_80A0608;
    case 0x80A0610u: goto L_80A0610;
    case 0x80A064Cu: goto L_80A064C;
    default: goto bad;
    }
L_80A05C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = rd8(r5 + 12);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80A0618;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
L_80A05F0: cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r12 = r0;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_80A05FA: cyc -= 2; r0 &= r2; NZ(r0);
L_80A05FC: cyc -= 2; r2 = r12;
L_80A05FE: cyc -= 2; w8(r2 + 0, r0);
L_80A0600: cyc -= 2; r0 = rd8(r5 + 27);
L_80A0602: cyc -= 2; r1 &= r0; NZ(r1);
L_80A0604: cyc -= 2; r1 |= r3; NZ(r1);
L_80A0606: cyc -= 2; w8(r5 + 27, r1);
L_80A0608: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r14 = 0x8000610u;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x80A0611u; pc = t & ~1u; goto out; }
L_80A0610: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r6);
L_80A0618: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80A0656;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r2 = 0x8124278u;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80A0656;
cyc -= 2; r14 = 0x800064Cu;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x80A064Du; pc = t & ~1u; goto out; }
L_80A064C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r4);
L_80A0656: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8678(void)
{
    REGS();
    switch (pc) {
    case 0x80A065Cu: goto L_80A065C;
    case 0x80A067Cu: goto L_80A067C;
    case 0x80A0694u: goto L_80A0694;
    default: goto bad;
    }
L_80A065C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A067A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 30, r0);
L_80A067A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A067C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A068A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_80A068A: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = 0xFFD80000u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E694u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x80A0695u; pc = t & ~1u; goto out; }
L_80A0694: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8679(void)
{
    REGS();
    switch (pc) {
    case 0x80A06A0u: goto L_80A06A0;
    case 0x80A06B0u: goto L_80A06B0;
    case 0x80A06C2u: goto L_80A06C2;
    case 0x80A06CEu: goto L_80A06CE;
    case 0x80A06E0u: goto L_80A06E0;
    default: goto bad;
    }
L_80A06A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_80A06B0;
cyc -= 2; r14 = 0x805D6B0u;
cyc -= 2; { u32 t = r14 + 2904; r14 = 0x80A06B1u; pc = t & ~1u; goto out; }
L_80A06B0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A06C2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036C2u;
cyc -= 2; { u32 t = r14 + 3126; r14 = 0x80A06C3u; pc = t & ~1u; goto out; }
L_80A06C2: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r3 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E6CEu;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80A06CFu; pc = t & ~1u; goto out; }
L_80A06CE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036E0u;
cyc -= 2; { u32 t = r14 + 3116; r14 = 0x80A06E1u; pc = t & ~1u; goto out; }
L_80A06E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A06E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8680(void)
{
    REGS();
    switch (pc) {
    case 0x80A06E4u: goto L_80A06E4;
    case 0x80A06EEu: goto L_80A06EE;
    case 0x80A06F4u: goto L_80A06F4;
    default: goto bad;
    }
L_80A06E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8124350u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
L_80A06EE: cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80006F4u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x80A06F5u; pc = t & ~1u; goto out; }
L_80A06F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A06F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8681(void)
{
    REGS();
    switch (pc) {
    case 0x80A06FCu: goto L_80A06FC;
    case 0x80A06FEu: goto L_80A06FE;
    case 0x80A0700u: goto L_80A0700;
    case 0x80A0702u: goto L_80A0702;
    case 0x80A0704u: goto L_80A0704;
    case 0x80A0706u: goto L_80A0706;
    case 0x80A0708u: goto L_80A0708;
    case 0x80A070Au: goto L_80A070A;
    case 0x80A070Cu: goto L_80A070C;
    case 0x80A0710u: goto L_80A0710;
    case 0x80A0716u: goto L_80A0716;
    case 0x80A0732u: goto L_80A0732;
    default: goto bad;
    }
L_80A06FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A06FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A0700: cyc -= 2; w8(r0 + 12, r1);
L_80A0702: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A0704: cyc -= 2; r2 = ldrsh(r0 + r1);
L_80A0706: cyc -= 2; r3 = 0x3000BF0u;
L_80A0708: cyc -= 2; r1 = ldr16(r3 + 6);
L_80A070A: cyc -= 2; SUBS(r2, r2, r1);
L_80A070C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80A0710: cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r0 + r5);
L_80A0716: cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r2 = 0x407Du;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF732u;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x80A0733u; pc = t & ~1u; goto out; }
L_80A0732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8682(void)
{
    REGS();
    switch (pc) {
    case 0x80A073Cu: goto L_80A073C;
    case 0x80A074Au: goto L_80A074A;
    case 0x80A0754u: goto L_80A0754;
    case 0x80A0764u: goto L_80A0764;
    default: goto bad;
    }
L_80A073C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF74Au;
cyc -= 2; { u32 t = r14 + 2990; r14 = 0x80A074Bu; pc = t & ~1u; goto out; }
L_80A074A: cyc -= 2; r1 = 0x407Du;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80A0764;
cyc -= 2; r14 = 0x8077754u;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x80A0755u; pc = t & ~1u; goto out; }
L_80A0754: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r14 = 0x805D764u;
cyc -= 2; { u32 t = r14 + 2724; r14 = 0x80A0765u; pc = t & ~1u; goto out; }
L_80A0764: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8683(void)
{
    REGS();
    switch (pc) {
    case 0x80A0770u: goto L_80A0770;
    case 0x80A0784u: goto L_80A0784;
    case 0x80A078Au: goto L_80A078A;
    default: goto bad;
    }
L_80A0770: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8124358u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000784u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x80A0785u; pc = t & ~1u; goto out; }
L_80A0784: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A078Au;
cyc -= 2; { u32 t = r14 + 658; r14 = 0x80A078Bu; pc = t & ~1u; goto out; }
L_80A078A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A078Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8684(void)
{
    REGS();
    switch (pc) {
    case 0x80A0790u: goto L_80A0790;
    case 0x80A07B8u: goto L_80A07B8;
    case 0x80A07BEu: goto L_80A07BE;
    case 0x80A07D4u: goto L_80A07D4;
    case 0x80A07D8u: goto L_80A07D8;
    case 0x80A07DCu: goto L_80A07DC;
    case 0x80A07E4u: goto L_80A07E4;
    default: goto bad;
    }
L_80A0790: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r5 + 12, r6);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80FC9A4u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D7B8u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x80A07B9u; pc = t & ~1u; goto out; }
L_80A07B8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A07BEu;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x80A07BFu; pc = t & ~1u; goto out; }
L_80A07BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A07F0;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80777D4u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x80A07D5u; pc = t & ~1u; goto out; }
L_80A07D4: cyc -= 2; r14 = 0x80777D8u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x80A07D9u; pc = t & ~1u; goto out; }
L_80A07D8: cyc -= 2; r14 = 0x805D7DCu;
cyc -= 2; { u32 t = r14 + 2032; r14 = 0x80A07DDu; pc = t & ~1u; goto out; }
L_80A07DC: cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A27E4u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x80A07E5u; pc = t & ~1u; goto out; }
L_80A07E4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r6);
L_80A07F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A07F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8685(void)
{
    REGS();
    switch (pc) {
    case 0x80A07FCu: goto L_80A07FC;
    case 0x80A07FEu: goto L_80A07FE;
    case 0x80A0800u: goto L_80A0800;
    case 0x80A0802u: goto L_80A0802;
    case 0x80A0804u: goto L_80A0804;
    case 0x80A0806u: goto L_80A0806;
    case 0x80A0808u: goto L_80A0808;
    case 0x80A080Au: goto L_80A080A;
    case 0x80A080Eu: goto L_80A080E;
    case 0x80A0814u: goto L_80A0814;
    case 0x80A0826u: goto L_80A0826;
    case 0x80A082Au: goto L_80A082A;
    case 0x80A082Eu: goto L_80A082E;
    case 0x80A0836u: goto L_80A0836;
    default: goto bad;
    }
L_80A07FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A07FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A0800: cyc -= 2; r14 = 0x80A0804u;
L_80A0802: cyc -= 2; { u32 t = r14 + 504; r14 = 0x80A0805u; pc = t & ~1u; goto out; }
L_80A0804: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0806: cyc -= 2; CMP(r1, 0x0u);
L_80A0808: cyc -= 2; if (fz) { pc = 0x80A0844u; goto out; }
L_80A080A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A080E: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A084Au; goto out; }
L_80A0814: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8077826u;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x80A0827u; pc = t & ~1u; goto out; }
L_80A0826: cyc -= 2; r14 = 0x807782Au;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80A082Bu; pc = t & ~1u; goto out; }
L_80A082A: cyc -= 2; r14 = 0x805D82Eu;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x80A082Fu; pc = t & ~1u; goto out; }
L_80A082E: cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2836u;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x80A0837u; pc = t & ~1u; goto out; }
L_80A0836: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; { pc = 0x80A084Au; goto out; }
    pc = 0x80A083Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8686(void)
{
    REGS();
    switch (pc) {
    case 0x80A0844u: goto L_80A0844;
    case 0x80A084Au: goto L_80A084A;
    case 0x80A084Cu: goto L_80A084C;
    case 0x80A0860u: goto L_80A0860;
    case 0x80A0868u: goto L_80A0868;
    case 0x80A086Au: goto L_80A086A;
    case 0x80A0876u: goto L_80A0876;
    case 0x80A0882u: goto L_80A0882;
    case 0x80A0884u: goto L_80A0884;
    case 0x80A08A0u: goto L_80A08A0;
    case 0x80A08A2u: goto L_80A08A2;
    default: goto bad;
    }
L_80A0844: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
L_80A084A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A084C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = rd8(r1 + 13);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_80A0876;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A0860;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A086A;
cyc -= 2; { pc = 0x80A08D4u; goto out; }
L_80A0860: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_80A0884;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) { pc = 0x80A08B0u; goto out; }
L_80A0868: cyc -= 2; { pc = 0x80A08D4u; goto out; }
L_80A086A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; { pc = 0x80A0910u; goto out; }
L_80A0876: cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A0910u; goto out; }
L_80A0882: cyc -= 2; { pc = 0x80A08BCu; goto out; }
L_80A0884: cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A08A2;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r0, 0xF5u);
cyc -= 2; r14 = 0x80A28A0u;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x80A08A1u; pc = t & ~1u; goto out; }
L_80A08A0: cyc -= 2; { pc = 0x80A0910u; goto out; }
L_80A08A2: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; { pc = 0x80A08FEu; goto out; }
    pc = 0x80A08AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8687(void)
{
    REGS();
    switch (pc) {
    case 0x80A08B0u: goto L_80A08B0;
    case 0x80A08BCu: goto L_80A08BC;
    case 0x80A08C8u: goto L_80A08C8;
    default: goto bad;
    }
L_80A08B0: cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A08C8;
L_80A08BC: cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { pc = 0x80A0910u; goto out; }
L_80A08C8: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { pc = 0x80A0900u; goto out; }
    pc = 0x80A08D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8688(void)
{
    REGS();
    switch (pc) {
    case 0x80A08D4u: goto L_80A08D4;
    case 0x80A08E0u: goto L_80A08E0;
    case 0x80A08F0u: goto L_80A08F0;
    default: goto bad;
    }
L_80A08D4: cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A08F8u; goto out; }
L_80A08E0: cyc -= 2; r1 = rd8(r1 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x813A4D8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x807F8F0u;
cyc -= 2; { u32 t = r14 + 2352; r14 = 0x80A08F1u; pc = t & ~1u; goto out; }
L_80A08F0: cyc -= 2; { pc = 0x80A0910u; goto out; }
    pc = 0x80A08F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8689(void)
{
    REGS();
    switch (pc) {
    case 0x80A08F8u: goto L_80A08F8;
    case 0x80A08FCu: goto L_80A08FC;
    case 0x80A08FEu: goto L_80A08FE;
    case 0x80A0900u: goto L_80A0900;
    case 0x80A0902u: goto L_80A0902;
    case 0x80A0904u: goto L_80A0904;
    case 0x80A0906u: goto L_80A0906;
    case 0x80A0908u: goto L_80A0908;
    case 0x80A090Au: goto L_80A090A;
    case 0x80A090Cu: goto L_80A090C;
    case 0x80A090Eu: goto L_80A090E;
    case 0x80A0910u: goto L_80A0910;
    default: goto bad;
    }
L_80A08F8: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
L_80A08FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A08FE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A0900: cyc -= 2; CMP(r0, 0x0u);
L_80A0902: cyc -= 2; if (!fz) goto L_80A0910;
L_80A0904: cyc -= 2; r0 = 0x3001160u;
L_80A0906: cyc -= 2; r1 = rd8(r0 + 20);
L_80A0908: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A090A: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80A090C: cyc -= 2; r1 &= r2; NZ(r1);
L_80A090E: cyc -= 2; w8(r0 + 20, r1);
L_80A0910: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8690(void)
{
    REGS();
    switch (pc) {
    case 0x80A091Cu: goto L_80A091C;
    case 0x80A0930u: goto L_80A0930;
    case 0x80A0934u: goto L_80A0934;
    case 0x80A0938u: goto L_80A0938;
    case 0x80A093Au: goto L_80A093A;
    case 0x80A0948u: goto L_80A0948;
    case 0x80A094Au: goto L_80A094A;
    case 0x80A0956u: goto L_80A0956;
    default: goto bad;
    }
L_80A091C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_80A094A;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A0930;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A093A;
cyc -= 2; { pc = 0x80A09BCu; goto out; }
L_80A0930: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A0960u; goto out; }
L_80A0934: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x80A0984u; goto out; }
L_80A0938: cyc -= 2; { pc = 0x80A09BCu; goto out; }
L_80A093A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r0, 0xF6u);
cyc -= 2; r14 = 0x80A2948u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x80A0949u; pc = t & ~1u; goto out; }
L_80A0948: cyc -= 2; { pc = 0x80A09F6u; goto out; }
L_80A094A: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A096Cu; goto out; }
L_80A0956: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = 0x80A099Eu; goto out; }
    pc = 0x80A095Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8691(void)
{
    REGS();
    switch (pc) {
    case 0x80A0960u: goto L_80A0960;
    case 0x80A096Cu: goto L_80A096C;
    case 0x80A0978u: goto L_80A0978;
    default: goto bad;
    }
L_80A0960: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A0978;
L_80A096C: cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { pc = 0x80A09F6u; goto out; }
L_80A0978: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; { pc = 0x80A099Eu; goto out; }
    pc = 0x80A0980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8692(void)
{
    REGS();
    switch (pc) {
    case 0x80A0984u: goto L_80A0984;
    case 0x80A0998u: goto L_80A0998;
    case 0x80A099Eu: goto L_80A099E;
    case 0x80A09A4u: goto L_80A09A4;
    default: goto bad;
    }
L_80A0984: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A0998;
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; { pc = 0x80A09F6u; goto out; }
L_80A0998: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A099E: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A09F6u; goto out; }
L_80A09A4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; { pc = 0x80A09F6u; goto out; }
    pc = 0x80A09B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8693(void)
{
    REGS();
    switch (pc) {
    case 0x80A09BCu: goto L_80A09BC;
    case 0x80A09C4u: goto L_80A09C4;
    case 0x80A09D0u: goto L_80A09D0;
    default: goto bad;
    }
L_80A09BC: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r3 = rd8(r4 + 20);
cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (fz) { pc = 0x80A09E4u; goto out; }
L_80A09C4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A09F6u; goto out; }
L_80A09D0: cyc -= 2; ADDS(r0, r3, 0x2u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { pc = 0x80A09F6u; goto out; }
    pc = 0x80A09DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8694(void)
{
    REGS();
    switch (pc) {
    case 0x80A09E4u: goto L_80A09E4;
    case 0x80A09F4u: goto L_80A09F4;
    case 0x80A09F6u: goto L_80A09F6;
    default: goto bad;
    }
L_80A09E4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x805D9F6u;
L_80A09F4: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x80A09F7u; pc = t & ~1u; goto out; }
L_80A09F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A09F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8695(void)
{
    REGS();
    switch (pc) {
    case 0x80A09FCu: goto L_80A09FC;
    case 0x80A09FEu: goto L_80A09FE;
    case 0x80A0A00u: goto L_80A0A00;
    case 0x80A0A04u: goto L_80A0A04;
    case 0x80A0A06u: goto L_80A0A06;
    case 0x80A0A08u: goto L_80A0A08;
    case 0x80A0A0Au: goto L_80A0A0A;
    case 0x80A0A0Cu: goto L_80A0A0C;
    case 0x80A0A0Eu: goto L_80A0A0E;
    case 0x80A0A10u: goto L_80A0A10;
    default: goto bad;
    }
L_80A09FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A09FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A0A00: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x36u; NZ(r2);
L_80A0A04: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80A0A06: cyc -= 2; CMP(r0, 0x0u);
L_80A0A08: cyc -= 2; if (!fz) { pc = 0x80A0A18u; goto out; }
L_80A0A0A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A0A0C: cyc -= 2; r14 = 0x8016A10u;
L_80A0A0E: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x80A0A11u; pc = t & ~1u; goto out; }
L_80A0A10: cyc -= 2; { pc = 0x80A0A1Au; goto out; }
    pc = 0x80A0A12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8696(void)
{
    REGS();
    switch (pc) {
    case 0x80A0A18u: goto L_80A0A18;
    case 0x80A0A1Au: goto L_80A0A1A;
    case 0x80A0A1Cu: goto L_80A0A1C;
    case 0x80A0A40u: goto L_80A0A40;
    case 0x80A0A54u: goto L_80A0A54;
    case 0x80A0A86u: goto L_80A0A86;
    case 0x80A0A90u: goto L_80A0A90;
    case 0x80A0A96u: goto L_80A0A96;
    case 0x80A0A9Cu: goto L_80A0A9C;
    case 0x80A0AA4u: goto L_80A0AA4;
    default: goto bad;
    }
L_80A0A18: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0A1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A0A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A0A3E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 30, r0);
L_80A0A3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A0A40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80A0A9C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80A0A54u;
cyc -= 2; { u32 t = r14 + 764; r14 = 0x80A0A55u; pc = t & ~1u; goto out; }
L_80A0A54: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8124368u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r5);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x9u; NZ(r1);
L_80A0A86: cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A0A86u; goto out; } goto L_80A0A86; }
L_80A0A90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA96u;
cyc -= 2; { u32 t = r14 + 3314; r14 = 0x80A0A97u; pc = t & ~1u; goto out; }
L_80A0A96: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DA9Cu;
cyc -= 2; { u32 t = r14 + 3012; r14 = 0x80A0A9Du; pc = t & ~1u; goto out; }
L_80A0A9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CAA4u;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x80A0AA5u; pc = t & ~1u; goto out; }
L_80A0AA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0AA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8697(void)
{
    REGS();
    switch (pc) {
    case 0x80A0AACu: goto L_80A0AAC;
    case 0x80A0AEEu: goto L_80A0AEE;
    case 0x80A0AF4u: goto L_80A0AF4;
    case 0x80A0AFAu: goto L_80A0AFA;
    case 0x80A0B00u: goto L_80A0B00;
    case 0x80A0B04u: goto L_80A0B04;
    case 0x80A0B06u: goto L_80A0B06;
    case 0x80A0B08u: goto L_80A0B08;
    case 0x80A0B0Au: goto L_80A0B0A;
    case 0x80A0B0Cu: goto L_80A0B0C;
    case 0x80A0B0Eu: goto L_80A0B0E;
    case 0x80A0B10u: goto L_80A0B10;
    case 0x80A0B12u: goto L_80A0B12;
    case 0x80A0B14u: goto L_80A0B14;
    case 0x80A0B30u: goto L_80A0B30;
    default: goto bad;
    }
L_80A0AAC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; r9 = r0;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldr32(r0 + 100);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r4 = r9;
cyc -= 2; ADDS(r4, r4, 0x70u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xD8u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r7 = 0xD4u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r7 = v << 2; NZ(r7); }
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A0AEE: cyc -= 2; r7 = ldr32(r13 + 4);
cyc -= 2; r2 = ldr32(r7 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0AF4: cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A0B3Cu; goto out; }
L_80A0AFA: cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A0B68u; goto out; }
L_80A0B00: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A0B68u; goto out; }
L_80A0B04: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A0B06: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80A0B08: cyc -= 2; CMP(r8_, r0);
L_80A0B0A: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0B6Au; goto out; }
L_80A0B0C: cyc -= 2; r7 = 0x32u; NZ(r7);
L_80A0B0E: cyc -= 2; r0 = ldrsh(r2 + r7);
L_80A0B10: cyc -= 2; CMP(r3, r0);
L_80A0B12: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0B6Au; goto out; }
L_80A0B14: cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r1 = 0x8124610u;
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x80A1B30u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x80A0B31u; pc = t & ~1u; goto out; }
L_80A0B30: cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; { pc = 0x80A0B6Au; goto out; }
    pc = 0x80A0B34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8698(void)
{
    REGS();
    switch (pc) {
    case 0x80A0B3Cu: goto L_80A0B3C;
    case 0x80A0B68u: goto L_80A0B68;
    case 0x80A0B6Au: goto L_80A0B6A;
    case 0x80A0B7Eu: goto L_80A0B7E;
    case 0x80A0B9Cu: goto L_80A0B9C;
    case 0x80A0BA2u: goto L_80A0BA2;
    case 0x80A0BA6u: goto L_80A0BA6;
    default: goto bad;
    }
L_80A0B3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A0B6A;
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0B68;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A0B68;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r0 = ldrsh(r2 + r7);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80A0B5A;
cyc -= 2; w16(r2 + 46, r1);
L_80A0B5A: cyc -= 2; ADDS(r1, r3, 0x4u);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r2 + r7);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80A0B6A;
cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; goto L_80A0B6A;
L_80A0B68: cyc -= 2; w8(r4 + 0, r5);
L_80A0B6A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r10 = r10 + r0;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; r2 = r10;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x80A0AEEu; goto out; }
L_80A0B7E: cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0BACu; goto out; }
L_80A0B9C: cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; r14 = 0x80A1BA2u;
cyc -= 2; { u32 t = r14 + 3806; r14 = 0x80A0BA3u; pc = t & ~1u; goto out; }
L_80A0BA2: cyc -= 2; r14 = 0x804FBA6u;
cyc -= 2; { u32 t = r14 + 1050; r14 = 0x80A0BA7u; pc = t & ~1u; goto out; }
L_80A0BA6: cyc -= 2; { pc = 0x80A0BB2u; goto out; }
    pc = 0x80A0BA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8699(void)
{
    REGS();
    switch (pc) {
    case 0x80A0BACu: goto L_80A0BAC;
    case 0x80A0BB2u: goto L_80A0BB2;
    default: goto bad;
    }
L_80A0BAC: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_80A0BB2: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8700(void)
{
    REGS();
    switch (pc) {
    case 0x80A0BC4u: goto L_80A0BC4;
    case 0x80A0BCCu: goto L_80A0BCC;
    case 0x80A0BCEu: goto L_80A0BCE;
    case 0x80A0BE2u: goto L_80A0BE2;
    case 0x80A0BECu: goto L_80A0BEC;
    default: goto bad;
    }
L_80A0BC4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; r4 = ldr32(r0 + 100);
L_80A0BCC: cyc -= 2; r6 = 0x9u; NZ(r6);
L_80A0BCE: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_80A0BE2;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A0BE2;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805DBE2u;
cyc -= 2; { u32 t = r14 + 1602; r14 = 0x80A0BE3u; pc = t & ~1u; goto out; }
L_80A0BE2: cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A0BCEu; goto out; } goto L_80A0BCE; }
L_80A0BEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8701(void)
{
    REGS();
    switch (pc) {
    case 0x80A0BF0u: goto L_80A0BF0;
    case 0x80A0C04u: goto L_80A0C04;
    case 0x80A0C06u: goto L_80A0C06;
    case 0x80A0C08u: goto L_80A0C08;
    case 0x80A0C0Au: goto L_80A0C0A;
    case 0x80A0C0Cu: goto L_80A0C0C;
    case 0x80A0C0Eu: goto L_80A0C0E;
    default: goto bad;
    }
L_80A0BF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; CMP(r1, r0);
L_80A0C04: cyc -= 2; if (fn != fv) { pc = 0x80A0C14u; goto out; }
L_80A0C06: cyc -= 2; r0 = 0x300Cu;
L_80A0C08: cyc -= 2; r14 = 0x8055C0Cu;
L_80A0C0A: cyc -= 2; { u32 t = r14 + 748; r14 = 0x80A0C0Du; pc = t & ~1u; goto out; }
L_80A0C0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0C0E: cyc -= 2; { pc = 0x80A0C1Cu; goto out; }
    pc = 0x80A0C10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8702(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C14u: goto L_80A0C14;
    case 0x80A0C18u: goto L_80A0C18;
    case 0x80A0C1Au: goto L_80A0C1A;
    case 0x80A0C1Cu: goto L_80A0C1C;
    default: goto bad;
    }
L_80A0C14: cyc -= 2; r0 = 0x3005u;
cyc -= 2; r14 = 0x8055C1Au;
L_80A0C18: cyc -= 2; { u32 t = r14 + 734; r14 = 0x80A0C1Bu; pc = t & ~1u; goto out; }
L_80A0C1A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A0C1C: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0C20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8703(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C24u: goto L_80A0C24;
    case 0x80A0C2Cu: goto L_80A0C2C;
    case 0x80A0C3Au: goto L_80A0C3A;
    case 0x80A0C3Eu: goto L_80A0C3E;
    case 0x80A0C42u: goto L_80A0C42;
    default: goto bad;
    }
L_80A0C24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80A0C2Cu;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x80A0C2Du; pc = t & ~1u; goto out; }
L_80A0C2C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x81245E8u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x5Cu);
cyc -= 2; if (fz) { pc = 0x80A0C58u; goto out; }
L_80A0C3A: cyc -= 2; CMP(r0, 0x5Cu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0C48u; goto out; }
L_80A0C3E: cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fz) { pc = 0x80A0C4Eu; goto out; }
L_80A0C42: cyc -= 2; { pc = 0x80A0C80u; goto out; }
    pc = 0x80A0C44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8704(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C48u: goto L_80A0C48;
    case 0x80A0C4Cu: goto L_80A0C4C;
    case 0x80A0C4Eu: goto L_80A0C4E;
    default: goto bad;
    }
L_80A0C48: cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (fz) { pc = 0x80A0C6Cu; goto out; }
L_80A0C4C: cyc -= 2; { pc = 0x80A0C80u; goto out; }
L_80A0C4E: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xBBu);
cyc -= 2; { pc = 0x80A0C60u; goto out; }
    pc = 0x80A0C54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8705(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C58u: goto L_80A0C58;
    case 0x80A0C60u: goto L_80A0C60;
    case 0x80A0C66u: goto L_80A0C66;
    default: goto bad;
    }
L_80A0C58: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x8Bu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
L_80A0C60: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A0C80u; goto out; }
L_80A0C66: cyc -= 2; { pc = 0x80A0C90u; goto out; }
    pc = 0x80A0C68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8706(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C6Cu: goto L_80A0C6C;
    case 0x80A0C72u: goto L_80A0C72;
    case 0x80A0C7Cu: goto L_80A0C7C;
    case 0x80A0C80u: goto L_80A0C80;
    case 0x80A0C8Eu: goto L_80A0C8E;
    case 0x80A0C90u: goto L_80A0C90;
    default: goto bad;
    }
L_80A0C6C: cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r14 = 0x807BC72u;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x80A0C73u; pc = t & ~1u; goto out; }
L_80A0C72: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A0C7E;
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r14 = 0x807BC7Cu;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x80A0C7Du; pc = t & ~1u; goto out; }
L_80A0C7C: cyc -= 2; goto L_80A0C80;
L_80A0C7E: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80A0C80: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80A0C90;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6C8Eu;
cyc -= 2; { u32 t = r14 + 1922; r14 = 0x80A0C8Fu; pc = t & ~1u; goto out; }
L_80A0C8E: cyc -= 2; goto L_80A0C98;
L_80A0C90: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_80A0C98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0C9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8707(void)
{
    REGS();
    switch (pc) {
    case 0x80A0C9Cu: goto L_80A0C9C;
    case 0x80A0CA4u: goto L_80A0CA4;
    case 0x80A0CAEu: goto L_80A0CAE;
    case 0x80A0CC0u: goto L_80A0CC0;
    case 0x80A0CC6u: goto L_80A0CC6;
    case 0x80A0CCEu: goto L_80A0CCE;
    default: goto bad;
    }
L_80A0C9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80A0CA4u;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x80A0CA5u; pc = t & ~1u; goto out; }
L_80A0CA4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r3 = 0x8124614u;
cyc -= 2; r2 = 0x9u; NZ(r2);
L_80A0CAE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A0CAEu; goto out; } goto L_80A0CAE; }
L_80A0CC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8051CC6u;
cyc -= 2; { u32 t = r14 + 1570; r14 = 0x80A0CC7u; pc = t & ~1u; goto out; }
L_80A0CC6: cyc -= 2; r0 = 0x3007u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055CCEu;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x80A0CCFu; pc = t & ~1u; goto out; }
L_80A0CCE: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w32(r1 + 16, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0CD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8708(void)
{
    REGS();
    switch (pc) {
    case 0x80A0CE4u: goto L_80A0CE4;
    case 0x80A0CEAu: goto L_80A0CEA;
    case 0x80A0CF6u: goto L_80A0CF6;
    case 0x80A0CFEu: goto L_80A0CFE;
    case 0x80A0D02u: goto L_80A0D02;
    case 0x80A0D04u: goto L_80A0D04;
    case 0x80A0D06u: goto L_80A0D06;
    case 0x80A0D0Au: goto L_80A0D0A;
    case 0x80A0D0Cu: goto L_80A0D0C;
    case 0x80A0D0Eu: goto L_80A0D0E;
    case 0x80A0D10u: goto L_80A0D10;
    case 0x80A0D12u: goto L_80A0D12;
    case 0x80A0D14u: goto L_80A0D14;
    case 0x80A0D18u: goto L_80A0D18;
    case 0x80A0D20u: goto L_80A0D20;
    case 0x80A0D2Eu: goto L_80A0D2E;
    case 0x80A0D36u: goto L_80A0D36;
    case 0x80A0D44u: goto L_80A0D44;
    case 0x80A0D4Cu: goto L_80A0D4C;
    default: goto bad;
    }
L_80A0CE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A0CEAu;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x80A0CEBu; pc = t & ~1u; goto out; }
L_80A0CEA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x9u);
cyc -= 2; if (fz || fn != fv) goto L_80A0CF4;
cyc -= 2; r4 = 0x9u; NZ(r4);
L_80A0CF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A0CF6: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0D04;
cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_80A0CFE: cyc -= 2; r14 = 0x807BD02u;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x80A0D03u; pc = t & ~1u; goto out; }
L_80A0D02: cyc -= 2; goto L_80A0D0A;
L_80A0D04: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_80A0D06: cyc -= 2; r14 = 0x807BD0Au;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80A0D0Bu; pc = t & ~1u; goto out; }
L_80A0D0A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A0D0C: cyc -= 2; r0 &= r4; NZ(r0);
L_80A0D0E: cyc -= 2; CMP(r0, 0x0u);
L_80A0D10: cyc -= 2; if (fz) goto L_80A0D1A;
L_80A0D12: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_80A0D14: cyc -= 2; r14 = 0x807BD18u;
cyc -= 2; { u32 t = r14 + 2576; r14 = 0x80A0D19u; pc = t & ~1u; goto out; }
L_80A0D18: cyc -= 2; goto L_80A0D20;
L_80A0D1A: cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r14 = 0x807BD20u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80A0D21u; pc = t & ~1u; goto out; }
L_80A0D20: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0D30;
cyc -= 2; r0 = 0x4Du; NZ(r0);
cyc -= 2; r14 = 0x807BD2Eu;
cyc -= 2; { u32 t = r14 + 2554; r14 = 0x80A0D2Fu; pc = t & ~1u; goto out; }
L_80A0D2E: cyc -= 2; goto L_80A0D36;
L_80A0D30: cyc -= 2; r0 = 0x4Du; NZ(r0);
cyc -= 2; r14 = 0x807BD36u;
cyc -= 2; { u32 t = r14 + 2670; r14 = 0x80A0D37u; pc = t & ~1u; goto out; }
L_80A0D36: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0D46;
cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x807BD44u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x80A0D45u; pc = t & ~1u; goto out; }
L_80A0D44: cyc -= 2; goto L_80A0D4C;
L_80A0D46: cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x807BD4Cu;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80A0D4Du; pc = t & ~1u; goto out; }
L_80A0D4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8709(void)
{
    REGS();
    switch (pc) {
    case 0x80A0D50u: goto L_80A0D50;
    case 0x80A0D58u: goto L_80A0D58;
    case 0x80A0D64u: goto L_80A0D64;
    case 0x80A0D72u: goto L_80A0D72;
    case 0x80A0D80u: goto L_80A0D80;
    default: goto bad;
    }
L_80A0D50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807BD58u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x80A0D59u; pc = t & ~1u; goto out; }
L_80A0D58: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r14 = 0x807BD64u;
cyc -= 2; { u32 t = r14 + 2288; r14 = 0x80A0D65u; pc = t & ~1u; goto out; }
L_80A0D64: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0D6C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r4 |= r0; NZ(r4);
L_80A0D6C: cyc -= 2; r0 = 0x4Du; NZ(r0);
cyc -= 2; r14 = 0x807BD72u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x80A0D73u; pc = t & ~1u; goto out; }
L_80A0D72: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0D7A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r4 |= r0; NZ(r4);
L_80A0D7A: cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x807BD80u;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x80A0D81u; pc = t & ~1u; goto out; }
L_80A0D80: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0D88;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r4 |= r0; NZ(r4);
L_80A0D88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0D8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8710(void)
{
    REGS();
    switch (pc) {
    case 0x80A0D8Cu: goto L_80A0D8C;
    case 0x80A0DA4u: goto L_80A0DA4;
    case 0x80A0DAAu: goto L_80A0DAA;
    case 0x80A0DB0u: goto L_80A0DB0;
    case 0x80A0DBCu: goto L_80A0DBC;
    case 0x80A0DBEu: goto L_80A0DBE;
    case 0x80A0DC8u: goto L_80A0DC8;
    case 0x80A0DD2u: goto L_80A0DD2;
    case 0x80A0DE4u: goto L_80A0DE4;
    case 0x80A0DECu: goto L_80A0DEC;
    default: goto bad;
    }
L_80A0D8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r0 = 0xB9u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1DA4u;
cyc -= 2; { u32 t = r14 + 984; r14 = 0x80A0DA5u; pc = t & ~1u; goto out; }
L_80A0DA4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A0E3Au; goto out; }
L_80A0DAA: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r14 = 0x801CDB0u;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x80A0DB1u; pc = t & ~1u; goto out; }
L_80A0DB0: cyc -= 2; w32(r4 + 100, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A0DBE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DDBCu;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x80A0DBDu; pc = t & ~1u; goto out; }
L_80A0DBC: cyc -= 2; { pc = 0x80A0E3Au; goto out; }
L_80A0DBE: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CDC8u;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x80A0DC9u; pc = t & ~1u; goto out; }
L_80A0DC8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r14 = 0x809FDD2u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80A0DD3u; pc = t & ~1u; goto out; }
L_80A0DD2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x8124390u;
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; r4 = ldr32(r4 + 100);
cyc -= 2; r9 = r4;
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r6 = 0x9u; NZ(r6);
L_80A0DE4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A0DF8u; goto out; }
L_80A0DEC: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; { pc = 0x80A0E22u; goto out; }
    pc = 0x80A0DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8711(void)
{
    REGS();
    switch (pc) {
    case 0x80A0DF8u: goto L_80A0DF8;
    case 0x80A0E00u: goto L_80A0E00;
    case 0x80A0E02u: goto L_80A0E02;
    case 0x80A0E04u: goto L_80A0E04;
    case 0x80A0E08u: goto L_80A0E08;
    case 0x80A0E0Au: goto L_80A0E0A;
    case 0x80A0E0Cu: goto L_80A0E0C;
    case 0x80A0E0Eu: goto L_80A0E0E;
    case 0x80A0E10u: goto L_80A0E10;
    case 0x80A0E12u: goto L_80A0E12;
    case 0x80A0E14u: goto L_80A0E14;
    case 0x80A0E16u: goto L_80A0E16;
    case 0x80A0E18u: goto L_80A0E18;
    case 0x80A0E22u: goto L_80A0E22;
    case 0x80A0E34u: goto L_80A0E34;
    case 0x80A0E3Au: goto L_80A0E3A;
    default: goto bad;
    }
L_80A0DF8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x41u; NZ(r0);
L_80A0E00: cyc -= 2; r14 = 0x8049E04u;
L_80A0E02: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x80A0E05u; pc = t & ~1u; goto out; }
L_80A0E04: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
L_80A0E08: cyc -= 2; if (fz) goto L_80A0E22;
L_80A0E0A: cyc -= 2; r0 = ldr16(r5 + 2);
L_80A0E0C: cyc -= 2; r1 = ldr16(r7 + 6);
L_80A0E0E: cyc -= 2; ADDS(r0, r0, r1);
L_80A0E10: cyc -= 2; w16(r4 + 46, r0);
L_80A0E12: cyc -= 2; r0 = ldr16(r5 + 4);
L_80A0E14: cyc -= 2; r1 = ldr16(r7 + 8);
L_80A0E16: cyc -= 2; ADDS(r0, r0, r1);
L_80A0E18: cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A0E22: cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r9 = r0;
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 4; w32(ea, r4); ea += 4; r0 = nb; }
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x6u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x80A0DE4u; goto out; }
L_80A0E34: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w32(r1 + 20, r0);
L_80A0E3A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8712(void)
{
    REGS();
    switch (pc) {
    case 0x80A0E44u: goto L_80A0E44;
    case 0x80A0E4Eu: goto L_80A0E4E;
    case 0x80A0E5Au: goto L_80A0E5A;
    case 0x80A0E68u: goto L_80A0E68;
    default: goto bad;
    }
L_80A0E44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3002u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807BE4Eu;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x80A0E4Fu; pc = t & ~1u; goto out; }
L_80A0E4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0E54;
cyc -= 2; ADDS(r4, r4, 0x4u);
L_80A0E54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8055E5Au;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x80A0E5Bu; pc = t & ~1u; goto out; }
L_80A0E5A: cyc -= 2; r4 = 0x2000050u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; w8(r4 + 7, r1);
cyc -= 2; r14 = 0x809FE68u;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x80A0E69u; pc = t & ~1u; goto out; }
L_80A0E68: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8124368u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w32(r4 + 16, r1);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0E78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8713(void)
{
    REGS();
    switch (pc) {
    case 0x80A0E84u: goto L_80A0E84;
    case 0x80A0E92u: goto L_80A0E92;
    case 0x80A0E9Cu: goto L_80A0E9C;
    case 0x80A0EA6u: goto L_80A0EA6;
    case 0x80A0EB2u: goto L_80A0EB2;
    case 0x80A0EBCu: goto L_80A0EBC;
    default: goto bad;
    }
L_80A0E84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x407Fu;
cyc -= 2; r1 = 0xD36u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079E92u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x80A0E93u; pc = t & ~1u; goto out; }
L_80A0E92: cyc -= 2; r1 = 0xD37u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079E9Cu;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x80A0E9Du; pc = t & ~1u; goto out; }
L_80A0E9C: cyc -= 2; r1 = 0xD38u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079EA6u;
cyc -= 2; { u32 t = r14 + 3730; r14 = 0x80A0EA7u; pc = t & ~1u; goto out; }
L_80A0EA6: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; r1 = 0xD75u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079EB2u;
cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80A0EB3u; pc = t & ~1u; goto out; }
L_80A0EB2: cyc -= 2; r1 = 0xE75u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079EBCu;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x80A0EBDu; pc = t & ~1u; goto out; }
L_80A0EBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0EBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8714(void)
{
    REGS();
    switch (pc) {
    case 0x80A0ED8u: goto L_80A0ED8;
    case 0x80A0EE2u: goto L_80A0EE2;
    case 0x80A0EEAu: goto L_80A0EEA;
    case 0x80A0EF2u: goto L_80A0EF2;
    case 0x80A0EFAu: goto L_80A0EFA;
    case 0x80A0F02u: goto L_80A0F02;
    default: goto bad;
    }
L_80A0ED8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xD36u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AEE2u;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x80A0EE3u; pc = t & ~1u; goto out; }
L_80A0EE2: cyc -= 2; r0 = 0xD37u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AEEAu;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x80A0EEBu; pc = t & ~1u; goto out; }
L_80A0EEA: cyc -= 2; r0 = 0xD38u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AEF2u;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x80A0EF3u; pc = t & ~1u; goto out; }
L_80A0EF2: cyc -= 2; r0 = 0xD75u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AEFAu;
cyc -= 2; { u32 t = r14 + 1462; r14 = 0x80A0EFBu; pc = t & ~1u; goto out; }
L_80A0EFA: cyc -= 2; r0 = 0xE75u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AF02u;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80A0F03u; pc = t & ~1u; goto out; }
L_80A0F02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0F04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8715(void)
{
    REGS();
    switch (pc) {
    case 0x80A0F18u: goto L_80A0F18;
    case 0x80A0F1Cu: goto L_80A0F1C;
    case 0x80A0F22u: goto L_80A0F22;
    case 0x80A0F2Cu: goto L_80A0F2C;
    case 0x80A0F32u: goto L_80A0F32;
    case 0x80A0F38u: goto L_80A0F38;
    default: goto bad;
    }
L_80A0F18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A0F1C: cyc -= 2; r1 = 0x8124618u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A0F22: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F2Cu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A0F2Du; pc = t & ~1u; goto out; }
L_80A0F2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A0F32u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x80A0F33u; pc = t & ~1u; goto out; }
L_80A0F32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A0F38u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x80A0F39u; pc = t & ~1u; goto out; }
L_80A0F38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A0F3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8716(void)
{
    REGS();
    switch (pc) {
    case 0x80A0F40u: goto L_80A0F40;
    case 0x80A0F52u: goto L_80A0F52;
    case 0x80A0F5Au: goto L_80A0F5A;
    case 0x80A0F68u: goto L_80A0F68;
    case 0x80A0F9Au: goto L_80A0F9A;
    case 0x80A0FA8u: goto L_80A0FA8;
    case 0x80A0FD0u: goto L_80A0FD0;
    case 0x80A1004u: goto L_80A1004;
    case 0x80A1006u: goto L_80A1006;
    case 0x80A100Au: goto L_80A100A;
    case 0x80A100Cu: goto L_80A100C;
    case 0x80A1012u: goto L_80A1012;
    case 0x80A1014u: goto L_80A1014;
    case 0x80A1018u: goto L_80A1018;
    case 0x80A101Au: goto L_80A101A;
    case 0x80A1024u: goto L_80A1024;
    default: goto bad;
    }
L_80A0F40: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r10 = r0;
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807BF52u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x80A0F53u; pc = t & ~1u; goto out; }
L_80A0F52: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A0F5A;
cyc -= 2; r14 = 0x805DF5Au;
cyc -= 2; { u32 t = r14 + 686; r14 = 0x80A0F5Bu; pc = t & ~1u; goto out; }
L_80A0F5A: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x45u);
cyc -= 2; if (fc && !fz) goto L_80A1044;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x801CF68u;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x80A0F69u; pc = t & ~1u; goto out; }
L_80A0F68: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_80A1044;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r2 = r9;
cyc -= 2; r1 = r10;
cyc -= 2; w8(r1 + 12, r2);
cyc -= 2; w32(r1 + 100, r7);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r8_ = r3;
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; r0 = r10;
cyc -= 2; w32(r7 + 0, r0);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049F9Au;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x80A0F9Bu; pc = t & ~1u; goto out; }
L_80A0F9A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 100, r7);
cyc -= 2; w32(r7 + 4, r1);
cyc -= 2; r0 = 0x5Du; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049FA8u;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x80A0FA9u; pc = t & ~1u; goto out; }
L_80A0FA8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r3 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r5, r3);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; w32(r1 + 100, r7);
cyc -= 2; w32(r7 + 8, r1);
cyc -= 2; r0 = 0x5Du; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049FD0u;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80A0FD1u; pc = t & ~1u; goto out; }
L_80A0FD0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x98u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r3 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r2 = 0xD8u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; w32(r1 + 100, r7);
cyc -= 2; w32(r7 + 12, r1);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x1E07u;
cyc -= 2; w16(r2 + 44, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r0, r0, 0x70u);
L_80A1004: cyc -= 2; w16(r0 + 0, r6);
L_80A1006: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r6);
L_80A100A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A100C: cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x6u);
L_80A1012: cyc -= 2; w8(r0 + 0, r1);
L_80A1014: cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A1018: cyc -= 2; w16(r0 + 0, r1);
L_80A101A: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r2 = r9;
L_80A1024: cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r3 = ldr16(r4 + 6);
cyc -= 2; ADDS(r5, r5, r3);
cyc -= 2; w16(r2 + 22, r5);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r4 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 24, r0);
L_80A1044: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A104Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8717(void)
{
    REGS();
    switch (pc) {
    case 0x80A1068u: goto L_80A1068;
    default: goto bad;
    }
L_80A1068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1090;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r2);
L_80A1090: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A10AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8718(void)
{
    REGS();
    switch (pc) {
    case 0x80A10B8u: goto L_80A10B8;
    case 0x80A10F8u: goto L_80A10F8;
    case 0x80A10FAu: goto L_80A10FA;
    case 0x80A1102u: goto L_80A1102;
    case 0x80A110Cu: goto L_80A110C;
    case 0x80A110Eu: goto L_80A110E;
    case 0x80A1110u: goto L_80A1110;
    case 0x80A1114u: goto L_80A1114;
    case 0x80A1116u: goto L_80A1116;
    case 0x80A111Au: goto L_80A111A;
    default: goto bad;
    }
L_80A10B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1102;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r3 + 100);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A20FAu;
L_80A10F8: cyc -= 2; { u32 t = r14 + 2438; r14 = 0x80A10FBu; pc = t & ~1u; goto out; }
L_80A10FA: cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8080102u;
cyc -= 2; { u32 t = r14 + 578; r14 = 0x80A1103u; pc = t & ~1u; goto out; }
L_80A1102: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A110C: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A110E: cyc -= 2; ADDS(r0, r0, r3);
L_80A1110: cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r3 = 0x84u; NZ(r3);
L_80A1114: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80A1116: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
L_80A111A: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1120u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8719(void)
{
    REGS();
    switch (pc) {
    case 0x80A1128u: goto L_80A1128;
    case 0x80A112Au: goto L_80A112A;
    case 0x80A1130u: goto L_80A1130;
    case 0x80A113Eu: goto L_80A113E;
    case 0x80A1146u: goto L_80A1146;
    case 0x80A1168u: goto L_80A1168;
    default: goto bad;
    }
L_80A1128: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A112A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80A1130u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x80A1131u; pc = t & ~1u; goto out; }
L_80A1130: cyc -= 2; r3 = ldr32(r4 + 100);
cyc -= 2; r2 = ldr32(r3 + 8);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A1198u; goto out; }
L_80A113E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80A1146u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x80A1147u; pc = t & ~1u; goto out; }
L_80A1146: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1172;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1168u;
cyc -= 2; { u32 t = r14 + 1060; r14 = 0x80A1169u; pc = t & ~1u; goto out; }
L_80A1168: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_80A1172: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { pc = 0x80A11A4u; goto out; }
    pc = 0x80A1190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8720(void)
{
    REGS();
    switch (pc) {
    case 0x80A1198u: goto L_80A1198;
    case 0x80A11A4u: goto L_80A11A4;
    default: goto bad;
    }
L_80A1198: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; w16(r1 + 22, r0);
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; w16(r1 + 24, r0);
L_80A11A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A11A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8721(void)
{
    REGS();
    switch (pc) {
    case 0x80A11ACu: goto L_80A11AC;
    case 0x80A11EAu: goto L_80A11EA;
    case 0x80A11F2u: goto L_80A11F2;
    case 0x80A120Cu: goto L_80A120C;
    default: goto bad;
    }
L_80A11AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 100);
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A11F2;
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A21EAu;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x80A11EBu; pc = t & ~1u; goto out; }
L_80A11EA: cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80801F2u;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x80A11F3u; pc = t & ~1u; goto out; }
L_80A11F2: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
L_80A120C: cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1210u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8722(void)
{
    REGS();
    switch (pc) {
    case 0x80A1218u: goto L_80A1218;
    case 0x80A121Au: goto L_80A121A;
    case 0x80A1220u: goto L_80A1220;
    case 0x80A122Eu: goto L_80A122E;
    case 0x80A1236u: goto L_80A1236;
    case 0x80A1258u: goto L_80A1258;
    default: goto bad;
    }
L_80A1218: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A121A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80A1220u;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80A1221u; pc = t & ~1u; goto out; }
L_80A1220: cyc -= 2; r3 = ldr32(r4 + 100);
cyc -= 2; r2 = ldr32(r3 + 12);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A1288u; goto out; }
L_80A122E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80A1236u;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x80A1237u; pc = t & ~1u; goto out; }
L_80A1236: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1262;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1258u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x80A1259u; pc = t & ~1u; goto out; }
L_80A1258: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_80A1262: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { pc = 0x80A1294u; goto out; }
    pc = 0x80A1280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8723(void)
{
    REGS();
    switch (pc) {
    case 0x80A1288u: goto L_80A1288;
    case 0x80A1294u: goto L_80A1294;
    default: goto bad;
    }
L_80A1288: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; w16(r1 + 22, r0);
cyc -= 2; r0 = ldr32(r3 + 12);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; w16(r1 + 24, r0);
L_80A1294: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8724(void)
{
    REGS();
    switch (pc) {
    case 0x80A129Cu: goto L_80A129C;
    case 0x80A12D4u: goto L_80A12D4;
    case 0x80A12DCu: goto L_80A12DC;
    default: goto bad;
    }
L_80A129C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 100);
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A12DC;
cyc -= 2; r0 = ldr32(r1 + 12);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; ADDS(r0, r0, 0xE1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A22D4u;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80A12D5u; pc = t & ~1u; goto out; }
L_80A12D4: cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80802DCu;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x80A12DDu; pc = t & ~1u; goto out; }
L_80A12DC: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A12FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8725(void)
{
    REGS();
    switch (pc) {
    case 0x80A1304u: goto L_80A1304;
    case 0x80A130Au: goto L_80A130A;
    case 0x80A130Cu: goto L_80A130C;
    case 0x80A1312u: goto L_80A1312;
    case 0x80A1314u: goto L_80A1314;
    case 0x80A131Eu: goto L_80A131E;
    case 0x80A1320u: goto L_80A1320;
    default: goto bad;
    }
L_80A1304: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80A130Cu;
L_80A130A: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x80A130Du; pc = t & ~1u; goto out; }
L_80A130C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr32(r0 + 12);
cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A1312: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A1314: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1340;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1320u;
L_80A131E: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x80A1321u; pc = t & ~1u; goto out; }
L_80A1320: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1340;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_80A1340: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A135Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8726(void)
{
    REGS();
    switch (pc) {
    case 0x80A1368u: goto L_80A1368;
    case 0x80A138Au: goto L_80A138A;
    case 0x80A1392u: goto L_80A1392;
    case 0x80A13AAu: goto L_80A13AA;
    case 0x80A13E2u: goto L_80A13E2;
    case 0x80A13ECu: goto L_80A13EC;
    default: goto bad;
    }
L_80A1368: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_80A13EC;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Cu);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A139C;
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807F38Au;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x80A138Bu; pc = t & ~1u; goto out; }
L_80A138A: cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2392u;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x80A1393u; pc = t & ~1u; goto out; }
L_80A1392: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
L_80A139C: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; w16(r5 + 0, r7);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r14 = 0x80793AAu;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x80A13ABu; pc = t & ~1u; goto out; }
L_80A13AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A13EC;
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A13EC;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w8(r4 + 21, r6);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFFDFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3E2u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x80A13E3u; pc = t & ~1u; goto out; }
L_80A13E2: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80783ECu;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x80A13EDu; pc = t & ~1u; goto out; }
L_80A13EC: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A140Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8727(void)
{
    REGS();
    switch (pc) {
    case 0x80A1420u: goto L_80A1420;
    case 0x80A1422u: goto L_80A1422;
    case 0x80A142Au: goto L_80A142A;
    case 0x80A142Eu: goto L_80A142E;
    case 0x80A1434u: goto L_80A1434;
    case 0x80A143Au: goto L_80A143A;
    case 0x80A1446u: goto L_80A1446;
    case 0x80A144Cu: goto L_80A144C;
    case 0x80A1454u: goto L_80A1454;
    default: goto bad;
    }
L_80A1420: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A1422: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
L_80A142A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A146Eu; goto out; }
L_80A142E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E434u;
cyc -= 2; { u32 t = r14 + 3240; r14 = 0x80A1435u; pc = t & ~1u; goto out; }
L_80A1434: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A143Au;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x80A143Bu; pc = t & ~1u; goto out; }
L_80A143A: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A145Cu; goto out; }
L_80A1446: cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807C44Cu;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x80A144Du; pc = t & ~1u; goto out; }
L_80A144C: cyc -= 2; r0 = 0x813A2BCu;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x807F454u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x80A1455u; pc = t & ~1u; goto out; }
L_80A1454: cyc -= 2; { pc = 0x80A14B6u; goto out; }
    pc = 0x80A1456u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8728(void)
{
    REGS();
    switch (pc) {
    case 0x80A145Cu: goto L_80A145C;
    case 0x80A146Cu: goto L_80A146C;
    case 0x80A146Eu: goto L_80A146E;
    case 0x80A1480u: goto L_80A1480;
    case 0x80A149Au: goto L_80A149A;
    case 0x80A14A4u: goto L_80A14A4;
    case 0x80A14AEu: goto L_80A14AE;
    case 0x80A14B6u: goto L_80A14B6;
    default: goto bad;
    }
L_80A145C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fz) goto L_80A14B6;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804F46Cu;
cyc -= 2; { u32 t = r14 + 2084; r14 = 0x80A146Du; pc = t & ~1u; goto out; }
L_80A146C: cyc -= 2; goto L_80A14B6;
L_80A146E: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xB3u);
cyc -= 2; if (fc && !fz) goto L_80A1482;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1480u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x80A1481u; pc = t & ~1u; goto out; }
L_80A1480: cyc -= 2; goto L_80A14B6;
L_80A1482: cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r1, 0xB4u);
cyc -= 2; if (fz) goto L_80A1492;
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A14A6;
cyc -= 2; goto L_80A14B6;
L_80A1492: cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A249Au;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x80A149Bu; pc = t & ~1u; goto out; }
L_80A149A: cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807F4A4u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x80A14A5u; pc = t & ~1u; goto out; }
L_80A14A4: cyc -= 2; goto L_80A14B6;
L_80A14A6: cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A24AEu;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x80A14AFu; pc = t & ~1u; goto out; }
L_80A14AE: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807F4B6u;
cyc -= 2; { u32 t = r14 + 3726; r14 = 0x80A14B7u; pc = t & ~1u; goto out; }
L_80A14B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A14B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8729(void)
{
    REGS();
    switch (pc) {
    case 0x80A14B8u: goto L_80A14B8;
    case 0x80A14E6u: goto L_80A14E6;
    case 0x80A1508u: goto L_80A1508;
    case 0x80A1518u: goto L_80A1518;
    case 0x80A1520u: goto L_80A1520;
    case 0x80A1522u: goto L_80A1522;
    case 0x80A1524u: goto L_80A1524;
    case 0x80A1526u: goto L_80A1526;
    case 0x80A1528u: goto L_80A1528;
    case 0x80A154Au: goto L_80A154A;
    default: goto bad;
    }
L_80A14B8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Au);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1520;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x75u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A1500;
cyc -= 2; SUBS(r5, r5, 0x2u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80A14E6u;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x80A14E7u; pc = t & ~1u; goto out; }
L_80A14E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80A1530;
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; goto L_80A1530;
L_80A1500: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80A1508u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x80A1509u; pc = t & ~1u; goto out; }
L_80A1508: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, r1);
L_80A1518: cyc -= 2; if (!fz) goto L_80A1530;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_80A1530;
L_80A1520: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A1522: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A1524: cyc -= 2; r14 = 0x80A1528u;
L_80A1526: cyc -= 2; { u32 t = r14 + 128; r14 = 0x80A1529u; pc = t & ~1u; goto out; }
L_80A1528: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
L_80A1530: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x70u);
cyc -= 2; r5 = 0x80C8888u;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r1 = ldrsh(r0 + r7);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A154A;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A154A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x72u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = ldrsh(r0 + r5);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A156A;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A156A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; w16(r2 + 48, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8730(void)
{
    REGS();
    switch (pc) {
    case 0x80A158Cu: goto L_80A158C;
    default: goto bad;
    }
L_80A158C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A15A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8731(void)
{
    REGS();
    switch (pc) {
    case 0x80A15A8u: goto L_80A15A8;
    default: goto bad;
    }
L_80A15A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x78u);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A15E4;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_80A15D2;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn == fv) goto L_80A15CE;
cyc -= 2; ADDS(r0, r3, r4);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; goto L_80A15E4;
L_80A15CE: cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; goto L_80A15E4;
L_80A15D2: cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = ldr16(r3 + 0);
cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn == fv) goto L_80A15E2;
cyc -= 2; SUBS(r0, r1, r4);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; goto L_80A15E4;
L_80A15E2: cyc -= 2; w16(r2 + 0, r3);
L_80A15E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A15E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8732(void)
{
    REGS();
    switch (pc) {
    case 0x80A15E8u: goto L_80A15E8;
    case 0x80A160Au: goto L_80A160A;
    case 0x80A160Cu: goto L_80A160C;
    case 0x80A1612u: goto L_80A1612;
    case 0x80A161Cu: goto L_80A161C;
    case 0x80A1622u: goto L_80A1622;
    default: goto bad;
    }
L_80A15E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; r3 = ldr32(r1 + 8);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80A15FA;
cyc -= 2; r3 = ldr32(r1 + 12);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80A1640;
L_80A15FA: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1640;
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
L_80A160A: cyc -= 2; if (!fz) goto L_80A1640;
L_80A160C: cyc -= 2; r3 = ldr32(r1 + 16);
cyc -= 2; r2 = rd8(r3 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A1612: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r3 = ldr32(r0 + 20);
L_80A161C: cyc -= 2; r2 = rd8(r3 + 16);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
L_80A1622: cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r3 = ldr32(r3 + 84);
cyc -= 2; r2 = rd8(r3 + 16);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r3 = ldr32(r3 + 84);
cyc -= 2; r2 = rd8(r3 + 16);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r3 = ldr32(r3 + 84);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; goto L_80A166C;
L_80A1640: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r2 = ldr32(r0 + 16);
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r3 = ldr32(r0 + 20);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r3 = ldr32(r3 + 84);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r3 = ldr32(r3 + 84);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r3 = ldr32(r3 + 84);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r1 |= r0; NZ(r1);
L_80A166C: cyc -= 2; w8(r3 + 16, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1670u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8733(void)
{
    REGS();
    switch (pc) {
    case 0x80A1670u: goto L_80A1670;
    case 0x80A1690u: goto L_80A1690;
    case 0x80A169Au: goto L_80A169A;
    case 0x80A16E6u: goto L_80A16E6;
    default: goto bad;
    }
L_80A1670: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A16E6;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1690u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80A1691u; pc = t & ~1u; goto out; }
L_80A1690: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A16E6;
cyc -= 2; r14 = 0x800069Au;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x80A169Bu; pc = t & ~1u; goto out; }
L_80A169A: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; SUBS(r1, r1, 0x78u);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x70u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; SUBS(r0, r0, 0x38u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80166E6u;
cyc -= 2; { u32 t = r14 + 866; r14 = 0x80A16E7u; pc = t & ~1u; goto out; }
L_80A16E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A16E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8734(void)
{
    REGS();
    switch (pc) {
    case 0x80A16ECu: goto L_80A16EC;
    case 0x80A170Eu: goto L_80A170E;
    case 0x80A171Cu: goto L_80A171C;
    case 0x80A171Eu: goto L_80A171E;
    case 0x80A1730u: goto L_80A1730;
    case 0x80A1738u: goto L_80A1738;
    case 0x80A1740u: goto L_80A1740;
    case 0x80A1746u: goto L_80A1746;
    case 0x80A176Cu: goto L_80A176C;
    case 0x80A1770u: goto L_80A1770;
    case 0x80A1774u: goto L_80A1774;
    case 0x80A1778u: goto L_80A1778;
    default: goto bad;
    }
L_80A16EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r9 = r1;
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r4 = 0x8124640u;
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; ADDS(r2, r2, r1);
L_80A170E: cyc -= 2; r10 = r2;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r3 + 8);
L_80A171C: cyc -= 2; ADDS(r2, r2, r1);
L_80A171E: cyc -= 2; r8_ = r2;
cyc -= 2; r1 = 0x8124738u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A17CCu; goto out; }
L_80A1730: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r7 = v << 3; NZ(r7); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; ADDS(r6, r7, 0x0u);
cyc -= 2; r6 ^= r0; NZ(r6);
L_80A1738: cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x804A740u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x80A1741u; pc = t & ~1u; goto out; }
L_80A1740: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A17C2u; goto out; }
L_80A1746: cyc -= 2; r0 = r13;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r0 = r10;
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; w8(r2 + 21, r7);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A1796u; goto out; }
L_80A176C: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fc) { pc = 0x80A1788u; goto out; }
L_80A1770: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A179Cu; goto out; }
L_80A1774: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz) { pc = 0x80A17B0u; goto out; }
L_80A1778: cyc -= 2; { pc = 0x80A17C2u; goto out; }
    pc = 0x80A177Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8735(void)
{
    REGS();
    switch (pc) {
    case 0x80A1788u: goto L_80A1788;
    case 0x80A1796u: goto L_80A1796;
    case 0x80A179Cu: goto L_80A179C;
    case 0x80A17B0u: goto L_80A17B0;
    case 0x80A17C2u: goto L_80A17C2;
    case 0x80A17CCu: goto L_80A17CC;
    case 0x80A17DCu: goto L_80A17DC;
    case 0x80A1806u: goto L_80A1806;
    default: goto bad;
    }
L_80A1788: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; goto L_80A17A8;
L_80A1796: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; ADDS(r0, r0, 0xF0u);
cyc -= 2; goto L_80A17B4;
L_80A179C: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; ADDS(r0, r0, 0xA0u);
L_80A17A8: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_80A17C2;
L_80A17B0: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; SUBS(r0, 0u, r0);
L_80A17B4: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r1);
L_80A17C2: cyc -= 2; ADDS(r4, r4, 0x6u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80A1738u; goto out; }
L_80A17CC: cyc -= 2; r0 = r9;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1800;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A17DCu;
cyc -= 2; { u32 t = r14 + 2464; r14 = 0x80A17DDu; pc = t & ~1u; goto out; }
L_80A17DC: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A1800;
cyc -= 2; r1 = r10;
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r0 = r8_;
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = rd8(r2 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 27, r0);
cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A1800: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
L_80A1806: cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A180Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8736(void)
{
    REGS();
    switch (pc) {
    case 0x80A180Cu: goto L_80A180C;
    case 0x80A1818u: goto L_80A1818;
    case 0x80A182Eu: goto L_80A182E;
    case 0x80A1834u: goto L_80A1834;
    case 0x80A183Eu: goto L_80A183E;
    case 0x80A1882u: goto L_80A1882;
    case 0x80A188Cu: goto L_80A188C;
    case 0x80A18A6u: goto L_80A18A6;
    case 0x80A18AAu: goto L_80A18AA;
    case 0x80A18B0u: goto L_80A18B0;
    default: goto bad;
    }
L_80A180C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1882;
cyc -= 2; SUBS(r1, r0, 0x1u);
L_80A1818: cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fc && !fz) goto L_80A1882;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80A1882;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
L_80A182E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1834u;
cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80A1835u; pc = t & ~1u; goto out; }
L_80A1834: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A1882;
cyc -= 2; r14 = 0x800083Eu;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x80A183Fu; pc = t & ~1u; goto out; }
L_80A183E: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r0, r2);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; SUBS(r1, r1, 0x3Cu);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; SUBS(r0, r0, 0x3Cu);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016882u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x80A1883u; pc = t & ~1u; goto out; }
L_80A1882: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Bu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A18D0u; goto out; }
L_80A188C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r14 = 0x806E8A6u;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x80A18A7u; pc = t & ~1u; goto out; }
L_80A18A6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A18CEu; goto out; }
L_80A18AA: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A18C0u; goto out; }
L_80A18B0: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x80A18D0u; goto out; }
    pc = 0x80A18B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8737(void)
{
    REGS();
    switch (pc) {
    case 0x80A18C0u: goto L_80A18C0;
    case 0x80A18CCu: goto L_80A18CC;
    case 0x80A18CEu: goto L_80A18CE;
    case 0x80A18D0u: goto L_80A18D0;
    default: goto bad;
    }
L_80A18C0: cyc -= 2; CMP(r0, 0x23u);
cyc -= 2; if (!fz) goto L_80A18D0;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F8CCu;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A18CDu; pc = t & ~1u; goto out; }
L_80A18CC: cyc -= 2; goto L_80A18D0;
L_80A18CE: cyc -= 2; w8(r4 + 0, r0);
L_80A18D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A18D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8738(void)
{
    REGS();
    switch (pc) {
    case 0x80A18D4u: goto L_80A18D4;
    case 0x80A18E0u: goto L_80A18E0;
    case 0x80A18E4u: goto L_80A18E4;
    case 0x80A18E8u: goto L_80A18E8;
    case 0x80A18F2u: goto L_80A18F2;
    default: goto bad;
    }
L_80A18D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80A18E0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80A1916u; goto out; }
L_80A18E0: cyc -= 2; r14 = 0x80798E4u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x80A18E5u; pc = t & ~1u; goto out; }
L_80A18E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A1914u; goto out; }
L_80A18E8: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A1914u; goto out; }
L_80A18F2: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1908;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80A1908: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = 0x80A1916u; goto out; }
    pc = 0x80A190Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8739(void)
{
    REGS();
    switch (pc) {
    case 0x80A1914u: goto L_80A1914;
    case 0x80A1916u: goto L_80A1916;
    case 0x80A1918u: goto L_80A1918;
    case 0x80A1930u: goto L_80A1930;
    case 0x80A1938u: goto L_80A1938;
    case 0x80A193Eu: goto L_80A193E;
    case 0x80A1940u: goto L_80A1940;
    case 0x80A194Cu: goto L_80A194C;
    default: goto bad;
    }
L_80A1914: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A1916: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1918: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80A1930;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C930u;
cyc -= 2; { u32 t = r14 + 3672; r14 = 0x80A1931u; pc = t & ~1u; goto out; }
L_80A1930: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C938u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80A1939u; pc = t & ~1u; goto out; }
L_80A1938: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C93Eu;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x80A193Fu; pc = t & ~1u; goto out; }
L_80A193E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x8124758u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r14 = 0x807794Cu;
cyc -= 2; { u32 t = r14 + 2352; r14 = 0x80A194Du; pc = t & ~1u; goto out; }
L_80A194C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A194Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8740(void)
{
    REGS();
    switch (pc) {
    case 0x80A1954u: goto L_80A1954;
    case 0x80A195Eu: goto L_80A195E;
    case 0x80A1978u: goto L_80A1978;
    default: goto bad;
    }
L_80A1954: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A295Eu;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x80A195Fu; pc = t & ~1u; goto out; }
L_80A195E: cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 64);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 64, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x46u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1978u;
cyc -= 2; { u32 t = r14 + 2128; r14 = 0x80A1979u; pc = t & ~1u; goto out; }
L_80A1978: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A197Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8741(void)
{
    REGS();
    switch (pc) {
    case 0x80A1980u: goto L_80A1980;
    case 0x80A198Au: goto L_80A198A;
    case 0x80A1998u: goto L_80A1998;
    case 0x80A199Cu: goto L_80A199C;
    case 0x80A19EEu: goto L_80A19EE;
    default: goto bad;
    }
L_80A1980: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A19F8u; goto out; }
L_80A198A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A199C;
cyc -= 2; r14 = 0x807B998u;
cyc -= 2; { u32 t = r14 + 3184; r14 = 0x80A1999u; pc = t & ~1u; goto out; }
L_80A1998: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A1A6Au; goto out; }
L_80A199C: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D9EEu;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80A19EFu; pc = t & ~1u; goto out; }
L_80A19EE: cyc -= 2; { pc = 0x80A1A3Au; goto out; }
    pc = 0x80A19F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8742(void)
{
    REGS();
    switch (pc) {
    case 0x80A19F8u: goto L_80A19F8;
    case 0x80A1A10u: goto L_80A1A10;
    case 0x80A1A22u: goto L_80A1A22;
    case 0x80A1A28u: goto L_80A1A28;
    case 0x80A1A3Au: goto L_80A1A3A;
    case 0x80A1A6Au: goto L_80A1A6A;
    default: goto bad;
    }
L_80A19F8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1A3A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
L_80A1A10: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (fc && !fz) goto L_80A1A24;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1A22: cyc -= 2; w16(r2 + 0, r0);
L_80A1A24: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x88u);
L_80A1A28: cyc -= 2; if (!fc || fz) goto L_80A1A2E;
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r2 + 0, r0);
L_80A1A2E: cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DA3Au;
cyc -= 2; { u32 t = r14 + 3306; r14 = 0x80A1A3Bu; pc = t & ~1u; goto out; }
L_80A1A3A: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r3 = 0xDCu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; r4 = rd8(r4 + 15);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A1A6A;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1A6A;
cyc -= 2; r14 = 0x805DA6Au;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x80A1A6Bu; pc = t & ~1u; goto out; }
L_80A1A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8743(void)
{
    REGS();
    switch (pc) {
    case 0x80A1A78u: goto L_80A1A78;
    case 0x80A1A88u: goto L_80A1A88;
    default: goto bad;
    }
L_80A1A78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8124784u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A88u;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80A1A89u; pc = t & ~1u; goto out; }
L_80A1A88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1A8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8744(void)
{
    REGS();
    switch (pc) {
    case 0x80A1A90u: goto L_80A1A90;
    case 0x80A1AA0u: goto L_80A1AA0;
    case 0x80A1AAAu: goto L_80A1AAA;
    case 0x80A1AC0u: goto L_80A1AC0;
    case 0x80A1ACAu: goto L_80A1ACA;
    default: goto bad;
    }
L_80A1A90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1ACA;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A1AA0u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x80A1AA1u; pc = t & ~1u; goto out; }
L_80A1AA0: cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AAAu;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x80A1AABu; pc = t & ~1u; goto out; }
L_80A1AAA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A1AB8;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A1AB8: cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AC0u;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x80A1AC1u; pc = t & ~1u; goto out; }
L_80A1AC0: cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1ACAu;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x80A1ACBu; pc = t & ~1u; goto out; }
L_80A1ACA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1ACCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8745(void)
{
    REGS();
    switch (pc) {
    case 0x80A1ACCu: goto L_80A1ACC;
    case 0x80A1ADCu: goto L_80A1ADC;
    default: goto bad;
    }
L_80A1ACC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1ADC;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A1ADCu;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x80A1ADDu; pc = t & ~1u; goto out; }
L_80A1ADC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8746(void)
{
    REGS();
    switch (pc) {
    case 0x80A1AE0u: goto L_80A1AE0;
    case 0x80A1B1Eu: goto L_80A1B1E;
    case 0x80A1B2Cu: goto L_80A1B2C;
    case 0x80A1B48u: goto L_80A1B48;
    default: goto bad;
    }
L_80A1AE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80A1B18;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) goto L_80A1B38;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1B5A;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A1B5A;
cyc -= 2; goto L_80A1B56;
L_80A1B18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1B1Eu;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x80A1B1Fu; pc = t & ~1u; goto out; }
L_80A1B1E: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x8000B2Cu;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x80A1B2Du; pc = t & ~1u; goto out; }
L_80A1B2C: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_80A1B5A;
L_80A1B38: cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1B5A;
cyc -= 2; r14 = 0x8000B48u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x80A1B49u; pc = t & ~1u; goto out; }
L_80A1B48: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_80A1B58;
L_80A1B56: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1B58: cyc -= 2; w8(r4 + 12, r0);
L_80A1B5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1B5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8747(void)
{
    REGS();
    switch (pc) {
    case 0x80A1B5Cu: goto L_80A1B5C;
    default: goto bad;
    }
L_80A1B5C: cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x812475Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; w16(r0 + 46, r2);
cyc -= 2; r2 = ldr16(r1 + 2);
cyc -= 2; w16(r0 + 50, r2);
cyc -= 2; r2 = ldr16(r1 + 4);
cyc -= 2; w8(r0 + 30, r2);
cyc -= 2; r1 = rd8(r1 + 6);
cyc -= 2; r2 = 0x29u; NZ(r2);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r12 = r2;
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 = r12;
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r3 = rd8(r0 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r0 + 27, r2);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A1BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8748(void)
{
    REGS();
    switch (pc) {
    case 0x80A1BBCu: goto L_80A1BBC;
    case 0x80A1BD4u: goto L_80A1BD4;
    case 0x80A1BDCu: goto L_80A1BDC;
    case 0x80A1BECu: goto L_80A1BEC;
    default: goto bad;
    }
L_80A1BBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1BDC;
cyc -= 2; r0 = 0x20342F8u;
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x801CBD4u;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x80A1BD5u; pc = t & ~1u; goto out; }
L_80A1BD4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1BDC;
cyc -= 2; r14 = 0x805DBDCu;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x80A1BDDu; pc = t & ~1u; goto out; }
L_80A1BDC: cyc -= 2; r0 = 0x81247A4u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BECu;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x80A1BEDu; pc = t & ~1u; goto out; }
L_80A1BEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8749(void)
{
    REGS();
    switch (pc) {
    case 0x80A1BF8u: goto L_80A1BF8;
    case 0x80A1C1Eu: goto L_80A1C1E;
    case 0x80A1C22u: goto L_80A1C22;
    default: goto bad;
    }
L_80A1BF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8124798u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r14 = 0x807BC1Eu;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x80A1C1Fu; pc = t & ~1u; goto out; }
L_80A1C1E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A1C2Cu; goto out; }
L_80A1C22: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x80A1C2Eu; goto out; }
    pc = 0x80A1C26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8750(void)
{
    REGS();
    switch (pc) {
    case 0x80A1C2Cu: goto L_80A1C2C;
    case 0x80A1C2Eu: goto L_80A1C2E;
    case 0x80A1C38u: goto L_80A1C38;
    default: goto bad;
    }
L_80A1C2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A1C2E: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003C38u;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x80A1C39u; pc = t & ~1u; goto out; }
L_80A1C38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8751(void)
{
    REGS();
    switch (pc) {
    case 0x80A1C3Cu: goto L_80A1C3C;
    case 0x80A1C48u: goto L_80A1C48;
    case 0x80A1C56u: goto L_80A1C56;
    case 0x80A1C58u: goto L_80A1C58;
    case 0x80A1C5Eu: goto L_80A1C5E;
    case 0x80A1C60u: goto L_80A1C60;
    default: goto bad;
    }
L_80A1C3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BC48u;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x80A1C49u; pc = t & ~1u; goto out; }
L_80A1C48: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1C56;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1C56u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x80A1C57u; pc = t & ~1u; goto out; }
L_80A1C56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1C58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003C5Eu;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x80A1C5Fu; pc = t & ~1u; goto out; }
L_80A1C5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1C60: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A1C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8752(void)
{
    REGS();
    switch (pc) {
    case 0x80A1C64u: goto L_80A1C64;
    case 0x80A1C70u: goto L_80A1C70;
    case 0x80A1C7Au: goto L_80A1C7A;
    case 0x80A1C82u: goto L_80A1C82;
    case 0x80A1C94u: goto L_80A1C94;
    case 0x80A1C9Au: goto L_80A1C9A;
    case 0x80A1CA2u: goto L_80A1CA2;
    case 0x80A1CB6u: goto L_80A1CB6;
    case 0x80A1CCAu: goto L_80A1CCA;
    default: goto bad;
    }
L_80A1C64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BC70u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x80A1C71u; pc = t & ~1u; goto out; }
L_80A1C70: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1C7A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A1C7Au;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x80A1C7Bu; pc = t & ~1u; goto out; }
L_80A1C7A: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A1CEAu; goto out; }
L_80A1C82: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; r2 = 0x3003D90u;
cyc -= 2; r4 = ldr32(r2 + 4);
cyc -= 2; CMP(r4, r2);
cyc -= 2; if (fz) { pc = 0x80A1CDAu; goto out; }
L_80A1C94: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x80A1CD4u; goto out; }
L_80A1C9A: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x80A1CD4u; goto out; }
L_80A1CA2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x80A1CD4u; goto out; }
L_80A1CB6: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x80A1CD4u; goto out; }
L_80A1CCA: cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; { pc = 0x80A1CDAu; goto out; }
    pc = 0x80A1CCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8753(void)
{
    REGS();
    switch (pc) {
    case 0x80A1CD4u: goto L_80A1CD4;
    case 0x80A1CDAu: goto L_80A1CDA;
    case 0x80A1CE6u: goto L_80A1CE6;
    case 0x80A1CEAu: goto L_80A1CEA;
    case 0x80A1D00u: goto L_80A1D00;
    case 0x80A1D12u: goto L_80A1D12;
    case 0x80A1D18u: goto L_80A1D18;
    default: goto bad;
    }
L_80A1CD4: cyc -= 2; r4 = ldr32(r4 + 4);
cyc -= 2; CMP(r4, r2);
cyc -= 2; if (!fz) { pc = 0x80A1C94u; goto out; }
L_80A1CDA: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1CE6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A1CE6u;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x80A1CE7u; pc = t & ~1u; goto out; }
L_80A1CE6: cyc -= 2; r14 = 0x8053CEAu;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x80A1CEBu; pc = t & ~1u; goto out; }
L_80A1CEA: cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A1D12;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 21) & 1; r2 = v << 11; NZ(r2); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806ED00u;
cyc -= 2; { u32 t = r14 + 1928; r14 = 0x80A1D01u; pc = t & ~1u; goto out; }
L_80A1D00: cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1D12;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A1D12u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A1D13u; pc = t & ~1u; goto out; }
L_80A1D12: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807FD18u;
cyc -= 2; { u32 t = r14 + 2428; r14 = 0x80A1D19u; pc = t & ~1u; goto out; }
L_80A1D18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8754(void)
{
    REGS();
    switch (pc) {
    case 0x80A1D1Cu: goto L_80A1D1C;
    case 0x80A1D22u: goto L_80A1D22;
    case 0x80A1D24u: goto L_80A1D24;
    case 0x80A1D32u: goto L_80A1D32;
    case 0x80A1D4Eu: goto L_80A1D4E;
    default: goto bad;
    }
L_80A1D1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DD22u;
cyc -= 2; { u32 t = r14 + 1254; r14 = 0x80A1D23u; pc = t & ~1u; goto out; }
L_80A1D22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1D24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D32u;
cyc -= 2; { u32 t = r14 + 1138; r14 = 0x80A1D33u; pc = t & ~1u; goto out; }
L_80A1D32: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A1D48;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r1);
L_80A1D48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A0D4Eu;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x80A1D4Fu; pc = t & ~1u; goto out; }
L_80A1D4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1D50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8755(void)
{
    REGS();
    switch (pc) {
    case 0x80A1D50u: goto L_80A1D50;
    case 0x80A1D5Eu: goto L_80A1D5E;
    case 0x80A1D7Au: goto L_80A1D7A;
    case 0x80A1D7Cu: goto L_80A1D7C;
    case 0x80A1D8Cu: goto L_80A1D8C;
    default: goto bad;
    }
L_80A1D50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D5Eu;
cyc -= 2; { u32 t = r14 + 1094; r14 = 0x80A1D5Fu; pc = t & ~1u; goto out; }
L_80A1D5E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A1D74;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r1);
L_80A1D74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A0D7Au;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x80A1D7Bu; pc = t & ~1u; goto out; }
L_80A1D7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1D7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81247CCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D8Cu;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x80A1D8Du; pc = t & ~1u; goto out; }
L_80A1D8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8756(void)
{
    REGS();
    switch (pc) {
    case 0x80A1D94u: goto L_80A1D94;
    case 0x80A1D9Eu: goto L_80A1D9E;
    case 0x80A1DA0u: goto L_80A1DA0;
    case 0x80A1DA6u: goto L_80A1DA6;
    case 0x80A1DB0u: goto L_80A1DB0;
    default: goto bad;
    }
L_80A1D94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r14 = 0x80A1D9Eu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x80A1D9Fu; pc = t & ~1u; goto out; }
L_80A1D9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A1DA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DDA6u;
cyc -= 2; { u32 t = r14 + 582; r14 = 0x80A1DA7u; pc = t & ~1u; goto out; }
L_80A1DA6: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x805DDB0u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x80A1DB1u; pc = t & ~1u; goto out; }
L_80A1DB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1DB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8757(void)
{
    REGS();
    switch (pc) {
    case 0x80A1DB8u: goto L_80A1DB8;
    case 0x80A1DECu: goto L_80A1DEC;
    case 0x80A1DF0u: goto L_80A1DF0;
    case 0x80A1DF4u: goto L_80A1DF4;
    default: goto bad;
    }
L_80A1DB8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r7 = 0x7Fu; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r6 = 0x4u; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r1 = rd8(r5 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A1EB8u; goto out; }
L_80A1DEC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A1DFCu; goto out; }
L_80A1DF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A1E02u; goto out; }
L_80A1DF4: cyc -= 2; { pc = 0x80A1F58u; goto out; }
    pc = 0x80A1DF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8758(void)
{
    REGS();
    switch (pc) {
    case 0x80A1DFCu: goto L_80A1DFC;
    case 0x80A1E00u: goto L_80A1E00;
    case 0x80A1E02u: goto L_80A1E02;
    case 0x80A1E6Eu: goto L_80A1E6E;
    case 0x80A1E7Au: goto L_80A1E7A;
    case 0x80A1E80u: goto L_80A1E80;
    case 0x80A1E86u: goto L_80A1E86;
    default: goto bad;
    }
L_80A1DFC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A1ED0u; goto out; }
L_80A1E00: cyc -= 2; { pc = 0x80A1F58u; goto out; }
L_80A1E02: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805CE6Eu;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x80A1E6Fu; pc = t & ~1u; goto out; }
L_80A1E6E: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A1E94u; goto out; }
L_80A1E7A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x8052E80u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x80A1E81u; pc = t & ~1u; goto out; }
L_80A1E80: cyc -= 2; r1 = 0x45Bu;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A1EA4u; goto out; }
L_80A1E86: cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; { pc = 0x80A1EA4u; goto out; }
    pc = 0x80A1E8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8759(void)
{
    REGS();
    switch (pc) {
    case 0x80A1E94u: goto L_80A1E94;
    case 0x80A1E9Au: goto L_80A1E9A;
    case 0x80A1EA4u: goto L_80A1EA4;
    case 0x80A1EB2u: goto L_80A1EB2;
    default: goto bad;
    }
L_80A1E94: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x8052E9Au;
cyc -= 2; { u32 t = r14 + 4010; r14 = 0x80A1E9Bu; pc = t & ~1u; goto out; }
L_80A1E9A: cyc -= 2; r1 = 0x1B9u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1EA4;
cyc -= 2; r1 = 0xB8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A1EA4: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EB2u;
cyc -= 2; { u32 t = r14 + 1170; r14 = 0x80A1EB3u; pc = t & ~1u; goto out; }
L_80A1EB2: cyc -= 2; { pc = 0x80A1F58u; goto out; }
    pc = 0x80A1EB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8760(void)
{
    REGS();
    switch (pc) {
    case 0x80A1EB8u: goto L_80A1EB8;
    case 0x80A1EBEu: goto L_80A1EBE;
    case 0x80A1ED0u: goto L_80A1ED0;
    case 0x80A1ED6u: goto L_80A1ED6;
    case 0x80A1F32u: goto L_80A1F32;
    case 0x80A1F58u: goto L_80A1F58;
    case 0x80A1F66u: goto L_80A1F66;
    case 0x80A1F6Eu: goto L_80A1F6E;
    default: goto bad;
    }
L_80A1EB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EBEu;
cyc -= 2; { u32 t = r14 + 1170; r14 = 0x80A1EBFu; pc = t & ~1u; goto out; }
L_80A1EBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1F58;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_80A1F58;
L_80A1ED0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ED6u;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x80A1ED7u; pc = t & ~1u; goto out; }
L_80A1ED6: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A1F7E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A1F58;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
L_80A1F32: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x27u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 26, r0);
cyc -= 2; r0 = ldr32(r4 + 112);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x8Au);
cyc -= 2; w8(r1 + 0, r0);
L_80A1F58: cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80A1F7E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EF66u;
cyc -= 2; { u32 t = r14 + 1290; r14 = 0x80A1F67u; pc = t & ~1u; goto out; }
L_80A1F66: cyc -= 2; r0 = ldr16(r4 + 18);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r14 = 0x806EF6Eu;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x80A1F6Fu; pc = t & ~1u; goto out; }
L_80A1F6E: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
L_80A1F7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A1F80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8761(void)
{
    REGS();
    switch (pc) {
    case 0x80A1F88u: goto L_80A1F88;
    case 0x80A1F98u: goto L_80A1F98;
    case 0x80A1FB8u: goto L_80A1FB8;
    case 0x80A1FC0u: goto L_80A1FC0;
    case 0x80A1FCAu: goto L_80A1FCA;
    case 0x80A2002u: goto L_80A2002;
    default: goto bad;
    }
L_80A1F88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r14 = 0x805DF98u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x80A1F99u; pc = t & ~1u; goto out; }
L_80A1F98: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80A203C;
cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; w8(r6 + 9, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r6 + 8, r1);
cyc -= 2; w8(r6 + 10, r4);
cyc -= 2; w8(r6 + 11, r7);
cyc -= 2; w32(r6 + 80, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DFB8u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A1FB9u; pc = t & ~1u; goto out; }
L_80A1FB8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DFC0u;
cyc -= 2; { u32 t = r14 + 1344; r14 = 0x80A1FC1u; pc = t & ~1u; goto out; }
L_80A1FC0: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806EFCAu;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x80A1FCBu; pc = t & ~1u; goto out; }
L_80A1FCA: cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Bu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = rd8(r1 + 11);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80A2002: cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 26);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; w32(r6 + 112, r0);
cyc -= 2; ADDS(r1, r1, 0x8Au);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80A203C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8762(void)
{
    REGS();
    switch (pc) {
    case 0x80A2054u: goto L_80A2054;
    case 0x80A2068u: goto L_80A2068;
    case 0x80A2072u: goto L_80A2072;
    default: goto bad;
    }
L_80A2054: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 9);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r0 = 0x8125ED0u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A2068u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A2069u; pc = t & ~1u; goto out; }
L_80A2068: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A2072;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016072u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x80A2073u; pc = t & ~1u; goto out; }
L_80A2072: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2074u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8763(void)
{
    REGS();
    switch (pc) {
    case 0x80A2078u: goto L_80A2078;
    case 0x80A20DEu: goto L_80A20DE;
    case 0x80A20E6u: goto L_80A20E6;
    case 0x80A20FAu: goto L_80A20FA;
    case 0x80A213Au: goto L_80A213A;
    default: goto bad;
    }
L_80A2078: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r3 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A208C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80A2174;
L_80A208C: cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A20A8;
cyc -= 2; { u32 v = r2; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80A2174;
L_80A20A8: cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80A20B8;
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; ADDS(r5, r0, r1);
L_80A20B8: cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r2 = v >> 22; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A20D6;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A20E0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; goto L_80A20EE;
L_80A20D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD0DEu;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x80A20DFu; pc = t & ~1u; goto out; }
L_80A20DE: cyc -= 2; goto L_80A20E6;
L_80A20E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD0E6u;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x80A20E7u; pc = t & ~1u; goto out; }
L_80A20E6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A20EE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80A2174;
L_80A20EE: cyc -= 2; r0 = ldr16(r5 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C0FAu;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80A20FBu; pc = t & ~1u; goto out; }
L_80A20FA: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v >> 22; NZ(r0); }
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_80A213A: cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x812484Cu;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A2174: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8764(void)
{
    REGS();
    switch (pc) {
    case 0x80A217Cu: goto L_80A217C;
    case 0x80A2188u: goto L_80A2188;
    case 0x80A21A0u: goto L_80A21A0;
    case 0x80A21A4u: goto L_80A21A4;
    case 0x80A21B2u: goto L_80A21B2;
    case 0x80A21C2u: goto L_80A21C2;
    default: goto bad;
    }
L_80A217C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r14 = 0x805D188u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80A2189u; pc = t & ~1u; goto out; }
L_80A2188: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A21A0;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; w8(r4 + 10, r6);
cyc -= 2; w8(r4 + 11, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805E1A0u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x80A21A1u; pc = t & ~1u; goto out; }
L_80A21A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A21A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x80A11B2u;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x80A21B3u; pc = t & ~1u; goto out; }
L_80A21B2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A21C2;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F1C2u;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x80A21C3u; pc = t & ~1u; goto out; }
L_80A21C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A21C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8765(void)
{
    REGS();
    switch (pc) {
    case 0x80A21C8u: goto L_80A21C8;
    case 0x80A21D6u: goto L_80A21D6;
    case 0x80A21D8u: goto L_80A21D8;
    case 0x80A21E2u: goto L_80A21E2;
    case 0x80A21E4u: goto L_80A21E4;
    case 0x80A21F6u: goto L_80A21F6;
    default: goto bad;
    }
L_80A21C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A11D6u;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x80A21D7u; pc = t & ~1u; goto out; }
L_80A21D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A21D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11E2u;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x80A21E3u; pc = t & ~1u; goto out; }
L_80A21E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A21E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11F6u;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x80A21F7u; pc = t & ~1u; goto out; }
L_80A21F6: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A2210;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r6);
L_80A2210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8766(void)
{
    REGS();
    switch (pc) {
    case 0x80A2218u: goto L_80A2218;
    case 0x80A2222u: goto L_80A2222;
    case 0x80A2224u: goto L_80A2224;
    case 0x80A222Eu: goto L_80A222E;
    case 0x80A2230u: goto L_80A2230;
    case 0x80A223Au: goto L_80A223A;
    case 0x80A223Cu: goto L_80A223C;
    case 0x80A224Au: goto L_80A224A;
    default: goto bad;
    }
L_80A2218: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1222u;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x80A2223u; pc = t & ~1u; goto out; }
L_80A2222: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2224: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A122Eu;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x80A222Fu; pc = t & ~1u; goto out; }
L_80A222E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2230: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A123Au;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80A223Bu; pc = t & ~1u; goto out; }
L_80A223A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A223C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A124Au;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x80A224Bu; pc = t & ~1u; goto out; }
L_80A224A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A2254;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_80A2254: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8767(void)
{
    REGS();
    switch (pc) {
    case 0x80A2258u: goto L_80A2258;
    case 0x80A226Au: goto L_80A226A;
    default: goto bad;
    }
L_80A2258: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x80A126Au;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x80A226Bu; pc = t & ~1u; goto out; }
L_80A226A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A227A;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r6);
L_80A227A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A227Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8768(void)
{
    REGS();
    switch (pc) {
    case 0x80A2280u: goto L_80A2280;
    case 0x80A228Au: goto L_80A228A;
    case 0x80A22A0u: goto L_80A22A0;
    case 0x80A22A8u: goto L_80A22A8;
    case 0x80A22B2u: goto L_80A22B2;
    case 0x80A22BCu: goto L_80A22BC;
    case 0x80A22DCu: goto L_80A22DC;
    default: goto bad;
    }
L_80A2280: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A128Au;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x80A228Bu; pc = t & ~1u; goto out; }
L_80A228A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A229C;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80A229C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A22A0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x80A12A8u;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x80A22A9u; pc = t & ~1u; goto out; }
L_80A22A8: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80A22EE;
cyc -= 2; r14 = 0x80002B2u;
cyc -= 2; { u32 t = r14 + 3046; r14 = 0x80A22B3u; pc = t & ~1u; goto out; }
L_80A22B2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80002BCu;
cyc -= 2; { u32 t = r14 + 3188; r14 = 0x80A22BDu; pc = t & ~1u; goto out; }
L_80A22BC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A22CC;
cyc -= 2; SUBS(r1, 0u, r1);
L_80A22CC: cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80002DCu;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80A22DDu; pc = t & ~1u; goto out; }
L_80A22DC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
cyc -= 2; r4 &= r7; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A22E8;
cyc -= 2; SUBS(r1, 0u, r1);
L_80A22E8: cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 50, r0);
L_80A22EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A22F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8769(void)
{
    REGS();
    switch (pc) {
    case 0x80A22F0u: goto L_80A22F0;
    case 0x80A22FAu: goto L_80A22FA;
    case 0x80A2310u: goto L_80A2310;
    case 0x80A231Eu: goto L_80A231E;
    case 0x80A2328u: goto L_80A2328;
    case 0x80A2332u: goto L_80A2332;
    case 0x80A2352u: goto L_80A2352;
    case 0x80A2360u: goto L_80A2360;
    case 0x80A237Cu: goto L_80A237C;
    case 0x80A2386u: goto L_80A2386;
    default: goto bad;
    }
L_80A22F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x21u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A12FAu;
cyc -= 2; { u32 t = r14 + 3790; r14 = 0x80A22FBu; pc = t & ~1u; goto out; }
L_80A22FA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A230C;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80A230C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2310: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r14 = 0x80A131Eu;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80A231Fu; pc = t & ~1u; goto out; }
L_80A231E: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80A2390;
cyc -= 2; r14 = 0x8000328u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x80A2329u; pc = t & ~1u; goto out; }
L_80A2328: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; SUBS(r1, r4, r5);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x8000332u;
cyc -= 2; { u32 t = r14 + 3070; r14 = 0x80A2333u; pc = t & ~1u; goto out; }
L_80A2332: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, r5);
cyc -= 2; { u32 v = r7; fc = (v >> 15) & 1; r7 = (u32)((s32)v >> 16); NZ(r7); }
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r7 &= r0; NZ(r7);
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r8_ = r0;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F352u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x80A2353u; pc = t & ~1u; goto out; }
L_80A2352: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F360u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x80A2361u; pc = t & ~1u; goto out; }
L_80A2360: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r6 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r6 + 44, r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F37Cu;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x80A237Du; pc = t & ~1u; goto out; }
L_80A237C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F386u;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x80A2387u; pc = t & ~1u; goto out; }
L_80A2386: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r6 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r6 + 48, r1);
L_80A2390: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8770(void)
{
    REGS();
    switch (pc) {
    case 0x80A239Cu: goto L_80A239C;
    case 0x80A23AAu: goto L_80A23AA;
    case 0x80A23B4u: goto L_80A23B4;
    case 0x80A23DCu: goto L_80A23DC;
    case 0x80A23E4u: goto L_80A23E4;
    default: goto bad;
    }
L_80A239C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x26u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13AAu;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80A23ABu; pc = t & ~1u; goto out; }
L_80A23AA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A23FC;
cyc -= 2; r14 = 0x80003B4u;
cyc -= 2; { u32 t = r14 + 2788; r14 = 0x80A23B5u; pc = t & ~1u; goto out; }
L_80A23B4: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A23C6;
cyc -= 2; SUBS(r2, 0u, r2);
L_80A23C6: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz || fn != fv) goto L_80A23D0;
cyc -= 2; SUBS(r0, 0u, r0);
L_80A23D0: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3DCu;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x80A23DDu; pc = t & ~1u; goto out; }
L_80A23DC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3E4u;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x80A23E5u; pc = t & ~1u; goto out; }
L_80A23E4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
L_80A23FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A23FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8771(void)
{
    REGS();
    switch (pc) {
    case 0x80A2400u: goto L_80A2400;
    case 0x80A2410u: goto L_80A2410;
    case 0x80A2416u: goto L_80A2416;
    case 0x80A2420u: goto L_80A2420;
    case 0x80A2422u: goto L_80A2422;
    case 0x80A2424u: goto L_80A2424;
    case 0x80A2428u: goto L_80A2428;
    case 0x80A242Au: goto L_80A242A;
    case 0x80A2432u: goto L_80A2432;
    case 0x80A2442u: goto L_80A2442;
    case 0x80A2446u: goto L_80A2446;
    case 0x80A2450u: goto L_80A2450;
    default: goto bad;
    }
L_80A2400: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A24D6u; goto out; }
L_80A2410: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A2458u; goto out; }
L_80A2416: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A2420;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A242A;
cyc -= 2; { pc = 0x80A24D6u; goto out; }
L_80A2420: cyc -= 2; CMP(r0, 0x2u);
L_80A2422: cyc -= 2; if (fz) { pc = 0x80A2484u; goto out; }
L_80A2424: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80A24B0u; goto out; }
L_80A2428: cyc -= 2; { pc = 0x80A24D6u; goto out; }
L_80A242A: cyc -= 2; r5 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E432u;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x80A2433u; pc = t & ~1u; goto out; }
L_80A2432: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A2442: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A2446: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8004450u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80A2451u; pc = t & ~1u; goto out; }
L_80A2450: cyc -= 2; { pc = 0x80A24D6u; goto out; }
    pc = 0x80A2452u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8772(void)
{
    REGS();
    switch (pc) {
    case 0x80A2458u: goto L_80A2458;
    case 0x80A2460u: goto L_80A2460;
    case 0x80A2470u: goto L_80A2470;
    case 0x80A2474u: goto L_80A2474;
    case 0x80A247Eu: goto L_80A247E;
    default: goto bad;
    }
L_80A2458: cyc -= 2; r5 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E460u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80A2461u; pc = t & ~1u; goto out; }
L_80A2460: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A2470: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A2474: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x800447Eu;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x80A247Fu; pc = t & ~1u; goto out; }
L_80A247E: cyc -= 2; { pc = 0x80A24D6u; goto out; }
    pc = 0x80A2480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8773(void)
{
    REGS();
    switch (pc) {
    case 0x80A2484u: goto L_80A2484;
    case 0x80A248Cu: goto L_80A248C;
    case 0x80A249Cu: goto L_80A249C;
    case 0x80A24A0u: goto L_80A24A0;
    case 0x80A24AAu: goto L_80A24AA;
    default: goto bad;
    }
L_80A2484: cyc -= 2; r5 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E48Cu;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80A248Du; pc = t & ~1u; goto out; }
L_80A248C: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A249C: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A24D6u; goto out; }
L_80A24A0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x80044AAu;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x80A24ABu; pc = t & ~1u; goto out; }
L_80A24AA: cyc -= 2; { pc = 0x80A24D6u; goto out; }
    pc = 0x80A24ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8774(void)
{
    REGS();
    switch (pc) {
    case 0x80A24B0u: goto L_80A24B0;
    case 0x80A24B8u: goto L_80A24B8;
    case 0x80A24D6u: goto L_80A24D6;
    default: goto bad;
    }
L_80A24B0: cyc -= 2; r5 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E4B8u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x80A24B9u; pc = t & ~1u; goto out; }
L_80A24B8: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A24D6;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80A24D6;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x80044D6u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x80A24D7u; pc = t & ~1u; goto out; }
L_80A24D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A24D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8775(void)
{
    REGS();
    switch (pc) {
    case 0x80A24DCu: goto L_80A24DC;
    default: goto bad;
    }
L_80A24DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r3 = ldr32(r5 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80A2514;
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (!fz) goto L_80A24F8;
cyc -= 2; r1 = ldr16(r3 + 2);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r3, r3, r0);
L_80A24F8: cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80A2506;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80A250A;
L_80A2506: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = ldr16(r3 + 4);
L_80A250A: cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr16(r3 + 2);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x6u);
cyc -= 2; w32(r5 + 0, r0);
L_80A2514: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2516u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8776(void)
{
    REGS();
    switch (pc) {
    case 0x80A2518u: goto L_80A2518;
    case 0x80A2526u: goto L_80A2526;
    case 0x80A2528u: goto L_80A2528;
    case 0x80A2536u: goto L_80A2536;
    case 0x80A2538u: goto L_80A2538;
    case 0x80A2546u: goto L_80A2546;
    default: goto bad;
    }
L_80A2518: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A2526u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x80A2527u; pc = t & ~1u; goto out; }
L_80A2526: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2528: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A2536u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A2537u; pc = t & ~1u; goto out; }
L_80A2536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2538: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A2546u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A2547u; pc = t & ~1u; goto out; }
L_80A2546: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2548u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8777(void)
{
    REGS();
    switch (pc) {
    case 0x80A2548u: goto L_80A2548;
    case 0x80A255Cu: goto L_80A255C;
    case 0x80A256Au: goto L_80A256A;
    case 0x80A2572u: goto L_80A2572;
    case 0x80A258Au: goto L_80A258A;
    default: goto bad;
    }
L_80A2548: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A155Cu;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x80A255Du; pc = t & ~1u; goto out; }
L_80A255C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A258A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E56Au;
cyc -= 2; { u32 t = r14 + 3834; r14 = 0x80A256Bu; pc = t & ~1u; goto out; }
L_80A256A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E572u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80A2573u; pc = t & ~1u; goto out; }
L_80A2572: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r1 = rd8(r5 + 17);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D58Au;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x80A258Bu; pc = t & ~1u; goto out; }
L_80A258A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A258Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8778(void)
{
    REGS();
    switch (pc) {
    case 0x80A2590u: goto L_80A2590;
    case 0x80A25AEu: goto L_80A25AE;
    default: goto bad;
    }
L_80A2590: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 108);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A259E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r2 + 108, r0);
L_80A259E: cyc -= 2; r0 = 0x812690Cu;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80005AEu;
cyc -= 2; { u32 t = r14 + 2446; r14 = 0x80A25AFu; pc = t & ~1u; goto out; }
L_80A25AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A25B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8779(void)
{
    REGS();
    switch (pc) {
    case 0x80A25B4u: goto L_80A25B4;
    case 0x80A25DCu: goto L_80A25DC;
    default: goto bad;
    }
L_80A25B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w32(r0 + 44, r4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) { pc = 0x80A25F4u; goto out; }
L_80A25DC: cyc -= 2; r0 = 0x27u; NZ(r0);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; r1 = 0x8126914u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; w32(r4 + 116, r2);
cyc -= 2; w32(r4 + 124, r1);
cyc -= 2; { pc = 0x80A25F6u; goto out; }
    pc = 0x80A25ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8780(void)
{
    REGS();
    switch (pc) {
    case 0x80A25F4u: goto L_80A25F4;
    case 0x80A25F6u: goto L_80A25F6;
    case 0x80A2606u: goto L_80A2606;
    case 0x80A2610u: goto L_80A2610;
    case 0x80A2616u: goto L_80A2616;
    default: goto bad;
    }
L_80A25F4: cyc -= 2; w32(r4 + 112, r2);
L_80A25F6: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078606u;
cyc -= 2; { u32 t = r14 + 4094; r14 = 0x80A2607u; pc = t & ~1u; goto out; }
L_80A2606: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD610u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x80A2611u; pc = t & ~1u; goto out; }
L_80A2610: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A2616u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80A2617u; pc = t & ~1u; goto out; }
L_80A2616: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8781(void)
{
    REGS();
    switch (pc) {
    case 0x80A261Cu: goto L_80A261C;
    case 0x80A2666u: goto L_80A2666;
    case 0x80A266Cu: goto L_80A266C;
    case 0x80A2676u: goto L_80A2676;
    case 0x80A26AAu: goto L_80A26AA;
    default: goto bad;
    }
L_80A261C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r12 = r0;
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A2636;
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x81u);
cyc -= 2; if (!fz) goto L_80A265C;
L_80A2636: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x3Du);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x42u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; w8(r5 + 0, r2);
L_80A265C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r3 = rd8(r0 + 3);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A273Cu; goto out; }
L_80A2666: cyc -= 2; r0 = ldr32(r7 + 44);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x80A273Cu; goto out; }
L_80A266C: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A26B8u; goto out; }
L_80A2676: cyc -= 2; r1 = 0x8126978u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; w8(r7 + 3, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80176AAu;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x80A26ABu; pc = t & ~1u; goto out; }
L_80A26AA: cyc -= 2; { pc = 0x80A274Cu; goto out; }
    pc = 0x80A26ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8782(void)
{
    REGS();
    switch (pc) {
    case 0x80A26B8u: goto L_80A26B8;
    case 0x80A26C6u: goto L_80A26C6;
    case 0x80A26F2u: goto L_80A26F2;
    case 0x80A2728u: goto L_80A2728;
    case 0x80A272Cu: goto L_80A272C;
    case 0x80A2730u: goto L_80A2730;
    default: goto bad;
    }
L_80A26B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A274Cu; goto out; }
L_80A26C6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (!fz) goto L_80A2722;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0xEu);
cyc -= 2; if (!fz) goto L_80A2722;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80A2722;
cyc -= 2; r3 = rd8(r5 + 0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80766F2u;
cyc -= 2; { u32 t = r14 + 4082; r14 = 0x80A26F3u; pc = t & ~1u; goto out; }
L_80A26F2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A2710;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r4);
L_80A2710: cyc -= 2; r1 = 0x8126958u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; w32(r4 + 116, r6);
cyc -= 2; w32(r4 + 124, r1);
cyc -= 2; r0 = rd8(r7 + 3);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 3, r0);
L_80A2722: cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A274Cu; goto out; }
L_80A2728: cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A272C: cyc -= 2; r14 = 0x80A2730u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x80A2731u; pc = t & ~1u; goto out; }
L_80A2730: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; { pc = 0x80A274Cu; goto out; }
    pc = 0x80A2736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8783(void)
{
    REGS();
    switch (pc) {
    case 0x80A273Cu: goto L_80A273C;
    case 0x80A274Cu: goto L_80A274C;
    case 0x80A275Au: goto L_80A275A;
    case 0x80A2768u: goto L_80A2768;
    case 0x80A27BEu: goto L_80A27BE;
    case 0x80A27C4u: goto L_80A27C4;
    case 0x80A27D2u: goto L_80A27D2;
    case 0x80A27DCu: goto L_80A27DC;
    case 0x80A281Cu: goto L_80A281C;
    case 0x80A2834u: goto L_80A2834;
    default: goto bad;
    }
L_80A273C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r7 + 3, r1);
cyc -= 2; r0 = ldr32(r7 + 44);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_80A2748;
cyc -= 2; w32(r7 + 44, r1);
L_80A2748: cyc -= 2; r14 = 0x805D74Cu;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x80A274Du; pc = t & ~1u; goto out; }
L_80A274C: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r0 = ldr16(r6 + 18);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A275A;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_80A275A;
cyc -= 2; { pc = 0x80A2880u; goto out; }
L_80A275A: cyc -= 2; r0 = rd8(r6 + 30);
cyc -= 2; SUBS(r0, r0, 0x25u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Eu);
cyc -= 2; if (!fc || fz) goto L_80A2768;
cyc -= 2; { pc = 0x80A2880u; goto out; }
L_80A2768: cyc -= 2; r2 = rd8(r6 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r3 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r2 = v >> 7; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; r3 = 0x7Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = rd8(r6 + 30);
cyc -= 2; r1 = ldr32(r4 + 112);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x25u);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x68u);
cyc -= 2; r7 = rd8(r4 + 30);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fz) goto L_80A27BE;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xDBu);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) goto L_80A27B4;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A27BE;
L_80A27B4: cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037BEu;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x80A27BFu; pc = t & ~1u; goto out; }
L_80A27BE: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) { pc = 0x80A285Au; goto out; }
L_80A27C4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A285Au; goto out; }
L_80A27D2: cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; SUBS(r3, r0, 0x1u);
cyc -= 2; w32(r4 + 120, r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A285Au; goto out; }
L_80A27DC: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr32(r4 + 124);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r7 = 0x3003F80u;
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80A2808;
cyc -= 2; r1 = rd8(r7 + 3);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A2804;
cyc -= 2; r0 = 0x8126914u;
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 3, r0);
L_80A2804: cyc -= 2; w32(r4 + 116, r3);
cyc -= 2; r1 = ldr32(r4 + 124);
L_80A2808: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r1 = rd8(r7 + 3);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A2844u; goto out; }
L_80A281C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003834u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x80A2835u; pc = t & ~1u; goto out; }
L_80A2834: cyc -= 2; { pc = 0x80A285Au; goto out; }
    pc = 0x80A2836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8784(void)
{
    REGS();
    switch (pc) {
    case 0x80A2844u: goto L_80A2844;
    case 0x80A285Au: goto L_80A285A;
    case 0x80A2878u: goto L_80A2878;
    default: goto bad;
    }
L_80A2844: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800385Au;
cyc -= 2; { u32 t = r14 + 2830; r14 = 0x80A285Bu; pc = t & ~1u; goto out; }
L_80A285A: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078878u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x80A2879u; pc = t & ~1u; goto out; }
L_80A2878: cyc -= 2; { pc = 0x80A2884u; goto out; }
    pc = 0x80A287Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8785(void)
{
    REGS();
    switch (pc) {
    case 0x80A2880u: goto L_80A2880;
    case 0x80A2884u: goto L_80A2884;
    default: goto bad;
    }
L_80A2880: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_80A2884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8786(void)
{
    REGS();
    switch (pc) {
    case 0x80A2888u: goto L_80A2888;
    case 0x80A2898u: goto L_80A2898;
    default: goto bad;
    }
L_80A2888: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81269A8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000898u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x80A2899u; pc = t & ~1u; goto out; }
L_80A2898: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A289Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8787(void)
{
    REGS();
    switch (pc) {
    case 0x80A28A0u: goto L_80A28A0;
    case 0x80A28BEu: goto L_80A28BE;
    case 0x80A28C4u: goto L_80A28C4;
    case 0x80A28F8u: goto L_80A28F8;
    case 0x80A28FEu: goto L_80A28FE;
    case 0x80A2904u: goto L_80A2904;
    default: goto bad;
    }
L_80A28A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E8BEu;
cyc -= 2; { u32 t = r14 + 2982; r14 = 0x80A28BFu; pc = t & ~1u; goto out; }
L_80A28BE: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A2914u; goto out; }
L_80A28C4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x81269B0u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A28E8;
cyc -= 2; w8(r4 + 11, r5);
L_80A28E8: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80168F8u;
cyc -= 2; { u32 t = r14 + 3500; r14 = 0x80A28F9u; pc = t & ~1u; goto out; }
L_80A28F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8FEu;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x80A28FFu; pc = t & ~1u; goto out; }
L_80A28FE: cyc -= 2; r0 = 0x13Fu;
cyc -= 2; r14 = 0x80A2904u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x80A2905u; pc = t & ~1u; goto out; }
L_80A2904: cyc -= 2; { pc = 0x80A2918u; goto out; }
    pc = 0x80A2906u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8788(void)
{
    REGS();
    switch (pc) {
    case 0x80A2914u: goto L_80A2914;
    case 0x80A2918u: goto L_80A2918;
    case 0x80A2920u: goto L_80A2920;
    case 0x80A2926u: goto L_80A2926;
    case 0x80A2928u: goto L_80A2928;
    case 0x80A2930u: goto L_80A2930;
    case 0x80A2940u: goto L_80A2940;
    case 0x80A2944u: goto L_80A2944;
    case 0x80A2946u: goto L_80A2946;
    case 0x80A294Cu: goto L_80A294C;
    case 0x80A295Au: goto L_80A295A;
    case 0x80A2960u: goto L_80A2960;
    case 0x80A2966u: goto L_80A2966;
    case 0x80A2978u: goto L_80A2978;
    case 0x80A29A4u: goto L_80A29A4;
    case 0x80A29B8u: goto L_80A29B8;
    case 0x80A29C6u: goto L_80A29C6;
    case 0x80A29CAu: goto L_80A29CA;
    case 0x80A29DEu: goto L_80A29DE;
    case 0x80A29E2u: goto L_80A29E2;
    case 0x80A29EAu: goto L_80A29EA;
    case 0x80A29F2u: goto L_80A29F2;
    case 0x80A2A02u: goto L_80A2A02;
    case 0x80A2A08u: goto L_80A2A08;
    default: goto bad;
    }
L_80A2914: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80A2918: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x8003920u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x80A2921u; pc = t & ~1u; goto out; }
L_80A2920: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A2926u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A2927u; pc = t & ~1u; goto out; }
L_80A2926: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2928: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
L_80A2930: cyc -= 2; if (fz) goto L_80A2946;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80A2A1Cu; goto out; }
L_80A2940: cyc -= 2; r14 = 0x805D944u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x80A2945u; pc = t & ~1u; goto out; }
L_80A2944: cyc -= 2; { pc = 0x80A2A1Cu; goto out; }
L_80A2946: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800394Cu;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x80A294Du; pc = t & ~1u; goto out; }
L_80A294C: cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x80A2A18u; goto out; }
L_80A295A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003960u;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x80A2961u; pc = t & ~1u; goto out; }
L_80A2960: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E966u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80A2967u; pc = t & ~1u; goto out; }
L_80A2966: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A2978;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003978u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x80A2979u; pc = t & ~1u; goto out; }
L_80A2978: cyc -= 2; r1 = 0x2Eu; NZ(r1);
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
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x7FFF9A4u;
cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80A29A5u; pc = t & ~1u; goto out; }
L_80A29A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A29CA;
cyc -= 2; r1 = 0x8003EDCu;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r3 = ldrsh(r4 + r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039B8u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x80A29B9u; pc = t & ~1u; goto out; }
L_80A29B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A29CA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A19C6u;
cyc -= 2; { u32 t = r14 + 2050; r14 = 0x80A29C7u; pc = t & ~1u; goto out; }
L_80A29C6: cyc -= 2; r14 = 0x805D9CAu;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x80A29CBu; pc = t & ~1u; goto out; }
L_80A29CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A29E2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A19DEu;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x80A29DFu; pc = t & ~1u; goto out; }
L_80A29DE: cyc -= 2; r14 = 0x805D9E2u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80A29E3u; pc = t & ~1u; goto out; }
L_80A29E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80079EAu;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x80A29EBu; pc = t & ~1u; goto out; }
L_80A29EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A29F2;
cyc -= 2; r14 = 0x805D9F2u;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x80A29F3u; pc = t & ~1u; goto out; }
L_80A29F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8076A02u;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x80A2A03u; pc = t & ~1u; goto out; }
L_80A2A02: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A2A1Cu; goto out; }
L_80A2A08: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; { pc = 0x80A2A1Cu; goto out; }
    pc = 0x80A2A0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8789(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A18u: goto L_80A2A18;
    case 0x80A2A1Cu: goto L_80A2A1C;
    default: goto bad;
    }
L_80A2A18: cyc -= 2; r14 = 0x805DA1Cu;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80A2A1Du; pc = t & ~1u; goto out; }
L_80A2A1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8790(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A20u: goto L_80A2A20;
    case 0x80A2A26u: goto L_80A2A26;
    case 0x80A2A2Au: goto L_80A2A2A;
    case 0x80A2A2Cu: goto L_80A2A2C;
    case 0x80A2A38u: goto L_80A2A38;
    case 0x80A2A3Cu: goto L_80A2A3C;
    default: goto bad;
    }
L_80A2A20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A2A26u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80A2A27u; pc = t & ~1u; goto out; }
L_80A2A26: cyc -= 2; r14 = 0x80AEA2Au;
cyc -= 2; { u32 t = r14 + 2686; r14 = 0x80A2A2Bu; pc = t & ~1u; goto out; }
L_80A2A2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2A2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2021EE0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x801CA38u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80A2A39u; pc = t & ~1u; goto out; }
L_80A2A38: cyc -= 2; r14 = 0x80A2A3Cu;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x80A2A3Du; pc = t & ~1u; goto out; }
L_80A2A3C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8791(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A4Cu: goto L_80A2A4C;
    case 0x80A2A5Au: goto L_80A2A5A;
    default: goto bad;
    }
L_80A2A4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2021EE0u;
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r1 + 20);
cyc -= 2; r14 = 0x80A2A5Au;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x80A2A5Bu; pc = t & ~1u; goto out; }
L_80A2A5A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2A5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8792(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A60u: goto L_80A2A60;
    case 0x80A2A6Eu: goto L_80A2A6E;
    default: goto bad;
    }
L_80A2A60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2021EE0u;
cyc -= 2; w16(r1 + 16, r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; r0 = ldr16(r1 + 20);
cyc -= 2; r14 = 0x80A2A6Eu;
cyc -= 2; { u32 t = r14 + 742; r14 = 0x80A2A6Fu; pc = t & ~1u; goto out; }
L_80A2A6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2A70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8793(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A74u: goto L_80A2A74;
    default: goto bad;
    }
L_80A2A74: cyc -= 2; r1 = 0x2021EE0u;
cyc -= 2; w16(r1 + 18, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A2A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8794(void)
{
    REGS();
    switch (pc) {
    case 0x80A2A80u: goto L_80A2A80;
    case 0x80A2A8Eu: goto L_80A2A8E;
    case 0x80A2AA0u: goto L_80A2AA0;
    case 0x80A2AA4u: goto L_80A2AA4;
    case 0x80A2AACu: goto L_80A2AAC;
    case 0x80A2AB0u: goto L_80A2AB0;
    case 0x80A2AB8u: goto L_80A2AB8;
    case 0x80A2ABCu: goto L_80A2ABC;
    case 0x80A2AC2u: goto L_80A2AC2;
    default: goto bad;
    }
L_80A2A80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r2 = rd8(r0 + 7);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A2A8E;
cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2A8E: cyc -= 2; r5 = 0x2021EE0u;
cyc -= 2; r4 = 0xFFFFu;
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r1 = 0xFFFF0000u;
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r0 = 0x80090000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2AA0;
cyc -= 2; { pc = 0x80A2BB8u; goto out; }
L_80A2AA0: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80A2B28u; goto out; }
L_80A2AA4: cyc -= 2; r0 = 0x80040000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2AAC;
cyc -= 2; { pc = 0x80A2C0Cu; goto out; }
L_80A2AAC: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80A2AF0u; goto out; }
L_80A2AB0: cyc -= 2; r0 = 0x80020000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2AB8;
cyc -= 2; { pc = 0x80A2B9Cu; goto out; }
L_80A2AB8: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80A2AE4u; goto out; }
L_80A2ABC: cyc -= 2; r0 = 0x80010000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2B94u; goto out; }
L_80A2AC2: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2AC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8795(void)
{
    REGS();
    switch (pc) {
    case 0x80A2AE4u: goto L_80A2AE4;
    case 0x80A2AEAu: goto L_80A2AEA;
    default: goto bad;
    }
L_80A2AE4: cyc -= 2; r0 = 0x80030000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2BA4u; goto out; }
L_80A2AEA: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2AECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8796(void)
{
    REGS();
    switch (pc) {
    case 0x80A2AF0u: goto L_80A2AF0;
    case 0x80A2AF8u: goto L_80A2AF8;
    case 0x80A2AFCu: goto L_80A2AFC;
    case 0x80A2B04u: goto L_80A2B04;
    default: goto bad;
    }
L_80A2AF0: cyc -= 2; r0 = 0x80060000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2AF8;
cyc -= 2; { pc = 0x80A2C22u; goto out; }
L_80A2AF8: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80A2B10u; goto out; }
L_80A2AFC: cyc -= 2; r0 = 0x80050000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2B04;
cyc -= 2; { pc = 0x80A2C16u; goto out; }
L_80A2B04: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8797(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B10u: goto L_80A2B10;
    case 0x80A2B18u: goto L_80A2B18;
    case 0x80A2B1Eu: goto L_80A2B1E;
    default: goto bad;
    }
L_80A2B10: cyc -= 2; r0 = 0x80070000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2B18;
cyc -= 2; { pc = 0x80A2C26u; goto out; }
L_80A2B18: cyc -= 2; r0 = 0x80080000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2BB0u; goto out; }
L_80A2B1E: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8798(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B28u: goto L_80A2B28;
    case 0x80A2B30u: goto L_80A2B30;
    case 0x80A2B34u: goto L_80A2B34;
    case 0x80A2B3Cu: goto L_80A2B3C;
    case 0x80A2B40u: goto L_80A2B40;
    case 0x80A2B46u: goto L_80A2B46;
    default: goto bad;
    }
L_80A2B28: cyc -= 2; r0 = 0x800D0000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2B30;
cyc -= 2; { pc = 0x80A2C52u; goto out; }
L_80A2B30: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80A2B60u; goto out; }
L_80A2B34: cyc -= 2; r0 = 0x800B0000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2B3C;
cyc -= 2; { pc = 0x80A2C38u; goto out; }
L_80A2B3C: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80A2B54u; goto out; }
L_80A2B40: cyc -= 2; r0 = 0x800A0000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2BCEu; goto out; }
L_80A2B46: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8799(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B54u: goto L_80A2B54;
    case 0x80A2B5Au: goto L_80A2B5A;
    default: goto bad;
    }
L_80A2B54: cyc -= 2; r0 = 0x800C0000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2BE4u; goto out; }
L_80A2B5A: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8800(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B60u: goto L_80A2B60;
    case 0x80A2B68u: goto L_80A2B68;
    case 0x80A2B6Cu: goto L_80A2B6C;
    case 0x80A2B72u: goto L_80A2B72;
    default: goto bad;
    }
L_80A2B60: cyc -= 2; r0 = 0x800F0000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A2B68;
cyc -= 2; { pc = 0x80A2C66u; goto out; }
L_80A2B68: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80A2B7Cu; goto out; }
L_80A2B6C: cyc -= 2; r0 = 0x800E0000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2C5Eu; goto out; }
L_80A2B72: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8801(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B7Cu: goto L_80A2B7C;
    case 0x80A2B82u: goto L_80A2B82;
    case 0x80A2B88u: goto L_80A2B88;
    default: goto bad;
    }
L_80A2B7C: cyc -= 2; r0 = 0x80100000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2C56u; goto out; }
L_80A2B82: cyc -= 2; r0 = 0x80110000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2C6Cu; goto out; }
L_80A2B88: cyc -= 2; { pc = 0x80A2C70u; goto out; }
    pc = 0x80A2B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8802(void)
{
    REGS();
    switch (pc) {
    case 0x80A2B94u: goto L_80A2B94;
    case 0x80A2B9Au: goto L_80A2B9A;
    case 0x80A2B9Cu: goto L_80A2B9C;
    case 0x80A2BA2u: goto L_80A2BA2;
    case 0x80A2BA4u: goto L_80A2BA4;
    case 0x80A2BA8u: goto L_80A2BA8;
    case 0x80A2BB0u: goto L_80A2BB0;
    case 0x80A2BB6u: goto L_80A2BB6;
    case 0x80A2BB8u: goto L_80A2BB8;
    case 0x80A2BC4u: goto L_80A2BC4;
    case 0x80A2BCCu: goto L_80A2BCC;
    case 0x80A2BCEu: goto L_80A2BCE;
    case 0x80A2BD4u: goto L_80A2BD4;
    case 0x80A2BDCu: goto L_80A2BDC;
    case 0x80A2BE2u: goto L_80A2BE2;
    case 0x80A2BE4u: goto L_80A2BE4;
    case 0x80A2C00u: goto L_80A2C00;
    default: goto bad;
    }
L_80A2B94: cyc -= 2; w16(r5 + 20, r2);
cyc -= 2; r14 = 0x80AEB9Au;
cyc -= 2; { u32 t = r14 + 2758; r14 = 0x80A2B9Bu; pc = t & ~1u; goto out; }
L_80A2B9A: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2B9C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80A1BA2u;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x80A2BA3u; pc = t & ~1u; goto out; }
L_80A2BA2: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2BA4: cyc -= 2; r14 = 0x80A2BA8u;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x80A2BA9u; pc = t & ~1u; goto out; }
L_80A2BA8: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; { pc = 0x80A2C30u; goto out; }
L_80A2BB0: cyc -= 2; r0 = ldr16(r5 + 20);
cyc -= 2; r14 = 0x80A2BB6u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x80A2BB7u; pc = t & ~1u; goto out; }
L_80A2BB6: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2BB8: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80A2BBE;
cyc -= 2; r4 = ldr16(r5 + 20);
L_80A2BBE: cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; CMP(r0, 0x62u);
cyc -= 2; if (fc && !fz) { pc = 0x80A2C94u; goto out; }
L_80A2BC4: cyc -= 2; w16(r5 + 20, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AEBCCu;
cyc -= 2; { u32 t = r14 + 2400; r14 = 0x80A2BCDu; pc = t & ~1u; goto out; }
L_80A2BCC: cyc -= 2; goto L_80A2BDC;
L_80A2BCE: cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; CMP(r0, 0x62u);
cyc -= 2; if (fc && !fz) { pc = 0x80A2C94u; goto out; }
L_80A2BD4: cyc -= 2; w16(r5 + 20, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AEBDCu;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80A2BDDu; pc = t & ~1u; goto out; }
L_80A2BDC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A2BE2u;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x80A2BE3u; pc = t & ~1u; goto out; }
L_80A2BE2: cyc -= 2; { pc = 0x80A2C94u; goto out; }
L_80A2BE4: cyc -= 2; r2 = 0x8B1D294u;
cyc -= 2; r1 = 0x8B1D414u;
cyc -= 2; r0 = ldr16(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AFC00u;
cyc -= 2; { u32 t = r14 + 2356; r14 = 0x80A2C01u; pc = t & ~1u; goto out; }
L_80A2C00: cyc -= 2; { pc = 0x80A2C94u; goto out; }
    pc = 0x80A2C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8803(void)
{
    REGS();
    switch (pc) {
    case 0x80A2C0Cu: goto L_80A2C0C;
    case 0x80A2C10u: goto L_80A2C10;
    case 0x80A2C14u: goto L_80A2C14;
    case 0x80A2C16u: goto L_80A2C16;
    case 0x80A2C20u: goto L_80A2C20;
    case 0x80A2C22u: goto L_80A2C22;
    case 0x80A2C26u: goto L_80A2C26;
    case 0x80A2C30u: goto L_80A2C30;
    case 0x80A2C36u: goto L_80A2C36;
    case 0x80A2C38u: goto L_80A2C38;
    case 0x80A2C46u: goto L_80A2C46;
    case 0x80A2C4Au: goto L_80A2C4A;
    case 0x80A2C50u: goto L_80A2C50;
    case 0x80A2C52u: goto L_80A2C52;
    case 0x80A2C56u: goto L_80A2C56;
    case 0x80A2C5Eu: goto L_80A2C5E;
    case 0x80A2C66u: goto L_80A2C66;
    case 0x80A2C6Au: goto L_80A2C6A;
    case 0x80A2C6Cu: goto L_80A2C6C;
    case 0x80A2C70u: goto L_80A2C70;
    case 0x80A2C82u: goto L_80A2C82;
    case 0x80A2C86u: goto L_80A2C86;
    case 0x80A2C8Eu: goto L_80A2C8E;
    case 0x80A2C94u: goto L_80A2C94;
    default: goto bad;
    }
L_80A2C0C: cyc -= 2; r14 = 0x80AEC10u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80A2C11u; pc = t & ~1u; goto out; }
L_80A2C10: cyc -= 2; r14 = 0x80AEC14u;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x80A2C15u; pc = t & ~1u; goto out; }
L_80A2C14: cyc -= 2; goto L_80A2C94;
L_80A2C16: cyc -= 2; r0 = ldr16(r5 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A2C94;
cyc -= 2; r14 = 0x80AEC20u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x80A2C21u; pc = t & ~1u; goto out; }
L_80A2C20: cyc -= 2; goto L_80A2C94;
L_80A2C22: cyc -= 2; r14 = 0x80AEC26u;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x80A2C27u; pc = t & ~1u; goto out; }
L_80A2C26: cyc -= 2; r0 = ldr16(r5 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A2C94;
cyc -= 2; r14 = 0x80AEC30u;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x80A2C31u; pc = t & ~1u; goto out; }
L_80A2C30: cyc -= 2; r0 = ldr16(r5 + 20);
cyc -= 2; r14 = 0x80A2C36u;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x80A2C37u; pc = t & ~1u; goto out; }
L_80A2C36: cyc -= 2; goto L_80A2C94;
L_80A2C38: cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; CMP(r0, 0x62u);
cyc -= 2; if (fc && !fz) goto L_80A2C94;
cyc -= 2; w16(r5 + 20, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AEC46u;
cyc -= 2; { u32 t = r14 + 2398; r14 = 0x80A2C47u; pc = t & ~1u; goto out; }
L_80A2C46: cyc -= 2; r14 = 0x80A2C4Au;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x80A2C4Bu; pc = t & ~1u; goto out; }
L_80A2C4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A2C50u;
cyc -= 2; { u32 t = r14 + 260; r14 = 0x80A2C51u; pc = t & ~1u; goto out; }
L_80A2C50: cyc -= 2; goto L_80A2C94;
L_80A2C52: cyc -= 2; w16(r5 + 16, r2);
cyc -= 2; goto L_80A2C94;
L_80A2C56: cyc -= 2; w16(r5 + 16, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; goto L_80A2C94;
L_80A2C5E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 16, r0);
cyc -= 2; goto L_80A2C94;
L_80A2C66: cyc -= 2; r14 = 0x80A2C6Au;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x80A2C6Bu; pc = t & ~1u; goto out; }
L_80A2C6A: cyc -= 2; goto L_80A2C94;
L_80A2C6C: cyc -= 2; w16(r5 + 20, r2);
cyc -= 2; goto L_80A2C94;
L_80A2C70: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A2C94;
cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; CMP(r0, 0x62u);
cyc -= 2; if (fc && !fz) goto L_80A2C88;
cyc -= 2; w16(r5 + 20, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AEC82u;
cyc -= 2; { u32 t = r14 + 2218; r14 = 0x80A2C83u; pc = t & ~1u; goto out; }
L_80A2C82: cyc -= 2; r14 = 0x80A2C86u;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x80A2C87u; pc = t & ~1u; goto out; }
L_80A2C86: cyc -= 2; goto L_80A2C8E;
L_80A2C88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AEC8Eu;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x80A2C8Fu; pc = t & ~1u; goto out; }
L_80A2C8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A2C94u;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x80A2C95u; pc = t & ~1u; goto out; }
L_80A2C94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2C96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8804(void)
{
    REGS();
    switch (pc) {
    case 0x80A2C98u: goto L_80A2C98;
    case 0x80A2CA8u: goto L_80A2CA8;
    case 0x80A2CB2u: goto L_80A2CB2;
    case 0x80A2CB8u: goto L_80A2CB8;
    default: goto bad;
    }
L_80A2C98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2021EE0u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A2CDCu; goto out; }
L_80A2CA8: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r14 = 0x80A2CB2u;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x80A2CB3u; pc = t & ~1u; goto out; }
L_80A2CB2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A2CC0u; goto out; }
L_80A2CB8: cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; { pc = 0x80A2CC4u; goto out; }
    pc = 0x80A2CBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8805(void)
{
    REGS();
    switch (pc) {
    case 0x80A2CC0u: goto L_80A2CC0;
    case 0x80A2CC4u: goto L_80A2CC4;
    case 0x80A2CDAu: goto L_80A2CDA;
    case 0x80A2CDCu: goto L_80A2CDC;
    case 0x80A2CF2u: goto L_80A2CF2;
    case 0x80A2D0Eu: goto L_80A2D0E;
    case 0x80A2D2Eu: goto L_80A2D2E;
    default: goto bad;
    }
L_80A2CC0: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, r1);
L_80A2CC4: cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A2CD4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; w16(r4 + 8, r0);
L_80A2CD4: cyc -= 2; r0 = ldr16(r4 + 20);
cyc -= 2; r14 = 0x80A2CDAu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x80A2CDBu; pc = t & ~1u; goto out; }
L_80A2CDA: cyc -= 2; goto L_80A2D2E;
L_80A2CDC: cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A2D2E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r14 = 0x80A2CF2u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x80A2CF3u; pc = t & ~1u; goto out; }
L_80A2CF2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80A2D14;
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r2 = ldr16(r4 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A2D10;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80A2D10;
cyc -= 2; w8(r4 + 2, r1);
cyc -= 2; w16(r4 + 20, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80AED0Eu;
cyc -= 2; { u32 t = r14 + 2282; r14 = 0x80A2D0Fu; pc = t & ~1u; goto out; }
L_80A2D0E: cyc -= 2; goto L_80A2D1A;
L_80A2D10: cyc -= 2; w16(r4 + 14, r2);
cyc -= 2; goto L_80A2D1A;
L_80A2D14: cyc -= 2; r0 = ldr16(r4 + 14);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 14, r0);
L_80A2D1A: cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A2D28;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; w16(r4 + 14, r0);
L_80A2D28: cyc -= 2; r0 = ldr16(r4 + 20);
cyc -= 2; r14 = 0x80A2D2Eu;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x80A2D2Fu; pc = t & ~1u; goto out; }
L_80A2D2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2D30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8806(void)
{
    REGS();
    switch (pc) {
    case 0x80A2D30u: goto L_80A2D30;
    case 0x80A2D54u: goto L_80A2D54;
    case 0x80A2D5Cu: goto L_80A2D5C;
    case 0x80A2D62u: goto L_80A2D62;
    default: goto bad;
    }
L_80A2D30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r0, r2, r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A2D44;
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fz || fn != fv) goto L_80A2D4A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_80A2D52;
L_80A2D44: cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn != fv) goto L_80A2D4E;
L_80A2D4A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80A2D52;
L_80A2D4E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_80A2D52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A2D54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A2DA4u; goto out; }
L_80A2D5C: cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; CMP(r0, 0x62u);
cyc -= 2; if (fc && !fz) { pc = 0x80A2D70u; goto out; }
L_80A2D62: cyc -= 2; r0 = 0x2021EE0u;
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r5 = ldrsh(r0 + r1);
cyc -= 2; { pc = 0x80A2D76u; goto out; }
    pc = 0x80A2D6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8807(void)
{
    REGS();
    switch (pc) {
    case 0x80A2D70u: goto L_80A2D70;
    case 0x80A2D76u: goto L_80A2D76;
    case 0x80A2D98u: goto L_80A2D98;
    case 0x80A2DA4u: goto L_80A2DA4;
    default: goto bad;
    }
L_80A2D70: cyc -= 2; r0 = 0x2021EE0u;
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r5 = ldrsh(r0 + r1);
L_80A2D76: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
cyc -= 2; r2 = 0x8B1D294u;
cyc -= 2; r1 = 0x8B1D414u;
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AED98u;
cyc -= 2; { u32 t = r14 + 2444; r14 = 0x80A2D99u; pc = t & ~1u; goto out; }
L_80A2D98: cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AFDA4u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x80A2DA5u; pc = t & ~1u; goto out; }
L_80A2DA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2DA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8808(void)
{
    REGS();
    switch (pc) {
    case 0x80A2DB8u: goto L_80A2DB8;
    case 0x80A2DC6u: goto L_80A2DC6;
    default: goto bad;
    }
L_80A2DB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2021EE0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r2 + 10, r1);
cyc -= 2; r14 = 0x80A1DC6u;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80A2DC7u; pc = t & ~1u; goto out; }
L_80A2DC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2DC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8809(void)
{
    REGS();
    switch (pc) {
    case 0x80A2DCCu: goto L_80A2DCC;
    case 0x80A2DD8u: goto L_80A2DD8;
    default: goto bad;
    }
L_80A2DCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2021EE0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r2 + 10, r1);
cyc -= 2; r14 = 0x80A1DD8u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80A2DD9u; pc = t & ~1u; goto out; }
L_80A2DD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2DDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8810(void)
{
    REGS();
    switch (pc) {
    case 0x80A2DE0u: goto L_80A2DE0;
    default: goto bad;
    }
L_80A2DE0: cyc -= 2; r1 = 0x2021EE0u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; w16(r1 + 16, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A2DF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8811(void)
{
    REGS();
    switch (pc) {
    case 0x80A2DF8u: goto L_80A2DF8;
    case 0x80A2E12u: goto L_80A2E12;
    default: goto bad;
    }
L_80A2DF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = 0x8127438u;
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000E12u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x80A2E13u; pc = t & ~1u; goto out; }
L_80A2E12: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8812(void)
{
    REGS();
    switch (pc) {
    case 0x80A2E20u: goto L_80A2E20;
    case 0x80A2E30u: goto L_80A2E30;
    case 0x80A2E52u: goto L_80A2E52;
    default: goto bad;
    }
L_80A2E20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r0 + 6, r4);
cyc -= 2; r0 = 0x55u; NZ(r0);
cyc -= 2; r14 = 0x807BE30u;
cyc -= 2; { u32 t = r14 + 2296; r14 = 0x80A2E31u; pc = t & ~1u; goto out; }
L_80A2E30: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; w8(r0 + 3, r4);
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; w8(r2 + 5, r5);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 22, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 23, r0);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x80A2E68u; goto out; }
L_80A2E52: cyc -= 2; r0 = 0x81270D0u;
cyc -= 2; { pc = 0x80A2E76u; goto out; }
    pc = 0x80A2E56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8813(void)
{
    REGS();
    switch (pc) {
    case 0x80A2E68u: goto L_80A2E68;
    case 0x80A2E6Cu: goto L_80A2E6C;
    default: goto bad;
    }
L_80A2E68: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80A2E74u; goto out; }
L_80A2E6C: cyc -= 2; r0 = 0x8126D7Cu;
cyc -= 2; { pc = 0x80A2E76u; goto out; }
    pc = 0x80A2E70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8814(void)
{
    REGS();
    switch (pc) {
    case 0x80A2E74u: goto L_80A2E74;
    case 0x80A2E76u: goto L_80A2E76;
    case 0x80A2E7Eu: goto L_80A2E7E;
    case 0x80A2E84u: goto L_80A2E84;
    case 0x80A2E8Au: goto L_80A2E8A;
    case 0x80A2E92u: goto L_80A2E92;
    case 0x80A2EB6u: goto L_80A2EB6;
    case 0x80A2EBAu: goto L_80A2EBA;
    case 0x80A2EC4u: goto L_80A2EC4;
    default: goto bad;
    }
L_80A2E74: cyc -= 2; r0 = 0x8126A28u;
L_80A2E76: cyc -= 2; w32(r2 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801CE7Eu;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80A2E7Fu; pc = t & ~1u; goto out; }
L_80A2E7E: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r14 = 0x801CE84u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80A2E85u; pc = t & ~1u; goto out; }
L_80A2E84: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x801CE8Au;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x80A2E8Bu; pc = t & ~1u; goto out; }
L_80A2E8A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801CE92u;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80A2E93u; pc = t & ~1u; goto out; }
L_80A2E92: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x2442u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1E4Du;
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; SUBS(r0, r0, 0x8Au);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; r14 = 0x80A1EB6u;
cyc -= 2; { u32 t = r14 + 2934; r14 = 0x80A2EB7u; pc = t & ~1u; goto out; }
L_80A2EB6: cyc -= 2; r14 = 0x805DEBAu;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x80A2EBBu; pc = t & ~1u; goto out; }
L_80A2EBA: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804EEC4u;
cyc -= 2; { u32 t = r14 + 3532; r14 = 0x80A2EC5u; pc = t & ~1u; goto out; }
L_80A2EC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8815(void)
{
    REGS();
    switch (pc) {
    case 0x80A2ED8u: goto L_80A2ED8;
    case 0x80A2EEAu: goto L_80A2EEA;
    default: goto bad;
    }
L_80A2ED8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8127448u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000EEAu;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x80A2EEBu; pc = t & ~1u; goto out; }
L_80A2EEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2EECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8816(void)
{
    REGS();
    switch (pc) {
    case 0x80A2EF4u: goto L_80A2EF4;
    case 0x80A2F08u: goto L_80A2F08;
    default: goto bad;
    }
L_80A2EF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A2F08;
cyc -= 2; r14 = 0x80A2F08u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x80A2F09u; pc = t & ~1u; goto out; }
L_80A2F08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2F0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8817(void)
{
    REGS();
    switch (pc) {
    case 0x80A2F10u: goto L_80A2F10;
    case 0x80A2F2Cu: goto L_80A2F2C;
    case 0x80A2F32u: goto L_80A2F32;
    case 0x80A2F3Cu: goto L_80A2F3C;
    case 0x80A2F62u: goto L_80A2F62;
    case 0x80A2F6Au: goto L_80A2F6A;
    default: goto bad;
    }
L_80A2F10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A2F6A;
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x8127424u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x801CF2Cu;
cyc -= 2; { u32 t = r14 + 2080; r14 = 0x80A2F2Du; pc = t & ~1u; goto out; }
L_80A2F2C: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r14 = 0x801CF32u;
cyc -= 2; { u32 t = r14 + 2290; r14 = 0x80A2F33u; pc = t & ~1u; goto out; }
L_80A2F32: cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801CF3Cu;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x80A2F3Du; pc = t & ~1u; goto out; }
L_80A2F3C: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 26, r0);
cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; w16(r1 + 34, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w8(r5 + 5, r2);
cyc -= 2; r0 = rd8(r5 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A2F62;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 26, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r14 = 0x80A1F62u;
cyc -= 2; { u32 t = r14 + 2846; r14 = 0x80A2F63u; pc = t & ~1u; goto out; }
L_80A2F62: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804EF6Au;
cyc -= 2; { u32 t = r14 + 3366; r14 = 0x80A2F6Bu; pc = t & ~1u; goto out; }
L_80A2F6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A2F6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8818(void)
{
    REGS();
    switch (pc) {
    case 0x80A2F80u: goto L_80A2F80;
    case 0x80A2F8Au: goto L_80A2F8A;
    case 0x80A2F8Eu: goto L_80A2F8E;
    case 0x80A2F92u: goto L_80A2F92;
    default: goto bad;
    }
L_80A2F80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = rd8(r4 + 6);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A2FDCu; goto out; }
L_80A2F8A: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A2F98u; goto out; }
L_80A2F8E: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A2FA2u; goto out; }
L_80A2F92: cyc -= 2; { pc = 0x80A3064u; goto out; }
    pc = 0x80A2F94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8819(void)
{
    REGS();
    switch (pc) {
    case 0x80A2F98u: goto L_80A2F98;
    case 0x80A2F9Cu: goto L_80A2F9C;
    case 0x80A2FA0u: goto L_80A2FA0;
    case 0x80A2FA2u: goto L_80A2FA2;
    case 0x80A2FACu: goto L_80A2FAC;
    case 0x80A2FBEu: goto L_80A2FBE;
    default: goto bad;
    }
L_80A2F98: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A301Cu; goto out; }
L_80A2F9C: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x80A302Au; goto out; }
L_80A2FA0: cyc -= 2; { pc = 0x80A3064u; goto out; }
L_80A2FA2: cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801CFACu;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x80A2FADu; pc = t & ~1u; goto out; }
L_80A2FAC: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x8126A18u;
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x805DFBEu;
cyc -= 2; { u32 t = r14 + 3894; r14 = 0x80A2FBFu; pc = t & ~1u; goto out; }
L_80A2FBE: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 26, r0);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; w8(r4 + 24, r2);
cyc -= 2; { pc = 0x80A3076u; goto out; }
    pc = 0x80A2FD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8820(void)
{
    REGS();
    switch (pc) {
    case 0x80A2FDCu: goto L_80A2FDC;
    case 0x80A2FE4u: goto L_80A2FE4;
    case 0x80A2FEEu: goto L_80A2FEE;
    case 0x80A300Eu: goto L_80A300E;
    default: goto bad;
    }
L_80A2FDC: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A2FE4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A2FEE: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x80A3076u; goto out; }
L_80A300E: cyc -= 2; { pc = 0x80A3054u; goto out; }
    pc = 0x80A3010u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8821(void)
{
    REGS();
    switch (pc) {
    case 0x80A301Cu: goto L_80A301C;
    case 0x80A3028u: goto L_80A3028;
    case 0x80A302Au: goto L_80A302A;
    case 0x80A3036u: goto L_80A3036;
    case 0x80A3054u: goto L_80A3054;
    default: goto bad;
    }
L_80A301C: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A3028: cyc -= 2; goto L_80A3054;
L_80A302A: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A3036: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A3076u; goto out; }
L_80A3054: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; { pc = 0x80A3076u; goto out; }
    pc = 0x80A305Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8822(void)
{
    REGS();
    switch (pc) {
    case 0x80A3064u: goto L_80A3064;
    case 0x80A3076u: goto L_80A3076;
    default: goto bad;
    }
L_80A3064: cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A3076;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r14 = 0x80A3076u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80A3077u; pc = t & ~1u; goto out; }
L_80A3076: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8823(void)
{
    REGS();
    switch (pc) {
    case 0x80A307Cu: goto L_80A307C;
    case 0x80A3090u: goto L_80A3090;
    case 0x80A3098u: goto L_80A3098;
    default: goto bad;
    }
L_80A307C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A3098;
cyc -= 2; r14 = 0x80A3090u;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x80A3091u; pc = t & ~1u; goto out; }
L_80A3090: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F098u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x80A3099u; pc = t & ~1u; goto out; }
L_80A3098: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A309Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8824(void)
{
    REGS();
    switch (pc) {
    case 0x80A30A0u: goto L_80A30A0;
    case 0x80A30B0u: goto L_80A30B0;
    case 0x80A30B8u: goto L_80A30B8;
    case 0x80A30BCu: goto L_80A30BC;
    default: goto bad;
    }
L_80A30A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; r0 = 0xFFFF7FFFu;
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804F0B0u;
cyc -= 2; { u32 t = r14 + 3040; r14 = 0x80A30B1u; pc = t & ~1u; goto out; }
L_80A30B0: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r14 = 0x804F0B8u;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x80A30B9u; pc = t & ~1u; goto out; }
L_80A30B8: cyc -= 2; r14 = 0x80A30BCu;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x80A30BDu; pc = t & ~1u; goto out; }
L_80A30BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A30BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8825(void)
{
    REGS();
    switch (pc) {
    case 0x80A30CCu: goto L_80A30CC;
    case 0x80A30D6u: goto L_80A30D6;
    case 0x80A30DEu: goto L_80A30DE;
    case 0x80A30E0u: goto L_80A30E0;
    case 0x80A30E2u: goto L_80A30E2;
    default: goto bad;
    }
L_80A30CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804F0D6u;
cyc -= 2; { u32 t = r14 + 3002; r14 = 0x80A30D7u; pc = t & ~1u; goto out; }
L_80A30D6: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r14 = 0x804F0DEu;
cyc -= 2; { u32 t = r14 + 2966; r14 = 0x80A30DFu; pc = t & ~1u; goto out; }
L_80A30DE: cyc -= 2; r14 = 0x80A30E2u;
L_80A30E0: cyc -= 2; { u32 t = r14 + 138; r14 = 0x80A30E3u; pc = t & ~1u; goto out; }
L_80A30E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A30E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8826(void)
{
    REGS();
    switch (pc) {
    case 0x80A30E8u: goto L_80A30E8;
    case 0x80A3102u: goto L_80A3102;
    case 0x80A3114u: goto L_80A3114;
    case 0x80A312Cu: goto L_80A312C;
    default: goto bad;
    }
L_80A30E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A312C;
cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r6 = v << 4; NZ(r6); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801D102u;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x80A3103u; pc = t & ~1u; goto out; }
L_80A3102: cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w16(r4 + 26, r5);
cyc -= 2; r0 = 0x20344B0u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801D114u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x80A3115u; pc = t & ~1u; goto out; }
L_80A3114: cyc -= 2; w16(r4 + 38, r5);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 5, r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F12Cu;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80A312Du; pc = t & ~1u; goto out; }
L_80A312C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8827(void)
{
    REGS();
    switch (pc) {
    case 0x80A3148u: goto L_80A3148;
    case 0x80A315Au: goto L_80A315A;
    default: goto bad;
    }
L_80A3148: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A3160;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F15Au;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x80A315Bu; pc = t & ~1u; goto out; }
L_80A315A: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
L_80A3160: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8828(void)
{
    REGS();
    switch (pc) {
    case 0x80A316Cu: goto L_80A316C;
    default: goto bad;
    }
L_80A316C: cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r1 = ldr32(r2 + 12);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; w8(r2 + 6, r3);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r2 + 16, r0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; w32(r2 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A3192u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8829(void)
{
    REGS();
    switch (pc) {
    case 0x80A3198u: goto L_80A3198;
    case 0x80A31A6u: goto L_80A31A6;
    default: goto bad;
    }
L_80A3198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A31A6;
cyc -= 2; r14 = 0x80551A6u;
cyc -= 2; { u32 t = r14 + 2686; r14 = 0x80A31A7u; pc = t & ~1u; goto out; }
L_80A31A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A31A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8830(void)
{
    REGS();
    switch (pc) {
    case 0x80A31ACu: goto L_80A31AC;
    case 0x80A31BAu: goto L_80A31BA;
    default: goto bad;
    }
L_80A31AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fc || fz) goto L_80A31BA;
cyc -= 2; { pc = 0x80A332Cu; goto out; }
L_80A31BA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80A31CCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80A31C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8831(void)
{
    REGS();
    switch (pc) {
    case 0x80A31E0u: goto L_80A31E0;
    case 0x80A31F2u: goto L_80A31F2;
    case 0x80A31F6u: goto L_80A31F6;
    case 0x80A31FAu: goto L_80A31FA;
    case 0x80A3200u: goto L_80A3200;
    case 0x80A3208u: goto L_80A3208;
    case 0x80A320Eu: goto L_80A320E;
    case 0x80A3218u: goto L_80A3218;
    case 0x80A3220u: goto L_80A3220;
    case 0x80A3240u: goto L_80A3240;
    default: goto bad;
    }
L_80A31E0: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r2 + 6, r5);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; w8(r2 + 3, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D1F2u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x80A31F3u; pc = t & ~1u; goto out; }
L_80A31F2: cyc -= 2; r14 = 0x80A21F6u;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x80A31F7u; pc = t & ~1u; goto out; }
L_80A31F6: cyc -= 2; r14 = 0x80A41FAu;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x80A31FBu; pc = t & ~1u; goto out; }
L_80A31FA: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r14 = 0x801D200u;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80A3201u; pc = t & ~1u; goto out; }
L_80A3200: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801D208u;
cyc -= 2; { u32 t = r14 + 1484; r14 = 0x80A3209u; pc = t & ~1u; goto out; }
L_80A3208: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x801D20Eu;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x80A320Fu; pc = t & ~1u; goto out; }
L_80A320E: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801D218u;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x80A3219u; pc = t & ~1u; goto out; }
L_80A3218: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8051220u;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x80A3221u; pc = t & ~1u; goto out; }
L_80A3220: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x1C01u;
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; r0 = 0x1D05u;
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; w16(r2 + 38, r5);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F240u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80A3241u; pc = t & ~1u; goto out; }
L_80A3240: cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A3242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8832(void)
{
    REGS();
    switch (pc) {
    case 0x80A3250u: goto L_80A3250;
    case 0x80A325Au: goto L_80A325A;
    case 0x80A3260u: goto L_80A3260;
    default: goto bad;
    }
L_80A3250: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A325A;
cyc -= 2; { pc = 0x80A334Eu; goto out; }
L_80A325A: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A326Cu; goto out; }
L_80A3260: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A3266u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8833(void)
{
    REGS();
    switch (pc) {
    case 0x80A326Cu: goto L_80A326C;
    case 0x80A3276u: goto L_80A3276;
    case 0x80A327Au: goto L_80A327A;
    case 0x80A327Eu: goto L_80A327E;
    default: goto bad;
    }
L_80A326C: cyc -= 2; r4 = rd8(r2 + 3);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) { pc = 0x80A328Au; goto out; }
L_80A3276: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A3284u; goto out; }
L_80A327A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A3292u; goto out; }
L_80A327E: cyc -= 2; { pc = 0x80A32B2u; goto out; }
    pc = 0x80A3280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8834(void)
{
    REGS();
    switch (pc) {
    case 0x80A3284u: goto L_80A3284;
    case 0x80A328Au: goto L_80A328A;
    case 0x80A3292u: goto L_80A3292;
    case 0x80A32A2u: goto L_80A32A2;
    case 0x80A32B2u: goto L_80A32B2;
    case 0x80A32BAu: goto L_80A32BA;
    case 0x80A32C4u: goto L_80A32C4;
    case 0x80A32CAu: goto L_80A32CA;
    default: goto bad;
    }
L_80A3284: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_80A328E;
cyc -= 2; goto L_80A32B2;
L_80A328A: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_80A32B2;
L_80A328E: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_80A32B2;
L_80A3292: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A329A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_80A32A4;
L_80A329A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F2A2u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x80A32A3u; pc = t & ~1u; goto out; }
L_80A32A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A32A4: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A22B2u;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x80A32B3u; pc = t & ~1u; goto out; }
L_80A32B2: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) { pc = 0x80A334Eu; goto out; }
L_80A32BA: cyc -= 2; w8(r1 + 3, r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80512C4u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x80A32C5u; pc = t & ~1u; goto out; }
L_80A32C4: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A22CAu;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80A32CBu; pc = t & ~1u; goto out; }
L_80A32CA: cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A32CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8835(void)
{
    REGS();
    switch (pc) {
    case 0x80A32D0u: goto L_80A32D0;
    case 0x80A32D6u: goto L_80A32D6;
    case 0x80A32E4u: goto L_80A32E4;
    case 0x80A32E8u: goto L_80A32E8;
    default: goto bad;
    }
L_80A32D0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C2D6u;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x80A32D7u; pc = t & ~1u; goto out; }
L_80A32D6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A32F4u; goto out; }
L_80A32E4: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80A334Eu; goto out; }
L_80A32E8: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A32EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8836(void)
{
    REGS();
    switch (pc) {
    case 0x80A32F4u: goto L_80A32F4;
    case 0x80A3300u: goto L_80A3300;
    case 0x80A3306u: goto L_80A3306;
    case 0x80A3314u: goto L_80A3314;
    case 0x80A3320u: goto L_80A3320;
    default: goto bad;
    }
L_80A32F4: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F300u;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80A3301u; pc = t & ~1u; goto out; }
L_80A3300: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; { pc = 0x80A334Eu; goto out; }
L_80A3306: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A3314;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { pc = 0x80A334Eu; goto out; }
L_80A3314: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A334Eu; goto out; }
L_80A3320: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; { pc = 0x80A334Eu; goto out; }
    pc = 0x80A3326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8837(void)
{
    REGS();
    switch (pc) {
    case 0x80A332Cu: goto L_80A332C;
    case 0x80A333Cu: goto L_80A333C;
    case 0x80A3344u: goto L_80A3344;
    case 0x80A334Eu: goto L_80A334E;
    default: goto bad;
    }
L_80A332C: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFDFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x804F33Cu;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x80A333Du; pc = t & ~1u; goto out; }
L_80A333C: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F344u;
cyc -= 2; { u32 t = r14 + 2380; r14 = 0x80A3345u; pc = t & ~1u; goto out; }
L_80A3344: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; w8(r0 + 6, r4);
L_80A334E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8838(void)
{
    REGS();
    switch (pc) {
    case 0x80A3360u: goto L_80A3360;
    case 0x80A3370u: goto L_80A3370;
    case 0x80A337Eu: goto L_80A337E;
    default: goto bad;
    }
L_80A3360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r3 = 0x12Bu;
cyc -= 2; ADDS(r2, r0, r3);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A337E;
L_80A3370: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x12u);
cyc -= 2; if (fc && !fz) goto L_80A337E;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A3370u; goto out; } goto L_80A3370; }
L_80A337E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8839(void)
{
    REGS();
    switch (pc) {
    case 0x80A338Cu: goto L_80A338C;
    default: goto bad;
    }
L_80A338C: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A3396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8840(void)
{
    REGS();
    switch (pc) {
    case 0x80A339Cu: goto L_80A339C;
    case 0x80A33ACu: goto L_80A33AC;
    case 0x80A33BCu: goto L_80A33BC;
    case 0x80A33C0u: goto L_80A33C0;
    case 0x80A33C4u: goto L_80A33C4;
    case 0x80A33C8u: goto L_80A33C8;
    case 0x80A33CCu: goto L_80A33CC;
    case 0x80A33D0u: goto L_80A33D0;
    case 0x80A33D4u: goto L_80A33D4;
    case 0x80A33D8u: goto L_80A33D8;
    default: goto bad;
    }
L_80A339C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; ADDS(r4, r4, 0x2Cu);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r14 = 0x80AC3ACu;
cyc -= 2; { u32 t = r14 + 3332; r14 = 0x80A33ADu; pc = t & ~1u; goto out; }
L_80A33AC: cyc -= 2; r1 = 0x81277FCu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80003BCu;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80A33BDu; pc = t & ~1u; goto out; }
L_80A33BC: cyc -= 2; r14 = 0x80A23C0u;
cyc -= 2; { u32 t = r14 + 4044; r14 = 0x80A33C1u; pc = t & ~1u; goto out; }
L_80A33C0: cyc -= 2; r14 = 0x80A33C4u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80A33C5u; pc = t & ~1u; goto out; }
L_80A33C4: cyc -= 2; r14 = 0x801B3C8u;
cyc -= 2; { u32 t = r14 + 3652; r14 = 0x80A33C9u; pc = t & ~1u; goto out; }
L_80A33C8: cyc -= 2; r14 = 0x801B3CCu;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x80A33CDu; pc = t & ~1u; goto out; }
L_80A33CC: cyc -= 2; r14 = 0x805D3D0u;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x80A33D1u; pc = t & ~1u; goto out; }
L_80A33D0: cyc -= 2; r14 = 0x80AC3D4u;
cyc -= 2; { u32 t = r14 + 3456; r14 = 0x80A33D5u; pc = t & ~1u; goto out; }
L_80A33D4: cyc -= 2; r14 = 0x80AC3D8u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x80A33D9u; pc = t & ~1u; goto out; }
L_80A33D8: cyc -= 2; w8(r4 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A33DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8841(void)
{
    REGS();
    switch (pc) {
    case 0x80A33E8u: goto L_80A33E8;
    case 0x80A33FAu: goto L_80A33FA;
    case 0x80A3400u: goto L_80A3400;
    case 0x80A3406u: goto L_80A3406;
    case 0x80A340Au: goto L_80A340A;
    case 0x80A3428u: goto L_80A3428;
    case 0x80A344Cu: goto L_80A344C;
    case 0x80A3450u: goto L_80A3450;
    case 0x80A3456u: goto L_80A3456;
    case 0x80A345Cu: goto L_80A345C;
    case 0x80A3462u: goto L_80A3462;
    case 0x80A346Au: goto L_80A346A;
    default: goto bad;
    }
L_80A33E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r0 + 1, r4);
cyc -= 2; ADDS(r0, r0, 0x2Au);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x80A43FAu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x80A33FBu; pc = t & ~1u; goto out; }
L_80A33FA: cyc -= 2; r0 = 0xCBu; NZ(r0);
cyc -= 2; r14 = 0x801D400u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x80A3401u; pc = t & ~1u; goto out; }
L_80A3400: cyc -= 2; r0 = 0x75u; NZ(r0);
cyc -= 2; r14 = 0x801D406u;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x80A3407u; pc = t & ~1u; goto out; }
L_80A3406: cyc -= 2; r14 = 0x80A340Au;
cyc -= 2; { u32 t = r14 + 2210; r14 = 0x80A340Bu; pc = t & ~1u; goto out; }
L_80A340A: cyc -= 2; ADDS(r1, r0, 0x7u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A3412;
cyc -= 2; ADDS(r1, r1, 0x7u);
L_80A3412: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A341C;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A341C: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz || fn != fv) goto L_80A3422;
cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A3422: cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r14 = 0x801D428u;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x80A3429u; pc = t & ~1u; goto out; }
L_80A3428: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0xF0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1C01u;
cyc -= 2; w16(r1 + 20, r0);
cyc -= 2; r0 = 0x1D02u;
cyc -= 2; w16(r1 + 32, r0);
cyc -= 2; r0 = 0x1E0Bu;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; w16(r1 + 26, r4);
cyc -= 2; w16(r1 + 38, r4);
cyc -= 2; w16(r1 + 50, r4);
cyc -= 2; r14 = 0x80A344Cu;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x80A344Du; pc = t & ~1u; goto out; }
L_80A344C: cyc -= 2; r14 = 0x80A3450u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80A3451u; pc = t & ~1u; goto out; }
L_80A3450: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801E456u;
cyc -= 2; { u32 t = r14 + 794; r14 = 0x80A3457u; pc = t & ~1u; goto out; }
L_80A3456: cyc -= 2; r0 = 0x8127814u;
cyc -= 2; r14 = 0x80A645Cu;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x80A345Du; pc = t & ~1u; goto out; }
L_80A345C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A6462u;
cyc -= 2; { u32 t = r14 + 1194; r14 = 0x80A3463u; pc = t & ~1u; goto out; }
L_80A3462: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F46Au;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80A346Bu; pc = t & ~1u; goto out; }
L_80A346A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A346Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8842(void)
{
    REGS();
    switch (pc) {
    case 0x80A3484u: goto L_80A3484;
    case 0x80A3490u: goto L_80A3490;
    case 0x80A34B0u: goto L_80A34B0;
    default: goto bad;
    }
L_80A3484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A3490;
cyc -= 2; { pc = 0x80A35C0u; goto out; }
L_80A3490: cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r0 = ldr32(r5 + 16);
cyc -= 2; SUBS(r4, r2, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A34AA;
cyc -= 2; SUBS(r1, 0u, r4);
L_80A34AA: cyc -= 2; r0 = 0x1FFDu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80A34C0u; goto out; }
L_80A34B0: cyc -= 2; w32(r5 + 16, r2);
cyc -= 2; { pc = 0x80A34F6u; goto out; }
    pc = 0x80A34B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8843(void)
{
    REGS();
    switch (pc) {
    case 0x80A34C0u: goto L_80A34C0;
    case 0x80A34CAu: goto L_80A34CA;
    case 0x80A34F6u: goto L_80A34F6;
    case 0x80A3516u: goto L_80A3516;
    case 0x80A3522u: goto L_80A3522;
    case 0x80A3528u: goto L_80A3528;
    case 0x80A352Au: goto L_80A352A;
    case 0x80A352Eu: goto L_80A352E;
    default: goto bad;
    }
L_80A34C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80004CAu;
cyc -= 2; { u32 t = r14 + 2498; r14 = 0x80A34CBu; pc = t & ~1u; goto out; }
L_80A34CA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A34D6;
cyc -= 2; r1 = 0x1FFFFu;
cyc -= 2; ADDS(r0, r0, r1);
L_80A34D6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r4 = (u32)((s32)v >> 17); NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A34DE;
cyc -= 2; SUBS(r4, 0u, r4);
L_80A34DE: cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (fz || fn != fv) goto L_80A34E4;
cyc -= 2; r4 = 0x5u; NZ(r4);
L_80A34E4: cyc -= 2; r0 = 0x8127826u;
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x666u;
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r5 + 16);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 16, r0);
L_80A34F6: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = ldr32(r5 + 16);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A3508;
cyc -= 2; r4 = 0xFFFFu;
cyc -= 2; ADDS(r1, r0, r4);
L_80A3508: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fz) goto L_80A3516;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A2516u;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x80A3517u; pc = t & ~1u; goto out; }
L_80A3516: cyc -= 2; r2 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r2 + 2);
cyc -= 2; r0 = 0x20Au;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A3548u; goto out; }
L_80A3522: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A6528u;
cyc -= 2; { u32 t = r14 + 996; r14 = 0x80A3529u; pc = t & ~1u; goto out; }
L_80A3528: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80A352A: cyc -= 2; r14 = 0x80A252Eu;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x80A352Fu; pc = t & ~1u; goto out; }
L_80A352E: cyc -= 2; { pc = 0x80A35C0u; goto out; }
    pc = 0x80A3530u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8844(void)
{
    REGS();
    switch (pc) {
    case 0x80A3548u: goto L_80A3548;
    case 0x80A35A2u: goto L_80A35A2;
    case 0x80A35A6u: goto L_80A35A6;
    case 0x80A35C0u: goto L_80A35C0;
    default: goto bad;
    }
L_80A3548: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (fz) goto L_80A356E;
cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (!fz && fn == fv) goto L_80A3564;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_80A3576;
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) goto L_80A3572;
cyc -= 2; goto L_80A35A2;
L_80A3564: cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) goto L_80A356E;
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) goto L_80A3572;
cyc -= 2; goto L_80A35A2;
L_80A356E: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; goto L_80A35A2;
L_80A3572: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; goto L_80A35A2;
L_80A3576: cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A35A2;
cyc -= 2; r0 = ldr32(r2 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A3588;
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; ADDS(r0, r0, r1);
L_80A3588: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x8Cu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Au);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A65A2u;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x80A35A3u; pc = t & ~1u; goto out; }
L_80A35A2: cyc -= 2; r14 = 0x80A25A6u;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x80A35A7u; pc = t & ~1u; goto out; }
L_80A35A6: cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz && fn == fv) goto L_80A35AC;
cyc -= 2; SUBS(r4, r0, 0x1u);
L_80A35AC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A35B2;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A35B2: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A35B8;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A35B8: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A35C0;
cyc -= 2; w8(r5 + 0, r4);
L_80A35C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A35C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8845(void)
{
    REGS();
    switch (pc) {
    case 0x80A35D0u: goto L_80A35D0;
    case 0x80A35DAu: goto L_80A35DA;
    case 0x80A35ECu: goto L_80A35EC;
    case 0x80A35F2u: goto L_80A35F2;
    default: goto bad;
    }
L_80A35D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80A3606u; goto out; }
L_80A35DA: cyc -= 2; r0 = 0x2022740u;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80C93E4u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A3600u; goto out; }
L_80A35EC: cyc -= 2; r1 = rd8(r1 + 4);
cyc -= 2; r14 = 0x80A65F2u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x80A35F3u; pc = t & ~1u; goto out; }
L_80A35F2: cyc -= 2; { pc = 0x80A3610u; goto out; }
    pc = 0x80A35F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8846(void)
{
    REGS();
    switch (pc) {
    case 0x80A3600u: goto L_80A3600;
    case 0x80A3604u: goto L_80A3604;
    case 0x80A3606u: goto L_80A3606;
    case 0x80A3610u: goto L_80A3610;
    default: goto bad;
    }
L_80A3600: cyc -= 2; r14 = 0x80A6604u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x80A3605u; pc = t & ~1u; goto out; }
L_80A3604: cyc -= 2; goto L_80A3610;
L_80A3606: cyc -= 2; r1 = 0x2022740u;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80A6610u;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x80A3611u; pc = t & ~1u; goto out; }
L_80A3610: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8847(void)
{
    REGS();
    switch (pc) {
    case 0x80A3618u: goto L_80A3618;
    case 0x80A362Eu: goto L_80A362E;
    default: goto bad;
    }
L_80A3618: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r2 = 0x812782Cu;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800062Eu;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x80A362Fu; pc = t & ~1u; goto out; }
L_80A362E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8848(void)
{
    REGS();
    switch (pc) {
    case 0x80A3638u: goto L_80A3638;
    default: goto bad;
    }
L_80A3638: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x2Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x45u);
cyc -= 2; if (fz || fn != fv) goto L_80A365A;
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
L_80A365A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A365Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8849(void)
{
    REGS();
    switch (pc) {
    case 0x80A3660u: goto L_80A3660;
    case 0x80A3680u: goto L_80A3680;
    case 0x80A3688u: goto L_80A3688;
    case 0x80A368Eu: goto L_80A368E;
    default: goto bad;
    }
L_80A3660: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80C93E4u;
cyc -= 2; r3 = 0x2000080u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A369Cu; goto out; }
L_80A3680: cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2688u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x80A3689u; pc = t & ~1u; goto out; }
L_80A3688: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x80A668Eu;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x80A368Fu; pc = t & ~1u; goto out; }
L_80A368E: cyc -= 2; { pc = 0x80A36E0u; goto out; }
    pc = 0x80A3690u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8850(void)
{
    REGS();
    switch (pc) {
    case 0x80A369Cu: goto L_80A369C;
    case 0x80A36E0u: goto L_80A36E0;
    default: goto bad;
    }
L_80A369C: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 6, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0x6887u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x405Fu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x3F90u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = 0xFAu; NZ(r0);
cyc -= 2; r14 = 0x80A26E0u;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x80A36E1u; pc = t & ~1u; goto out; }
L_80A36E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A36E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8851(void)
{
    REGS();
    switch (pc) {
    case 0x80A36F4u: goto L_80A36F4;
    case 0x80A371Au: goto L_80A371A;
    case 0x80A371Cu: goto L_80A371C;
    default: goto bad;
    }
L_80A36F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fc || fz) goto L_80A371C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xDFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x80A671Cu;
L_80A371A: cyc -= 2; { u32 t = r14 + 496; r14 = 0x80A371Du; pc = t & ~1u; goto out; }
L_80A371C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A371Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8852(void)
{
    REGS();
    switch (pc) {
    case 0x80A3728u: goto L_80A3728;
    case 0x80A3758u: goto L_80A3758;
    case 0x80A375Eu: goto L_80A375E;
    default: goto bad;
    }
L_80A3728: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x2Cu);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r4 = ldr16(r2 + 24);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A375E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A6758u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x80A3759u; pc = t & ~1u; goto out; }
L_80A3758: cyc -= 2; r0 = 0x6Du; NZ(r0);
cyc -= 2; r14 = 0x80A275Eu;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x80A375Fu; pc = t & ~1u; goto out; }
L_80A375E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3760u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8853(void)
{
    REGS();
    switch (pc) {
    case 0x80A3764u: goto L_80A3764;
    case 0x80A3776u: goto L_80A3776;
    default: goto bad;
    }
L_80A3764: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8127838u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000776u;
cyc -= 2; { u32 t = r14 + 1988; r14 = 0x80A3777u; pc = t & ~1u; goto out; }
L_80A3776: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3778u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8854(void)
{
    REGS();
    switch (pc) {
    case 0x80A3780u: goto L_80A3780;
    case 0x80A3794u: goto L_80A3794;
    case 0x80A37B2u: goto L_80A37B2;
    case 0x80A37B8u: goto L_80A37B8;
    case 0x80A37C0u: goto L_80A37C0;
    default: goto bad;
    }
L_80A3780: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r4 = 0x2002C81u;
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C794u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80A3795u; pc = t & ~1u; goto out; }
L_80A3794: cyc -= 2; r0 = 0xFFFFFED6u;
cyc -= 2; ADDS(r1, r4, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (!fc || fz) goto L_80A37AE;
cyc -= 2; r0 = 0xFFFFFED5u;
cyc -= 2; ADDS(r1, r4, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A37AE: cyc -= 2; r14 = 0x80A37B2u;
cyc -= 2; { u32 t = r14 + 1230; r14 = 0x80A37B3u; pc = t & ~1u; goto out; }
L_80A37B2: cyc -= 2; r0 = 0xCDu; NZ(r0);
cyc -= 2; r14 = 0x80A27B8u;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x80A37B9u; pc = t & ~1u; goto out; }
L_80A37B8: cyc -= 2; r0 = 0x702u;
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x80557C0u;
cyc -= 2; { u32 t = r14 + 1928; r14 = 0x80A37C1u; pc = t & ~1u; goto out; }
L_80A37C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A37CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8855(void)
{
    REGS();
    switch (pc) {
    case 0x80A37E4u: goto L_80A37E4;
    case 0x80A37FEu: goto L_80A37FE;
    default: goto bad;
    }
L_80A37E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A37FE;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r0 = 0x147u;
cyc -= 2; r14 = 0x80A27FEu;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x80A37FFu; pc = t & ~1u; goto out; }
L_80A37FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3800u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8856(void)
{
    REGS();
    switch (pc) {
    case 0x80A380Cu: goto L_80A380C;
    case 0x80A381Cu: goto L_80A381C;
    default: goto bad;
    }
L_80A380C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A3830u; goto out; }
L_80A381C: cyc -= 2; r0 = ldr16(r2 + 26);
cyc -= 2; r3 = ldr16(r2 + 24);
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; w16(r2 + 24, r1);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r2 + 26, r0);
cyc -= 2; { pc = 0x80A384Eu; goto out; }
    pc = 0x80A382Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8857(void)
{
    REGS();
    switch (pc) {
    case 0x80A3830u: goto L_80A3830;
    case 0x80A3846u: goto L_80A3846;
    case 0x80A384Eu: goto L_80A384E;
    case 0x80A3850u: goto L_80A3850;
    case 0x80A3866u: goto L_80A3866;
    default: goto bad;
    }
L_80A3830: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0xB3u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1846u;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x80A3847u; pc = t & ~1u; goto out; }
L_80A3846: cyc -= 2; r0 = 0xE5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A284Eu;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x80A384Fu; pc = t & ~1u; goto out; }
L_80A384E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A3850: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A3866;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A6866u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x80A3867u; pc = t & ~1u; goto out; }
L_80A3866: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8858(void)
{
    REGS();
    switch (pc) {
    case 0x80A386Cu: goto L_80A386C;
    case 0x80A3872u: goto L_80A3872;
    case 0x80A3876u: goto L_80A3876;
    case 0x80A387Au: goto L_80A387A;
    case 0x80A3880u: goto L_80A3880;
    case 0x80A3892u: goto L_80A3892;
    default: goto bad;
    }
L_80A386C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A3872u;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x80A3873u; pc = t & ~1u; goto out; }
L_80A3872: cyc -= 2; r14 = 0x80A3876u;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x80A3877u; pc = t & ~1u; goto out; }
L_80A3876: cyc -= 2; r14 = 0x80A387Au;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x80A387Bu; pc = t & ~1u; goto out; }
L_80A387A: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r1, r0, 0x1u);
L_80A3880: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A388A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_80A388A: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A3880u; goto out; } goto L_80A3880; }
L_80A3892: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3894u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8859(void)
{
    REGS();
    switch (pc) {
    case 0x80A3898u: goto L_80A3898;
    case 0x80A38C6u: goto L_80A38C6;
    case 0x80A38DEu: goto L_80A38DE;
    case 0x80A38F0u: goto L_80A38F0;
    case 0x80A3910u: goto L_80A3910;
    case 0x80A3934u: goto L_80A3934;
    case 0x80A3948u: goto L_80A3948;
    default: goto bad;
    }
L_80A3898: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80AC8C6u;
cyc -= 2; { u32 t = r14 + 2290; r14 = 0x80A38C7u; pc = t & ~1u; goto out; }
L_80A38C6: cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r7 = 0x1F9u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80AC8DEu;
cyc -= 2; { u32 t = r14 + 2266; r14 = 0x80A38DFu; pc = t & ~1u; goto out; }
L_80A38DE: cyc -= 2; r0 = 0xB8u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80AC8F0u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80A38F1u; pc = t & ~1u; goto out; }
L_80A38F0: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = ldr16(r0 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8127848u;
cyc -= 2; ADDS(r6, r0, r1);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r14 = 0x80A2910u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80A3911u; pc = t & ~1u; goto out; }
L_80A3910: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A3948;
cyc -= 2; r1 = ldr32(r5 + 16);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A3920;
cyc -= 2; r2 = 0xFFFFu;
cyc -= 2; ADDS(r1, r1, r2);
L_80A3920: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_80A3934;
cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; ADDS(r0, r0, 0x77u);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80AC934u;
cyc -= 2; { u32 t = r14 + 2180; r14 = 0x80A3935u; pc = t & ~1u; goto out; }
L_80A3934: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80A3948;
cyc -= 2; r1 = rd8(r6 + 1);
cyc -= 2; r0 = 0x27u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80AC948u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x80A3949u; pc = t & ~1u; goto out; }
L_80A3948: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A394Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8860(void)
{
    REGS();
    switch (pc) {
    case 0x80A3964u: goto L_80A3964;
    case 0x80A397Eu: goto L_80A397E;
    case 0x80A3998u: goto L_80A3998;
    case 0x80A3A18u: goto L_80A3A18;
    case 0x80A3A20u: goto L_80A3A20;
    default: goto bad;
    }
L_80A3964: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r4 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = ldr16(r0 + 16);
cyc -= 2; r1 = 0xB21u;
cyc -= 2; r14 = 0x800097Eu;
cyc -= 2; { u32 t = r14 + 1450; r14 = 0x80A397Fu; pc = t & ~1u; goto out; }
L_80A397E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; r6 = 0x80C8888u;
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x45u);
cyc -= 2; r2 = 0x2002B6Bu;
cyc -= 2; r9 = r2;
L_80A3998: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A39B2;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A39B2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4Fu);
cyc -= 2; w16(r7 + 2, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A39D4;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A39D4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = ldr32(r2 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A39E6;
cyc -= 2; r3 = 0xFFFFu;
cyc -= 2; ADDS(r0, r0, r3);
L_80A39E6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r3, r0, r5);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn != fv) goto L_80A3A18;
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r0, r3, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80A3A06;
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fz && fn == fv) goto L_80A3A06;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fn != fv) goto L_80A3A06;
cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A3A06: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A3A18;
cyc -= 2; r2 = 0x8Cu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x80A3A18u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x80A3A19u; pc = t & ~1u; goto out; }
L_80A3A18: cyc -= 2; ADDS(r4, r4, 0x17u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80A3998u; goto out; } goto L_80A3998; }
L_80A3A20: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3A28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8861(void)
{
    REGS();
    switch (pc) {
    case 0x80A3A44u: goto L_80A3A44;
    case 0x80A3A52u: goto L_80A3A52;
    case 0x80A3A6Eu: goto L_80A3A6E;
    case 0x80A3A88u: goto L_80A3A88;
    case 0x80A3A8Cu: goto L_80A3A8C;
    case 0x80A3A90u: goto L_80A3A90;
    case 0x80A3AA4u: goto L_80A3AA4;
    case 0x80A3AB4u: goto L_80A3AB4;
    default: goto bad;
    }
L_80A3A44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r0 = ldr16(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; r14 = 0x8000A52u;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x80A3A53u; pc = t & ~1u; goto out; }
L_80A3A52: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x8127858u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DA6Eu;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x80A3A6Fu; pc = t & ~1u; goto out; }
L_80A3A6E: cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 4, r4);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) { pc = 0x80A3ACEu; goto out; }
L_80A3A88: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A3AC8u; goto out; }
L_80A3A8C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fn != fv) { pc = 0x80A3ADCu; goto out; }
L_80A3A90: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x2Cu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r0, r0, 0x32u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A3AA4u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x80A3AA5u; pc = t & ~1u; goto out; }
L_80A3AA4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x46u; NZ(r1);
cyc -= 2; r14 = 0x8000AB4u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x80A3AB5u; pc = t & ~1u; goto out; }
L_80A3AB4: cyc -= 2; r1 = 0x8Au; NZ(r1);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; { pc = 0x80A3ADEu; goto out; }
    pc = 0x80A3ABAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8862(void)
{
    REGS();
    switch (pc) {
    case 0x80A3AC8u: goto L_80A3AC8;
    case 0x80A3ACEu: goto L_80A3ACE;
    case 0x80A3ADAu: goto L_80A3ADA;
    case 0x80A3ADCu: goto L_80A3ADC;
    case 0x80A3ADEu: goto L_80A3ADE;
    case 0x80A3AECu: goto L_80A3AEC;
    default: goto bad;
    }
L_80A3AC8: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_80A3ADE;
cyc -= 2; goto L_80A3ADC;
L_80A3ACE: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r14 = 0x80A3ADAu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x80A3ADBu; pc = t & ~1u; goto out; }
L_80A3ADA: cyc -= 2; goto L_80A3ADE;
L_80A3ADC: cyc -= 2; r4 = 0x8Au; NZ(r4);
L_80A3ADE: cyc -= 2; r0 = 0x3001010u;
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A3AECu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x80A3AEDu; pc = t & ~1u; goto out; }
L_80A3AEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8863(void)
{
    REGS();
    switch (pc) {
    case 0x80A3AF8u: goto L_80A3AF8;
    case 0x80A3B06u: goto L_80A3B06;
    default: goto bad;
    }
L_80A3AF8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80C93E4u;
cyc -= 2; ADDS(r7, r0, r1);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80A3B10u; goto out; }
L_80A3B06: cyc -= 2; r0 = rd8(r7 + 2);
cyc -= 2; { pc = 0x80A3B12u; goto out; }
    pc = 0x80A3B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8864(void)
{
    REGS();
    switch (pc) {
    case 0x80A3B10u: goto L_80A3B10;
    case 0x80A3B12u: goto L_80A3B12;
    case 0x80A3B16u: goto L_80A3B16;
    case 0x80A3B1Cu: goto L_80A3B1C;
    case 0x80A3B20u: goto L_80A3B20;
    case 0x80A3B3Cu: goto L_80A3B3C;
    case 0x80A3B54u: goto L_80A3B54;
    default: goto bad;
    }
L_80A3B10: cyc -= 2; r0 = rd8(r7 + 1);
L_80A3B12: cyc -= 2; r14 = 0x80A3B16u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x80A3B17u; pc = t & ~1u; goto out; }
L_80A3B16: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A3B8Au; goto out; }
L_80A3B1C: cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) { pc = 0x80A3B8Au; goto out; }
L_80A3B20: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_80A3B3C;
cyc -= 2; w8(r1 + 2, r4);
cyc -= 2; r1 = 0xB8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801BB3Cu;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80A3B3Du; pc = t & ~1u; goto out; }
L_80A3B3C: cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r2 = 0x3AE0u;
cyc -= 2; ADDS(r0, r5, r2);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r4 = ldrsh(r1 + r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r5 = ldrsh(r1 + r2);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A3B70u; goto out; }
L_80A3B54: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, 0x9u);
cyc -= 2; { pc = 0x80A3B7Au; goto out; }
    pc = 0x80A3B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8865(void)
{
    REGS();
    switch (pc) {
    case 0x80A3B70u: goto L_80A3B70;
    case 0x80A3B7Au: goto L_80A3B7A;
    case 0x80A3B84u: goto L_80A3B84;
    case 0x80A3B8Au: goto L_80A3B8A;
    case 0x80A3BAAu: goto L_80A3BAA;
    default: goto bad;
    }
L_80A3B70: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, 0xAu);
L_80A3B7A: cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80ACB84u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x80A3B85u; pc = t & ~1u; goto out; }
L_80A3B84: cyc -= 2; r0 = 0x3001010u;
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; w16(r0 + 2, r5);
L_80A3B8A: cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x3001010u;
cyc -= 2; w16(r0 + 8, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80ACBAAu;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x80A3BABu; pc = t & ~1u; goto out; }
L_80A3BAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3BACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8866(void)
{
    REGS();
    switch (pc) {
    case 0x80A3BB0u: goto L_80A3BB0;
    case 0x80A3BBAu: goto L_80A3BBA;
    default: goto bad;
    }
L_80A3BB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r14 = 0x801CBBAu;
cyc -= 2; { u32 t = r14 + 2734; r14 = 0x80A3BBBu; pc = t & ~1u; goto out; }
L_80A3BBA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8867(void)
{
    REGS();
    switch (pc) {
    case 0x80A3BC0u: goto L_80A3BC0;
    case 0x80A3BC8u: goto L_80A3BC8;
    case 0x80A3BE0u: goto L_80A3BE0;
    default: goto bad;
    }
L_80A3BC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80A3BC8u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x80A3BC9u; pc = t & ~1u; goto out; }
L_80A3BC8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFu);
cyc -= 2; if (!fc || fz) goto L_80A3BE0;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A3BE0u;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x80A3BE1u; pc = t & ~1u; goto out; }
L_80A3BE0: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 1, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3BF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

