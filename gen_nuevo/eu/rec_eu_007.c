#include "rec.h"

void eu_rec_1776(void)
{
    REGS();
    switch (pc) {
    case 0x80370DCu: goto L_80370DC;
    case 0x80370E4u: goto L_80370E4;
    case 0x80370EAu: goto L_80370EA;
    case 0x80370F4u: goto L_80370F4;
    case 0x803710Au: goto L_803710A;
    default: goto bad;
    }
L_80370DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80370E4u;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x80370E5u; pc = t & ~1u; goto out; }
L_80370E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E0EAu;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x80370EBu; pc = t & ~1u; goto out; }
L_80370EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80370F6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E0F4u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x80370F5u; pc = t & ~1u; goto out; }
L_80370F4: cyc -= 2; goto L_803710A;
L_80370F6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803710A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803710Au;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x803710Bu; pc = t & ~1u; goto out; }
L_803710A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803710Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1777(void)
{
    REGS();
    switch (pc) {
    case 0x803710Cu: goto L_803710C;
    case 0x803711Au: goto L_803711A;
    case 0x803715Au: goto L_803715A;
    case 0x8037160u: goto L_8037160;
    case 0x8037164u: goto L_8037164;
    case 0x803716Au: goto L_803716A;
    default: goto bad;
    }
L_803710C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 14);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_803715A;
cyc -= 2; r14 = 0x803711Au;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x803711Bu; pc = t & ~1u; goto out; }
L_803711A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x12u);
cyc -= 2; r0 = ldr16(r0 + 0);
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
cyc -= 2; r14 = 0x800015Au;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x803715Bu; pc = t & ~1u; goto out; }
L_803715A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E160u;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x8037161u; pc = t & ~1u; goto out; }
L_8037160: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8037170u; goto out; }
L_8037164: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E16Au;
cyc -= 2; { u32 t = r14 + 3258; r14 = 0x803716Bu; pc = t & ~1u; goto out; }
L_803716A: cyc -= 2; { pc = 0x8037176u; goto out; }
    pc = 0x803716Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1778(void)
{
    REGS();
    switch (pc) {
    case 0x8037170u: goto L_8037170;
    case 0x8037176u: goto L_8037176;
    case 0x8037178u: goto L_8037178;
    case 0x803718Eu: goto L_803718E;
    default: goto bad;
    }
L_8037170: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8037176u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x8037177u; pc = t & ~1u; goto out; }
L_8037176: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037178: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803718E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x803718Eu;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x803718Fu; pc = t & ~1u; goto out; }
L_803718E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1779(void)
{
    REGS();
    switch (pc) {
    case 0x8037194u: goto L_8037194;
    default: goto bad;
    }
L_8037194: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8037196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1780(void)
{
    REGS();
    switch (pc) {
    case 0x8037198u: goto L_8037198;
    case 0x803719Eu: goto L_803719E;
    case 0x80371A0u: goto L_80371A0;
    case 0x80371DEu: goto L_80371DE;
    case 0x80371F0u: goto L_80371F0;
    case 0x80371F8u: goto L_80371F8;
    default: goto bad;
    }
L_8037198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x803719Eu;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x803719Fu; pc = t & ~1u; goto out; }
L_803719E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80371A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 28, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80001DEu;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80371DFu; pc = t & ~1u; goto out; }
L_80371DE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF1F0u;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x80371F1u; pc = t & ~1u; goto out; }
L_80371F0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80041F8u;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x80371F9u; pc = t & ~1u; goto out; }
L_80371F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80371FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1781(void)
{
    REGS();
    switch (pc) {
    case 0x8037200u: goto L_8037200;
    case 0x8037208u: goto L_8037208;
    case 0x803720Eu: goto L_803720E;
    case 0x8037246u: goto L_8037246;
    case 0x803724Cu: goto L_803724C;
    case 0x8037256u: goto L_8037256;
    default: goto bad;
    }
L_8037200: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8037208u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8037209u; pc = t & ~1u; goto out; }
L_8037208: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800020Eu;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x803720Fu; pc = t & ~1u; goto out; }
L_803720E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_803724C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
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
cyc -= 2; r14 = 0x7FFF246u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8037247u; pc = t & ~1u; goto out; }
L_8037246: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803724Cu;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x803724Du; pc = t & ~1u; goto out; }
L_803724C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x8049256u;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8037257u; pc = t & ~1u; goto out; }
L_8037256: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037262;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_8037262: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037264u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1782(void)
{
    REGS();
    switch (pc) {
    case 0x8037268u: goto L_8037268;
    case 0x8037270u: goto L_8037270;
    case 0x80372EEu: goto L_80372EE;
    default: goto bad;
    }
L_8037268: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8037270u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x8037271u; pc = t & ~1u; goto out; }
L_8037270: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x62u);
cyc -= 2; r2 = 0x80CE9BCu;
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r6 = 0x3u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80372EE;
cyc -= 2; w8(r5 + 12, r6);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r3 + 0, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC890u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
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
cyc -= 2; r14 = 0x7FFF2EEu;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x80372EFu; pc = t & ~1u; goto out; }
L_80372EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80372F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1783(void)
{
    REGS();
    switch (pc) {
    case 0x80372FCu: goto L_80372FC;
    case 0x8037324u: goto L_8037324;
    default: goto bad;
    }
L_80372FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_8037326;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004324u;
cyc -= 2; { u32 t = r14 + 824; r14 = 0x8037325u; pc = t & ~1u; goto out; }
L_8037324: cyc -= 2; w8(r4 + 21, r0);
L_8037326: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037328u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1784(void)
{
    REGS();
    switch (pc) {
    case 0x8037330u: goto L_8037330;
    default: goto bad;
    }
L_8037330: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037344;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8037344: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1785(void)
{
    REGS();
    switch (pc) {
    case 0x8037348u: goto L_8037348;
    case 0x8037350u: goto L_8037350;
    case 0x803735Cu: goto L_803735C;
    default: goto bad;
    }
L_8037348: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE350u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x8037351u; pc = t & ~1u; goto out; }
L_8037350: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803735C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803735Cu;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x803735Du; pc = t & ~1u; goto out; }
L_803735C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803735Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1786(void)
{
    REGS();
    switch (pc) {
    case 0x8037360u: goto L_8037360;
    case 0x803737Cu: goto L_803737C;
    case 0x8037386u: goto L_8037386;
    case 0x8037388u: goto L_8037388;
    case 0x8037392u: goto L_8037392;
    case 0x8037396u: goto L_8037396;
    default: goto bad;
    }
L_8037360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8037372;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8037372: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800337Cu;
cyc -= 2; { u32 t = r14 + 3296; r14 = 0x803737Du; pc = t & ~1u; goto out; }
L_803737C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037386;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037386u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8037387u; pc = t & ~1u; goto out; }
L_8037386: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037388: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1392u;
cyc -= 2; { u32 t = r14 + 3638; r14 = 0x8037393u; pc = t & ~1u; goto out; }
L_8037392: cyc -= 2; r14 = 0x805D396u;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8037397u; pc = t & ~1u; goto out; }
L_8037396: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037398u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1787(void)
{
    REGS();
    switch (pc) {
    case 0x8037398u: goto L_8037398;
    case 0x80373C8u: goto L_80373C8;
    case 0x80373DCu: goto L_80373DC;
    case 0x80373E0u: goto L_80373E0;
    default: goto bad;
    }
L_8037398: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF3C8u;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80373C9u; pc = t & ~1u; goto out; }
L_80373C8: cyc -= 2; r1 = 0x4067u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_80373E0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF3DCu;
cyc -= 2; { u32 t = r14 + 3530; r14 = 0x80373DDu; pc = t & ~1u; goto out; }
L_80373DC: cyc -= 2; r14 = 0x805D3E0u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x80373E1u; pc = t & ~1u; goto out; }
L_80373E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80373E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1788(void)
{
    REGS();
    switch (pc) {
    case 0x80373ECu: goto L_80373EC;
    case 0x80373F6u: goto L_80373F6;
    case 0x8037404u: goto L_8037404;
    default: goto bad;
    }
L_80373EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CE9C0u;
cyc -= 2; r14 = 0x80003F6u;
cyc -= 2; { u32 t = r14 + 3824; r14 = 0x80373F7u; pc = t & ~1u; goto out; }
L_80373F6: cyc -= 2; r3 = 0x15u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A404u;
cyc -= 2; { u32 t = r14 + 708; r14 = 0x8037405u; pc = t & ~1u; goto out; }
L_8037404: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037406u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1789(void)
{
    REGS();
    switch (pc) {
    case 0x803740Cu: goto L_803740C;
    case 0x803741Cu: goto L_803741C;
    default: goto bad;
    }
L_803740C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CE9D8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800041Cu;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x803741Du; pc = t & ~1u; goto out; }
L_803741C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803741Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1790(void)
{
    REGS();
    switch (pc) {
    case 0x8037424u: goto L_8037424;
    case 0x803743Cu: goto L_803743C;
    case 0x8037452u: goto L_8037452;
    case 0x8037470u: goto L_8037470;
    case 0x803749Eu: goto L_803749E;
    case 0x80374A4u: goto L_80374A4;
    case 0x80374B4u: goto L_80374B4;
    case 0x80374C6u: goto L_80374C6;
    case 0x80374CEu: goto L_80374CE;
    default: goto bad;
    }
L_8037424: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x87u);
cyc -= 2; if (!fz) goto L_8037454;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_803743C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803743Cu;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x803743Du; pc = t & ~1u; goto out; }
L_803743C: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037452u;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8037453u; pc = t & ~1u; goto out; }
L_8037452: cyc -= 2; goto L_80374B4;
L_8037454: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (fz) goto L_80374AE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (!fz) goto L_8037472;
cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (!fz) goto L_8037472;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037470u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8037471u; pc = t & ~1u; goto out; }
L_8037470: cyc -= 2; goto L_80374B4;
L_8037472: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80374B4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800349Eu;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x803749Fu; pc = t & ~1u; goto out; }
L_803749E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80374A4u;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x80374A5u; pc = t & ~1u; goto out; }
L_80374A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80374B4;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80374B4;
L_80374AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80374B4u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x80374B5u; pc = t & ~1u; goto out; }
L_80374B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80374C6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A4C6u;
cyc -= 2; { u32 t = r14 + 594; r14 = 0x80374C7u; pc = t & ~1u; goto out; }
L_80374C6: cyc -= 2; r1 = 0x80CE9C0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A4CEu;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x80374CFu; pc = t & ~1u; goto out; }
L_80374CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80374D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1791(void)
{
    REGS();
    switch (pc) {
    case 0x80374D4u: goto L_80374D4;
    default: goto bad;
    }
L_80374D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80374D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1792(void)
{
    REGS();
    switch (pc) {
    case 0x80374D8u: goto L_80374D8;
    case 0x80374E0u: goto L_80374E0;
    case 0x80374E4u: goto L_80374E4;
    case 0x80374FCu: goto L_80374FC;
    default: goto bad;
    }
L_80374D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80494E0u;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x80374E1u; pc = t & ~1u; goto out; }
L_80374E0: cyc -= 2; r14 = 0x80004E4u;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x80374E5u; pc = t & ~1u; goto out; }
L_80374E4: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80374FCu;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x80374FDu; pc = t & ~1u; goto out; }
L_80374FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80374FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1793(void)
{
    REGS();
    switch (pc) {
    case 0x8037500u: goto L_8037500;
    case 0x8037508u: goto L_8037508;
    case 0x8037522u: goto L_8037522;
    case 0x8037524u: goto L_8037524;
    case 0x803752Cu: goto L_803752C;
    case 0x8037536u: goto L_8037536;
    case 0x8037550u: goto L_8037550;
    case 0x8037558u: goto L_8037558;
    case 0x803755Eu: goto L_803755E;
    case 0x8037574u: goto L_8037574;
    default: goto bad;
    }
L_8037500: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8037508u;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x8037509u; pc = t & ~1u; goto out; }
L_8037508: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037522;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037522;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037522u;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x8037523u; pc = t & ~1u; goto out; }
L_8037522: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037524: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803752Cu;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x803752Du; pc = t & ~1u; goto out; }
L_803752C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037574;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037536u;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x8037537u; pc = t & ~1u; goto out; }
L_8037536: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037574;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037552;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037550u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8037551u; pc = t & ~1u; goto out; }
L_8037550: cyc -= 2; goto L_8037574;
L_8037552: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003558u;
cyc -= 2; { u32 t = r14 + 3576; r14 = 0x8037559u; pc = t & ~1u; goto out; }
L_8037558: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD55Eu;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x803755Fu; pc = t & ~1u; goto out; }
L_803755E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037574;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037574;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037574u;
cyc -= 2; { u32 t = r14 + 968; r14 = 0x8037575u; pc = t & ~1u; goto out; }
L_8037574: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1794(void)
{
    REGS();
    switch (pc) {
    case 0x8037578u: goto L_8037578;
    case 0x8037580u: goto L_8037580;
    case 0x80375A2u: goto L_80375A2;
    case 0x80375A4u: goto L_80375A4;
    case 0x80375ACu: goto L_80375AC;
    case 0x80375B6u: goto L_80375B6;
    case 0x80375D0u: goto L_80375D0;
    case 0x80375D8u: goto L_80375D8;
    case 0x80375DEu: goto L_80375DE;
    case 0x80375E4u: goto L_80375E4;
    case 0x80375FAu: goto L_80375FA;
    case 0x803760Eu: goto L_803760E;
    default: goto bad;
    }
L_8037578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8037580u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x8037581u; pc = t & ~1u; goto out; }
L_8037580: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80375A2;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80375A2;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035A2u;
cyc -= 2; { u32 t = r14 + 3490; r14 = 0x80375A3u; pc = t & ~1u; goto out; }
L_80375A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80375A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80375ACu;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x80375ADu; pc = t & ~1u; goto out; }
L_80375AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803760E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80375B6u;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x80375B7u; pc = t & ~1u; goto out; }
L_80375B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803760E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80375D2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80375D0u;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x80375D1u; pc = t & ~1u; goto out; }
L_80375D0: cyc -= 2; goto L_803760E;
L_80375D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035D8u;
cyc -= 2; { u32 t = r14 + 3448; r14 = 0x80375D9u; pc = t & ~1u; goto out; }
L_80375D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035DEu;
cyc -= 2; { u32 t = r14 + 3442; r14 = 0x80375DFu; pc = t & ~1u; goto out; }
L_80375DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD5E4u;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x80375E5u; pc = t & ~1u; goto out; }
L_80375E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80375FC;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803760E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80375FAu;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x80375FBu; pc = t & ~1u; goto out; }
L_80375FA: cyc -= 2; goto L_803760E;
L_80375FC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803760E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803760Eu;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x803760Fu; pc = t & ~1u; goto out; }
L_803760E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1795(void)
{
    REGS();
    switch (pc) {
    case 0x8037610u: goto L_8037610;
    case 0x8037618u: goto L_8037618;
    case 0x8037634u: goto L_8037634;
    case 0x803764Cu: goto L_803764C;
    default: goto bad;
    }
L_8037610: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003618u;
cyc -= 2; { u32 t = r14 + 3384; r14 = 0x8037619u; pc = t & ~1u; goto out; }
L_8037618: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037636;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037634u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x8037635u; pc = t & ~1u; goto out; }
L_8037634: cyc -= 2; goto L_803764C;
L_8037636: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803764C;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x27u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD64Cu;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x803764Du; pc = t & ~1u; goto out; }
L_803764C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803764Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1796(void)
{
    REGS();
    switch (pc) {
    case 0x8037650u: goto L_8037650;
    case 0x8037658u: goto L_8037658;
    case 0x803765Cu: goto L_803765C;
    case 0x8037660u: goto L_8037660;
    case 0x8037678u: goto L_8037678;
    case 0x803767Eu: goto L_803767E;
    case 0x803768Cu: goto L_803768C;
    case 0x803769Cu: goto L_803769C;
    case 0x80376A2u: goto L_80376A2;
    default: goto bad;
    }
L_8037650: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8037658u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x8037659u; pc = t & ~1u; goto out; }
L_8037658: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80376BAu; goto out; }
L_803765C: cyc -= 2; r14 = 0x8076660u;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8037661u; pc = t & ~1u; goto out; }
L_8037660: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E678u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8037679u; pc = t & ~1u; goto out; }
L_8037678: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800367Eu;
cyc -= 2; { u32 t = r14 + 3282; r14 = 0x803767Fu; pc = t & ~1u; goto out; }
L_803767E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80376BAu; goto out; }
L_803768C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80376ACu; goto out; }
L_803769C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80376A2u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x80376A3u; pc = t & ~1u; goto out; }
L_80376A2: cyc -= 2; { pc = 0x80376BAu; goto out; }
    pc = 0x80376A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1797(void)
{
    REGS();
    switch (pc) {
    case 0x80376ACu: goto L_80376AC;
    case 0x80376BAu: goto L_80376BA;
    case 0x80376BCu: goto L_80376BC;
    case 0x80376C4u: goto L_80376C4;
    case 0x80376D8u: goto L_80376D8;
    default: goto bad;
    }
L_80376AC: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80376BAu;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x80376BBu; pc = t & ~1u; goto out; }
L_80376BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80376BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036C4u;
cyc -= 2; { u32 t = r14 + 3212; r14 = 0x80376C5u; pc = t & ~1u; goto out; }
L_80376C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80376D8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80376D8u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x80376D9u; pc = t & ~1u; goto out; }
L_80376D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80376DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1798(void)
{
    REGS();
    switch (pc) {
    case 0x80376DCu: goto L_80376DC;
    case 0x80376F4u: goto L_80376F4;
    case 0x8037702u: goto L_8037702;
    case 0x803770Au: goto L_803770A;
    case 0x8037710u: goto L_8037710;
    default: goto bad;
    }
L_80376DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037710;
cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804A6F4u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x80376F5u; pc = t & ~1u; goto out; }
L_80376F4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_803770A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8049702u;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8037703u; pc = t & ~1u; goto out; }
L_8037702: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x803770Au;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x803770Bu; pc = t & ~1u; goto out; }
L_803770A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805D710u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8037711u; pc = t & ~1u; goto out; }
L_8037710: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037712u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1799(void)
{
    REGS();
    switch (pc) {
    case 0x8037714u: goto L_8037714;
    case 0x803772Eu: goto L_803772E;
    case 0x8037730u: goto L_8037730;
    case 0x8037740u: goto L_8037740;
    case 0x8037754u: goto L_8037754;
    case 0x803775Cu: goto L_803775C;
    case 0x803776Eu: goto L_803776E;
    case 0x803778Eu: goto L_803778E;
    default: goto bad;
    }
L_8037714: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; SUBS(r2, r2, 0x35u);
cyc -= 2; r1 = 0x26u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r14 = 0x800372Eu;
cyc -= 2; { u32 t = r14 + 3094; r14 = 0x803772Fu; pc = t & ~1u; goto out; }
L_803772E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037730: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r14 = 0x8000740u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8037741u; pc = t & ~1u; goto out; }
L_8037740: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x8000754u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x8037755u; pc = t & ~1u; goto out; }
L_8037754: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804975Cu;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x803775Du; pc = t & ~1u; goto out; }
L_803775C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037778;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037778;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804976Eu;
cyc -= 2; { u32 t = r14 + 1170; r14 = 0x803776Fu; pc = t & ~1u; goto out; }
L_803776E: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_803777E;
L_8037778: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; w8(r4 + 21, r5);
L_803777E: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800378Eu;
cyc -= 2; { u32 t = r14 + 2998; r14 = 0x803778Fu; pc = t & ~1u; goto out; }
L_803778E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1800(void)
{
    REGS();
    switch (pc) {
    case 0x8037790u: goto L_8037790;
    case 0x803779Eu: goto L_803779E;
    case 0x80377A6u: goto L_80377A6;
    case 0x80377AAu: goto L_80377AA;
    case 0x80377BEu: goto L_80377BE;
    case 0x80377C2u: goto L_80377C2;
    case 0x80377CAu: goto L_80377CA;
    case 0x80377D8u: goto L_80377D8;
    case 0x80377F2u: goto L_80377F2;
    case 0x8037820u: goto L_8037820;
    default: goto bad;
    }
L_8037790: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8037828u; goto out; }
L_803779E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80497A6u;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x80377A7u; pc = t & ~1u; goto out; }
L_80377A6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803782Cu; goto out; }
L_80377AA: cyc -= 2; r6 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r14 = 0x806E7BEu;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x80377BFu; pc = t & ~1u; goto out; }
L_80377BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803782Cu; goto out; }
L_80377C2: cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80037CAu;
cyc -= 2; { u32 t = r14 + 3730; r14 = 0x80377CBu; pc = t & ~1u; goto out; }
L_80377CA: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fc && !fz) { pc = 0x803782Cu; goto out; }
L_80377D8: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r4 = 0x18u; NZ(r4);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80037F2u;
cyc -= 2; { u32 t = r14 + 3690; r14 = 0x80377F3u; pc = t & ~1u; goto out; }
L_80377F2: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r6 + 0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003820u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8037821u; pc = t & ~1u; goto out; }
L_8037820: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803782Eu; goto out; }
    pc = 0x8037824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1801(void)
{
    REGS();
    switch (pc) {
    case 0x8037828u: goto L_8037828;
    case 0x803782Cu: goto L_803782C;
    case 0x803782Eu: goto L_803782E;
    case 0x8037830u: goto L_8037830;
    case 0x803783Eu: goto L_803783E;
    case 0x8037844u: goto L_8037844;
    case 0x8037848u: goto L_8037848;
    case 0x8037854u: goto L_8037854;
    case 0x803785Au: goto L_803785A;
    case 0x803786Cu: goto L_803786C;
    case 0x8037870u: goto L_8037870;
    case 0x8037882u: goto L_8037882;
    default: goto bad;
    }
L_8037828: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_803782C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803782E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037830: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803788Cu; goto out; }
L_803783E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8049844u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x8037845u; pc = t & ~1u; goto out; }
L_8037844: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8037890u; goto out; }
L_8037848: cyc -= 2; r5 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x8049854u;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8037855u; pc = t & ~1u; goto out; }
L_8037854: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8037890u; goto out; }
L_803785A: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x18u; NZ(r3);
cyc -= 2; r14 = 0x806E86Cu;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x803786Du; pc = t & ~1u; goto out; }
L_803786C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8037890u; goto out; }
L_8037870: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r0, 0xFBu);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003882u;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8037883u; pc = t & ~1u; goto out; }
L_8037882: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8037892u; goto out; }
    pc = 0x8037886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1802(void)
{
    REGS();
    switch (pc) {
    case 0x803788Cu: goto L_803788C;
    case 0x8037890u: goto L_8037890;
    case 0x8037892u: goto L_8037892;
    case 0x8037894u: goto L_8037894;
    case 0x803789Eu: goto L_803789E;
    case 0x80378A2u: goto L_80378A2;
    case 0x80378B8u: goto L_80378B8;
    case 0x80378BCu: goto L_80378BC;
    case 0x80378CCu: goto L_80378CC;
    default: goto bad;
    }
L_803788C: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8037890: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8037892: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037894: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804989Eu;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x803789Fu; pc = t & ~1u; goto out; }
L_803789E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80378F0u; goto out; }
L_80378A2: cyc -= 2; r7 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Au);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x28u; NZ(r3);
cyc -= 2; r14 = 0x806E8B8u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80378B9u; pc = t & ~1u; goto out; }
L_80378B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80378D4u; goto out; }
L_80378BC: cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80378CCu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x80378CDu; pc = t & ~1u; goto out; }
L_80378CC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80378F8u; goto out; }
    pc = 0x80378D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1803(void)
{
    REGS();
    switch (pc) {
    case 0x80378D4u: goto L_80378D4;
    case 0x80378E0u: goto L_80378E0;
    case 0x80378F0u: goto L_80378F0;
    case 0x80378F6u: goto L_80378F6;
    case 0x80378F8u: goto L_80378F8;
    default: goto bad;
    }
L_80378D4: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x806E8E0u;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x80378E1u; pc = t & ~1u; goto out; }
L_80378E0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80378E8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80378F8;
L_80378E8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80378F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80368F6u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80378F7u; pc = t & ~1u; goto out; }
L_80378F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80378F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80378FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1804(void)
{
    REGS();
    switch (pc) {
    case 0x80378FCu: goto L_80378FC;
    case 0x8037922u: goto L_8037922;
    case 0x803793Au: goto L_803793A;
    default: goto bad;
    }
L_80378FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x18u; NZ(r4);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; r3 = ldr16(r3 + 0);
cyc -= 2; r14 = 0x8003922u;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x8037923u; pc = t & ~1u; goto out; }
L_8037922: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_803793A;
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800393Au;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x803793Bu; pc = t & ~1u; goto out; }
L_803793A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803793Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1805(void)
{
    REGS();
    switch (pc) {
    case 0x803793Cu: goto L_803793C;
    case 0x803794Cu: goto L_803794C;
    case 0x803796Au: goto L_803796A;
    default: goto bad;
    }
L_803793C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r14 = 0x800094Cu;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x803794Du; pc = t & ~1u; goto out; }
L_803794C: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800396Au;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x803796Bu; pc = t & ~1u; goto out; }
L_803796A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803796Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1806(void)
{
    REGS();
    switch (pc) {
    case 0x803796Cu: goto L_803796C;
    case 0x8037974u: goto L_8037974;
    case 0x803798Au: goto L_803798A;
    default: goto bad;
    }
L_803796C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8078974u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x8037975u; pc = t & ~1u; goto out; }
L_8037974: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803798E;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803798E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803798Au;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x803798Bu; pc = t & ~1u; goto out; }
L_803798A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8037990;
L_803798E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8037990: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1807(void)
{
    REGS();
    switch (pc) {
    case 0x8037994u: goto L_8037994;
    case 0x80379CAu: goto L_80379CA;
    case 0x80379D4u: goto L_80379D4;
    default: goto bad;
    }
L_8037994: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x12u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 76);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E9CAu;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80379CBu; pc = t & ~1u; goto out; }
L_80379CA: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039D4u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80379D5u; pc = t & ~1u; goto out; }
L_80379D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80379D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1808(void)
{
    REGS();
    switch (pc) {
    case 0x80379D8u: goto L_80379D8;
    case 0x80379E0u: goto L_80379E0;
    case 0x8037A48u: goto L_8037A48;
    default: goto bad;
    }
L_80379D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80379E0u;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x80379E1u; pc = t & ~1u; goto out; }
L_80379E0: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xFu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037A04;
cyc -= 2; r0 = 0xECu; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8037A04: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x30u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A48u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x8037A49u; pc = t & ~1u; goto out; }
L_8037A48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037A4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1809(void)
{
    REGS();
    switch (pc) {
    case 0x8037A4Cu: goto L_8037A4C;
    default: goto bad;
    }
L_8037A4C: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r3 + 48);
cyc -= 2; r2 = 0xFFFFFEFFu;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w32(r3 + 48, r1);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r2 = rd8(r3 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 16, r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8037A82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1810(void)
{
    REGS();
    switch (pc) {
    case 0x8037A90u: goto L_8037A90;
    case 0x8037AA4u: goto L_8037AA4;
    case 0x8037AAEu: goto L_8037AAE;
    case 0x8037AB8u: goto L_8037AB8;
    default: goto bad;
    }
L_8037A90: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0x14u);
cyc -= 2; r14 = 0x8051AA4u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8037AA5u; pc = t & ~1u; goto out; }
L_8037AA4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x8003AAEu;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x8037AAFu; pc = t & ~1u; goto out; }
L_8037AAE: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8037AC0;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8036AB8u;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x8037AB9u; pc = t & ~1u; goto out; }
L_8037AB8: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8037AC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1811(void)
{
    REGS();
    switch (pc) {
    case 0x8037AC8u: goto L_8037AC8;
    case 0x8037AD6u: goto L_8037AD6;
    case 0x8037B18u: goto L_8037B18;
    case 0x8037B5Au: goto L_8037B5A;
    default: goto bad;
    }
L_8037AC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AD6u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8037AD7u; pc = t & ~1u; goto out; }
L_8037AD6: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8037B08;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r3 + 11, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r3 + 80, r4);
L_8037B08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B18u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8037B19u; pc = t & ~1u; goto out; }
L_8037B18: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8037B4A;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r3 + 11, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; w32(r3 + 80, r4);
L_8037B4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B5Au;
cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8037B5Bu; pc = t & ~1u; goto out; }
L_8037B5A: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8037B86;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r3 + 11, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xF5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r3 + 80, r4);
L_8037B86: cyc -= 2; w32(r4 + 84, r3);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1812(void)
{
    REGS();
    switch (pc) {
    case 0x8037B8Cu: goto L_8037B8C;
    default: goto bad;
    }
L_8037B8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8037B9E;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w32(r2 + 80, r1);
L_8037B9E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8037BAE;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w32(r2 + 80, r1);
L_8037BAE: cyc -= 2; r2 = ldr32(r3 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8037BBA;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w32(r2 + 80, r1);
L_8037BBA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1813(void)
{
    REGS();
    switch (pc) {
    case 0x8037BBCu: goto L_8037BBC;
    case 0x8037BC4u: goto L_8037BC4;
    case 0x8037BC8u: goto L_8037BC8;
    case 0x8037BD6u: goto L_8037BD6;
    default: goto bad;
    }
L_8037BBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000BC4u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x8037BC5u; pc = t & ~1u; goto out; }
L_8037BC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8037BDCu; goto out; }
L_8037BC8: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000BD6u;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x8037BD7u; pc = t & ~1u; goto out; }
L_8037BD6: cyc -= 2; { pc = 0x8037BFEu; goto out; }
    pc = 0x8037BD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1814(void)
{
    REGS();
    switch (pc) {
    case 0x8037BDCu: goto L_8037BDC;
    case 0x8037BE4u: goto L_8037BE4;
    case 0x8037BF0u: goto L_8037BF0;
    case 0x8037BFEu: goto L_8037BFE;
    default: goto bad;
    }
L_8037BDC: cyc -= 2; r4 = 0x80CEB98u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001BE4u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8037BE5u; pc = t & ~1u; goto out; }
L_8037BE4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000BF0u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x8037BF1u; pc = t & ~1u; goto out; }
L_8037BF0: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049BFEu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8037BFFu; pc = t & ~1u; goto out; }
L_8037BFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037C00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1815(void)
{
    REGS();
    switch (pc) {
    case 0x8037C04u: goto L_8037C04;
    case 0x8037C14u: goto L_8037C14;
    default: goto bad;
    }
L_8037C04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CEBB0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C14u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x8037C15u; pc = t & ~1u; goto out; }
L_8037C14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037C16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1816(void)
{
    REGS();
    switch (pc) {
    case 0x8037C1Cu: goto L_8037C1C;
    case 0x8037C30u: goto L_8037C30;
    case 0x8037C38u: goto L_8037C38;
    default: goto bad;
    }
L_8037C1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037C30;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049C30u;
cyc -= 2; { u32 t = r14 + 2792; r14 = 0x8037C31u; pc = t & ~1u; goto out; }
L_8037C30: cyc -= 2; r1 = 0x80CEB98u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C38u;
cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8037C39u; pc = t & ~1u; goto out; }
L_8037C38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1817(void)
{
    REGS();
    switch (pc) {
    case 0x8037C40u: goto L_8037C40;
    case 0x8037C56u: goto L_8037C56;
    case 0x8037C60u: goto L_8037C60;
    default: goto bad;
    }
L_8037C40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037C56;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807BC56u;
cyc -= 2; { u32 t = r14 + 2770; r14 = 0x8037C57u; pc = t & ~1u; goto out; }
L_8037C56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r2 = 0x58u; NZ(r2);
cyc -= 2; r14 = 0x8049C60u;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x8037C61u; pc = t & ~1u; goto out; }
L_8037C60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1818(void)
{
    REGS();
    switch (pc) {
    case 0x8037C64u: goto L_8037C64;
    case 0x8037C6Eu: goto L_8037C6E;
    case 0x8037C76u: goto L_8037C76;
    case 0x8037C7Cu: goto L_8037C7C;
    case 0x8037C8Au: goto L_8037C8A;
    case 0x8037C8Cu: goto L_8037C8C;
    case 0x8037CA2u: goto L_8037CA2;
    case 0x8037CAEu: goto L_8037CAE;
    case 0x8037CB4u: goto L_8037CB4;
    case 0x8037CBEu: goto L_8037CBE;
    case 0x8037CD2u: goto L_8037CD2;
    default: goto bad;
    }
L_8037C64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807BC6Eu;
cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8037C6Fu; pc = t & ~1u; goto out; }
L_8037C6E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037C76;
cyc -= 2; r14 = 0x805DC76u;
cyc -= 2; { u32 t = r14 + 1426; r14 = 0x8037C77u; pc = t & ~1u; goto out; }
L_8037C76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C7Cu;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x8037C7Du; pc = t & ~1u; goto out; }
L_8037C7C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037C8Au;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x8037C8Bu; pc = t & ~1u; goto out; }
L_8037C8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037C8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037C9C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8037CA6;
L_8037C9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037CA2u;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x8037CA3u; pc = t & ~1u; goto out; }
L_8037CA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037CD2;
L_8037CA6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003CAEu;
cyc -= 2; { u32 t = r14 + 1632; r14 = 0x8037CAFu; pc = t & ~1u; goto out; }
L_8037CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADCB4u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8037CB5u; pc = t & ~1u; goto out; }
L_8037CB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037CC0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037CBEu;
cyc -= 2; { u32 t = r14 + 214; r14 = 0x8037CBFu; pc = t & ~1u; goto out; }
L_8037CBE: cyc -= 2; goto L_8037CD2;
L_8037CC0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037CD2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037CD2u;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x8037CD3u; pc = t & ~1u; goto out; }
L_8037CD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1819(void)
{
    REGS();
    switch (pc) {
    case 0x8037CD4u: goto L_8037CD4;
    case 0x8037CDEu: goto L_8037CDE;
    case 0x8037CEEu: goto L_8037CEE;
    case 0x8037CFCu: goto L_8037CFC;
    case 0x8037D06u: goto L_8037D06;
    case 0x8037D0Cu: goto L_8037D0C;
    case 0x8037D38u: goto L_8037D38;
    default: goto bad;
    }
L_8037CD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003CDEu;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8037CDFu; pc = t & ~1u; goto out; }
L_8037CDE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8037D44u; goto out; }
L_8037CEE: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8037D8Cu; goto out; }
L_8037CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049D06u;
cyc -= 2; { u32 t = r14 + 2466; r14 = 0x8037D07u; pc = t & ~1u; goto out; }
L_8037D06: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8037D8Cu; goto out; }
L_8037D0C: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r0 = 0x80CEBBCu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r3 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0xFFFDu;
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003D38u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8037D39u; pc = t & ~1u; goto out; }
L_8037D38: cyc -= 2; { pc = 0x8037D8Cu; goto out; }
    pc = 0x8037D3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1820(void)
{
    REGS();
    switch (pc) {
    case 0x8037D44u: goto L_8037D44;
    case 0x8037D6Cu: goto L_8037D6C;
    case 0x8037D76u: goto L_8037D76;
    case 0x8037D8Cu: goto L_8037D8C;
    default: goto bad;
    }
L_8037D44: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037D8C;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037D6E;
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037D6Cu;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x8037D6Du; pc = t & ~1u; goto out; }
L_8037D6C: cyc -= 2; goto L_8037D8C;
L_8037D6E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D76u;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x8037D77u; pc = t & ~1u; goto out; }
L_8037D76: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D8Cu;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8037D8Du; pc = t & ~1u; goto out; }
L_8037D8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1821(void)
{
    REGS();
    switch (pc) {
    case 0x8037D94u: goto L_8037D94;
    case 0x8037DA4u: goto L_8037DA4;
    case 0x8037DB4u: goto L_8037DB4;
    case 0x8037DDAu: goto L_8037DDA;
    case 0x8037DDEu: goto L_8037DDE;
    case 0x8037DE2u: goto L_8037DE2;
    default: goto bad;
    }
L_8037D94: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003DA4u;
cyc -= 2; { u32 t = r14 + 2232; r14 = 0x8037DA5u; pc = t & ~1u; goto out; }
L_8037DA4: cyc -= 2; ADDS(r4, r0, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x807FDB4u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8037DB5u; pc = t & ~1u; goto out; }
L_8037DB4: cyc -= 2; r1 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; r1 = 0x80CEBC4u;
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80ACDDAu;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8037DDBu; pc = t & ~1u; goto out; }
L_8037DDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8037DF8u; goto out; }
L_8037DDE: cyc -= 2; r14 = 0x8000DE2u;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x8037DE3u; pc = t & ~1u; goto out; }
L_8037DE2: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { pc = 0x8037DFAu; goto out; }
    pc = 0x8037DEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1822(void)
{
    REGS();
    switch (pc) {
    case 0x8037DF8u: goto L_8037DF8;
    case 0x8037DFAu: goto L_8037DFA;
    case 0x8037E0Eu: goto L_8037E0E;
    case 0x8037E10u: goto L_8037E10;
    case 0x8037E1Cu: goto L_8037E1C;
    case 0x8037E22u: goto L_8037E22;
    default: goto bad;
    }
L_8037DF8: cyc -= 2; w8(r5 + 21, r4);
L_8037DFA: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8037E0E;
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003E0Eu;
cyc -= 2; { u32 t = r14 + 1258; r14 = 0x8037E0Fu; pc = t & ~1u; goto out; }
L_8037E0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037E10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x8048E1Cu;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x8037E1Du; pc = t & ~1u; goto out; }
L_8037E1C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8037E2Cu; goto out; }
L_8037E22: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8037E46u; goto out; }
    pc = 0x8037E26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1823(void)
{
    REGS();
    switch (pc) {
    case 0x8037E2Cu: goto L_8037E2C;
    case 0x8037E44u: goto L_8037E44;
    case 0x8037E46u: goto L_8037E46;
    case 0x8037E48u: goto L_8037E48;
    case 0x8037E52u: goto L_8037E52;
    case 0x8037E60u: goto L_8037E60;
    default: goto bad;
    }
L_8037E2C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E44u;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x8037E45u; pc = t & ~1u; goto out; }
L_8037E44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037E46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037E48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CEBCCu;
cyc -= 2; r14 = 0x8000E52u;
cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8037E53u; pc = t & ~1u; goto out; }
L_8037E52: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049E60u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x8037E61u; pc = t & ~1u; goto out; }
L_8037E60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1824(void)
{
    REGS();
    switch (pc) {
    case 0x8037E68u: goto L_8037E68;
    case 0x8037E78u: goto L_8037E78;
    default: goto bad;
    }
L_8037E68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CEBE4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E78u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8037E79u; pc = t & ~1u; goto out; }
L_8037E78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1825(void)
{
    REGS();
    switch (pc) {
    case 0x8037E80u: goto L_8037E80;
    case 0x8037E94u: goto L_8037E94;
    case 0x8037E9Cu: goto L_8037E9C;
    case 0x8037ED0u: goto L_8037ED0;
    default: goto bad;
    }
L_8037E80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037E94;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049E94u;
cyc -= 2; { u32 t = r14 + 2180; r14 = 0x8037E95u; pc = t & ~1u; goto out; }
L_8037E94: cyc -= 2; r1 = 0x80CEBCCu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049E9Cu;
cyc -= 2; { u32 t = r14 + 2224; r14 = 0x8037E9Du; pc = t & ~1u; goto out; }
L_8037E9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x94u);
cyc -= 2; if (!fz) goto L_8037ED0;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037EC6;
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8037EC6: cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003ED0u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8037ED1u; pc = t & ~1u; goto out; }
L_8037ED0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037ED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1826(void)
{
    REGS();
    switch (pc) {
    case 0x8037ED8u: goto L_8037ED8;
    case 0x8037EEEu: goto L_8037EEE;
    case 0x8037F00u: goto L_8037F00;
    default: goto bad;
    }
L_8037ED8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8037EEE;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807BEEEu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x8037EEFu; pc = t & ~1u; goto out; }
L_8037EEE: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r2 = 0x58u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037EF8;
cyc -= 2; r2 = 0x59u; NZ(r2);
L_8037EF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r14 = 0x8049F00u;
cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8037F01u; pc = t & ~1u; goto out; }
L_8037F00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1827(void)
{
    REGS();
    switch (pc) {
    case 0x8037F04u: goto L_8037F04;
    case 0x8037F0Cu: goto L_8037F0C;
    case 0x8037F1Eu: goto L_8037F1E;
    case 0x8037F20u: goto L_8037F20;
    case 0x8037F2Au: goto L_8037F2A;
    case 0x8037F32u: goto L_8037F32;
    case 0x8037F38u: goto L_8037F38;
    case 0x8037F44u: goto L_8037F44;
    case 0x8037F5Cu: goto L_8037F5C;
    default: goto bad;
    }
L_8037F04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000F0Cu;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x8037F0Du; pc = t & ~1u; goto out; }
L_8037F0C: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037F1E;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F1Eu;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x8037F1Fu; pc = t & ~1u; goto out; }
L_8037F1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037F20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r14 = 0x807BF2Au;
cyc -= 2; { u32 t = r14 + 1834; r14 = 0x8037F2Bu; pc = t & ~1u; goto out; }
L_8037F2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037F32;
cyc -= 2; r14 = 0x805DF32u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x8037F33u; pc = t & ~1u; goto out; }
L_8037F32: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049F38u;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8037F39u; pc = t & ~1u; goto out; }
L_8037F38: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; r14 = 0x7FFFF44u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8037F45u; pc = t & ~1u; goto out; }
L_8037F44: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F5Cu;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x8037F5Du; pc = t & ~1u; goto out; }
L_8037F5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037F5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1828(void)
{
    REGS();
    switch (pc) {
    case 0x8037F60u: goto L_8037F60;
    case 0x8037F6Au: goto L_8037F6A;
    case 0x8037FA2u: goto L_8037FA2;
    case 0x8037FAAu: goto L_8037FAA;
    case 0x8037FC6u: goto L_8037FC6;
    default: goto bad;
    }
L_8037F60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003F6Au;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x8037F6Bu; pc = t & ~1u; goto out; }
L_8037F6A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8037F78;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8037FC6;
L_8037F78: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037FAC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037FC6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8037FA2u;
cyc -= 2; { u32 t = r14 + 326; r14 = 0x8037FA3u; pc = t & ~1u; goto out; }
L_8037FA2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003FAAu;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x8037FABu; pc = t & ~1u; goto out; }
L_8037FAA: cyc -= 2; goto L_8037FC6;
L_8037FAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8037FC6;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003FC6u;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x8037FC7u; pc = t & ~1u; goto out; }
L_8037FC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037FC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1829(void)
{
    REGS();
    switch (pc) {
    case 0x8037FC8u: goto L_8037FC8;
    case 0x8037FD2u: goto L_8037FD2;
    case 0x8037FD8u: goto L_8037FD8;
    case 0x8037FE0u: goto L_8037FE0;
    case 0x8037FF0u: goto L_8037FF0;
    case 0x8038006u: goto L_8038006;
    case 0x8038016u: goto L_8038016;
    case 0x803801Eu: goto L_803801E;
    case 0x8038048u: goto L_8038048;
    case 0x8038054u: goto L_8038054;
    case 0x803805Eu: goto L_803805E;
    default: goto bad;
    }
L_8037FC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003FD2u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8037FD3u; pc = t & ~1u; goto out; }
L_8037FD2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADFD8u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8037FD9u; pc = t & ~1u; goto out; }
L_8037FD8: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r6 = ldrsh(r4 + r0);
cyc -= 2; r14 = 0x7FFFFE0u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x8037FE1u; pc = t & ~1u; goto out; }
L_8037FE0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FF0u;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x8037FF1u; pc = t & ~1u; goto out; }
L_8037FF0: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8038008;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004006u;
cyc -= 2; { u32 t = r14 + 754; r14 = 0x8038007u; pc = t & ~1u; goto out; }
L_8038006: cyc -= 2; goto L_803808C;
L_8038008: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038018;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004016u;
cyc -= 2; { u32 t = r14 + 512; r14 = 0x8038017u; pc = t & ~1u; goto out; }
L_8038016: cyc -= 2; goto L_8038030;
L_8038018: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800001Eu;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x803801Fu; pc = t & ~1u; goto out; }
L_803801E: cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x50u);
cyc -= 2; if (!fz) goto L_8038030;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8038030: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038048;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038048u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8038049u; pc = t & ~1u; goto out; }
L_8038048: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038062;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r6, r0);
L_8038054: cyc -= 2; if (fn == fv) goto L_8038062;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800405Eu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x803805Fu; pc = t & ~1u; goto out; }
L_803805E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_8038062: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fn == fv) goto L_8038076;
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; goto L_8038080;
L_8038076: cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
L_8038080: cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
L_803808C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803808Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1830(void)
{
    REGS();
    switch (pc) {
    case 0x8038090u: goto L_8038090;
    case 0x803809Au: goto L_803809A;
    case 0x80380C6u: goto L_80380C6;
    case 0x80380CEu: goto L_80380CE;
    case 0x80380E2u: goto L_80380E2;
    case 0x80380E4u: goto L_80380E4;
    default: goto bad;
    }
L_8038090: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800409Au;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x803809Bu; pc = t & ~1u; goto out; }
L_803809A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80380E4;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) goto L_80380D0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80380C6u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x80380C7u; pc = t & ~1u; goto out; }
L_80380C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80040CEu;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x80380CFu; pc = t & ~1u; goto out; }
L_80380CE: cyc -= 2; goto L_80380E4;
L_80380D0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80040E4u;
L_80380E2: cyc -= 2; { u32 t = r14 + 532; r14 = 0x80380E5u; pc = t & ~1u; goto out; }
L_80380E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80380E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1831(void)
{
    REGS();
    switch (pc) {
    case 0x80380E8u: goto L_80380E8;
    case 0x80380F0u: goto L_80380F0;
    case 0x80380FAu: goto L_80380FA;
    case 0x8038106u: goto L_8038106;
    case 0x8038112u: goto L_8038112;
    case 0x803811Au: goto L_803811A;
    default: goto bad;
    }
L_80380E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80490F0u;
cyc -= 2; { u32 t = r14 + 3020; r14 = 0x80380F1u; pc = t & ~1u; goto out; }
L_80380F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80380FE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80490FAu;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x80380FBu; pc = t & ~1u; goto out; }
L_80380FA: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_803812A;
L_80380FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049106u;
cyc -= 2; { u32 t = r14 + 3058; r14 = 0x8038107u; pc = t & ~1u; goto out; }
L_8038106: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038116;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049112u;
cyc -= 2; { u32 t = r14 + 2958; r14 = 0x8038113u; pc = t & ~1u; goto out; }
L_8038112: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_803812A;
L_8038116: cyc -= 2; r14 = 0x800011Au;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x803811Bu; pc = t & ~1u; goto out; }
L_803811A: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
L_803812A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803812Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1832(void)
{
    REGS();
    switch (pc) {
    case 0x803812Cu: goto L_803812C;
    case 0x8038134u: goto L_8038134;
    case 0x803813Au: goto L_803813A;
    case 0x8038148u: goto L_8038148;
    default: goto bad;
    }
L_803812C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8001134u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x8038135u; pc = t & ~1u; goto out; }
L_8038134: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8038150u; goto out; }
L_803813A: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000148u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8038149u; pc = t & ~1u; goto out; }
L_8038148: cyc -= 2; { pc = 0x8038172u; goto out; }
    pc = 0x803814Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1833(void)
{
    REGS();
    switch (pc) {
    case 0x8038150u: goto L_8038150;
    case 0x8038158u: goto L_8038158;
    case 0x8038164u: goto L_8038164;
    case 0x8038172u: goto L_8038172;
    default: goto bad;
    }
L_8038150: cyc -= 2; r4 = 0x80CEBF4u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8002158u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8038159u; pc = t & ~1u; goto out; }
L_8038158: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000164u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x8038165u; pc = t & ~1u; goto out; }
L_8038164: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A172u;
cyc -= 2; { u32 t = r14 + 1366; r14 = 0x8038173u; pc = t & ~1u; goto out; }
L_8038172: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038174u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1834(void)
{
    REGS();
    switch (pc) {
    case 0x8038178u: goto L_8038178;
    case 0x8038188u: goto L_8038188;
    default: goto bad;
    }
L_8038178: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CEC0Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000188u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x8038189u; pc = t & ~1u; goto out; }
L_8038188: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803818Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1835(void)
{
    REGS();
    switch (pc) {
    case 0x8038190u: goto L_8038190;
    case 0x80381A4u: goto L_80381A4;
    case 0x80381ACu: goto L_80381AC;
    default: goto bad;
    }
L_8038190: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80381A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A1A4u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80381A5u; pc = t & ~1u; goto out; }
L_80381A4: cyc -= 2; r1 = 0x80CEBF4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A1ACu;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x80381ADu; pc = t & ~1u; goto out; }
L_80381AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80381AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1836(void)
{
    REGS();
    switch (pc) {
    case 0x80381B4u: goto L_80381B4;
    case 0x80381CAu: goto L_80381CA;
    case 0x80381D4u: goto L_80381D4;
    default: goto bad;
    }
L_80381B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80381CA;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807C1CAu;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x80381CBu; pc = t & ~1u; goto out; }
L_80381CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r2 = 0x58u; NZ(r2);
cyc -= 2; r14 = 0x804A1D4u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x80381D5u; pc = t & ~1u; goto out; }
L_80381D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80381D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1837(void)
{
    REGS();
    switch (pc) {
    case 0x80381D8u: goto L_80381D8;
    case 0x80381E2u: goto L_80381E2;
    case 0x80381EAu: goto L_80381EA;
    case 0x80381F0u: goto L_80381F0;
    case 0x80381FAu: goto L_80381FA;
    case 0x80381FCu: goto L_80381FC;
    case 0x803820Cu: goto L_803820C;
    case 0x8038218u: goto L_8038218;
    case 0x803822Cu: goto L_803822C;
    case 0x8038230u: goto L_8038230;
    case 0x8038236u: goto L_8038236;
    default: goto bad;
    }
L_80381D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807C1E2u;
cyc -= 2; { u32 t = r14 + 1138; r14 = 0x80381E3u; pc = t & ~1u; goto out; }
L_80381E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80381EA;
cyc -= 2; r14 = 0x805E1EAu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x80381EBu; pc = t & ~1u; goto out; }
L_80381EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A1F0u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x80381F1u; pc = t & ~1u; goto out; }
L_80381F0: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80381FAu;
cyc -= 2; { u32 t = r14 + 306; r14 = 0x80381FBu; pc = t & ~1u; goto out; }
L_80381FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80381FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803820C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x803823Cu; goto out; }
L_803820C: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x8049218u;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x8038219u; pc = t & ~1u; goto out; }
L_8038218: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8038230;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x24u; NZ(r3);
cyc -= 2; r14 = 0x806F22Cu;
cyc -= 2; { u32 t = r14 + 1228; r14 = 0x803822Du; pc = t & ~1u; goto out; }
L_803822C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803823Cu; goto out; }
L_8038230: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038236u;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x8038237u; pc = t & ~1u; goto out; }
L_8038236: cyc -= 2; { pc = 0x8038268u; goto out; }
    pc = 0x8038238u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1838(void)
{
    REGS();
    switch (pc) {
    case 0x803823Cu: goto L_803823C;
    case 0x8038244u: goto L_8038244;
    case 0x803824Au: goto L_803824A;
    case 0x8038254u: goto L_8038254;
    case 0x8038268u: goto L_8038268;
    default: goto bad;
    }
L_803823C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004244u;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x8038245u; pc = t & ~1u; goto out; }
L_8038244: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE24Au;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x803824Bu; pc = t & ~1u; goto out; }
L_803824A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038256;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038254u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x8038255u; pc = t & ~1u; goto out; }
L_8038254: cyc -= 2; goto L_8038268;
L_8038256: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038268;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038268u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8038269u; pc = t & ~1u; goto out; }
L_8038268: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803826Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1839(void)
{
    REGS();
    switch (pc) {
    case 0x803826Cu: goto L_803826C;
    default: goto bad;
    }
L_803826C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038280;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8038280: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1840(void)
{
    REGS();
    switch (pc) {
    case 0x8038284u: goto L_8038284;
    case 0x803828Eu: goto L_803828E;
    case 0x8038294u: goto L_8038294;
    case 0x80382AEu: goto L_80382AE;
    case 0x80382C4u: goto L_80382C4;
    case 0x80382DEu: goto L_80382DE;
    case 0x803832Au: goto L_803832A;
    default: goto bad;
    }
L_8038284: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800428Eu;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x803828Fu; pc = t & ~1u; goto out; }
L_803828E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE294u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x8038295u; pc = t & ~1u; goto out; }
L_8038294: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80382B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_80382B0;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80382AEu;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x80382AFu; pc = t & ~1u; goto out; }
L_80382AE: cyc -= 2; goto L_803832A;
L_80382B0: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_803832A;
L_80382B4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80002C4u;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80382C5u; pc = t & ~1u; goto out; }
L_80382C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803832A;
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_8038318;
cyc -= 2; r14 = 0x80002DEu;
cyc -= 2; { u32 t = r14 + 3002; r14 = 0x80382DFu; pc = t & ~1u; goto out; }
L_80382DE: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r5 = v << 24; NZ(r5); }
cyc -= 2; { u32 v = r5; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r6 = 0x7Au; NZ(r6);
cyc -= 2; ADDS(r6, r6, r4);
cyc -= 2; r12 = r6;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_8038308;
cyc -= 2; r6 = rd8(r6 + 0);
cyc -= 2; CMP(r3, r6);
cyc -= 2; if (!fz) goto L_8038308;
cyc -= 2; SUBS(r0, 0u, r5);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8038308: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r3 = r12;
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_8038318: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800332Au;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x803832Bu; pc = t & ~1u; goto out; }
L_803832A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803832Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1841(void)
{
    REGS();
    switch (pc) {
    case 0x803832Cu: goto L_803832C;
    case 0x8038344u: goto L_8038344;
    case 0x803835Cu: goto L_803835C;
    default: goto bad;
    }
L_803832C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r0, 0xF8u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004344u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x8038345u; pc = t & ~1u; goto out; }
L_8038344: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_803835C;
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800335Cu;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x803835Du; pc = t & ~1u; goto out; }
L_803835C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803835Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1842(void)
{
    REGS();
    switch (pc) {
    case 0x8038364u: goto L_8038364;
    case 0x803837Eu: goto L_803837E;
    case 0x80383AAu: goto L_80383AA;
    default: goto bad;
    }
L_8038364: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800437Eu;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x803837Fu; pc = t & ~1u; goto out; }
L_803837E: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033AAu;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x80383ABu; pc = t & ~1u; goto out; }
L_80383AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80383ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1843(void)
{
    REGS();
    switch (pc) {
    case 0x80383B0u: goto L_80383B0;
    case 0x80383BAu: goto L_80383BA;
    case 0x80383C8u: goto L_80383C8;
    default: goto bad;
    }
L_80383B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CEC1Cu;
cyc -= 2; r14 = 0x80003BAu;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80383BBu; pc = t & ~1u; goto out; }
L_80383BA: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A3C8u;
cyc -= 2; { u32 t = r14 + 768; r14 = 0x80383C9u; pc = t & ~1u; goto out; }
L_80383C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80383CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1844(void)
{
    REGS();
    switch (pc) {
    case 0x80383D0u: goto L_80383D0;
    case 0x80383E0u: goto L_80383E0;
    default: goto bad;
    }
L_80383D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CEC34u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003E0u;
cyc -= 2; { u32 t = r14 + 2908; r14 = 0x80383E1u; pc = t & ~1u; goto out; }
L_80383E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80383E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1845(void)
{
    REGS();
    switch (pc) {
    case 0x80383E8u: goto L_80383E8;
    case 0x80383FCu: goto L_80383FC;
    case 0x8038404u: goto L_8038404;
    case 0x8038406u: goto L_8038406;
    case 0x8038412u: goto L_8038412;
    case 0x803841Cu: goto L_803841C;
    case 0x8038424u: goto L_8038424;
    case 0x8038428u: goto L_8038428;
    case 0x803842Cu: goto L_803842C;
    default: goto bad;
    }
L_80383E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80383FC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A3FCu;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x80383FDu; pc = t & ~1u; goto out; }
L_80383FC: cyc -= 2; r1 = 0x80CEC1Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A404u;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x8038405u; pc = t & ~1u; goto out; }
L_8038404: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038406: cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8038448u; goto out; }
L_8038412: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x5Au);
cyc -= 2; if (!fz) { pc = 0x8038448u; goto out; }
L_803841C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fz) { pc = 0x803843Au; goto out; }
L_8038424: cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8038434u; goto out; }
L_8038428: cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fz) { pc = 0x8038440u; goto out; }
L_803842C: cyc -= 2; { pc = 0x8038448u; goto out; }
    pc = 0x803842Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1846(void)
{
    REGS();
    switch (pc) {
    case 0x8038434u: goto L_8038434;
    case 0x803843Au: goto L_803843A;
    case 0x8038440u: goto L_8038440;
    case 0x8038448u: goto L_8038448;
    default: goto bad;
    }
L_8038434: cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (fz) goto L_8038440;
cyc -= 2; goto L_8038448;
L_803843A: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_8038448;
L_8038440: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8038448: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803844Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1847(void)
{
    REGS();
    switch (pc) {
    case 0x803844Cu: goto L_803844C;
    default: goto bad;
    }
L_803844C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803844Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1848(void)
{
    REGS();
    switch (pc) {
    case 0x8038450u: goto L_8038450;
    case 0x8038458u: goto L_8038458;
    case 0x8038464u: goto L_8038464;
    case 0x8038486u: goto L_8038486;
    case 0x80384A2u: goto L_80384A2;
    default: goto bad;
    }
L_8038450: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x8049458u;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8038459u; pc = t & ~1u; goto out; }
L_8038458: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r14 = 0x8000464u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8038465u; pc = t & ~1u; goto out; }
L_8038464: cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; r1 = rd8(r6 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 16, r0);
cyc -= 2; w8(r6 + 14, r4);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r14 = 0x8000486u;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8038487u; pc = t & ~1u; goto out; }
L_8038486: cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80034A2u;
cyc -= 2; { u32 t = r14 + 3670; r14 = 0x80384A3u; pc = t & ~1u; goto out; }
L_80384A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80384A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1849(void)
{
    REGS();
    switch (pc) {
    case 0x80384A4u: goto L_80384A4;
    case 0x80384ACu: goto L_80384AC;
    case 0x80384C6u: goto L_80384C6;
    case 0x80384EEu: goto L_80384EE;
    case 0x8038502u: goto L_8038502;
    case 0x8038512u: goto L_8038512;
    case 0x803852Au: goto L_803852A;
    case 0x8038538u: goto L_8038538;
    default: goto bad;
    }
L_80384A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80384ACu;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x80384ADu; pc = t & ~1u; goto out; }
L_80384AC: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038504;
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80494C6u;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x80384C7u; pc = t & ~1u; goto out; }
L_80384C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80384E8;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80384DA;
cyc -= 2; ADDS(r1, r1, 0x7u);
cyc -= 2; goto L_80384DC;
L_80384DA: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80384DC: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_80384FA;
L_80384E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80494EEu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x80384EFu; pc = t & ~1u; goto out; }
L_80384EE: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
L_80384FA: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003502u;
cyc -= 2; { u32 t = r14 + 3574; r14 = 0x8038503u; pc = t & ~1u; goto out; }
L_8038502: cyc -= 2; goto L_8038538;
L_8038504: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038538;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x8038512u;
cyc -= 2; { u32 t = r14 + 394; r14 = 0x8038513u; pc = t & ~1u; goto out; }
L_8038512: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038538;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F52Au;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x803852Bu; pc = t & ~1u; goto out; }
L_803852A: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003538u;
cyc -= 2; { u32 t = r14 + 3520; r14 = 0x8038539u; pc = t & ~1u; goto out; }
L_8038538: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803853Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1850(void)
{
    REGS();
    switch (pc) {
    case 0x803853Cu: goto L_803853C;
    case 0x8038540u: goto L_8038540;
    case 0x8038544u: goto L_8038544;
    case 0x803854Cu: goto L_803854C;
    case 0x8038564u: goto L_8038564;
    case 0x8038572u: goto L_8038572;
    case 0x8038590u: goto L_8038590;
    case 0x8038598u: goto L_8038598;
    case 0x80385B8u: goto L_80385B8;
    default: goto bad;
    }
L_803853C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038540: cyc -= 2; r14 = 0x8038544u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x8038545u; pc = t & ~1u; goto out; }
L_8038544: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r14 = 0x803854Cu;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x803854Du; pc = t & ~1u; goto out; }
L_803854C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038574;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F564u;
cyc -= 2; { u32 t = r14 + 392; r14 = 0x8038565u; pc = t & ~1u; goto out; }
L_8038564: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003572u;
cyc -= 2; { u32 t = r14 + 3462; r14 = 0x8038573u; pc = t & ~1u; goto out; }
L_8038572: cyc -= 2; goto L_80385B8;
L_8038574: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80385B8;
cyc -= 2; r6 = 0x10u; NZ(r6);
cyc -= 2; w8(r4 + 15, r6);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8038592;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F590u;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x8038591u; pc = t & ~1u; goto out; }
L_8038590: cyc -= 2; goto L_80385A8;
L_8038592: cyc -= 2; r5 = rd8(r4 + 20);
cyc -= 2; r14 = 0x8000598u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x8038599u; pc = t & ~1u; goto out; }
L_8038598: cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80385A2;
cyc -= 2; ADDS(r1, r5, 0x2u);
cyc -= 2; goto L_80385A4;
L_80385A2: cyc -= 2; ADDS(r1, r5, 0x6u);
L_80385A4: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_80385A8: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035B8u;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80385B9u; pc = t & ~1u; goto out; }
L_80385B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80385BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1851(void)
{
    REGS();
    switch (pc) {
    case 0x80385BCu: goto L_80385BC;
    case 0x80385C4u: goto L_80385C4;
    case 0x80385CCu: goto L_80385CC;
    case 0x80385D6u: goto L_80385D6;
    case 0x8038624u: goto L_8038624;
    default: goto bad;
    }
L_80385BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80385C4u;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x80385C5u; pc = t & ~1u; goto out; }
L_80385C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80385CCu;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x80385CDu; pc = t & ~1u; goto out; }
L_80385CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80385D8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80385D6u;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x80385D7u; pc = t & ~1u; goto out; }
L_80385D6: cyc -= 2; goto L_8038624;
L_80385D8: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038624;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x81u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038608;
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_8038624;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_8038624;
L_8038608: cyc -= 2; r2 = ldr16(r4 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803861E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_8038624;
L_803861E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038624u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8038625u; pc = t & ~1u; goto out; }
L_8038624: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1852(void)
{
    REGS();
    switch (pc) {
    case 0x8038628u: goto L_8038628;
    case 0x8038630u: goto L_8038630;
    case 0x803863Au: goto L_803863A;
    case 0x8038668u: goto L_8038668;
    case 0x8038670u: goto L_8038670;
    case 0x803867Au: goto L_803867A;
    case 0x8038684u: goto L_8038684;
    case 0x8038690u: goto L_8038690;
    default: goto bad;
    }
L_8038628: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8038630u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x8038631u; pc = t & ~1u; goto out; }
L_8038630: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800363Au;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x803863Bu; pc = t & ~1u; goto out; }
L_803863A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_8038690;
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; SUBS(r2, r2, 0x16u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xB9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003668u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x8038669u; pc = t & ~1u; goto out; }
L_8038668: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x70u; NZ(r1);
cyc -= 2; r14 = 0x801C670u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x8038671u; pc = t & ~1u; goto out; }
L_8038670: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800367Au;
cyc -= 2; { u32 t = r14 + 3198; r14 = 0x803867Bu; pc = t & ~1u; goto out; }
L_803867A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1684u;
cyc -= 2; { u32 t = r14 + 2884; r14 = 0x8038685u; pc = t & ~1u; goto out; }
L_8038684: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8038690;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E690u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8038691u; pc = t & ~1u; goto out; }
L_8038690: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038692u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1853(void)
{
    REGS();
    switch (pc) {
    case 0x8038694u: goto L_8038694;
    case 0x803869Au: goto L_803869A;
    case 0x803869Cu: goto L_803869C;
    case 0x80386A8u: goto L_80386A8;
    case 0x80386B8u: goto L_80386B8;
    default: goto bad;
    }
L_8038694: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x803869Au;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x803869Bu; pc = t & ~1u; goto out; }
L_803869A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803869C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80496A8u;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x80386A9u; pc = t & ~1u; goto out; }
L_80386A8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80386C0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806F6B8u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80386B9u; pc = t & ~1u; goto out; }
L_80386B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80386C0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80386C2;
L_80386C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80386C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80386C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1854(void)
{
    REGS();
    switch (pc) {
    case 0x80386C4u: goto L_80386C4;
    case 0x8038706u: goto L_8038706;
    case 0x803870Eu: goto L_803870E;
    case 0x8038718u: goto L_8038718;
    case 0x803872Cu: goto L_803872C;
    default: goto bad;
    }
L_80386C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r0, r0, 0xA6u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x8003706u;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x8038707u; pc = t & ~1u; goto out; }
L_8038706: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x71u; NZ(r1);
cyc -= 2; r14 = 0x801C70Eu;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x803870Fu; pc = t & ~1u; goto out; }
L_803870E: cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8038734u; goto out; }
L_8038718: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800372Cu;
cyc -= 2; { u32 t = r14 + 3020; r14 = 0x803872Du; pc = t & ~1u; goto out; }
L_803872C: cyc -= 2; { pc = 0x8038748u; goto out; }
    pc = 0x803872Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1855(void)
{
    REGS();
    switch (pc) {
    case 0x8038734u: goto L_8038734;
    case 0x8038748u: goto L_8038748;
    case 0x8038752u: goto L_8038752;
    case 0x803875Eu: goto L_803875E;
    case 0x8038760u: goto L_8038760;
    case 0x803876Au: goto L_803876A;
    case 0x8038774u: goto L_8038774;
    case 0x803879Eu: goto L_803879E;
    case 0x80387C2u: goto L_80387C2;
    case 0x80387CAu: goto L_80387CA;
    default: goto bad;
    }
L_8038734: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003748u;
cyc -= 2; { u32 t = r14 + 2992; r14 = 0x8038749u; pc = t & ~1u; goto out; }
L_8038748: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1752u;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x8038753u; pc = t & ~1u; goto out; }
L_8038752: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803875E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E75Eu;
cyc -= 2; { u32 t = r14 + 3474; r14 = 0x803875Fu; pc = t & ~1u; goto out; }
L_803875E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8038760: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x8038800u; goto out; }
L_803876A: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x82u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8038800u; goto out; }
L_8038774: cyc -= 2; r1 = 0x2Eu; NZ(r1);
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
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF79Eu;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x803879Fu; pc = t & ~1u; goto out; }
L_803879E: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_80387A6;
cyc -= 2; CMP(r0, 0x2Au);
cyc -= 2; if (!fz) goto L_80387AA;
L_80387A6: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_80387AA: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x80CEC4Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r5 = rd8(r4 + 21);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF7C2u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x80387C3u; pc = t & ~1u; goto out; }
L_80387C2: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_80387CA;
cyc -= 2; CMP(r0, 0x2Au);
cyc -= 2; if (!fz) { pc = 0x80387E0u; goto out; }
L_80387CA: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x80387EEu; goto out; }
    pc = 0x80387D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1856(void)
{
    REGS();
    switch (pc) {
    case 0x80387E0u: goto L_80387E0;
    case 0x80387EEu: goto L_80387EE;
    case 0x8038800u: goto L_8038800;
    case 0x8038806u: goto L_8038806;
    case 0x8038816u: goto L_8038816;
    case 0x8038822u: goto L_8038822;
    default: goto bad;
    }
L_80387E0: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80387EE;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037EEu;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x80387EFu; pc = t & ~1u; goto out; }
L_80387EE: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_8038800;
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003800u;
cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8038801u; pc = t & ~1u; goto out; }
L_8038800: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003806u;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x8038807u; pc = t & ~1u; goto out; }
L_8038806: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038818;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD816u;
cyc -= 2; { u32 t = r14 + 3282; r14 = 0x8038817u; pc = t & ~1u; goto out; }
L_8038816: cyc -= 2; goto L_8038822;
L_8038818: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E822u;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x8038823u; pc = t & ~1u; goto out; }
L_8038822: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1857(void)
{
    REGS();
    switch (pc) {
    case 0x8038824u: goto L_8038824;
    case 0x803882Eu: goto L_803882E;
    case 0x803883Cu: goto L_803883C;
    default: goto bad;
    }
L_8038824: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CED2Cu;
cyc -= 2; r14 = 0x800082Eu;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x803882Fu; pc = t & ~1u; goto out; }
L_803882E: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804983Cu;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x803883Du; pc = t & ~1u; goto out; }
L_803883C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803883Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1858(void)
{
    REGS();
    switch (pc) {
    case 0x8038844u: goto L_8038844;
    case 0x8038854u: goto L_8038854;
    default: goto bad;
    }
L_8038844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CED44u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000854u;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8038855u; pc = t & ~1u; goto out; }
L_8038854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1859(void)
{
    REGS();
    switch (pc) {
    case 0x803885Cu: goto L_803885C;
    case 0x8038860u: goto L_8038860;
    case 0x8038872u: goto L_8038872;
    case 0x803887Au: goto L_803887A;
    case 0x8038888u: goto L_8038888;
    case 0x803888Eu: goto L_803888E;
    case 0x80388AEu: goto L_80388AE;
    default: goto bad;
    }
L_803885C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038860: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x43u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038872;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049872u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8038873u; pc = t & ~1u; goto out; }
L_8038872: cyc -= 2; r1 = 0x80CED2Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804987Au;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x803887Bu; pc = t & ~1u; goto out; }
L_803887A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80388EEu; goto out; }
L_8038888: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x80388EEu; goto out; }
L_803888E: cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Eu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80388BCu; goto out; }
L_80388AE: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; { pc = 0x80388EEu; goto out; }
    pc = 0x80388B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1860(void)
{
    REGS();
    switch (pc) {
    case 0x80388BCu: goto L_80388BC;
    case 0x80388E6u: goto L_80388E6;
    case 0x80388EEu: goto L_80388EE;
    default: goto bad;
    }
L_80388BC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80388EE;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x12u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80388E6u;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x80388E7u; pc = t & ~1u; goto out; }
L_80388E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80388EEu;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x80388EFu; pc = t & ~1u; goto out; }
L_80388EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80388F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1861(void)
{
    REGS();
    switch (pc) {
    case 0x80388F0u: goto L_80388F0;
    default: goto bad;
    }
L_80388F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80388F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1862(void)
{
    REGS();
    switch (pc) {
    case 0x80388F4u: goto L_80388F4;
    case 0x80388FEu: goto L_80388FE;
    case 0x803890Au: goto L_803890A;
    case 0x8038910u: goto L_8038910;
    case 0x803892Au: goto L_803892A;
    case 0x8038956u: goto L_8038956;
    default: goto bad;
    }
L_80388F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x80A68FEu;
cyc -= 2; { u32 t = r14 + 3546; r14 = 0x80388FFu; pc = t & ~1u; goto out; }
L_80388FE: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8038956;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804990Au;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x803890Bu; pc = t & ~1u; goto out; }
L_803890A: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8038910: cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; w32(r5 + 84, r6);
cyc -= 2; r14 = 0x800092Au;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x803892Bu; pc = t & ~1u; goto out; }
L_803892A: cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w32(r6 + 80, r5);
cyc -= 2; w8(r6 + 10, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8038956u;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x8038957u; pc = t & ~1u; goto out; }
L_8038956: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1863(void)
{
    REGS();
    switch (pc) {
    case 0x8038958u: goto L_8038958;
    case 0x803898Au: goto L_803898A;
    case 0x8038990u: goto L_8038990;
    case 0x80389B8u: goto L_80389B8;
    case 0x80389D2u: goto L_80389D2;
    case 0x80389D8u: goto L_80389D8;
    case 0x80389DEu: goto L_80389DE;
    default: goto bad;
    }
L_8038958: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038978;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80389D8;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_80389D8;
L_8038978: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038992;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803898Au;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x803898Bu; pc = t & ~1u; goto out; }
L_803898A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8038990u;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x8038991u; pc = t & ~1u; goto out; }
L_8038990: cyc -= 2; goto L_80389D8;
L_8038992: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803899E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80389D8;
L_803899E: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80389D8;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80389CC;
cyc -= 2; r5 = rd8(r6 + 20);
cyc -= 2; r14 = 0x80009B8u;
cyc -= 2; { u32 t = r14 + 1248; r14 = 0x80389B9u; pc = t & ~1u; goto out; }
L_80389B8: cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80389C4;
cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; goto L_80389C6;
L_80389C4: cyc -= 2; ADDS(r1, r5, 0x7u);
L_80389C6: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 20, r0);
L_80389CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80389D2u;
cyc -= 2; { u32 t = r14 + 326; r14 = 0x80389D3u; pc = t & ~1u; goto out; }
L_80389D2: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80389D8u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x80389D9u; pc = t & ~1u; goto out; }
L_80389D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80389DEu;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x80389DFu; pc = t & ~1u; goto out; }
L_80389DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80389E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1864(void)
{
    REGS();
    switch (pc) {
    case 0x80389E0u: goto L_80389E0;
    case 0x8038A22u: goto L_8038A22;
    case 0x8038A28u: goto L_8038A28;
    case 0x8038A48u: goto L_8038A48;
    case 0x8038A66u: goto L_8038A66;
    case 0x8038A6Eu: goto L_8038A6E;
    case 0x8038A74u: goto L_8038A74;
    default: goto bad;
    }
L_80389E0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = ldr32(r5 + 84);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_8038A30;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r4 = 0x20u; NZ(r4);
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; w8(r6 + 12, r1);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8038A22u;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x8038A23u; pc = t & ~1u; goto out; }
L_8038A22: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8038A28u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x8038A29u; pc = t & ~1u; goto out; }
L_8038A28: cyc -= 2; w8(r6 + 15, r4);
cyc -= 2; w32(r6 + 80, r7);
cyc -= 2; w32(r6 + 84, r5);
cyc -= 2; goto L_8038A6E;
L_8038A30: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038A6E;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049A48u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x8038A49u; pc = t & ~1u; goto out; }
L_8038A48: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; w8(r6 + 20, r1);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8038A66u;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x8038A67u; pc = t & ~1u; goto out; }
L_8038A66: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8038A6Eu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x8038A6Fu; pc = t & ~1u; goto out; }
L_8038A6E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8038A74u;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x8038A75u; pc = t & ~1u; goto out; }
L_8038A74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038A76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1865(void)
{
    REGS();
    switch (pc) {
    case 0x8038A78u: goto L_8038A78;
    case 0x8038A8Eu: goto L_8038A8E;
    case 0x8038AC8u: goto L_8038AC8;
    case 0x8038ACEu: goto L_8038ACE;
    default: goto bad;
    }
L_8038A78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038A88;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8038ACE;
L_8038A88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A8Eu;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8038A8Fu; pc = t & ~1u; goto out; }
L_8038A8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038ACE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w16(r4 + 36, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8038AC8u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x8038AC9u; pc = t & ~1u; goto out; }
L_8038AC8: cyc -= 2; r0 = 0x15Bu;
cyc -= 2; r14 = 0x8003ACEu;
cyc -= 2; { u32 t = r14 + 2642; r14 = 0x8038ACFu; pc = t & ~1u; goto out; }
L_8038ACE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038AD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1866(void)
{
    REGS();
    switch (pc) {
    case 0x8038AD4u: goto L_8038AD4;
    case 0x8038ADCu: goto L_8038ADC;
    case 0x8038AE2u: goto L_8038AE2;
    default: goto bad;
    }
L_8038AD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADADCu;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x8038ADDu; pc = t & ~1u; goto out; }
L_8038ADC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AE2u;
cyc -= 2; { u32 t = r14 + 2158; r14 = 0x8038AE3u; pc = t & ~1u; goto out; }
L_8038AE2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038AFC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x1Fu);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8038AFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1867(void)
{
    REGS();
    switch (pc) {
    case 0x8038B00u: goto L_8038B00;
    case 0x8038B08u: goto L_8038B08;
    case 0x8038B0Eu: goto L_8038B0E;
    case 0x8038B14u: goto L_8038B14;
    default: goto bad;
    }
L_8038B00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003B08u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8038B09u; pc = t & ~1u; goto out; }
L_8038B08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADB0Eu;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x8038B0Fu; pc = t & ~1u; goto out; }
L_8038B0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B14u;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x8038B15u; pc = t & ~1u; goto out; }
L_8038B14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038B16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1868(void)
{
    REGS();
    switch (pc) {
    case 0x8038B18u: goto L_8038B18;
    case 0x8038B20u: goto L_8038B20;
    case 0x8038B46u: goto L_8038B46;
    case 0x8038B58u: goto L_8038B58;
    default: goto bad;
    }
L_8038B18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000B20u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x8038B21u; pc = t & ~1u; goto out; }
L_8038B20: cyc -= 2; r1 = 0x80CED58u;
cyc -= 2; r5 = 0x7u; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8038B60u; goto out; }
L_8038B46: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8038B58u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x8038B59u; pc = t & ~1u; goto out; }
L_8038B58: cyc -= 2; { pc = 0x8038B9Au; goto out; }
    pc = 0x8038B5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1869(void)
{
    REGS();
    switch (pc) {
    case 0x8038B60u: goto L_8038B60;
    case 0x8038B9Au: goto L_8038B9A;
    default: goto bad;
    }
L_8038B60: cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038B84;
cyc -= 2; r2 = rd8(r2 + 20);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_8038B7C;
cyc -= 2; r3 = 0x2u; NZ(r3);
L_8038B7C: cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; goto L_8038B88;
L_8038B84: cyc -= 2; r3 = rd8(r2 + 20);
cyc -= 2; r1 = rd8(r4 + 20);
L_8038B88: cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fz) goto L_8038B9A;
cyc -= 2; w8(r4 + 20, r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8038B9Au;
cyc -= 2; { u32 t = r14 + 90; r14 = 0x8038B9Bu; pc = t & ~1u; goto out; }
L_8038B9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038B9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1870(void)
{
    REGS();
    switch (pc) {
    case 0x8038B9Cu: goto L_8038B9C;
    case 0x8038BA4u: goto L_8038BA4;
    case 0x8038BBAu: goto L_8038BBA;
    case 0x8038BC4u: goto L_8038BC4;
    default: goto bad;
    }
L_8038B9C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000BA4u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x8038BA5u; pc = t & ~1u; goto out; }
L_8038BA4: cyc -= 2; r1 = 0x80CED60u;
cyc -= 2; r6 = 0x7u; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r4 = rd8(r0 + 20);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8038BCCu; goto out; }
L_8038BBA: cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8038BC4u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x8038BC5u; pc = t & ~1u; goto out; }
L_8038BC4: cyc -= 2; { pc = 0x8038BECu; goto out; }
    pc = 0x8038BC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1871(void)
{
    REGS();
    switch (pc) {
    case 0x8038BCCu: goto L_8038BCC;
    case 0x8038BD0u: goto L_8038BD0;
    case 0x8038BECu: goto L_8038BEC;
    default: goto bad;
    }
L_8038BCC: cyc -= 2; r14 = 0x8000BD0u;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x8038BD1u; pc = t & ~1u; goto out; }
L_8038BD0: cyc -= 2; r1 = 0x80CED68u;
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r0, r4);
cyc -= 2; r4 &= r6; NZ(r4);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8038BEC;
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8038BECu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8038BEDu; pc = t & ~1u; goto out; }
L_8038BEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1872(void)
{
    REGS();
    switch (pc) {
    case 0x8038BF4u: goto L_8038BF4;
    case 0x8038C10u: goto L_8038C10;
    default: goto bad;
    }
L_8038BF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = rd8(r3 + 20);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8038C08;
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8038C08: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8003C10u;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8038C11u; pc = t & ~1u; goto out; }
L_8038C10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038C12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1873(void)
{
    REGS();
    switch (pc) {
    case 0x8038C14u: goto L_8038C14;
    case 0x8038C1Cu: goto L_8038C1C;
    case 0x8038C22u: goto L_8038C22;
    case 0x8038C30u: goto L_8038C30;
    default: goto bad;
    }
L_8038C14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000C1Cu;
cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8038C1Du; pc = t & ~1u; goto out; }
L_8038C1C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8038C38u; goto out; }
L_8038C22: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000C30u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x8038C31u; pc = t & ~1u; goto out; }
L_8038C30: cyc -= 2; { pc = 0x8038C60u; goto out; }
    pc = 0x8038C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1874(void)
{
    REGS();
    switch (pc) {
    case 0x8038C38u: goto L_8038C38;
    case 0x8038C40u: goto L_8038C40;
    case 0x8038C4Cu: goto L_8038C4C;
    case 0x8038C5Au: goto L_8038C5A;
    case 0x8038C60u: goto L_8038C60;
    default: goto bad;
    }
L_8038C38: cyc -= 2; r4 = 0x80CEEA4u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001C40u;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8038C41u; pc = t & ~1u; goto out; }
L_8038C40: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000C4Cu;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x8038C4Du; pc = t & ~1u; goto out; }
L_8038C4C: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049C5Au;
cyc -= 2; { u32 t = r14 + 2670; r14 = 0x8038C5Bu; pc = t & ~1u; goto out; }
L_8038C5A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8038C60u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8038C61u; pc = t & ~1u; goto out; }
L_8038C60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1875(void)
{
    REGS();
    switch (pc) {
    case 0x8038C68u: goto L_8038C68;
    case 0x8038C78u: goto L_8038C78;
    default: goto bad;
    }
L_8038C68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CEEBCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C78u;
cyc -= 2; { u32 t = r14 + 708; r14 = 0x8038C79u; pc = t & ~1u; goto out; }
L_8038C78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038C7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1876(void)
{
    REGS();
    switch (pc) {
    case 0x8038C80u: goto L_8038C80;
    case 0x8038C9Au: goto L_8038C9A;
    case 0x8038CBCu: goto L_8038CBC;
    case 0x8038CC2u: goto L_8038CC2;
    case 0x8038CD4u: goto L_8038CD4;
    case 0x8038CDCu: goto L_8038CDC;
    default: goto bad;
    }
L_8038C80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8038CC2;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Au);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038CAE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807BC9Au;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x8038C9Bu; pc = t & ~1u; goto out; }
L_8038C9A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038CAE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xBFu);
cyc -= 2; if (fc && !fz) goto L_8038CB6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_8038CB6;
L_8038CAE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8038CB6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038CBCu;
cyc -= 2; { u32 t = r14 + 1228; r14 = 0x8038CBDu; pc = t & ~1u; goto out; }
L_8038CBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038CC2u;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8038CC3u; pc = t & ~1u; goto out; }
L_8038CC2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038CD4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049CD4u;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x8038CD5u; pc = t & ~1u; goto out; }
L_8038CD4: cyc -= 2; r1 = 0x80CEEA4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049CDCu;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x8038CDDu; pc = t & ~1u; goto out; }
L_8038CDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1877(void)
{
    REGS();
    switch (pc) {
    case 0x8038CE4u: goto L_8038CE4;
    default: goto bad;
    }
L_8038CE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8038CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1878(void)
{
    REGS();
    switch (pc) {
    case 0x8038CE8u: goto L_8038CE8;
    case 0x8038CF0u: goto L_8038CF0;
    case 0x8038D04u: goto L_8038D04;
    case 0x8038D0Cu: goto L_8038D0C;
    default: goto bad;
    }
L_8038CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049CF0u;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8038CF1u; pc = t & ~1u; goto out; }
L_8038CF0: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8038D06;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 22, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038D04u;
cyc -= 2; { u32 t = r14 + 908; r14 = 0x8038D05u; pc = t & ~1u; goto out; }
L_8038D04: cyc -= 2; goto L_8038D0C;
L_8038D06: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038D0Cu;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x8038D0Du; pc = t & ~1u; goto out; }
L_8038D0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1879(void)
{
    REGS();
    switch (pc) {
    case 0x8038D10u: goto L_8038D10;
    case 0x8038D26u: goto L_8038D26;
    case 0x8038D2Cu: goto L_8038D2C;
    default: goto bad;
    }
L_8038D10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038D26;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038D26u;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x8038D27u; pc = t & ~1u; goto out; }
L_8038D26: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038D2Cu;
cyc -= 2; { u32 t = r14 + 1244; r14 = 0x8038D2Du; pc = t & ~1u; goto out; }
L_8038D2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038D2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1880(void)
{
    REGS();
    switch (pc) {
    case 0x8038D30u: goto L_8038D30;
    case 0x8038D40u: goto L_8038D40;
    default: goto bad;
    }
L_8038D30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CEED8u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D40u;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x8038D41u; pc = t & ~1u; goto out; }
L_8038D40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038D42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1881(void)
{
    REGS();
    switch (pc) {
    case 0x8038D48u: goto L_8038D48;
    case 0x8038D78u: goto L_8038D78;
    case 0x8038D7Eu: goto L_8038D7E;
    default: goto bad;
    }
L_8038D48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r2 = 0x80CEEE8u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003D78u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x8038D79u; pc = t & ~1u; goto out; }
L_8038D78: cyc -= 2; r0 = 0x1D9u;
cyc -= 2; r14 = 0x8003D7Eu;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8038D7Fu; pc = t & ~1u; goto out; }
L_8038D7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1882(void)
{
    REGS();
    switch (pc) {
    case 0x8038D88u: goto L_8038D88;
    case 0x8038DA0u: goto L_8038DA0;
    case 0x8038DA6u: goto L_8038DA6;
    case 0x8038DCEu: goto L_8038DCE;
    case 0x8038DDAu: goto L_8038DDA;
    case 0x8038DE0u: goto L_8038DE0;
    case 0x8038DF4u: goto L_8038DF4;
    case 0x8038E12u: goto L_8038E12;
    case 0x8038E18u: goto L_8038E18;
    default: goto bad;
    }
L_8038D88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038DE0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038DE0;
cyc -= 2; r14 = 0x8077DA0u;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x8038DA1u; pc = t & ~1u; goto out; }
L_8038DA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038DA6u;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x8038DA7u; pc = t & ~1u; goto out; }
L_8038DA6: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x8000DCEu;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x8038DCFu; pc = t & ~1u; goto out; }
L_8038DCE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADDDAu;
cyc -= 2; { u32 t = r14 + 1806; r14 = 0x8038DDBu; pc = t & ~1u; goto out; }
L_8038DDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015DE0u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8038DE1u; pc = t & ~1u; goto out; }
L_8038DE0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038E12;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x8000DF4u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x8038DF5u; pc = t & ~1u; goto out; }
L_8038DF4: cyc -= 2; r3 = rd8(r4 + 24);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r2 = v << 25; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 ^= r1; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038E12u;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x8038E13u; pc = t & ~1u; goto out; }
L_8038E12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E18u;
cyc -= 2; { u32 t = r14 + 1268; r14 = 0x8038E19u; pc = t & ~1u; goto out; }
L_8038E18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038E1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1883(void)
{
    REGS();
    switch (pc) {
    case 0x8038E1Cu: goto L_8038E1C;
    case 0x8038E38u: goto L_8038E38;
    case 0x8038E3Eu: goto L_8038E3E;
    case 0x8038E40u: goto L_8038E40;
    case 0x8038E4Eu: goto L_8038E4E;
    default: goto bad;
    }
L_8038E1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038E38u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x8038E39u; pc = t & ~1u; goto out; }
L_8038E38: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E3Eu;
cyc -= 2; { u32 t = r14 + 1230; r14 = 0x8038E3Fu; pc = t & ~1u; goto out; }
L_8038E3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8038E40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r14 = 0x8038E4Eu;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x8038E4Fu; pc = t & ~1u; goto out; }
L_8038E4E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038E50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1884(void)
{
    REGS();
    switch (pc) {
    case 0x8038E50u: goto L_8038E50;
    case 0x8038E58u: goto L_8038E58;
    case 0x8038E5Eu: goto L_8038E5E;
    case 0x8038E64u: goto L_8038E64;
    case 0x8038E6Eu: goto L_8038E6E;
    case 0x8038E84u: goto L_8038E84;
    default: goto bad;
    }
L_8038E50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADE58u;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x8038E59u; pc = t & ~1u; goto out; }
L_8038E58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E5Eu;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x8038E5Fu; pc = t & ~1u; goto out; }
L_8038E5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038E64u;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x8038E65u; pc = t & ~1u; goto out; }
L_8038E64: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E6Eu;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x8038E6Fu; pc = t & ~1u; goto out; }
L_8038E6E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038E8C;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038E86;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038E84u;
cyc -= 2; { u32 t = r14 + 264; r14 = 0x8038E85u; pc = t & ~1u; goto out; }
L_8038E84: cyc -= 2; goto L_8038E8C;
L_8038E86: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
L_8038E8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038E8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1885(void)
{
    REGS();
    switch (pc) {
    case 0x8038E90u: goto L_8038E90;
    case 0x8038E98u: goto L_8038E98;
    case 0x8038E9Eu: goto L_8038E9E;
    case 0x8038EB2u: goto L_8038EB2;
    case 0x8038EB4u: goto L_8038EB4;
    case 0x8038EC0u: goto L_8038EC0;
    case 0x8038EC8u: goto L_8038EC8;
    case 0x8038ECEu: goto L_8038ECE;
    case 0x8038ED8u: goto L_8038ED8;
    case 0x8038EDEu: goto L_8038EDE;
    case 0x8038EE4u: goto L_8038EE4;
    case 0x8038EF4u: goto L_8038EF4;
    case 0x8038EFAu: goto L_8038EFA;
    default: goto bad;
    }
L_8038E90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8038E98u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8038E99u; pc = t & ~1u; goto out; }
L_8038E98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E9Eu;
cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8038E9Fu; pc = t & ~1u; goto out; }
L_8038E9E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038EB2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038EB2u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x8038EB3u; pc = t & ~1u; goto out; }
L_8038EB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8038EB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003EC0u;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x8038EC1u; pc = t & ~1u; goto out; }
L_8038EC0: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038EC8u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x8038EC9u; pc = t & ~1u; goto out; }
L_8038EC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADECEu;
cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8038ECFu; pc = t & ~1u; goto out; }
L_8038ECE: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ED8u;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8038ED9u; pc = t & ~1u; goto out; }
L_8038ED8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EDEu;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x8038EDFu; pc = t & ~1u; goto out; }
L_8038EDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038EE4u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x8038EE5u; pc = t & ~1u; goto out; }
L_8038EE4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r2, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8038F00u; goto out; }
L_8038EF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038EFAu;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x8038EFBu; pc = t & ~1u; goto out; }
L_8038EFA: cyc -= 2; { pc = 0x8038F0Eu; goto out; }
    pc = 0x8038EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1886(void)
{
    REGS();
    switch (pc) {
    case 0x8038F00u: goto L_8038F00;
    case 0x8038F0Eu: goto L_8038F0E;
    case 0x8038F10u: goto L_8038F10;
    case 0x8038F28u: goto L_8038F28;
    case 0x8038F32u: goto L_8038F32;
    case 0x8038F48u: goto L_8038F48;
    case 0x8038F50u: goto L_8038F50;
    case 0x8038F56u: goto L_8038F56;
    case 0x8038F5Cu: goto L_8038F5C;
    case 0x8038F62u: goto L_8038F62;
    default: goto bad;
    }
L_8038F00: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8038F0E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038F0Eu;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x8038F0Fu; pc = t & ~1u; goto out; }
L_8038F0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8038F10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038F28;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038F28u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8038F29u; pc = t & ~1u; goto out; }
L_8038F28: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8038F6Cu; goto out; }
L_8038F32: cyc -= 2; r3 = 0xFFFFu;
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8038F50;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F48u;
cyc -= 2; { u32 t = r14 + 1812; r14 = 0x8038F49u; pc = t & ~1u; goto out; }
L_8038F48: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F50u;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8038F51u; pc = t & ~1u; goto out; }
L_8038F50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038F56u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8038F57u; pc = t & ~1u; goto out; }
L_8038F56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EF5Cu;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x8038F5Du; pc = t & ~1u; goto out; }
L_8038F5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F62u;
cyc -= 2; { u32 t = r14 + 938; r14 = 0x8038F63u; pc = t & ~1u; goto out; }
L_8038F62: cyc -= 2; { pc = 0x8038F88u; goto out; }
    pc = 0x8038F64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1887(void)
{
    REGS();
    switch (pc) {
    case 0x8038F6Cu: goto L_8038F6C;
    case 0x8038F72u: goto L_8038F72;
    case 0x8038F78u: goto L_8038F78;
    case 0x8038F7Eu: goto L_8038F7E;
    case 0x8038F88u: goto L_8038F88;
    default: goto bad;
    }
L_8038F6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EF72u;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x8038F73u; pc = t & ~1u; goto out; }
L_8038F72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F78u;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x8038F79u; pc = t & ~1u; goto out; }
L_8038F78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038F7Eu;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x8038F7Fu; pc = t & ~1u; goto out; }
L_8038F7E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8038F88;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DF88u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8038F89u; pc = t & ~1u; goto out; }
L_8038F88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038F8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1888(void)
{
    REGS();
    switch (pc) {
    case 0x8038F8Cu: goto L_8038F8C;
    case 0x8038F94u: goto L_8038F94;
    case 0x8038FB6u: goto L_8038FB6;
    case 0x8038FBAu: goto L_8038FBA;
    case 0x8038FD4u: goto L_8038FD4;
    default: goto bad;
    }
L_8038F8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x7FFFF94u;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8038F95u; pc = t & ~1u; goto out; }
L_8038F94: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; r5 &= r3; NZ(r5);
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (!fz) goto L_8038FB2;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8038FAC;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8038FB0;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_8038FB2;
L_8038FAC: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_8038FB2;
L_8038FB0: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8038FB2: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x8038FDCu; goto out; }
L_8038FB6: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x803901Au; goto out; }
L_8038FBA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x80CEEEAu;
cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003FD4u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x8038FD5u; pc = t & ~1u; goto out; }
L_8038FD4: cyc -= 2; { pc = 0x803902Cu; goto out; }
    pc = 0x8038FD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1889(void)
{
    REGS();
    switch (pc) {
    case 0x8038FDCu: goto L_8038FDC;
    case 0x8038FF6u: goto L_8038FF6;
    case 0x8038FFEu: goto L_8038FFE;
    case 0x8039002u: goto L_8039002;
    case 0x803900Cu: goto L_803900C;
    case 0x8039018u: goto L_8039018;
    case 0x803901Au: goto L_803901A;
    case 0x8039022u: goto L_8039022;
    case 0x803902Cu: goto L_803902C;
    default: goto bad;
    }
L_8038FDC: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038FF6u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x8038FF7u; pc = t & ~1u; goto out; }
L_8038FF6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003FFEu;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x8038FFFu; pc = t & ~1u; goto out; }
L_8038FFE: cyc -= 2; r14 = 0x8000002u;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x8039003u; pc = t & ~1u; goto out; }
L_8039002: cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803902C;
cyc -= 2; r14 = 0x800000Cu;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x803900Du; pc = t & ~1u; goto out; }
L_803900C: cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r1 = 0xEBu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r14 = 0x8004018u;
cyc -= 2; { u32 t = r14 + 1288; r14 = 0x8039019u; pc = t & ~1u; goto out; }
L_8039018: cyc -= 2; goto L_803902C;
L_803901A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039022: cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800402Cu;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x803902Du; pc = t & ~1u; goto out; }
L_803902C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803902Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1890(void)
{
    REGS();
    switch (pc) {
    case 0x8039030u: goto L_8039030;
    case 0x8039038u: goto L_8039038;
    case 0x8039040u: goto L_8039040;
    case 0x8039042u: goto L_8039042;
    case 0x8039056u: goto L_8039056;
    case 0x8039064u: goto L_8039064;
    default: goto bad;
    }
L_8039030: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000038u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8039039u; pc = t & ~1u; goto out; }
L_8039038: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049040u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x8039041u; pc = t & ~1u; goto out; }
L_8039040: cyc -= 2; CMP(r0, 0x0u);
L_8039042: cyc -= 2; if (fz) goto L_8039050;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8039050;
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; goto L_8039058;
L_8039050: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049056u;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x8039057u; pc = t & ~1u; goto out; }
L_8039056: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8039058: cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8039064u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8039065u; pc = t & ~1u; goto out; }
L_8039064: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1891(void)
{
    REGS();
    switch (pc) {
    case 0x8039068u: goto L_8039068;
    case 0x8039076u: goto L_8039076;
    default: goto bad;
    }
L_8039068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r3 + 21);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803908C;
L_8039076: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
L_803908C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803908Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1892(void)
{
    REGS();
    switch (pc) {
    case 0x8039090u: goto L_8039090;
    case 0x80390A8u: goto L_80390A8;
    default: goto bad;
    }
L_8039090: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CEEEEu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r14 = 0x80380A8u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x80390A9u; pc = t & ~1u; goto out; }
L_80390A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80390AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1893(void)
{
    REGS();
    switch (pc) {
    case 0x80390B0u: goto L_80390B0;
    case 0x80390BCu: goto L_80390BC;
    case 0x80390C0u: goto L_80390C0;
    case 0x80390C6u: goto L_80390C6;
    case 0x80390DAu: goto L_80390DA;
    case 0x80390E2u: goto L_80390E2;
    default: goto bad;
    }
L_80390B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80000BCu;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80390BDu; pc = t & ~1u; goto out; }
L_80390BC: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3001160u;
L_80390C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040C6u;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x80390C7u; pc = t & ~1u; goto out; }
L_80390C6: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xFFFCu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80380DAu;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80390DBu; pc = t & ~1u; goto out; }
L_80390DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80040E2u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x80390E3u; pc = t & ~1u; goto out; }
L_80390E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80390E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1894(void)
{
    REGS();
    switch (pc) {
    case 0x80390ECu: goto L_80390EC;
    case 0x8039106u: goto L_8039106;
    case 0x8039116u: goto L_8039116;
    default: goto bad;
    }
L_80390EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r4 = 0xAu; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x8039120u; goto out; }
L_8039106: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0xB8u);
cyc -= 2; if (fc && !fz) { pc = 0x8039120u; goto out; }
L_8039116: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8039122u; goto out; }
    pc = 0x803911Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1895(void)
{
    REGS();
    switch (pc) {
    case 0x8039120u: goto L_8039120;
    case 0x8039122u: goto L_8039122;
    case 0x8039124u: goto L_8039124;
    case 0x803914Au: goto L_803914A;
    case 0x8039154u: goto L_8039154;
    default: goto bad;
    }
L_8039120: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039122: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039124: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803917C;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803917C;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x804A14Au;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x803914Bu; pc = t & ~1u; goto out; }
L_803914A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_803917C;
cyc -= 2; r14 = 0x8000154u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8039155u; pc = t & ~1u; goto out; }
L_8039154: cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80CEEF0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r3 = ldr16(r2 + 10);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r2 = ldr16(r2 + 12);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
L_803917C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803917Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1896(void)
{
    REGS();
    switch (pc) {
    case 0x8039188u: goto L_8039188;
    case 0x80391BCu: goto L_80391BC;
    case 0x80391C2u: goto L_80391C2;
    default: goto bad;
    }
L_8039188: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = 0x80CEF50u;
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r1 = 0x80CEF54u;
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_80391BC;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80041BCu;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x80391BDu; pc = t & ~1u; goto out; }
L_80391BC: cyc -= 2; r0 = 0x1D9u;
cyc -= 2; r14 = 0x80041C2u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x80391C3u; pc = t & ~1u; goto out; }
L_80391C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80391C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1897(void)
{
    REGS();
    switch (pc) {
    case 0x80391D0u: goto L_80391D0;
    case 0x80391E4u: goto L_80391E4;
    default: goto bad;
    }
L_80391D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80CEF5Au;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11E4u;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x80391E5u; pc = t & ~1u; goto out; }
L_80391E4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80391FE;
cyc -= 2; r0 = 0x80CEF58u;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
L_80391FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1898(void)
{
    REGS();
    switch (pc) {
    case 0x8039208u: goto L_8039208;
    case 0x8039218u: goto L_8039218;
    default: goto bad;
    }
L_8039208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039218;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8078218u;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x8039219u; pc = t & ~1u; goto out; }
L_8039218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803921Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1899(void)
{
    REGS();
    switch (pc) {
    case 0x803921Cu: goto L_803921C;
    case 0x8039226u: goto L_8039226;
    case 0x8039234u: goto L_8039234;
    default: goto bad;
    }
L_803921C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CEFD0u;
cyc -= 2; r14 = 0x8001226u;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x8039227u; pc = t & ~1u; goto out; }
L_8039226: cyc -= 2; r3 = 0x12u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A234u;
cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8039235u; pc = t & ~1u; goto out; }
L_8039234: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1900(void)
{
    REGS();
    switch (pc) {
    case 0x803923Cu: goto L_803923C;
    case 0x8039250u: goto L_8039250;
    case 0x803925Au: goto L_803925A;
    case 0x8039264u: goto L_8039264;
    default: goto bad;
    }
L_803923C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80CEFE8u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000250u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x8039251u; pc = t & ~1u; goto out; }
L_8039250: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803927Cu; goto out; }
L_803925A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039270u; goto out; }
L_8039264: cyc -= 2; SUBS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; { pc = 0x803927Au; goto out; }
    pc = 0x803926Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1901(void)
{
    REGS();
    switch (pc) {
    case 0x8039270u: goto L_8039270;
    case 0x803927Au: goto L_803927A;
    case 0x803927Cu: goto L_803927C;
    case 0x80392AAu: goto L_80392AA;
    default: goto bad;
    }
L_8039270: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803927A: cyc -= 2; w8(r1 + 0, r0);
L_803927C: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80392AA;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80392A4;
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; goto L_80392AA;
L_80392A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80162AAu;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x80392ABu; pc = t & ~1u; goto out; }
L_80392AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80392ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1902(void)
{
    REGS();
    switch (pc) {
    case 0x80392ACu: goto L_80392AC;
    case 0x8039300u: goto L_8039300;
    case 0x8039320u: goto L_8039320;
    case 0x8039338u: goto L_8039338;
    case 0x803934Au: goto L_803934A;
    case 0x8039352u: goto L_8039352;
    case 0x803937Au: goto L_803937A;
    case 0x8039382u: goto L_8039382;
    default: goto bad;
    }
L_80392AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x44u);
cyc -= 2; if (!fz) goto L_8039300;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (!fz && fn == fv) goto L_8039300;
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fn != fv) goto L_8039300;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8039300;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8039300u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x8039301u; pc = t & ~1u; goto out; }
L_8039300: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x9Du);
cyc -= 2; if (!fz) goto L_8039368;
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803933A;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_803935C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A320u;
cyc -= 2; { u32 t = r14 + 904; r14 = 0x8039321u; pc = t & ~1u; goto out; }
L_8039320: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803934C;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; r0 = 0xC3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004338u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x8039339u; pc = t & ~1u; goto out; }
L_8039338: cyc -= 2; goto L_803934C;
L_803933A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0xC3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x800434Au;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x803934Bu; pc = t & ~1u; goto out; }
L_803934A: cyc -= 2; w32(r5 + 84, r4);
L_803934C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8039352u;
cyc -= 2; { u32 t = r14 + 1638; r14 = 0x8039353u; pc = t & ~1u; goto out; }
L_8039352: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; w16(r1 + 0, r0);
L_803935C: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8039368: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803937A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A37Au;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x803937Bu; pc = t & ~1u; goto out; }
L_803937A: cyc -= 2; r1 = 0x80CEFD0u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804A382u;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x8039383u; pc = t & ~1u; goto out; }
L_8039382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1903(void)
{
    REGS();
    switch (pc) {
    case 0x8039388u: goto L_8039388;
    case 0x803939Cu: goto L_803939C;
    case 0x80393A4u: goto L_80393A4;
    default: goto bad;
    }
L_8039388: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803939E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0xF3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804A39Cu;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x803939Du; pc = t & ~1u; goto out; }
L_803939C: cyc -= 2; goto L_80393A4;
L_803939E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x804A3A4u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x80393A5u; pc = t & ~1u; goto out; }
L_80393A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80393A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1904(void)
{
    REGS();
    switch (pc) {
    case 0x80393A8u: goto L_80393A8;
    case 0x80393B0u: goto L_80393B0;
    case 0x80393C4u: goto L_80393C4;
    default: goto bad;
    }
L_80393A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E3B0u;
cyc -= 2; { u32 t = r14 + 2992; r14 = 0x80393B1u; pc = t & ~1u; goto out; }
L_80393B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80393C4;
cyc -= 2; r0 = 0x80CF018u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80003C4u;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x80393C5u; pc = t & ~1u; goto out; }
L_80393C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80393C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1905(void)
{
    REGS();
    switch (pc) {
    case 0x80393CCu: goto L_80393CC;
    default: goto bad;
    }
L_80393CC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x5Au; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80393D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1906(void)
{
    REGS();
    switch (pc) {
    case 0x80393D8u: goto L_80393D8;
    case 0x80393DEu: goto L_80393DE;
    case 0x80393E0u: goto L_80393E0;
    case 0x80393F2u: goto L_80393F2;
    case 0x8039400u: goto L_8039400;
    case 0x803942Eu: goto L_803942E;
    default: goto bad;
    }
L_80393D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E3DEu;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x80393DFu; pc = t & ~1u; goto out; }
L_80393DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80393E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8039404;
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A3F2u;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x80393F3u; pc = t & ~1u; goto out; }
L_80393F2: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_803940C;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r2 + 30, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039400: cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; goto L_803940C;
L_8039404: cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_803940C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Au);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0xFBu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803942Eu;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x803942Fu; pc = t & ~1u; goto out; }
L_803942E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803943Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1907(void)
{
    REGS();
    switch (pc) {
    case 0x803943Cu: goto L_803943C;
    case 0x8039444u: goto L_8039444;
    case 0x8039448u: goto L_8039448;
    case 0x803946Cu: goto L_803946C;
    case 0x8039478u: goto L_8039478;
    case 0x803948Au: goto L_803948A;
    case 0x803949Au: goto L_803949A;
    default: goto bad;
    }
L_803943C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049444u;
cyc -= 2; { u32 t = r14 + 4088; r14 = 0x8039445u; pc = t & ~1u; goto out; }
L_8039444: cyc -= 2; r14 = 0x8000448u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8039449u; pc = t & ~1u; goto out; }
L_8039448: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803946Cu;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x803946Du; pc = t & ~1u; goto out; }
L_803946C: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803947A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8039478u;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x8039479u; pc = t & ~1u; goto out; }
L_8039478: cyc -= 2; goto L_803949A;
L_803947A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800448Au;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x803948Bu; pc = t & ~1u; goto out; }
L_803948A: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803949Au;
cyc -= 2; { u32 t = r14 + 754; r14 = 0x803949Bu; pc = t & ~1u; goto out; }
L_803949A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803949Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1908(void)
{
    REGS();
    switch (pc) {
    case 0x80394A0u: goto L_80394A0;
    case 0x80394ACu: goto L_80394AC;
    case 0x80394B6u: goto L_80394B6;
    case 0x80394D8u: goto L_80394D8;
    default: goto bad;
    }
L_80394A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x80034ACu;
cyc -= 2; { u32 t = r14 + 2992; r14 = 0x80394ADu; pc = t & ~1u; goto out; }
L_80394AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80394D8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80394B6u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x80394B7u; pc = t & ~1u; goto out; }
L_80394B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80394D8;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80394D8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80394D8u;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x80394D9u; pc = t & ~1u; goto out; }
L_80394D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80394DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1909(void)
{
    REGS();
    switch (pc) {
    case 0x80394DCu: goto L_80394DC;
    case 0x80394E4u: goto L_80394E4;
    case 0x80394FAu: goto L_80394FA;
    case 0x80394FCu: goto L_80394FC;
    case 0x8039504u: goto L_8039504;
    case 0x803950Eu: goto L_803950E;
    case 0x8039518u: goto L_8039518;
    case 0x803952Eu: goto L_803952E;
    case 0x8039544u: goto L_8039544;
    default: goto bad;
    }
L_80394DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80394E4u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x80394E5u; pc = t & ~1u; goto out; }
L_80394E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80394FA;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80394FA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80394FAu;
cyc -= 2; { u32 t = r14 + 930; r14 = 0x80394FBu; pc = t & ~1u; goto out; }
L_80394FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80394FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8039504u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8039505u; pc = t & ~1u; goto out; }
L_8039504: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039544;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD50Eu;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x803950Fu; pc = t & ~1u; goto out; }
L_803950E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8039530;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003518u;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x8039519u; pc = t & ~1u; goto out; }
L_8039518: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039544;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803952Eu;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x803952Fu; pc = t & ~1u; goto out; }
L_803952E: cyc -= 2; goto L_8039544;
L_8039530: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8039544u;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x8039545u; pc = t & ~1u; goto out; }
L_8039544: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039546u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1910(void)
{
    REGS();
    switch (pc) {
    case 0x8039548u: goto L_8039548;
    case 0x8039550u: goto L_8039550;
    case 0x803955Au: goto L_803955A;
    case 0x8039564u: goto L_8039564;
    case 0x8039572u: goto L_8039572;
    case 0x8039574u: goto L_8039574;
    case 0x803957Cu: goto L_803957C;
    case 0x8039586u: goto L_8039586;
    default: goto bad;
    }
L_8039548: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AD550u;
cyc -= 2; { u32 t = r14 + 4080; r14 = 0x8039551u; pc = t & ~1u; goto out; }
L_8039550: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800355Au;
cyc -= 2; { u32 t = r14 + 2818; r14 = 0x803955Bu; pc = t & ~1u; goto out; }
L_803955A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039572;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8039564u;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x8039565u; pc = t & ~1u; goto out; }
L_8039564: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x8003572u;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8039573u; pc = t & ~1u; goto out; }
L_8039572: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039574: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AD57Cu;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x803957Du; pc = t & ~1u; goto out; }
L_803957C: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003586u;
cyc -= 2; { u32 t = r14 + 2774; r14 = 0x8039587u; pc = t & ~1u; goto out; }
L_8039586: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8039594;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8039594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1911(void)
{
    REGS();
    switch (pc) {
    case 0x8039598u: goto L_8039598;
    case 0x80395D4u: goto L_80395D4;
    case 0x80395DAu: goto L_80395DA;
    default: goto bad;
    }
L_8039598: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80395AA;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; goto L_80395DA;
L_80395AA: cyc -= 2; r0 = ldr16(r2 + 54);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_80395DA;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w16(r2 + 54, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80395D4u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x80395D5u; pc = t & ~1u; goto out; }
L_80395D4: cyc -= 2; r0 = 0x14Bu;
cyc -= 2; r14 = 0x80035DAu;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80395DBu; pc = t & ~1u; goto out; }
L_80395DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80395DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1912(void)
{
    REGS();
    switch (pc) {
    case 0x80395E0u: goto L_80395E0;
    case 0x80395F6u: goto L_80395F6;
    case 0x80395F8u: goto L_80395F8;
    case 0x8039600u: goto L_8039600;
    case 0x8039602u: goto L_8039602;
    case 0x8039614u: goto L_8039614;
    case 0x803961Au: goto L_803961A;
    case 0x803962Au: goto L_803962A;
    default: goto bad;
    }
L_80395E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80395F6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80395F6u;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x80395F7u; pc = t & ~1u; goto out; }
L_80395F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80395F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003600u;
cyc -= 2; { u32 t = r14 + 3408; r14 = 0x8039601u; pc = t & ~1u; goto out; }
L_8039600: cyc -= 2; r0 = rd8(r4 + 14);
L_8039602: cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803961C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x8039614u;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x8039615u; pc = t & ~1u; goto out; }
L_8039614: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803961Au;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x803961Bu; pc = t & ~1u; goto out; }
L_803961A: cyc -= 2; goto L_803962A;
L_803961C: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803962A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803962Au;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x803962Bu; pc = t & ~1u; goto out; }
L_803962A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803962Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1913(void)
{
    REGS();
    switch (pc) {
    case 0x803962Cu: goto L_803962C;
    case 0x8039638u: goto L_8039638;
    case 0x8039652u: goto L_8039652;
    case 0x8039654u: goto L_8039654;
    case 0x803965Cu: goto L_803965C;
    case 0x8039662u: goto L_8039662;
    case 0x8039678u: goto L_8039678;
    default: goto bad;
    }
L_803962C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8003638u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8039639u; pc = t & ~1u; goto out; }
L_8039638: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039652;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039652;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8039652u;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x8039653u; pc = t & ~1u; goto out; }
L_8039652: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039654: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AD65Cu;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x803965Du; pc = t & ~1u; goto out; }
L_803965C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003662u;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x8039663u; pc = t & ~1u; goto out; }
L_8039662: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039678;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8039678u;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x8039679u; pc = t & ~1u; goto out; }
L_8039678: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803967Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1914(void)
{
    REGS();
    switch (pc) {
    case 0x803967Cu: goto L_803967C;
    case 0x8039684u: goto L_8039684;
    case 0x803969Eu: goto L_803969E;
    case 0x80396A4u: goto L_80396A4;
    case 0x80396B0u: goto L_80396B0;
    default: goto bad;
    }
L_803967C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003684u;
cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8039685u; pc = t & ~1u; goto out; }
L_8039684: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80396C6;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80396AA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803969Eu;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x803969Fu; pc = t & ~1u; goto out; }
L_803969E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x805D6A4u;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x80396A5u; pc = t & ~1u; goto out; }
L_80396A4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; goto L_80396B0;
L_80396AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80396B0u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x80396B1u; pc = t & ~1u; goto out; }
L_80396B0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w16(r1 + 0, r0);
L_80396C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80396C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1915(void)
{
    REGS();
    switch (pc) {
    case 0x80396C8u: goto L_80396C8;
    case 0x80396E2u: goto L_80396E2;
    case 0x80396E6u: goto L_80396E6;
    case 0x80396ECu: goto L_80396EC;
    case 0x80396F2u: goto L_80396F2;
    case 0x8039706u: goto L_8039706;
    case 0x803970Au: goto L_803970A;
    case 0x803971Cu: goto L_803971C;
    case 0x8039730u: goto L_8039730;
    default: goto bad;
    }
L_80396C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Au);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80396DA;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_80396DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80496E2u;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x80396E3u; pc = t & ~1u; goto out; }
L_80396E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039788u; goto out; }
L_80396E6: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8039788u; goto out; }
L_80396EC: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803974Cu; goto out; }
L_80396F2: cyc -= 2; r5 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x24u; NZ(r3);
cyc -= 2; r14 = 0x806E706u;
cyc -= 2; { u32 t = r14 + 4082; r14 = 0x8039707u; pc = t & ~1u; goto out; }
L_8039706: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039788u; goto out; }
L_803970A: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800371Cu;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x803971Du; pc = t & ~1u; goto out; }
L_803971C: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8039730u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x8039731u; pc = t & ~1u; goto out; }
L_8039730: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803978Au; goto out; }
    pc = 0x8039746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1916(void)
{
    REGS();
    switch (pc) {
    case 0x803974Cu: goto L_803974C;
    case 0x8039760u: goto L_8039760;
    case 0x8039764u: goto L_8039764;
    case 0x8039774u: goto L_8039774;
    case 0x8039780u: goto L_8039780;
    default: goto bad;
    }
L_803974C: cyc -= 2; r5 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x48u; NZ(r3);
cyc -= 2; r14 = 0x806E760u;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x8039761u; pc = t & ~1u; goto out; }
L_8039760: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039788u; goto out; }
L_8039764: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003774u;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8039775u; pc = t & ~1u; goto out; }
L_8039774: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003780u;
cyc -= 2; { u32 t = r14 + 3012; r14 = 0x8039781u; pc = t & ~1u; goto out; }
L_8039780: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803978Au; goto out; }
    pc = 0x8039784u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1917(void)
{
    REGS();
    switch (pc) {
    case 0x8039788u: goto L_8039788;
    case 0x803978Au: goto L_803978A;
    case 0x803978Cu: goto L_803978C;
    case 0x80397BCu: goto L_80397BC;
    case 0x80397C2u: goto L_80397C2;
    default: goto bad;
    }
L_8039788: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803978A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803978C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80397A6;
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80397A6: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80037BCu;
cyc -= 2; { u32 t = r14 + 2952; r14 = 0x80397BDu; pc = t & ~1u; goto out; }
L_80397BC: cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x80037C2u;
cyc -= 2; { u32 t = r14 + 3422; r14 = 0x80397C3u; pc = t & ~1u; goto out; }
L_80397C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80397C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1918(void)
{
    REGS();
    switch (pc) {
    case 0x80397C8u: goto L_80397C8;
    case 0x80397D0u: goto L_80397D0;
    case 0x80397F2u: goto L_80397F2;
    case 0x803981Au: goto L_803981A;
    default: goto bad;
    }
L_80397C8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80397D0u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x80397D1u; pc = t & ~1u; goto out; }
L_80397D0: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; ADDS(r0, r6, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_80397FC;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8039828;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80007F2u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x80397F3u; pc = t & ~1u; goto out; }
L_80397F2: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r6, r6, r1);
L_80397FC: cyc -= 2; SUBS(r0, r6, r4);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r4 ^= r0; NZ(r4);
cyc -= 2; r1 = 0x80CF024u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800381Au;
cyc -= 2; { u32 t = r14 + 2858; r14 = 0x803981Bu; pc = t & ~1u; goto out; }
L_803981A: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
L_8039828: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803982Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1919(void)
{
    REGS();
    switch (pc) {
    case 0x8039830u: goto L_8039830;
    case 0x8039838u: goto L_8039838;
    case 0x8039840u: goto L_8039840;
    case 0x8039848u: goto L_8039848;
    case 0x803984Cu: goto L_803984C;
    case 0x8039860u: goto L_8039860;
    case 0x8039864u: goto L_8039864;
    case 0x803986Cu: goto L_803986C;
    default: goto bad;
    }
L_8039830: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000838u;
cyc -= 2; { u32 t = r14 + 1632; r14 = 0x8039839u; pc = t & ~1u; goto out; }
L_8039838: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8039878u; goto out; }
L_8039840: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049848u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8039849u; pc = t & ~1u; goto out; }
L_8039848: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039878u; goto out; }
L_803984C: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x58u; NZ(r3);
cyc -= 2; r14 = 0x806E860u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x8039861u; pc = t & ~1u; goto out; }
L_8039860: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039878u; goto out; }
L_8039864: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800386Cu;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x803986Du; pc = t & ~1u; goto out; }
L_803986C: cyc -= 2; { pc = 0x8039898u; goto out; }
    pc = 0x803986Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1920(void)
{
    REGS();
    switch (pc) {
    case 0x8039878u: goto L_8039878;
    case 0x803987Eu: goto L_803987E;
    case 0x8039890u: goto L_8039890;
    case 0x8039898u: goto L_8039898;
    default: goto bad;
    }
L_8039878: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804987Eu;
cyc -= 2; { u32 t = r14 + 1086; r14 = 0x803987Fu; pc = t & ~1u; goto out; }
L_803987E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039892;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8039892;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049890u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8039891u; pc = t & ~1u; goto out; }
L_8039890: cyc -= 2; goto L_8039898;
L_8039892: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_8039898: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803989Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1921(void)
{
    REGS();
    switch (pc) {
    case 0x803989Cu: goto L_803989C;
    case 0x80398B2u: goto L_80398B2;
    case 0x80398CCu: goto L_80398CC;
    case 0x80398DEu: goto L_80398DE;
    case 0x80398E6u: goto L_80398E6;
    default: goto bad;
    }
L_803989C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x80008B2u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x80398B3u; pc = t & ~1u; goto out; }
L_80398B2: cyc -= 2; r2 = 0x80CF02Cu;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD8CCu;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x80398CDu; pc = t & ~1u; goto out; }
L_80398CC: cyc -= 2; r1 = 0x80CF03Cu;
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80398F0u; goto out; }
L_80398DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80038E6u;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x80398E7u; pc = t & ~1u; goto out; }
L_80398E6: cyc -= 2; { pc = 0x80398F8u; goto out; }
    pc = 0x80398E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1922(void)
{
    REGS();
    switch (pc) {
    case 0x80398F0u: goto L_80398F0;
    case 0x80398F8u: goto L_80398F8;
    default: goto bad;
    }
L_80398F0: cyc -= 2; ADDS(r1, r2, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038F8u;
cyc -= 2; { u32 t = r14 + 2636; r14 = 0x80398F9u; pc = t & ~1u; goto out; }
L_80398F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80398FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1923(void)
{
    REGS();
    switch (pc) {
    case 0x80398FCu: goto L_80398FC;
    case 0x8039914u: goto L_8039914;
    case 0x803992Cu: goto L_803992C;
    default: goto bad;
    }
L_80398FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8000914u;
cyc -= 2; { u32 t = r14 + 1412; r14 = 0x8039915u; pc = t & ~1u; goto out; }
L_8039914: cyc -= 2; r2 = 0x80CF044u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800392Cu;
cyc -= 2; { u32 t = r14 + 2584; r14 = 0x803992Du; pc = t & ~1u; goto out; }
L_803992C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803992Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1924(void)
{
    REGS();
    switch (pc) {
    case 0x8039934u: goto L_8039934;
    case 0x8039940u: goto L_8039940;
    case 0x803995Cu: goto L_803995C;
    default: goto bad;
    }
L_8039934: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1940u;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8039941u; pc = t & ~1u; goto out; }
L_8039940: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8039952;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r1 + 50, r0);
L_8039952: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A195Cu;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x803995Du; pc = t & ~1u; goto out; }
L_803995C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803996E;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r1 + 50, r0);
L_803996E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039970u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1925(void)
{
    REGS();
    switch (pc) {
    case 0x8039970u: goto L_8039970;
    case 0x803997Au: goto L_803997A;
    default: goto bad;
    }
L_8039970: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x800097Au;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x803997Bu; pc = t & ~1u; goto out; }
L_803997A: cyc -= 2; r2 = 0x80CF054u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; ADDS(r4, r4, 0x7Au);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803998Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1926(void)
{
    REGS();
    switch (pc) {
    case 0x8039990u: goto L_8039990;
    case 0x803999Cu: goto L_803999C;
    case 0x80399B4u: goto L_80399B4;
    default: goto bad;
    }
L_8039990: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804999Cu;
cyc -= 2; { u32 t = r14 + 3340; r14 = 0x803999Du; pc = t & ~1u; goto out; }
L_803999C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80399B4;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r14 = 0x80039B4u;
cyc -= 2; { u32 t = r14 + 2924; r14 = 0x80399B5u; pc = t & ~1u; goto out; }
L_80399B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80399B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1927(void)
{
    REGS();
    switch (pc) {
    case 0x80399B8u: goto L_80399B8;
    case 0x80399DCu: goto L_80399DC;
    default: goto bad;
    }
L_80399B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80039DCu;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80399DDu; pc = t & ~1u; goto out; }
L_80399DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80399DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1928(void)
{
    REGS();
    switch (pc) {
    case 0x80399E0u: goto L_80399E0;
    case 0x80399F0u: goto L_80399F0;
    case 0x8039A0Au: goto L_8039A0A;
    case 0x8039A0Eu: goto L_8039A0E;
    case 0x8039A16u: goto L_8039A16;
    case 0x8039A1Cu: goto L_8039A1C;
    default: goto bad;
    }
L_80399E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r14 = 0x80009F0u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80399F1u; pc = t & ~1u; goto out; }
L_80399F0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CF058u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049A0Au;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x8039A0Bu; pc = t & ~1u; goto out; }
L_8039A0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8039A2Cu; goto out; }
L_8039A0E: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039A2Cu; goto out; }
L_8039A16: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049A1Cu;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x8039A1Du; pc = t & ~1u; goto out; }
L_8039A1C: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { pc = 0x8039A32u; goto out; }
    pc = 0x8039A26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1929(void)
{
    REGS();
    switch (pc) {
    case 0x8039A2Cu: goto L_8039A2C;
    case 0x8039A32u: goto L_8039A32;
    case 0x8039A42u: goto L_8039A42;
    case 0x8039A44u: goto L_8039A44;
    case 0x8039A4Cu: goto L_8039A4C;
    case 0x8039A54u: goto L_8039A54;
    case 0x8039A5Eu: goto L_8039A5E;
    case 0x8039A64u: goto L_8039A64;
    case 0x8039A76u: goto L_8039A76;
    case 0x8039A84u: goto L_8039A84;
    default: goto bad;
    }
L_8039A2C: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r5 + 21, r4);
L_8039A32: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r1, r1, 0x14u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003A42u;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8039A43u; pc = t & ~1u; goto out; }
L_8039A42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039A44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8039A4Cu;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x8039A4Du; pc = t & ~1u; goto out; }
L_8039A4C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x8039A90u; goto out; }
L_8039A54: cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x8049A5Eu;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x8039A5Fu; pc = t & ~1u; goto out; }
L_8039A5E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039A90u; goto out; }
L_8039A64: cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A76u;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8039A77u; pc = t & ~1u; goto out; }
L_8039A76: cyc -= 2; r0 = 0x4067u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA84u;
cyc -= 2; { u32 t = r14 + 1826; r14 = 0x8039A85u; pc = t & ~1u; goto out; }
L_8039A84: cyc -= 2; { pc = 0x8039A96u; goto out; }
    pc = 0x8039A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1930(void)
{
    REGS();
    switch (pc) {
    case 0x8039A90u: goto L_8039A90;
    case 0x8039A96u: goto L_8039A96;
    case 0x8039A98u: goto L_8039A98;
    case 0x8039AE2u: goto L_8039AE2;
    case 0x8039AE6u: goto L_8039AE6;
    case 0x8039AECu: goto L_8039AEC;
    case 0x8039AF4u: goto L_8039AF4;
    default: goto bad;
    }
L_8039A90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8038A96u;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8039A97u; pc = t & ~1u; goto out; }
L_8039A96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039A98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039AF4;
cyc -= 2; r2 = rd8(r6 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = 0x80CF05Cu;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r5 &= r3; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFAE2u;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x8039AE3u; pc = t & ~1u; goto out; }
L_8039AE2: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x80CF064u;
L_8039AE6: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) { pc = 0x8039B08u; goto out; }
L_8039AEC: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8039AE6u; goto out; } goto L_8039AE6; }
L_8039AF4: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; { pc = 0x8039B0Eu; goto out; }
    pc = 0x8039AF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1931(void)
{
    REGS();
    switch (pc) {
    case 0x8039B08u: goto L_8039B08;
    case 0x8039B0Eu: goto L_8039B0E;
    case 0x8039B10u: goto L_8039B10;
    case 0x8039B18u: goto L_8039B18;
    case 0x8039B1Eu: goto L_8039B1E;
    case 0x8039B2Cu: goto L_8039B2C;
    default: goto bad;
    }
L_8039B08: cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039B0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039B10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000B18u;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x8039B19u; pc = t & ~1u; goto out; }
L_8039B18: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039B34u; goto out; }
L_8039B1E: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000B2Cu;
cyc -= 2; { u32 t = r14 + 1040; r14 = 0x8039B2Du; pc = t & ~1u; goto out; }
L_8039B2C: cyc -= 2; { pc = 0x8039B48u; goto out; }
    pc = 0x8039B2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1932(void)
{
    REGS();
    switch (pc) {
    case 0x8039B34u: goto L_8039B34;
    case 0x8039B3Cu: goto L_8039B3C;
    case 0x8039B48u: goto L_8039B48;
    default: goto bad;
    }
L_8039B34: cyc -= 2; r4 = 0x80CF2B0u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001B3Cu;
cyc -= 2; { u32 t = r14 + 3336; r14 = 0x8039B3Du; pc = t & ~1u; goto out; }
L_8039B3C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000B48u;
cyc -= 2; { u32 t = r14 + 1012; r14 = 0x8039B49u; pc = t & ~1u; goto out; }
L_8039B48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039B4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1933(void)
{
    REGS();
    switch (pc) {
    case 0x8039B50u: goto L_8039B50;
    case 0x8039B60u: goto L_8039B60;
    default: goto bad;
    }
L_8039B50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CF2C8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B60u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x8039B61u; pc = t & ~1u; goto out; }
L_8039B60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039B62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1934(void)
{
    REGS();
    switch (pc) {
    case 0x8039B68u: goto L_8039B68;
    case 0x8039B70u: goto L_8039B70;
    case 0x8039B7Au: goto L_8039B7A;
    case 0x8039BCEu: goto L_8039BCE;
    default: goto bad;
    }
L_8039B68: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8039B70u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8039B71u; pc = t & ~1u; goto out; }
L_8039B70: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) { pc = 0x8039BD4u; goto out; }
L_8039B7A: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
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
cyc -= 2; r14 = 0x7FFFBCEu;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8039BCFu; pc = t & ~1u; goto out; }
L_8039BCE: cyc -= 2; { pc = 0x8039BE2u; goto out; }
    pc = 0x8039BD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1935(void)
{
    REGS();
    switch (pc) {
    case 0x8039BD4u: goto L_8039BD4;
    case 0x8039BE2u: goto L_8039BE2;
    case 0x8039BEAu: goto L_8039BEA;
    default: goto bad;
    }
L_8039BD4: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8039BE2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8039BE2u;
cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8039BE3u; pc = t & ~1u; goto out; }
L_8039BE2: cyc -= 2; r1 = 0x80CF2B0u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049BEAu;
cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8039BEBu; pc = t & ~1u; goto out; }
L_8039BEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039BECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1936(void)
{
    REGS();
    switch (pc) {
    case 0x8039BF0u: goto L_8039BF0;
    case 0x8039C00u: goto L_8039C00;
    default: goto bad;
    }
L_8039BF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CF2E8u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C00u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8039C01u; pc = t & ~1u; goto out; }
L_8039C00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1937(void)
{
    REGS();
    switch (pc) {
    case 0x8039C08u: goto L_8039C08;
    case 0x8039C10u: goto L_8039C10;
    default: goto bad;
    }
L_8039C08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8039C10u;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x8039C11u; pc = t & ~1u; goto out; }
L_8039C10: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039C1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1938(void)
{
    REGS();
    switch (pc) {
    case 0x8039C20u: goto L_8039C20;
    case 0x8039C28u: goto L_8039C28;
    case 0x8039C2Eu: goto L_8039C2E;
    case 0x8039C38u: goto L_8039C38;
    case 0x8039C4Eu: goto L_8039C4E;
    default: goto bad;
    }
L_8039C20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8039C28u;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x8039C29u; pc = t & ~1u; goto out; }
L_8039C28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC2Eu;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x8039C2Fu; pc = t & ~1u; goto out; }
L_8039C2E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8039C3A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC38u;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x8039C39u; pc = t & ~1u; goto out; }
L_8039C38: cyc -= 2; goto L_8039C4E;
L_8039C3A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8039C4E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8039C4Eu;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8039C4Fu; pc = t & ~1u; goto out; }
L_8039C4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039C50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1939(void)
{
    REGS();
    switch (pc) {
    case 0x8039C50u: goto L_8039C50;
    case 0x8039C5Eu: goto L_8039C5E;
    case 0x8039C9Au: goto L_8039C9A;
    case 0x8039CA0u: goto L_8039CA0;
    case 0x8039CA4u: goto L_8039CA4;
    case 0x8039CAAu: goto L_8039CAA;
    default: goto bad;
    }
L_8039C50: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 14);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8039C9A;
cyc -= 2; r14 = 0x8039C5Eu;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8039C5Fu; pc = t & ~1u; goto out; }
L_8039C5E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x12u);
cyc -= 2; r0 = ldr16(r0 + 0);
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
cyc -= 2; r14 = 0x7FFFC9Au;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8039C9Bu; pc = t & ~1u; goto out; }
L_8039C9A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECA0u;
cyc -= 2; { u32 t = r14 + 704; r14 = 0x8039CA1u; pc = t & ~1u; goto out; }
L_8039CA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039CB4u; goto out; }
L_8039CA4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECAAu;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x8039CABu; pc = t & ~1u; goto out; }
L_8039CAA: cyc -= 2; { pc = 0x8039CBAu; goto out; }
    pc = 0x8039CACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1940(void)
{
    REGS();
    switch (pc) {
    case 0x8039CB4u: goto L_8039CB4;
    case 0x8039CBAu: goto L_8039CBA;
    case 0x8039CBCu: goto L_8039CBC;
    case 0x8039CD2u: goto L_8039CD2;
    default: goto bad;
    }
L_8039CB4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8039CBAu;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x8039CBBu; pc = t & ~1u; goto out; }
L_8039CBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039CBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8039CD2;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8039CD2u;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x8039CD3u; pc = t & ~1u; goto out; }
L_8039CD2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1941(void)
{
    REGS();
    switch (pc) {
    case 0x8039CD8u: goto L_8039CD8;
    default: goto bad;
    }
L_8039CD8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8039CDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1942(void)
{
    REGS();
    switch (pc) {
    case 0x8039CDCu: goto L_8039CDC;
    case 0x8039CE2u: goto L_8039CE2;
    case 0x8039CE4u: goto L_8039CE4;
    case 0x8039D02u: goto L_8039D02;
    case 0x8039D26u: goto L_8039D26;
    case 0x8039D36u: goto L_8039D36;
    case 0x8039D3Eu: goto L_8039D3E;
    default: goto bad;
    }
L_8039CDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8039CE2u;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x8039CE3u; pc = t & ~1u; goto out; }
L_8039CE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039CE4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 28, r0);
cyc -= 2; w8(r5 + 22, r1);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
L_8039D02: cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFD26u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8039D27u; pc = t & ~1u; goto out; }
L_8039D26: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4060u;
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFD36u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8039D37u; pc = t & ~1u; goto out; }
L_8039D36: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003D3Eu;
cyc -= 2; { u32 t = r14 + 1466; r14 = 0x8039D3Fu; pc = t & ~1u; goto out; }
L_8039D3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1943(void)
{
    REGS();
    switch (pc) {
    case 0x8039D48u: goto L_8039D48;
    case 0x8039D50u: goto L_8039D50;
    case 0x8039D56u: goto L_8039D56;
    case 0x8039D5Cu: goto L_8039D5C;
    case 0x8039D92u: goto L_8039D92;
    case 0x8039D98u: goto L_8039D98;
    case 0x8039D9Eu: goto L_8039D9E;
    default: goto bad;
    }
L_8039D48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8039D50u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8039D51u; pc = t & ~1u; goto out; }
L_8039D50: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8039DA8u; goto out; }
L_8039D56: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFD5Cu;
cyc -= 2; { u32 t = r14 + 1420; r14 = 0x8039D5Du; pc = t & ~1u; goto out; }
L_8039D5C: cyc -= 2; r1 = 0x4073u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8039D98;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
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
cyc -= 2; r14 = 0x7FFFD92u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x8039D93u; pc = t & ~1u; goto out; }
L_8039D92: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8039D98u;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x8039D99u; pc = t & ~1u; goto out; }
L_8039D98: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8077D9Eu;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8039D9Fu; pc = t & ~1u; goto out; }
L_8039D9E: cyc -= 2; { pc = 0x8039E36u; goto out; }
    pc = 0x8039DA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1944(void)
{
    REGS();
    switch (pc) {
    case 0x8039DA8u: goto L_8039DA8;
    case 0x8039DB4u: goto L_8039DB4;
    case 0x8039DC6u: goto L_8039DC6;
    case 0x8039DCAu: goto L_8039DCA;
    case 0x8039DD0u: goto L_8039DD0;
    default: goto bad;
    }
L_8039DA8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8039E36u; goto out; }
L_8039DB4: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r2 + r6);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x806EDC6u;
cyc -= 2; { u32 t = r14 + 2354; r14 = 0x8039DC7u; pc = t & ~1u; goto out; }
L_8039DC6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8039E36u; goto out; }
L_8039DCA: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8039DE4u; goto out; }
L_8039DD0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x8039E36u; goto out; }
    pc = 0x8039DDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1945(void)
{
    REGS();
    switch (pc) {
    case 0x8039DE4u: goto L_8039DE4;
    case 0x8039DEEu: goto L_8039DEE;
    case 0x8039E00u: goto L_8039E00;
    case 0x8039E30u: goto L_8039E30;
    case 0x8039E36u: goto L_8039E36;
    default: goto bad;
    }
L_8039DE4: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r14 = 0x8049DEEu;
cyc -= 2; { u32 t = r14 + 2446; r14 = 0x8039DEFu; pc = t & ~1u; goto out; }
L_8039DEE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8039E36;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806EE00u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8039E01u; pc = t & ~1u; goto out; }
L_8039E00: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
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
cyc -= 2; r14 = 0x7FFFE30u;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x8039E31u; pc = t & ~1u; goto out; }
L_8039E30: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DE36u;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8039E37u; pc = t & ~1u; goto out; }
L_8039E36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039E38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1946(void)
{
    REGS();
    switch (pc) {
    case 0x8039E3Cu: goto L_8039E3C;
    case 0x8039E4Cu: goto L_8039E4C;
    default: goto bad;
    }
L_8039E3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CF300u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E4Cu;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x8039E4Du; pc = t & ~1u; goto out; }
L_8039E4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1947(void)
{
    REGS();
    switch (pc) {
    case 0x8039E54u: goto L_8039E54;
    case 0x8039EACu: goto L_8039EAC;
    default: goto bad;
    }
L_8039E54: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r1 = rd8(r1 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = r12;
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; w16(r3 + 42, r2);
cyc -= 2; r0 = 0x80FC884u;
cyc -= 2; w32(r3 + 72, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r3 + r5);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = r12;
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r2 = ldrsh(r6 + r5);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFEACu;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x8039EADu; pc = t & ~1u; goto out; }
L_8039EAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039EAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1948(void)
{
    REGS();
    switch (pc) {
    case 0x8039EBCu: goto L_8039EBC;
    default: goto bad;
    }
L_8039EBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x76u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r12 = r1;
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8039EE0;
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; r1 = rd8(r3 + 30);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r2);
L_8039EE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1949(void)
{
    REGS();
    switch (pc) {
    case 0x8039EE8u: goto L_8039EE8;
    case 0x8039F12u: goto L_8039F12;
    case 0x8039F14u: goto L_8039F14;
    case 0x8039F1Au: goto L_8039F1A;
    default: goto bad;
    }
L_8039EE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8039F0C;
cyc -= 2; r0 = ldr16(r2 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8039F12;
L_8039F0C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8039F12u;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x8039F13u; pc = t & ~1u; goto out; }
L_8039F12: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039F14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8039F1Au;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x8039F1Bu; pc = t & ~1u; goto out; }
L_8039F1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039F1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1950(void)
{
    REGS();
    switch (pc) {
    case 0x8039F1Cu: goto L_8039F1C;
    case 0x8039F24u: goto L_8039F24;
    case 0x8039FAAu: goto L_8039FAA;
    default: goto bad;
    }
L_8039F1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8039F24u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x8039F25u; pc = t & ~1u; goto out; }
L_8039F24: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x62u);
cyc -= 2; r2 = 0x80CF310u;
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8039FAA;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r3 + 0, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC890u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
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
cyc -= 2; r14 = 0x7FFFFAAu;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x8039FABu; pc = t & ~1u; goto out; }
L_8039FAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039FACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1951(void)
{
    REGS();
    switch (pc) {
    case 0x8039FB8u: goto L_8039FB8;
    case 0x8039FC0u: goto L_8039FC0;
    case 0x8039FE4u: goto L_8039FE4;
    default: goto bad;
    }
L_8039FB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003FC0u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x8039FC1u; pc = t & ~1u; goto out; }
L_8039FC0: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_8039FE6;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FE4u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8039FE5u; pc = t & ~1u; goto out; }
L_8039FE4: cyc -= 2; w8(r4 + 21, r0);
L_8039FE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039FE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1952(void)
{
    REGS();
    switch (pc) {
    case 0x8039FF0u: goto L_8039FF0;
    case 0x8039FF8u: goto L_8039FF8;
    default: goto bad;
    }
L_8039FF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003FF8u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x8039FF9u; pc = t & ~1u; goto out; }
L_8039FF8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A008;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_803A008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A00Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1953(void)
{
    REGS();
    switch (pc) {
    case 0x803A00Cu: goto L_803A00C;
    case 0x803A014u: goto L_803A014;
    case 0x803A01Au: goto L_803A01A;
    case 0x803A026u: goto L_803A026;
    case 0x803A028u: goto L_803A028;
    case 0x803A044u: goto L_803A044;
    case 0x803A04Eu: goto L_803A04E;
    default: goto bad;
    }
L_803A00C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004014u;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x803A015u; pc = t & ~1u; goto out; }
L_803A014: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE01Au;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x803A01Bu; pc = t & ~1u; goto out; }
L_803A01A: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A026;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A026u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x803A027u; pc = t & ~1u; goto out; }
L_803A026: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803A028: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_803A03A;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_803A03A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004044u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x803A045u; pc = t & ~1u; goto out; }
L_803A044: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A04E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A04Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x803A04Fu; pc = t & ~1u; goto out; }
L_803A04E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1954(void)
{
    REGS();
    switch (pc) {
    case 0x803A050u: goto L_803A050;
    case 0x803A05Eu: goto L_803A05E;
    case 0x803A068u: goto L_803A068;
    case 0x803A06Cu: goto L_803A06C;
    default: goto bad;
    }
L_803A050: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x808205Eu;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x803A05Fu; pc = t & ~1u; goto out; }
L_803A05E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x80A2068u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x803A069u; pc = t & ~1u; goto out; }
L_803A068: cyc -= 2; r14 = 0x805E06Cu;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x803A06Du; pc = t & ~1u; goto out; }
L_803A06C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A06Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1955(void)
{
    REGS();
    switch (pc) {
    case 0x803A070u: goto L_803A070;
    case 0x803A0A0u: goto L_803A0A0;
    case 0x803A0B4u: goto L_803A0B4;
    case 0x803A0B8u: goto L_803A0B8;
    default: goto bad;
    }
L_803A070: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000A0u;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x803A0A1u; pc = t & ~1u; goto out; }
L_803A0A0: cyc -= 2; r1 = 0x4067u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_803A0B8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80000B4u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x803A0B5u; pc = t & ~1u; goto out; }
L_803A0B4: cyc -= 2; r14 = 0x805E0B8u;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x803A0B9u; pc = t & ~1u; goto out; }
L_803A0B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A0BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1956(void)
{
    REGS();
    switch (pc) {
    case 0x803A0C4u: goto L_803A0C4;
    case 0x803A0CEu: goto L_803A0CE;
    case 0x803A0DAu: goto L_803A0DA;
    default: goto bad;
    }
L_803A0C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CF340u;
cyc -= 2; r14 = 0x80020CEu;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x803A0CFu; pc = t & ~1u; goto out; }
L_803A0CE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80000DAu;
cyc -= 2; { u32 t = r14 + 3682; r14 = 0x803A0DBu; pc = t & ~1u; goto out; }
L_803A0DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A0DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1957(void)
{
    REGS();
    switch (pc) {
    case 0x803A0E0u: goto L_803A0E0;
    case 0x803A0F0u: goto L_803A0F0;
    default: goto bad;
    }
L_803A0E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CF358u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000F0u;
cyc -= 2; { u32 t = r14 + 3660; r14 = 0x803A0F1u; pc = t & ~1u; goto out; }
L_803A0F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A0F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1958(void)
{
    REGS();
    switch (pc) {
    case 0x803A0F8u: goto L_803A0F8;
    case 0x803A102u: goto L_803A102;
    case 0x803A108u: goto L_803A108;
    case 0x803A116u: goto L_803A116;
    case 0x803A122u: goto L_803A122;
    case 0x803A178u: goto L_803A178;
    default: goto bad;
    }
L_803A0F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = rd8(r4 + 10);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fc && !fz) { pc = 0x803A1AEu; goto out; }
L_803A102: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x2Bu);
cyc -= 2; if (fz) { pc = 0x803A180u; goto out; }
L_803A108: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x803A1AEu; goto out; }
L_803A116: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x95u);
cyc -= 2; if (fz) goto L_803A122;
cyc -= 2; CMP(r0, 0x8Eu);
cyc -= 2; if (!fz) { pc = 0x803A1AEu; goto out; }
L_803A122: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_803A13E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_803A140;
L_803A13E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803A140: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803A158;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_803A15A;
L_803A158: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803A15A: cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = ldr32(r4 + 116);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A2178u;
cyc -= 2; { u32 t = r14 + 2312; r14 = 0x803A179u; pc = t & ~1u; goto out; }
L_803A178: cyc -= 2; { pc = 0x803A1AEu; goto out; }
    pc = 0x803A17Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1959(void)
{
    REGS();
    switch (pc) {
    case 0x803A180u: goto L_803A180;
    case 0x803A1A0u: goto L_803A1A0;
    case 0x803A1A8u: goto L_803A1A8;
    case 0x803A1AEu: goto L_803A1AE;
    case 0x803A1B6u: goto L_803A1B6;
    default: goto bad;
    }
L_803A180: cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Du);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = ldr32(r4 + 116);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x80041A0u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x803A1A1u; pc = t & ~1u; goto out; }
L_803A1A0: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x80041A8u;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x803A1A9u; pc = t & ~1u; goto out; }
L_803A1A8: cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A21AEu;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x803A1AFu; pc = t & ~1u; goto out; }
L_803A1AE: cyc -= 2; r1 = 0x80CF340u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A1B6u;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x803A1B7u; pc = t & ~1u; goto out; }
L_803A1B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A1B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1960(void)
{
    REGS();
    switch (pc) {
    case 0x803A1C0u: goto L_803A1C0;
    default: goto bad;
    }
L_803A1C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803A1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1961(void)
{
    REGS();
    switch (pc) {
    case 0x803A1C4u: goto L_803A1C4;
    case 0x803A1D8u: goto L_803A1D8;
    case 0x803A1DEu: goto L_803A1DE;
    default: goto bad;
    }
L_803A1C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CF368u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80001D8u;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x803A1D9u; pc = t & ~1u; goto out; }
L_803A1D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B1DEu;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x803A1DFu; pc = t & ~1u; goto out; }
L_803A1DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A1E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1962(void)
{
    REGS();
    switch (pc) {
    case 0x803A1E4u: goto L_803A1E4;
    case 0x803A1F0u: goto L_803A1F0;
    case 0x803A1F6u: goto L_803A1F6;
    case 0x803A1FEu: goto L_803A1FE;
    case 0x803A20Cu: goto L_803A20C;
    case 0x803A21Cu: goto L_803A21C;
    case 0x803A234u: goto L_803A234;
    default: goto bad;
    }
L_803A1E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x44u);
cyc -= 2; if (fc && !fz) { pc = 0x803A2D0u; goto out; }
L_803A1F0: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803A23Cu; goto out; }
L_803A1F6: cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804A1FEu;
cyc -= 2; { u32 t = r14 + 1406; r14 = 0x803A1FFu; pc = t & ~1u; goto out; }
L_803A1FE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x804A20Cu;
cyc -= 2; { u32 t = r14 + 1392; r14 = 0x803A20Du; pc = t & ~1u; goto out; }
L_803A20C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 116, r1);
cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A121Cu;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x803A21Du; pc = t & ~1u; goto out; }
L_803A21C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 18) & 1; r3 = v << 14; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F234u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x803A235u; pc = t & ~1u; goto out; }
L_803A234: cyc -= 2; { pc = 0x803A280u; goto out; }
    pc = 0x803A236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1963(void)
{
    REGS();
    switch (pc) {
    case 0x803A23Cu: goto L_803A23C;
    case 0x803A244u: goto L_803A244;
    case 0x803A252u: goto L_803A252;
    case 0x803A262u: goto L_803A262;
    case 0x803A280u: goto L_803A280;
    case 0x803A28Au: goto L_803A28A;
    case 0x803A2B8u: goto L_803A2B8;
    default: goto bad;
    }
L_803A23C: cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A244u;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x803A245u; pc = t & ~1u; goto out; }
L_803A244: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x804A252u;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x803A253u; pc = t & ~1u; goto out; }
L_803A252: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 116, r1);
cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1262u;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x803A263u; pc = t & ~1u; goto out; }
L_803A262: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = 0xFFF00000u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 18) & 1; r3 = v << 14; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F280u;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x803A281u; pc = t & ~1u; goto out; }
L_803A280: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803A2C4u; goto out; }
L_803A28A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r2 + 24, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x80042B8u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x803A2B9u; pc = t & ~1u; goto out; }
L_803A2B8: cyc -= 2; { pc = 0x803A2D0u; goto out; }
    pc = 0x803A2BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1964(void)
{
    REGS();
    switch (pc) {
    case 0x803A2C4u: goto L_803A2C4;
    case 0x803A2D0u: goto L_803A2D0;
    default: goto bad;
    }
L_803A2C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80042D0u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x803A2D1u; pc = t & ~1u; goto out; }
L_803A2D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A2D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1965(void)
{
    REGS();
    switch (pc) {
    case 0x803A2D4u: goto L_803A2D4;
    case 0x803A304u: goto L_803A304;
    default: goto bad;
    }
L_803A2D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0xBu);
cyc -= 2; if (!fc || fz) goto L_803A304;
cyc -= 2; { pc = 0x803A49Cu; goto out; }
L_803A304: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803A318u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803A30Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1966(void)
{
    REGS();
    switch (pc) {
    case 0x803A348u: goto L_803A348;
    case 0x803A36Au: goto L_803A36A;
    case 0x803A388u: goto L_803A388;
    case 0x803A38Eu: goto L_803A38E;
    case 0x803A3A4u: goto L_803A3A4;
    case 0x803A3AAu: goto L_803A3AA;
    case 0x803A3B4u: goto L_803A3B4;
    case 0x803A3BEu: goto L_803A3BE;
    case 0x803A3D6u: goto L_803A3D6;
    case 0x803A3D8u: goto L_803A3D8;
    case 0x803A3DEu: goto L_803A3DE;
    case 0x803A400u: goto L_803A400;
    case 0x803A408u: goto L_803A408;
    case 0x803A40Au: goto L_803A40A;
    case 0x803A410u: goto L_803A410;
    case 0x803A422u: goto L_803A422;
    case 0x803A43Au: goto L_803A43A;
    case 0x803A43Cu: goto L_803A43C;
    case 0x803A442u: goto L_803A442;
    case 0x803A468u: goto L_803A468;
    case 0x803A46Au: goto L_803A46A;
    case 0x803A470u: goto L_803A470;
    case 0x803A49Cu: goto L_803A49C;
    case 0x803A4B6u: goto L_803A4B6;
    default: goto bad;
    }
L_803A348: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; goto L_803A4B6;
L_803A36A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; goto L_803A4B6;
L_803A388: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800338Eu;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x803A38Fu; pc = t & ~1u; goto out; }
L_803A38E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A39E;
cyc -= 2; goto L_803A4B6;
L_803A39E: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_803A4B6;
L_803A3A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B3AAu;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x803A3ABu; pc = t & ~1u; goto out; }
L_803A3AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A3B6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E3B4u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x803A3B5u; pc = t & ~1u; goto out; }
L_803A3B4: cyc -= 2; goto L_803A4B6;
L_803A3B6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; goto L_803A486;
L_803A3BE: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A4B6;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80033D6u;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x803A3D7u; pc = t & ~1u; goto out; }
L_803A3D6: cyc -= 2; goto L_803A4B6;
L_803A3D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033DEu;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x803A3DFu; pc = t & ~1u; goto out; }
L_803A3DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A4B6;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003400u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x803A401u; pc = t & ~1u; goto out; }
L_803A400: cyc -= 2; r0 = 0xB7u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2408u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x803A409u; pc = t & ~1u; goto out; }
L_803A408: cyc -= 2; goto L_803A4B6;
L_803A40A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B410u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x803A411u; pc = t & ~1u; goto out; }
L_803A410: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A4B6;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; goto L_803A486;
L_803A422: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A4B6;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x800343Au;
cyc -= 2; { u32 t = r14 + 3850; r14 = 0x803A43Bu; pc = t & ~1u; goto out; }
L_803A43A: cyc -= 2; goto L_803A4B6;
L_803A43C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B442u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x803A443u; pc = t & ~1u; goto out; }
L_803A442: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A4B6;
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0xFu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003468u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x803A469u; pc = t & ~1u; goto out; }
L_803A468: cyc -= 2; goto L_803A4B6;
L_803A46A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003470u;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x803A471u; pc = t & ~1u; goto out; }
L_803A470: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A4B6;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A48E;
cyc -= 2; r0 = 0xCu; NZ(r0);
L_803A486: cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_803A4B6;
L_803A48E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_803A4B6;
L_803A49C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A4B6;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A4B6u;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x803A4B7u; pc = t & ~1u; goto out; }
L_803A4B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A4B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1967(void)
{
    REGS();
    switch (pc) {
    case 0x803A4B8u: goto L_803A4B8;
    case 0x803A4C0u: goto L_803A4C0;
    case 0x803A4C6u: goto L_803A4C6;
    case 0x803A4ECu: goto L_803A4EC;
    case 0x803A4F6u: goto L_803A4F6;
    default: goto bad;
    }
L_803A4B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803B4C0u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x803A4C1u; pc = t & ~1u; goto out; }
L_803A4C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034C6u;
cyc -= 2; { u32 t = r14 + 3722; r14 = 0x803A4C7u; pc = t & ~1u; goto out; }
L_803A4C6: cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A4ECu;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x803A4EDu; pc = t & ~1u; goto out; }
L_803A4EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A4F6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E4F6u;
cyc -= 2; { u32 t = r14 + 3046; r14 = 0x803A4F7u; pc = t & ~1u; goto out; }
L_803A4F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A4F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1968(void)
{
    REGS();
    switch (pc) {
    case 0x803A4FCu: goto L_803A4FC;
    case 0x803A500u: goto L_803A500;
    case 0x803A526u: goto L_803A526;
    case 0x803A52Au: goto L_803A52A;
    case 0x803A530u: goto L_803A530;
    default: goto bad;
    }
L_803A4FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A500: cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A526u;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x803A527u; pc = t & ~1u; goto out; }
L_803A526: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803A538u; goto out; }
L_803A52A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A530u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x803A531u; pc = t & ~1u; goto out; }
L_803A530: cyc -= 2; { pc = 0x803A53Eu; goto out; }
    pc = 0x803A532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1969(void)
{
    REGS();
    switch (pc) {
    case 0x803A538u: goto L_803A538;
    case 0x803A53Eu: goto L_803A53E;
    case 0x803A540u: goto L_803A540;
    case 0x803A574u: goto L_803A574;
    default: goto bad;
    }
L_803A538: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E53Eu;
cyc -= 2; { u32 t = r14 + 2974; r14 = 0x803A53Fu; pc = t & ~1u; goto out; }
L_803A53E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803A540: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r3 = 0x80CE498u;
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r1 = rd8(r1 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r2 = rd8(r0 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003574u;
cyc -= 2; { u32 t = r14 + 3460; r14 = 0x803A575u; pc = t & ~1u; goto out; }
L_803A574: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1970(void)
{
    REGS();
    switch (pc) {
    case 0x803A57Cu: goto L_803A57C;
    case 0x803A57Eu: goto L_803A57E;
    case 0x803A5A6u: goto L_803A5A6;
    case 0x803A5C8u: goto L_803A5C8;
    default: goto bad;
    }
L_803A57C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A57E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035A6u;
cyc -= 2; { u32 t = r14 + 3430; r14 = 0x803A5A7u; pc = t & ~1u; goto out; }
L_803A5A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A5C8;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80035C8u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x803A5C9u; pc = t & ~1u; goto out; }
L_803A5C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A5CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1971(void)
{
    REGS();
    switch (pc) {
    case 0x803A5D0u: goto L_803A5D0;
    case 0x803A5E6u: goto L_803A5E6;
    case 0x803A5F8u: goto L_803A5F8;
    case 0x803A608u: goto L_803A608;
    default: goto bad;
    }
L_803A5D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803A618u; goto out; }
L_803A5E6: cyc -= 2; r2 = ldr16(r4 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803A5F8;
cyc -= 2; SUBS(r0, r2, 0x2u);
cyc -= 2; { pc = 0x803A64Cu; goto out; }
L_803A5F8: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004608u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x803A609u; pc = t & ~1u; goto out; }
L_803A608: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x803A64Eu; goto out; }
    pc = 0x803A612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1972(void)
{
    REGS();
    switch (pc) {
    case 0x803A618u: goto L_803A618;
    case 0x803A61Eu: goto L_803A61E;
    case 0x803A62Eu: goto L_803A62E;
    case 0x803A64Cu: goto L_803A64C;
    case 0x803A64Eu: goto L_803A64E;
    default: goto bad;
    }
L_803A618: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A61Eu;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x803A61Fu; pc = t & ~1u; goto out; }
L_803A61E: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A62E;
cyc -= 2; r0 = 0x157u;
cyc -= 2; r14 = 0x80A262Eu;
cyc -= 2; { u32 t = r14 + 1106; r14 = 0x803A62Fu; pc = t & ~1u; goto out; }
L_803A62E: cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A64C: cyc -= 2; w16(r4 + 54, r0);
L_803A64E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A650u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1973(void)
{
    REGS();
    switch (pc) {
    case 0x803A658u: goto L_803A658;
    case 0x803A660u: goto L_803A660;
    case 0x803A674u: goto L_803A674;
    case 0x803A67Au: goto L_803A67A;
    default: goto bad;
    }
L_803A658: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803A660u;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x803A661u; pc = t & ~1u; goto out; }
L_803A660: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A66E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_803A68E;
L_803A66E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A674u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x803A675u; pc = t & ~1u; goto out; }
L_803A674: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E67Au;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803A67Bu; pc = t & ~1u; goto out; }
L_803A67A: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803A68E;
cyc -= 2; w16(r4 + 50, r1);
L_803A68E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A690u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1974(void)
{
    REGS();
    switch (pc) {
    case 0x803A690u: goto L_803A690;
    case 0x803A6ACu: goto L_803A6AC;
    default: goto bad;
    }
L_803A690: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A6AC;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r14 = 0x803B6ACu;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x803A6ADu; pc = t & ~1u; goto out; }
L_803A6AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A6AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1975(void)
{
    REGS();
    switch (pc) {
    case 0x803A6B0u: goto L_803A6B0;
    case 0x803A6DEu: goto L_803A6DE;
    case 0x803A6E6u: goto L_803A6E6;
    case 0x803A6EEu: goto L_803A6EE;
    default: goto bad;
    }
L_803A6B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr16(r3 + 54);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_803A6EE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r1 = ldr32(r3 + 80);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x803B6DEu;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x803A6DFu; pc = t & ~1u; goto out; }
L_803A6DE: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F6E6u;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x803A6E7u; pc = t & ~1u; goto out; }
L_803A6E6: cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A26EEu;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x803A6EFu; pc = t & ~1u; goto out; }
L_803A6EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A6F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1976(void)
{
    REGS();
    switch (pc) {
    case 0x803A6F0u: goto L_803A6F0;
    case 0x803A71Cu: goto L_803A71C;
    default: goto bad;
    }
L_803A6F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A71A;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A716;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; goto L_803A718;
L_803A716: cyc -= 2; r0 = 0xBu; NZ(r0);
L_803A718: cyc -= 2; w8(r2 + 12, r0);
L_803A71A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803A71C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr16(r2 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803A734;
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; goto L_803A738;
L_803A734: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
L_803A738: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A73Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1977(void)
{
    REGS();
    switch (pc) {
    case 0x803A73Cu: goto L_803A73C;
    case 0x803A766u: goto L_803A766;
    case 0x803A76Au: goto L_803A76A;
    case 0x803A776u: goto L_803A776;
    default: goto bad;
    }
L_803A73C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A766u;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x803A767u; pc = t & ~1u; goto out; }
L_803A766: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803A77Cu; goto out; }
L_803A76A: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003776u;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x803A777u; pc = t & ~1u; goto out; }
L_803A776: cyc -= 2; { pc = 0x803A782u; goto out; }
    pc = 0x803A778u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1978(void)
{
    REGS();
    switch (pc) {
    case 0x803A77Cu: goto L_803A77C;
    case 0x803A782u: goto L_803A782;
    case 0x803A784u: goto L_803A784;
    case 0x803A7AEu: goto L_803A7AE;
    case 0x803A7D4u: goto L_803A7D4;
    default: goto bad;
    }
L_803A77C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E782u;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x803A783u; pc = t & ~1u; goto out; }
L_803A782: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803A784: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A7AEu;
cyc -= 2; { u32 t = r14 + 3358; r14 = 0x803A7AFu; pc = t & ~1u; goto out; }
L_803A7AE: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A7D4;
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x12u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80037D4u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x803A7D5u; pc = t & ~1u; goto out; }
L_803A7D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A7D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1979(void)
{
    REGS();
    switch (pc) {
    case 0x803A7DCu: goto L_803A7DC;
    case 0x803A806u: goto L_803A806;
    case 0x803A822u: goto L_803A822;
    default: goto bad;
    }
L_803A7DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003806u;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x803A807u; pc = t & ~1u; goto out; }
L_803A806: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803A822;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A822u;
cyc -= 2; { u32 t = r14 + 3306; r14 = 0x803A823u; pc = t & ~1u; goto out; }
L_803A822: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1980(void)
{
    REGS();
    switch (pc) {
    case 0x803A828u: goto L_803A828;
    case 0x803A864u: goto L_803A864;
    case 0x803A86Cu: goto L_803A86C;
    case 0x803A872u: goto L_803A872;
    default: goto bad;
    }
L_803A828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003864u;
cyc -= 2; { u32 t = r14 + 2708; r14 = 0x803A865u; pc = t & ~1u; goto out; }
L_803A864: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800386Cu;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x803A86Du; pc = t & ~1u; goto out; }
L_803A86C: cyc -= 2; r0 = 0x153u;
cyc -= 2; r14 = 0x80A2872u;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x803A873u; pc = t & ~1u; goto out; }
L_803A872: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A874u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1981(void)
{
    REGS();
    switch (pc) {
    case 0x803A87Cu: goto L_803A87C;
    case 0x803A8A6u: goto L_803A8A6;
    case 0x803A8ACu: goto L_803A8AC;
    case 0x803A8B2u: goto L_803A8B2;
    case 0x803A8D8u: goto L_803A8D8;
    case 0x803A8E0u: goto L_803A8E0;
    default: goto bad;
    }
L_803A87C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038A6u;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x803A8A7u; pc = t & ~1u; goto out; }
L_803A8A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A8ACu;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x803A8ADu; pc = t & ~1u; goto out; }
L_803A8AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8B2u;
cyc -= 2; { u32 t = r14 + 2090; r14 = 0x803A8B3u; pc = t & ~1u; goto out; }
L_803A8B2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A8E0;
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80038D8u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x803A8D9u; pc = t & ~1u; goto out; }
L_803A8D8: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80038E0u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x803A8E1u; pc = t & ~1u; goto out; }
L_803A8E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1982(void)
{
    REGS();
    switch (pc) {
    case 0x803A8E8u: goto L_803A8E8;
    case 0x803A912u: goto L_803A912;
    case 0x803A918u: goto L_803A918;
    case 0x803A932u: goto L_803A932;
    case 0x803A938u: goto L_803A938;
    case 0x803A960u: goto L_803A960;
    case 0x803A968u: goto L_803A968;
    default: goto bad;
    }
L_803A8E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003912u;
cyc -= 2; { u32 t = r14 + 2554; r14 = 0x803A913u; pc = t & ~1u; goto out; }
L_803A912: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A918u;
cyc -= 2; { u32 t = r14 + 2996; r14 = 0x803A919u; pc = t & ~1u; goto out; }
L_803A918: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A932;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x8003932u;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x803A933u; pc = t & ~1u; goto out; }
L_803A932: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E938u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x803A939u; pc = t & ~1u; goto out; }
L_803A938: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_803A968;
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = ldr32(r4 + 116);
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 16, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003960u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x803A961u; pc = t & ~1u; goto out; }
L_803A960: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003968u;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x803A969u; pc = t & ~1u; goto out; }
L_803A968: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A96Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1983(void)
{
    REGS();
    switch (pc) {
    case 0x803A970u: goto L_803A970;
    case 0x803A99Au: goto L_803A99A;
    case 0x803A9C4u: goto L_803A9C4;
    case 0x803A9CAu: goto L_803A9CA;
    case 0x803A9FEu: goto L_803A9FE;
    default: goto bad;
    }
L_803A970: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803A99Au;
cyc -= 2; { u32 t = r14 + 3654; r14 = 0x803A99Bu; pc = t & ~1u; goto out; }
L_803A99A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A9FE;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x8u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803A9C4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80039C4u;
cyc -= 2; { u32 t = r14 + 3178; r14 = 0x803A9C5u; pc = t & ~1u; goto out; }
L_803A9C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E9CAu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x803A9CBu; pc = t & ~1u; goto out; }
L_803A9CA: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) goto L_803A9DE;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_803A9FE;
L_803A9DE: cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x17u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 21, r5);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80039FEu;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x803A9FFu; pc = t & ~1u; goto out; }
L_803A9FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AA00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1984(void)
{
    REGS();
    switch (pc) {
    case 0x803AA08u: goto L_803AA08;
    case 0x803AA32u: goto L_803AA32;
    case 0x803AA3Cu: goto L_803AA3C;
    case 0x803AA42u: goto L_803AA42;
    case 0x803AA56u: goto L_803AA56;
    case 0x803AA72u: goto L_803AA72;
    case 0x803AA7Au: goto L_803AA7A;
    default: goto bad;
    }
L_803AA08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AA32u;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x803AA33u; pc = t & ~1u; goto out; }
L_803AA32: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803AA7A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA3Cu;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x803AA3Du; pc = t & ~1u; goto out; }
L_803AA3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AA42u;
cyc -= 2; { u32 t = r14 + 3106; r14 = 0x803AA43u; pc = t & ~1u; goto out; }
L_803AA42: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803AA7A;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003A56u;
cyc -= 2; { u32 t = r14 + 2210; r14 = 0x803AA57u; pc = t & ~1u; goto out; }
L_803AA56: cyc -= 2; r2 = ldr32(r4 + 116);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003A72u;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x803AA73u; pc = t & ~1u; goto out; }
L_803AA72: cyc -= 2; r0 = 0xB7u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2A7Au;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x803AA7Bu; pc = t & ~1u; goto out; }
L_803AA7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1985(void)
{
    REGS();
    switch (pc) {
    case 0x803AA80u: goto L_803AA80;
    case 0x803AAAAu: goto L_803AAAA;
    case 0x803AAB0u: goto L_803AAB0;
    default: goto bad;
    }
L_803AA80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EAAAu;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x803AAABu; pc = t & ~1u; goto out; }
L_803AAAA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AAB0u;
cyc -= 2; { u32 t = r14 + 2588; r14 = 0x803AAB1u; pc = t & ~1u; goto out; }
L_803AAB0: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803AAC6;
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_803AAC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AAC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1986(void)
{
    REGS();
    switch (pc) {
    case 0x803AACCu: goto L_803AACC;
    case 0x803AB14u: goto L_803AB14;
    case 0x803AB1Cu: goto L_803AB1C;
    default: goto bad;
    }
L_803AACC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803AB1C;
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x1Au);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x8003B14u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x803AB15u; pc = t & ~1u; goto out; }
L_803AB14: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003B1Cu;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x803AB1Du; pc = t & ~1u; goto out; }
L_803AB1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1987(void)
{
    REGS();
    switch (pc) {
    case 0x803AB24u: goto L_803AB24;
    case 0x803AB4Eu: goto L_803AB4E;
    case 0x803AB54u: goto L_803AB54;
    case 0x803AB7Cu: goto L_803AB7C;
    case 0x803AB84u: goto L_803AB84;
    default: goto bad;
    }
L_803AB24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B4Eu;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x803AB4Fu; pc = t & ~1u; goto out; }
L_803AB4E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AB54u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x803AB55u; pc = t & ~1u; goto out; }
L_803AB54: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803AB84;
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x8003B7Cu;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x803AB7Du; pc = t & ~1u; goto out; }
L_803AB7C: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003B84u;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x803AB85u; pc = t & ~1u; goto out; }
L_803AB84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1988(void)
{
    REGS();
    switch (pc) {
    case 0x803AB8Cu: goto L_803AB8C;
    case 0x803ABB6u: goto L_803ABB6;
    case 0x803ABBAu: goto L_803ABBA;
    case 0x803ABC0u: goto L_803ABC0;
    default: goto bad;
    }
L_803AB8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803ABB6u;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x803ABB7u; pc = t & ~1u; goto out; }
L_803ABB6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803ABC8u; goto out; }
L_803ABBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803ABC0u;
cyc -= 2; { u32 t = r14 + 2380; r14 = 0x803ABC1u; pc = t & ~1u; goto out; }
L_803ABC0: cyc -= 2; { pc = 0x803ABCEu; goto out; }
    pc = 0x803ABC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1989(void)
{
    REGS();
    switch (pc) {
    case 0x803ABC8u: goto L_803ABC8;
    case 0x803ABCEu: goto L_803ABCE;
    case 0x803ABD0u: goto L_803ABD0;
    case 0x803ABFAu: goto L_803ABFA;
    case 0x803AC00u: goto L_803AC00;
    case 0x803AC02u: goto L_803AC02;
    case 0x803AC06u: goto L_803AC06;
    case 0x803AC0Au: goto L_803AC0A;
    default: goto bad;
    }
L_803ABC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBCEu;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x803ABCFu; pc = t & ~1u; goto out; }
L_803ABCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803ABD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BFAu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x803ABFBu; pc = t & ~1u; goto out; }
L_803ABFA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803AC24u; goto out; }
L_803AC00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AC02: cyc -= 2; r14 = 0x803AC06u;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x803AC07u; pc = t & ~1u; goto out; }
L_803AC06: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803AC1Cu; goto out; }
L_803AC0A: cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; { pc = 0x803AC26u; goto out; }
    pc = 0x803AC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1990(void)
{
    REGS();
    switch (pc) {
    case 0x803AC1Cu: goto L_803AC1C;
    case 0x803AC22u: goto L_803AC22;
    case 0x803AC24u: goto L_803AC24;
    case 0x803AC26u: goto L_803AC26;
    case 0x803AC2Eu: goto L_803AC2E;
    case 0x803AC30u: goto L_803AC30;
    case 0x803AC3Cu: goto L_803AC3C;
    default: goto bad;
    }
L_803AC1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC22u;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x803AC23u; pc = t & ~1u; goto out; }
L_803AC22: cyc -= 2; goto L_803AC28;
L_803AC24: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AC26: cyc -= 2; w8(r4 + 14, r0);
L_803AC28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AC2Eu;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x803AC2Fu; pc = t & ~1u; goto out; }
L_803AC2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803AC30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x803AC60u; goto out; }
L_803AC3C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803AC4Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803AC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1991(void)
{
    REGS();
    switch (pc) {
    case 0x803AC60u: goto L_803AC60;
    case 0x803AC72u: goto L_803AC72;
    case 0x803AC8Au: goto L_803AC8A;
    case 0x803ACAAu: goto L_803ACAA;
    case 0x803ACB2u: goto L_803ACB2;
    case 0x803ACB8u: goto L_803ACB8;
    case 0x803ACBAu: goto L_803ACBA;
    case 0x803ACCCu: goto L_803ACCC;
    case 0x803ACE4u: goto L_803ACE4;
    case 0x803AD04u: goto L_803AD04;
    case 0x803AD0Cu: goto L_803AD0C;
    case 0x803AD12u: goto L_803AD12;
    case 0x803AD1Au: goto L_803AD1A;
    default: goto bad;
    }
L_803AC60: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803AD14;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_803AD14;
L_803AC72: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_803AD14;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_803AD14;
L_803AC8A: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_803AD14;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FCAAu;
cyc -= 2; { u32 t = r14 + 1690; r14 = 0x803ACABu; pc = t & ~1u; goto out; }
L_803ACAA: cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1CB2u;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x803ACB3u; pc = t & ~1u; goto out; }
L_803ACB2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803ACB8u;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x803ACB9u; pc = t & ~1u; goto out; }
L_803ACB8: cyc -= 2; goto L_803AD14;
L_803ACBA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803AD14;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_803AD14;
L_803ACCC: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_803AD14;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_803AD14;
L_803ACE4: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_803AD14;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FD04u;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x803AD05u; pc = t & ~1u; goto out; }
L_803AD04: cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1D0Cu;
cyc -= 2; { u32 t = r14 + 3444; r14 = 0x803AD0Du; pc = t & ~1u; goto out; }
L_803AD0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AD12u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803AD13u; pc = t & ~1u; goto out; }
L_803AD12: cyc -= 2; goto L_803AD1A;
L_803AD14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AD1Au;
cyc -= 2; { u32 t = r14 + 2682; r14 = 0x803AD1Bu; pc = t & ~1u; goto out; }
L_803AD1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AD1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1992(void)
{
    REGS();
    switch (pc) {
    case 0x803AD1Cu: goto L_803AD1C;
    case 0x803AD4Eu: goto L_803AD4E;
    case 0x803AD56u: goto L_803AD56;
    case 0x803AD5Au: goto L_803AD5A;
    case 0x803AD62u: goto L_803AD62;
    default: goto bad;
    }
L_803AD1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803AD5C;
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x1Au);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = ldr32(r4 + 116);
cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x8003D4Eu;
cyc -= 2; { u32 t = r14 + 1450; r14 = 0x803AD4Fu; pc = t & ~1u; goto out; }
L_803AD4E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003D56u;
cyc -= 2; { u32 t = r14 + 1518; r14 = 0x803AD57u; pc = t & ~1u; goto out; }
L_803AD56: cyc -= 2; r14 = 0x803AD5Au;
cyc -= 2; { u32 t = r14 + 2478; r14 = 0x803AD5Bu; pc = t & ~1u; goto out; }
L_803AD5A: cyc -= 2; goto L_803AD62;
L_803AD5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AD62u;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x803AD63u; pc = t & ~1u; goto out; }
L_803AD62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AD64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1993(void)
{
    REGS();
    switch (pc) {
    case 0x803AD64u: goto L_803AD64;
    case 0x803AD8Eu: goto L_803AD8E;
    case 0x803AD94u: goto L_803AD94;
    default: goto bad;
    }
L_803AD64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D8Eu;
cyc -= 2; { u32 t = r14 + 1474; r14 = 0x803AD8Fu; pc = t & ~1u; goto out; }
L_803AD8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D94u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x803AD95u; pc = t & ~1u; goto out; }
L_803AD94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803ADB2;
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x22u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_803ADB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ADB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1994(void)
{
    REGS();
    switch (pc) {
    case 0x803ADB8u: goto L_803ADB8;
    case 0x803ADE2u: goto L_803ADE2;
    case 0x803ADF2u: goto L_803ADF2;
    case 0x803AE00u: goto L_803AE00;
    case 0x803AE18u: goto L_803AE18;
    default: goto bad;
    }
L_803ADB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DE2u;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x803ADE3u; pc = t & ~1u; goto out; }
L_803ADE2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803ADF2;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803AE20u; goto out; }
L_803ADF2: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803AE20u; goto out; }
L_803AE00: cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x21u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003E18u;
cyc -= 2; { u32 t = r14 + 1248; r14 = 0x803AE19u; pc = t & ~1u; goto out; }
L_803AE18: cyc -= 2; { pc = 0x803AE30u; goto out; }
    pc = 0x803AE1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1995(void)
{
    REGS();
    switch (pc) {
    case 0x803AE20u: goto L_803AE20;
    case 0x803AE26u: goto L_803AE26;
    case 0x803AE30u: goto L_803AE30;
    default: goto bad;
    }
L_803AE20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AE26u;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x803AE27u; pc = t & ~1u; goto out; }
L_803AE26: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803AE30;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE30u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x803AE31u; pc = t & ~1u; goto out; }
L_803AE30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AE32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1996(void)
{
    REGS();
    switch (pc) {
    case 0x803AE34u: goto L_803AE34;
    case 0x803AE5Eu: goto L_803AE5E;
    case 0x803AE64u: goto L_803AE64;
    case 0x803AE80u: goto L_803AE80;
    default: goto bad;
    }
L_803AE34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E5Eu;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x803AE5Fu; pc = t & ~1u; goto out; }
L_803AE5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E64u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x803AE65u; pc = t & ~1u; goto out; }
L_803AE64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803AE80;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803AE80u;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x803AE81u; pc = t & ~1u; goto out; }
L_803AE80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1997(void)
{
    REGS();
    switch (pc) {
    case 0x803AE88u: goto L_803AE88;
    case 0x803AEA0u: goto L_803AEA0;
    default: goto bad;
    }
L_803AE88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003EA0u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x803AEA1u; pc = t & ~1u; goto out; }
L_803AEA0: cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AEBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1998(void)
{
    REGS();
    switch (pc) {
    case 0x803AEC0u: goto L_803AEC0;
    case 0x803AEC8u: goto L_803AEC8;
    case 0x803AEEAu: goto L_803AEEA;
    case 0x803AEECu: goto L_803AEEC;
    case 0x803AEF4u: goto L_803AEF4;
    default: goto bad;
    }
L_803AEC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003EC8u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x803AEC9u; pc = t & ~1u; goto out; }
L_803AEC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803AEEA;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x24u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003EEAu;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x803AEEBu; pc = t & ~1u; goto out; }
L_803AEEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803AEEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803AEF4u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x803AEF5u; pc = t & ~1u; goto out; }
L_803AEF4: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803AF0A;
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_803AF0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1999(void)
{
    REGS();
    switch (pc) {
    case 0x803AF0Cu: goto L_803AF0C;
    case 0x803AF38u: goto L_803AF38;
    default: goto bad;
    }
L_803AF0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803AF1A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_803AF34;
L_803AF1A: cyc -= 2; r3 = ldr16(r2 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803AF2E;
cyc -= 2; SUBS(r0, r3, 0x2u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; goto L_803AF36;
L_803AF2E: cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
L_803AF34: cyc -= 2; w8(r2 + 14, r0);
L_803AF36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803AF38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803AF4C;
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_803AF4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AF4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2000(void)
{
    REGS();
    switch (pc) {
    case 0x803AF50u: goto L_803AF50;
    case 0x803AF80u: goto L_803AF80;
    case 0x803AF88u: goto L_803AF88;
    default: goto bad;
    }
L_803AF50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = ldr16(r3 + 54);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_803AF64;
cyc -= 2; ADDS(r0, r1, 0x4u);
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; goto L_803AF88;
L_803AF64: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w16(r3 + 54, r2);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FF80u;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x803AF81u; pc = t & ~1u; goto out; }
L_803AF80: cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1F88u;
cyc -= 2; { u32 t = r14 + 2808; r14 = 0x803AF89u; pc = t & ~1u; goto out; }
L_803AF88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AF8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2001(void)
{
    REGS();
    switch (pc) {
    case 0x803AF8Cu: goto L_803AF8C;
    case 0x803AFB8u: goto L_803AFB8;
    default: goto bad;
    }
L_803AF8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803AFA2;
cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; goto L_803AFB8;
L_803AFA2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (!fc || fz) goto L_803AFB8;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803AFB8;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x803AFB8u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x803AFB9u; pc = t & ~1u; goto out; }
L_803AFB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AFBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2002(void)
{
    REGS();
    switch (pc) {
    case 0x803AFBCu: goto L_803AFBC;
    case 0x803AFE0u: goto L_803AFE0;
    default: goto bad;
    }
L_803AFBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr16(r2 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803AFD4;
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; goto L_803AFE0;
L_803AFD4: cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003FE0u;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x803AFE1u; pc = t & ~1u; goto out; }
L_803AFE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2003(void)
{
    REGS();
    switch (pc) {
    case 0x803AFE4u: goto L_803AFE4;
    case 0x803B000u: goto L_803B000;
    case 0x803B00Eu: goto L_803B00E;
    case 0x803B01Cu: goto L_803B01C;
    case 0x803B034u: goto L_803B034;
    case 0x803B03Cu: goto L_803B03C;
    default: goto bad;
    }
L_803AFE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
L_803B000: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B00Eu;
cyc -= 2; { u32 t = r14 + 1214; r14 = 0x803B00Fu; pc = t & ~1u; goto out; }
L_803B00E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803B03C;
L_803B01C: cyc -= 2; r0 = 0x27u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x2Bu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8004034u;
cyc -= 2; { u32 t = r14 + 708; r14 = 0x803B035u; pc = t & ~1u; goto out; }
L_803B034: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800403Cu;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x803B03Du; pc = t & ~1u; goto out; }
L_803B03C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B03Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2004(void)
{
    REGS();
    switch (pc) {
    case 0x803B044u: goto L_803B044;
    case 0x803B04Cu: goto L_803B04C;
    case 0x803B052u: goto L_803B052;
    case 0x803B06Eu: goto L_803B06E;
    case 0x803B070u: goto L_803B070;
    case 0x803B084u: goto L_803B084;
    default: goto bad;
    }
L_803B044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800404Cu;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x803B04Du; pc = t & ~1u; goto out; }
L_803B04C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004052u;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x803B053u; pc = t & ~1u; goto out; }
L_803B052: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803B06E;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B06Eu;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x803B06Fu; pc = t & ~1u; goto out; }
L_803B06E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B070: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803B08Cu; goto out; }
L_803B084: cyc -= 2; r0 = 0x80FC8A8u;
cyc -= 2; { pc = 0x803B08Eu; goto out; }
    pc = 0x803B088u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2005(void)
{
    REGS();
    switch (pc) {
    case 0x803B08Cu: goto L_803B08C;
    case 0x803B08Eu: goto L_803B08E;
    case 0x803B0A4u: goto L_803B0A4;
    case 0x803B0AAu: goto L_803B0AA;
    default: goto bad;
    }
L_803B08C: cyc -= 2; r0 = 0x80FC8B8u;
L_803B08E: cyc -= 2; w32(r2 + 72, r0);
cyc -= 2; r0 = ldr32(r2 + 116);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x80040A4u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x803B0A5u; pc = t & ~1u; goto out; }
L_803B0A4: cyc -= 2; r0 = 0x14Fu;
cyc -= 2; r14 = 0x80A20AAu;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x803B0ABu; pc = t & ~1u; goto out; }
L_803B0AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B0ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2006(void)
{
    REGS();
    switch (pc) {
    case 0x803B0B4u: goto L_803B0B4;
    case 0x803B0BEu: goto L_803B0BE;
    case 0x803B0C8u: goto L_803B0C8;
    case 0x803B0D8u: goto L_803B0D8;
    case 0x803B0E0u: goto L_803B0E0;
    case 0x803B0E8u: goto L_803B0E8;
    default: goto bad;
    }
L_803B0B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x80040BEu;
cyc -= 2; { u32 t = r14 + 658; r14 = 0x803B0BFu; pc = t & ~1u; goto out; }
L_803B0BE: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80030C8u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x803B0C9u; pc = t & ~1u; goto out; }
L_803B0C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B0E8;
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r14 = 0x80040D8u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x803B0D9u; pc = t & ~1u; goto out; }
L_803B0D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x803B0E0u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x803B0E1u; pc = t & ~1u; goto out; }
L_803B0E0: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80800E8u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x803B0E9u; pc = t & ~1u; goto out; }
L_803B0E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2007(void)
{
    REGS();
    switch (pc) {
    case 0x803B0ECu: goto L_803B0EC;
    case 0x803B0F4u: goto L_803B0F4;
    case 0x803B112u: goto L_803B112;
    default: goto bad;
    }
L_803B0EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80040F4u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x803B0F5u; pc = t & ~1u; goto out; }
L_803B0F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803B124;
cyc -= 2; r0 = 0x2Bu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803B112: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x6u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
L_803B124: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2008(void)
{
    REGS();
    switch (pc) {
    case 0x803B128u: goto L_803B128;
    case 0x803B13Eu: goto L_803B13E;
    case 0x803B144u: goto L_803B144;
    case 0x803B14Eu: goto L_803B14E;
    case 0x803B176u: goto L_803B176;
    case 0x803B1B4u: goto L_803B1B4;
    case 0x803B1D8u: goto L_803B1D8;
    case 0x803B1F0u: goto L_803B1F0;
    default: goto bad;
    }
L_803B128: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B144;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800413Eu;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x803B13Fu; pc = t & ~1u; goto out; }
L_803B13E: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r14 = 0x8004144u;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x803B145u; pc = t & ~1u; goto out; }
L_803B144: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xF4u);
cyc -= 2; if (fc && !fz) { pc = 0x803B228u; goto out; }
L_803B14E: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x5DCu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2176u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x803B177u; pc = t & ~1u; goto out; }
L_803B176: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_803B1AA;
cyc -= 2; r0 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr32(r5 + 72);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_803B1AA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x5Eu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11B4u;
cyc -= 2; { u32 t = r14 + 4040; r14 = 0x803B1B5u; pc = t & ~1u; goto out; }
L_803B1B4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_803B1D8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = ldr32(r5 + 72);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F1D8u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x803B1D9u; pc = t & ~1u; goto out; }
L_803B1D8: cyc -= 2; r4 = ldr32(r5 + 116);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803B1F8u; goto out; }
L_803B1F0: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; { pc = 0x803B1FAu; goto out; }
    pc = 0x803B1F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2009(void)
{
    REGS();
    switch (pc) {
    case 0x803B1F8u: goto L_803B1F8;
    case 0x803B1FAu: goto L_803B1FA;
    case 0x803B228u: goto L_803B228;
    case 0x803B23Eu: goto L_803B23E;
    default: goto bad;
    }
L_803B1F8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803B1FA: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) goto L_803B23E;
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r1 = 0xE1u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; goto L_803B23E;
L_803B228: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B23E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803B23Eu;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x803B23Fu; pc = t & ~1u; goto out; }
L_803B23E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B240u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2010(void)
{
    REGS();
    switch (pc) {
    case 0x803B240u: goto L_803B240;
    case 0x803B248u: goto L_803B248;
    case 0x803B27Au: goto L_803B27A;
    default: goto bad;
    }
L_803B240: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004248u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x803B249u; pc = t & ~1u; goto out; }
L_803B248: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803B27A;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x31u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800427Au;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x803B27Bu; pc = t & ~1u; goto out; }
L_803B27A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B27Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2011(void)
{
    REGS();
    switch (pc) {
    case 0x803B27Cu: goto L_803B27C;
    case 0x803B29Cu: goto L_803B29C;
    case 0x803B2A4u: goto L_803B2A4;
    default: goto bad;
    }
L_803B27C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = ldr32(r2 + 116);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803B2A4;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x803B29Cu;
cyc -= 2; { u32 t = r14 + 1468; r14 = 0x803B29Du; pc = t & ~1u; goto out; }
L_803B29C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80042A4u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x803B2A5u; pc = t & ~1u; goto out; }
L_803B2A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B2A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2012(void)
{
    REGS();
    switch (pc) {
    case 0x803B2A8u: goto L_803B2A8;
    default: goto bad;
    }
L_803B2A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr16(r2 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803B2C0;
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; goto L_803B2C8;
L_803B2C0: cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
L_803B2C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2013(void)
{
    REGS();
    switch (pc) {
    case 0x803B2CCu: goto L_803B2CC;
    default: goto bad;
    }
L_803B2CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B300;
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
L_803B300: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2014(void)
{
    REGS();
    switch (pc) {
    case 0x803B308u: goto L_803B308;
    case 0x803B332u: goto L_803B332;
    case 0x803B336u: goto L_803B336;
    case 0x803B34Eu: goto L_803B34E;
    case 0x803B356u: goto L_803B356;
    default: goto bad;
    }
L_803B308: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B332u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x803B333u; pc = t & ~1u; goto out; }
L_803B332: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803B35Cu; goto out; }
L_803B336: cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x35u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800334Eu;
cyc -= 2; { u32 t = r14 + 4010; r14 = 0x803B34Fu; pc = t & ~1u; goto out; }
L_803B34E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003356u;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x803B357u; pc = t & ~1u; goto out; }
L_803B356: cyc -= 2; { pc = 0x803B362u; goto out; }
    pc = 0x803B358u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2015(void)
{
    REGS();
    switch (pc) {
    case 0x803B35Cu: goto L_803B35C;
    case 0x803B362u: goto L_803B362;
    case 0x803B364u: goto L_803B364;
    case 0x803B38Eu: goto L_803B38E;
    case 0x803B39Cu: goto L_803B39C;
    case 0x803B3AAu: goto L_803B3AA;
    default: goto bad;
    }
L_803B35C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E362u;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x803B363u; pc = t & ~1u; goto out; }
L_803B362: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B364: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x80CE498u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800338Eu;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x803B38Fu; pc = t & ~1u; goto out; }
L_803B38E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803B3ECu; goto out; }
L_803B39C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803B3B8u; goto out; }
L_803B3AA: cyc -= 2; r0 = 0x80FC8A0u;
cyc -= 2; { pc = 0x803B3BAu; goto out; }
    pc = 0x803B3AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2016(void)
{
    REGS();
    switch (pc) {
    case 0x803B3B8u: goto L_803B3B8;
    case 0x803B3BAu: goto L_803B3BA;
    case 0x803B3D2u: goto L_803B3D2;
    default: goto bad;
    }
L_803B3B8: cyc -= 2; r0 = 0x80FC8B0u;
L_803B3BA: cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_803B3C8;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B3C8: cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803B3DCu; goto out; }
L_803B3D2: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; { pc = 0x803B3DEu; goto out; }
    pc = 0x803B3D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2017(void)
{
    REGS();
    switch (pc) {
    case 0x803B3DCu: goto L_803B3DC;
    case 0x803B3DEu: goto L_803B3DE;
    case 0x803B3ECu: goto L_803B3EC;
    default: goto bad;
    }
L_803B3DC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803B3DE: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B3ECu;
cyc -= 2; { u32 t = r14 + 288; r14 = 0x803B3EDu; pc = t & ~1u; goto out; }
L_803B3EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B3EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2018(void)
{
    REGS();
    switch (pc) {
    case 0x803B3F0u: goto L_803B3F0;
    case 0x803B40Au: goto L_803B40A;
    case 0x803B426u: goto L_803B426;
    case 0x803B43Cu: goto L_803B43C;
    default: goto bad;
    }
L_803B3F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B426;
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A140Au;
cyc -= 2; { u32 t = r14 + 3442; r14 = 0x803B40Bu; pc = t & ~1u; goto out; }
L_803B40A: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_803B426;
cyc -= 2; r0 = 0x80CF434u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806F426u;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x803B427u; pc = t & ~1u; goto out; }
L_803B426: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B43C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B43Cu;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x803B43Du; pc = t & ~1u; goto out; }
L_803B43C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2019(void)
{
    REGS();
    switch (pc) {
    case 0x803B444u: goto L_803B444;
    case 0x803B450u: goto L_803B450;
    default: goto bad;
    }
L_803B444: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x8003450u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x803B451u; pc = t & ~1u; goto out; }
L_803B450: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B452u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2020(void)
{
    REGS();
    switch (pc) {
    case 0x803B454u: goto L_803B454;
    case 0x803B480u: goto L_803B480;
    case 0x803B484u: goto L_803B484;
    case 0x803B494u: goto L_803B494;
    default: goto bad;
    }
L_803B454: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r3 = ldrsh(r2 + r0);
cyc -= 2; r1 = 0x80CF436u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r5, r3, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806F480u;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x803B481u; pc = t & ~1u; goto out; }
L_803B480: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803B4A0u; goto out; }
L_803B484: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r14 = 0x8004494u;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x803B495u; pc = t & ~1u; goto out; }
L_803B494: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x803B4A6u; goto out; }
    pc = 0x803B49Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2021(void)
{
    REGS();
    switch (pc) {
    case 0x803B4A0u: goto L_803B4A0;
    case 0x803B4A6u: goto L_803B4A6;
    case 0x803B4A8u: goto L_803B4A8;
    case 0x803B4B6u: goto L_803B4B6;
    case 0x803B4C2u: goto L_803B4C2;
    default: goto bad;
    }
L_803B4A0: cyc -= 2; w16(r4 + 46, r5);
cyc -= 2; w16(r4 + 50, r6);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_803B4A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B4A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E4B6u;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x803B4B7u; pc = t & ~1u; goto out; }
L_803B4B6: cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; r3 = 0xFFFE0000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E4C2u;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x803B4C3u; pc = t & ~1u; goto out; }
L_803B4C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B4C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2022(void)
{
    REGS();
    switch (pc) {
    case 0x803B4CCu: goto L_803B4CC;
    case 0x803B4D8u: goto L_803B4D8;
    case 0x803B4F6u: goto L_803B4F6;
    case 0x803B50Au: goto L_803B50A;
    default: goto bad;
    }
L_803B4CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = ldr32(r0 + 116);
cyc -= 2; r4 = ldr32(r0 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034D8u;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x803B4D9u; pc = t & ~1u; goto out; }
L_803B4D8: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803B4F8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803B50A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80034F6u;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x803B4F7u; pc = t & ~1u; goto out; }
L_803B4F6: cyc -= 2; goto L_803B50A;
L_803B4F8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803B50A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800350Au;
cyc -= 2; { u32 t = r14 + 3566; r14 = 0x803B50Bu; pc = t & ~1u; goto out; }
L_803B50A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B50Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2023(void)
{
    REGS();
    switch (pc) {
    case 0x803B50Cu: goto L_803B50C;
    case 0x803B530u: goto L_803B530;
    case 0x803B53Au: goto L_803B53A;
    case 0x803B54Eu: goto L_803B54E;
    default: goto bad;
    }
L_803B50C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; w8(r0 + 12, r3);
cyc -= 2; r2 = ldr32(r0 + 80);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B526;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; goto L_803B528;
L_803B526: cyc -= 2; r1 |= r3; NZ(r1);
L_803B528: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B530: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x800453Au;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x803B53Bu; pc = t & ~1u; goto out; }
L_803B53A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x9u);
cyc -= 2; if (fc && !fz) goto L_803B542;
cyc -= 2; r2 = 0xAu; NZ(r2);
L_803B542: cyc -= 2; CMP(r2, 0x16u);
cyc -= 2; if (!fc || fz) goto L_803B548;
cyc -= 2; r2 = 0x16u; NZ(r2);
L_803B548: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803B560u; goto out; }
L_803B54E: cyc -= 2; r1 = 0x80CF438u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; { pc = 0x803B566u; goto out; }
    pc = 0x803B556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2024(void)
{
    REGS();
    switch (pc) {
    case 0x803B560u: goto L_803B560;
    case 0x803B566u: goto L_803B566;
    case 0x803B57Au: goto L_803B57A;
    default: goto bad;
    }
L_803B560: cyc -= 2; r1 = 0x80CF438u;
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r2);
L_803B566: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_803B57A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800357Au;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x803B57Bu; pc = t & ~1u; goto out; }
L_803B57A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B57Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2025(void)
{
    REGS();
    switch (pc) {
    case 0x803B580u: goto L_803B580;
    case 0x803B5A2u: goto L_803B5A2;
    default: goto bad;
    }
L_803B580: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x80CF445u;
cyc -= 2; r2 = rd8(r0 + 10);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r2, r2, 0xCu);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x806F5A2u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x803B5A3u; pc = t & ~1u; goto out; }
L_803B5A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B5A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2026(void)
{
    REGS();
    switch (pc) {
    case 0x803B5ACu: goto L_803B5AC;
    case 0x803B5DAu: goto L_803B5DA;
    case 0x803B5EAu: goto L_803B5EA;
    default: goto bad;
    }
L_803B5AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r3 = ldrsh(r2 + r0);
cyc -= 2; r1 = 0x80CF445u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; SUBS(r5, r5, 0xCu);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xB4u);
cyc -= 2; if (!fc || fz) { pc = 0x803B5F8u; goto out; }
L_803B5DA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x80045EAu;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x803B5EBu; pc = t & ~1u; goto out; }
L_803B5EA: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x803B610u; goto out; }
    pc = 0x803B5EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2027(void)
{
    REGS();
    switch (pc) {
    case 0x803B5F8u: goto L_803B5F8;
    case 0x803B608u: goto L_803B608;
    case 0x803B610u: goto L_803B610;
    default: goto bad;
    }
L_803B5F8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8004608u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x803B609u; pc = t & ~1u; goto out; }
L_803B608: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004610u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x803B611u; pc = t & ~1u; goto out; }
L_803B610: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2028(void)
{
    REGS();
    switch (pc) {
    case 0x803B614u: goto L_803B614;
    case 0x803B660u: goto L_803B660;
    default: goto bad;
    }
L_803B614: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = ldr32(r2 + 80);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B636;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; goto L_803B638;
L_803B636: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803B638: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803B650;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; goto L_803B654;
L_803B650: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_803B654: cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; r14 = 0x8003660u;
cyc -= 2; { u32 t = r14 + 3224; r14 = 0x803B661u; pc = t & ~1u; goto out; }
L_803B660: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2029(void)
{
    REGS();
    switch (pc) {
    case 0x803B664u: goto L_803B664;
    case 0x803B67Cu: goto L_803B67C;
    case 0x803B68Eu: goto L_803B68E;
    default: goto bad;
    }
L_803B664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B680;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803B68E;
L_803B67C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_803B690;
L_803B680: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x803B67Cu; goto out; } goto L_803B67C; }
L_803B68E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803B690: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B692u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2030(void)
{
    REGS();
    switch (pc) {
    case 0x803B694u: goto L_803B694;
    case 0x803B6B0u: goto L_803B6B0;
    case 0x803B6BEu: goto L_803B6BE;
    case 0x803B6F2u: goto L_803B6F2;
    default: goto bad;
    }
L_803B694: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_803B6FE;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x84u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803B6FE;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A6B0u;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x803B6B1u; pc = t & ~1u; goto out; }
L_803B6B0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_803B6FE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r14 = 0x80006BEu;
cyc -= 2; { u32 t = r14 + 2010; r14 = 0x803B6BFu; pc = t & ~1u; goto out; }
L_803B6BE: cyc -= 2; r2 = 0x80CF447u;
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x70u; NZ(r3);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x5Cu);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80166F2u;
cyc -= 2; { u32 t = r14 + 898; r14 = 0x803B6F3u; pc = t & ~1u; goto out; }
L_803B6F2: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
L_803B6FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2031(void)
{
    REGS();
    switch (pc) {
    case 0x803B708u: goto L_803B708;
    default: goto bad;
    }
L_803B708: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; w8(r2 + 10, r1);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFEFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xFFF6u;
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803B764u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2032(void)
{
    REGS();
    switch (pc) {
    case 0x803B774u: goto L_803B774;
    case 0x803B786u: goto L_803B786;
    case 0x803B78Eu: goto L_803B78E;
    default: goto bad;
    }
L_803B774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0x22u);
cyc -= 2; r14 = 0x8051786u;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x803B787u; pc = t & ~1u; goto out; }
L_803B786: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x800378Eu;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x803B78Fu; pc = t & ~1u; goto out; }
L_803B78E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2033(void)
{
    REGS();
    switch (pc) {
    case 0x803B794u: goto L_803B794;
    case 0x803B79Cu: goto L_803B79C;
    case 0x803B7BCu: goto L_803B7BC;
    default: goto bad;
    }
L_803B794: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x807679Cu;
cyc -= 2; { u32 t = r14 + 3516; r14 = 0x803B79Du; pc = t & ~1u; goto out; }
L_803B79C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = 0x80CF449u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806E7BCu;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x803B7BDu; pc = t & ~1u; goto out; }
L_803B7BC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2034(void)
{
    REGS();
    switch (pc) {
    case 0x803B7E0u: goto L_803B7E0;
    case 0x803B7F4u: goto L_803B7F4;
    case 0x803B800u: goto L_803B800;
    case 0x803B826u: goto L_803B826;
    case 0x803B836u: goto L_803B836;
    case 0x803B83Eu: goto L_803B83E;
    default: goto bad;
    }
L_803B7E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = ldr32(r3 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803B84Cu; goto out; }
L_803B7F4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803B84Cu; goto out; }
L_803B800: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; SUBS(r0, r0, 0x48u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = rd8(r1 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x803A826u;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x803B827u; pc = t & ~1u; goto out; }
L_803B826: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003836u;
cyc -= 2; { u32 t = r14 + 2830; r14 = 0x803B837u; pc = t & ~1u; goto out; }
L_803B836: cyc -= 2; r0 = 0xB7u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A283Eu;
cyc -= 2; { u32 t = r14 + 578; r14 = 0x803B83Fu; pc = t & ~1u; goto out; }
L_803B83E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803B856u; goto out; }
    pc = 0x803B842u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2035(void)
{
    REGS();
    switch (pc) {
    case 0x803B84Cu: goto L_803B84C;
    case 0x803B856u: goto L_803B856;
    case 0x803B858u: goto L_803B858;
    case 0x803B868u: goto L_803B868;
    case 0x803B878u: goto L_803B878;
    default: goto bad;
    }
L_803B84C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_803B856: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B858: cyc -= 2; r2 = ldr32(r0 + 84);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = ldr32(r0 + 116);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_803B868: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CF44Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000878u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x803B879u; pc = t & ~1u; goto out; }
L_803B878: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B87Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2036(void)
{
    REGS();
    switch (pc) {
    case 0x803B880u: goto L_803B880;
    case 0x803B88Eu: goto L_803B88E;
    case 0x803B8AEu: goto L_803B8AE;
    default: goto bad;
    }
L_803B880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803B8B4u; goto out; }
L_803B88E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x803B8AEu;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x803B8AFu; pc = t & ~1u; goto out; }
L_803B8AE: cyc -= 2; { pc = 0x803B8C0u; goto out; }
    pc = 0x803B8B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2037(void)
{
    REGS();
    switch (pc) {
    case 0x803B8B4u: goto L_803B8B4;
    case 0x803B8C0u: goto L_803B8C0;
    case 0x803B8DEu: goto L_803B8DE;
    case 0x803B8E6u: goto L_803B8E6;
    default: goto bad;
    }
L_803B8B4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803B8C0: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80038DEu;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x803B8DFu; pc = t & ~1u; goto out; }
L_803B8DE: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E8E6u;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x803B8E7u; pc = t & ~1u; goto out; }
L_803B8E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B8E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2038(void)
{
    REGS();
    switch (pc) {
    case 0x803B8E8u: goto L_803B8E8;
    case 0x803B8F2u: goto L_803B8F2;
    default: goto bad;
    }
L_803B8E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x803B9A4u; goto out; }
L_803B8F2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803B900u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803B8FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2039(void)
{
    REGS();
    switch (pc) {
    case 0x803B918u: goto L_803B918;
    case 0x803B930u: goto L_803B930;
    case 0x803B938u: goto L_803B938;
    case 0x803B950u: goto L_803B950;
    case 0x803B956u: goto L_803B956;
    case 0x803B962u: goto L_803B962;
    case 0x803B974u: goto L_803B974;
    default: goto bad;
    }
L_803B918: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r14 = 0x80A2930u;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x803B931u; pc = t & ~1u; goto out; }
L_803B930: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803B938u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x803B939u; pc = t & ~1u; goto out; }
L_803B938: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B950;
cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r14 = 0x80A2950u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x803B951u; pc = t & ~1u; goto out; }
L_803B950: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803B9D6u; goto out; }
L_803B956: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803B9D6u; goto out; }
L_803B962: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) { pc = 0x803B9D6u; goto out; }
L_803B974: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x803B9D6u; goto out; }
    pc = 0x803B980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2040(void)
{
    REGS();
    switch (pc) {
    case 0x803B984u: goto L_803B984;
    case 0x803B9A4u: goto L_803B9A4;
    case 0x803B9B0u: goto L_803B9B0;
    case 0x803B9B6u: goto L_803B9B6;
    case 0x803B9BEu: goto L_803B9BE;
    case 0x803B9D6u: goto L_803B9D6;
    default: goto bad;
    }
L_803B984: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; goto L_803B9B6;
L_803B9A4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; SUBS(r0, r0, 0xFu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
L_803B9B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039B6u;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x803B9B7u; pc = t & ~1u; goto out; }
L_803B9B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x803B9BEu;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x803B9BFu; pc = t & ~1u; goto out; }
L_803B9BE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803B9D6;
cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r14 = 0x80A29D6u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x803B9D7u; pc = t & ~1u; goto out; }
L_803B9D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B9D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2041(void)
{
    REGS();
    switch (pc) {
    case 0x803B9DCu: goto L_803B9DC;
    case 0x803B9E6u: goto L_803B9E6;
    case 0x803B9ECu: goto L_803B9EC;
    default: goto bad;
    }
L_803B9DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x803B9E6u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x803B9E7u; pc = t & ~1u; goto out; }
L_803B9E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039ECu;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x803B9EDu; pc = t & ~1u; goto out; }
L_803B9EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B9EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2042(void)
{
    REGS();
    switch (pc) {
    case 0x803B9F0u: goto L_803B9F0;
    case 0x803B9F8u: goto L_803B9F8;
    default: goto bad;
    }
L_803B9F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x803B9F8u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x803B9F9u; pc = t & ~1u; goto out; }
L_803B9F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2043(void)
{
    REGS();
    switch (pc) {
    case 0x803B9FCu: goto L_803B9FC;
    case 0x803BA12u: goto L_803BA12;
    case 0x803BA16u: goto L_803BA16;
    case 0x803BA30u: goto L_803BA30;
    default: goto bad;
    }
L_803B9FC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x74u);
cyc -= 2; r3 = rd8(r4 + 0);
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803BA5Cu; goto out; }
L_803BA12: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803BA42u; goto out; }
L_803BA16: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x75u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fc || fz) goto L_803BA2A;
cyc -= 2; w8(r2 + 0, r1);
L_803BA2A: cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x803BA38u; goto out; }
L_803BA30: cyc -= 2; r1 = 0x80CF45Cu;
cyc -= 2; { pc = 0x803BA3Au; goto out; }
    pc = 0x803BA34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2044(void)
{
    REGS();
    switch (pc) {
    case 0x803BA38u: goto L_803BA38;
    case 0x803BA3Au: goto L_803BA3A;
    case 0x803BA42u: goto L_803BA42;
    case 0x803BA50u: goto L_803BA50;
    default: goto bad;
    }
L_803BA38: cyc -= 2; r1 = 0x80CF470u;
L_803BA3A: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
L_803BA42: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc && !fz) { pc = 0x803BA88u; goto out; }
L_803BA50: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x803BA88u; goto out; }
    pc = 0x803BA56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2045(void)
{
    REGS();
    switch (pc) {
    case 0x803BA5Cu: goto L_803BA5C;
    case 0x803BA64u: goto L_803BA64;
    case 0x803BA72u: goto L_803BA72;
    default: goto bad;
    }
L_803BA5C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803BA88u; goto out; }
L_803BA64: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x803BA7Cu; goto out; }
L_803BA72: cyc -= 2; r1 = 0x80CF484u;
cyc -= 2; { pc = 0x803BA7Eu; goto out; }
    pc = 0x803BA76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2046(void)
{
    REGS();
    switch (pc) {
    case 0x803BA7Cu: goto L_803BA7C;
    case 0x803BA7Eu: goto L_803BA7E;
    case 0x803BA88u: goto L_803BA88;
    case 0x803BA92u: goto L_803BA92;
    default: goto bad;
    }
L_803BA7C: cyc -= 2; r1 = 0x80CF488u;
L_803BA7E: cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
L_803BA88: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803BAE4;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x801CA92u;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x803BA93u; pc = t & ~1u; goto out; }
L_803BA92: cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r4 = ldr32(r0 + 120);
cyc -= 2; r1 = rd8(r6 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r5 = ldr32(r0 + 120);
cyc -= 2; r1 = rd8(r6 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r4 = rd8(r5 + 26);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 26, r0);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r4 = ldr32(r0 + 84);
cyc -= 2; r0 = rd8(r6 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w8(r4 + 26, r3);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; r3 = ldr32(r0 + 84);
cyc -= 2; r0 = rd8(r6 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = rd8(r3 + 26);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r3 + 26, r2);
L_803BAE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2047(void)
{
    REGS();
    switch (pc) {
    case 0x803BAECu: goto L_803BAEC;
    case 0x803BAF6u: goto L_803BAF6;
    case 0x803BB02u: goto L_803BB02;
    default: goto bad;
    }
L_803BAEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CF668u;
cyc -= 2; r14 = 0x8001AF6u;
cyc -= 2; { u32 t = r14 + 3406; r14 = 0x803BAF7u; pc = t & ~1u; goto out; }
L_803BAF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000B02u;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x803BB03u; pc = t & ~1u; goto out; }
L_803BB02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BB04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2048(void)
{
    REGS();
    switch (pc) {
    case 0x803BB08u: goto L_803BB08;
    case 0x803BB18u: goto L_803BB18;
    default: goto bad;
    }
L_803BB08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CF680u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B18u;
cyc -= 2; { u32 t = r14 + 1060; r14 = 0x803BB19u; pc = t & ~1u; goto out; }
L_803BB18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BB1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2049(void)
{
    REGS();
    switch (pc) {
    case 0x803BB20u: goto L_803BB20;
    case 0x803BB42u: goto L_803BB42;
    case 0x803BB60u: goto L_803BB60;
    case 0x803BB74u: goto L_803BB74;
    case 0x803BBA2u: goto L_803BBA2;
    default: goto bad;
    }
L_803BB20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BB9C;
cyc -= 2; r5 = 0x7Fu; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BB76;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BB42u;
cyc -= 2; { u32 t = r14 + 1242; r14 = 0x803BB43u; pc = t & ~1u; goto out; }
L_803BB42: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BB66;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BB62;
cyc -= 2; ADDS(r0, r2, 0x2u);
L_803BB60: cyc -= 2; goto L_803BB64;
L_803BB62: cyc -= 2; SUBS(r0, r2, 0x2u);
L_803BB64: cyc -= 2; w8(r4 + 21, r0);
L_803BB66: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BB74u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x803BB75u; pc = t & ~1u; goto out; }
L_803BB74: cyc -= 2; goto L_803BB8E;
L_803BB76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BB8E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
L_803BB8E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_803BB9C;
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; w16(r1 + 0, r0);
L_803BB9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BA2u;
cyc -= 2; { u32 t = r14 + 1898; r14 = 0x803BBA3u; pc = t & ~1u; goto out; }
L_803BBA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BBA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2050(void)
{
    REGS();
    switch (pc) {
    case 0x803BBA4u: goto L_803BBA4;
    case 0x803BBB8u: goto L_803BBB8;
    case 0x803BBBEu: goto L_803BBBE;
    case 0x803BBC4u: goto L_803BBC4;
    case 0x803BBE4u: goto L_803BBE4;
    default: goto bad;
    }
L_803BBA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80CF698u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BB8u;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x803BBB9u; pc = t & ~1u; goto out; }
L_803BBB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BBEu;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x803BBBFu; pc = t & ~1u; goto out; }
L_803BBBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBC4u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x803BBC5u; pc = t & ~1u; goto out; }
L_803BBC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BBE4;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BBE4u;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x803BBE5u; pc = t & ~1u; goto out; }
L_803BBE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BBE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2051(void)
{
    REGS();
    switch (pc) {
    case 0x803BBECu: goto L_803BBEC;
    default: goto bad;
    }
L_803BBEC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803BBF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2052(void)
{
    REGS();
    switch (pc) {
    case 0x803BBF8u: goto L_803BBF8;
    case 0x803BBFEu: goto L_803BBFE;
    case 0x803BC00u: goto L_803BC00;
    case 0x803BC08u: goto L_803BC08;
    case 0x803BC12u: goto L_803BC12;
    case 0x803BC14u: goto L_803BC14;
    case 0x803BC1Cu: goto L_803BC1C;
    case 0x803BC2Cu: goto L_803BC2C;
    case 0x803BC70u: goto L_803BC70;
    case 0x803BC76u: goto L_803BC76;
    default: goto bad;
    }
L_803BBF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806EBFEu;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x803BBFFu; pc = t & ~1u; goto out; }
L_803BBFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803BC00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EC08u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x803BC09u; pc = t & ~1u; goto out; }
L_803BC08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BC12;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C12u;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x803BC13u; pc = t & ~1u; goto out; }
L_803BC12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803BC14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x8049C1Cu;
cyc -= 2; { u32 t = r14 + 2080; r14 = 0x803BC1Du; pc = t & ~1u; goto out; }
L_803BC1C: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r6 + 12, r5);
cyc -= 2; w8(r6 + 15, r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C2Cu;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x803BC2Du; pc = t & ~1u; goto out; }
L_803BC2C: cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; w8(r6 + 28, r5);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r6 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 27, r0);
cyc -= 2; r1 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8015C70u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x803BC71u; pc = t & ~1u; goto out; }
L_803BC70: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x803BC76u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x803BC77u; pc = t & ~1u; goto out; }
L_803BC76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BC78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

