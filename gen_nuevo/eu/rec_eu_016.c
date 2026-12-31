#include "rec.h"

void eu_rec_4891(void)
{
    REGS();
    switch (pc) {
    case 0x8063E60u: goto L_8063E60;
    case 0x8063E6Au: goto L_8063E6A;
    case 0x8063E78u: goto L_8063E78;
    case 0x8063E86u: goto L_8063E86;
    case 0x8063EA8u: goto L_8063EA8;
    default: goto bad;
    }
L_8063E60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BE6Au;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8063E6Bu; pc = t & ~1u; goto out; }
L_8063E6A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063E72;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; goto L_8063E8E;
L_8063E72: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BE78u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8063E79u; pc = t & ~1u; goto out; }
L_8063E78: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063E80;
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; goto L_8063E8E;
L_8063E80: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BE86u;
cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8063E87u; pc = t & ~1u; goto out; }
L_8063E86: cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063E8E;
cyc -= 2; r3 = 0x2u; NZ(r3);
L_8063E8E: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r2 = 0x810EE28u;
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055EA8u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x8063EA9u; pc = t & ~1u; goto out; }
L_8063EA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4892(void)
{
    REGS();
    switch (pc) {
    case 0x8063EB0u: goto L_8063EB0;
    case 0x8063ECAu: goto L_8063ECA;
    default: goto bad;
    }
L_8063EB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r1, r0, 0x2u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8063EC0;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063EC0: cyc -= 2; r2 = rd8(r3 + 11);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8063EDCu; goto out; }
L_8063ECA: cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x810C6A0u;
cyc -= 2; { pc = 0x8063EE8u; goto out; }
    pc = 0x8063ED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4893(void)
{
    REGS();
    switch (pc) {
    case 0x8063EDCu: goto L_8063EDC;
    case 0x8063EE8u: goto L_8063EE8;
    case 0x8063EF0u: goto L_8063EF0;
    default: goto bad;
    }
L_8063EDC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x810C7F8u;
cyc -= 2; ADDS(r1, r1, r2);
L_8063EE8: cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806DEF0u;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x8063EF1u; pc = t & ~1u; goto out; }
L_8063EF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4894(void)
{
    REGS();
    switch (pc) {
    case 0x8063EF8u: goto L_8063EF8;
    default: goto bad;
    }
L_8063EF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8063F06;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063F06: cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063F0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4895(void)
{
    REGS();
    switch (pc) {
    case 0x8063F10u: goto L_8063F10;
    case 0x8063F16u: goto L_8063F16;
    default: goto bad;
    }
L_8063F10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
L_8063F16: cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8063F24;
cyc -= 2; ADDS(r1, r1, 0xABu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8063F24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063F26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4896(void)
{
    REGS();
    switch (pc) {
    case 0x8063F2Cu: goto L_8063F2C;
    default: goto bad;
    }
L_8063F2C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8063F36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4897(void)
{
    REGS();
    switch (pc) {
    case 0x8063F3Cu: goto L_8063F3C;
    case 0x8063F50u: goto L_8063F50;
    case 0x8063F68u: goto L_8063F68;
    case 0x8063F70u: goto L_8063F70;
    case 0x8063F7Eu: goto L_8063F7E;
    case 0x8063F84u: goto L_8063F84;
    default: goto bad;
    }
L_8063F3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8063F4C;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_8063F4C: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063F50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r4 = 0xAu; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; SUBS(r1, r0, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x8063F8Cu; goto out; }
L_8063F68: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; CMP(r0, 0xF0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8063F8Cu; goto out; }
L_8063F70: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x8063F8Cu; goto out; }
L_8063F7E: cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8063F8Cu; goto out; }
L_8063F84: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8063F8Eu; goto out; }
    pc = 0x8063F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4898(void)
{
    REGS();
    switch (pc) {
    case 0x8063F8Cu: goto L_8063F8C;
    case 0x8063F8Eu: goto L_8063F8E;
    case 0x8063F90u: goto L_8063F90;
    case 0x8063FA4u: goto L_8063FA4;
    case 0x8063FAAu: goto L_8063FAA;
    case 0x8063FACu: goto L_8063FAC;
    case 0x8063FDAu: goto L_8063FDA;
    case 0x8063FE4u: goto L_8063FE4;
    case 0x8063FEEu: goto L_8063FEE;
    case 0x8063FF4u: goto L_8063FF4;
    default: goto bad;
    }
L_8063F8C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063F8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063F90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063FA6;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8063FA4u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x8063FA5u; pc = t & ~1u; goto out; }
L_8063FA4: cyc -= 2; goto L_8063FAA;
L_8063FA6: cyc -= 2; r14 = 0x805DFAAu;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x8063FABu; pc = t & ~1u; goto out; }
L_8063FAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063FAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r5 = rd8(r4 + 30);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (!fz) goto L_8063FC8;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8063FD0;
cyc -= 2; ADDS(r2, r2, 0xAu);
cyc -= 2; goto L_8063FD0;
L_8063FC8: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8063FCE;
cyc -= 2; ADDS(r2, r2, 0x1Au);
L_8063FCE: cyc -= 2; ADDS(r5, r5, 0x10u);
L_8063FD0: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EFDAu;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x8063FDBu; pc = t & ~1u; goto out; }
L_8063FDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806EFE4u;
cyc -= 2; { u32 t = r14 + 2492; r14 = 0x8063FE5u; pc = t & ~1u; goto out; }
L_8063FE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EFEEu;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x8063FEFu; pc = t & ~1u; goto out; }
L_8063FEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EFF4u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x8063FF5u; pc = t & ~1u; goto out; }
L_8063FF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063FF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4899(void)
{
    REGS();
    switch (pc) {
    case 0x8063FF8u: goto L_8063FF8;
    case 0x8064002u: goto L_8064002;
    case 0x8064006u: goto L_8064006;
    case 0x806400Cu: goto L_806400C;
    case 0x8064010u: goto L_8064010;
    case 0x8064012u: goto L_8064012;
    case 0x806402Eu: goto L_806402E;
    case 0x8064032u: goto L_8064032;
    case 0x8064040u: goto L_8064040;
    case 0x8064046u: goto L_8064046;
    default: goto bad;
    }
L_8063FF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x8064072u; goto out; }
L_8064002: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806400C;
L_8064006: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8064012;
cyc -= 2; { pc = 0x80640C4u; goto out; }
L_806400C: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x80640B4u; goto out; }
L_8064010: cyc -= 2; { pc = 0x80640C4u; goto out; }
L_8064012: cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x810EFC8u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F02Eu;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x806402Fu; pc = t & ~1u; goto out; }
L_806402E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80640C4u; goto out; }
L_8064032: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A040u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8064041u; pc = t & ~1u; goto out; }
L_8064040: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806405Cu; goto out; }
L_8064046: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8064068u; goto out; }
    pc = 0x8064056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4900(void)
{
    REGS();
    switch (pc) {
    case 0x806405Cu: goto L_806405C;
    case 0x8064068u: goto L_8064068;
    case 0x8064072u: goto L_8064072;
    case 0x806407Au: goto L_806407A;
    case 0x8064086u: goto L_8064086;
    case 0x8064098u: goto L_8064098;
    case 0x806409Cu: goto L_806409C;
    case 0x80640A4u: goto L_80640A4;
    case 0x80640AAu: goto L_80640AA;
    case 0x80640AEu: goto L_80640AE;
    default: goto bad;
    }
L_806405C: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r2);
L_8064068: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D072u;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8064073u; pc = t & ~1u; goto out; }
L_8064072: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D07Au;
cyc -= 2; { u32 t = r14 + 1854; r14 = 0x806407Bu; pc = t & ~1u; goto out; }
L_806407A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80640C4u; goto out; }
L_8064086: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004098u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8064099u; pc = t & ~1u; goto out; }
L_8064098: cyc -= 2; r14 = 0x806E09Cu;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x806409Du; pc = t & ~1u; goto out; }
L_806409C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040A4u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x80640A5u; pc = t & ~1u; goto out; }
L_80640A4: cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80640C4u; goto out; }
L_80640AA: cyc -= 2; r14 = 0x80000AEu;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x80640AFu; pc = t & ~1u; goto out; }
L_80640AE: cyc -= 2; { pc = 0x80640C4u; goto out; }
    pc = 0x80640B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4901(void)
{
    REGS();
    switch (pc) {
    case 0x80640B4u: goto L_80640B4;
    case 0x80640C4u: goto L_80640C4;
    default: goto bad;
    }
L_80640B4: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80640C4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80640C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80640C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4902(void)
{
    REGS();
    switch (pc) {
    case 0x80640CCu: goto L_80640CC;
    default: goto bad;
    }
L_80640CC: cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; w32(r0 + 104, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80640D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4903(void)
{
    REGS();
    switch (pc) {
    case 0x80640D4u: goto L_80640D4;
    case 0x80640DEu: goto L_80640DE;
    case 0x80640ECu: goto L_80640EC;
    case 0x80640F8u: goto L_80640F8;
    case 0x8064102u: goto L_8064102;
    case 0x806410Au: goto L_806410A;
    default: goto bad;
    }
L_80640D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807C0DEu;
cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80640DFu; pc = t & ~1u; goto out; }
L_80640DE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80640E6;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; goto L_80640FC;
L_80640E6: cyc -= 2; r0 = 0x9Fu; NZ(r0);
cyc -= 2; r14 = 0x807C0ECu;
cyc -= 2; { u32 t = r14 + 1288; r14 = 0x80640EDu; pc = t & ~1u; goto out; }
L_80640EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80640FA;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x9Fu; NZ(r0);
cyc -= 2; r14 = 0x807C0F8u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x80640F9u; pc = t & ~1u; goto out; }
L_80640F8: cyc -= 2; goto L_80640FC;
L_80640FA: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80640FC: cyc -= 2; r0 = 0x810EFE0u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
L_8064102: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805510Au;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x806410Bu; pc = t & ~1u; goto out; }
L_806410A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806410Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4904(void)
{
    REGS();
    switch (pc) {
    case 0x8064110u: goto L_8064110;
    case 0x8064120u: goto L_8064120;
    default: goto bad;
    }
L_8064110: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r1 = rd8(r1 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x810EFE8u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806E120u;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x8064121u; pc = t & ~1u; goto out; }
L_8064120: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4905(void)
{
    REGS();
    switch (pc) {
    case 0x806412Cu: goto L_806412C;
    case 0x8064140u: goto L_8064140;
    case 0x806414Cu: goto L_806414C;
    case 0x8064192u: goto L_8064192;
    case 0x80641A6u: goto L_80641A6;
    default: goto bad;
    }
L_806412C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064198;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r14 = 0x8000140u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x8064141u; pc = t & ~1u; goto out; }
L_8064140: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; r14 = 0x800014Cu;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x806414Du; pc = t & ~1u; goto out; }
L_806414C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8064174;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_8064162;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806416C;
cyc -= 2; goto L_806418A;
L_8064162: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_806417C;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8064184;
cyc -= 2; goto L_806418A;
L_806416C: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (!fz) goto L_806418A;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_806418A;
L_8064174: cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (!fz) goto L_806418A;
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; goto L_806418A;
L_806417C: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806418A;
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; goto L_806418A;
L_8064184: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz) goto L_806418A;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_806418A: cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806E192u;
cyc -= 2; { u32 t = r14 + 3678; r14 = 0x8064193u; pc = t & ~1u; goto out; }
L_8064192: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_8064198: cyc -= 2; r0 = ldr32(r5 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE1A6u;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x80641A7u; pc = t & ~1u; goto out; }
L_80641A6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Cu);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80641C2;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_80641C2: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_80641D4;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_80641D4: cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Eu);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldrsh(r2 + r6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80641F0;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_80641F0: cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_80641FE;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_80641FE: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064210;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_8064210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4906(void)
{
    REGS();
    switch (pc) {
    case 0x8064218u: goto L_8064218;
    case 0x806422Cu: goto L_806422C;
    case 0x8064230u: goto L_8064230;
    case 0x8064232u: goto L_8064232;
    case 0x8064248u: goto L_8064248;
    case 0x806424Au: goto L_806424A;
    case 0x8064256u: goto L_8064256;
    case 0x8064262u: goto L_8064262;
    case 0x8064274u: goto L_8064274;
    case 0x8064278u: goto L_8064278;
    case 0x8064280u: goto L_8064280;
    default: goto bad;
    }
L_8064218: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806424A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806422C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064232;
cyc -= 2; { pc = 0x80642ACu; goto out; }
L_806422C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8064292u; goto out; }
L_8064230: cyc -= 2; { pc = 0x80642ACu; goto out; }
L_8064232: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D248u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x8064249u; pc = t & ~1u; goto out; }
L_8064248: cyc -= 2; { pc = 0x80642ACu; goto out; }
L_806424A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8064288u; goto out; }
L_8064256: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E262u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8064263u; pc = t & ~1u; goto out; }
L_8064262: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004274u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8064275u; pc = t & ~1u; goto out; }
L_8064274: cyc -= 2; r14 = 0x806E278u;
cyc -= 2; { u32 t = r14 + 3436; r14 = 0x8064279u; pc = t & ~1u; goto out; }
L_8064278: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004280u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8064281u; pc = t & ~1u; goto out; }
L_8064280: cyc -= 2; { pc = 0x80642ACu; goto out; }
    pc = 0x8064282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4907(void)
{
    REGS();
    switch (pc) {
    case 0x8064288u: goto L_8064288;
    case 0x8064290u: goto L_8064290;
    case 0x8064292u: goto L_8064292;
    case 0x8064298u: goto L_8064298;
    case 0x80642ACu: goto L_80642AC;
    default: goto bad;
    }
L_8064288: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D290u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8064291u; pc = t & ~1u; goto out; }
L_8064290: cyc -= 2; goto L_80642AC;
L_8064292: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E298u;
cyc -= 2; { u32 t = r14 + 2288; r14 = 0x8064299u; pc = t & ~1u; goto out; }
L_8064298: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80642AC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042ACu;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x80642ADu; pc = t & ~1u; goto out; }
L_80642AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80642AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4908(void)
{
    REGS();
    switch (pc) {
    case 0x80642B0u: goto L_80642B0;
    case 0x80642B8u: goto L_80642B8;
    case 0x80642C2u: goto L_80642C2;
    case 0x80642DEu: goto L_80642DE;
    default: goto bad;
    }
L_80642B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E2B8u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x80642B9u; pc = t & ~1u; goto out; }
L_80642B8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x2002A40u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80022C2u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x80642C3u; pc = t & ~1u; goto out; }
L_80642C2: cyc -= 2; r2 = 0x141u;
cyc -= 2; ADDS(r1, r6, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80642D6;
cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80642D6;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_80642D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80772DEu;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x80642DFu; pc = t & ~1u; goto out; }
L_80642DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80642E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4909(void)
{
    REGS();
    switch (pc) {
    case 0x80642E8u: goto L_80642E8;
    case 0x806430Cu: goto L_806430C;
    case 0x8064314u: goto L_8064314;
    default: goto bad;
    }
L_80642E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806430E;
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
cyc -= 2; r14 = 0x800430Cu;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x806430Du; pc = t & ~1u; goto out; }
L_806430C: cyc -= 2; goto L_8064314;
L_806430E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8004314u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x8064315u; pc = t & ~1u; goto out; }
L_8064314: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4910(void)
{
    REGS();
    switch (pc) {
    case 0x8064318u: goto L_8064318;
    case 0x806432Cu: goto L_806432C;
    case 0x8064330u: goto L_8064330;
    case 0x8064332u: goto L_8064332;
    case 0x8064348u: goto L_8064348;
    case 0x806434Au: goto L_806434A;
    case 0x8064356u: goto L_8064356;
    case 0x8064362u: goto L_8064362;
    case 0x8064374u: goto L_8064374;
    case 0x8064378u: goto L_8064378;
    case 0x8064380u: goto L_8064380;
    default: goto bad;
    }
L_8064318: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806434A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806432C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064332;
cyc -= 2; { pc = 0x80643ACu; goto out; }
L_806432C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8064392u; goto out; }
L_8064330: cyc -= 2; { pc = 0x80643ACu; goto out; }
L_8064332: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D348u;
cyc -= 2; { u32 t = r14 + 1068; r14 = 0x8064349u; pc = t & ~1u; goto out; }
L_8064348: cyc -= 2; { pc = 0x80643ACu; goto out; }
L_806434A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8064388u; goto out; }
L_8064356: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E362u;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x8064363u; pc = t & ~1u; goto out; }
L_8064362: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004374u;
cyc -= 2; { u32 t = r14 + 744; r14 = 0x8064375u; pc = t & ~1u; goto out; }
L_8064374: cyc -= 2; r14 = 0x806E378u;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x8064379u; pc = t & ~1u; goto out; }
L_8064378: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003380u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x8064381u; pc = t & ~1u; goto out; }
L_8064380: cyc -= 2; { pc = 0x80643ACu; goto out; }
    pc = 0x8064382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4911(void)
{
    REGS();
    switch (pc) {
    case 0x8064388u: goto L_8064388;
    case 0x8064390u: goto L_8064390;
    case 0x8064392u: goto L_8064392;
    case 0x8064398u: goto L_8064398;
    case 0x80643ACu: goto L_80643AC;
    default: goto bad;
    }
L_8064388: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D390u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8064391u; pc = t & ~1u; goto out; }
L_8064390: cyc -= 2; goto L_80643AC;
L_8064392: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E398u;
cyc -= 2; { u32 t = r14 + 2032; r14 = 0x8064399u; pc = t & ~1u; goto out; }
L_8064398: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80643AC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033ACu;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x80643ADu; pc = t & ~1u; goto out; }
L_80643AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80643AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4912(void)
{
    REGS();
    switch (pc) {
    case 0x80643B0u: goto L_80643B0;
    case 0x80643B8u: goto L_80643B8;
    case 0x80643C2u: goto L_80643C2;
    case 0x80643DEu: goto L_80643DE;
    default: goto bad;
    }
L_80643B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E3B8u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x80643B9u; pc = t & ~1u; goto out; }
L_80643B8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x2002A40u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80023C2u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x80643C3u; pc = t & ~1u; goto out; }
L_80643C2: cyc -= 2; r2 = 0x141u;
cyc -= 2; ADDS(r1, r6, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80643D6;
cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80643D6;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_80643D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80773DEu;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80643DFu; pc = t & ~1u; goto out; }
L_80643DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80643E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4913(void)
{
    REGS();
    switch (pc) {
    case 0x80643E8u: goto L_80643E8;
    case 0x806440Cu: goto L_806440C;
    case 0x8064414u: goto L_8064414;
    default: goto bad;
    }
L_80643E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806440E;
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
cyc -= 2; r14 = 0x800340Cu;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x806440Du; pc = t & ~1u; goto out; }
L_806440C: cyc -= 2; goto L_8064414;
L_806440E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003414u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8064415u; pc = t & ~1u; goto out; }
L_8064414: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4914(void)
{
    REGS();
    switch (pc) {
    case 0x8064418u: goto L_8064418;
    case 0x806442Cu: goto L_806442C;
    case 0x8064430u: goto L_8064430;
    case 0x8064432u: goto L_8064432;
    case 0x8064448u: goto L_8064448;
    case 0x806444Au: goto L_806444A;
    case 0x8064456u: goto L_8064456;
    case 0x8064462u: goto L_8064462;
    case 0x8064474u: goto L_8064474;
    case 0x8064478u: goto L_8064478;
    case 0x8064480u: goto L_8064480;
    default: goto bad;
    }
L_8064418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_806444A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806442C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064432;
cyc -= 2; { pc = 0x80644ACu; goto out; }
L_806442C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8064492u; goto out; }
L_8064430: cyc -= 2; { pc = 0x80644ACu; goto out; }
L_8064432: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D448u;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x8064449u; pc = t & ~1u; goto out; }
L_8064448: cyc -= 2; { pc = 0x80644ACu; goto out; }
L_806444A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8064488u; goto out; }
L_8064456: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E462u;
cyc -= 2; { u32 t = r14 + 1782; r14 = 0x8064463u; pc = t & ~1u; goto out; }
L_8064462: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004474u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x8064475u; pc = t & ~1u; goto out; }
L_8064474: cyc -= 2; r14 = 0x806E478u;
cyc -= 2; { u32 t = r14 + 2924; r14 = 0x8064479u; pc = t & ~1u; goto out; }
L_8064478: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003480u;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x8064481u; pc = t & ~1u; goto out; }
L_8064480: cyc -= 2; { pc = 0x80644ACu; goto out; }
    pc = 0x8064482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4915(void)
{
    REGS();
    switch (pc) {
    case 0x8064488u: goto L_8064488;
    case 0x8064490u: goto L_8064490;
    case 0x8064492u: goto L_8064492;
    case 0x8064498u: goto L_8064498;
    case 0x80644ACu: goto L_80644AC;
    default: goto bad;
    }
L_8064488: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D490u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x8064491u; pc = t & ~1u; goto out; }
L_8064490: cyc -= 2; goto L_80644AC;
L_8064492: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E498u;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8064499u; pc = t & ~1u; goto out; }
L_8064498: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80644AC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034ACu;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80644ADu; pc = t & ~1u; goto out; }
L_80644AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80644AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4916(void)
{
    REGS();
    switch (pc) {
    case 0x80644B0u: goto L_80644B0;
    case 0x80644B8u: goto L_80644B8;
    case 0x80644C2u: goto L_80644C2;
    case 0x80644DEu: goto L_80644DE;
    default: goto bad;
    }
L_80644B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E4B8u;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x80644B9u; pc = t & ~1u; goto out; }
L_80644B8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x2002A40u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80024C2u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x80644C3u; pc = t & ~1u; goto out; }
L_80644C2: cyc -= 2; r2 = 0x141u;
cyc -= 2; ADDS(r1, r6, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80644D6;
cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80644D6;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_80644D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80774DEu;
cyc -= 2; { u32 t = r14 + 3282; r14 = 0x80644DFu; pc = t & ~1u; goto out; }
L_80644DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80644E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4917(void)
{
    REGS();
    switch (pc) {
    case 0x80644E8u: goto L_80644E8;
    case 0x806450Cu: goto L_806450C;
    case 0x8064514u: goto L_8064514;
    default: goto bad;
    }
L_80644E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806450E;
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
cyc -= 2; r14 = 0x800350Cu;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x806450Du; pc = t & ~1u; goto out; }
L_806450C: cyc -= 2; goto L_8064514;
L_806450E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003514u;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x8064515u; pc = t & ~1u; goto out; }
L_8064514: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064516u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4918(void)
{
    REGS();
    switch (pc) {
    case 0x8064518u: goto L_8064518;
    case 0x8064526u: goto L_8064526;
    case 0x8064536u: goto L_8064536;
    case 0x806453Cu: goto L_806453C;
    default: goto bad;
    }
L_8064518: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8064544u; goto out; }
L_8064526: cyc -= 2; r0 = 0x810F198u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000536u;
cyc -= 2; { u32 t = r14 + 2566; r14 = 0x8064537u; pc = t & ~1u; goto out; }
L_8064536: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E53Cu;
cyc -= 2; { u32 t = r14 + 636; r14 = 0x806453Du; pc = t & ~1u; goto out; }
L_806453C: cyc -= 2; { pc = 0x80645CAu; goto out; }
    pc = 0x806453Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4919(void)
{
    REGS();
    switch (pc) {
    case 0x8064544u: goto L_8064544;
    case 0x806454Cu: goto L_806454C;
    case 0x8064554u: goto L_8064554;
    case 0x8064558u: goto L_8064558;
    case 0x8064564u: goto L_8064564;
    default: goto bad;
    }
L_8064544: cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806456Cu; goto out; }
L_806454C: cyc -= 2; r1 = 0x810F18Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F554u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x8064555u; pc = t & ~1u; goto out; }
L_8064554: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80645CAu; goto out; }
L_8064558: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D564u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x8064565u; pc = t & ~1u; goto out; }
L_8064564: cyc -= 2; { pc = 0x80645CAu; goto out; }
    pc = 0x8064566u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4920(void)
{
    REGS();
    switch (pc) {
    case 0x806456Cu: goto L_806456C;
    case 0x806457Eu: goto L_806457E;
    case 0x8064582u: goto L_8064582;
    case 0x8064588u: goto L_8064588;
    case 0x8064594u: goto L_8064594;
    case 0x80645A4u: goto L_80645A4;
    case 0x80645A8u: goto L_80645A8;
    case 0x80645B0u: goto L_80645B0;
    case 0x80645B6u: goto L_80645B6;
    default: goto bad;
    }
L_806456C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8064588;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E57Eu;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x806457Fu; pc = t & ~1u; goto out; }
L_806457E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80645CAu; goto out; }
L_8064582: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x80645CAu; goto out; }
L_8064588: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80645BCu; goto out; }
L_8064594: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80045A4u;
cyc -= 2; { u32 t = r14 + 184; r14 = 0x80645A5u; pc = t & ~1u; goto out; }
L_80645A4: cyc -= 2; r14 = 0x806E5A8u;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x80645A9u; pc = t & ~1u; goto out; }
L_80645A8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035B0u;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80645B1u; pc = t & ~1u; goto out; }
L_80645B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5B6u;
cyc -= 2; { u32 t = r14 + 1442; r14 = 0x80645B7u; pc = t & ~1u; goto out; }
L_80645B6: cyc -= 2; { pc = 0x80645CAu; goto out; }
    pc = 0x80645B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4921(void)
{
    REGS();
    switch (pc) {
    case 0x80645BCu: goto L_80645BC;
    case 0x80645C4u: goto L_80645C4;
    case 0x80645CAu: goto L_80645CA;
    case 0x80645CCu: goto L_80645CC;
    case 0x80645D6u: goto L_80645D6;
    case 0x80645E2u: goto L_80645E2;
    case 0x80645ECu: goto L_80645EC;
    case 0x80645F2u: goto L_80645F2;
    default: goto bad;
    }
L_80645BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D5C4u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x80645C5u; pc = t & ~1u; goto out; }
L_80645C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80645CAu;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x80645CBu; pc = t & ~1u; goto out; }
L_80645CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80645CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810F18Cu;
cyc -= 2; r14 = 0x806F5D6u;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x80645D7u; pc = t & ~1u; goto out; }
L_80645D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064606;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80035E2u;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80645E3u; pc = t & ~1u; goto out; }
L_80645E2: cyc -= 2; r1 = 0x810F1AEu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E5ECu;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x80645EDu; pc = t & ~1u; goto out; }
L_80645EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80645F2u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x80645F3u; pc = t & ~1u; goto out; }
L_80645F2: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8064606: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4922(void)
{
    REGS();
    switch (pc) {
    case 0x8064610u: goto L_8064610;
    case 0x8064636u: goto L_8064636;
    case 0x806464Eu: goto L_806464E;
    case 0x8064654u: goto L_8064654;
    case 0x8064660u: goto L_8064660;
    case 0x8064676u: goto L_8064676;
    case 0x8064680u: goto L_8064680;
    case 0x806468Cu: goto L_806468C;
    case 0x80646A2u: goto L_80646A2;
    case 0x80646B0u: goto L_80646B0;
    default: goto bad;
    }
L_8064610: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8064682;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806462A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064630;
cyc -= 2; goto L_8064682;
L_806462A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8064656;
cyc -= 2; goto L_8064682;
L_8064630: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E636u;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x8064637u; pc = t & ~1u; goto out; }
L_8064636: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806464E;
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800364Eu;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x806464Fu; pc = t & ~1u; goto out; }
L_806464E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003654u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x8064655u; pc = t & ~1u; goto out; }
L_8064654: cyc -= 2; goto L_80646B0;
L_8064656: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E660u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x8064661u; pc = t & ~1u; goto out; }
L_8064660: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8064668;
cyc -= 2; r1 = rd8(r4 + 20);
L_8064668: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003676u;
cyc -= 2; { u32 t = r14 + 3202; r14 = 0x8064677u; pc = t & ~1u; goto out; }
L_8064676: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E680u;
cyc -= 2; { u32 t = r14 + 1240; r14 = 0x8064681u; pc = t & ~1u; goto out; }
L_8064680: cyc -= 2; goto L_80646B0;
L_8064682: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E68Cu;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x806468Du; pc = t & ~1u; goto out; }
L_806468C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8064694;
cyc -= 2; r1 = rd8(r4 + 20);
L_8064694: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036A2u;
cyc -= 2; { u32 t = r14 + 3158; r14 = 0x80646A3u; pc = t & ~1u; goto out; }
L_80646A2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80646B0u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x80646B1u; pc = t & ~1u; goto out; }
L_80646B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80646B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4923(void)
{
    REGS();
    switch (pc) {
    case 0x80646B4u: goto L_80646B4;
    case 0x80646D0u: goto L_80646D0;
    default: goto bad;
    }
L_80646B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80646D0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 15);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80036D0u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x80646D1u; pc = t & ~1u; goto out; }
L_80646D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80646D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4924(void)
{
    REGS();
    switch (pc) {
    case 0x80646D8u: goto L_80646D8;
    case 0x80646E0u: goto L_80646E0;
    case 0x80646F0u: goto L_80646F0;
    default: goto bad;
    }
L_80646D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E6E0u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80646E1u; pc = t & ~1u; goto out; }
L_80646E0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80646F0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036F0u;
cyc -= 2; { u32 t = r14 + 3080; r14 = 0x80646F1u; pc = t & ~1u; goto out; }
L_80646F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80646F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4925(void)
{
    REGS();
    switch (pc) {
    case 0x80646F4u: goto L_80646F4;
    case 0x8064704u: goto L_8064704;
    case 0x8064708u: goto L_8064708;
    case 0x8064712u: goto L_8064712;
    case 0x806471Cu: goto L_806471C;
    case 0x8064722u: goto L_8064722;
    default: goto bad;
    }
L_80646F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064704: cyc -= 2; r14 = 0x806F708u;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x8064709u; pc = t & ~1u; goto out; }
L_8064708: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F712u;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x8064713u; pc = t & ~1u; goto out; }
L_8064712: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F71Cu;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x806471Du; pc = t & ~1u; goto out; }
L_806471C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F722u;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x8064723u; pc = t & ~1u; goto out; }
L_8064722: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064724u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4926(void)
{
    REGS();
    switch (pc) {
    case 0x8064724u: goto L_8064724;
    case 0x8064740u: goto L_8064740;
    default: goto bad;
    }
L_8064724: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064740;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064740;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A1740u;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x8064741u; pc = t & ~1u; goto out; }
L_8064740: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4927(void)
{
    REGS();
    switch (pc) {
    case 0x8064748u: goto L_8064748;
    case 0x8064750u: goto L_8064750;
    case 0x806475Eu: goto L_806475E;
    case 0x8064760u: goto L_8064760;
    case 0x806476Cu: goto L_806476C;
    case 0x8064776u: goto L_8064776;
    case 0x806478Au: goto L_806478A;
    default: goto bad;
    }
L_8064748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E750u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x8064751u; pc = t & ~1u; goto out; }
L_8064750: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807775Eu;
cyc -= 2; { u32 t = r14 + 2642; r14 = 0x806475Fu; pc = t & ~1u; goto out; }
L_806475E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064760: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807B76Cu;
cyc -= 2; { u32 t = r14 + 3388; r14 = 0x806476Du; pc = t & ~1u; goto out; }
L_806476C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806477C;
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807B776u;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x8064777u; pc = t & ~1u; goto out; }
L_8064776: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_806477C: cyc -= 2; r0 = 0x810F1A8u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805578Au;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x806478Bu; pc = t & ~1u; goto out; }
L_806478A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806478Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4928(void)
{
    REGS();
    switch (pc) {
    case 0x8064790u: goto L_8064790;
    default: goto bad;
    }
L_8064790: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8064796u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4929(void)
{
    REGS();
    switch (pc) {
    case 0x8064798u: goto L_8064798;
    default: goto bad;
    }
L_8064798: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806479Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4930(void)
{
    REGS();
    switch (pc) {
    case 0x80647A0u: goto L_80647A0;
    case 0x80647AAu: goto L_80647AA;
    case 0x80647B2u: goto L_80647B2;
    case 0x80647B6u: goto L_80647B6;
    case 0x80647D2u: goto L_80647D2;
    default: goto bad;
    }
L_80647A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80647D8u; goto out; }
L_80647AA: cyc -= 2; r1 = 0x810F18Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F7B2u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x80647B3u; pc = t & ~1u; goto out; }
L_80647B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80647DEu; goto out; }
L_80647B6: cyc -= 2; r0 = rd8(r4 + 12);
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
cyc -= 2; r14 = 0x80037D2u;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x80647D3u; pc = t & ~1u; goto out; }
L_80647D2: cyc -= 2; { pc = 0x80647DEu; goto out; }
    pc = 0x80647D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4931(void)
{
    REGS();
    switch (pc) {
    case 0x80647D8u: goto L_80647D8;
    case 0x80647DEu: goto L_80647DE;
    case 0x80647E0u: goto L_80647E0;
    case 0x80647F4u: goto L_80647F4;
    case 0x80647FCu: goto L_80647FC;
    default: goto bad;
    }
L_80647D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037DEu;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x80647DFu; pc = t & ~1u; goto out; }
L_80647DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80647E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80647F6;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80647F4u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x80647F5u; pc = t & ~1u; goto out; }
L_80647F4: cyc -= 2; goto L_80647FC;
L_80647F6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80647FCu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x80647FDu; pc = t & ~1u; goto out; }
L_80647FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80647FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4932(void)
{
    REGS();
    switch (pc) {
    case 0x8064800u: goto L_8064800;
    case 0x8064810u: goto L_8064810;
    default: goto bad;
    }
L_8064800: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810F350u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000810u;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x8064811u; pc = t & ~1u; goto out; }
L_8064810: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4933(void)
{
    REGS();
    switch (pc) {
    case 0x8064818u: goto L_8064818;
    case 0x8064822u: goto L_8064822;
    case 0x8064828u: goto L_8064828;
    case 0x8064830u: goto L_8064830;
    case 0x806484Au: goto L_806484A;
    case 0x8064850u: goto L_8064850;
    default: goto bad;
    }
L_8064818: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003822u;
cyc -= 2; { u32 t = r14 + 2850; r14 = 0x8064823u; pc = t & ~1u; goto out; }
L_8064822: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8064830u;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x8064831u; pc = t & ~1u; goto out; }
L_8064830: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064850;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x800384Au;
cyc -= 2; { u32 t = r14 + 2810; r14 = 0x806484Bu; pc = t & ~1u; goto out; }
L_806484A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055850u;
cyc -= 2; { u32 t = r14 + 1704; r14 = 0x8064851u; pc = t & ~1u; goto out; }
L_8064850: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064852u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4934(void)
{
    REGS();
    switch (pc) {
    case 0x8064854u: goto L_8064854;
    case 0x806485Cu: goto L_806485C;
    case 0x8064864u: goto L_8064864;
    default: goto bad;
    }
L_8064854: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806485Cu;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x806485Du; pc = t & ~1u; goto out; }
L_806485C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003864u;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x8064865u; pc = t & ~1u; goto out; }
L_8064864: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806486Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4935(void)
{
    REGS();
    switch (pc) {
    case 0x806486Cu: goto L_806486C;
    case 0x8064880u: goto L_8064880;
    case 0x8064884u: goto L_8064884;
    case 0x8064886u: goto L_8064886;
    case 0x80648A0u: goto L_80648A0;
    case 0x80648A2u: goto L_80648A2;
    case 0x80648AEu: goto L_80648AE;
    case 0x80648BCu: goto L_80648BC;
    case 0x80648C0u: goto L_80648C0;
    case 0x80648C8u: goto L_80648C8;
    case 0x80648CEu: goto L_80648CE;
    default: goto bad;
    }
L_806486C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80648A2;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8064880;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064886;
cyc -= 2; { pc = 0x80648F2u; goto out; }
L_8064880: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80648DEu; goto out; }
L_8064884: cyc -= 2; { pc = 0x80648F2u; goto out; }
L_8064886: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C8A0u;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x80648A1u; pc = t & ~1u; goto out; }
L_80648A0: cyc -= 2; { pc = 0x80648F2u; goto out; }
L_80648A2: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80648D4u; goto out; }
L_80648AE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038BCu;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x80648BDu; pc = t & ~1u; goto out; }
L_80648BC: cyc -= 2; r14 = 0x806E8C0u;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x80648C1u; pc = t & ~1u; goto out; }
L_80648C0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038C8u;
cyc -= 2; { u32 t = r14 + 2684; r14 = 0x80648C9u; pc = t & ~1u; goto out; }
L_80648C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8CEu;
cyc -= 2; { u32 t = r14 + 650; r14 = 0x80648CFu; pc = t & ~1u; goto out; }
L_80648CE: cyc -= 2; { pc = 0x80648F2u; goto out; }
    pc = 0x80648D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4936(void)
{
    REGS();
    switch (pc) {
    case 0x80648D4u: goto L_80648D4;
    case 0x80648DCu: goto L_80648DC;
    case 0x80648DEu: goto L_80648DE;
    case 0x80648E4u: goto L_80648E4;
    case 0x80648F2u: goto L_80648F2;
    case 0x8064916u: goto L_8064916;
    default: goto bad;
    }
L_80648D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C8DCu;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x80648DDu; pc = t & ~1u; goto out; }
L_80648DC: cyc -= 2; goto L_80648F2;
L_80648DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8E4u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x80648E5u; pc = t & ~1u; goto out; }
L_80648E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80648F2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E8F2u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x80648F3u; pc = t & ~1u; goto out; }
L_80648F2: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r5 = 0xFu; NZ(r5);
cyc -= 2; r5 &= r1; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8064928;
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fz) goto L_806490E;
cyc -= 2; r1 = 0x2Au; NZ(r1);
L_806490E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1916u;
cyc -= 2; { u32 t = r14 + 2226; r14 = 0x8064917u; pc = t & ~1u; goto out; }
L_8064916: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8064928;
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) goto L_8064928;
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_8064928: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806492Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4937(void)
{
    REGS();
    switch (pc) {
    case 0x806492Cu: goto L_806492C;
    case 0x8064934u: goto L_8064934;
    case 0x8064950u: goto L_8064950;
    case 0x806495Au: goto L_806495A;
    case 0x806496Cu: goto L_806496C;
    default: goto bad;
    }
L_806492C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E934u;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x8064935u; pc = t & ~1u; goto out; }
L_8064934: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x68u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064946;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_806494A;
cyc -= 2; goto L_8064960;
L_8064946: cyc -= 2; r0 = 0x59u; NZ(r0);
cyc -= 2; goto L_806494C;
L_806494A: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_806494C: cyc -= 2; r14 = 0x801D950u;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8064951u; pc = t & ~1u; goto out; }
L_8064950: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064960;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x807B95Au;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x806495Bu; pc = t & ~1u; goto out; }
L_806495A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064960;
cyc -= 2; w8(r5 + 0, r0);
L_8064960: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807796Cu;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x806496Du; pc = t & ~1u; goto out; }
L_806496C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806496Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4938(void)
{
    REGS();
    switch (pc) {
    case 0x8064970u: goto L_8064970;
    case 0x8064978u: goto L_8064978;
    case 0x806499Cu: goto L_806499C;
    default: goto bad;
    }
L_8064970: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003978u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x8064979u; pc = t & ~1u; goto out; }
L_8064978: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r5 = 0xFu; NZ(r5);
cyc -= 2; r5 &= r1; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80649AE;
cyc -= 2; r1 = 0x2Au; NZ(r1);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz) goto L_8064994;
cyc -= 2; r1 = 0x29u; NZ(r1);
L_8064994: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A199Cu;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x806499Du; pc = t & ~1u; goto out; }
L_806499C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80649AE;
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) goto L_80649AE;
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_80649AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80649B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4939(void)
{
    REGS();
    switch (pc) {
    case 0x80649B0u: goto L_80649B0;
    case 0x80649CCu: goto L_80649CC;
    case 0x80649D0u: goto L_80649D0;
    case 0x80649D8u: goto L_80649D8;
    case 0x80649E4u: goto L_80649E4;
    default: goto bad;
    }
L_80649B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r1 = 0x810F3A4u;
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x807B9CCu;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80649CDu; pc = t & ~1u; goto out; }
L_80649CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8064A0Cu; goto out; }
L_80649D0: cyc -= 2; r4 = 0x2002A40u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80019D8u;
cyc -= 2; { u32 t = r14 + 3330; r14 = 0x80649D9u; pc = t & ~1u; goto out; }
L_80649D8: cyc -= 2; r1 = 0x141u;
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x80649F4u; goto out; }
L_80649E4: cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; { pc = 0x8064A06u; goto out; }
    pc = 0x80649E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4940(void)
{
    REGS();
    switch (pc) {
    case 0x80649F4u: goto L_80649F4;
    case 0x80649FAu: goto L_80649FA;
    case 0x8064A06u: goto L_8064A06;
    case 0x8064A0Cu: goto L_8064A0C;
    case 0x8064A12u: goto L_8064A12;
    case 0x8064A16u: goto L_8064A16;
    case 0x8064A26u: goto L_8064A26;
    case 0x8064A30u: goto L_8064A30;
    default: goto bad;
    }
L_80649F4: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x807B9FAu;
cyc -= 2; { u32 t = r14 + 2734; r14 = 0x80649FBu; pc = t & ~1u; goto out; }
L_80649FA: cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064A06;
cyc -= 2; SUBS(r0, 0u, r4);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_8064A06: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; { pc = 0x8064A5Au; goto out; }
L_8064A0C: cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807BA12u;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8064A13u; pc = t & ~1u; goto out; }
L_8064A12: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8064A56u; goto out; }
L_8064A16: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x117u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; SUBS(r4, r0, r1);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8064A40u; goto out; }
L_8064A26: cyc -= 2; r5 = 0x8u; NZ(r5);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r14 = 0x807BA30u;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x8064A31u; pc = t & ~1u; goto out; }
L_8064A30: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; { pc = 0x8064A5Au; goto out; }
    pc = 0x8064A38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4941(void)
{
    REGS();
    switch (pc) {
    case 0x8064A40u: goto L_8064A40;
    case 0x8064A56u: goto L_8064A56;
    case 0x8064A5Au: goto L_8064A5A;
    case 0x8064A70u: goto L_8064A70;
    case 0x8064A82u: goto L_8064A82;
    case 0x8064A86u: goto L_8064A86;
    case 0x8064A8Cu: goto L_8064A8C;
    default: goto bad;
    }
L_8064A40: cyc -= 2; r5 = 0x7u; NZ(r5);
cyc -= 2; CMP(r4, 0x9u);
cyc -= 2; if (fz || fn != fv) goto L_8064A48;
cyc -= 2; r5 = 0x6u; NZ(r5);
L_8064A48: cyc -= 2; CMP(r4, 0x27u);
cyc -= 2; if (fz || fn != fv) goto L_8064A4E;
cyc -= 2; r5 = 0x5u; NZ(r5);
L_8064A4E: cyc -= 2; CMP(r4, 0x45u);
cyc -= 2; if (fz || fn != fv) goto L_8064A5A;
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; goto L_8064A5A;
L_8064A56: cyc -= 2; r5 = 0x8u; NZ(r5);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8064A5A: cyc -= 2; r2 = 0x810F35Cu;
cyc -= 2; r1 = rd8(r6 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8055A70u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x8064A71u; pc = t & ~1u; goto out; }
L_8064A70: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8064A7C;
cyc -= 2; r1 = 0x2000050u;
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w32(r1 + 16, r0);
L_8064A7C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x807BA82u;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x8064A83u; pc = t & ~1u; goto out; }
L_8064A82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8064A98u; goto out; }
L_8064A86: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x807BA8Cu;
cyc -= 2; { u32 t = r14 + 3240; r14 = 0x8064A8Du; pc = t & ~1u; goto out; }
L_8064A8C: cyc -= 2; { pc = 0x8064A9Eu; goto out; }
    pc = 0x8064A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4942(void)
{
    REGS();
    switch (pc) {
    case 0x8064A98u: goto L_8064A98;
    case 0x8064A9Eu: goto L_8064A9E;
    case 0x8064AA4u: goto L_8064AA4;
    case 0x8064AD0u: goto L_8064AD0;
    case 0x8064AD8u: goto L_8064AD8;
    default: goto bad;
    }
L_8064A98: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x807BA9Eu;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x8064A9Fu; pc = t & ~1u; goto out; }
L_8064A9E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064AA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064AD2;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064ACA;
cyc -= 2; r1 = 0xAu; NZ(r1);
L_8064ACA: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003AD0u;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8064AD1u; pc = t & ~1u; goto out; }
L_8064AD0: cyc -= 2; goto L_8064AD8;
L_8064AD2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8063AD8u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x8064AD9u; pc = t & ~1u; goto out; }
L_8064AD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4943(void)
{
    REGS();
    switch (pc) {
    case 0x8064ADCu: goto L_8064ADC;
    case 0x8064AF0u: goto L_8064AF0;
    case 0x8064AFCu: goto L_8064AFC;
    case 0x8064B02u: goto L_8064B02;
    default: goto bad;
    }
L_8064ADC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810F4F4u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000AF0u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x8064AF1u; pc = t & ~1u; goto out; }
L_8064AF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CAFCu;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x8064AFDu; pc = t & ~1u; goto out; }
L_8064AFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DB02u;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x8064B03u; pc = t & ~1u; goto out; }
L_8064B02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064B04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4944(void)
{
    REGS();
    switch (pc) {
    case 0x8064B08u: goto L_8064B08;
    case 0x8064B24u: goto L_8064B24;
    case 0x8064B2Cu: goto L_8064B2C;
    case 0x8064B32u: goto L_8064B32;
    case 0x8064B3Au: goto L_8064B3A;
    default: goto bad;
    }
L_8064B08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DB24u;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x8064B25u; pc = t & ~1u; goto out; }
L_8064B24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003B2Cu;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8064B2Du; pc = t & ~1u; goto out; }
L_8064B2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077B32u;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x8064B33u; pc = t & ~1u; goto out; }
L_8064B32: cyc -= 2; r1 = 0x80142E0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CB3Au;
cyc -= 2; { u32 t = r14 + 2490; r14 = 0x8064B3Bu; pc = t & ~1u; goto out; }
L_8064B3A: cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064B40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4945(void)
{
    REGS();
    switch (pc) {
    case 0x8064B44u: goto L_8064B44;
    case 0x8064B58u: goto L_8064B58;
    case 0x8064B6Cu: goto L_8064B6C;
    default: goto bad;
    }
L_8064B44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x2034350u;
cyc -= 2; r0 = ldr32(r6 + 104);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8064B78u; goto out; }
L_8064B58: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x80143F0u;
cyc -= 2; r14 = 0x807CB6Cu;
cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8064B6Du; pc = t & ~1u; goto out; }
L_8064B6C: cyc -= 2; { pc = 0x8064C1Eu; goto out; }
    pc = 0x8064B6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4946(void)
{
    REGS();
    switch (pc) {
    case 0x8064B78u: goto L_8064B78;
    case 0x8064B8Au: goto L_8064B8A;
    case 0x8064B96u: goto L_8064B96;
    case 0x8064BA6u: goto L_8064BA6;
    case 0x8064BACu: goto L_8064BAC;
    default: goto bad;
    }
L_8064B78: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8064BF4u; goto out; }
L_8064B8A: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8064BF4u; goto out; }
L_8064B96: cyc -= 2; w8(r3 + 0, r4);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003BA6u;
cyc -= 2; { u32 t = r14 + 1874; r14 = 0x8064BA7u; pc = t & ~1u; goto out; }
L_8064BA6: cyc -= 2; r0 = rd8(r6 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8064BB4u; goto out; }
L_8064BAC: cyc -= 2; r7 = 0x2C01u;
cyc -= 2; { pc = 0x8064BD6u; goto out; }
    pc = 0x8064BB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4947(void)
{
    REGS();
    switch (pc) {
    case 0x8064BB4u: goto L_8064BB4;
    case 0x8064BBAu: goto L_8064BBA;
    case 0x8064BC2u: goto L_8064BC2;
    case 0x8064BD6u: goto L_8064BD6;
    case 0x8064BDEu: goto L_8064BDE;
    default: goto bad;
    }
L_8064BB4: cyc -= 2; r0 = rd8(r6 + 6);
cyc -= 2; r14 = 0x8052BBAu;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8064BBBu; pc = t & ~1u; goto out; }
L_8064BBA: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 6);
cyc -= 2; r14 = 0x8052BC2u;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x8064BC3u; pc = t & ~1u; goto out; }
L_8064BC2: cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x80143B4u;
cyc -= 2; r14 = 0x807CBD6u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8064BD7u; pc = t & ~1u; goto out; }
L_8064BD6: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055BDEu;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x8064BDFu; pc = t & ~1u; goto out; }
L_8064BDE: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w32(r1 + 16, r0);
cyc -= 2; { pc = 0x8064C1Eu; goto out; }
    pc = 0x8064BEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4948(void)
{
    REGS();
    switch (pc) {
    case 0x8064BF4u: goto L_8064BF4;
    case 0x8064BFEu: goto L_8064BFE;
    case 0x8064C04u: goto L_8064C04;
    case 0x8064C12u: goto L_8064C12;
    default: goto bad;
    }
L_8064BF4: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8064C18u; goto out; }
L_8064BFE: cyc -= 2; r4 = 0x810F508u;
cyc -= 2; r14 = 0x8000C04u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8064C05u; pc = t & ~1u; goto out; }
L_8064C04: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C12u;
cyc -= 2; { u32 t = r14 + 1766; r14 = 0x8064C13u; pc = t & ~1u; goto out; }
L_8064C12: cyc -= 2; { pc = 0x8064C1Eu; goto out; }
    pc = 0x8064C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4949(void)
{
    REGS();
    switch (pc) {
    case 0x8064C18u: goto L_8064C18;
    case 0x8064C1Eu: goto L_8064C1E;
    case 0x8064C24u: goto L_8064C24;
    case 0x8064C2Cu: goto L_8064C2C;
    case 0x8064C4Au: goto L_8064C4A;
    default: goto bad;
    }
L_8064C18: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C1Eu;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8064C1Fu; pc = t & ~1u; goto out; }
L_8064C1E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064C24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C2Cu;
cyc -= 2; { u32 t = r14 + 1760; r14 = 0x8064C2Du; pc = t & ~1u; goto out; }
L_8064C2C: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8064C4A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003C4Au;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8064C4Bu; pc = t & ~1u; goto out; }
L_8064C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4950(void)
{
    REGS();
    switch (pc) {
    case 0x8064C50u: goto L_8064C50;
    case 0x8064C58u: goto L_8064C58;
    case 0x8064C68u: goto L_8064C68;
    default: goto bad;
    }
L_8064C50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C58u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8064C59u; pc = t & ~1u; goto out; }
L_8064C58: cyc -= 2; r1 = 0x810F518u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C68u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x8064C69u; pc = t & ~1u; goto out; }
L_8064C68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4951(void)
{
    REGS();
    switch (pc) {
    case 0x8064C70u: goto L_8064C70;
    case 0x8064C90u: goto L_8064C90;
    case 0x8064C9Cu: goto L_8064C9C;
    case 0x8064CA2u: goto L_8064CA2;
    default: goto bad;
    }
L_8064C70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064CA2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003C90u;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8064C91u; pc = t & ~1u; goto out; }
L_8064C90: cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A1C9Cu;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8064C9Du; pc = t & ~1u; goto out; }
L_8064C9C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8077CA2u;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x8064CA3u; pc = t & ~1u; goto out; }
L_8064CA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4952(void)
{
    REGS();
    switch (pc) {
    case 0x8064CA4u: goto L_8064CA4;
    case 0x8064CC0u: goto L_8064CC0;
    default: goto bad;
    }
L_8064CA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064CC0;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x2C16u;
cyc -= 2; r14 = 0x8055CC0u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x8064CC1u; pc = t & ~1u; goto out; }
L_8064CC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064CC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4953(void)
{
    REGS();
    switch (pc) {
    case 0x8064CC8u: goto L_8064CC8;
    case 0x8064CD0u: goto L_8064CD0;
    case 0x8064CF4u: goto L_8064CF4;
    default: goto bad;
    }
L_8064CC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8055CD0u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x8064CD1u; pc = t & ~1u; goto out; }
L_8064CD0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8064CDC;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_8064CF6;
cyc -= 2; goto L_8064D02;
L_8064CDC: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A1CF4u;
cyc -= 2; { u32 t = r14 + 2084; r14 = 0x8064CF5u; pc = t & ~1u; goto out; }
L_8064CF4: cyc -= 2; goto L_8064D02;
L_8064CF6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8064D02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064D04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4954(void)
{
    REGS();
    switch (pc) {
    case 0x8064D04u: goto L_8064D04;
    case 0x8064D20u: goto L_8064D20;
    default: goto bad;
    }
L_8064D04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064D20;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x2C18u;
cyc -= 2; r14 = 0x8055D20u;
cyc -= 2; { u32 t = r14 + 504; r14 = 0x8064D21u; pc = t & ~1u; goto out; }
L_8064D20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064D22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4955(void)
{
    REGS();
    switch (pc) {
    case 0x8064D28u: goto L_8064D28;
    case 0x8064D52u: goto L_8064D52;
    default: goto bad;
    }
L_8064D28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064D52;
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; w32(r1 + 104, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6D52u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8064D53u; pc = t & ~1u; goto out; }
L_8064D52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4956(void)
{
    REGS();
    switch (pc) {
    case 0x8064D5Cu: goto L_8064D5C;
    case 0x8064D80u: goto L_8064D80;
    default: goto bad;
    }
L_8064D5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064D6C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; goto L_8064D80;
L_8064D6C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8064D80;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x2C19u;
cyc -= 2; r14 = 0x8055D80u;
cyc -= 2; { u32 t = r14 + 408; r14 = 0x8064D81u; pc = t & ~1u; goto out; }
L_8064D80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064D82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4957(void)
{
    REGS();
    switch (pc) {
    case 0x8064D8Cu: goto L_8064D8C;
    case 0x8064DAAu: goto L_8064DAA;
    default: goto bad;
    }
L_8064D8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064DAA;
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80A5DAAu;
cyc -= 2; { u32 t = r14 + 2950; r14 = 0x8064DABu; pc = t & ~1u; goto out; }
L_8064DAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064DACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4958(void)
{
    REGS();
    switch (pc) {
    case 0x8064DB0u: goto L_8064DB0;
    case 0x8064DD4u: goto L_8064DD4;
    default: goto bad;
    }
L_8064DB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8064DD4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; w32(r1 + 104, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003DD4u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8064DD5u; pc = t & ~1u; goto out; }
L_8064DD4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064DD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4959(void)
{
    REGS();
    switch (pc) {
    case 0x8064DE0u: goto L_8064DE0;
    case 0x8064DE6u: goto L_8064DE6;
    case 0x8064DE8u: goto L_8064DE8;
    case 0x8064E02u: goto L_8064E02;
    case 0x8064E06u: goto L_8064E06;
    case 0x8064E0Au: goto L_8064E0A;
    case 0x8064E0Eu: goto L_8064E0E;
    case 0x8064E12u: goto L_8064E12;
    default: goto bad;
    }
L_8064DE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003DE6u;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x8064DE7u; pc = t & ~1u; goto out; }
L_8064DE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064DE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r5 = rd8(r0 + 6);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; CMP(r5, 0x66u);
cyc -= 2; if (fz) { pc = 0x8064E8Eu; goto out; }
L_8064E02: cyc -= 2; CMP(r5, 0x66u);
cyc -= 2; if (fc && !fz) { pc = 0x8064E1Eu; goto out; }
L_8064E06: cyc -= 2; CMP(r5, 0x61u);
cyc -= 2; if (fz) { pc = 0x8064E94u; goto out; }
L_8064E0A: cyc -= 2; CMP(r5, 0x61u);
cyc -= 2; if (fc && !fz) { pc = 0x8064E18u; goto out; }
L_8064E0E: cyc -= 2; CMP(r5, 0xDu);
cyc -= 2; if (fz) { pc = 0x8064E44u; goto out; }
L_8064E12: cyc -= 2; { pc = 0x8064EAAu; goto out; }
    pc = 0x8064E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4960(void)
{
    REGS();
    switch (pc) {
    case 0x8064E18u: goto L_8064E18;
    case 0x8064E1Cu: goto L_8064E1C;
    case 0x8064E1Eu: goto L_8064E1E;
    case 0x8064E22u: goto L_8064E22;
    case 0x8064E26u: goto L_8064E26;
    case 0x8064E2Au: goto L_8064E2A;
    default: goto bad;
    }
L_8064E18: cyc -= 2; CMP(r5, 0x64u);
cyc -= 2; if (fz) { pc = 0x8064E88u; goto out; }
L_8064E1C: cyc -= 2; { pc = 0x8064EAAu; goto out; }
L_8064E1E: cyc -= 2; CMP(r5, 0x6Cu);
cyc -= 2; if (!fc) { pc = 0x8064EAAu; goto out; }
L_8064E22: cyc -= 2; CMP(r5, 0x6Du);
cyc -= 2; if (!fc || fz) { pc = 0x8064E60u; goto out; }
L_8064E26: cyc -= 2; CMP(r5, 0x6Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8064EAAu; goto out; }
L_8064E2A: cyc -= 2; r2 = 0x80FCAE8u;
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAFu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, 0xADu);
cyc -= 2; { pc = 0x8064E6Eu; goto out; }
    pc = 0x8064E3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4961(void)
{
    REGS();
    switch (pc) {
    case 0x8064E44u: goto L_8064E44;
    case 0x8064E4Au: goto L_8064E4A;
    case 0x8064E54u: goto L_8064E54;
    case 0x8064E58u: goto L_8064E58;
    default: goto bad;
    }
L_8064E44: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r14 = 0x807BE4Au;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x8064E4Bu; pc = t & ~1u; goto out; }
L_8064E4A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8064E58;
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r14 = 0x807BE54u;
cyc -= 2; { u32 t = r14 + 1620; r14 = 0x8064E55u; pc = t & ~1u; goto out; }
L_8064E54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8064EAAu; goto out; }
L_8064E58: cyc -= 2; r0 = 0x2C0Bu;
cyc -= 2; { pc = 0x8064F32u; goto out; }
    pc = 0x8064E5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4962(void)
{
    REGS();
    switch (pc) {
    case 0x8064E60u: goto L_8064E60;
    case 0x8064E6Eu: goto L_8064E6E;
    case 0x8064E76u: goto L_8064E76;
    default: goto bad;
    }
L_8064E60: cyc -= 2; r2 = 0x80FCAE4u;
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAEu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, 0xACu);
L_8064E6E: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x8064EAAu; goto out; }
L_8064E76: cyc -= 2; r0 = 0x2C0Eu;
cyc -= 2; { pc = 0x8064F32u; goto out; }
    pc = 0x8064E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4963(void)
{
    REGS();
    switch (pc) {
    case 0x8064E88u: goto L_8064E88;
    case 0x8064E8Eu: goto L_8064E8E;
    case 0x8064E94u: goto L_8064E94;
    case 0x8064EA8u: goto L_8064EA8;
    case 0x8064EAAu: goto L_8064EAA;
    case 0x8064EAEu: goto L_8064EAE;
    case 0x8064EB4u: goto L_8064EB4;
    case 0x8064EC2u: goto L_8064EC2;
    case 0x8064EC8u: goto L_8064EC8;
    case 0x8064ED4u: goto L_8064ED4;
    case 0x8064EEAu: goto L_8064EEA;
    case 0x8064EFEu: goto L_8064EFE;
    default: goto bad;
    }
L_8064E88: cyc -= 2; r1 = 0x55u; NZ(r1);
cyc -= 2; r9 = r1;
cyc -= 2; goto L_8064EAA;
L_8064E8E: cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; goto L_8064EAA;
L_8064E94: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC2u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x3E6u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_8064EAA;
cyc -= 2; r0 = 0x2C0Eu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055EA8u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x8064EA9u; pc = t & ~1u; goto out; }
L_8064EA8: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8064EAA: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x8064F38u; goto out; }
L_8064EAE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8052EB4u;
cyc -= 2; { u32 t = r14 + 3268; r14 = 0x8064EB5u; pc = t & ~1u; goto out; }
L_8064EB4: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r7 = 0x2002A40u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8064F30u; goto out; }
L_8064EC2: cyc -= 2; SUBS(r0, 0u, r6);
cyc -= 2; r14 = 0x8051EC8u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8064EC9u; pc = t & ~1u; goto out; }
L_8064EC8: cyc -= 2; r4 = 0x2034350u;
cyc -= 2; r1 = rd8(r4 + 7);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80A6ED4u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8064ED5u; pc = t & ~1u; goto out; }
L_8064ED4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r0 = r9;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8064EEA;
cyc -= 2; r14 = 0x807BEEAu;
cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8064EEBu; pc = t & ~1u; goto out; }
L_8064EEA: cyc -= 2; r1 = ldr32(r7 + 92);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_8064EF8;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w32(r7 + 92, r0);
L_8064EF8: cyc -= 2; r0 = ldr32(r7 + 92);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fc || fz) { pc = 0x8064F18u; goto out; }
L_8064EFE: cyc -= 2; r0 = 0x2C11u;
cyc -= 2; { pc = 0x8064F26u; goto out; }
    pc = 0x8064F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4964(void)
{
    REGS();
    switch (pc) {
    case 0x8064F18u: goto L_8064F18;
    case 0x8064F1Cu: goto L_8064F1C;
    default: goto bad;
    }
L_8064F18: cyc -= 2; CMP(r6, 0x63u);
cyc -= 2; if (!fc || fz) { pc = 0x8064F24u; goto out; }
L_8064F1C: cyc -= 2; r0 = 0x2C10u;
cyc -= 2; { pc = 0x8064F26u; goto out; }
    pc = 0x8064F20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4965(void)
{
    REGS();
    switch (pc) {
    case 0x8064F24u: goto L_8064F24;
    case 0x8064F26u: goto L_8064F26;
    default: goto bad;
    }
L_8064F24: cyc -= 2; r0 = 0x2C0Fu;
L_8064F26: cyc -= 2; r1 = r8_;
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; { pc = 0x8064F3Eu; goto out; }
    pc = 0x8064F2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4966(void)
{
    REGS();
    switch (pc) {
    case 0x8064F30u: goto L_8064F30;
    case 0x8064F32u: goto L_8064F32;
    case 0x8064F38u: goto L_8064F38;
    case 0x8064F3Eu: goto L_8064F3E;
    default: goto bad;
    }
L_8064F30: cyc -= 2; r0 = 0x2C0Du;
L_8064F32: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8054F38u;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x8064F39u; pc = t & ~1u; goto out; }
L_8064F38: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w32(r1 + 20, r0);
L_8064F3E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064F46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4967(void)
{
    REGS();
    switch (pc) {
    case 0x8064F4Cu: goto L_8064F4C;
    case 0x8064F58u: goto L_8064F58;
    default: goto bad;
    }
L_8064F4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A1F58u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8064F59u; pc = t & ~1u; goto out; }
L_8064F58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064F5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4968(void)
{
    REGS();
    switch (pc) {
    case 0x8064F5Cu: goto L_8064F5C;
    case 0x8064F68u: goto L_8064F68;
    default: goto bad;
    }
L_8064F5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A1F68u;
cyc -= 2; { u32 t = r14 + 1456; r14 = 0x8064F69u; pc = t & ~1u; goto out; }
L_8064F68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4969(void)
{
    REGS();
    switch (pc) {
    case 0x8064F6Cu: goto L_8064F6C;
    case 0x8064F7Au: goto L_8064F7A;
    default: goto bad;
    }
L_8064F6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8064F88u; goto out; }
L_8064F7A: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = 0x8064F92u; goto out; }
    pc = 0x8064F82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4970(void)
{
    REGS();
    switch (pc) {
    case 0x8064F88u: goto L_8064F88;
    case 0x8064F92u: goto L_8064F92;
    default: goto bad;
    }
L_8064F88: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
L_8064F92: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064F94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4971(void)
{
    REGS();
    switch (pc) {
    case 0x8064F98u: goto L_8064F98;
    default: goto bad;
    }
L_8064F98: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; w32(r2 + 104, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8064FA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4972(void)
{
    REGS();
    switch (pc) {
    case 0x8064FA4u: goto L_8064FA4;
    case 0x8064FB2u: goto L_8064FB2;
    case 0x8064FC2u: goto L_8064FC2;
    default: goto bad;
    }
L_8064FA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8064FC8u; goto out; }
L_8064FB2: cyc -= 2; r0 = 0x810F614u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x7FFFFC2u;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8064FC3u; pc = t & ~1u; goto out; }
L_8064FC2: cyc -= 2; { pc = 0x8064FD8u; goto out; }
    pc = 0x8064FC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4973(void)
{
    REGS();
    switch (pc) {
    case 0x8064FC8u: goto L_8064FC8;
    case 0x8064FD8u: goto L_8064FD8;
    default: goto bad;
    }
L_8064FC8: cyc -= 2; r0 = 0x810F60Cu;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x7FFFFD8u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8064FD9u; pc = t & ~1u; goto out; }
L_8064FD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4974(void)
{
    REGS();
    switch (pc) {
    case 0x8064FE0u: goto L_8064FE0;
    case 0x8064FEAu: goto L_8064FEA;
    case 0x8064FF6u: goto L_8064FF6;
    case 0x8064FFCu: goto L_8064FFC;
    default: goto bad;
    }
L_8064FE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810F600u;
cyc -= 2; r14 = 0x806EFEAu;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x8064FEBu; pc = t & ~1u; goto out; }
L_8064FEA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065006;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003FF6u;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x8064FF7u; pc = t & ~1u; goto out; }
L_8064FF6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077FFCu;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x8064FFDu; pc = t & ~1u; goto out; }
L_8064FFC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
L_8065006: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065008u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4975(void)
{
    REGS();
    switch (pc) {
    case 0x806500Cu: goto L_806500C;
    case 0x806502Cu: goto L_806502C;
    case 0x8065052u: goto L_8065052;
    case 0x806505Au: goto L_806505A;
    case 0x8065060u: goto L_8065060;
    case 0x8065074u: goto L_8065074;
    default: goto bad;
    }
L_806500C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_8065040;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806E02Cu;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x806502Du; pc = t & ~1u; goto out; }
L_806502C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8065036;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; goto L_806503A;
L_8065036: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
L_806503A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; goto L_8065046;
L_8065040: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
L_8065046: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8065054;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004052u;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x8065053u; pc = t & ~1u; goto out; }
L_8065052: cyc -= 2; goto L_806505A;
L_8065054: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800405Au;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x806505Bu; pc = t & ~1u; goto out; }
L_806505A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E060u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8065061u; pc = t & ~1u; goto out; }
L_8065060: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065074;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8078074u;
cyc -= 2; { u32 t = r14 + 2952; r14 = 0x8065075u; pc = t & ~1u; goto out; }
L_8065074: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4976(void)
{
    REGS();
    switch (pc) {
    case 0x8065078u: goto L_8065078;
    case 0x8065082u: goto L_8065082;
    case 0x806509Cu: goto L_806509C;
    case 0x80650AAu: goto L_80650AA;
    case 0x80650B0u: goto L_80650B0;
    default: goto bad;
    }
L_8065078: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810F600u;
cyc -= 2; r14 = 0x806F082u;
cyc -= 2; { u32 t = r14 + 1962; r14 = 0x8065083u; pc = t & ~1u; goto out; }
L_8065082: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80650B0;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E09Cu;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x806509Du; pc = t & ~1u; goto out; }
L_806509C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80780AAu;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x80650ABu; pc = t & ~1u; goto out; }
L_80650AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D0B0u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x80650B1u; pc = t & ~1u; goto out; }
L_80650B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80650B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4977(void)
{
    REGS();
    switch (pc) {
    case 0x80650B8u: goto L_80650B8;
    case 0x80650CAu: goto L_80650CA;
    case 0x80650E4u: goto L_80650E4;
    case 0x80650EEu: goto L_80650EE;
    default: goto bad;
    }
L_80650B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
L_80650CA: cyc -= 2; if (!fz) goto L_80650E6;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x69u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E0E4u;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x80650E5u; pc = t & ~1u; goto out; }
L_80650E4: cyc -= 2; goto L_80650EE;
L_80650E6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D0EEu;
cyc -= 2; { u32 t = r14 + 1738; r14 = 0x80650EFu; pc = t & ~1u; goto out; }
L_80650EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80650F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4978(void)
{
    REGS();
    switch (pc) {
    case 0x80650F0u: goto L_80650F0;
    case 0x80650F8u: goto L_80650F8;
    case 0x8065110u: goto L_8065110;
    default: goto bad;
    }
L_80650F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E0F8u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x80650F9u; pc = t & ~1u; goto out; }
L_80650F8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065110;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004110u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x8065111u; pc = t & ~1u; goto out; }
L_8065110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4979(void)
{
    REGS();
    switch (pc) {
    case 0x8065114u: goto L_8065114;
    case 0x8065138u: goto L_8065138;
    case 0x806513Eu: goto L_806513E;
    default: goto bad;
    }
L_8065114: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8065138;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004138u;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x8065139u; pc = t & ~1u; goto out; }
L_8065138: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800413Eu;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x806513Fu; pc = t & ~1u; goto out; }
L_806513E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4980(void)
{
    REGS();
    switch (pc) {
    case 0x8065144u: goto L_8065144;
    case 0x806516Au: goto L_806516A;
    case 0x806516Cu: goto L_806516C;
    case 0x8065170u: goto L_8065170;
    case 0x8065176u: goto L_8065176;
    case 0x806517Cu: goto L_806517C;
    case 0x8065184u: goto L_8065184;
    default: goto bad;
    }
L_8065144: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806516C;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x69u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E16Au;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x806516Bu; pc = t & ~1u; goto out; }
L_806516A: cyc -= 2; { pc = 0x80651A8u; goto out; }
L_806516C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80651B0u; goto out; }
L_8065170: cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r14 = 0x807C176u;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x8065177u; pc = t & ~1u; goto out; }
L_8065176: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x806518Cu; goto out; }
L_806517C: cyc -= 2; r1 = 0x800B4A8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D184u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8065185u; pc = t & ~1u; goto out; }
L_8065184: cyc -= 2; { pc = 0x80651B0u; goto out; }
    pc = 0x8065186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4981(void)
{
    REGS();
    switch (pc) {
    case 0x806518Cu: goto L_806518C;
    case 0x80651A8u: goto L_80651A8;
    case 0x80651AEu: goto L_80651AE;
    case 0x80651B0u: goto L_80651B0;
    case 0x80651B8u: goto L_80651B8;
    default: goto bad;
    }
L_806518C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80551A8u;
cyc -= 2; { u32 t = r14 + 3440; r14 = 0x80651A9u; pc = t & ~1u; goto out; }
L_80651A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80651AEu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x80651AFu; pc = t & ~1u; goto out; }
L_80651AE: cyc -= 2; goto L_80651B8;
L_80651B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D1B8u;
cyc -= 2; { u32 t = r14 + 1536; r14 = 0x80651B9u; pc = t & ~1u; goto out; }
L_80651B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80651BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4982(void)
{
    REGS();
    switch (pc) {
    case 0x80651BCu: goto L_80651BC;
    case 0x80651C6u: goto L_80651C6;
    case 0x80651CAu: goto L_80651CA;
    case 0x80651E2u: goto L_80651E2;
    default: goto bad;
    }
L_80651BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x80041C6u;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x80651C7u; pc = t & ~1u; goto out; }
L_80651C6: cyc -= 2; r14 = 0x806E1CAu;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x80651CBu; pc = t & ~1u; goto out; }
L_80651CA: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fz) goto L_80651E2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041E2u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x80651E3u; pc = t & ~1u; goto out; }
L_80651E2: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80651ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4983(void)
{
    REGS();
    switch (pc) {
    case 0x80651F0u: goto L_80651F0;
    case 0x80651FAu: goto L_80651FA;
    default: goto bad;
    }
L_80651F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x80001FAu;
cyc -= 2; { u32 t = r14 + 3230; r14 = 0x80651FBu; pc = t & ~1u; goto out; }
L_80651FA: cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; r2 = 0x810F628u;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w16(r5 + 16, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4984(void)
{
    REGS();
    switch (pc) {
    case 0x8065218u: goto L_8065218;
    case 0x806522Eu: goto L_806522E;
    case 0x8065238u: goto L_8065238;
    case 0x8065242u: goto L_8065242;
    case 0x8065248u: goto L_8065248;
    default: goto bad;
    }
L_8065218: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, 0xBu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F22Eu;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x806522Fu; pc = t & ~1u; goto out; }
L_806522E: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F238u;
cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8065239u; pc = t & ~1u; goto out; }
L_8065238: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F242u;
cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8065243u; pc = t & ~1u; goto out; }
L_8065242: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F248u;
cyc -= 2; { u32 t = r14 + 2052; r14 = 0x8065249u; pc = t & ~1u; goto out; }
L_8065248: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806524Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4985(void)
{
    REGS();
    switch (pc) {
    case 0x806524Cu: goto L_806524C;
    case 0x8065256u: goto L_8065256;
    case 0x806525Eu: goto L_806525E;
    case 0x8065262u: goto L_8065262;
    case 0x806527Eu: goto L_806527E;
    default: goto bad;
    }
L_806524C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065284u; goto out; }
L_8065256: cyc -= 2; r1 = 0x810F600u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F25Eu;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x806525Fu; pc = t & ~1u; goto out; }
L_806525E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806528Au; goto out; }
L_8065262: cyc -= 2; r0 = rd8(r4 + 12);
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
cyc -= 2; r14 = 0x800427Eu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x806527Fu; pc = t & ~1u; goto out; }
L_806527E: cyc -= 2; { pc = 0x806528Au; goto out; }
    pc = 0x8065280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4986(void)
{
    REGS();
    switch (pc) {
    case 0x8065284u: goto L_8065284;
    case 0x806528Au: goto L_806528A;
    case 0x806528Cu: goto L_806528C;
    case 0x806529Au: goto L_806529A;
    case 0x80652AAu: goto L_80652AA;
    default: goto bad;
    }
L_8065284: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800428Au;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x806528Bu; pc = t & ~1u; goto out; }
L_806528A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806528C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80652B0u; goto out; }
L_806529A: cyc -= 2; r0 = 0x810F6B4u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002AAu;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x80652ABu; pc = t & ~1u; goto out; }
L_80652AA: cyc -= 2; { pc = 0x80652CCu; goto out; }
    pc = 0x80652ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4987(void)
{
    REGS();
    switch (pc) {
    case 0x80652B0u: goto L_80652B0;
    case 0x80652C0u: goto L_80652C0;
    case 0x80652CCu: goto L_80652CC;
    default: goto bad;
    }
L_80652B0: cyc -= 2; r1 = 0x810F6ACu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002C0u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80652C1u; pc = t & ~1u; goto out; }
L_80652C0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80652CC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E2CCu;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x80652CDu; pc = t & ~1u; goto out; }
L_80652CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80652CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4988(void)
{
    REGS();
    switch (pc) {
    case 0x80652D4u: goto L_80652D4;
    case 0x80652ECu: goto L_80652EC;
    default: goto bad;
    }
L_80652D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80042ECu;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x80652EDu; pc = t & ~1u; goto out; }
L_80652EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80652EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4989(void)
{
    REGS();
    switch (pc) {
    case 0x80652F0u: goto L_80652F0;
    case 0x80652F6u: goto L_80652F6;
    case 0x80652F8u: goto L_80652F8;
    case 0x8065316u: goto L_8065316;
    case 0x8065324u: goto L_8065324;
    case 0x806532Au: goto L_806532A;
    default: goto bad;
    }
L_80652F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80042F6u;
cyc -= 2; { u32 t = r14 + 90; r14 = 0x80652F7u; pc = t & ~1u; goto out; }
L_80652F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80652F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E316u;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8065317u; pc = t & ~1u; goto out; }
L_8065316: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077324u;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x8065325u; pc = t & ~1u; goto out; }
L_8065324: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D32Au;
cyc -= 2; { u32 t = r14 + 1098; r14 = 0x806532Bu; pc = t & ~1u; goto out; }
L_806532A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806532Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4990(void)
{
    REGS();
    switch (pc) {
    case 0x806532Cu: goto L_806532C;
    case 0x806533Cu: goto L_806533C;
    case 0x806534Au: goto L_806534A;
    case 0x806534Eu: goto L_806534E;
    case 0x8065356u: goto L_8065356;
    case 0x806535Cu: goto L_806535C;
    default: goto bad;
    }
L_806532C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8065364u; goto out; }
L_806533C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800434Au;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x806534Bu; pc = t & ~1u; goto out; }
L_806534A: cyc -= 2; r14 = 0x806E34Eu;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x806534Fu; pc = t & ~1u; goto out; }
L_806534E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003356u;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x8065357u; pc = t & ~1u; goto out; }
L_8065356: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E35Cu;
cyc -= 2; { u32 t = r14 + 2044; r14 = 0x806535Du; pc = t & ~1u; goto out; }
L_806535C: cyc -= 2; { pc = 0x806536Cu; goto out; }
    pc = 0x806535Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4991(void)
{
    REGS();
    switch (pc) {
    case 0x8065364u: goto L_8065364;
    case 0x806536Cu: goto L_806536C;
    default: goto bad;
    }
L_8065364: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D36Cu;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x806536Du; pc = t & ~1u; goto out; }
L_806536C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806536Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4992(void)
{
    REGS();
    switch (pc) {
    case 0x8065370u: goto L_8065370;
    case 0x8065378u: goto L_8065378;
    default: goto bad;
    }
L_8065370: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E378u;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8065379u; pc = t & ~1u; goto out; }
L_8065378: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065380;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8065380: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4993(void)
{
    REGS();
    switch (pc) {
    case 0x8065384u: goto L_8065384;
    case 0x8065392u: goto L_8065392;
    case 0x80653A6u: goto L_80653A6;
    case 0x80653B2u: goto L_80653B2;
    case 0x80653C6u: goto L_80653C6;
    default: goto bad;
    }
L_8065384: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x805E392u;
cyc -= 2; { u32 t = r14 + 502; r14 = 0x8065393u; pc = t & ~1u; goto out; }
L_8065392: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80653A8;
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3A6u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x80653A7u; pc = t & ~1u; goto out; }
L_80653A6: cyc -= 2; w32(r4 + 80, r5);
L_80653A8: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x805E3B2u;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x80653B3u; pc = t & ~1u; goto out; }
L_80653B2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80653C8;
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 18) & 1; r2 = v << 14; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806F3C6u;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x80653C7u; pc = t & ~1u; goto out; }
L_80653C6: cyc -= 2; w32(r4 + 80, r5);
L_80653C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80653CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4994(void)
{
    REGS();
    switch (pc) {
    case 0x80653D0u: goto L_80653D0;
    case 0x80653F4u: goto L_80653F4;
    case 0x80653FCu: goto L_80653FC;
    default: goto bad;
    }
L_80653D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80653F6;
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
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80033F4u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x80653F5u; pc = t & ~1u; goto out; }
L_80653F4: cyc -= 2; goto L_80653FC;
L_80653F6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80033FCu;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80653FDu; pc = t & ~1u; goto out; }
L_80653FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80653FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4995(void)
{
    REGS();
    switch (pc) {
    case 0x8065400u: goto L_8065400;
    case 0x8065414u: goto L_8065414;
    case 0x806541Au: goto L_806541A;
    case 0x8065420u: goto L_8065420;
    default: goto bad;
    }
L_8065400: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810F7BCu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000414u;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x8065415u; pc = t & ~1u; goto out; }
L_8065414: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806541Au;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x806541Bu; pc = t & ~1u; goto out; }
L_806541A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E420u;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x8065421u; pc = t & ~1u; goto out; }
L_8065420: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065422u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4996(void)
{
    REGS();
    switch (pc) {
    case 0x8065428u: goto L_8065428;
    case 0x806544Eu: goto L_806544E;
    case 0x806545Eu: goto L_806545E;
    default: goto bad;
    }
L_8065428: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E44Eu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x806544Fu; pc = t & ~1u; goto out; }
L_806544E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800345Eu;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x806545Fu; pc = t & ~1u; goto out; }
L_806545E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4997(void)
{
    REGS();
    switch (pc) {
    case 0x8065460u: goto L_8065460;
    case 0x8065468u: goto L_8065468;
    case 0x806546Eu: goto L_806546E;
    case 0x8065470u: goto L_8065470;
    case 0x8065478u: goto L_8065478;
    case 0x806547Eu: goto L_806547E;
    case 0x8065480u: goto L_8065480;
    case 0x806549Eu: goto L_806549E;
    default: goto bad;
    }
L_8065460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003468u;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8065469u; pc = t & ~1u; goto out; }
L_8065468: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806546Eu;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x806546Fu; pc = t & ~1u; goto out; }
L_806546E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003478u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8065479u; pc = t & ~1u; goto out; }
L_8065478: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806547Eu;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x806547Fu; pc = t & ~1u; goto out; }
L_806547E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065480: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806549E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800349Eu;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x806549Fu; pc = t & ~1u; goto out; }
L_806549E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80654A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4998(void)
{
    REGS();
    switch (pc) {
    case 0x80654A4u: goto L_80654A4;
    case 0x80654ACu: goto L_80654AC;
    case 0x80654BEu: goto L_80654BE;
    case 0x80654C0u: goto L_80654C0;
    case 0x80654CEu: goto L_80654CE;
    default: goto bad;
    }
L_80654A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E4ACu;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x80654ADu; pc = t & ~1u; goto out; }
L_80654AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80654BE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034BEu;
cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80654BFu; pc = t & ~1u; goto out; }
L_80654BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80654C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x810F7D0u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806E4CEu;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x80654CFu; pc = t & ~1u; goto out; }
L_80654CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80654D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4999(void)
{
    REGS();
    switch (pc) {
    case 0x80654D4u: goto L_80654D4;
    case 0x80654EEu: goto L_80654EE;
    case 0x80654F2u: goto L_80654F2;
    case 0x80654F8u: goto L_80654F8;
    default: goto bad;
    }
L_80654D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x806550Cu; goto out; }
L_80654EE: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065500u; goto out; }
L_80654F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80774F8u;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80654F9u; pc = t & ~1u; goto out; }
L_80654F8: cyc -= 2; { pc = 0x806550Cu; goto out; }
    pc = 0x80654FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5000(void)
{
    REGS();
    switch (pc) {
    case 0x8065500u: goto L_8065500;
    case 0x806550Cu: goto L_806550C;
    case 0x8065514u: goto L_8065514;
    case 0x8065522u: goto L_8065522;
    case 0x806552Eu: goto L_806552E;
    case 0x8065532u: goto L_8065532;
    case 0x806553Cu: goto L_806553C;
    default: goto bad;
    }
L_8065500: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807750Cu;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x806550Du; pc = t & ~1u; goto out; }
L_806550C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065514: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8065588u; goto out; }
L_8065522: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8065570u; goto out; }
L_806552E: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8065544u; goto out; }
L_8065532: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E53Cu;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x806553Du; pc = t & ~1u; goto out; }
L_806553C: cyc -= 2; { pc = 0x8065556u; goto out; }
    pc = 0x806553Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5001(void)
{
    REGS();
    switch (pc) {
    case 0x8065544u: goto L_8065544;
    case 0x8065550u: goto L_8065550;
    case 0x8065556u: goto L_8065556;
    case 0x806555Eu: goto L_806555E;
    case 0x8065562u: goto L_8065562;
    case 0x806556Au: goto L_806556A;
    default: goto bad;
    }
L_8065544: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D550u;
cyc -= 2; { u32 t = r14 + 2264; r14 = 0x8065551u; pc = t & ~1u; goto out; }
L_8065550: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8064556u;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8065557u; pc = t & ~1u; goto out; }
L_8065556: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800455Eu;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x806555Fu; pc = t & ~1u; goto out; }
L_806555E: cyc -= 2; r14 = 0x806E562u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x8065563u; pc = t & ~1u; goto out; }
L_8065562: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800356Au;
cyc -= 2; { u32 t = r14 + 3546; r14 = 0x806556Bu; pc = t & ~1u; goto out; }
L_806556A: cyc -= 2; { pc = 0x806557Au; goto out; }
    pc = 0x806556Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5002(void)
{
    REGS();
    switch (pc) {
    case 0x8065570u: goto L_8065570;
    case 0x8065576u: goto L_8065576;
    case 0x806557Au: goto L_806557A;
    case 0x8065580u: goto L_8065580;
    case 0x8065588u: goto L_8065588;
    default: goto bad;
    }
L_8065570: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8064576u;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8065577u; pc = t & ~1u; goto out; }
L_8065576: cyc -= 2; r14 = 0x807857Au;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x806557Bu; pc = t & ~1u; goto out; }
L_806557A: cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; r14 = 0x80A2580u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8065581u; pc = t & ~1u; goto out; }
L_8065580: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8065588: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806558Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5003(void)
{
    REGS();
    switch (pc) {
    case 0x806558Cu: goto L_806558C;
    case 0x80655B0u: goto L_80655B0;
    case 0x80655B8u: goto L_80655B8;
    default: goto bad;
    }
L_806558C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80655B2;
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
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80035B0u;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80655B1u; pc = t & ~1u; goto out; }
L_80655B0: cyc -= 2; goto L_80655B8;
L_80655B2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80035B8u;
cyc -= 2; { u32 t = r14 + 3480; r14 = 0x80655B9u; pc = t & ~1u; goto out; }
L_80655B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80655BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5004(void)
{
    REGS();
    switch (pc) {
    case 0x80655BCu: goto L_80655BC;
    case 0x80655D0u: goto L_80655D0;
    case 0x80655D6u: goto L_80655D6;
    default: goto bad;
    }
L_80655BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810F868u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005D0u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x80655D1u; pc = t & ~1u; goto out; }
L_80655D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5D6u;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x80655D7u; pc = t & ~1u; goto out; }
L_80655D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80655D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5005(void)
{
    REGS();
    switch (pc) {
    case 0x80655DCu: goto L_80655DC;
    case 0x8065606u: goto L_8065606;
    default: goto bad;
    }
L_80655DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r2 = 0xFFFF8000u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = ldr16(r0 + 48);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 48, r1);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003606u;
cyc -= 2; { u32 t = r14 + 3390; r14 = 0x8065607u; pc = t & ~1u; goto out; }
L_8065606: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5006(void)
{
    REGS();
    switch (pc) {
    case 0x806560Cu: goto L_806560C;
    case 0x8065612u: goto L_8065612;
    case 0x8065614u: goto L_8065614;
    case 0x8065628u: goto L_8065628;
    case 0x806563Au: goto L_806563A;
    default: goto bad;
    }
L_806560C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003612u;
cyc -= 2; { u32 t = r14 + 3390; r14 = 0x8065613u; pc = t & ~1u; goto out; }
L_8065612: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065614: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806562A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8065628u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x8065629u; pc = t & ~1u; goto out; }
L_8065628: cyc -= 2; goto L_806565A;
L_806562A: cyc -= 2; r1 = 0x810F8B4u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800063Au;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x806563Bu; pc = t & ~1u; goto out; }
L_806563A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_806565A;
cyc -= 2; r2 = 0x810F8ACu;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; w16(r4 + 54, r0);
L_806565A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806565Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5007(void)
{
    REGS();
    switch (pc) {
    case 0x8065664u: goto L_8065664;
    case 0x8065674u: goto L_8065674;
    default: goto bad;
    }
L_8065664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810F8CCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000674u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x8065675u; pc = t & ~1u; goto out; }
L_8065674: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5008(void)
{
    REGS();
    switch (pc) {
    case 0x806567Cu: goto L_806567C;
    case 0x8065690u: goto L_8065690;
    case 0x8065694u: goto L_8065694;
    case 0x8065698u: goto L_8065698;
    case 0x806569Au: goto L_806569A;
    case 0x80656B0u: goto L_80656B0;
    case 0x80656B2u: goto L_80656B2;
    case 0x80656BEu: goto L_80656BE;
    case 0x80656CCu: goto L_80656CC;
    case 0x80656D0u: goto L_80656D0;
    case 0x80656D8u: goto L_80656D8;
    case 0x80656DEu: goto L_80656DE;
    default: goto bad;
    }
L_806567C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80656B2;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8065690;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806569A;
cyc -= 2; { pc = 0x806573Au; goto out; }
L_8065690: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80656EEu; goto out; }
L_8065694: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80656FAu; goto out; }
L_8065698: cyc -= 2; { pc = 0x806573Au; goto out; }
L_806569A: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D6B0u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x80656B1u; pc = t & ~1u; goto out; }
L_80656B0: cyc -= 2; { pc = 0x806573Au; goto out; }
L_80656B2: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80656E4u; goto out; }
L_80656BE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036CCu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x80656CDu; pc = t & ~1u; goto out; }
L_80656CC: cyc -= 2; r14 = 0x806E6D0u;
cyc -= 2; { u32 t = r14 + 2324; r14 = 0x80656D1u; pc = t & ~1u; goto out; }
L_80656D0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036D8u;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80656D9u; pc = t & ~1u; goto out; }
L_80656D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6DEu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x80656DFu; pc = t & ~1u; goto out; }
L_80656DE: cyc -= 2; { pc = 0x806573Au; goto out; }
    pc = 0x80656E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5009(void)
{
    REGS();
    switch (pc) {
    case 0x80656E4u: goto L_80656E4;
    case 0x80656ECu: goto L_80656EC;
    case 0x80656EEu: goto L_80656EE;
    case 0x80656F4u: goto L_80656F4;
    case 0x80656F8u: goto L_80656F8;
    case 0x80656FAu: goto L_80656FA;
    case 0x8065706u: goto L_8065706;
    case 0x8065710u: goto L_8065710;
    default: goto bad;
    }
L_80656E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D6ECu;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x80656EDu; pc = t & ~1u; goto out; }
L_80656EC: cyc -= 2; { pc = 0x806573Au; goto out; }
L_80656EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6F4u;
cyc -= 2; { u32 t = r14 + 1172; r14 = 0x80656F5u; pc = t & ~1u; goto out; }
L_80656F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806573Au; goto out; }
L_80656F8: cyc -= 2; { pc = 0x8065736u; goto out; }
L_80656FA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806573Au; goto out; }
L_8065706: cyc -= 2; r1 = ldr32(r4 + 108);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x806572Cu; goto out; }
L_8065710: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w32(r4 + 108, r1);
cyc -= 2; { pc = 0x806573Au; goto out; }
    pc = 0x8065722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5010(void)
{
    REGS();
    switch (pc) {
    case 0x806572Cu: goto L_806572C;
    case 0x8065736u: goto L_8065736;
    case 0x806573Au: goto L_806573A;
    case 0x806573Cu: goto L_806573C;
    default: goto bad;
    }
L_806572C: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
L_8065736: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806573A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806573C: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r2 = rd8(r0 + 25);
cyc -= 2; SUBS(r1, r1, 0x2Bu);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r1 = 0x810F97Eu;
cyc -= 2; w32(r0 + 108, r1);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8065768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5011(void)
{
    REGS();
    switch (pc) {
    case 0x8065770u: goto L_8065770;
    case 0x8065778u: goto L_8065778;
    case 0x8065786u: goto L_8065786;
    case 0x8065788u: goto L_8065788;
    case 0x80657BEu: goto L_80657BE;
    case 0x80657C6u: goto L_80657C6;
    default: goto bad;
    }
L_8065770: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E778u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8065779u; pc = t & ~1u; goto out; }
L_8065778: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077786u;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8065787u; pc = t & ~1u; goto out; }
L_8065786: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x22u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0x810F8D8u;
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D7BEu;
cyc -= 2; { u32 t = r14 + 1642; r14 = 0x80657BFu; pc = t & ~1u; goto out; }
L_80657BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80037C6u;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80657C7u; pc = t & ~1u; goto out; }
L_80657C6: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80657DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5012(void)
{
    REGS();
    switch (pc) {
    case 0x80657E4u: goto L_80657E4;
    case 0x80657F4u: goto L_80657F4;
    case 0x80657FEu: goto L_80657FE;
    default: goto bad;
    }
L_80657E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065824u; goto out; }
L_80657F4: cyc -= 2; r2 = ldr32(r1 + 108);
cyc -= 2; r3 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) { pc = 0x8065818u; goto out; }
L_80657FE: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; w32(r1 + 108, r0);
cyc -= 2; { pc = 0x8065824u; goto out; }
    pc = 0x806580Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5013(void)
{
    REGS();
    switch (pc) {
    case 0x8065818u: goto L_8065818;
    case 0x8065824u: goto L_8065824;
    default: goto bad;
    }
L_8065818: cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055824u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x8065825u; pc = t & ~1u; goto out; }
L_8065824: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5014(void)
{
    REGS();
    switch (pc) {
    case 0x8065828u: goto L_8065828;
    case 0x8065832u: goto L_8065832;
    default: goto bad;
    }
L_8065828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x80658E4u; goto out; }
L_8065832: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8065840u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806583Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5015(void)
{
    REGS();
    switch (pc) {
    case 0x8065854u: goto L_8065854;
    case 0x8065860u: goto L_8065860;
    case 0x8065872u: goto L_8065872;
    default: goto bad;
    }
L_8065854: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_8065860: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003872u;
cyc -= 2; { u32 t = r14 + 2770; r14 = 0x8065873u; pc = t & ~1u; goto out; }
L_8065872: cyc -= 2; { pc = 0x8065920u; goto out; }
    pc = 0x8065874u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5016(void)
{
    REGS();
    switch (pc) {
    case 0x8065878u: goto L_8065878;
    case 0x8065884u: goto L_8065884;
    case 0x806589Eu: goto L_806589E;
    default: goto bad;
    }
L_8065878: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_8065884: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800389Eu;
cyc -= 2; { u32 t = r14 + 2726; r14 = 0x806589Fu; pc = t & ~1u; goto out; }
L_806589E: cyc -= 2; { pc = 0x8065920u; goto out; }
    pc = 0x80658A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5017(void)
{
    REGS();
    switch (pc) {
    case 0x80658A4u: goto L_80658A4;
    case 0x80658B0u: goto L_80658B0;
    case 0x80658B6u: goto L_80658B6;
    case 0x80658BEu: goto L_80658BE;
    case 0x80658CAu: goto L_80658CA;
    default: goto bad;
    }
L_80658A4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_80658B0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80558B6u;
cyc -= 2; { u32 t = r14 + 1602; r14 = 0x80658B7u; pc = t & ~1u; goto out; }
L_80658B6: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x8065920u; goto out; }
L_80658BE: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_80658CA: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x810F97Eu;
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; { pc = 0x8065920u; goto out; }
    pc = 0x80658DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5018(void)
{
    REGS();
    switch (pc) {
    case 0x80658E4u: goto L_80658E4;
    case 0x80658F0u: goto L_80658F0;
    case 0x80658FAu: goto L_80658FA;
    default: goto bad;
    }
L_80658E4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_80658F0: cyc -= 2; r1 = ldr32(r4 + 108);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x8065914u; goto out; }
L_80658FA: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r1, 0x4u);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; { pc = 0x8065920u; goto out; }
    pc = 0x806590Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5019(void)
{
    REGS();
    switch (pc) {
    case 0x8065914u: goto L_8065914;
    case 0x8065920u: goto L_8065920;
    case 0x8065926u: goto L_8065926;
    default: goto bad;
    }
L_8065914: cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x805D920u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8065921u; pc = t & ~1u; goto out; }
L_8065920: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003926u;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8065927u; pc = t & ~1u; goto out; }
L_8065926: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5020(void)
{
    REGS();
    switch (pc) {
    case 0x806592Cu: goto L_806592C;
    case 0x8065940u: goto L_8065940;
    case 0x8065946u: goto L_8065946;
    default: goto bad;
    }
L_806592C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810F9C4u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000940u;
cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8065941u; pc = t & ~1u; goto out; }
L_8065940: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806D946u;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8065947u; pc = t & ~1u; goto out; }
L_8065946: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5021(void)
{
    REGS();
    switch (pc) {
    case 0x806594Cu: goto L_806594C;
    case 0x806595Cu: goto L_806595C;
    case 0x8065966u: goto L_8065966;
    default: goto bad;
    }
L_806594C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806598Cu; goto out; }
L_806595C: cyc -= 2; r1 = ldr32(r2 + 108);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) { pc = 0x8065980u; goto out; }
L_8065966: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w32(r2 + 108, r1);
cyc -= 2; { pc = 0x806598Cu; goto out; }
    pc = 0x8065978u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5022(void)
{
    REGS();
    switch (pc) {
    case 0x8065980u: goto L_8065980;
    case 0x806598Cu: goto L_806598C;
    default: goto bad;
    }
L_8065980: cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807798Cu;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x806598Du; pc = t & ~1u; goto out; }
L_806598C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806598Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5023(void)
{
    REGS();
    switch (pc) {
    case 0x8065990u: goto L_8065990;
    case 0x8065998u: goto L_8065998;
    case 0x80659ACu: goto L_80659AC;
    case 0x80659CEu: goto L_80659CE;
    default: goto bad;
    }
L_8065990: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003998u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8065999u; pc = t & ~1u; goto out; }
L_8065998: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80659CE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80559ACu;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80659ADu; pc = t & ~1u; goto out; }
L_80659AC: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x58u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x810FA8Cu;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80659C6;
cyc -= 2; w8(r2 + 0, r0);
L_80659C6: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039CEu;
cyc -= 2; { u32 t = r14 + 2422; r14 = 0x80659CFu; pc = t & ~1u; goto out; }
L_80659CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80659D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5024(void)
{
    REGS();
    switch (pc) {
    case 0x80659D4u: goto L_80659D4;
    case 0x80659F6u: goto L_80659F6;
    default: goto bad;
    }
L_80659D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80659E4;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80659E4: cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x810F9D0u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806E9F6u;
cyc -= 2; { u32 t = r14 + 502; r14 = 0x80659F7u; pc = t & ~1u; goto out; }
L_80659F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80659F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5025(void)
{
    REGS();
    switch (pc) {
    case 0x8065A00u: goto L_8065A00;
    case 0x8065A24u: goto L_8065A24;
    case 0x8065A2Cu: goto L_8065A2C;
    default: goto bad;
    }
L_8065A00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8065A26;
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
cyc -= 2; r14 = 0x8003A24u;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8065A25u; pc = t & ~1u; goto out; }
L_8065A24: cyc -= 2; goto L_8065A2C;
L_8065A26: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003A2Cu;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8065A2Du; pc = t & ~1u; goto out; }
L_8065A2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5026(void)
{
    REGS();
    switch (pc) {
    case 0x8065A30u: goto L_8065A30;
    case 0x8065A3Eu: goto L_8065A3E;
    case 0x8065A68u: goto L_8065A68;
    case 0x8065A6Cu: goto L_8065A6C;
    case 0x8065A76u: goto L_8065A76;
    case 0x8065A7Cu: goto L_8065A7C;
    case 0x8065A8Cu: goto L_8065A8C;
    default: goto bad;
    }
L_8065A30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8065A98u; goto out; }
L_8065A3E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x58u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8065A7C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) goto L_8065A60;
cyc -= 2; r5 = 0x8u; NZ(r5);
L_8065A60: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A68u;
cyc -= 2; { u32 t = r14 + 3060; r14 = 0x8065A69u; pc = t & ~1u; goto out; }
L_8065A68: cyc -= 2; r14 = 0x806EA6Cu;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8065A6Du; pc = t & ~1u; goto out; }
L_8065A6C: cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8003A76u;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8065A77u; pc = t & ~1u; goto out; }
L_8065A76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA7Cu;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x8065A7Du; pc = t & ~1u; goto out; }
L_8065A7C: cyc -= 2; r0 = 0x810FABCu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000A8Cu;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8065A8Du; pc = t & ~1u; goto out; }
L_8065A8C: cyc -= 2; { pc = 0x8065AB2u; goto out; }
    pc = 0x8065A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5027(void)
{
    REGS();
    switch (pc) {
    case 0x8065A98u: goto L_8065A98;
    case 0x8065AA8u: goto L_8065AA8;
    case 0x8065AAEu: goto L_8065AAE;
    case 0x8065AB2u: goto L_8065AB2;
    case 0x8065AB8u: goto L_8065AB8;
    default: goto bad;
    }
L_8065A98: cyc -= 2; r0 = 0x810FAB0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000AA8u;
cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8065AA9u; pc = t & ~1u; goto out; }
L_8065AA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DAAEu;
cyc -= 2; { u32 t = r14 + 3338; r14 = 0x8065AAFu; pc = t & ~1u; goto out; }
L_8065AAE: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x58u);
L_8065AB2: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) { pc = 0x8065ACCu; goto out; }
L_8065AB8: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x8065ADEu; goto out; }
    pc = 0x8065AC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5028(void)
{
    REGS();
    switch (pc) {
    case 0x8065ACCu: goto L_8065ACC;
    case 0x8065ADEu: goto L_8065ADE;
    case 0x8065AFCu: goto L_8065AFC;
    case 0x8065B02u: goto L_8065B02;
    case 0x8065B10u: goto L_8065B10;
    default: goto bad;
    }
L_8065ACC: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
L_8065ADE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065B10;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Du; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x80A1AFCu;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8065AFDu; pc = t & ~1u; goto out; }
L_8065AFC: cyc -= 2; r4 = 0x810FAD0u;
cyc -= 2; r14 = 0x8000B02u;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x8065B03u; pc = t & ~1u; goto out; }
L_8065B02: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x80A1B10u;
cyc -= 2; { u32 t = r14 + 3952; r14 = 0x8065B11u; pc = t & ~1u; goto out; }
L_8065B10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065B12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5029(void)
{
    REGS();
    switch (pc) {
    case 0x8065B18u: goto L_8065B18;
    case 0x8065B2Au: goto L_8065B2A;
    case 0x8065B3Cu: goto L_8065B3C;
    case 0x8065B48u: goto L_8065B48;
    case 0x8065B52u: goto L_8065B52;
    case 0x8065B58u: goto L_8065B58;
    default: goto bad;
    }
L_8065B18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r5 + 30);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EB2Au;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x8065B2Bu; pc = t & ~1u; goto out; }
L_8065B2A: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8065B3E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x16u; NZ(r2);
cyc -= 2; r14 = 0x806EB3Cu;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x8065B3Du; pc = t & ~1u; goto out; }
L_8065B3C: cyc -= 2; goto L_8065B48;
L_8065B3E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x806EB48u;
cyc -= 2; { u32 t = r14 + 3672; r14 = 0x8065B49u; pc = t & ~1u; goto out; }
L_8065B48: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x806EB52u;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x8065B53u; pc = t & ~1u; goto out; }
L_8065B52: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EB58u;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x8065B59u; pc = t & ~1u; goto out; }
L_8065B58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065B5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5030(void)
{
    REGS();
    switch (pc) {
    case 0x8065B5Cu: goto L_8065B5C;
    case 0x8065B66u: goto L_8065B66;
    case 0x8065B74u: goto L_8065B74;
    case 0x8065B82u: goto L_8065B82;
    default: goto bad;
    }
L_8065B5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810FAA4u;
cyc -= 2; r14 = 0x806EB66u;
cyc -= 2; { u32 t = r14 + 3270; r14 = 0x8065B67u; pc = t & ~1u; goto out; }
L_8065B66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065B82;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DB74u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x8065B75u; pc = t & ~1u; goto out; }
L_8065B74: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003B82u;
cyc -= 2; { u32 t = r14 + 1986; r14 = 0x8065B83u; pc = t & ~1u; goto out; }
L_8065B82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5031(void)
{
    REGS();
    switch (pc) {
    case 0x8065B88u: goto L_8065B88;
    case 0x8065B94u: goto L_8065B94;
    case 0x8065BBAu: goto L_8065BBA;
    case 0x8065BC4u: goto L_8065BC4;
    case 0x8065BDCu: goto L_8065BDC;
    default: goto bad;
    }
L_8065B88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x806DB94u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8065B95u; pc = t & ~1u; goto out; }
L_8065B94: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8065B9E;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; goto L_8065BB4;
L_8065B9E: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8065BAA;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8065BB4;
L_8065BAA: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
L_8065BB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DBBAu;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x8065BBBu; pc = t & ~1u; goto out; }
L_8065BBA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8065BC4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BC4u;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8065BC5u; pc = t & ~1u; goto out; }
L_8065BC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065BDC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055BDCu;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x8065BDDu; pc = t & ~1u; goto out; }
L_8065BDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5032(void)
{
    REGS();
    switch (pc) {
    case 0x8065BE0u: goto L_8065BE0;
    default: goto bad;
    }
L_8065BE0: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8065BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5033(void)
{
    REGS();
    switch (pc) {
    case 0x8065BE8u: goto L_8065BE8;
    case 0x8065BF2u: goto L_8065BF2;
    case 0x8065C0Cu: goto L_8065C0C;
    case 0x8065C18u: goto L_8065C18;
    default: goto bad;
    }
L_8065BE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810FAA4u;
cyc -= 2; r14 = 0x806EBF2u;
cyc -= 2; { u32 t = r14 + 3130; r14 = 0x8065BF3u; pc = t & ~1u; goto out; }
L_8065BF2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065C18;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DC0Cu;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x8065C0Du; pc = t & ~1u; goto out; }
L_8065C0C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC18u;
cyc -= 2; { u32 t = r14 + 2908; r14 = 0x8065C19u; pc = t & ~1u; goto out; }
L_8065C18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5034(void)
{
    REGS();
    switch (pc) {
    case 0x8065C20u: goto L_8065C20;
    case 0x8065C28u: goto L_8065C28;
    default: goto bad;
    }
L_8065C20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC28u;
cyc -= 2; { u32 t = r14 + 2960; r14 = 0x8065C29u; pc = t & ~1u; goto out; }
L_8065C28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5035(void)
{
    REGS();
    switch (pc) {
    case 0x8065C2Cu: goto L_8065C2C;
    case 0x8065C3Eu: goto L_8065C3E;
    case 0x8065C52u: goto L_8065C52;
    case 0x8065C62u: goto L_8065C62;
    case 0x8065C6Cu: goto L_8065C6C;
    default: goto bad;
    }
L_8065C2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz) goto L_8065C64;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C3Eu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x8065C3Fu; pc = t & ~1u; goto out; }
L_8065C3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065C6C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DC52u;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x8065C53u; pc = t & ~1u; goto out; }
L_8065C52: cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C62u;
cyc -= 2; { u32 t = r14 + 1762; r14 = 0x8065C63u; pc = t & ~1u; goto out; }
L_8065C62: cyc -= 2; goto L_8065C6C;
L_8065C64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC6Cu;
cyc -= 2; { u32 t = r14 + 2892; r14 = 0x8065C6Du; pc = t & ~1u; goto out; }
L_8065C6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065C6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5036(void)
{
    REGS();
    switch (pc) {
    case 0x8065C70u: goto L_8065C70;
    case 0x8065C7Au: goto L_8065C7A;
    case 0x8065C80u: goto L_8065C80;
    case 0x8065C86u: goto L_8065C86;
    case 0x8065C88u: goto L_8065C88;
    case 0x8065C90u: goto L_8065C90;
    default: goto bad;
    }
L_8065C70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC7Au;
cyc -= 2; { u32 t = r14 + 2902; r14 = 0x8065C7Bu; pc = t & ~1u; goto out; }
L_8065C7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC80u;
cyc -= 2; { u32 t = r14 + 2952; r14 = 0x8065C81u; pc = t & ~1u; goto out; }
L_8065C80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C86u;
cyc -= 2; { u32 t = r14 + 1738; r14 = 0x8065C87u; pc = t & ~1u; goto out; }
L_8065C86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065C88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806DC90u;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8065C91u; pc = t & ~1u; goto out; }
L_8065C90: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065C98;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8065C98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065C9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5037(void)
{
    REGS();
    switch (pc) {
    case 0x8065C9Cu: goto L_8065C9C;
    case 0x8065CB8u: goto L_8065CB8;
    default: goto bad;
    }
L_8065C9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8065CAC;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065CAC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x810FAE0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806DCB8u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x8065CB9u; pc = t & ~1u; goto out; }
L_8065CB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065CBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5038(void)
{
    REGS();
    switch (pc) {
    case 0x8065CC4u: goto L_8065CC4;
    default: goto bad;
    }
L_8065CC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8065CC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5039(void)
{
    REGS();
    switch (pc) {
    case 0x8065CC8u: goto L_8065CC8;
    case 0x8065CD0u: goto L_8065CD0;
    case 0x8065CDEu: goto L_8065CDE;
    default: goto bad;
    }
L_8065CC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x810FB20u;
cyc -= 2; r14 = 0x8000CD0u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x8065CD1u; pc = t & ~1u; goto out; }
L_8065CD0: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x80A1CDEu;
cyc -= 2; { u32 t = r14 + 3490; r14 = 0x8065CDFu; pc = t & ~1u; goto out; }
L_8065CDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065CE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5040(void)
{
    REGS();
    switch (pc) {
    case 0x8065CE4u: goto L_8065CE4;
    case 0x8065CF0u: goto L_8065CF0;
    default: goto bad;
    }
L_8065CE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x810FB30u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077CF0u;
cyc -= 2; { u32 t = r14 + 1420; r14 = 0x8065CF1u; pc = t & ~1u; goto out; }
L_8065CF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065CF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5041(void)
{
    REGS();
    switch (pc) {
    case 0x8065CF8u: goto L_8065CF8;
    case 0x8065D04u: goto L_8065D04;
    default: goto bad;
    }
L_8065CF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8077D04u;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x8065D05u; pc = t & ~1u; goto out; }
L_8065D04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065D06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5042(void)
{
    REGS();
    switch (pc) {
    case 0x8065D08u: goto L_8065D08;
    case 0x8065D12u: goto L_8065D12;
    case 0x8065D1Au: goto L_8065D1A;
    case 0x8065D1Eu: goto L_8065D1E;
    case 0x8065D3Au: goto L_8065D3A;
    default: goto bad;
    }
L_8065D08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8065D40u; goto out; }
L_8065D12: cyc -= 2; r1 = 0x810FAA4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806ED1Au;
cyc -= 2; { u32 t = r14 + 2834; r14 = 0x8065D1Bu; pc = t & ~1u; goto out; }
L_8065D1A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8065D46u; goto out; }
L_8065D1E: cyc -= 2; r0 = rd8(r4 + 12);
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
cyc -= 2; r14 = 0x8003D3Au;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8065D3Bu; pc = t & ~1u; goto out; }
L_8065D3A: cyc -= 2; { pc = 0x8065D46u; goto out; }
    pc = 0x8065D3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5043(void)
{
    REGS();
    switch (pc) {
    case 0x8065D40u: goto L_8065D40;
    case 0x8065D46u: goto L_8065D46;
    case 0x8065D48u: goto L_8065D48;
    case 0x8065D5Cu: goto L_8065D5C;
    case 0x8065D62u: goto L_8065D62;
    default: goto bad;
    }
L_8065D40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D46u;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8065D47u; pc = t & ~1u; goto out; }
L_8065D46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065D48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810FC18u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000D5Cu;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x8065D5Du; pc = t & ~1u; goto out; }
L_8065D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DD62u;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x8065D63u; pc = t & ~1u; goto out; }
L_8065D62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065D64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5044(void)
{
    REGS();
    switch (pc) {
    case 0x8065D68u: goto L_8065D68;
    case 0x8065D8Eu: goto L_8065D8E;
    case 0x8065DBCu: goto L_8065DBC;
    case 0x8065DC2u: goto L_8065DC2;
    default: goto bad;
    }
L_8065D68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003D8Eu;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8065D8Fu; pc = t & ~1u; goto out; }
L_8065D8E: cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r5 + 80, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8065DBCu;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x8065DBDu; pc = t & ~1u; goto out; }
L_8065DBC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8077DC2u;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x8065DC3u; pc = t & ~1u; goto out; }
L_8065DC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065DC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5045(void)
{
    REGS();
    switch (pc) {
    case 0x8065DC8u: goto L_8065DC8;
    case 0x8065DD8u: goto L_8065DD8;
    case 0x8065DE2u: goto L_8065DE2;
    case 0x8065DECu: goto L_8065DEC;
    case 0x8065E22u: goto L_8065E22;
    default: goto bad;
    }
L_8065DC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8065E28u; goto out; }
L_8065DD8: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055DE2u;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x8065DE3u; pc = t & ~1u; goto out; }
L_8065DE2: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8065E30u; goto out; }
L_8065DEC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz || fn != fv) goto L_8065E06;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; goto L_8065E08;
L_8065E06: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8065E08: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077E22u;
cyc -= 2; { u32 t = r14 + 1258; r14 = 0x8065E23u; pc = t & ~1u; goto out; }
L_8065E22: cyc -= 2; { pc = 0x8065E30u; goto out; }
    pc = 0x8065E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5046(void)
{
    REGS();
    switch (pc) {
    case 0x8065E28u: goto L_8065E28;
    case 0x8065E30u: goto L_8065E30;
    case 0x8065E36u: goto L_8065E36;
    case 0x8065E3Cu: goto L_8065E3C;
    default: goto bad;
    }
L_8065E28: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8065E30u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x8065E31u; pc = t & ~1u; goto out; }
L_8065E30: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E36u;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8065E37u; pc = t & ~1u; goto out; }
L_8065E36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8065E3Cu;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x8065E3Du; pc = t & ~1u; goto out; }
L_8065E3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065E3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5047(void)
{
    REGS();
    switch (pc) {
    case 0x8065E40u: goto L_8065E40;
    default: goto bad;
    }
L_8065E40: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8065E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5048(void)
{
    REGS();
    switch (pc) {
    case 0x8065E44u: goto L_8065E44;
    case 0x8065E58u: goto L_8065E58;
    case 0x8065E60u: goto L_8065E60;
    case 0x8065E78u: goto L_8065E78;
    default: goto bad;
    }
L_8065E44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8065E80u; goto out; }
L_8065E58: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) { pc = 0x8065E9Eu; goto out; }
L_8065E60: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003E78u;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x8065E79u; pc = t & ~1u; goto out; }
L_8065E78: cyc -= 2; { pc = 0x8065E9Eu; goto out; }
    pc = 0x8065E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5049(void)
{
    REGS();
    switch (pc) {
    case 0x8065E80u: goto L_8065E80;
    case 0x8065E92u: goto L_8065E92;
    case 0x8065E9Eu: goto L_8065E9E;
    case 0x8065EA2u: goto L_8065EA2;
    case 0x8065EA8u: goto L_8065EA8;
    default: goto bad;
    }
L_8065E80: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8065E98;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E92u;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8065E93u; pc = t & ~1u; goto out; }
L_8065E92: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
L_8065E98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADE9Eu;
cyc -= 2; { u32 t = r14 + 1610; r14 = 0x8065E9Fu; pc = t & ~1u; goto out; }
L_8065E9E: cyc -= 2; r14 = 0x8077EA2u;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x8065EA3u; pc = t & ~1u; goto out; }
L_8065EA2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EA8u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8065EA9u; pc = t & ~1u; goto out; }
L_8065EA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5050(void)
{
    REGS();
    switch (pc) {
    case 0x8065EACu: goto L_8065EAC;
    case 0x8065EB4u: goto L_8065EB4;
    case 0x8065ECCu: goto L_8065ECC;
    case 0x8065ED8u: goto L_8065ED8;
    default: goto bad;
    }
L_8065EAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8065EB4u;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x8065EB5u; pc = t & ~1u; goto out; }
L_8065EB4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8065ED2;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077ECCu;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x8065ECDu; pc = t & ~1u; goto out; }
L_8065ECC: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w8(r0 + 20, r4);
cyc -= 2; w8(r0 + 21, r4);
L_8065ED2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003ED8u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8065ED9u; pc = t & ~1u; goto out; }
L_8065ED8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5051(void)
{
    REGS();
    switch (pc) {
    case 0x8065EE4u: goto L_8065EE4;
    default: goto bad;
    }
L_8065EE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_8065EF4;
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8065EF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065EF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5052(void)
{
    REGS();
    switch (pc) {
    case 0x8065F00u: goto L_8065F00;
    case 0x8065F5Eu: goto L_8065F5E;
    case 0x8065F7Au: goto L_8065F7A;
    default: goto bad;
    }
L_8065F00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8065F7A;
cyc -= 2; r1 = r12;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r3, r2, r0);
cyc -= 2; SUBS(r4, r2, r0);
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r0 = ldrsh(r5 + r6);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fn == fv) goto L_8065F36;
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz || fn != fv) goto L_8065F36;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; goto L_8065F42;
L_8065F36: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fn != fv) goto L_8065F42;
cyc -= 2; ADDS(r2, r3, 0x0u);
L_8065F42: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_8065F60;
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8065F7A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003F5Eu;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x8065F5Fu; pc = t & ~1u; goto out; }
L_8065F5E: cyc -= 2; goto L_8065F7A;
L_8065F60: cyc -= 2; r6 = r12;
cyc -= 2; w16(r6 + 46, r2);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8065F7A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003F7Au;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x8065F7Bu; pc = t & ~1u; goto out; }
L_8065F7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065F7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5053(void)
{
    REGS();
    switch (pc) {
    case 0x8065F7Cu: goto L_8065F7C;
    case 0x8065F96u: goto L_8065F96;
    default: goto bad;
    }
L_8065F7C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r5 = ldr16(r1 + 46);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; r2 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn == fv) { pc = 0x8065FA0u; goto out; }
L_8065F96: cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; { pc = 0x8065FBCu; goto out; }
    pc = 0x8065F9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5054(void)
{
    REGS();
    switch (pc) {
    case 0x8065FA0u: goto L_8065FA0;
    case 0x8065FBCu: goto L_8065FBC;
    case 0x8065FD4u: goto L_8065FD4;
    default: goto bad;
    }
L_8065FA0: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x2u);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fn == fv) goto L_8065FAE;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_8065FAE: cyc -= 2; ADDS(r0, r1, 0x6u);
cyc -= 2; CMP(r7, r0);
cyc -= 2; if (fz || fn != fv) goto L_8065FB6;
cyc -= 2; r4 = 0x6u; NZ(r4);
L_8065FB6: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8065FBC;
cyc -= 2; w16(r6 + 36, r4);
L_8065FBC: cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_8065FDA;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8065FCA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8065FDC;
L_8065FCA: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077FD4u;
cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8065FD5u; pc = t & ~1u; goto out; }
L_8065FD4: cyc -= 2; w8(r6 + 20, r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r6 + 21, r0);
L_8065FDA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065FDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5055(void)
{
    REGS();
    switch (pc) {
    case 0x8065FE0u: goto L_8065FE0;
    case 0x8066002u: goto L_8066002;
    case 0x806600Eu: goto L_806600E;
    case 0x806604Eu: goto L_806604E;
    default: goto bad;
    }
L_8065FE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806604E;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_806604E;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x50u; NZ(r2);
cyc -= 2; r14 = 0x806F002u;
cyc -= 2; { u32 t = r14 + 1726; r14 = 0x8066003u; pc = t & ~1u; goto out; }
L_8066002: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806604E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x800400Eu;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x806600Fu; pc = t & ~1u; goto out; }
L_806600E: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (!fz) goto L_8066038;
cyc -= 2; ADDS(r2, r3, 0x5u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8066038;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8066038;
cyc -= 2; r6 = 0x0u; NZ(r6);
L_8066038: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_806604E;
cyc -= 2; w8(r5 + 21, r3);
cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r3 = v >> 3; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x800404Eu;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x806604Fu; pc = t & ~1u; goto out; }
L_806604E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5056(void)
{
    REGS();
    switch (pc) {
    case 0x8066054u: goto L_8066054;
    case 0x8066062u: goto L_8066062;
    case 0x806607Cu: goto L_806607C;
    case 0x8066080u: goto L_8066080;
    case 0x8066088u: goto L_8066088;
    case 0x806608Eu: goto L_806608E;
    case 0x806609Eu: goto L_806609E;
    default: goto bad;
    }
L_8066054: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80660A8u; goto out; }
L_8066062: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_806608E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800407Cu;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x806607Du; pc = t & ~1u; goto out; }
L_806607C: cyc -= 2; r14 = 0x806E080u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8066081u; pc = t & ~1u; goto out; }
L_8066080: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004088u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8066089u; pc = t & ~1u; goto out; }
L_8066088: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E08Eu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x806608Fu; pc = t & ~1u; goto out; }
L_806608E: cyc -= 2; r0 = 0x810FC3Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800009Eu;
cyc -= 2; { u32 t = r14 + 3742; r14 = 0x806609Fu; pc = t & ~1u; goto out; }
L_806609E: cyc -= 2; { pc = 0x80660BEu; goto out; }
    pc = 0x80660A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5057(void)
{
    REGS();
    switch (pc) {
    case 0x80660A8u: goto L_80660A8;
    case 0x80660B8u: goto L_80660B8;
    case 0x80660BEu: goto L_80660BE;
    default: goto bad;
    }
L_80660A8: cyc -= 2; r0 = 0x810FC30u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000B8u;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x80660B9u; pc = t & ~1u; goto out; }
L_80660B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E0BEu;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x80660BFu; pc = t & ~1u; goto out; }
L_80660BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80660C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5058(void)
{
    REGS();
    switch (pc) {
    case 0x80660C4u: goto L_80660C4;
    case 0x80660DEu: goto L_80660DE;
    case 0x80660ECu: goto L_80660EC;
    case 0x80660F4u: goto L_80660F4;
    default: goto bad;
    }
L_80660C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E0DEu;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x80660DFu; pc = t & ~1u; goto out; }
L_80660DE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80780ECu;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x80660EDu; pc = t & ~1u; goto out; }
L_80660EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80040F4u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x80660F5u; pc = t & ~1u; goto out; }
L_80660F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80660F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5059(void)
{
    REGS();
    switch (pc) {
    case 0x80660F8u: goto L_80660F8;
    case 0x8066104u: goto L_8066104;
    case 0x806612Au: goto L_806612A;
    case 0x8066134u: goto L_8066134;
    default: goto bad;
    }
L_80660F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x806E104u;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8066105u; pc = t & ~1u; goto out; }
L_8066104: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_806610E;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; goto L_8066124;
L_806610E: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806611A;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8066124;
L_806611A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
L_8066124: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E12Au;
cyc -= 2; { u32 t = r14 + 2446; r14 = 0x806612Bu; pc = t & ~1u; goto out; }
L_806612A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066134;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004134u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x8066135u; pc = t & ~1u; goto out; }
L_8066134: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8066148;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
L_8066148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806614Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5060(void)
{
    REGS();
    switch (pc) {
    case 0x806614Cu: goto L_806614C;
    default: goto bad;
    }
L_806614C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8066152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5061(void)
{
    REGS();
    switch (pc) {
    case 0x8066154u: goto L_8066154;
    case 0x806616Eu: goto L_806616E;
    case 0x806617Au: goto L_806617A;
    case 0x806617Cu: goto L_806617C;
    case 0x8066184u: goto L_8066184;
    default: goto bad;
    }
L_8066154: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E16Eu;
cyc -= 2; { u32 t = r14 + 2094; r14 = 0x806616Fu; pc = t & ~1u; goto out; }
L_806616E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D17Au;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x806617Bu; pc = t & ~1u; goto out; }
L_806617A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806617C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D184u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8066185u; pc = t & ~1u; goto out; }
L_8066184: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5062(void)
{
    REGS();
    switch (pc) {
    case 0x8066188u: goto L_8066188;
    case 0x8066190u: goto L_8066190;
    default: goto bad;
    }
L_8066188: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E190u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8066191u; pc = t & ~1u; goto out; }
L_8066190: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8066198;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8066198: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806619Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5063(void)
{
    REGS();
    switch (pc) {
    case 0x806619Cu: goto L_806619C;
    case 0x80661A8u: goto L_80661A8;
    default: goto bad;
    }
L_806619C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x80781A8u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80661A9u; pc = t & ~1u; goto out; }
L_80661A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80661AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5064(void)
{
    REGS();
    switch (pc) {
    case 0x80661ACu: goto L_80661AC;
    case 0x80661B6u: goto L_80661B6;
    case 0x80661C4u: goto L_80661C4;
    case 0x80661D2u: goto L_80661D2;
    case 0x80661E8u: goto L_80661E8;
    default: goto bad;
    }
L_80661AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C1B6u;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x80661B7u; pc = t & ~1u; goto out; }
L_80661B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80661BE;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_80661DA;
L_80661BE: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C1C4u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x80661C5u; pc = t & ~1u; goto out; }
L_80661C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80661CC;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; goto L_80661DA;
L_80661CC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C1D2u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x80661D3u; pc = t & ~1u; goto out; }
L_80661D2: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80661DA;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80661DA: cyc -= 2; r0 = 0x810FC48u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80551E8u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80661E9u; pc = t & ~1u; goto out; }
L_80661E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80661EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5065(void)
{
    REGS();
    switch (pc) {
    case 0x80661F0u: goto L_80661F0;
    case 0x8066214u: goto L_8066214;
    case 0x806621Cu: goto L_806621C;
    default: goto bad;
    }
L_80661F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066216;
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
cyc -= 2; r14 = 0x8004214u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x8066215u; pc = t & ~1u; goto out; }
L_8066214: cyc -= 2; goto L_806621C;
L_8066216: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800421Cu;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x806621Du; pc = t & ~1u; goto out; }
L_806621C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806621Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5066(void)
{
    REGS();
    switch (pc) {
    case 0x8066220u: goto L_8066220;
    case 0x8066234u: goto L_8066234;
    case 0x8066246u: goto L_8066246;
    case 0x806624Cu: goto L_806624C;
    default: goto bad;
    }
L_8066220: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8066236;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8066234u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8066235u; pc = t & ~1u; goto out; }
L_8066234: cyc -= 2; goto L_806624C;
L_8066236: cyc -= 2; r0 = 0x810FD94u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000246u;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x8066247u; pc = t & ~1u; goto out; }
L_8066246: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E24Cu;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x806624Du; pc = t & ~1u; goto out; }
L_806624C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806624Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5067(void)
{
    REGS();
    switch (pc) {
    case 0x8066254u: goto L_8066254;
    case 0x8066270u: goto L_8066270;
    case 0x8066276u: goto L_8066276;
    case 0x8066278u: goto L_8066278;
    case 0x8066284u: goto L_8066284;
    case 0x80662AAu: goto L_80662AA;
    case 0x80662B4u: goto L_80662B4;
    default: goto bad;
    }
L_8066254: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004270u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x8066271u; pc = t & ~1u; goto out; }
L_8066270: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077276u;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x8066277u; pc = t & ~1u; goto out; }
L_8066276: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066278: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x806E284u;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x8066285u; pc = t & ~1u; goto out; }
L_8066284: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_806628E;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; goto L_80662A4;
L_806628E: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806629A;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80662A4;
L_806629A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
L_80662A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E2AAu;
cyc -= 2; { u32 t = r14 + 2062; r14 = 0x80662ABu; pc = t & ~1u; goto out; }
L_80662AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80662B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042B4u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x80662B5u; pc = t & ~1u; goto out; }
L_80662B4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80662C8;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
L_80662C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80662CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5068(void)
{
    REGS();
    switch (pc) {
    case 0x80662CCu: goto L_80662CC;
    default: goto bad;
    }
L_80662CC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80662D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5069(void)
{
    REGS();
    switch (pc) {
    case 0x80662D4u: goto L_80662D4;
    case 0x80662E8u: goto L_80662E8;
    case 0x80662ECu: goto L_80662EC;
    case 0x80662EEu: goto L_80662EE;
    case 0x8066304u: goto L_8066304;
    case 0x8066310u: goto L_8066310;
    case 0x8066312u: goto L_8066312;
    case 0x806631Eu: goto L_806631E;
    case 0x806632Cu: goto L_806632C;
    case 0x8066330u: goto L_8066330;
    case 0x8066338u: goto L_8066338;
    case 0x806633Eu: goto L_806633E;
    default: goto bad;
    }
L_80662D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8066312;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80662E8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80662EE;
cyc -= 2; { pc = 0x806635Cu; goto out; }
L_80662E8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806634Eu; goto out; }
L_80662EC: cyc -= 2; { pc = 0x806635Cu; goto out; }
L_80662EE: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E304u;
cyc -= 2; { u32 t = r14 + 1688; r14 = 0x8066305u; pc = t & ~1u; goto out; }
L_8066304: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D310u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8066311u; pc = t & ~1u; goto out; }
L_8066310: cyc -= 2; { pc = 0x806635Cu; goto out; }
L_8066312: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8066344u; goto out; }
L_806631E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800432Cu;
cyc -= 2; { u32 t = r14 + 816; r14 = 0x806632Du; pc = t & ~1u; goto out; }
L_806632C: cyc -= 2; r14 = 0x806E330u;
cyc -= 2; { u32 t = r14 + 3252; r14 = 0x8066331u; pc = t & ~1u; goto out; }
L_8066330: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004338u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8066339u; pc = t & ~1u; goto out; }
L_8066338: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E33Eu;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x806633Fu; pc = t & ~1u; goto out; }
L_806633E: cyc -= 2; { pc = 0x806635Cu; goto out; }
    pc = 0x8066340u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5070(void)
{
    REGS();
    switch (pc) {
    case 0x8066344u: goto L_8066344;
    case 0x806634Cu: goto L_806634C;
    case 0x806634Eu: goto L_806634E;
    case 0x8066354u: goto L_8066354;
    case 0x806635Cu: goto L_806635C;
    default: goto bad;
    }
L_8066344: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D34Cu;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x806634Du; pc = t & ~1u; goto out; }
L_806634C: cyc -= 2; goto L_806635C;
L_806634E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E354u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8066355u; pc = t & ~1u; goto out; }
L_8066354: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806635C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806635C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806635Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5071(void)
{
    REGS();
    switch (pc) {
    case 0x8066360u: goto L_8066360;
    case 0x8066368u: goto L_8066368;
    case 0x8066370u: goto L_8066370;
    default: goto bad;
    }
L_8066360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E368u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8066369u; pc = t & ~1u; goto out; }
L_8066368: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077370u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x8066371u; pc = t & ~1u; goto out; }
L_8066370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5072(void)
{
    REGS();
    switch (pc) {
    case 0x8066374u: goto L_8066374;
    case 0x806637Eu: goto L_806637E;
    case 0x806638Cu: goto L_806638C;
    case 0x806639Au: goto L_806639A;
    case 0x80663B0u: goto L_80663B0;
    default: goto bad;
    }
L_8066374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C37Eu;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x806637Fu; pc = t & ~1u; goto out; }
L_806637E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066386;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_80663A2;
L_8066386: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C38Cu;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x806638Du; pc = t & ~1u; goto out; }
L_806638C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066394;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; goto L_80663A2;
L_8066394: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C39Au;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x806639Bu; pc = t & ~1u; goto out; }
L_806639A: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80663A2;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80663A2: cyc -= 2; r0 = 0x810FDA0u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80553B0u;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x80663B1u; pc = t & ~1u; goto out; }
L_80663B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80663B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5073(void)
{
    REGS();
    switch (pc) {
    case 0x80663B8u: goto L_80663B8;
    case 0x80663DCu: goto L_80663DC;
    case 0x80663E4u: goto L_80663E4;
    default: goto bad;
    }
L_80663B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80663DE;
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
cyc -= 2; r14 = 0x80033DCu;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80663DDu; pc = t & ~1u; goto out; }
L_80663DC: cyc -= 2; goto L_80663E4;
L_80663DE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80033E4u;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80663E5u; pc = t & ~1u; goto out; }
L_80663E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80663E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5074(void)
{
    REGS();
    switch (pc) {
    case 0x80663E8u: goto L_80663E8;
    case 0x80663F6u: goto L_80663F6;
    case 0x8066406u: goto L_8066406;
    default: goto bad;
    }
L_80663E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806640Cu; goto out; }
L_80663F6: cyc -= 2; r0 = 0x810FE30u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000406u;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x8066407u; pc = t & ~1u; goto out; }
L_8066406: cyc -= 2; { pc = 0x8066422u; goto out; }
    pc = 0x8066408u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5075(void)
{
    REGS();
    switch (pc) {
    case 0x806640Cu: goto L_806640C;
    case 0x806641Cu: goto L_806641C;
    case 0x8066422u: goto L_8066422;
    default: goto bad;
    }
L_806640C: cyc -= 2; r0 = 0x810FE24u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800041Cu;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x806641Du; pc = t & ~1u; goto out; }
L_806641C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E422u;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x8066423u; pc = t & ~1u; goto out; }
L_8066422: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066424u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5076(void)
{
    REGS();
    switch (pc) {
    case 0x8066428u: goto L_8066428;
    case 0x8066444u: goto L_8066444;
    case 0x806644Au: goto L_806644A;
    case 0x806644Cu: goto L_806644C;
    case 0x8066458u: goto L_8066458;
    case 0x806647Eu: goto L_806647E;
    case 0x8066488u: goto L_8066488;
    default: goto bad;
    }
L_8066428: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003444u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8066445u; pc = t & ~1u; goto out; }
L_8066444: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807744Au;
cyc -= 2; { u32 t = r14 + 3418; r14 = 0x806644Bu; pc = t & ~1u; goto out; }
L_806644A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806644C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x806E458u;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x8066459u; pc = t & ~1u; goto out; }
L_8066458: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8066462;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; goto L_8066478;
L_8066462: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806646E;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8066478;
L_806646E: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
L_8066478: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E47Eu;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x806647Fu; pc = t & ~1u; goto out; }
L_806647E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066488;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003488u;
cyc -= 2; { u32 t = r14 + 3784; r14 = 0x8066489u; pc = t & ~1u; goto out; }
L_8066488: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806649C;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
L_806649C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806649Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5077(void)
{
    REGS();
    switch (pc) {
    case 0x80664A0u: goto L_80664A0;
    default: goto bad;
    }
L_80664A0: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80664A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5078(void)
{
    REGS();
    switch (pc) {
    case 0x80664A8u: goto L_80664A8;
    case 0x80664BEu: goto L_80664BE;
    case 0x80664C0u: goto L_80664C0;
    case 0x80664C8u: goto L_80664C8;
    default: goto bad;
    }
L_80664A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r14 = 0x807D4BEu;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x80664BFu; pc = t & ~1u; goto out; }
L_80664BE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80664C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D4C8u;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x80664C9u; pc = t & ~1u; goto out; }
L_80664C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80664CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5079(void)
{
    REGS();
    switch (pc) {
    case 0x80664CCu: goto L_80664CC;
    case 0x80664E0u: goto L_80664E0;
    default: goto bad;
    }
L_80664CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810FE84u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80004E0u;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x80664E1u; pc = t & ~1u; goto out; }
L_80664E0: cyc -= 2; r3 = rd8(r4 + 26);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066500u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5080(void)
{
    REGS();
    switch (pc) {
    case 0x8066504u: goto L_8066504;
    case 0x806652Eu: goto L_806652E;
    case 0x8066534u: goto L_8066534;
    case 0x806653Au: goto L_806653A;
    default: goto bad;
    }
L_8066504: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r2);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D52Eu;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x806652Fu; pc = t & ~1u; goto out; }
L_806652E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D534u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x8066535u; pc = t & ~1u; goto out; }
L_8066534: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806653Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x806653Bu; pc = t & ~1u; goto out; }
L_806653A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806653Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5081(void)
{
    REGS();
    switch (pc) {
    case 0x806653Cu: goto L_806653C;
    case 0x8066546u: goto L_8066546;
    case 0x8066566u: goto L_8066566;
    case 0x8066578u: goto L_8066578;
    case 0x806657Cu: goto L_806657C;
    case 0x8066580u: goto L_8066580;
    case 0x8066584u: goto L_8066584;
    default: goto bad;
    }
L_806653C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80665E5u;
cyc -= 2; r14 = 0x807D546u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x8066547u; pc = t & ~1u; goto out; }
L_8066546: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8066566;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066566;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8094566u;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x8066567u; pc = t & ~1u; goto out; }
L_8066566: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80665DEu; goto out; }
L_8066578: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) { pc = 0x80665A4u; goto out; }
L_806657C: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fc && !fz) { pc = 0x8066590u; goto out; }
L_8066580: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x806659Au; goto out; }
L_8066584: cyc -= 2; { pc = 0x80665D6u; goto out; }
    pc = 0x8066586u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5082(void)
{
    REGS();
    switch (pc) {
    case 0x8066590u: goto L_8066590;
    case 0x8066594u: goto L_8066594;
    case 0x8066598u: goto L_8066598;
    case 0x806659Au: goto L_806659A;
    case 0x80665A2u: goto L_80665A2;
    case 0x80665A4u: goto L_80665A4;
    case 0x80665AAu: goto L_80665AA;
    default: goto bad;
    }
L_8066590: cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) { pc = 0x80665B0u; goto out; }
L_8066594: cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fz) { pc = 0x80665C2u; goto out; }
L_8066598: cyc -= 2; { pc = 0x80665D6u; goto out; }
L_806659A: cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r14 = 0x80035A2u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80665A3u; pc = t & ~1u; goto out; }
L_80665A2: cyc -= 2; { pc = 0x80665D6u; goto out; }
L_80665A4: cyc -= 2; r0 = 0x21Eu;
cyc -= 2; r14 = 0x80035AAu;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x80665ABu; pc = t & ~1u; goto out; }
L_80665AA: cyc -= 2; { pc = 0x80665D6u; goto out; }
    pc = 0x80665ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5083(void)
{
    REGS();
    switch (pc) {
    case 0x80665B0u: goto L_80665B0;
    case 0x80665C0u: goto L_80665C0;
    case 0x80665C2u: goto L_80665C2;
    case 0x80665D0u: goto L_80665D0;
    case 0x80665D6u: goto L_80665D6;
    case 0x80665DEu: goto L_80665DE;
    default: goto bad;
    }
L_80665B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D5C0u;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x80665C1u; pc = t & ~1u; goto out; }
L_80665C0: cyc -= 2; goto L_80665D6;
L_80665C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 4, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D5D0u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x80665D1u; pc = t & ~1u; goto out; }
L_80665D0: cyc -= 2; r0 = 0x21Du;
cyc -= 2; r14 = 0x80035D6u;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x80665D7u; pc = t & ~1u; goto out; }
L_80665D6: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_80665DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80665E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5084(void)
{
    REGS();
    switch (pc) {
    case 0x80665E4u: goto L_80665E4;
    case 0x80665FAu: goto L_80665FA;
    case 0x8066604u: goto L_8066604;
    case 0x806661Au: goto L_806661A;
    case 0x806661Eu: goto L_806661E;
    case 0x8066626u: goto L_8066626;
    case 0x806662Au: goto L_806662A;
    case 0x8066632u: goto L_8066632;
    case 0x806663Au: goto L_806663A;
    default: goto bad;
    }
L_80665E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r4 = 0xFFF00000u;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r2 = 0xFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80665FA;
cyc -= 2; { pc = 0x80666F6u; goto out; }
L_80665FA: cyc -= 2; r3 = r12;
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; r5 = r12;
cyc -= 2; ADDS(r5, r5, 0x68u);
cyc -= 2; r6 = 0x1u; NZ(r6);
L_8066604: cyc -= 2; r0 = ~r4; NZ(r0);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r4 ^= r1; NZ(r4);
cyc -= 2; r2 = r12;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80666BCu; goto out; }
L_806661A: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8066656u; goto out; }
L_806661E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80666A4u; goto out; }
L_8066626: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8066644u; goto out; }
L_806662A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8066694u; goto out; }
L_8066632: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x806669Cu; goto out; }
L_806663A: cyc -= 2; { pc = 0x80666F2u; goto out; }
    pc = 0x806663Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5085(void)
{
    REGS();
    switch (pc) {
    case 0x8066644u: goto L_8066644;
    case 0x8066656u: goto L_8066656;
    case 0x8066694u: goto L_8066694;
    case 0x806669Cu: goto L_806669C;
    case 0x80666A4u: goto L_80666A4;
    case 0x80666BCu: goto L_80666BC;
    case 0x80666F2u: goto L_80666F2;
    case 0x80666F6u: goto L_80666F6;
    case 0x8066702u: goto L_8066702;
    default: goto bad;
    }
L_8066644: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80666AC;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80666B4;
cyc -= 2; goto L_80666F2;
L_8066656: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 11) & 1; r0 = v << 21; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80666D4;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_8066674;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80666C4;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80666CC;
cyc -= 2; goto L_80666F2;
L_8066674: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 9) & 1; r0 = v << 23; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80666E0;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_806668A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80666DC;
cyc -= 2; goto L_80666F2;
L_806668A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80666E6;
cyc -= 2; goto L_80666F2;
L_8066694: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_806669C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666A4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666AC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666B4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666BC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666C4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666CC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666D4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666DC: cyc -= 2; w8(r5 + 0, r6);
cyc -= 2; goto L_80666F2;
L_80666E0: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_80666F2;
L_80666E6: cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x69u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80666F2: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8066604u; goto out; }
L_80666F6: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; r14 = 0x807C702u;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x8066703u; pc = t & ~1u; goto out; }
L_8066702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5086(void)
{
    REGS();
    switch (pc) {
    case 0x8066704u: goto L_8066704;
    case 0x8066706u: goto L_8066706;
    case 0x806670Cu: goto L_806670C;
    case 0x8066712u: goto L_8066712;
    case 0x8066714u: goto L_8066714;
    case 0x806671Cu: goto L_806671C;
    case 0x8066722u: goto L_8066722;
    case 0x8066724u: goto L_8066724;
    case 0x8066734u: goto L_8066734;
    default: goto bad;
    }
L_8066704: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066706: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805C70Cu;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x806670Du; pc = t & ~1u; goto out; }
L_806670C: cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; r14 = 0x80A2712u;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x8066713u; pc = t & ~1u; goto out; }
L_8066712: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066714: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x805C71Cu;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x806671Du; pc = t & ~1u; goto out; }
L_806671C: cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; r14 = 0x80A2722u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x8066723u; pc = t & ~1u; goto out; }
L_8066722: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066724: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8110328u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000734u;
cyc -= 2; { u32 t = r14 + 2056; r14 = 0x8066735u; pc = t & ~1u; goto out; }
L_8066734: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5087(void)
{
    REGS();
    switch (pc) {
    case 0x806673Cu: goto L_806673C;
    case 0x8066758u: goto L_8066758;
    case 0x8066760u: goto L_8066760;
    case 0x8066766u: goto L_8066766;
    case 0x8066768u: goto L_8066768;
    case 0x8066770u: goto L_8066770;
    default: goto bad;
    }
L_806673C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805D758u;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8066759u; pc = t & ~1u; goto out; }
L_8066758: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D760u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8066761u; pc = t & ~1u; goto out; }
L_8066760: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D766u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8066767u; pc = t & ~1u; goto out; }
L_8066766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066768: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D770u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x8066771u; pc = t & ~1u; goto out; }
L_8066770: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5088(void)
{
    REGS();
    switch (pc) {
    case 0x8066774u: goto L_8066774;
    case 0x8066780u: goto L_8066780;
    case 0x8066784u: goto L_8066784;
    case 0x80667AAu: goto L_80667AA;
    case 0x80667B2u: goto L_80667B2;
    default: goto bad;
    }
L_8066774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r14 = 0x805D780u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8066781u; pc = t & ~1u; goto out; }
L_8066780: cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066784: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80667B8;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E7AAu;
cyc -= 2; { u32 t = r14 + 3258; r14 = 0x80667ABu; pc = t & ~1u; goto out; }
L_80667AA: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80677B2u;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80667B3u; pc = t & ~1u; goto out; }
L_80667B2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; goto L_80667BA;
L_80667B8: cyc -= 2; w32(r5 + 20, r2);
L_80667BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80667BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5089(void)
{
    REGS();
    switch (pc) {
    case 0x80667BCu: goto L_80667BC;
    case 0x80667CCu: goto L_80667CC;
    case 0x80667FAu: goto L_80667FA;
    default: goto bad;
    }
L_80667BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8066800;
cyc -= 2; r14 = 0x806E7CCu;
cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80667CDu; pc = t & ~1u; goto out; }
L_80667CC: cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
cyc -= 2; r1 = rd8(r4 + 23);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 23, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80677FAu;
cyc -= 2; { u32 t = r14 + 2314; r14 = 0x80667FBu; pc = t & ~1u; goto out; }
L_80667FA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; goto L_8066802;
L_8066800: cyc -= 2; w32(r5 + 20, r1);
L_8066802: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5090(void)
{
    REGS();
    switch (pc) {
    case 0x8066804u: goto L_8066804;
    case 0x806680Eu: goto L_806680E;
    case 0x8066818u: goto L_8066818;
    case 0x8066832u: goto L_8066832;
    case 0x8066846u: goto L_8066846;
    case 0x806684Au: goto L_806684A;
    default: goto bad;
    }
L_8066804: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x807B80Eu;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x806680Fu; pc = t & ~1u; goto out; }
L_806680E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806D818u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x8066819u; pc = t & ~1u; goto out; }
L_8066818: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8066846;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806D832u;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x8066833u; pc = t & ~1u; goto out; }
L_8066832: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E846u;
cyc -= 2; { u32 t = r14 + 3102; r14 = 0x8066847u; pc = t & ~1u; goto out; }
L_8066846: cyc -= 2; r14 = 0x805D84Au;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x806684Bu; pc = t & ~1u; goto out; }
L_806684A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806684Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5091(void)
{
    REGS();
    switch (pc) {
    case 0x8066854u: goto L_8066854;
    case 0x8066860u: goto L_8066860;
    case 0x806686Eu: goto L_806686E;
    case 0x8066876u: goto L_8066876;
    case 0x8066878u: goto L_8066878;
    case 0x8066882u: goto L_8066882;
    default: goto bad;
    }
L_8066854: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r14 = 0x805D860u;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8066861u; pc = t & ~1u; goto out; }
L_8066860: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8066876;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E86Eu;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x806686Fu; pc = t & ~1u; goto out; }
L_806686E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8067876u;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x8066877u; pc = t & ~1u; goto out; }
L_8066876: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066878: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x50u; NZ(r1);
cyc -= 2; r14 = 0x8003882u;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8066883u; pc = t & ~1u; goto out; }
L_8066882: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806688Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5092(void)
{
    REGS();
    switch (pc) {
    case 0x8066890u: goto L_8066890;
    case 0x806689Au: goto L_806689A;
    default: goto bad;
    }
L_8066890: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x44u; NZ(r1);
cyc -= 2; r14 = 0x800389Au;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x806689Bu; pc = t & ~1u; goto out; }
L_806689A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80668A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5093(void)
{
    REGS();
    switch (pc) {
    case 0x80668A8u: goto L_80668A8;
    case 0x80668B2u: goto L_80668B2;
    default: goto bad;
    }
L_80668A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r14 = 0x80038B2u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80668B3u; pc = t & ~1u; goto out; }
L_80668B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80668BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5094(void)
{
    REGS();
    switch (pc) {
    case 0x80668C0u: goto L_80668C0;
    case 0x80668CAu: goto L_80668CA;
    default: goto bad;
    }
L_80668C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r14 = 0x80038CAu;
cyc -= 2; { u32 t = r14 + 2682; r14 = 0x80668CBu; pc = t & ~1u; goto out; }
L_80668CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80668D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5095(void)
{
    REGS();
    switch (pc) {
    case 0x80668D8u: goto L_80668D8;
    case 0x80668E2u: goto L_80668E2;
    default: goto bad;
    }
L_80668D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x54u; NZ(r1);
cyc -= 2; r14 = 0x80038E2u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x80668E3u; pc = t & ~1u; goto out; }
L_80668E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80668EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5096(void)
{
    REGS();
    switch (pc) {
    case 0x80668F0u: goto L_80668F0;
    case 0x80668FCu: goto L_80668FC;
    default: goto bad;
    }
L_80668F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x80669ECu; goto out; }
L_80668FC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806690Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8066906u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5097(void)
{
    REGS();
    switch (pc) {
    case 0x8066920u: goto L_8066920;
    case 0x806692Eu: goto L_806692E;
    case 0x8066930u: goto L_8066930;
    case 0x8066936u: goto L_8066936;
    case 0x8066944u: goto L_8066944;
    case 0x806695Eu: goto L_806695E;
    case 0x8066960u: goto L_8066960;
    case 0x806696Cu: goto L_806696C;
    case 0x8066976u: goto L_8066976;
    case 0x806698Au: goto L_806698A;
    case 0x8066990u: goto L_8066990;
    case 0x8066998u: goto L_8066998;
    case 0x80669A4u: goto L_80669A4;
    case 0x80669AAu: goto L_80669AA;
    case 0x80669B4u: goto L_80669B4;
    case 0x80669B8u: goto L_80669B8;
    case 0x80669C6u: goto L_80669C6;
    case 0x80669C8u: goto L_80669C8;
    case 0x80669CEu: goto L_80669CE;
    case 0x80669DCu: goto L_80669DC;
    default: goto bad;
    }
L_8066920: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r14 = 0x800392Eu;
cyc -= 2; { u32 t = r14 + 2582; r14 = 0x806692Fu; pc = t & ~1u; goto out; }
L_806692E: cyc -= 2; { pc = 0x80669ECu; goto out; }
L_8066930: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003936u;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x8066937u; pc = t & ~1u; goto out; }
L_8066936: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80669ECu; goto out; }
L_8066944: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A295Eu;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x806695Fu; pc = t & ~1u; goto out; }
L_806695E: cyc -= 2; { pc = 0x80669ECu; goto out; }
L_8066960: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x806E96Cu;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x806696Du; pc = t & ~1u; goto out; }
L_806696C: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003976u;
cyc -= 2; { u32 t = r14 + 1766; r14 = 0x8066977u; pc = t & ~1u; goto out; }
L_8066976: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806698A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800398Au;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x806698Bu; pc = t & ~1u; goto out; }
L_806698A: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x80669ECu; goto out; }
L_8066990: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { pc = 0x80669ECu; goto out; }
L_8066998: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x806E9A4u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x80669A5u; pc = t & ~1u; goto out; }
L_80669A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039AAu;
cyc -= 2; { u32 t = r14 + 2470; r14 = 0x80669ABu; pc = t & ~1u; goto out; }
L_80669AA: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039B4u;
cyc -= 2; { u32 t = r14 + 1704; r14 = 0x80669B5u; pc = t & ~1u; goto out; }
L_80669B4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80669ECu; goto out; }
L_80669B8: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x80039C6u;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x80669C7u; pc = t & ~1u; goto out; }
L_80669C6: cyc -= 2; { pc = 0x80669ECu; goto out; }
L_80669C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039CEu;
cyc -= 2; { u32 t = r14 + 2434; r14 = 0x80669CFu; pc = t & ~1u; goto out; }
L_80669CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80669ECu; goto out; }
L_80669DC: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x80669FCu; goto out; }
    pc = 0x80669E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5098(void)
{
    REGS();
    switch (pc) {
    case 0x80669ECu: goto L_80669EC;
    case 0x80669FCu: goto L_80669FC;
    default: goto bad;
    }
L_80669EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r2);
L_80669FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80669FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5099(void)
{
    REGS();
    switch (pc) {
    case 0x8066A04u: goto L_8066A04;
    default: goto bad;
    }
L_8066A04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x8110330u;
cyc -= 2; { pc = 0x8066A1Cu; goto out; }
    pc = 0x8066A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5100(void)
{
    REGS();
    switch (pc) {
    case 0x8066A10u: goto L_8066A10;
    case 0x8066A1Cu: goto L_8066A1C;
    case 0x8066A22u: goto L_8066A22;
    default: goto bad;
    }
L_8066A10: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r0 = 0x4072u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AA1Cu;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x8066A1Du; pc = t & ~1u; goto out; }
L_8066A1C: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8066A10u; goto out; } goto L_8066A10; }
L_8066A22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066A24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5101(void)
{
    REGS();
    switch (pc) {
    case 0x8066A28u: goto L_8066A28;
    default: goto bad;
    }
L_8066A28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x8110330u;
cyc -= 2; { pc = 0x8066A3Eu; goto out; }
    pc = 0x8066A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5102(void)
{
    REGS();
    switch (pc) {
    case 0x8066A34u: goto L_8066A34;
    case 0x8066A3Eu: goto L_8066A3E;
    case 0x8066A44u: goto L_8066A44;
    default: goto bad;
    }
L_8066A34: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AA3Eu;
cyc -= 2; { u32 t = r14 + 2674; r14 = 0x8066A3Fu; pc = t & ~1u; goto out; }
L_8066A3E: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8066A34u; goto out; } goto L_8066A34; }
L_8066A44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5103(void)
{
    REGS();
    switch (pc) {
    case 0x8066A48u: goto L_8066A48;
    case 0x8066A58u: goto L_8066A58;
    case 0x8066A5Eu: goto L_8066A5E;
    case 0x8066A68u: goto L_8066A68;
    case 0x8066A6Cu: goto L_8066A6C;
    case 0x8066A6Eu: goto L_8066A6E;
    case 0x8066A76u: goto L_8066A76;
    case 0x8066A7Au: goto L_8066A7A;
    case 0x8066A92u: goto L_8066A92;
    case 0x8066A98u: goto L_8066A98;
    default: goto bad;
    }
L_8066A48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066A58;
cyc -= 2; r14 = 0x805DA58u;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x8066A59u; pc = t & ~1u; goto out; }
L_8066A58: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8066AA0u; goto out; }
L_8066A5E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8066A68;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8066A6E;
cyc -= 2; { pc = 0x8066AECu; goto out; }
L_8066A68: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8066ADEu; goto out; }
L_8066A6C: cyc -= 2; { pc = 0x8066AECu; goto out; }
L_8066A6E: cyc -= 2; r1 = 0x8110350u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA76u;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x8066A77u; pc = t & ~1u; goto out; }
L_8066A76: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8066AECu; goto out; }
L_8066A7A: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DA92u;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x8066A93u; pc = t & ~1u; goto out; }
L_8066A92: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA98u;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8066A99u; pc = t & ~1u; goto out; }
L_8066A98: cyc -= 2; { pc = 0x8066AECu; goto out; }
    pc = 0x8066A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5104(void)
{
    REGS();
    switch (pc) {
    case 0x8066AA0u: goto L_8066AA0;
    case 0x8066AACu: goto L_8066AAC;
    case 0x8066ABAu: goto L_8066ABA;
    case 0x8066ABEu: goto L_8066ABE;
    case 0x8066AC8u: goto L_8066AC8;
    case 0x8066ACEu: goto L_8066ACE;
    default: goto bad;
    }
L_8066AA0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8066AD4u; goto out; }
L_8066AAC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ABAu;
cyc -= 2; { u32 t = r14 + 2978; r14 = 0x8066ABBu; pc = t & ~1u; goto out; }
L_8066ABA: cyc -= 2; r14 = 0x806EABEu;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x8066ABFu; pc = t & ~1u; goto out; }
L_8066ABE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AC8u;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8066AC9u; pc = t & ~1u; goto out; }
L_8066AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EACEu;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x8066ACFu; pc = t & ~1u; goto out; }
L_8066ACE: cyc -= 2; { pc = 0x8066AECu; goto out; }
    pc = 0x8066AD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5105(void)
{
    REGS();
    switch (pc) {
    case 0x8066AD4u: goto L_8066AD4;
    case 0x8066ADCu: goto L_8066ADC;
    case 0x8066ADEu: goto L_8066ADE;
    case 0x8066AE4u: goto L_8066AE4;
    case 0x8066AECu: goto L_8066AEC;
    default: goto bad;
    }
L_8066AD4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CADCu;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8066ADDu; pc = t & ~1u; goto out; }
L_8066ADC: cyc -= 2; goto L_8066AEC;
L_8066ADE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EAE4u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x8066AE5u; pc = t & ~1u; goto out; }
L_8066AE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8066AEC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8066AEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5106(void)
{
    REGS();
    switch (pc) {
    case 0x8066AF0u: goto L_8066AF0;
    case 0x8066B06u: goto L_8066B06;
    case 0x8066B10u: goto L_8066B10;
    case 0x8066B1Au: goto L_8066B1A;
    case 0x8066B20u: goto L_8066B20;
    default: goto bad;
    }
L_8066AF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EB06u;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x8066B07u; pc = t & ~1u; goto out; }
L_8066B06: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806EB10u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x8066B11u; pc = t & ~1u; goto out; }
L_8066B10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EB1Au;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x8066B1Bu; pc = t & ~1u; goto out; }
L_8066B1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB20u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x8066B21u; pc = t & ~1u; goto out; }
L_8066B20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066B22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5107(void)
{
    REGS();
    switch (pc) {
    case 0x8066B24u: goto L_8066B24;
    case 0x8066B30u: goto L_8066B30;
    case 0x8066B3Au: goto L_8066B3A;
    case 0x8066B4Eu: goto L_8066B4E;
    default: goto bad;
    }
L_8066B24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807BB30u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8066B31u; pc = t & ~1u; goto out; }
L_8066B30: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066B40;
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807BB3Au;
cyc -= 2; { u32 t = r14 + 2842; r14 = 0x8066B3Bu; pc = t & ~1u; goto out; }
L_8066B3A: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_8066B40: cyc -= 2; r0 = 0x811035Cu;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055B4Eu;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x8066B4Fu; pc = t & ~1u; goto out; }
L_8066B4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066B50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5108(void)
{
    REGS();
    switch (pc) {
    case 0x8066B54u: goto L_8066B54;
    case 0x8066B64u: goto L_8066B64;
    default: goto bad;
    }
L_8066B54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r1 = rd8(r1 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x8110360u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806EB64u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x8066B65u; pc = t & ~1u; goto out; }
L_8066B64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066B66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5109(void)
{
    REGS();
    switch (pc) {
    case 0x8066B70u: goto L_8066B70;
    case 0x8066B78u: goto L_8066B78;
    case 0x8066B86u: goto L_8066B86;
    case 0x8066B88u: goto L_8066B88;
    case 0x8066B92u: goto L_8066B92;
    case 0x8066B9Au: goto L_8066B9A;
    case 0x8066B9Eu: goto L_8066B9E;
    case 0x8066BBAu: goto L_8066BBA;
    default: goto bad;
    }
L_8066B70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801DB78u;
cyc -= 2; { u32 t = r14 + 3620; r14 = 0x8066B79u; pc = t & ~1u; goto out; }
L_8066B78: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077B86u;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8066B87u; pc = t & ~1u; goto out; }
L_8066B86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066B88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8066BC0u; goto out; }
L_8066B92: cyc -= 2; r1 = 0x8110350u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB9Au;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x8066B9Bu; pc = t & ~1u; goto out; }
L_8066B9A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8066BC6u; goto out; }
L_8066B9E: cyc -= 2; r0 = rd8(r4 + 12);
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
cyc -= 2; r14 = 0x8003BBAu;
cyc -= 2; { u32 t = r14 + 1854; r14 = 0x8066BBBu; pc = t & ~1u; goto out; }
L_8066BBA: cyc -= 2; { pc = 0x8066BC6u; goto out; }
    pc = 0x8066BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5110(void)
{
    REGS();
    switch (pc) {
    case 0x8066BC0u: goto L_8066BC0;
    case 0x8066BC6u: goto L_8066BC6;
    case 0x8066BC8u: goto L_8066BC8;
    case 0x8066BD8u: goto L_8066BD8;
    case 0x8066BE8u: goto L_8066BE8;
    case 0x8066BECu: goto L_8066BEC;
    case 0x8066BEEu: goto L_8066BEE;
    case 0x8066BFCu: goto L_8066BFC;
    case 0x8066C00u: goto L_8066C00;
    case 0x8066C12u: goto L_8066C12;
    case 0x8066C18u: goto L_8066C18;
    case 0x8066C24u: goto L_8066C24;
    case 0x8066C3Eu: goto L_8066C3E;
    case 0x8066C42u: goto L_8066C42;
    case 0x8066C52u: goto L_8066C52;
    case 0x8066C58u: goto L_8066C58;
    default: goto bad;
    }
L_8066BC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BC6u;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x8066BC7u; pc = t & ~1u; goto out; }
L_8066BC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066BC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066BD8;
cyc -= 2; r14 = 0x805DBD8u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8066BD9u; pc = t & ~1u; goto out; }
L_8066BD8: cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) goto L_8066C18;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8066BE8;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8066BEE;
cyc -= 2; { pc = 0x8066C94u; goto out; }
L_8066BE8: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x8066C7Au; goto out; }
L_8066BEC: cyc -= 2; { pc = 0x8066C94u; goto out; }
L_8066BEE: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x81103F8u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBFCu;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x8066BFDu; pc = t & ~1u; goto out; }
L_8066BFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8066C94u; goto out; }
L_8066C00: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DC12u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x8066C13u; pc = t & ~1u; goto out; }
L_8066C12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC18u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8066C19u; pc = t & ~1u; goto out; }
L_8066C18: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8066C64u; goto out; }
L_8066C24: cyc -= 2; r0 = 0x0u; NZ(r0);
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
cyc -= 2; r14 = 0x8003C3Eu;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8066C3Fu; pc = t & ~1u; goto out; }
L_8066C3E: cyc -= 2; r14 = 0x806EC42u;
cyc -= 2; { u32 t = r14 + 930; r14 = 0x8066C43u; pc = t & ~1u; goto out; }
L_8066C42: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C52u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8066C53u; pc = t & ~1u; goto out; }
L_8066C52: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DC58u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8066C59u; pc = t & ~1u; goto out; }
L_8066C58: cyc -= 2; { pc = 0x8066C94u; goto out; }
    pc = 0x8066C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5111(void)
{
    REGS();
    switch (pc) {
    case 0x8066C64u: goto L_8066C64;
    case 0x8066C6Cu: goto L_8066C6C;
    case 0x8066C72u: goto L_8066C72;
    case 0x8066C78u: goto L_8066C78;
    case 0x8066C7Au: goto L_8066C7A;
    case 0x8066C80u: goto L_8066C80;
    case 0x8066C94u: goto L_8066C94;
    default: goto bad;
    }
L_8066C64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC6Cu;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x8066C6Du; pc = t & ~1u; goto out; }
L_8066C6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC72u;
cyc -= 2; { u32 t = r14 + 2966; r14 = 0x8066C73u; pc = t & ~1u; goto out; }
L_8066C72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C78u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x8066C79u; pc = t & ~1u; goto out; }
L_8066C78: cyc -= 2; goto L_8066C94;
L_8066C7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DC80u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x8066C81u; pc = t & ~1u; goto out; }
L_8066C80: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8066C94;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C94u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8066C95u; pc = t & ~1u; goto out; }
L_8066C94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066C96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5112(void)
{
    REGS();
    switch (pc) {
    case 0x8066C98u: goto L_8066C98;
    case 0x8066CB6u: goto L_8066CB6;
    case 0x8066CC0u: goto L_8066CC0;
    case 0x8066CD2u: goto L_8066CD2;
    case 0x8066CDCu: goto L_8066CDC;
    case 0x8066CE6u: goto L_8066CE6;
    case 0x8066CECu: goto L_8066CEC;
    case 0x8066D02u: goto L_8066D02;
    case 0x8066D0Cu: goto L_8066D0C;
    case 0x8066D16u: goto L_8066D16;
    case 0x8066D1Cu: goto L_8066D1C;
    default: goto bad;
    }
L_8066C98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8066CEE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806ECB6u;
cyc -= 2; { u32 t = r14 + 3306; r14 = 0x8066CB7u; pc = t & ~1u; goto out; }
L_8066CB6: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806ECC0u;
cyc -= 2; { u32 t = r14 + 3296; r14 = 0x8066CC1u; pc = t & ~1u; goto out; }
L_8066CC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x806ECD2u;
cyc -= 2; { u32 t = r14 + 3278; r14 = 0x8066CD3u; pc = t & ~1u; goto out; }
L_8066CD2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806ECDCu;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x8066CDDu; pc = t & ~1u; goto out; }
L_8066CDC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x806ECE6u;
cyc -= 2; { u32 t = r14 + 3378; r14 = 0x8066CE7u; pc = t & ~1u; goto out; }
L_8066CE6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806ECECu;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x8066CEDu; pc = t & ~1u; goto out; }
L_8066CEC: cyc -= 2; goto L_8066D1C;
L_8066CEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806ED02u;
cyc -= 2; { u32 t = r14 + 3230; r14 = 0x8066D03u; pc = t & ~1u; goto out; }
L_8066D02: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806ED0Cu;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8066D0Du; pc = t & ~1u; goto out; }
L_8066D0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806ED16u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8066D17u; pc = t & ~1u; goto out; }
L_8066D16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806ED1Cu;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x8066D1Du; pc = t & ~1u; goto out; }
L_8066D1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066D1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5113(void)
{
    REGS();
    switch (pc) {
    case 0x8066D20u: goto L_8066D20;
    case 0x8066D34u: goto L_8066D34;
    default: goto bad;
    }
L_8066D20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = rd8(r0 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x8003D34u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8066D35u; pc = t & ~1u; goto out; }
L_8066D34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066D36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5114(void)
{
    REGS();
    switch (pc) {
    case 0x8066D38u: goto L_8066D38;
    case 0x8066D44u: goto L_8066D44;
    case 0x8066D4Eu: goto L_8066D4E;
    case 0x8066D6Cu: goto L_8066D6C;
    default: goto bad;
    }
L_8066D38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807BD44u;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x8066D45u; pc = t & ~1u; goto out; }
L_8066D44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066D54;
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807BD4Eu;
cyc -= 2; { u32 t = r14 + 2310; r14 = 0x8066D4Fu; pc = t & ~1u; goto out; }
L_8066D4E: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_8066D54: cyc -= 2; r3 = 0x8110438u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055D6Cu;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x8066D6Du; pc = t & ~1u; goto out; }
L_8066D6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066D6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5115(void)
{
    REGS();
    switch (pc) {
    case 0x8066D74u: goto L_8066D74;
    case 0x8066D7Cu: goto L_8066D7C;
    default: goto bad;
    }
L_8066D74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8110450u;
cyc -= 2; r14 = 0x806DD7Cu;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x8066D7Du; pc = t & ~1u; goto out; }
L_8066D7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066D7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5116(void)
{
    REGS();
    switch (pc) {
    case 0x8066D84u: goto L_8066D84;
    case 0x8066D8Cu: goto L_8066D8C;
    case 0x8066D9Au: goto L_8066D9A;
    case 0x8066D9Cu: goto L_8066D9C;
    case 0x8066DA6u: goto L_8066DA6;
    case 0x8066DB4u: goto L_8066DB4;
    case 0x8066DB8u: goto L_8066DB8;
    case 0x8066DD4u: goto L_8066DD4;
    case 0x8066DE0u: goto L_8066DE0;
    default: goto bad;
    }
L_8066D84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801DD8Cu;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8066D8Du; pc = t & ~1u; goto out; }
L_8066D8C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077D9Au;
cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8066D9Bu; pc = t & ~1u; goto out; }
L_8066D9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066D9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8066DE8u; goto out; }
L_8066DA6: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x81103F8u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EDB4u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x8066DB5u; pc = t & ~1u; goto out; }
L_8066DB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8066DEEu; goto out; }
L_8066DB8: cyc -= 2; r0 = rd8(r4 + 12);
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
cyc -= 2; r14 = 0x805DDD4u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x8066DD5u; pc = t & ~1u; goto out; }
L_8066DD4: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DE0u;
cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8066DE1u; pc = t & ~1u; goto out; }
L_8066DE0: cyc -= 2; { pc = 0x8066DEEu; goto out; }
    pc = 0x8066DE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5117(void)
{
    REGS();
    switch (pc) {
    case 0x8066DE8u: goto L_8066DE8;
    case 0x8066DEEu: goto L_8066DEE;
    case 0x8066DF0u: goto L_8066DF0;
    case 0x8066DFEu: goto L_8066DFE;
    case 0x8066E0Eu: goto L_8066E0E;
    default: goto bad;
    }
L_8066DE8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DEEu;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8066DEFu; pc = t & ~1u; goto out; }
L_8066DEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066DF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8066E14u; goto out; }
L_8066DFE: cyc -= 2; r0 = 0x81105ACu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000E0Eu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x8066E0Fu; pc = t & ~1u; goto out; }
L_8066E0E: cyc -= 2; { pc = 0x8066E2Au; goto out; }
    pc = 0x8066E10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5118(void)
{
    REGS();
    switch (pc) {
    case 0x8066E14u: goto L_8066E14;
    case 0x8066E24u: goto L_8066E24;
    case 0x8066E2Au: goto L_8066E2A;
    default: goto bad;
    }
L_8066E14: cyc -= 2; r0 = 0x811059Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000E24u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x8066E25u; pc = t & ~1u; goto out; }
L_8066E24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DE2Au;
cyc -= 2; { u32 t = r14 + 2446; r14 = 0x8066E2Bu; pc = t & ~1u; goto out; }
L_8066E2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5119(void)
{
    REGS();
    switch (pc) {
    case 0x8066E30u: goto L_8066E30;
    case 0x8066E3Eu: goto L_8066E3E;
    default: goto bad;
    }
L_8066E30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8066E48u; goto out; }
L_8066E3E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; { pc = 0x8066E4Au; goto out; }
    pc = 0x8066E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5120(void)
{
    REGS();
    switch (pc) {
    case 0x8066E48u: goto L_8066E48;
    case 0x8066E4Au: goto L_8066E4A;
    default: goto bad;
    }
L_8066E48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066E4A: cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 30, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066E5C;
cyc -= 2; r0 = 0x81105E4u;
cyc -= 2; w32(r2 + 72, r0);
L_8066E5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066E5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5121(void)
{
    REGS();
    switch (pc) {
    case 0x8066E64u: goto L_8066E64;
    default: goto bad;
    }
L_8066E64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8066E7C;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r3 + 0, r1);
L_8066E7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066E7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5122(void)
{
    REGS();
    switch (pc) {
    case 0x8066E80u: goto L_8066E80;
    default: goto bad;
    }
L_8066E80: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8066E86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5123(void)
{
    REGS();
    switch (pc) {
    case 0x8066E88u: goto L_8066E88;
    case 0x8066EBCu: goto L_8066EBC;
    case 0x8066ED2u: goto L_8066ED2;
    case 0x8066EDCu: goto L_8066EDC;
    case 0x8066EE8u: goto L_8066EE8;
    case 0x8066EF4u: goto L_8066EF4;
    default: goto bad;
    }
L_8066E88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x74u);
cyc -= 2; w16(r7 + 0, r1);
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8066F04u; goto out; }
L_8066EBC: cyc -= 2; r0 = 0x81105E4u;
cyc -= 2; w32(r6 + 72, r0);
cyc -= 2; r5 = 0x4022u;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFED2u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x8066ED3u; pc = t & ~1u; goto out; }
L_8066ED2: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFEDCu;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x8066EDDu; pc = t & ~1u; goto out; }
L_8066EDC: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFEE8u;
cyc -= 2; { u32 t = r14 + 702; r14 = 0x8066EE9u; pc = t & ~1u; goto out; }
L_8066EE8: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFEF4u;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x8066EF5u; pc = t & ~1u; goto out; }
L_8066EF4: cyc -= 2; { pc = 0x8066F68u; goto out; }
    pc = 0x8066EF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5124(void)
{
    REGS();
    switch (pc) {
    case 0x8066F04u: goto L_8066F04;
    case 0x8066F3Au: goto L_8066F3A;
    case 0x8066F4Au: goto L_8066F4A;
    case 0x8066F54u: goto L_8066F54;
    case 0x8066F5Eu: goto L_8066F5E;
    case 0x8066F68u: goto L_8066F68;
    case 0x8066F6Eu: goto L_8066F6E;
    default: goto bad;
    }
L_8066F04: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r6 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r6 + 27, r0);
cyc -= 2; r0 = rd8(r6 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r6 + 25, r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r14 = 0x807BF3Au;
cyc -= 2; { u32 t = r14 + 1722; r14 = 0x8066F3Bu; pc = t & ~1u; goto out; }
L_8066F3A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066F68;
cyc -= 2; r4 = 0x4022u;
cyc -= 2; r1 = 0xE81u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF4Au;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x8066F4Bu; pc = t & ~1u; goto out; }
L_8066F4A: cyc -= 2; r1 = 0xE82u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF54u;
cyc -= 2; { u32 t = r14 + 594; r14 = 0x8066F55u; pc = t & ~1u; goto out; }
L_8066F54: cyc -= 2; r1 = 0xE83u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF5Eu;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x8066F5Fu; pc = t & ~1u; goto out; }
L_8066F5E: cyc -= 2; r1 = 0xEC3u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF68u;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x8066F69u; pc = t & ~1u; goto out; }
L_8066F68: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807CF6Eu;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x8066F6Fu; pc = t & ~1u; goto out; }
L_8066F6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066F70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5125(void)
{
    REGS();
    switch (pc) {
    case 0x8066F84u: goto L_8066F84;
    case 0x8066F8Eu: goto L_8066F8E;
    case 0x8066F9Au: goto L_8066F9A;
    case 0x8066F9Cu: goto L_8066F9C;
    case 0x8066FA2u: goto L_8066FA2;
    case 0x8066FA4u: goto L_8066FA4;
    case 0x8066FAAu: goto L_8066FAA;
    case 0x8066FB4u: goto L_8066FB4;
    case 0x8066FD6u: goto L_8066FD6;
    case 0x8066FDEu: goto L_8066FDE;
    case 0x8066FE6u: goto L_8066FE6;
    default: goto bad;
    }
L_8066F84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CF8Eu;
cyc -= 2; { u32 t = r14 + 2090; r14 = 0x8066F8Fu; pc = t & ~1u; goto out; }
L_8066F8E: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8066F9A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF9Au;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x8066F9Bu; pc = t & ~1u; goto out; }
L_8066F9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066F9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806EFA2u;
cyc -= 2; { u32 t = r14 + 2010; r14 = 0x8066FA3u; pc = t & ~1u; goto out; }
L_8066FA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066FA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8066FAA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FB4u;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x8066FB5u; pc = t & ~1u; goto out; }
L_8066FB4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8066FD0;
cyc -= 2; r0 = 0x81105B4u;
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r2 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; w16(r1 + 50, r0);
L_8066FD0: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8066FAAu; goto out; } goto L_8066FAA; }
L_8066FD6: cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003FDEu;
cyc -= 2; { u32 t = r14 + 1346; r14 = 0x8066FDFu; pc = t & ~1u; goto out; }
L_8066FDE: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x807FFE6u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x8066FE7u; pc = t & ~1u; goto out; }
L_8066FE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066FE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5126(void)
{
    REGS();
    switch (pc) {
    case 0x8066FECu: goto L_8066FEC;
    case 0x8066FF6u: goto L_8066FF6;
    case 0x8066FFAu: goto L_8066FFA;
    case 0x8067002u: goto L_8067002;
    case 0x806700Au: goto L_806700A;
    case 0x8067012u: goto L_8067012;
    case 0x806701Au: goto L_806701A;
    default: goto bad;
    }
L_8066FEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806703Cu; goto out; }
L_8066FF6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x806702Cu; goto out; }
L_8066FFA: cyc -= 2; r0 = 0xE81u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B002u;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x8067003u; pc = t & ~1u; goto out; }
L_8067002: cyc -= 2; r0 = 0xE82u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B00Au;
cyc -= 2; { u32 t = r14 + 1190; r14 = 0x806700Bu; pc = t & ~1u; goto out; }
L_806700A: cyc -= 2; r0 = 0xE83u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B012u;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x8067013u; pc = t & ~1u; goto out; }
L_8067012: cyc -= 2; r0 = 0xEC3u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B01Au;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x806701Bu; pc = t & ~1u; goto out; }
L_806701A: cyc -= 2; { pc = 0x806703Cu; goto out; }
    pc = 0x806701Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5127(void)
{
    REGS();
    switch (pc) {
    case 0x806702Cu: goto L_806702C;
    case 0x806703Cu: goto L_806703C;
    default: goto bad;
    }
L_806702C: cyc -= 2; r0 = 0x81105B8u;
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80AD03Cu;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x806703Du; pc = t & ~1u; goto out; }
L_806703C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806703Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5128(void)
{
    REGS();
    switch (pc) {
    case 0x8067044u: goto L_8067044;
    case 0x806705Cu: goto L_806705C;
    case 0x8067066u: goto L_8067066;
    case 0x80670B6u: goto L_80670B6;
    case 0x80670BEu: goto L_80670BE;
    case 0x80670C6u: goto L_80670C6;
    case 0x80670D0u: goto L_80670D0;
    case 0x8067120u: goto L_8067120;
    case 0x8067128u: goto L_8067128;
    default: goto bad;
    }
L_8067044: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x81105C8u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; SUBS(r7, r7, 0xCu);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r6 = 0x8u; NZ(r6);
L_806705C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2066u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x8067067u; pc = t & ~1u; goto out; }
L_8067066: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80670B6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r1 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r1 = ldr16(r3 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; w16(r3 + 54, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 27);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x806F0B6u;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x80670B7u; pc = t & ~1u; goto out; }
L_80670B6: cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x806705Cu; goto out; } goto L_806705C; }
L_80670BE: cyc -= 2; r5 = 0x81105DAu;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r6 = 0x3u; NZ(r6);
L_80670C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A20D0u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x80670D1u; pc = t & ~1u; goto out; }
L_80670D0: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8067120;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r1 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r1 = ldr16(r3 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; w16(r3 + 54, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 27);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x806F120u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x8067121u; pc = t & ~1u; goto out; }
L_8067120: cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80670C6u; goto out; } goto L_80670C6; }
L_8067128: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_8067138;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8067138: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806713Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5129(void)
{
    REGS();
    switch (pc) {
    case 0x8067148u: goto L_8067148;
    case 0x8067150u: goto L_8067150;
    case 0x80671AEu: goto L_80671AE;
    default: goto bad;
    }
L_8067148: cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8067150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8067176;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8067166;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806716C;
cyc -= 2; goto L_80671A4;
L_8067166: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8067192;
cyc -= 2; goto L_80671A4;
L_806716C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; goto L_80671B2;
L_8067176: cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r3 + 54, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r2 + 25, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80671B2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; goto L_80671B2;
L_8067192: cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80671B2;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; goto L_80671B2;
L_80671A4: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80031AEu;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x80671AFu; pc = t & ~1u; goto out; }
L_80671AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80671B8;
L_80671B2: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_80671B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80671BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5130(void)
{
    REGS();
    switch (pc) {
    case 0x80671C0u: goto L_80671C0;
    case 0x80671CAu: goto L_80671CA;
    case 0x80671EAu: goto L_80671EA;
    case 0x80671F2u: goto L_80671F2;
    default: goto bad;
    }
L_80671C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80671F8u; goto out; }
L_80671CA: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80041EAu;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x80671EBu; pc = t & ~1u; goto out; }
L_80671EA: cyc -= 2; r1 = 0x17Bu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D1F2u;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x80671F3u; pc = t & ~1u; goto out; }
L_80671F2: cyc -= 2; { pc = 0x80671FEu; goto out; }
    pc = 0x80671F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5131(void)
{
    REGS();
    switch (pc) {
    case 0x80671F8u: goto L_80671F8;
    case 0x80671FEu: goto L_80671FE;
    case 0x8067200u: goto L_8067200;
    case 0x8067206u: goto L_8067206;
    case 0x806721Au: goto L_806721A;
    default: goto bad;
    }
L_80671F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041FEu;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x80671FFu; pc = t & ~1u; goto out; }
L_80671FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8067206: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; r2 = rd8(r2 + 8);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r3 = 0x8110648u;
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806E21Au;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x806721Bu; pc = t & ~1u; goto out; }
L_806721A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806721Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5132(void)
{
    REGS();
    switch (pc) {
    case 0x8067224u: goto L_8067224;
    case 0x8067238u: goto L_8067238;
    case 0x806723Eu: goto L_806723E;
    case 0x8067254u: goto L_8067254;
    default: goto bad;
    }
L_8067224: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8110828u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000238u;
cyc -= 2; { u32 t = r14 + 3332; r14 = 0x8067239u; pc = t & ~1u; goto out; }
L_8067238: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806723Eu;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x806723Fu; pc = t & ~1u; goto out; }
L_806723E: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8067254;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_8067254;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E254u;
cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8067255u; pc = t & ~1u; goto out; }
L_8067254: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5133(void)
{
    REGS();
    switch (pc) {
    case 0x806725Cu: goto L_806725C;
    case 0x80672A4u: goto L_80672A4;
    default: goto bad;
    }
L_806725C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2Eu);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x80672B0u; goto out; }
L_80672A4: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x80672B8u; goto out; }
    pc = 0x80672ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5134(void)
{
    REGS();
    switch (pc) {
    case 0x80672B0u: goto L_80672B0;
    case 0x80672B8u: goto L_80672B8;
    case 0x80672C0u: goto L_80672C0;
    case 0x80672D0u: goto L_80672D0;
    case 0x80672D6u: goto L_80672D6;
    default: goto bad;
    }
L_80672B0: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_80672B8: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E2C0u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x80672C1u; pc = t & ~1u; goto out; }
L_80672C0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x8110640u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A2D0u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x80672D1u; pc = t & ~1u; goto out; }
L_80672D0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80672E0u; goto out; }
L_80672D6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; { pc = 0x80672E2u; goto out; }
    pc = 0x80672DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5135(void)
{
    REGS();
    switch (pc) {
    case 0x80672E0u: goto L_80672E0;
    case 0x80672E2u: goto L_80672E2;
    case 0x8067300u: goto L_8067300;
    case 0x8067318u: goto L_8067318;
    default: goto bad;
    }
L_80672E0: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80672E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Eu);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x8000300u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8067301u; pc = t & ~1u; goto out; }
L_8067300: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0xBu);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067318u;
cyc -= 2; { u32 t = r14 + 608; r14 = 0x8067319u; pc = t & ~1u; goto out; }
L_8067318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806731Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5136(void)
{
    REGS();
    switch (pc) {
    case 0x806731Cu: goto L_806731C;
    case 0x8067324u: goto L_8067324;
    case 0x8067330u: goto L_8067330;
    case 0x8067358u: goto L_8067358;
    case 0x8067360u: goto L_8067360;
    case 0x8067370u: goto L_8067370;
    default: goto bad;
    }
L_806731C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8067324u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8067325u; pc = t & ~1u; goto out; }
L_8067324: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067332;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8067330u;
cyc -= 2; { u32 t = r14 + 704; r14 = 0x8067331u; pc = t & ~1u; goto out; }
L_8067330: cyc -= 2; goto L_8067370;
L_8067332: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x72u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067340;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
L_8067340: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_806735A;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806735A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067358u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8067359u; pc = t & ~1u; goto out; }
L_8067358: cyc -= 2; goto L_8067370;
L_806735A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003360u;
cyc -= 2; { u32 t = r14 + 4080; r14 = 0x8067361u; pc = t & ~1u; goto out; }
L_8067360: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067370;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067370u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x8067371u; pc = t & ~1u; goto out; }
L_8067370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5137(void)
{
    REGS();
    switch (pc) {
    case 0x8067374u: goto L_8067374;
    case 0x806737Cu: goto L_806737C;
    case 0x8067388u: goto L_8067388;
    case 0x80673A0u: goto L_80673A0;
    case 0x80673E2u: goto L_80673E2;
    case 0x80673E8u: goto L_80673E8;
    default: goto bad;
    }
L_8067374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806737Cu;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x806737Du; pc = t & ~1u; goto out; }
L_806737C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806738A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8067388u;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x8067389u; pc = t & ~1u; goto out; }
L_8067388: cyc -= 2; goto L_80673E8;
L_806738A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80673A2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80673A0u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x80673A1u; pc = t & ~1u; goto out; }
L_80673A0: cyc -= 2; goto L_80673E8;
L_80673A2: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_80673C2;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_80673DC;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x59u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_80673DA;
L_80673C2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80673DC;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_80673DA: cyc -= 2; w8(r4 + 24, r0);
L_80673DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E3E2u;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80673E3u; pc = t & ~1u; goto out; }
L_80673E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033E8u;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80673E9u; pc = t & ~1u; goto out; }
L_80673E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80673EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5138(void)
{
    REGS();
    switch (pc) {
    case 0x80673ECu: goto L_80673EC;
    case 0x80673F4u: goto L_80673F4;
    case 0x8067408u: goto L_8067408;
    default: goto bad;
    }
L_80673EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80033F4u;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x80673F5u; pc = t & ~1u; goto out; }
L_80673F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067408;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067408u;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x8067409u; pc = t & ~1u; goto out; }
L_8067408: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806740Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5139(void)
{
    REGS();
    switch (pc) {
    case 0x806740Cu: goto L_806740C;
    case 0x8067414u: goto L_8067414;
    case 0x8067426u: goto L_8067426;
    case 0x806742Eu: goto L_806742E;
    default: goto bad;
    }
L_806740C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003414u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8067415u; pc = t & ~1u; goto out; }
L_8067414: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806742E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067426u;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x8067427u; pc = t & ~1u; goto out; }
L_8067426: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x805D42Eu;
cyc -= 2; { u32 t = r14 + 2554; r14 = 0x806742Fu; pc = t & ~1u; goto out; }
L_806742E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067430u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5140(void)
{
    REGS();
    switch (pc) {
    case 0x8067434u: goto L_8067434;
    case 0x8067452u: goto L_8067452;
    case 0x806745Cu: goto L_806745C;
    case 0x8067464u: goto L_8067464;
    case 0x806746Au: goto L_806746A;
    case 0x8067470u: goto L_8067470;
    case 0x806747Au: goto L_806747A;
    default: goto bad;
    }
L_8067434: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067456;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067456;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067452u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8067453u; pc = t & ~1u; goto out; }
L_8067452: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806745E;
L_8067456: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806745Cu;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x806745Du; pc = t & ~1u; goto out; }
L_806745C: cyc -= 2; goto L_806747A;
L_806745E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003464u;
cyc -= 2; { u32 t = r14 + 3820; r14 = 0x8067465u; pc = t & ~1u; goto out; }
L_8067464: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806746Au;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x806746Bu; pc = t & ~1u; goto out; }
L_806746A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067470u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x8067471u; pc = t & ~1u; goto out; }
L_8067470: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806747A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806747Au;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x806747Bu; pc = t & ~1u; goto out; }
L_806747A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806747Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5141(void)
{
    REGS();
    switch (pc) {
    case 0x806747Cu: goto L_806747C;
    case 0x8067484u: goto L_8067484;
    case 0x8067498u: goto L_8067498;
    case 0x80674A4u: goto L_80674A4;
    case 0x80674ACu: goto L_80674AC;
    case 0x80674B2u: goto L_80674B2;
    case 0x80674B4u: goto L_80674B4;
    case 0x80674BCu: goto L_80674BC;
    default: goto bad;
    }
L_806747C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003484u;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8067485u; pc = t & ~1u; goto out; }
L_8067484: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80674B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067498u;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x8067499u; pc = t & ~1u; goto out; }
L_8067498: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80674AC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80674A4u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x80674A5u; pc = t & ~1u; goto out; }
L_80674A4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x80674E6u; goto out; }
L_80674AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80674B2u;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x80674B3u; pc = t & ~1u; goto out; }
L_80674B2: cyc -= 2; { pc = 0x80674E6u; goto out; }
L_80674B4: cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80674E0u; goto out; }
L_80674BC: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x81108A4u;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { pc = 0x80674E6u; goto out; }
    pc = 0x80674DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5142(void)
{
    REGS();
    switch (pc) {
    case 0x80674E0u: goto L_80674E0;
    case 0x80674E6u: goto L_80674E6;
    case 0x80674E8u: goto L_80674E8;
    case 0x80674F0u: goto L_80674F0;
    case 0x8067504u: goto L_8067504;
    default: goto bad;
    }
L_80674E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80674E6u;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x80674E7u; pc = t & ~1u; goto out; }
L_80674E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80674E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80034F0u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80674F1u; pc = t & ~1u; goto out; }
L_80674F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067504;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067504u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8067505u; pc = t & ~1u; goto out; }
L_8067504: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5143(void)
{
    REGS();
    switch (pc) {
    case 0x8067508u: goto L_8067508;
    case 0x8067510u: goto L_8067510;
    case 0x806751Au: goto L_806751A;
    case 0x806751Cu: goto L_806751C;
    case 0x8067528u: goto L_8067528;
    case 0x806755Au: goto L_806755A;
    case 0x8067568u: goto L_8067568;
    default: goto bad;
    }
L_8067508: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E510u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8067511u; pc = t & ~1u; goto out; }
L_8067510: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806751A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806751Au;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x806751Bu; pc = t & ~1u; goto out; }
L_806751A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806751C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000528u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8067529u; pc = t & ~1u; goto out; }
L_8067528: cyc -= 2; r2 = 0x811084Cu;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x806755Au;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x806755Bu; pc = t & ~1u; goto out; }
L_806755A: cyc -= 2; r0 = 0x811085Cu;
cyc -= 2; r2 = rd8(r0 + 2);
cyc -= 2; r3 = 0x811085Fu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8077568u;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x8067569u; pc = t & ~1u; goto out; }
L_8067568: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806756Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5144(void)
{
    REGS();
    switch (pc) {
    case 0x8067578u: goto L_8067578;
    case 0x8067584u: goto L_8067584;
    case 0x806759Cu: goto L_806759C;
    default: goto bad;
    }
L_8067578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000584u;
cyc -= 2; { u32 t = r14 + 2324; r14 = 0x8067585u; pc = t & ~1u; goto out; }
L_8067584: cyc -= 2; r2 = 0x8110854u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806759Cu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x806759Du; pc = t & ~1u; goto out; }
L_806759C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806759Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5145(void)
{
    REGS();
    switch (pc) {
    case 0x80675A4u: goto L_80675A4;
    case 0x80675AEu: goto L_80675AE;
    case 0x80675B2u: goto L_80675B2;
    case 0x80675D4u: goto L_80675D4;
    default: goto bad;
    }
L_80675A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80675AEu;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x80675AFu; pc = t & ~1u; goto out; }
L_80675AE: cyc -= 2; r14 = 0x80005B2u;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x80675B3u; pc = t & ~1u; goto out; }
L_80675B2: cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x811085Cu;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r3 = 0x811085Fu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80775D4u;
cyc -= 2; { u32 t = r14 + 3240; r14 = 0x80675D5u; pc = t & ~1u; goto out; }
L_80675D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80675D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5146(void)
{
    REGS();
    switch (pc) {
    case 0x80675E0u: goto L_80675E0;
    case 0x80675ECu: goto L_80675EC;
    default: goto bad;
    }
L_80675E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80675ECu;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x80675EDu; pc = t & ~1u; goto out; }
L_80675EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80675EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5147(void)
{
    REGS();
    switch (pc) {
    case 0x80675F0u: goto L_80675F0;
    case 0x8067602u: goto L_8067602;
    case 0x8067616u: goto L_8067616;
    case 0x806761Cu: goto L_806761C;
    case 0x806762Au: goto L_806762A;
    default: goto bad;
    }
L_80675F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r14 = 0x8000602u;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8067603u; pc = t & ~1u; goto out; }
L_8067602: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003616u;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x8067617u; pc = t & ~1u; goto out; }
L_8067616: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806761Cu;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x806761Du; pc = t & ~1u; goto out; }
L_806761C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x8067638u; goto out; }
L_806762A: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x8067640u; goto out; }
    pc = 0x8067632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5148(void)
{
    REGS();
    switch (pc) {
    case 0x8067638u: goto L_8067638;
    case 0x8067640u: goto L_8067640;
    case 0x8067644u: goto L_8067644;
    case 0x8067650u: goto L_8067650;
    case 0x8067660u: goto L_8067660;
    default: goto bad;
    }
L_8067638: cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8067640: cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = rd8(r2 + 24);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x806766Cu; goto out; }
L_8067650: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r1 + r4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) { pc = 0x8067682u; goto out; }
L_8067660: cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { pc = 0x8067680u; goto out; }
    pc = 0x8067668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5149(void)
{
    REGS();
    switch (pc) {
    case 0x806766Cu: goto L_806766C;
    case 0x8067680u: goto L_8067680;
    case 0x8067682u: goto L_8067682;
    default: goto bad;
    }
L_806766C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r1 + r4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_8067682;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
L_8067680: cyc -= 2; w8(r2 + 24, r0);
L_8067682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5150(void)
{
    REGS();
    switch (pc) {
    case 0x8067688u: goto L_8067688;
    case 0x8067692u: goto L_8067692;
    case 0x8067694u: goto L_8067694;
    case 0x80676AAu: goto L_80676AA;
    case 0x80676B2u: goto L_80676B2;
    case 0x80676B4u: goto L_80676B4;
    case 0x80676CEu: goto L_80676CE;
    case 0x80676D2u: goto L_80676D2;
    case 0x80676D8u: goto L_80676D8;
    default: goto bad;
    }
L_8067688: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r14 = 0x8003692u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8067693u; pc = t & ~1u; goto out; }
L_8067692: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067694: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80676AAu;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x80676ABu; pc = t & ~1u; goto out; }
L_80676AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80036B2u;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x80676B3u; pc = t & ~1u; goto out; }
L_80676B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80676B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x80676ECu; goto out; }
L_80676CE: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80676E0u; goto out; }
L_80676D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80776D8u;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x80676D9u; pc = t & ~1u; goto out; }
L_80676D8: cyc -= 2; { pc = 0x80676ECu; goto out; }
    pc = 0x80676DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5151(void)
{
    REGS();
    switch (pc) {
    case 0x80676E0u: goto L_80676E0;
    case 0x80676ECu: goto L_80676EC;
    case 0x80676FEu: goto L_80676FE;
    case 0x8067706u: goto L_8067706;
    case 0x8067716u: goto L_8067716;
    case 0x806771Au: goto L_806771A;
    case 0x8067722u: goto L_8067722;
    default: goto bad;
    }
L_80676E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80776ECu;
cyc -= 2; { u32 t = r14 + 2792; r14 = 0x80676EDu; pc = t & ~1u; goto out; }
L_80676EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; SUBS(r0, r0, 0x30u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x806778Cu; goto out; }
L_80676FE: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E706u;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x8067707u; pc = t & ~1u; goto out; }
L_8067706: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067716;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8067728u; goto out; }
L_8067716: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806774Au; goto out; }
L_806771A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003722u;
cyc -= 2; { u32 t = r14 + 3106; r14 = 0x8067723u; pc = t & ~1u; goto out; }
L_8067722: cyc -= 2; { pc = 0x806775Cu; goto out; }
    pc = 0x8067724u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5152(void)
{
    REGS();
    switch (pc) {
    case 0x8067728u: goto L_8067728;
    case 0x806774Au: goto L_806774A;
    case 0x8067752u: goto L_8067752;
    case 0x806775Cu: goto L_806775C;
    case 0x806776Eu: goto L_806776E;
    case 0x806777Au: goto L_806777A;
    case 0x8067782u: goto L_8067782;
    case 0x806778Cu: goto L_806778C;
    default: goto bad;
    }
L_8067728: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) goto L_8067734;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_8067744;
L_8067734: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8067746;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8067744: cyc -= 2; w8(r4 + 24, r0);
L_8067746: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_8067754;
L_806774A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003752u;
cyc -= 2; { u32 t = r14 + 3058; r14 = 0x8067753u; pc = t & ~1u; goto out; }
L_8067752: cyc -= 2; goto L_806775C;
L_8067754: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800375Cu;
cyc -= 2; { u32 t = r14 + 3048; r14 = 0x806775Du; pc = t & ~1u; goto out; }
L_806775C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8067770;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E76Eu;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x806776Fu; pc = t & ~1u; goto out; }
L_806776E: cyc -= 2; goto L_8067782;
L_8067770: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806677Au;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x806777Bu; pc = t & ~1u; goto out; }
L_806777A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D782u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8067783u; pc = t & ~1u; goto out; }
L_8067782: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0xD2u; NZ(r0);
cyc -= 2; r14 = 0x80A278Cu;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x806778Du; pc = t & ~1u; goto out; }
L_806778C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806778Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5153(void)
{
    REGS();
    switch (pc) {
    case 0x8067790u: goto L_8067790;
    case 0x80677AAu: goto L_80677AA;
    default: goto bad;
    }
L_8067790: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80677A4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80677E0;
L_80677A4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80497AAu;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x80677ABu; pc = t & ~1u; goto out; }
L_80677AA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80677E0;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; r3 = 0x28u; NZ(r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80677BC;
cyc -= 2; r3 = 0x10u; NZ(r3);
L_80677BC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x30u);
cyc -= 2; if (fc && !fz) goto L_80677E0;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x38u);
cyc -= 2; if (fc && !fz) goto L_80677E0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80677E2;
L_80677E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80677E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80677E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5154(void)
{
    REGS();
    switch (pc) {
    case 0x80677E4u: goto L_80677E4;
    case 0x80677FEu: goto L_80677FE;
    default: goto bad;
    }
L_80677E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_8067838;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80677F8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_80677F8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80497FEu;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x80677FFu; pc = t & ~1u; goto out; }
L_80677FE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8067838;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; r3 = 0x18u; NZ(r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8067810;
cyc -= 2; r3 = 0x8u; NZ(r3);
L_8067810: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x1Eu);
cyc -= 2; if (fc && !fz) goto L_8067838;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fc && !fz) goto L_8067838;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8067838;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_806783A;
L_8067838: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806783A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806783Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5155(void)
{
    REGS();
    switch (pc) {
    case 0x806783Cu: goto L_806783C;
    case 0x8067848u: goto L_8067848;
    default: goto bad;
    }
L_806783C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x71u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x8003848u;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8067849u; pc = t & ~1u; goto out; }
L_8067848: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806784Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5156(void)
{
    REGS();
    switch (pc) {
    case 0x806784Cu: goto L_806784C;
    default: goto bad;
    }
L_806784C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x8110640u;
cyc -= 2; w32(r2 + 72, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8067868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5157(void)
{
    REGS();
    switch (pc) {
    case 0x806786Cu: goto L_806786C;
    case 0x8067890u: goto L_8067890;
    case 0x8067898u: goto L_8067898;
    default: goto bad;
    }
L_806786C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8067892;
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
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003890u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8067891u; pc = t & ~1u; goto out; }
L_8067890: cyc -= 2; goto L_8067898;
L_8067892: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003898u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x8067899u; pc = t & ~1u; goto out; }
L_8067898: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806789Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5158(void)
{
    REGS();
    switch (pc) {
    case 0x806789Cu: goto L_806789C;
    case 0x80678AAu: goto L_80678AA;
    case 0x80678BAu: goto L_80678BA;
    case 0x80678C0u: goto L_80678C0;
    default: goto bad;
    }
L_806789C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80678C8u; goto out; }
L_80678AA: cyc -= 2; r0 = 0x8110AB8u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80008BAu;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x80678BBu; pc = t & ~1u; goto out; }
L_80678BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806D8C0u;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x80678C1u; pc = t & ~1u; goto out; }
L_80678C0: cyc -= 2; { pc = 0x80678CEu; goto out; }
    pc = 0x80678C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5159(void)
{
    REGS();
    switch (pc) {
    case 0x80678C8u: goto L_80678C8;
    case 0x80678CEu: goto L_80678CE;
    case 0x80678D0u: goto L_80678D0;
    case 0x80678DAu: goto L_80678DA;
    case 0x80678E8u: goto L_80678E8;
    case 0x80678F0u: goto L_80678F0;
    default: goto bad;
    }
L_80678C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80678CEu;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x80678CFu; pc = t & ~1u; goto out; }
L_80678CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80678D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8110AA8u;
cyc -= 2; r14 = 0x806E8DAu;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x80678DBu; pc = t & ~1u; goto out; }
L_80678DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80678F0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80778E8u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x80678E9u; pc = t & ~1u; goto out; }
L_80678E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80038F0u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x80678F1u; pc = t & ~1u; goto out; }
L_80678F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80678F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5160(void)
{
    REGS();
    switch (pc) {
    case 0x80678F8u: goto L_80678F8;
    case 0x8067904u: goto L_8067904;
    case 0x806792Au: goto L_806792A;
    case 0x8067934u: goto L_8067934;
    case 0x8067954u: goto L_8067954;
    default: goto bad;
    }
L_80678F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x806D904u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8067905u; pc = t & ~1u; goto out; }
L_8067904: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_806790E;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; goto L_8067924;
L_806790E: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806791A;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8067924;
L_806791A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
L_8067924: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E92Au;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x806792Bu; pc = t & ~1u; goto out; }
L_806792A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8067934;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003934u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x8067935u; pc = t & ~1u; goto out; }
L_8067934: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067954;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x8055954u;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8067955u; pc = t & ~1u; goto out; }
L_8067954: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067956u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5161(void)
{
    REGS();
    switch (pc) {
    case 0x8067958u: goto L_8067958;
    default: goto bad;
    }
L_8067958: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806795Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5162(void)
{
    REGS();
    switch (pc) {
    case 0x8067960u: goto L_8067960;
    case 0x806796Au: goto L_806796A;
    case 0x8067974u: goto L_8067974;
    case 0x8067978u: goto L_8067978;
    case 0x806797Eu: goto L_806797E;
    case 0x8067980u: goto L_8067980;
    case 0x8067988u: goto L_8067988;
    case 0x806798Eu: goto L_806798E;
    case 0x80679B0u: goto L_80679B0;
    case 0x80679B6u: goto L_80679B6;
    default: goto bad;
    }
L_8067960: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 12);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz) { pc = 0x80679C8u; goto out; }
L_806796A: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8067974;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8067980;
cyc -= 2; { pc = 0x8067A8Au; goto out; }
L_8067974: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) { pc = 0x8067A4Cu; goto out; }
L_8067978: cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fz) goto L_806797E;
cyc -= 2; { pc = 0x8067A70u; goto out; }
L_806797E: cyc -= 2; { pc = 0x8067A8Au; goto out; }
L_8067980: cyc -= 2; r1 = 0x8110AA8u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E988u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8067989u; pc = t & ~1u; goto out; }
L_8067988: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806798E;
cyc -= 2; { pc = 0x8067B60u; goto out; }
L_806798E: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D9B0u;
cyc -= 2; { u32 t = r14 + 1144; r14 = 0x80679B1u; pc = t & ~1u; goto out; }
L_80679B0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807C9B6u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x80679B7u; pc = t & ~1u; goto out; }
L_80679B6: cyc -= 2; r1 = 0x8110A54u;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { pc = 0x8067A62u; goto out; }
    pc = 0x80679C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5163(void)
{
    REGS();
    switch (pc) {
    case 0x80679C8u: goto L_80679C8;
    case 0x80679D4u: goto L_80679D4;
    case 0x80679F0u: goto L_80679F0;
    case 0x80679F4u: goto L_80679F4;
    case 0x80679FCu: goto L_80679FC;
    case 0x8067A02u: goto L_8067A02;
    default: goto bad;
    }
L_80679C8: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8067A08u; goto out; }
L_80679D4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80039F0u;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80679F1u; pc = t & ~1u; goto out; }
L_80679F0: cyc -= 2; r14 = 0x806E9F4u;
cyc -= 2; { u32 t = r14 + 1520; r14 = 0x80679F5u; pc = t & ~1u; goto out; }
L_80679F4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80039FCu;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x80679FDu; pc = t & ~1u; goto out; }
L_80679FC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EA02u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x8067A03u; pc = t & ~1u; goto out; }
L_8067A02: cyc -= 2; { pc = 0x8067A8Au; goto out; }
    pc = 0x8067A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5164(void)
{
    REGS();
    switch (pc) {
    case 0x8067A08u: goto L_8067A08;
    case 0x8067A10u: goto L_8067A10;
    case 0x8067A16u: goto L_8067A16;
    case 0x8067A1Cu: goto L_8067A1C;
    case 0x8067A24u: goto L_8067A24;
    case 0x8067A34u: goto L_8067A34;
    case 0x8067A38u: goto L_8067A38;
    case 0x8067A40u: goto L_8067A40;
    case 0x8067A46u: goto L_8067A46;
    default: goto bad;
    }
L_8067A08: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CA10u;
cyc -= 2; { u32 t = r14 + 3520; r14 = 0x8067A11u; pc = t & ~1u; goto out; }
L_8067A10: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807CA16u;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x8067A17u; pc = t & ~1u; goto out; }
L_8067A16: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8067A8Au; goto out; }
L_8067A1C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8067A8Au; goto out; }
L_8067A24: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003A34u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x8067A35u; pc = t & ~1u; goto out; }
L_8067A34: cyc -= 2; r14 = 0x806EA38u;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8067A39u; pc = t & ~1u; goto out; }
L_8067A38: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003A40u;
cyc -= 2; { u32 t = r14 + 2232; r14 = 0x8067A41u; pc = t & ~1u; goto out; }
L_8067A40: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8067A46u;
cyc -= 2; { u32 t = r14 + 442; r14 = 0x8067A47u; pc = t & ~1u; goto out; }
L_8067A46: cyc -= 2; { pc = 0x8067A8Au; goto out; }
    pc = 0x8067A48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5165(void)
{
    REGS();
    switch (pc) {
    case 0x8067A4Cu: goto L_8067A4C;
    case 0x8067A58u: goto L_8067A58;
    case 0x8067A62u: goto L_8067A62;
    case 0x8067A68u: goto L_8067A68;
    default: goto bad;
    }
L_8067A4C: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8067A8Au; goto out; }
L_8067A58: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
L_8067A62: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003A68u;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x8067A69u; pc = t & ~1u; goto out; }
L_8067A68: cyc -= 2; { pc = 0x8067A8Au; goto out; }
    pc = 0x8067A6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5166(void)
{
    REGS();
    switch (pc) {
    case 0x8067A70u: goto L_8067A70;
    case 0x8067A76u: goto L_8067A76;
    case 0x8067A8Au: goto L_8067A8A;
    case 0x8067A9Cu: goto L_8067A9C;
    case 0x8067AACu: goto L_8067AAC;
    case 0x8067AB8u: goto L_8067AB8;
    case 0x8067ABCu: goto L_8067ABC;
    case 0x8067AC2u: goto L_8067AC2;
    case 0x8067AC8u: goto L_8067AC8;
    case 0x8067AD2u: goto L_8067AD2;
    default: goto bad;
    }
L_8067A70: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EA76u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8067A77u; pc = t & ~1u; goto out; }
L_8067A76: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067A8A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003A8Au;
cyc -= 2; { u32 t = r14 + 2158; r14 = 0x8067A8Bu; pc = t & ~1u; goto out; }
L_8067A8A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) goto L_8067A9C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003A9Cu;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x8067A9Du; pc = t & ~1u; goto out; }
L_8067A9C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Bu);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8067AEEu; goto out; }
L_8067AAC: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003AB8u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8067AB9u; pc = t & ~1u; goto out; }
L_8067AB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8067AD8u; goto out; }
L_8067ABC: cyc -= 2; r4 = 0x8110ACAu;
cyc -= 2; r14 = 0x8000AC2u;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x8067AC3u; pc = t & ~1u; goto out; }
L_8067AC2: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000AC8u;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8067AC9u; pc = t & ~1u; goto out; }
L_8067AC8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80A1AD2u;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8067AD3u; pc = t & ~1u; goto out; }
L_8067AD2: cyc -= 2; { pc = 0x8067AEEu; goto out; }
    pc = 0x8067AD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5167(void)
{
    REGS();
    switch (pc) {
    case 0x8067AD8u: goto L_8067AD8;
    case 0x8067ADEu: goto L_8067ADE;
    case 0x8067AE4u: goto L_8067AE4;
    case 0x8067AEEu: goto L_8067AEE;
    case 0x8067B08u: goto L_8067B08;
    case 0x8067B18u: goto L_8067B18;
    case 0x8067B32u: goto L_8067B32;
    case 0x8067B42u: goto L_8067B42;
    case 0x8067B56u: goto L_8067B56;
    case 0x8067B60u: goto L_8067B60;
    default: goto bad;
    }
L_8067AD8: cyc -= 2; r4 = 0x8110AC4u;
cyc -= 2; r14 = 0x8000ADEu;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x8067ADFu; pc = t & ~1u; goto out; }
L_8067ADE: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000AE4u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x8067AE5u; pc = t & ~1u; goto out; }
L_8067AE4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x8003AEEu;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8067AEFu; pc = t & ~1u; goto out; }
L_8067AEE: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067B18;
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B08u;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x8067B09u; pc = t & ~1u; goto out; }
L_8067B08: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8067B18;
cyc -= 2; r3 = 0xFFE80000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EB18u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8067B19u; pc = t & ~1u; goto out; }
L_8067B18: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067B42;
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3Du; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x80A1B32u;
cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8067B33u; pc = t & ~1u; goto out; }
L_8067B32: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8067B42;
cyc -= 2; r2 = 0xFFEC0000u;
cyc -= 2; r3 = 0xFFF60000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EB42u;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x8067B43u; pc = t & ~1u; goto out; }
L_8067B42: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067B60;
cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r14 = 0x8000B56u;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x8067B57u; pc = t & ~1u; goto out; }
L_8067B56: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r7 + 0, r0);
L_8067B60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067B62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5168(void)
{
    REGS();
    switch (pc) {
    case 0x8067B74u: goto L_8067B74;
    case 0x8067B7Au: goto L_8067B7A;
    case 0x8067B7Cu: goto L_8067B7C;
    case 0x8067B8Au: goto L_8067B8A;
    case 0x8067B8Cu: goto L_8067B8C;
    case 0x8067BACu: goto L_8067BAC;
    case 0x8067BDAu: goto L_8067BDA;
    default: goto bad;
    }
L_8067B74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801DB7Cu;
L_8067B7A: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x8067B7Du; pc = t & ~1u; goto out; }
L_8067B7C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077B8Au;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8067B8Bu; pc = t & ~1u; goto out; }
L_8067B8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067B8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_8067B9E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8067BFA;
L_8067B9E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806DBACu;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x8067BADu; pc = t & ~1u; goto out; }
L_8067BAC: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_8067BB8;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8067BB8: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x81109D4u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r5 = rd8(r0 + 1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067BDC;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806EBDAu;
cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8067BDBu; pc = t & ~1u; goto out; }
L_8067BDA: cyc -= 2; w8(r4 + 20, r0);
L_8067BDC: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; w8(r4 + 30, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8067BFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067BFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5169(void)
{
    REGS();
    switch (pc) {
    case 0x8067C00u: goto L_8067C00;
    case 0x8067C12u: goto L_8067C12;
    case 0x8067C1Eu: goto L_8067C1E;
    case 0x8067C2Au: goto L_8067C2A;
    case 0x8067C42u: goto L_8067C42;
    default: goto bad;
    }
L_8067C00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = rd8(r6 + 11);
cyc -= 2; CMP(r5, 0x8u);
cyc -= 2; if (!fc || fz) goto L_8067C0C;
cyc -= 2; r5 = 0x8u; NZ(r5);
L_8067C0C: cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; r14 = 0x807BC12u;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x8067C13u; pc = t & ~1u; goto out; }
L_8067C12: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r14 = 0x807BC1Eu;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x8067C1Fu; pc = t & ~1u; goto out; }
L_8067C1E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067C24;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_8067C24: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BC2Au;
cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8067C2Bu; pc = t & ~1u; goto out; }
L_8067C2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067C30;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_8067C30: cyc -= 2; r2 = 0x8110A5Eu;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8055C42u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x8067C43u; pc = t & ~1u; goto out; }
L_8067C42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067C44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5170(void)
{
    REGS();
    switch (pc) {
    case 0x8067C48u: goto L_8067C48;
    default: goto bad;
    }
L_8067C48: cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; w8(r0 + 10, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8067C4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5171(void)
{
    REGS();
    switch (pc) {
    case 0x8067C50u: goto L_8067C50;
    case 0x8067C68u: goto L_8067C68;
    case 0x8067C80u: goto L_8067C80;
    case 0x8067C8Au: goto L_8067C8A;
    case 0x8067C94u: goto L_8067C94;
    case 0x8067CA8u: goto L_8067CA8;
    case 0x8067CB8u: goto L_8067CB8;
    case 0x8067CC2u: goto L_8067CC2;
    case 0x8067CCEu: goto L_8067CCE;
    case 0x8067CD8u: goto L_8067CD8;
    case 0x8067CDEu: goto L_8067CDE;
    default: goto bad;
    }
L_8067C50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r2 = rd8(r5 + 30);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806EC68u;
cyc -= 2; { u32 t = r14 + 3384; r14 = 0x8067C69u; pc = t & ~1u; goto out; }
L_8067C68: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067C96;
cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r2, r4, 0x4u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EC80u;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x8067C81u; pc = t & ~1u; goto out; }
L_8067C80: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x806EC8Au;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x8067C8Bu; pc = t & ~1u; goto out; }
L_8067C8A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EC94u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x8067C95u; pc = t & ~1u; goto out; }
L_8067C94: cyc -= 2; goto L_8067CD8;
L_8067C96: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067CC4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x806ECA8u;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x8067CA9u; pc = t & ~1u; goto out; }
L_8067CA8: cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806ECB8u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8067CB9u; pc = t & ~1u; goto out; }
L_8067CB8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x806ECC2u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8067CC3u; pc = t & ~1u; goto out; }
L_8067CC2: cyc -= 2; goto L_8067CD8;
L_8067CC4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x806ECCEu;
cyc -= 2; { u32 t = r14 + 3282; r14 = 0x8067CCFu; pc = t & ~1u; goto out; }
L_8067CCE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x806ECD8u;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8067CD9u; pc = t & ~1u; goto out; }
L_8067CD8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECDEu;
cyc -= 2; { u32 t = r14 + 3438; r14 = 0x8067CDFu; pc = t & ~1u; goto out; }
L_8067CDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067CE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5172(void)
{
    REGS();
    switch (pc) {
    case 0x8067CE0u: goto L_8067CE0;
    case 0x8067CEAu: goto L_8067CEA;
    case 0x8067CF2u: goto L_8067CF2;
    case 0x8067CF6u: goto L_8067CF6;
    case 0x8067D12u: goto L_8067D12;
    default: goto bad;
    }
L_8067CE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8067D18u; goto out; }
L_8067CEA: cyc -= 2; r1 = 0x8110AA8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806ECF2u;
cyc -= 2; { u32 t = r14 + 2874; r14 = 0x8067CF3u; pc = t & ~1u; goto out; }
L_8067CF2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8067D1Eu; goto out; }
L_8067CF6: cyc -= 2; r0 = rd8(r4 + 12);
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
cyc -= 2; r14 = 0x8003D12u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8067D13u; pc = t & ~1u; goto out; }
L_8067D12: cyc -= 2; { pc = 0x8067D1Eu; goto out; }
    pc = 0x8067D14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5173(void)
{
    REGS();
    switch (pc) {
    case 0x8067D18u: goto L_8067D18;
    case 0x8067D1Eu: goto L_8067D1E;
    case 0x8067D20u: goto L_8067D20;
    case 0x8067D54u: goto L_8067D54;
    case 0x8067D5Cu: goto L_8067D5C;
    case 0x8067D64u: goto L_8067D64;
    case 0x8067D78u: goto L_8067D78;
    default: goto bad;
    }
L_8067D18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D1Eu;
cyc -= 2; { u32 t = r14 + 1518; r14 = 0x8067D1Fu; pc = t & ~1u; goto out; }
L_8067D1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067D20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8067D64;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DD54u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x8067D55u; pc = t & ~1u; goto out; }
L_8067D54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003D5Cu;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8067D5Du; pc = t & ~1u; goto out; }
L_8067D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8067D64u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x8067D65u; pc = t & ~1u; goto out; }
L_8067D64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067D7A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067D78u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8067D79u; pc = t & ~1u; goto out; }
L_8067D78: cyc -= 2; goto L_8067D84;
L_8067D7A: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8067D84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067D86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5174(void)
{
    REGS();
    switch (pc) {
    case 0x8067D88u: goto L_8067D88;
    case 0x8067E24u: goto L_8067E24;
    case 0x8067E40u: goto L_8067E40;
    case 0x8067E56u: goto L_8067E56;
    case 0x8067E66u: goto L_8067E66;
    case 0x8067E7Cu: goto L_8067E7C;
    default: goto bad;
    }
L_8067D88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r2 = 0xFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 |= r1; NZ(r6);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; r3 &= r7; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r2 = 0xFF00FFFFu;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 = 0xC0FFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; r2 = 0x3FFFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r7 |= r1; NZ(r7);
cyc -= 2; r0 = r8_;
cyc -= 2; r5 = ldr32(r0 + 100);
cyc -= 2; r1 = rd8(r5 + 6);
cyc -= 2; CMP(r1, 0xAu);
cyc -= 2; if (!fz) goto L_8067DF6;
cyc -= 2; { u32 v = r7; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_8067E04;
L_8067DF6: cyc -= 2; CMP(r1, 0x16u);
cyc -= 2; if (!fz) goto L_8067E24;
cyc -= 2; { u32 v = r7; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) goto L_8067E24;
L_8067E04: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r1 = rd8(r1 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x8067E24u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8067E25u; pc = t & ~1u; goto out; }
L_8067E24: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r9 = r3;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fz) goto L_8067E40;
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r7, r0);
cyc -= 2; if (!fz) goto L_8067E40;
cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) goto L_8067E40;
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) { pc = 0x8067EA0u; goto out; }
L_8067E40: cyc -= 2; r0 = r8_;
cyc -= 2; r5 = ldr32(r0 + 100);
cyc -= 2; ADDS(r5, r5, 0x90u);
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r1 = 0x58u; NZ(r1);
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r12 = r1;
cyc -= 2; r2 = 0x12u; NZ(r2);
L_8067E56: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; w32(r5 + 12, r1);
cyc -= 2; SUBS(r5, r5, 0x8u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8067E56u; goto out; } goto L_8067E56; }
L_8067E66: cyc -= 2; r2 = r8_;
cyc -= 2; r5 = ldr32(r2 + 100);
cyc -= 2; w32(r5 + 0, r6);
cyc -= 2; w32(r5 + 4, r7);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8067F18u; goto out; }
L_8067E7C: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x8067F18u; goto out; }
    pc = 0x8067E82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5175(void)
{
    REGS();
    switch (pc) {
    case 0x8067EA0u: goto L_8067EA0;
    case 0x8067EC0u: goto L_8067EC0;
    case 0x8067ED0u: goto L_8067ED0;
    case 0x8067EE8u: goto L_8067EE8;
    case 0x8067F04u: goto L_8067F04;
    case 0x8067F14u: goto L_8067F14;
    case 0x8067F18u: goto L_8067F18;
    case 0x8067F44u: goto L_8067F44;
    case 0x8067F70u: goto L_8067F70;
    case 0x8067F7Cu: goto L_8067F7C;
    case 0x8067F84u: goto L_8067F84;
    default: goto bad;
    }
L_8067EA0: cyc -= 2; ADDS(r5, r5, 0x98u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8067ED6;
cyc -= 2; r2 = r8_;
cyc -= 2; r5 = ldr32(r2 + 100);
cyc -= 2; ADDS(r5, r5, 0x90u);
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r12 = r0;
cyc -= 2; r2 = 0x12u; NZ(r2);
L_8067EC0: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; w32(r5 + 12, r1);
cyc -= 2; SUBS(r5, r5, 0x8u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8067EC0u; goto out; } goto L_8067EC0; }
L_8067ED0: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r9 = r1;
cyc -= 2; goto L_8067F18;
L_8067ED6: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r1 + r3);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r3 = ldr16(r5 + 2);
cyc -= 2; r14 = 0x8003EE8u;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x8067EE9u; pc = t & ~1u; goto out; }
L_8067EE8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r1 = 0x58u; NZ(r1);
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r12 = r1;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz || fn != fv) goto L_8067F18;
cyc -= 2; r2 = r8_;
cyc -= 2; r5 = ldr32(r2 + 100);
cyc -= 2; ADDS(r5, r5, 0x90u);
cyc -= 2; r2 = 0x12u; NZ(r2);
L_8067F04: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; w32(r5 + 12, r1);
cyc -= 2; SUBS(r5, r5, 0x8u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8067F04u; goto out; } goto L_8067F04; }
L_8067F14: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r9 = r0;
L_8067F18: cyc -= 2; r1 = r8_;
cyc -= 2; r5 = ldr32(r1 + 100);
cyc -= 2; ADDS(r5, r5, 0x98u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = ldr16(r5 + 4);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; r0 = rd8(r5 + 7);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r0 = rd8(r5 + 7);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) goto L_8067F42;
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_8067F4E;
L_8067F42: cyc -= 2; r2 = r8_;
L_8067F44: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_8067F4E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8067F5E;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8067F5E: cyc -= 2; r2 = r9;
cyc -= 2; r3 = r8_;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r9 = r9 + r0;
cyc -= 2; r0 = r12;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r9, r0);
cyc -= 2; if (fz) { pc = 0x8067F90u; goto out; }
L_8067F70: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8067F7C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8067F90u; goto out; }
L_8067F7C: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x8003F84u;
cyc -= 2; { u32 t = r14 + 960; r14 = 0x8067F85u; pc = t & ~1u; goto out; }
L_8067F84: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x8067F96u; goto out; }
    pc = 0x8067F8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5176(void)
{
    REGS();
    switch (pc) {
    case 0x8067F90u: goto L_8067F90;
    case 0x8067F96u: goto L_8067F96;
    case 0x8067F9Cu: goto L_8067F9C;
    case 0x8067FB2u: goto L_8067FB2;
    default: goto bad;
    }
L_8067F90: cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x8003F96u;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x8067F97u; pc = t & ~1u; goto out; }
L_8067F96: cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x8003F9Cu;
cyc -= 2; { u32 t = r14 + 1560; r14 = 0x8067F9Du; pc = t & ~1u; goto out; }
L_8067F9C: cyc -= 2; r1 = r8_;
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8067FB2;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EFB2u;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x8067FB3u; pc = t & ~1u; goto out; }
L_8067FB2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067FBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5177(void)
{
    REGS();
    switch (pc) {
    case 0x8067FBCu: goto L_8067FBC;
    case 0x8067FC6u: goto L_8067FC6;
    case 0x8067FDCu: goto L_8067FDC;
    case 0x8067FE4u: goto L_8067FE4;
    default: goto bad;
    }
L_8067FBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r14 = 0x801CFC6u;
cyc -= 2; { u32 t = r14 + 2386; r14 = 0x8067FC7u; pc = t & ~1u; goto out; }
L_8067FC6: cyc -= 2; w32(r5 + 100, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8067FE4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8077FDCu;
cyc -= 2; { u32 t = r14 + 816; r14 = 0x8067FDDu; pc = t & ~1u; goto out; }
L_8067FDC: cyc -= 2; w32(r5 + 72, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8067FE4u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8067FE5u; pc = t & ~1u; goto out; }
L_8067FE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5178(void)
{
    REGS();
    switch (pc) {
    case 0x8067FE8u: goto L_8067FE8;
    case 0x8068000u: goto L_8068000;
    case 0x8068062u: goto L_8068062;
    case 0x8068074u: goto L_8068074;
    case 0x8068084u: goto L_8068084;
    case 0x80680CAu: goto L_80680CA;
    default: goto bad;
    }
L_8067FE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_8068000: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r2 = 0xFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r5 |= r1; NZ(r5);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; r3 &= r6; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r2 = 0xFF00FFFFu;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 = 0xC0FFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; r2 = 0x3FFFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 |= r1; NZ(r6);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r10 = r1;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = r10;
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x806F062u;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x8068063u; pc = t & ~1u; goto out; }
L_8068062: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x806F074u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x8068075u; pc = t & ~1u; goto out; }
L_8068074: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r3 = ldr32(r7 + 100);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r12 = r0;
cyc -= 2; r4 = 0x13u; NZ(r4);
L_8068084: cyc -= 2; r1 = r12;
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; SUBS(r0, r5, r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r2 = r9;
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = (u32)((s32)v >> 8); NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r3 + 2, r0);
cyc -= 2; w16(r3 + 4, r6);
cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w8(r3 + 6, r0);
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 7);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 7, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 7, r0);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; r9 = r9 + r8_;
cyc -= 2; r12 = r12 + r10;
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8068084u; goto out; } goto L_8068084; }
L_80680CA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80680D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5179(void)
{
    REGS();
    switch (pc) {
    case 0x80680F0u: goto L_80680F0;
    default: goto bad;
    }
L_80680F0: cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = rd8(r1 + 24);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8068102u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5180(void)
{
    REGS();
    switch (pc) {
    case 0x8068104u: goto L_8068104;
    case 0x8068126u: goto L_8068126;
    case 0x8068130u: goto L_8068130;
    default: goto bad;
    }
L_8068104: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8067126u;
cyc -= 2; { u32 t = r14 + 3778; r14 = 0x8068127u; pc = t & ~1u; goto out; }
L_8068126: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004130u;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x8068131u; pc = t & ~1u; goto out; }
L_8068130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5181(void)
{
    REGS();
    switch (pc) {
    case 0x8068134u: goto L_8068134;
    case 0x8068142u: goto L_8068142;
    case 0x8068144u: goto L_8068144;
    case 0x8068152u: goto L_8068152;
    case 0x8068162u: goto L_8068162;
    case 0x8068168u: goto L_8068168;
    default: goto bad;
    }
L_8068134: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; SUBS(r1, r1, 0x10u);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r14 = 0x8067142u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8068143u; pc = t & ~1u; goto out; }
L_8068142: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068144: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8068170u; goto out; }
L_8068152: cyc -= 2; r0 = 0x8110C80u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000162u;
cyc -= 2; { u32 t = r14 + 3546; r14 = 0x8068163u; pc = t & ~1u; goto out; }
L_8068162: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E168u;
cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8068169u; pc = t & ~1u; goto out; }
L_8068168: cyc -= 2; { pc = 0x8068176u; goto out; }
    pc = 0x806816Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5182(void)
{
    REGS();
    switch (pc) {
    case 0x8068170u: goto L_8068170;
    case 0x8068176u: goto L_8068176;
    case 0x8068178u: goto L_8068178;
    case 0x8068182u: goto L_8068182;
    case 0x8068192u: goto L_8068192;
    case 0x8068198u: goto L_8068198;
    default: goto bad;
    }
L_8068170: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8068176u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x8068177u; pc = t & ~1u; goto out; }
L_8068176: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068178: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8110C70u;
cyc -= 2; r14 = 0x806F182u;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x8068183u; pc = t & ~1u; goto out; }
L_8068182: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068198;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004192u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x8068193u; pc = t & ~1u; goto out; }
L_8068192: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078198u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8068199u; pc = t & ~1u; goto out; }
L_8068198: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806819Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5183(void)
{
    REGS();
    switch (pc) {
    case 0x80681A0u: goto L_80681A0;
    case 0x80681ACu: goto L_80681AC;
    case 0x80681CCu: goto L_80681CC;
    case 0x80681EEu: goto L_80681EE;
    default: goto bad;
    }
L_80681A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806E1ACu;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x80681ADu; pc = t & ~1u; goto out; }
L_80681AC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_80681D2;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80681CE;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80681D2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041CCu;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x80681CDu; pc = t & ~1u; goto out; }
L_80681CC: cyc -= 2; goto L_80681D2;
L_80681CE: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_80681D2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80681EE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x80551EEu;
cyc -= 2; { u32 t = r14 + 3338; r14 = 0x80681EFu; pc = t & ~1u; goto out; }
L_80681EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80681F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5184(void)
{
    REGS();
    switch (pc) {
    case 0x80681F0u: goto L_80681F0;
    case 0x80681FAu: goto L_80681FA;
    case 0x8068204u: goto L_8068204;
    case 0x8068208u: goto L_8068208;
    case 0x806820Au: goto L_806820A;
    case 0x8068212u: goto L_8068212;
    case 0x8068216u: goto L_8068216;
    case 0x8068232u: goto L_8068232;
    case 0x8068238u: goto L_8068238;
    default: goto bad;
    }
L_80681F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8068240u; goto out; }
L_80681FA: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8068204;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806820A;
cyc -= 2; { pc = 0x806827Eu; goto out; }
L_8068204: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8068270u; goto out; }
L_8068208: cyc -= 2; { pc = 0x806827Eu; goto out; }
L_806820A: cyc -= 2; r1 = 0x8110C70u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F212u;
cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8068213u; pc = t & ~1u; goto out; }
L_8068212: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80682EAu; goto out; }
L_8068216: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D232u;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x8068233u; pc = t & ~1u; goto out; }
L_8068232: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D238u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8068239u; pc = t & ~1u; goto out; }
L_8068238: cyc -= 2; { pc = 0x806827Eu; goto out; }
    pc = 0x806823Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5185(void)
{
    REGS();
    switch (pc) {
    case 0x8068240u: goto L_8068240;
    case 0x8068258u: goto L_8068258;
    case 0x8068262u: goto L_8068262;
    case 0x8068268u: goto L_8068268;
    case 0x806826Eu: goto L_806826E;
    case 0x8068270u: goto L_8068270;
    case 0x8068276u: goto L_8068276;
    case 0x806827Eu: goto L_806827E;
    case 0x806828Cu: goto L_806828C;
    case 0x8068298u: goto L_8068298;
    case 0x806829Cu: goto L_806829C;
    case 0x80682A2u: goto L_80682A2;
    case 0x80682A8u: goto L_80682A8;
    case 0x80682B2u: goto L_80682B2;
    default: goto bad;
    }
L_8068240: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_806825A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E258u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x8068259u; pc = t & ~1u; goto out; }
L_8068258: cyc -= 2; goto L_806827E;
L_806825A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D262u;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x8068263u; pc = t & ~1u; goto out; }
L_8068262: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D268u;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8068269u; pc = t & ~1u; goto out; }
L_8068268: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800426Eu;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x806826Fu; pc = t & ~1u; goto out; }
L_806826E: cyc -= 2; goto L_806827E;
L_8068270: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E276u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8068277u; pc = t & ~1u; goto out; }
L_8068276: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806827E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
L_806827E: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80682EAu; goto out; }
L_806828C: cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003298u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x8068299u; pc = t & ~1u; goto out; }
L_8068298: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80682B8u; goto out; }
L_806829C: cyc -= 2; r4 = 0x8110C8Eu;
cyc -= 2; r14 = 0x80002A2u;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x80682A3u; pc = t & ~1u; goto out; }
L_80682A2: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80002A8u;
cyc -= 2; { u32 t = r14 + 3208; r14 = 0x80682A9u; pc = t & ~1u; goto out; }
L_80682A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80A22B2u;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x80682B3u; pc = t & ~1u; goto out; }
L_80682B2: cyc -= 2; { pc = 0x80682CEu; goto out; }
    pc = 0x80682B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5186(void)
{
    REGS();
    switch (pc) {
    case 0x80682B8u: goto L_80682B8;
    case 0x80682BEu: goto L_80682BE;
    case 0x80682C4u: goto L_80682C4;
    case 0x80682CEu: goto L_80682CE;
    case 0x80682D8u: goto L_80682D8;
    case 0x80682E0u: goto L_80682E0;
    case 0x80682EAu: goto L_80682EA;
    default: goto bad;
    }
L_80682B8: cyc -= 2; r4 = 0x8110C88u;
cyc -= 2; r14 = 0x80002BEu;
cyc -= 2; { u32 t = r14 + 3034; r14 = 0x80682BFu; pc = t & ~1u; goto out; }
L_80682BE: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80002C4u;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80682C5u; pc = t & ~1u; goto out; }
L_80682C4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80042CEu;
cyc -= 2; { u32 t = r14 + 594; r14 = 0x80682CFu; pc = t & ~1u; goto out; }
L_80682CE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3Du; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x80A12D8u;
cyc -= 2; { u32 t = r14 + 3824; r14 = 0x80682D9u; pc = t & ~1u; goto out; }
L_80682D8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80682EA;
cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80682E0: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
cyc -= 2; r3 = 0xFFF60000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F2EAu;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x80682EBu; pc = t & ~1u; goto out; }
L_80682EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80682ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5187(void)
{
    REGS();
    switch (pc) {
    case 0x80682F4u: goto L_80682F4;
    case 0x80682FCu: goto L_80682FC;
    case 0x8068306u: goto L_8068306;
    case 0x806830Au: goto L_806830A;
    case 0x806830Cu: goto L_806830C;
    case 0x8068324u: goto L_8068324;
    case 0x806833Cu: goto L_806833C;
    case 0x8068346u: goto L_8068346;
    case 0x8068350u: goto L_8068350;
    case 0x806835Cu: goto L_806835C;
    case 0x806836Cu: goto L_806836C;
    case 0x8068376u: goto L_8068376;
    case 0x806837Cu: goto L_806837C;
    default: goto bad;
    }
L_80682F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E2FCu;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x80682FDu; pc = t & ~1u; goto out; }
L_80682FC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068306: cyc -= 2; r14 = 0x807730Au;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x806830Bu; pc = t & ~1u; goto out; }
L_806830A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806830C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r2 = rd8(r5 + 30);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F324u;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8068325u; pc = t & ~1u; goto out; }
L_8068324: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068352;
cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806F33Cu;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x806833Du; pc = t & ~1u; goto out; }
L_806833C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x806F346u;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x8068347u; pc = t & ~1u; goto out; }
L_8068346: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F350u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8068351u; pc = t & ~1u; goto out; }
L_8068350: cyc -= 2; goto L_8068376;
L_8068352: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x806F35Cu;
cyc -= 2; { u32 t = r14 + 1604; r14 = 0x806835Du; pc = t & ~1u; goto out; }
L_806835C: cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806F36Cu;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x806836Du; pc = t & ~1u; goto out; }
L_806836C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x806F376u;
cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8068377u; pc = t & ~1u; goto out; }
L_8068376: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F37Cu;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x806837Du; pc = t & ~1u; goto out; }
L_806837C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806837Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5188(void)
{
    REGS();
    switch (pc) {
    case 0x8068380u: goto L_8068380;
    case 0x80683ACu: goto L_80683AC;
    case 0x80683BAu: goto L_80683BA;
    case 0x80683D0u: goto L_80683D0;
    default: goto bad;
    }
L_8068380: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068390;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80683D0;
L_8068390: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80683D0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r14 = 0x806E3ACu;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80683ADu; pc = t & ~1u; goto out; }
L_80683AC: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_80683B4;
cyc -= 2; r2 = 0x10u; NZ(r2);
L_80683B4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E3BAu;
cyc -= 2; { u32 t = r14 + 3114; r14 = 0x80683BBu; pc = t & ~1u; goto out; }
L_80683BA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033D0u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x80683D1u; pc = t & ~1u; goto out; }
L_80683D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80683D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5189(void)
{
    REGS();
    switch (pc) {
    case 0x80683D4u: goto L_80683D4;
    case 0x80683E0u: goto L_80683E0;
    case 0x80683E8u: goto L_80683E8;
    default: goto bad;
    }
L_80683D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x35u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80A73E0u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x80683E1u; pc = t & ~1u; goto out; }
L_80683E0: cyc -= 2; r0 = 0x35u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807C3E8u;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x80683E9u; pc = t & ~1u; goto out; }
L_80683E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80683EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5190(void)
{
    REGS();
    switch (pc) {
    case 0x80683ECu: goto L_80683EC;
    case 0x80683F6u: goto L_80683F6;
    case 0x80683FEu: goto L_80683FE;
    case 0x8068402u: goto L_8068402;
    case 0x806841Eu: goto L_806841E;
    default: goto bad;
    }
L_80683EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8068424u; goto out; }
L_80683F6: cyc -= 2; r1 = 0x8110C70u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F3FEu;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x80683FFu; pc = t & ~1u; goto out; }
L_80683FE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806842Au; goto out; }
L_8068402: cyc -= 2; r0 = rd8(r4 + 12);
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
cyc -= 2; r14 = 0x800341Eu;
cyc -= 2; { u32 t = r14 + 3802; r14 = 0x806841Fu; pc = t & ~1u; goto out; }
L_806841E: cyc -= 2; { pc = 0x806842Au; goto out; }
    pc = 0x8068420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5191(void)
{
    REGS();
    switch (pc) {
    case 0x8068424u: goto L_8068424;
    case 0x806842Au: goto L_806842A;
    case 0x806842Cu: goto L_806842C;
    default: goto bad;
    }
L_8068424: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800342Au;
cyc -= 2; { u32 t = r14 + 3810; r14 = 0x806842Bu; pc = t & ~1u; goto out; }
L_806842A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806842C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806842Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5192(void)
{
    REGS();
    switch (pc) {
    case 0x8068430u: goto L_8068430;
    case 0x806843Eu: goto L_806843E;
    case 0x806844Eu: goto L_806844E;
    default: goto bad;
    }
L_8068430: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8068454u; goto out; }
L_806843E: cyc -= 2; r0 = 0x8110D20u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800044Eu;
cyc -= 2; { u32 t = r14 + 2798; r14 = 0x806844Fu; pc = t & ~1u; goto out; }
L_806844E: cyc -= 2; { pc = 0x806846Au; goto out; }
    pc = 0x8068450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5193(void)
{
    REGS();
    switch (pc) {
    case 0x8068454u: goto L_8068454;
    case 0x8068464u: goto L_8068464;
    case 0x806846Au: goto L_806846A;
    case 0x8068486u: goto L_8068486;
    default: goto bad;
    }
L_8068454: cyc -= 2; r0 = 0x8110D10u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000464u;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x8068465u; pc = t & ~1u; goto out; }
L_8068464: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E46Au;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x806846Bu; pc = t & ~1u; goto out; }
L_806846A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068486;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8068486u;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x8068487u; pc = t & ~1u; goto out; }
L_8068486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5194(void)
{
    REGS();
    switch (pc) {
    case 0x806848Cu: goto L_806848C;
    case 0x806849Eu: goto L_806849E;
    default: goto bad;
    }
L_806848C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80684A8u; goto out; }
L_806849E: cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; { pc = 0x80684B2u; goto out; }
    pc = 0x80684A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5195(void)
{
    REGS();
    switch (pc) {
    case 0x80684A8u: goto L_80684A8;
    case 0x80684AEu: goto L_80684AE;
    case 0x80684B2u: goto L_80684B2;
    case 0x80684BAu: goto L_80684BA;
    case 0x80684BCu: goto L_80684BC;
    case 0x80684C8u: goto L_80684C8;
    case 0x80684EEu: goto L_80684EE;
    case 0x80684F8u: goto L_80684F8;
    case 0x8068512u: goto L_8068512;
    default: goto bad;
    }
L_80684A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80774AEu;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x80684AFu; pc = t & ~1u; goto out; }
L_80684AE: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_80684B2: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034BAu;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x80684BBu; pc = t & ~1u; goto out; }
L_80684BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80684BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x806E4C8u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x80684C9u; pc = t & ~1u; goto out; }
L_80684C8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80684D2;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; goto L_80684E8;
L_80684D2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80684DE;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80684E8;
L_80684DE: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
L_80684E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E4EEu;
cyc -= 2; { u32 t = r14 + 1482; r14 = 0x80684EFu; pc = t & ~1u; goto out; }
L_80684EE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80684F8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034F8u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x80684F9u; pc = t & ~1u; goto out; }
L_80684F8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068512;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055512u;
cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8068513u; pc = t & ~1u; goto out; }
L_8068512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5196(void)
{
    REGS();
    switch (pc) {
    case 0x8068514u: goto L_8068514;
    case 0x8068544u: goto L_8068544;
    default: goto bad;
    }
L_8068514: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068544;
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 11, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8068534;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 11, r0);
L_8068534: cyc -= 2; r0 = 0x8110D2Cu;
cyc -= 2; r1 = rd8(r2 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801C544u;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8068545u; pc = t & ~1u; goto out; }
L_8068544: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068546u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5197(void)
{
    REGS();
    switch (pc) {
    case 0x806854Cu: goto L_806854C;
    case 0x8068560u: goto L_8068560;
    case 0x8068566u: goto L_8068566;
    default: goto bad;
    }
L_806854C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8068560;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003560u;
cyc -= 2; { u32 t = r14 + 3500; r14 = 0x8068561u; pc = t & ~1u; goto out; }
L_8068560: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F566u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x8068567u; pc = t & ~1u; goto out; }
L_8068566: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5198(void)
{
    REGS();
    switch (pc) {
    case 0x806856Cu: goto L_806856C;
    case 0x8068586u: goto L_8068586;
    case 0x8068594u: goto L_8068594;
    case 0x806859Au: goto L_806859A;
    default: goto bad;
    }
L_806856C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E586u;
cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8068587u; pc = t & ~1u; goto out; }
L_8068586: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077594u;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x8068595u; pc = t & ~1u; goto out; }
L_8068594: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D59Au;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x806859Bu; pc = t & ~1u; goto out; }
L_806859A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806859Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5199(void)
{
    REGS();
    switch (pc) {
    case 0x806859Cu: goto L_806859C;
    case 0x80685ACu: goto L_80685AC;
    case 0x80685BAu: goto L_80685BA;
    case 0x80685BEu: goto L_80685BE;
    case 0x80685C6u: goto L_80685C6;
    case 0x80685CCu: goto L_80685CC;
    default: goto bad;
    }
L_806859C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80685D4u; goto out; }
L_80685AC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80045BAu;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x80685BBu; pc = t & ~1u; goto out; }
L_80685BA: cyc -= 2; r14 = 0x806E5BEu;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x80685BFu; pc = t & ~1u; goto out; }
L_80685BE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035C6u;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80685C7u; pc = t & ~1u; goto out; }
L_80685C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5CCu;
cyc -= 2; { u32 t = r14 + 1420; r14 = 0x80685CDu; pc = t & ~1u; goto out; }
L_80685CC: cyc -= 2; { pc = 0x80685DCu; goto out; }
    pc = 0x80685CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5200(void)
{
    REGS();
    switch (pc) {
    case 0x80685D4u: goto L_80685D4;
    case 0x80685DCu: goto L_80685DC;
    default: goto bad;
    }
L_80685D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D5DCu;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x80685DDu; pc = t & ~1u; goto out; }
L_80685DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80685DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5201(void)
{
    REGS();
    switch (pc) {
    case 0x80685E0u: goto L_80685E0;
    case 0x80685E8u: goto L_80685E8;
    default: goto bad;
    }
L_80685E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E5E8u;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x80685E9u; pc = t & ~1u; goto out; }
L_80685E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80685F0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80685F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80685F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5202(void)
{
    REGS();
    switch (pc) {
    case 0x80685F4u: goto L_80685F4;
    case 0x806860Au: goto L_806860A;
    case 0x8068618u: goto L_8068618;
    default: goto bad;
    }
L_80685F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8110D68u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806860A;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805360Au;
cyc -= 2; { u32 t = r14 + 2466; r14 = 0x806860Bu; pc = t & ~1u; goto out; }
L_806860A: cyc -= 2; r0 = 0x8110D3Cu;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x805E618u;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x8068619u; pc = t & ~1u; goto out; }
L_8068618: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806861Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5203(void)
{
    REGS();
    switch (pc) {
    case 0x8068624u: goto L_8068624;
    default: goto bad;
    }
L_8068624: cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xB4u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x69u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0xB5u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806863Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5204(void)
{
    REGS();
    switch (pc) {
    case 0x8068640u: goto L_8068640;
    case 0x806864Eu: goto L_806864E;
    case 0x8068658u: goto L_8068658;
    default: goto bad;
    }
L_8068640: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805364Eu;
cyc -= 2; { u32 t = r14 + 2398; r14 = 0x806864Fu; pc = t & ~1u; goto out; }
L_806864E: cyc -= 2; ADDS(r4, r4, 0x6Au);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8053658u;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x8068659u; pc = t & ~1u; goto out; }
L_8068658: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806865Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5205(void)
{
    REGS();
    switch (pc) {
    case 0x806865Cu: goto L_806865C;
    case 0x8068668u: goto L_8068668;
    case 0x806868Cu: goto L_806868C;
    case 0x8068692u: goto L_8068692;
    default: goto bad;
    }
L_806865C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x44u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1668u;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x8068669u; pc = t & ~1u; goto out; }
L_8068668: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8068692;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E68Cu;
cyc -= 2; { u32 t = r14 + 3580; r14 = 0x806868Du; pc = t & ~1u; goto out; }
L_806868C: cyc -= 2; r0 = 0xFAu; NZ(r0);
cyc -= 2; r14 = 0x80A2692u;
cyc -= 2; { u32 t = r14 + 1006; r14 = 0x8068693u; pc = t & ~1u; goto out; }
L_8068692: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5206(void)
{
    REGS();
    switch (pc) {
    case 0x8068698u: goto L_8068698;
    case 0x80686ACu: goto L_80686AC;
    case 0x80686B2u: goto L_80686B2;
    case 0x80686B6u: goto L_80686B6;
    case 0x80686BCu: goto L_80686BC;
    case 0x80686C0u: goto L_80686C0;
    default: goto bad;
    }
L_8068698: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x8110D73u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r5 = rd8(r4 + 10);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80686DAu; goto out; }
L_80686AC: cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807B6B2u;
cyc -= 2; { u32 t = r14 + 3574; r14 = 0x80686B3u; pc = t & ~1u; goto out; }
L_80686B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80686DAu; goto out; }
L_80686B6: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807B6BCu;
cyc -= 2; { u32 t = r14 + 3564; r14 = 0x80686BDu; pc = t & ~1u; goto out; }
L_80686BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80686C8u; goto out; }
L_80686C0: cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; { pc = 0x80686DAu; goto out; }
    pc = 0x80686C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5207(void)
{
    REGS();
    switch (pc) {
    case 0x80686C8u: goto L_80686C8;
    case 0x80686CEu: goto L_80686CE;
    case 0x80686DAu: goto L_80686DA;
    case 0x80686DCu: goto L_80686DC;
    case 0x80686F4u: goto L_80686F4;
    default: goto bad;
    }
L_80686C8: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807B6CEu;
cyc -= 2; { u32 t = r14 + 3546; r14 = 0x80686CFu; pc = t & ~1u; goto out; }
L_80686CE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80686D6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_80686D8;
L_80686D6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80686D8: cyc -= 2; w8(r4 + 14, r0);
L_80686DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80686DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8110D7Bu;
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x81u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A66F4u;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x80686F5u; pc = t & ~1u; goto out; }
L_80686F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80686F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5208(void)
{
    REGS();
    switch (pc) {
    case 0x80686FCu: goto L_80686FC;
    default: goto bad;
    }
L_80686FC: cyc -= 2; r2 = 0x8110D88u;
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806870Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5209(void)
{
    REGS();
    switch (pc) {
    case 0x8068710u: goto L_8068710;
    case 0x8068722u: goto L_8068722;
    case 0x806872Eu: goto L_806872E;
    case 0x806873Au: goto L_806873A;
    case 0x8068746u: goto L_8068746;
    case 0x806875Eu: goto L_806875E;
    default: goto bad;
    }
L_8068710: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_806874C;
cyc -= 2; w32(r4 + 20, r1);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807B722u;
cyc -= 2; { u32 t = r14 + 3462; r14 = 0x8068723u; pc = t & ~1u; goto out; }
L_8068722: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068728;
cyc -= 2; w32(r4 + 20, r0);
L_8068728: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807B72Eu;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x806872Fu; pc = t & ~1u; goto out; }
L_806872E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068734;
cyc -= 2; w32(r4 + 20, r0);
L_8068734: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807B73Au;
cyc -= 2; { u32 t = r14 + 3438; r14 = 0x806873Bu; pc = t & ~1u; goto out; }
L_806873A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068740;
cyc -= 2; w32(r4 + 20, r0);
L_8068740: cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x807B746u;
cyc -= 2; { u32 t = r14 + 3426; r14 = 0x8068747u; pc = t & ~1u; goto out; }
L_8068746: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068766;
cyc -= 2; goto L_8068764;
L_806874C: cyc -= 2; r1 = 0x8110D7Bu;
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x81u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r14 = 0x807B75Eu;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x806875Fu; pc = t & ~1u; goto out; }
L_806875E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068764;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068764: cyc -= 2; w32(r4 + 20, r0);
L_8068766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5210(void)
{
    REGS();
    switch (pc) {
    case 0x806876Cu: goto L_806876C;
    case 0x806877Au: goto L_806877A;
    default: goto bad;
    }
L_806876C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r4 + 20, r1);
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) { pc = 0x8068826u; goto out; }
L_806877A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8068788u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8068784u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5211(void)
{
    REGS();
    switch (pc) {
    case 0x80687B4u: goto L_80687B4;
    case 0x80687B8u: goto L_80687B8;
    case 0x80687BCu: goto L_80687BC;
    case 0x80687C0u: goto L_80687C0;
    case 0x80687C6u: goto L_80687C6;
    case 0x80687C8u: goto L_80687C8;
    case 0x80687D2u: goto L_80687D2;
    default: goto bad;
    }
L_80687B4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x806881Au; goto out; }
L_80687B8: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; { pc = 0x806881Au; goto out; }
L_80687BC: cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; { pc = 0x806881Au; goto out; }
L_80687C0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807B7C6u;
cyc -= 2; { u32 t = r14 + 3630; r14 = 0x80687C7u; pc = t & ~1u; goto out; }
L_80687C6: cyc -= 2; { pc = 0x806881Eu; goto out; }
L_80687C8: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4Fu);
cyc -= 2; if (!fc || fz) { pc = 0x8068826u; goto out; }
L_80687D2: cyc -= 2; { pc = 0x8068822u; goto out; }
    pc = 0x80687D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5212(void)
{
    REGS();
    switch (pc) {
    case 0x80687D8u: goto L_80687D8;
    case 0x80687DEu: goto L_80687DE;
    case 0x80687E8u: goto L_80687E8;
    case 0x80687F2u: goto L_80687F2;
    case 0x80687FCu: goto L_80687FC;
    case 0x8068806u: goto L_8068806;
    case 0x8068810u: goto L_8068810;
    case 0x8068818u: goto L_8068818;
    case 0x806881Au: goto L_806881A;
    case 0x806881Eu: goto L_806881E;
    case 0x8068822u: goto L_8068822;
    case 0x8068826u: goto L_8068826;
    default: goto bad;
    }
L_80687D8: cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807B7DEu;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80687DFu; pc = t & ~1u; goto out; }
L_80687DE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068826;
cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x807B7E8u;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x80687E9u; pc = t & ~1u; goto out; }
L_80687E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068826;
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807B7F2u;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x80687F3u; pc = t & ~1u; goto out; }
L_80687F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068826;
cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807B7FCu;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80687FDu; pc = t & ~1u; goto out; }
L_80687FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068826;
cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r14 = 0x807B806u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x8068807u; pc = t & ~1u; goto out; }
L_8068806: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068826;
cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x807B810u;
cyc -= 2; { u32 t = r14 + 3224; r14 = 0x8068811u; pc = t & ~1u; goto out; }
L_8068810: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068826;
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; goto L_806881A;
L_8068818: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_806881A: cyc -= 2; r14 = 0x807B81Eu;
cyc -= 2; { u32 t = r14 + 3210; r14 = 0x806881Fu; pc = t & ~1u; goto out; }
L_806881E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068826;
L_8068822: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
L_8068826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5213(void)
{
    REGS();
    switch (pc) {
    case 0x8068828u: goto L_8068828;
    case 0x806883Au: goto L_806883A;
    default: goto bad;
    }
L_8068828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110DB4u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x805583Au;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x806883Bu; pc = t & ~1u; goto out; }
L_806883A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806883Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5214(void)
{
    REGS();
    switch (pc) {
    case 0x8068840u: goto L_8068840;
    case 0x8068852u: goto L_8068852;
    default: goto bad;
    }
L_8068840: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110DCAu;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x8055852u;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x8068853u; pc = t & ~1u; goto out; }
L_8068852: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5215(void)
{
    REGS();
    switch (pc) {
    case 0x8068858u: goto L_8068858;
    case 0x806886Au: goto L_806886A;
    default: goto bad;
    }
L_8068858: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110DE0u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x805586Au;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x806886Bu; pc = t & ~1u; goto out; }
L_806886A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806886Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5216(void)
{
    REGS();
    switch (pc) {
    case 0x8068870u: goto L_8068870;
    case 0x8068882u: goto L_8068882;
    default: goto bad;
    }
L_8068870: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110DF6u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x8055882u;
cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8068883u; pc = t & ~1u; goto out; }
L_8068882: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068884u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5217(void)
{
    REGS();
    switch (pc) {
    case 0x8068888u: goto L_8068888;
    case 0x806889Au: goto L_806889A;
    default: goto bad;
    }
L_8068888: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110E0Cu;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x805589Au;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x806889Bu; pc = t & ~1u; goto out; }
L_806889A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806889Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5218(void)
{
    REGS();
    switch (pc) {
    case 0x80688A0u: goto L_80688A0;
    case 0x80688B2u: goto L_80688B2;
    default: goto bad;
    }
L_80688A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110E22u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80558B2u;
cyc -= 2; { u32 t = r14 + 1638; r14 = 0x80688B3u; pc = t & ~1u; goto out; }
L_80688B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80688B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5219(void)
{
    REGS();
    switch (pc) {
    case 0x80688B8u: goto L_80688B8;
    case 0x80688CAu: goto L_80688CA;
    default: goto bad;
    }
L_80688B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110E38u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80558CAu;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x80688CBu; pc = t & ~1u; goto out; }
L_80688CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80688CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5220(void)
{
    REGS();
    switch (pc) {
    case 0x80688D0u: goto L_80688D0;
    case 0x80688E2u: goto L_80688E2;
    default: goto bad;
    }
L_80688D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110E4Eu;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80558E2u;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x80688E3u; pc = t & ~1u; goto out; }
L_80688E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80688E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5221(void)
{
    REGS();
    switch (pc) {
    case 0x80688E8u: goto L_80688E8;
    case 0x80688FAu: goto L_80688FA;
    default: goto bad;
    }
L_80688E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8110E64u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80558FAu;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x80688FBu; pc = t & ~1u; goto out; }
L_80688FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80688FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5222(void)
{
    REGS();
    switch (pc) {
    case 0x8068900u: goto L_8068900;
    default: goto bad;
    }
L_8068900: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r2, r2, 0xACu);
cyc -= 2; r1 = 0x8110E90u;
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806891Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5223(void)
{
    REGS();
    switch (pc) {
    case 0x8068924u: goto L_8068924;
    default: goto bad;
    }
L_8068924: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806892Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5224(void)
{
    REGS();
    switch (pc) {
    case 0x8068934u: goto L_8068934;
    case 0x806894Cu: goto L_806894C;
    default: goto bad;
    }
L_8068934: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r2 = 0x8110E90u;
cyc -= 2; r4 = rd8(r0 + 14);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8068968u; goto out; }
L_806894C: cyc -= 2; r1 = 0x8110E7Au;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x806896Au; goto out; }
    pc = 0x806895Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5225(void)
{
    REGS();
    switch (pc) {
    case 0x8068968u: goto L_8068968;
    case 0x806896Au: goto L_806896A;
    default: goto bad;
    }
L_8068968: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806896A: cyc -= 2; w32(r3 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806896Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5226(void)
{
    REGS();
    switch (pc) {
    case 0x8068970u: goto L_8068970;
    case 0x806897Eu: goto L_806897E;
    default: goto bad;
    }
L_8068970: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_806897E;
cyc -= 2; r0 = 0x80F2AB8u;
cyc -= 2; r14 = 0x804A97Eu;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x806897Fu; pc = t & ~1u; goto out; }
L_806897E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5227(void)
{
    REGS();
    switch (pc) {
    case 0x8068984u: goto L_8068984;
    case 0x8068994u: goto L_8068994;
    case 0x80689A2u: goto L_80689A2;
    case 0x80689A8u: goto L_80689A8;
    default: goto bad;
    }
L_8068984: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_8068994;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r14 = 0x8051994u;
cyc -= 2; { u32 t = r14 + 2344; r14 = 0x8068995u; pc = t & ~1u; goto out; }
L_8068994: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80689A8;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x80519A2u;
cyc -= 2; { u32 t = r14 + 2330; r14 = 0x80689A3u; pc = t & ~1u; goto out; }
L_80689A2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80519A8u;
cyc -= 2; { u32 t = r14 + 2324; r14 = 0x80689A9u; pc = t & ~1u; goto out; }
L_80689A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80689AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5228(void)
{
    REGS();
    switch (pc) {
    case 0x80689ACu: goto L_80689AC;
    case 0x80689BAu: goto L_80689BA;
    case 0x80689BCu: goto L_80689BC;
    case 0x80689E0u: goto L_80689E0;
    case 0x80689E8u: goto L_80689E8;
    case 0x8068A04u: goto L_8068A04;
    default: goto bad;
    }
L_80689AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80689BA;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r14 = 0x80519BAu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x80689BBu; pc = t & ~1u; goto out; }
L_80689BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80689BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80689E2;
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
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80039E0u;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x80689E1u; pc = t & ~1u; goto out; }
L_80689E0: cyc -= 2; goto L_80689E8;
L_80689E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039E8u;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80689E9u; pc = t & ~1u; goto out; }
L_80689E8: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8068A04;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8067A04u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x8068A05u; pc = t & ~1u; goto out; }
L_8068A04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5229(void)
{
    REGS();
    switch (pc) {
    case 0x8068A08u: goto L_8068A08;
    case 0x8068A1Cu: goto L_8068A1C;
    case 0x8068A22u: goto L_8068A22;
    case 0x8068A28u: goto L_8068A28;
    default: goto bad;
    }
L_8068A08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8111064u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000A1Cu;
cyc -= 2; { u32 t = r14 + 1312; r14 = 0x8068A1Du; pc = t & ~1u; goto out; }
L_8068A1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DA22u;
cyc -= 2; { u32 t = r14 + 3478; r14 = 0x8068A23u; pc = t & ~1u; goto out; }
L_8068A22: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8068A28u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x8068A29u; pc = t & ~1u; goto out; }
L_8068A28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068A2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5230(void)
{
    REGS();
    switch (pc) {
    case 0x8068A30u: goto L_8068A30;
    case 0x8068A4Eu: goto L_8068A4E;
    case 0x8068A76u: goto L_8068A76;
    case 0x8068A86u: goto L_8068A86;
    default: goto bad;
    }
L_8068A30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059A4Eu;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x8068A4Fu; pc = t & ~1u; goto out; }
L_8068A4E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8068A64;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8068A70;
L_8068A64: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r2);
L_8068A70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DA76u;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x8068A77u; pc = t & ~1u; goto out; }
L_8068A76: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A86u;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x8068A87u; pc = t & ~1u; goto out; }
L_8068A86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068A88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5231(void)
{
    REGS();
    switch (pc) {
    case 0x8068A88u: goto L_8068A88;
    case 0x8068A9Au: goto L_8068A9A;
    case 0x8068AAAu: goto L_8068AAA;
    case 0x8068AB0u: goto L_8068AB0;
    case 0x8068AD4u: goto L_8068AD4;
    default: goto bad;
    }
L_8068A88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068AAA;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x8000A9Au;
cyc -= 2; { u32 t = r14 + 1022; r14 = 0x8068A9Bu; pc = t & ~1u; goto out; }
L_8068A9A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AAAu;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x8068AABu; pc = t & ~1u; goto out; }
L_8068AAA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AB0u;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x8068AB1u; pc = t & ~1u; goto out; }
L_8068AB0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8068ACE;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068AC8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_8068ACA;
L_8068AC8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8068ACA: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_8068ACE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8068AD4u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x8068AD5u; pc = t & ~1u; goto out; }
L_8068AD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068AD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5232(void)
{
    REGS();
    switch (pc) {
    case 0x8068AD8u: goto L_8068AD8;
    case 0x8068AEAu: goto L_8068AEA;
    case 0x8068B02u: goto L_8068B02;
    case 0x8068B14u: goto L_8068B14;
    case 0x8068B1Au: goto L_8068B1A;
    case 0x8068B20u: goto L_8068B20;
    case 0x8068B92u: goto L_8068B92;
    default: goto bad;
    }
L_8068AD8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8068B14;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x8000AEAu;
cyc -= 2; { u32 t = r14 + 942; r14 = 0x8068AEBu; pc = t & ~1u; goto out; }
L_8068AEA: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r14 = 0x8000B02u;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x8068B03u; pc = t & ~1u; goto out; }
L_8068B02: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B14u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8068B15u; pc = t & ~1u; goto out; }
L_8068B14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADB1Au;
cyc -= 2; { u32 t = r14 + 2510; r14 = 0x8068B1Bu; pc = t & ~1u; goto out; }
L_8068B1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B20u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8068B21u; pc = t & ~1u; goto out; }
L_8068B20: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_8068B3C;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8068B3C: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_8068B4E;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8068B4E: cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Au);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = ldrsh(r2 + r5);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_8068B6A;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8068B6A: cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_8068B78;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8068B78: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8068B8C;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_8068B8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8068B92u;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x8068B93u; pc = t & ~1u; goto out; }
L_8068B92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068B94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

