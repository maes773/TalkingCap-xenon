#include "rec.h"

void eu_rec_2053(void)
{
    REGS();
    switch (pc) {
    case 0x803BC78u: goto L_803BC78;
    case 0x803BC88u: goto L_803BC88;
    case 0x803BCA2u: goto L_803BCA2;
    case 0x803BCA8u: goto L_803BCA8;
    case 0x803BCAEu: goto L_803BCAE;
    case 0x803BCC0u: goto L_803BCC0;
    case 0x803BCF0u: goto L_803BCF0;
    default: goto bad;
    }
L_803BC78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BC9C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C88u;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x803BC89u; pc = t & ~1u; goto out; }
L_803BC88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BCF0;
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
L_803BC9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BCA2u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x803BCA3u; pc = t & ~1u; goto out; }
L_803BCA2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CA8u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x803BCA9u; pc = t & ~1u; goto out; }
L_803BCA8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8048CAEu;
cyc -= 2; { u32 t = r14 + 3682; r14 = 0x803BCAFu; pc = t & ~1u; goto out; }
L_803BCAE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BCF0;
cyc -= 2; r5 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x88u; NZ(r2);
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; r14 = 0x8003CC0u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x803BCC1u; pc = t & ~1u; goto out; }
L_803BCC0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BCF0;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_803BCF0;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BCF0u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x803BCF1u; pc = t & ~1u; goto out; }
L_803BCF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BCF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2054(void)
{
    REGS();
    switch (pc) {
    case 0x803BCF8u: goto L_803BCF8;
    case 0x803BCFEu: goto L_803BCFE;
    case 0x803BD00u: goto L_803BD00;
    case 0x803BD08u: goto L_803BD08;
    case 0x803BD3Eu: goto L_803BD3E;
    case 0x803BD44u: goto L_803BD44;
    default: goto bad;
    }
L_803BCF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x803BCFEu;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x803BCFFu; pc = t & ~1u; goto out; }
L_803BCFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803BD00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D08u;
cyc -= 2; { u32 t = r14 + 1080; r14 = 0x803BD09u; pc = t & ~1u; goto out; }
L_803BD08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BD38;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_803BD44;
L_803BD38: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BD3Eu;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x803BD3Fu; pc = t & ~1u; goto out; }
L_803BD3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D44u;
cyc -= 2; { u32 t = r14 + 1480; r14 = 0x803BD45u; pc = t & ~1u; goto out; }
L_803BD44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BD46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2055(void)
{
    REGS();
    switch (pc) {
    case 0x803BD48u: goto L_803BD48;
    case 0x803BD58u: goto L_803BD58;
    case 0x803BD60u: goto L_803BD60;
    case 0x803BD6Au: goto L_803BD6A;
    case 0x803BD74u: goto L_803BD74;
    case 0x803BD76u: goto L_803BD76;
    case 0x803BD80u: goto L_803BD80;
    default: goto bad;
    }
L_803BD48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803BDE6u; goto out; }
L_803BD58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048D60u;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x803BD61u; pc = t & ~1u; goto out; }
L_803BD60: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BD6E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048D6Au;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x803BD6Bu; pc = t & ~1u; goto out; }
L_803BD6A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BD76;
L_803BD6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BD74u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x803BD75u; pc = t & ~1u; goto out; }
L_803BD74: cyc -= 2; { pc = 0x803BDE0u; goto out; }
L_803BD76: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803BD90u; goto out; }
L_803BD80: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; { pc = 0x803BDA0u; goto out; }
    pc = 0x803BD8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2056(void)
{
    REGS();
    switch (pc) {
    case 0x803BD90u: goto L_803BD90;
    case 0x803BDA0u: goto L_803BDA0;
    case 0x803BDE0u: goto L_803BDE0;
    case 0x803BDE6u: goto L_803BDE6;
    default: goto bad;
    }
L_803BD90: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0x88u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r2);
L_803BDA0: cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x94u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803BDE0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BDE6u;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x803BDE7u; pc = t & ~1u; goto out; }
L_803BDE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BDE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2057(void)
{
    REGS();
    switch (pc) {
    case 0x803BDECu: goto L_803BDEC;
    case 0x803BDF4u: goto L_803BDF4;
    case 0x803BE22u: goto L_803BE22;
    case 0x803BE50u: goto L_803BE50;
    case 0x803BE56u: goto L_803BE56;
    default: goto bad;
    }
L_803BDEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DF4u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x803BDF5u; pc = t & ~1u; goto out; }
L_803BDF4: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_803BE56;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048E22u;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x803BE23u; pc = t & ~1u; goto out; }
L_803BE22: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015E50u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x803BE51u; pc = t & ~1u; goto out; }
L_803BE50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BE56u;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x803BE57u; pc = t & ~1u; goto out; }
L_803BE56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BE58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2058(void)
{
    REGS();
    switch (pc) {
    case 0x803BE58u: goto L_803BE58;
    case 0x803BE78u: goto L_803BE78;
    case 0x803BE98u: goto L_803BE98;
    default: goto bad;
    }
L_803BE58: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BE98;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048E78u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x803BE79u; pc = t & ~1u; goto out; }
L_803BE78: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_803BE7E;
cyc -= 2; w8(r4 + 21, r0);
L_803BE7E: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_803BE98;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BE98u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x803BE99u; pc = t & ~1u; goto out; }
L_803BE98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BE9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2059(void)
{
    REGS();
    switch (pc) {
    case 0x803BE9Cu: goto L_803BE9C;
    case 0x803BEB4u: goto L_803BEB4;
    default: goto bad;
    }
L_803BE9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x81u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x8003EB4u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x803BEB5u; pc = t & ~1u; goto out; }
L_803BEB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803BEB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2060(void)
{
    REGS();
    switch (pc) {
    case 0x803BEB8u: goto L_803BEB8;
    case 0x803BEC0u: goto L_803BEC0;
    case 0x803BEE0u: goto L_803BEE0;
    case 0x803BF58u: goto L_803BF58;
    case 0x803BF9Au: goto L_803BF9A;
    case 0x803BFBCu: goto L_803BFBC;
    case 0x803BFC4u: goto L_803BFC4;
    case 0x803C00Cu: goto L_803C00C;
    case 0x803C012u: goto L_803C012;
    case 0x803C018u: goto L_803C018;
    default: goto bad;
    }
L_803BEB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EEC0u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x803BEC1u; pc = t & ~1u; goto out; }
L_803BEC0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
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
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803BEE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803BF30;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803BEF8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BEFE;
cyc -= 2; goto L_803C012;
L_803BEF8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803BF5A;
cyc -= 2; goto L_803C012;
L_803BEFE: cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BF10;
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 54, r0);
L_803BF10: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C012;
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_803BF50;
L_803BF30: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C012;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x4u; NZ(r0);
L_803BF50: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803AF58u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x803BF59u; pc = t & ~1u; goto out; }
L_803BF58: cyc -= 2; goto L_803C012;
L_803BF5A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803BF9C;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r2 + 0, r3);
cyc -= 2; w8(r5 + 14, r3);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BF94;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_803BF94: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803AF9Au;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x803BF9Bu; pc = t & ~1u; goto out; }
L_803BF9A: cyc -= 2; goto L_803C00C;
L_803BF9C: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C00C;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048FBCu;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x803BFBDu; pc = t & ~1u; goto out; }
L_803BFBC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003FC4u;
cyc -= 2; { u32 t = r14 + 1642; r14 = 0x803BFC5u; pc = t & ~1u; goto out; }
L_803BFC4: cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803BFEE;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_803BFE6;
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_803BFE2;
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; goto L_803BFE4;
L_803BFE2: cyc -= 2; r0 = 0xEu; NZ(r0);
L_803BFE4: cyc -= 2; w8(r4 + 0, r0);
L_803BFE6: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 0, r0);
L_803BFEE: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r2 = v >> 28; NZ(r2); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_803C00C;
cyc -= 2; ADDS(r1, r2, 0x4u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800400Cu;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x803C00Du; pc = t & ~1u; goto out; }
L_803C00C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803B012u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x803C013u; pc = t & ~1u; goto out; }
L_803C012: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004018u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x803C019u; pc = t & ~1u; goto out; }
L_803C018: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2061(void)
{
    REGS();
    switch (pc) {
    case 0x803C01Cu: goto L_803C01C;
    case 0x803C024u: goto L_803C024;
    case 0x803C02Au: goto L_803C02A;
    case 0x803C036u: goto L_803C036;
    case 0x803C042u: goto L_803C042;
    default: goto bad;
    }
L_803C01C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8049024u;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x803C025u; pc = t & ~1u; goto out; }
L_803C024: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x803C08Cu; goto out; }
L_803C02A: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x1F3u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x803C04Cu; goto out; }
L_803C036: cyc -= 2; r6 = 0x56u; NZ(r6);
cyc -= 2; r4 = 0x5u; NZ(r4);
cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8052042u;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x803C043u; pc = t & ~1u; goto out; }
L_803C042: cyc -= 2; { pc = 0x803C088u; goto out; }
    pc = 0x803C044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2062(void)
{
    REGS();
    switch (pc) {
    case 0x803C04Cu: goto L_803C04C;
    case 0x803C05Cu: goto L_803C05C;
    case 0x803C06Eu: goto L_803C06E;
    case 0x803C070u: goto L_803C070;
    case 0x803C07Au: goto L_803C07A;
    case 0x803C086u: goto L_803C086;
    case 0x803C088u: goto L_803C088;
    case 0x803C08Cu: goto L_803C08C;
    default: goto bad;
    }
L_803C04C: cyc -= 2; CMP(r1, 0x63u);
cyc -= 2; if (!fc || fz) goto L_803C05E;
cyc -= 2; r6 = 0x55u; NZ(r6);
cyc -= 2; r4 = 0x5u; NZ(r4);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x805205Cu;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x803C05Du; pc = t & ~1u; goto out; }
L_803C05C: cyc -= 2; goto L_803C088;
L_803C05E: cyc -= 2; r6 = 0x54u; NZ(r6);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (!fc || fz) goto L_803C068;
cyc -= 2; r4 = 0x5u; NZ(r4);
L_803C068: cyc -= 2; SUBS(r0, 0u, r4);
cyc -= 2; r14 = 0x805206Eu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x803C06Fu; pc = t & ~1u; goto out; }
L_803C06E: cyc -= 2; goto L_803C088;
L_803C070: cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A207Au;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x803C07Bu; pc = t & ~1u; goto out; }
L_803C07A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803C086;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F086u;
cyc -= 2; { u32 t = r14 + 990; r14 = 0x803C087u; pc = t & ~1u; goto out; }
L_803C086: cyc -= 2; SUBS(r4, r4, 0x1u);
L_803C088: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x803C070u; goto out; } goto L_803C070; }
L_803C08C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C08Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2063(void)
{
    REGS();
    switch (pc) {
    case 0x803C090u: goto L_803C090;
    default: goto bad;
    }
L_803C090: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = ldr16(r2 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803C0CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2064(void)
{
    REGS();
    switch (pc) {
    case 0x803C0D0u: goto L_803C0D0;
    case 0x803C0DAu: goto L_803C0DA;
    case 0x803C0E8u: goto L_803C0E8;
    default: goto bad;
    }
L_803C0D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CF6A4u;
cyc -= 2; r14 = 0x80010DAu;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x803C0DBu; pc = t & ~1u; goto out; }
L_803C0DA: cyc -= 2; r3 = 0x18u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A0E8u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x803C0E9u; pc = t & ~1u; goto out; }
L_803C0E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2065(void)
{
    REGS();
    switch (pc) {
    case 0x803C0F0u: goto L_803C0F0;
    case 0x803C100u: goto L_803C100;
    default: goto bad;
    }
L_803C0F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CF6BCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000100u;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x803C101u; pc = t & ~1u; goto out; }
L_803C100: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C102u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2066(void)
{
    REGS();
    switch (pc) {
    case 0x803C108u: goto L_803C108;
    case 0x803C11Cu: goto L_803C11C;
    case 0x803C124u: goto L_803C124;
    case 0x803C138u: goto L_803C138;
    default: goto bad;
    }
L_803C108: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C11C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A11Cu;
cyc -= 2; { u32 t = r14 + 1532; r14 = 0x803C11Du; pc = t & ~1u; goto out; }
L_803C11C: cyc -= 2; r1 = 0x80CF6A4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A124u;
cyc -= 2; { u32 t = r14 + 1576; r14 = 0x803C125u; pc = t & ~1u; goto out; }
L_803C124: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C144;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C138u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x803C139u; pc = t & ~1u; goto out; }
L_803C138: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803C144;
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 15, r0);
L_803C144: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2067(void)
{
    REGS();
    switch (pc) {
    case 0x803C14Cu: goto L_803C14C;
    default: goto bad;
    }
L_803C14C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803C14Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2068(void)
{
    REGS();
    switch (pc) {
    case 0x803C150u: goto L_803C150;
    case 0x803C158u: goto L_803C158;
    case 0x803C196u: goto L_803C196;
    case 0x803C1A2u: goto L_803C1A2;
    default: goto bad;
    }
L_803C150: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A158u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x803C159u; pc = t & ~1u; goto out; }
L_803C158: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C198;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C196u;
cyc -= 2; { u32 t = r14 + 1130; r14 = 0x803C197u; pc = t & ~1u; goto out; }
L_803C196: cyc -= 2; goto L_803C1A2;
L_803C198: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C1A2u;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x803C1A3u; pc = t & ~1u; goto out; }
L_803C1A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C1A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2069(void)
{
    REGS();
    switch (pc) {
    case 0x803C1A4u: goto L_803C1A4;
    case 0x803C1DCu: goto L_803C1DC;
    case 0x803C1EAu: goto L_803C1EA;
    case 0x803C1F8u: goto L_803C1F8;
    case 0x803C200u: goto L_803C200;
    case 0x803C208u: goto L_803C208;
    case 0x803C214u: goto L_803C214;
    case 0x803C230u: goto L_803C230;
    case 0x803C238u: goto L_803C238;
    case 0x803C242u: goto L_803C242;
    case 0x803C248u: goto L_803C248;
    default: goto bad;
    }
L_803C1A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C1B6;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_803C1B6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C202;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) goto L_803C1DE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C1DCu;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x803C1DDu; pc = t & ~1u; goto out; }
L_803C1DC: cyc -= 2; goto L_803C242;
L_803C1DE: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_803C1FA;
cyc -= 2; r14 = 0x80001EAu;
cyc -= 2; { u32 t = r14 + 3246; r14 = 0x803C1EBu; pc = t & ~1u; goto out; }
L_803C1EA: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803C1FA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C1F8u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x803C1F9u; pc = t & ~1u; goto out; }
L_803C1F8: cyc -= 2; goto L_803C242;
L_803C1FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C200u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x803C201u; pc = t & ~1u; goto out; }
L_803C200: cyc -= 2; goto L_803C242;
L_803C202: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C208u;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x803C209u; pc = t & ~1u; goto out; }
L_803C208: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C232;
cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004214u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x803C215u; pc = t & ~1u; goto out; }
L_803C214: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C230u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x803C231u; pc = t & ~1u; goto out; }
L_803C230: cyc -= 2; goto L_803C242;
L_803C232: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C238u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x803C239u; pc = t & ~1u; goto out; }
L_803C238: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C242;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C242u;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x803C243u; pc = t & ~1u; goto out; }
L_803C242: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C248u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x803C249u; pc = t & ~1u; goto out; }
L_803C248: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C24Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2070(void)
{
    REGS();
    switch (pc) {
    case 0x803C24Cu: goto L_803C24C;
    case 0x803C276u: goto L_803C276;
    case 0x803C27Eu: goto L_803C27E;
    case 0x803C2A4u: goto L_803C2A4;
    case 0x803C2B0u: goto L_803C2B0;
    default: goto bad;
    }
L_803C24C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803C278;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C276u;
cyc -= 2; { u32 t = r14 + 426; r14 = 0x803C277u; pc = t & ~1u; goto out; }
L_803C276: cyc -= 2; goto L_803C28E;
L_803C278: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C27Eu;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x803C27Fu; pc = t & ~1u; goto out; }
L_803C27E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C28E;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_803C28E: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (!fc || fz) goto L_803C2A6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C2AA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C2A4u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x803C2A5u; pc = t & ~1u; goto out; }
L_803C2A4: cyc -= 2; goto L_803C2AA;
L_803C2A6: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_803C2AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C2B0u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x803C2B1u; pc = t & ~1u; goto out; }
L_803C2B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C2B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2071(void)
{
    REGS();
    switch (pc) {
    case 0x803C2B4u: goto L_803C2B4;
    case 0x803C2C4u: goto L_803C2C4;
    case 0x803C2D0u: goto L_803C2D0;
    default: goto bad;
    }
L_803C2B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803C368u; goto out; }
L_803C2C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x803C338u; goto out; }
L_803C2D0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803C2E0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803C2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2072(void)
{
    REGS();
    switch (pc) {
    case 0x803C2F8u: goto L_803C2F8;
    case 0x803C308u: goto L_803C308;
    case 0x803C30Cu: goto L_803C30C;
    case 0x803C316u: goto L_803C316;
    case 0x803C322u: goto L_803C322;
    case 0x803C32Eu: goto L_803C32E;
    case 0x803C338u: goto L_803C338;
    case 0x803C346u: goto L_803C346;
    case 0x803C368u: goto L_803C368;
    case 0x803C36Eu: goto L_803C36E;
    default: goto bad;
    }
L_803C2F8: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049308u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x803C309u; pc = t & ~1u; goto out; }
L_803C308: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_803C352;
L_803C30C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_803C352;
L_803C316: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; r14 = 0x8000322u;
cyc -= 2; { u32 t = r14 + 2934; r14 = 0x803C323u; pc = t & ~1u; goto out; }
L_803C322: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; goto L_803C350;
L_803C32E: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_803C338: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x8000346u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x803C347u; pc = t & ~1u; goto out; }
L_803C346: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x22u);
L_803C350: cyc -= 2; w8(r4 + 14, r1);
L_803C352: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C368u;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x803C369u; pc = t & ~1u; goto out; }
L_803C368: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C36Eu;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x803C36Fu; pc = t & ~1u; goto out; }
L_803C36E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C370u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2073(void)
{
    REGS();
    switch (pc) {
    case 0x803C370u: goto L_803C370;
    case 0x803C3A8u: goto L_803C3A8;
    case 0x803C3B8u: goto L_803C3B8;
    case 0x803C3BEu: goto L_803C3BE;
    case 0x803C3C6u: goto L_803C3C6;
    case 0x803C3EEu: goto L_803C3EE;
    case 0x803C410u: goto L_803C410;
    case 0x803C41Cu: goto L_803C41C;
    default: goto bad;
    }
L_803C370: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803C3C8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_803C41C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_803C3C0;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_803C3C0;
cyc -= 2; r14 = 0x80003A8u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x803C3A9u; pc = t & ~1u; goto out; }
L_803C3A8: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803C3C0;
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C3B8u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x803C3B9u; pc = t & ~1u; goto out; }
L_803C3B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C3BEu;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x803C3BFu; pc = t & ~1u; goto out; }
L_803C3BE: cyc -= 2; goto L_803C41C;
L_803C3C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C3C6u;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x803C3C7u; pc = t & ~1u; goto out; }
L_803C3C6: cyc -= 2; goto L_803C41C;
L_803C3C8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803C3DC;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_803C404;
cyc -= 2; goto L_803C40A;
L_803C3DC: cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v >> 25; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x804A3EEu;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x803C3EFu; pc = t & ~1u; goto out; }
L_803C3EE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_803C40A;
cyc -= 2; w32(r4 + 84, r2);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; goto L_803C40A;
L_803C404: cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_803C40A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C410u;
cyc -= 2; { u32 t = r14 + 572; r14 = 0x803C411u; pc = t & ~1u; goto out; }
L_803C410: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C41C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C41Cu;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x803C41Du; pc = t & ~1u; goto out; }
L_803C41C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C41Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2074(void)
{
    REGS();
    switch (pc) {
    case 0x803C420u: goto L_803C420;
    case 0x803C430u: goto L_803C430;
    case 0x803C434u: goto L_803C434;
    case 0x803C44Au: goto L_803C44A;
    case 0x803C44Eu: goto L_803C44E;
    case 0x803C452u: goto L_803C452;
    default: goto bad;
    }
L_803C420: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x803C4BCu; goto out; }
L_803C430: cyc -= 2; r14 = 0x8000434u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x803C435u; pc = t & ~1u; goto out; }
L_803C434: cyc -= 2; r1 = 0x80CF6D0u;
cyc -= 2; r7 = 0x7u; NZ(r7);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804944Au;
cyc -= 2; { u32 t = r14 + 2162; r14 = 0x803C44Bu; pc = t & ~1u; goto out; }
L_803C44A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803C464u; goto out; }
L_803C44E: cyc -= 2; r14 = 0x8000452u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x803C453u; pc = t & ~1u; goto out; }
L_803C452: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { pc = 0x803C4C6u; goto out; }
    pc = 0x803C45Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2075(void)
{
    REGS();
    switch (pc) {
    case 0x803C464u: goto L_803C464;
    case 0x803C46Au: goto L_803C46A;
    case 0x803C476u: goto L_803C476;
    case 0x803C47Au: goto L_803C47A;
    default: goto bad;
    }
L_803C464: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804946Au;
cyc -= 2; { u32 t = r14 + 1942; r14 = 0x803C46Bu; pc = t & ~1u; goto out; }
L_803C46A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x83u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803C490u; goto out; }
L_803C476: cyc -= 2; r14 = 0x800047Au;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x803C47Bu; pc = t & ~1u; goto out; }
L_803C47A: cyc -= 2; r2 = 0x80CF6D8u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { pc = 0x803C4AEu; goto out; }
    pc = 0x803C48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2076(void)
{
    REGS();
    switch (pc) {
    case 0x803C490u: goto L_803C490;
    case 0x803C494u: goto L_803C494;
    case 0x803C4AEu: goto L_803C4AE;
    default: goto bad;
    }
L_803C490: cyc -= 2; r14 = 0x8000494u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x803C495u; pc = t & ~1u; goto out; }
L_803C494: cyc -= 2; r1 = 0x80CF6D8u;
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
L_803C4AE: cyc -= 2; ADDS(r0, r4, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { pc = 0x803C4C4u; goto out; }
    pc = 0x803C4B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2077(void)
{
    REGS();
    switch (pc) {
    case 0x803C4BCu: goto L_803C4BC;
    case 0x803C4C4u: goto L_803C4C4;
    case 0x803C4C6u: goto L_803C4C6;
    case 0x803C4D4u: goto L_803C4D4;
    default: goto bad;
    }
L_803C4BC: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w16(r5 + 36, r1);
cyc -= 2; r0 = rd8(r5 + 21);
L_803C4C4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r4 = v >> 2; NZ(r4); }
L_803C4C6: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_803C4D4;
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803C4D4u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x803C4D5u; pc = t & ~1u; goto out; }
L_803C4D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C4D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2078(void)
{
    REGS();
    switch (pc) {
    case 0x803C4D8u: goto L_803C4D8;
    case 0x803C4EAu: goto L_803C4EA;
    case 0x803C504u: goto L_803C504;
    case 0x803C512u: goto L_803C512;
    case 0x803C51Eu: goto L_803C51E;
    default: goto bad;
    }
L_803C4D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C530;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80494EAu;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x803C4EBu; pc = t & ~1u; goto out; }
L_803C4EA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_803C530;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_803C508;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r14 = 0x806F504u;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x803C505u; pc = t & ~1u; goto out; }
L_803C504: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C52C;
L_803C508: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x806F512u;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x803C513u; pc = t & ~1u; goto out; }
L_803C512: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C530;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x800451Eu;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x803C51Fu; pc = t & ~1u; goto out; }
L_803C51E: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r5 = rd8(r5 + 20);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) goto L_803C530;
L_803C52C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_803C532;
L_803C530: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803C532: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2079(void)
{
    REGS();
    switch (pc) {
    case 0x803C534u: goto L_803C534;
    case 0x803C558u: goto L_803C558;
    case 0x803C560u: goto L_803C560;
    case 0x803C56Au: goto L_803C56A;
    case 0x803C58Au: goto L_803C58A;
    default: goto bad;
    }
L_803C534: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C558u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x803C559u; pc = t & ~1u; goto out; }
L_803C558: cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C560: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804956Au;
cyc -= 2; { u32 t = r14 + 1846; r14 = 0x803C56Bu; pc = t & ~1u; goto out; }
L_803C56A: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C58Au;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x803C58Bu; pc = t & ~1u; goto out; }
L_803C58A: cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2080(void)
{
    REGS();
    switch (pc) {
    case 0x803C594u: goto L_803C594;
    case 0x803C59Cu: goto L_803C59C;
    case 0x803C5A4u: goto L_803C5A4;
    case 0x803C5C6u: goto L_803C5C6;
    default: goto bad;
    }
L_803C594: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803C59Cu;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x803C59Du; pc = t & ~1u; goto out; }
L_803C59C: cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C5A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C5C6u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x803C5C7u; pc = t & ~1u; goto out; }
L_803C5C6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C5D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2081(void)
{
    REGS();
    switch (pc) {
    case 0x803C5D4u: goto L_803C5D4;
    case 0x803C5FEu: goto L_803C5FE;
    case 0x803C600u: goto L_803C600;
    case 0x803C612u: goto L_803C612;
    default: goto bad;
    }
L_803C5D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w8(r2 + 15, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 36, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x803C5FEu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x803C5FFu; pc = t & ~1u; goto out; }
L_803C5FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C600: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x803C642u; goto out; }
L_803C612: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803C620u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803C61Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2082(void)
{
    REGS();
    switch (pc) {
    case 0x803C638u: goto L_803C638;
    case 0x803C63Cu: goto L_803C63C;
    case 0x803C640u: goto L_803C640;
    case 0x803C642u: goto L_803C642;
    case 0x803C64Au: goto L_803C64A;
    case 0x803C64Cu: goto L_803C64C;
    case 0x803C660u: goto L_803C660;
    case 0x803C666u: goto L_803C666;
    default: goto bad;
    }
L_803C638: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; goto L_803C642;
L_803C63C: cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; goto L_803C642;
L_803C640: cyc -= 2; ADDS(r2, r2, 0xCu);
L_803C642: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x800364Au;
cyc -= 2; { u32 t = r14 + 3246; r14 = 0x803C64Bu; pc = t & ~1u; goto out; }
L_803C64A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C64C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C65A;
cyc -= 2; w16(r4 + 36, r0);
L_803C65A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD660u;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x803C661u; pc = t & ~1u; goto out; }
L_803C660: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003666u;
cyc -= 2; { u32 t = r14 + 3238; r14 = 0x803C667u; pc = t & ~1u; goto out; }
L_803C666: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2083(void)
{
    REGS();
    switch (pc) {
    case 0x803C668u: goto L_803C668;
    default: goto bad;
    }
L_803C668: cyc -= 2; r2 = 0x80CF6E8u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r0 + 42);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803C680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2084(void)
{
    REGS();
    switch (pc) {
    case 0x803C684u: goto L_803C684;
    case 0x803C6A0u: goto L_803C6A0;
    default: goto bad;
    }
L_803C684: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 84);
cyc -= 2; r3 = rd8(r0 + 20);
cyc -= 2; r2 = 0x80CF6F0u;
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; r14 = 0x806E6A0u;
cyc -= 2; { u32 t = r14 + 3560; r14 = 0x803C6A1u; pc = t & ~1u; goto out; }
L_803C6A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C6A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2085(void)
{
    REGS();
    switch (pc) {
    case 0x803C6A8u: goto L_803C6A8;
    case 0x803C6B2u: goto L_803C6B2;
    case 0x803C6C0u: goto L_803C6C0;
    default: goto bad;
    }
L_803C6A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CF83Cu;
cyc -= 2; r14 = 0x80006B2u;
cyc -= 2; { u32 t = r14 + 3124; r14 = 0x803C6B3u; pc = t & ~1u; goto out; }
L_803C6B2: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A6C0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x803C6C1u; pc = t & ~1u; goto out; }
L_803C6C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C6C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2086(void)
{
    REGS();
    switch (pc) {
    case 0x803C6C8u: goto L_803C6C8;
    case 0x803C6DCu: goto L_803C6DC;
    case 0x803C6ECu: goto L_803C6EC;
    default: goto bad;
    }
L_803C6C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C6DC;
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) goto L_803C6DC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C6DCu;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x803C6DDu; pc = t & ~1u; goto out; }
L_803C6DC: cyc -= 2; r0 = 0x80CF854u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80006ECu;
cyc -= 2; { u32 t = r14 + 2128; r14 = 0x803C6EDu; pc = t & ~1u; goto out; }
L_803C6EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C6EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2087(void)
{
    REGS();
    switch (pc) {
    case 0x803C6F4u: goto L_803C6F4;
    case 0x803C710u: goto L_803C710;
    case 0x803C726u: goto L_803C726;
    case 0x803C778u: goto L_803C778;
    case 0x803C77Cu: goto L_803C77C;
    case 0x803C784u: goto L_803C784;
    default: goto bad;
    }
L_803C6F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fz) goto L_803C712;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C710u;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x803C711u; pc = t & ~1u; goto out; }
L_803C710: cyc -= 2; goto L_803C76A;
L_803C712: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (!fz) goto L_803C76A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1726u;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x803C727u; pc = t & ~1u; goto out; }
L_803C726: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_803C76A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = ldrsh(r0 + r5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_803C748;
cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_803C748: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = (u32)((s32)v >> 5); NZ(r0); }
cyc -= 2; r5 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_803C762;
cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_803C762: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r1 = (u32)((s32)v >> 5); NZ(r1); }
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
L_803C76A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C77C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_803C778: cyc -= 2; r14 = 0x804977Cu;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x803C77Du; pc = t & ~1u; goto out; }
L_803C77C: cyc -= 2; r1 = 0x80CF83Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049784u;
cyc -= 2; { u32 t = r14 + 4040; r14 = 0x803C785u; pc = t & ~1u; goto out; }
L_803C784: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2088(void)
{
    REGS();
    switch (pc) {
    case 0x803C790u: goto L_803C790;
    case 0x803C798u: goto L_803C798;
    case 0x803C7ACu: goto L_803C7AC;
    default: goto bad;
    }
L_803C790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E798u;
cyc -= 2; { u32 t = r14 + 1992; r14 = 0x803C799u; pc = t & ~1u; goto out; }
L_803C798: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C7AC;
cyc -= 2; r0 = 0x80CF874u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80007ACu;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x803C7ADu; pc = t & ~1u; goto out; }
L_803C7AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C7AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2089(void)
{
    REGS();
    switch (pc) {
    case 0x803C7B4u: goto L_803C7B4;
    default: goto bad;
    }
L_803C7B4: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803C7BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2090(void)
{
    REGS();
    switch (pc) {
    case 0x803C7C0u: goto L_803C7C0;
    case 0x803C7DAu: goto L_803C7DA;
    case 0x803C7DCu: goto L_803C7DC;
    case 0x803C7E4u: goto L_803C7E4;
    default: goto bad;
    }
L_803C7C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C7D4;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
L_803C7D4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E7DAu;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x803C7DBu; pc = t & ~1u; goto out; }
L_803C7DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C7DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803C7E4u;
cyc -= 2; { u32 t = r14 + 824; r14 = 0x803C7E5u; pc = t & ~1u; goto out; }
L_803C7E4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2091(void)
{
    REGS();
    switch (pc) {
    case 0x803C7ECu: goto L_803C7EC;
    case 0x803C7F8u: goto L_803C7F8;
    case 0x803C806u: goto L_803C806;
    default: goto bad;
    }
L_803C7EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80497F8u;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x803C7F9u; pc = t & ~1u; goto out; }
L_803C7F8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C824;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049806u;
cyc -= 2; { u32 t = r14 + 3126; r14 = 0x803C807u; pc = t & ~1u; goto out; }
L_803C806: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
L_803C824: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2092(void)
{
    REGS();
    switch (pc) {
    case 0x803C82Cu: goto L_803C82C;
    case 0x803C836u: goto L_803C836;
    case 0x803C83Cu: goto L_803C83C;
    default: goto bad;
    }
L_803C82C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803C836u;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x803C837u; pc = t & ~1u; goto out; }
L_803C836: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C83Cu;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x803C83Du; pc = t & ~1u; goto out; }
L_803C83C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C850;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_803C850: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C852u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2093(void)
{
    REGS();
    switch (pc) {
    case 0x803C854u: goto L_803C854;
    case 0x803C85Cu: goto L_803C85C;
    case 0x803C884u: goto L_803C884;
    default: goto bad;
    }
L_803C854: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800385Cu;
cyc -= 2; { u32 t = r14 + 2804; r14 = 0x803C85Du; pc = t & ~1u; goto out; }
L_803C85C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C884;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003884u;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x803C885u; pc = t & ~1u; goto out; }
L_803C884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2094(void)
{
    REGS();
    switch (pc) {
    case 0x803C888u: goto L_803C888;
    case 0x803C890u: goto L_803C890;
    case 0x803C89Au: goto L_803C89A;
    case 0x803C8B4u: goto L_803C8B4;
    case 0x803C8BEu: goto L_803C8BE;
    default: goto bad;
    }
L_803C888: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803C890u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x803C891u; pc = t & ~1u; goto out; }
L_803C890: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C8BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C89Au;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x803C89Bu; pc = t & ~1u; goto out; }
L_803C89A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C8B6;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038B4u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x803C8B5u; pc = t & ~1u; goto out; }
L_803C8B4: cyc -= 2; goto L_803C8BE;
L_803C8B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x803C8BEu;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x803C8BFu; pc = t & ~1u; goto out; }
L_803C8BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C8C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2095(void)
{
    REGS();
    switch (pc) {
    case 0x803C8C0u: goto L_803C8C0;
    case 0x803C8C8u: goto L_803C8C8;
    case 0x803C8EAu: goto L_803C8EA;
    case 0x803C8ECu: goto L_803C8EC;
    case 0x803C8F4u: goto L_803C8F4;
    case 0x803C8F6u: goto L_803C8F6;
    case 0x803C908u: goto L_803C908;
    case 0x803C918u: goto L_803C918;
    case 0x803C942u: goto L_803C942;
    default: goto bad;
    }
L_803C8C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80038C8u;
cyc -= 2; { u32 t = r14 + 2696; r14 = 0x803C8C9u; pc = t & ~1u; goto out; }
L_803C8C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C8EA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038EAu;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x803C8EBu; pc = t & ~1u; goto out; }
L_803C8EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C8EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80038F4u;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x803C8F5u; pc = t & ~1u; goto out; }
L_803C8F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803C8F6: cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C942;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C908u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x803C909u; pc = t & ~1u; goto out; }
L_803C908: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8000918u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x803C919u; pc = t & ~1u; goto out; }
L_803C918: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803C932;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C932;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; goto L_803C942;
L_803C932: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r14 = 0x8003942u;
cyc -= 2; { u32 t = r14 + 2562; r14 = 0x803C943u; pc = t & ~1u; goto out; }
L_803C942: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C944u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2096(void)
{
    REGS();
    switch (pc) {
    case 0x803C944u: goto L_803C944;
    case 0x803C964u: goto L_803C964;
    case 0x803C978u: goto L_803C978;
    default: goto bad;
    }
L_803C944: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C978;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_803C966;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x803C964u;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x803C965u; pc = t & ~1u; goto out; }
L_803C964: cyc -= 2; goto L_803C978;
L_803C966: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003978u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x803C979u; pc = t & ~1u; goto out; }
L_803C978: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C97Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2097(void)
{
    REGS();
    switch (pc) {
    case 0x803C97Cu: goto L_803C97C;
    case 0x803C988u: goto L_803C988;
    case 0x803C9A0u: goto L_803C9A0;
    case 0x803C9B4u: goto L_803C9B4;
    case 0x803C9BAu: goto L_803C9BA;
    default: goto bad;
    }
L_803C97C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8003988u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x803C989u; pc = t & ~1u; goto out; }
L_803C988: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803C9AE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fc && !fz) goto L_803C9AE;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x14u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039A0u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x803C9A1u; pc = t & ~1u; goto out; }
L_803C9A0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_803C9AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039B4u;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x803C9B5u; pc = t & ~1u; goto out; }
L_803C9B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803C9BAu;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x803C9BBu; pc = t & ~1u; goto out; }
L_803C9BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803C9BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2098(void)
{
    REGS();
    switch (pc) {
    case 0x803C9BCu: goto L_803C9BC;
    case 0x803C9D2u: goto L_803C9D2;
    case 0x803C9D6u: goto L_803C9D6;
    case 0x803C9E2u: goto L_803C9E2;
    case 0x803C9E6u: goto L_803C9E6;
    default: goto bad;
    }
L_803C9BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x28u; NZ(r3);
cyc -= 2; r14 = 0x806E9D2u;
cyc -= 2; { u32 t = r14 + 3366; r14 = 0x803C9D3u; pc = t & ~1u; goto out; }
L_803C9D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803C9F0u; goto out; }
L_803C9D6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x70u; NZ(r2);
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; r14 = 0x80039E2u;
cyc -= 2; { u32 t = r14 + 2134; r14 = 0x803C9E3u; pc = t & ~1u; goto out; }
L_803C9E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803C9F0u; goto out; }
L_803C9E6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803C9F2u; goto out; }
    pc = 0x803C9EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2099(void)
{
    REGS();
    switch (pc) {
    case 0x803C9F0u: goto L_803C9F0;
    case 0x803C9F2u: goto L_803C9F2;
    case 0x803C9F4u: goto L_803C9F4;
    case 0x803CA00u: goto L_803CA00;
    case 0x803CA32u: goto L_803CA32;
    case 0x803CA3Au: goto L_803CA3A;
    default: goto bad;
    }
L_803C9F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803C9F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803C9F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x8003A00u;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x803CA01u; pc = t & ~1u; goto out; }
L_803CA00: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r0, r4, 0x3u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_803CA1A;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_803CA3A;
L_803CA1A: cyc -= 2; ADDS(r0, r4, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_803CA3A;
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r1, r4, r6);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003A32u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x803CA33u; pc = t & ~1u; goto out; }
L_803CA32: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003A3Au;
cyc -= 2; { u32 t = r14 + 2314; r14 = 0x803CA3Bu; pc = t & ~1u; goto out; }
L_803CA3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CA3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2100(void)
{
    REGS();
    switch (pc) {
    case 0x803CA40u: goto L_803CA40;
    case 0x803CA56u: goto L_803CA56;
    case 0x803CA6Au: goto L_803CA6A;
    case 0x803CA72u: goto L_803CA72;
    default: goto bad;
    }
L_803CA40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806EA56u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x803CA57u; pc = t & ~1u; goto out; }
L_803CA56: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CA72;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; r3 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x8003A6Au;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x803CA6Bu; pc = t & ~1u; goto out; }
L_803CA6A: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADA72u;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x803CA73u; pc = t & ~1u; goto out; }
L_803CA72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CA74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2101(void)
{
    REGS();
    switch (pc) {
    case 0x803CA74u: goto L_803CA74;
    case 0x803CA90u: goto L_803CA90;
    case 0x803CAA0u: goto L_803CAA0;
    default: goto bad;
    }
L_803CA74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_803CA8A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_803CAA2;
L_803CA8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CA90u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x803CA91u; pc = t & ~1u; goto out; }
L_803CA90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r14 = 0x8003AA0u;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x803CAA1u; pc = t & ~1u; goto out; }
L_803CAA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803CAA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CAA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2102(void)
{
    REGS();
    switch (pc) {
    case 0x803CAA4u: goto L_803CAA4;
    case 0x803CABCu: goto L_803CABC;
    case 0x803CACCu: goto L_803CACC;
    default: goto bad;
    }
L_803CAA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ABCu;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x803CABDu; pc = t & ~1u; goto out; }
L_803CABC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ACCu;
cyc -= 2; { u32 t = r14 + 2168; r14 = 0x803CACDu; pc = t & ~1u; goto out; }
L_803CACC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2103(void)
{
    REGS();
    switch (pc) {
    case 0x803CAD4u: goto L_803CAD4;
    case 0x803CAE0u: goto L_803CAE0;
    case 0x803CB0Au: goto L_803CB0A;
    case 0x803CB10u: goto L_803CB10;
    default: goto bad;
    }
L_803CAD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049AE0u;
cyc -= 2; { u32 t = r14 + 3016; r14 = 0x803CAE1u; pc = t & ~1u; goto out; }
L_803CAE0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_803CB10;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80CF880u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EB0Au;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x803CB0Bu; pc = t & ~1u; goto out; }
L_803CB0A: cyc -= 2; r0 = 0x193u;
cyc -= 2; r14 = 0x8003B10u;
cyc -= 2; { u32 t = r14 + 2576; r14 = 0x803CB11u; pc = t & ~1u; goto out; }
L_803CB10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2104(void)
{
    REGS();
    switch (pc) {
    case 0x803CB1Cu: goto L_803CB1C;
    case 0x803CB74u: goto L_803CB74;
    default: goto bad;
    }
L_803CB1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = ldr32(r3 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_803CB36;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803CB36: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x12u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003B74u;
cyc -= 2; { u32 t = r14 + 2000; r14 = 0x803CB75u; pc = t & ~1u; goto out; }
L_803CB74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2105(void)
{
    REGS();
    switch (pc) {
    case 0x803CB78u: goto L_803CB78;
    case 0x803CBA6u: goto L_803CBA6;
    case 0x803CBB4u: goto L_803CBB4;
    case 0x803CBD0u: goto L_803CBD0;
    case 0x803CBECu: goto L_803CBEC;
    case 0x803CC08u: goto L_803CC08;
    case 0x803CC24u: goto L_803CC24;
    default: goto bad;
    }
L_803CB78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_803CC24;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_803CC24;
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_803CC24;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x806EBA6u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x803CBA7u; pc = t & ~1u; goto out; }
L_803CBA6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CC24;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BB4u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x803CBB5u; pc = t & ~1u; goto out; }
L_803CBB4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803CBC6;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r1 + 50, r0);
L_803CBC6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BD0u;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x803CBD1u; pc = t & ~1u; goto out; }
L_803CBD0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803CBE2;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r1 + 50, r0);
L_803CBE2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BECu;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x803CBEDu; pc = t & ~1u; goto out; }
L_803CBEC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803CBFE;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w16(r1 + 50, r0);
L_803CBFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C08u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x803CC09u; pc = t & ~1u; goto out; }
L_803CC08: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803CC1A;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w16(r1 + 50, r0);
L_803CC1A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DC24u;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x803CC25u; pc = t & ~1u; goto out; }
L_803CC24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CC26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2106(void)
{
    REGS();
    switch (pc) {
    case 0x803CC28u: goto L_803CC28;
    case 0x803CC32u: goto L_803CC32;
    case 0x803CC3Eu: goto L_803CC3E;
    default: goto bad;
    }
L_803CC28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CFB44u;
cyc -= 2; r14 = 0x8001C32u;
cyc -= 2; { u32 t = r14 + 3090; r14 = 0x803CC33u; pc = t & ~1u; goto out; }
L_803CC32: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000C3Eu;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x803CC3Fu; pc = t & ~1u; goto out; }
L_803CC3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2107(void)
{
    REGS();
    switch (pc) {
    case 0x803CC44u: goto L_803CC44;
    case 0x803CC54u: goto L_803CC54;
    default: goto bad;
    }
L_803CC44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CFB5Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C54u;
cyc -= 2; { u32 t = r14 + 744; r14 = 0x803CC55u; pc = t & ~1u; goto out; }
L_803CC54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2108(void)
{
    REGS();
    switch (pc) {
    case 0x803CC5Cu: goto L_803CC5C;
    case 0x803CC6Au: goto L_803CC6A;
    case 0x803CC6Cu: goto L_803CC6C;
    case 0x803CC74u: goto L_803CC74;
    case 0x803CC84u: goto L_803CC84;
    case 0x803CC96u: goto L_803CC96;
    default: goto bad;
    }
L_803CC5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x42u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x803BC6Au;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x803CC6Bu; pc = t & ~1u; goto out; }
L_803CC6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803CC6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EC74u;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x803CC75u; pc = t & ~1u; goto out; }
L_803CC74: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CC86;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_803CC96;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CC84u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x803CC85u; pc = t & ~1u; goto out; }
L_803CC84: cyc -= 2; goto L_803CC96;
L_803CC86: cyc -= 2; r0 = 0x80CFB68u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C96u;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x803CC97u; pc = t & ~1u; goto out; }
L_803CC96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CC98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2109(void)
{
    REGS();
    switch (pc) {
    case 0x803CC9Cu: goto L_803CC9C;
    default: goto bad;
    }
L_803CC9C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803CCA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2110(void)
{
    REGS();
    switch (pc) {
    case 0x803CCA8u: goto L_803CCA8;
    case 0x803CCAEu: goto L_803CCAE;
    case 0x803CCB0u: goto L_803CCB0;
    case 0x803CCB8u: goto L_803CCB8;
    case 0x803CCC4u: goto L_803CCC4;
    case 0x803CCCCu: goto L_803CCCC;
    case 0x803CCD0u: goto L_803CCD0;
    case 0x803CCD6u: goto L_803CCD6;
    default: goto bad;
    }
L_803CCA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806ECAEu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x803CCAFu; pc = t & ~1u; goto out; }
L_803CCAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803CCB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806ECB8u;
cyc -= 2; { u32 t = r14 + 364; r14 = 0x803CCB9u; pc = t & ~1u; goto out; }
L_803CCB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CCD6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051CC4u;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x803CCC5u; pc = t & ~1u; goto out; }
L_803CCC4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x8003CCCu;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x803CCCDu; pc = t & ~1u; goto out; }
L_803CCCC: cyc -= 2; r14 = 0x8078CD0u;
cyc -= 2; { u32 t = r14 + 2784; r14 = 0x803CCD1u; pc = t & ~1u; goto out; }
L_803CCD0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CCD6u;
cyc -= 2; { u32 t = r14 + 214; r14 = 0x803CCD7u; pc = t & ~1u; goto out; }
L_803CCD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CCD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2111(void)
{
    REGS();
    switch (pc) {
    case 0x803CCDCu: goto L_803CCDC;
    case 0x803CCEEu: goto L_803CCEE;
    case 0x803CD0Au: goto L_803CD0A;
    case 0x803CD10u: goto L_803CD10;
    default: goto bad;
    }
L_803CCDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x804ACEEu;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x803CCEFu; pc = t & ~1u; goto out; }
L_803CCEE: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003D0Au;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x803CD0Bu; pc = t & ~1u; goto out; }
L_803CD0A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CD10u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x803CD11u; pc = t & ~1u; goto out; }
L_803CD10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2112(void)
{
    REGS();
    switch (pc) {
    case 0x803CD18u: goto L_803CD18;
    case 0x803CD20u: goto L_803CD20;
    case 0x803CD30u: goto L_803CD30;
    case 0x803CD46u: goto L_803CD46;
    default: goto bad;
    }
L_803CD18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D20u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x803CD21u; pc = t & ~1u; goto out; }
L_803CD20: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CD30;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806ED30u;
cyc -= 2; { u32 t = r14 + 940; r14 = 0x803CD31u; pc = t & ~1u; goto out; }
L_803CD30: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CD46;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CD46u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x803CD47u; pc = t & ~1u; goto out; }
L_803CD46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CD48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2113(void)
{
    REGS();
    switch (pc) {
    case 0x803CD48u: goto L_803CD48;
    default: goto bad;
    }
L_803CD48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w8(r4 + 24, r3);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CD80;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w8(r4 + 24, r3);
L_803CD80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CD82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2114(void)
{
    REGS();
    switch (pc) {
    case 0x803CD84u: goto L_803CD84;
    case 0x803CD94u: goto L_803CD94;
    case 0x803CDA8u: goto L_803CDA8;
    default: goto bad;
    }
L_803CD84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r14 = 0x80A1D94u;
cyc -= 2; { u32 t = r14 + 1864; r14 = 0x803CD95u; pc = t & ~1u; goto out; }
L_803CD94: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CDA8;
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DA8u;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x803CDA9u; pc = t & ~1u; goto out; }
L_803CDA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CDAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2115(void)
{
    REGS();
    switch (pc) {
    case 0x803CDACu: goto L_803CDAC;
    case 0x803CDB8u: goto L_803CDB8;
    case 0x803CDEEu: goto L_803CDEE;
    default: goto bad;
    }
L_803CDAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1DB8u;
cyc -= 2; { u32 t = r14 + 1040; r14 = 0x803CDB9u; pc = t & ~1u; goto out; }
L_803CDB8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803BDEEu;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x803CDEFu; pc = t & ~1u; goto out; }
L_803CDEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CDF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2116(void)
{
    REGS();
    switch (pc) {
    case 0x803CDF0u: goto L_803CDF0;
    case 0x803CE00u: goto L_803CE00;
    default: goto bad;
    }
L_803CDF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CFB74u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E00u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x803CE01u; pc = t & ~1u; goto out; }
L_803CE00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CE02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2117(void)
{
    REGS();
    switch (pc) {
    case 0x803CE08u: goto L_803CE08;
    case 0x803CE2Eu: goto L_803CE2E;
    case 0x803CE7Eu: goto L_803CE7E;
    case 0x803CE88u: goto L_803CE88;
    default: goto bad;
    }
L_803CE08: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r5 = 0xF0u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r4 = 0xFFFu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8049E2Eu;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x803CE2Fu; pc = t & ~1u; goto out; }
L_803CE2E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r6 + 46, r1);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 50, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 9) & 1; r0 = (u32)((s32)v >> 10); NZ(r0); }
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x803CE7Eu;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x803CE7Fu; pc = t & ~1u; goto out; }
L_803CE7E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CE88;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x803CE88u;
cyc -= 2; { u32 t = r14 + 408; r14 = 0x803CE89u; pc = t & ~1u; goto out; }
L_803CE88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CE8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2118(void)
{
    REGS();
    switch (pc) {
    case 0x803CE94u: goto L_803CE94;
    case 0x803CE9Cu: goto L_803CE9C;
    case 0x803CEA6u: goto L_803CEA6;
    case 0x803CEA8u: goto L_803CEA8;
    case 0x803CEB0u: goto L_803CEB0;
    case 0x803CEBAu: goto L_803CEBA;
    case 0x803CEC4u: goto L_803CEC4;
    case 0x803CEDCu: goto L_803CEDC;
    case 0x803CEF6u: goto L_803CEF6;
    case 0x803CEFCu: goto L_803CEFC;
    default: goto bad;
    }
L_803CE94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803CE9Cu;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x803CE9Du; pc = t & ~1u; goto out; }
L_803CE9C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CEA6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CEA6u;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x803CEA7u; pc = t & ~1u; goto out; }
L_803CEA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803CEA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803CEB0u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x803CEB1u; pc = t & ~1u; goto out; }
L_803CEB0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CEBC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CEBAu;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x803CEBBu; pc = t & ~1u; goto out; }
L_803CEBA: cyc -= 2; goto L_803CEFC;
L_803CEBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8048EC4u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x803CEC5u; pc = t & ~1u; goto out; }
L_803CEC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CEFC;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x806EEDCu;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x803CEDDu; pc = t & ~1u; goto out; }
L_803CEDC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CEFC;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CEFC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CEF6u;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x803CEF7u; pc = t & ~1u; goto out; }
L_803CEF6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CEFCu;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x803CEFDu; pc = t & ~1u; goto out; }
L_803CEFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CEFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2119(void)
{
    REGS();
    switch (pc) {
    case 0x803CF04u: goto L_803CF04;
    case 0x803CF16u: goto L_803CF16;
    case 0x803CF28u: goto L_803CF28;
    case 0x803CF3Au: goto L_803CF3A;
    case 0x803CF44u: goto L_803CF44;
    default: goto bad;
    }
L_803CF04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFF16u;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x803CF17u; pc = t & ~1u; goto out; }
L_803CF16: cyc -= 2; CMP(r0, 0x76u);
cyc -= 2; if (!fz) goto L_803CF2A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CF28u;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x803CF29u; pc = t & ~1u; goto out; }
L_803CF28: cyc -= 2; goto L_803CF44;
L_803CF2A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CF44;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CF3Au;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x803CF3Bu; pc = t & ~1u; goto out; }
L_803CF3A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CF44;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803CF44u;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x803CF45u; pc = t & ~1u; goto out; }
L_803CF44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CF46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2120(void)
{
    REGS();
    switch (pc) {
    case 0x803CF48u: goto L_803CF48;
    case 0x803CF5Eu: goto L_803CF5E;
    case 0x803CF60u: goto L_803CF60;
    case 0x803CF7Au: goto L_803CF7A;
    case 0x803CF8Cu: goto L_803CF8C;
    default: goto bad;
    }
L_803CF48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CF58;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_803CF5E;
L_803CF58: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x807BF5Eu;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x803CF5Fu; pc = t & ~1u; goto out; }
L_803CF5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803CF60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_803CF8E;
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_803CF86;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807BF7Au;
cyc -= 2; { u32 t = r14 + 1678; r14 = 0x803CF7Bu; pc = t & ~1u; goto out; }
L_803CF7A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803CF82;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_803CF82: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; goto L_803CF90;
L_803CF86: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x807BF8Cu;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x803CF8Du; pc = t & ~1u; goto out; }
L_803CF8C: cyc -= 2; goto L_803CF90;
L_803CF8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803CF90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CF92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2121(void)
{
    REGS();
    switch (pc) {
    case 0x803CF94u: goto L_803CF94;
    case 0x803CFAEu: goto L_803CFAE;
    default: goto bad;
    }
L_803CF94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803CFAA;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; goto L_803CFBE;
L_803CFAA: cyc -= 2; r14 = 0x7FFFFAEu;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x803CFAFu; pc = t & ~1u; goto out; }
L_803CFAE: cyc -= 2; r2 = 0x80CFB84u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
L_803CFBE: cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803CFC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2122(void)
{
    REGS();
    switch (pc) {
    case 0x803CFC8u: goto L_803CFC8;
    case 0x803CFD4u: goto L_803CFD4;
    case 0x803CFDAu: goto L_803CFDA;
    case 0x803CFECu: goto L_803CFEC;
    case 0x803D004u: goto L_803D004;
    case 0x803D00Eu: goto L_803D00E;
    default: goto bad;
    }
L_803CFC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049FD4u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x803CFD5u; pc = t & ~1u; goto out; }
L_803CFD4: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D01Eu; goto out; }
L_803CFDA: cyc -= 2; r1 = ldr16(r4 + 36);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803CFE8;
cyc -= 2; w16(r5 + 36, r1);
cyc -= 2; goto L_803CFFA;
L_803CFE8: cyc -= 2; r14 = 0x7FFFFECu;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x803CFEDu; pc = t & ~1u; goto out; }
L_803CFEC: cyc -= 2; r2 = 0x80CFB94u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r5 + 36, r0);
L_803CFFA: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D01Cu; goto out; }
L_803D004: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800400Eu;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x803D00Fu; pc = t & ~1u; goto out; }
L_803D00E: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { pc = 0x803D01Eu; goto out; }
    pc = 0x803D012u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2123(void)
{
    REGS();
    switch (pc) {
    case 0x803D01Cu: goto L_803D01C;
    case 0x803D01Eu: goto L_803D01E;
    case 0x803D020u: goto L_803D020;
    case 0x803D036u: goto L_803D036;
    case 0x803D038u: goto L_803D038;
    case 0x803D042u: goto L_803D042;
    case 0x803D04Cu: goto L_803D04C;
    case 0x803D050u: goto L_803D050;
    case 0x803D054u: goto L_803D054;
    case 0x803D056u: goto L_803D056;
    case 0x803D05Cu: goto L_803D05C;
    default: goto bad;
    }
L_803D01C: cyc -= 2; w8(r5 + 21, r1);
L_803D01E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803D020: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x75u; NZ(r0);
cyc -= 2; r14 = 0x807B036u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x803D037u; pc = t & ~1u; goto out; }
L_803D036: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803D038: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x803D064u; goto out; }
L_803D042: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803D04C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D056;
cyc -= 2; { pc = 0x803D09Cu; goto out; }
L_803D04C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x803D074u; goto out; }
L_803D050: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x803D08Cu; goto out; }
L_803D054: cyc -= 2; { pc = 0x803D09Cu; goto out; }
L_803D056: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D05Cu;
cyc -= 2; { u32 t = r14 + 3772; r14 = 0x803D05Du; pc = t & ~1u; goto out; }
L_803D05C: cyc -= 2; r0 = 0x80CFB9Cu;
cyc -= 2; { pc = 0x803D076u; goto out; }
    pc = 0x803D060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2124(void)
{
    REGS();
    switch (pc) {
    case 0x803D064u: goto L_803D064;
    case 0x803D06Au: goto L_803D06A;
    default: goto bad;
    }
L_803D064: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D06Au;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x803D06Bu; pc = t & ~1u; goto out; }
L_803D06A: cyc -= 2; r0 = 0x80CFBBCu;
cyc -= 2; { pc = 0x803D076u; goto out; }
    pc = 0x803D06Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2125(void)
{
    REGS();
    switch (pc) {
    case 0x803D074u: goto L_803D074;
    case 0x803D076u: goto L_803D076;
    case 0x803D084u: goto L_803D084;
    default: goto bad;
    }
L_803D074: cyc -= 2; r0 = 0x80CFBC4u;
L_803D076: cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000084u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x803D085u; pc = t & ~1u; goto out; }
L_803D084: cyc -= 2; { pc = 0x803D09Cu; goto out; }
    pc = 0x803D086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2126(void)
{
    REGS();
    switch (pc) {
    case 0x803D08Cu: goto L_803D08C;
    case 0x803D09Cu: goto L_803D09C;
    default: goto bad;
    }
L_803D08C: cyc -= 2; r0 = 0x80CFBCCu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800009Cu;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x803D09Du; pc = t & ~1u; goto out; }
L_803D09C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D09Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2127(void)
{
    REGS();
    switch (pc) {
    case 0x803D0A4u: goto L_803D0A4;
    case 0x803D0AEu: goto L_803D0AE;
    case 0x803D0B6u: goto L_803D0B6;
    case 0x803D0BCu: goto L_803D0BC;
    case 0x803D0C2u: goto L_803D0C2;
    case 0x803D0D6u: goto L_803D0D6;
    case 0x803D14Au: goto L_803D14A;
    case 0x803D152u: goto L_803D152;
    case 0x803D15Au: goto L_803D15A;
    case 0x803D168u: goto L_803D168;
    case 0x803D16Au: goto L_803D16A;
    case 0x803D172u: goto L_803D172;
    case 0x803D17Eu: goto L_803D17E;
    case 0x803D180u: goto L_803D180;
    case 0x803D188u: goto L_803D188;
    case 0x803D1BCu: goto L_803D1BC;
    case 0x803D1C2u: goto L_803D1C2;
    case 0x803D1CAu: goto L_803D1CA;
    default: goto bad;
    }
L_803D0A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807C0AEu;
cyc -= 2; { u32 t = r14 + 1350; r14 = 0x803D0AFu; pc = t & ~1u; goto out; }
L_803D0AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D0B6;
cyc -= 2; r14 = 0x805E0B6u;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x803D0B7u; pc = t & ~1u; goto out; }
L_803D0B6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804A0BCu;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x803D0BDu; pc = t & ~1u; goto out; }
L_803D0BC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C0C2u;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x803D0C3u; pc = t & ~1u; goto out; }
L_803D0C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D0C8;
cyc -= 2; goto L_803D1CA;
L_803D0C8: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x41u);
cyc -= 2; if (fc && !fz) goto L_803D1CA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C0D6u;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x803D0D7u; pc = t & ~1u; goto out; }
L_803D0D6: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r5 + 14, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w32(r5 + 52, r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; SUBS(r0, r0, 0x31u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x87u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; w32(r5 + 124, r0);
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A14Au;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x803D14Bu; pc = t & ~1u; goto out; }
L_803D14A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_803D152: cyc -= 2; r0 = 0x54u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804A15Au;
cyc -= 2; { u32 t = r14 + 1570; r14 = 0x803D15Bu; pc = t & ~1u; goto out; }
L_803D15A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x5u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x803D152u; goto out; } goto L_803D152; }
L_803D168: cyc -= 2; r6 = 0x0u; NZ(r6);
L_803D16A: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x804A172u;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x803D173u; pc = t & ~1u; goto out; }
L_803D172: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x803D16Au; goto out; } goto L_803D16A; }
L_803D17E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_803D180: cyc -= 2; r0 = 0x54u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A188u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x803D189u; pc = t & ~1u; goto out; }
L_803D188: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r3 = 0x41u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80CFBD4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F1BCu;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x803D1BDu; pc = t & ~1u; goto out; }
L_803D1BC: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x803D180u; goto out; } goto L_803D180; }
L_803D1C2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80041CAu;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x803D1CBu; pc = t & ~1u; goto out; }
L_803D1CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D1CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2128(void)
{
    REGS();
    switch (pc) {
    case 0x803D1D4u: goto L_803D1D4;
    case 0x803D20Au: goto L_803D20A;
    case 0x803D216u: goto L_803D216;
    case 0x803D238u: goto L_803D238;
    case 0x803D286u: goto L_803D286;
    case 0x803D2A2u: goto L_803D2A2;
    case 0x803D2D4u: goto L_803D2D4;
    case 0x803D316u: goto L_803D316;
    case 0x803D370u: goto L_803D370;
    case 0x803D376u: goto L_803D376;
    default: goto bad;
    }
L_803D1D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D288;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r7 = 0xFFu; NZ(r7);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_803D1EE;
cyc -= 2; goto L_803D370;
L_803D1EE: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D254;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D24E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D20Au;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x803D20Bu; pc = t & ~1u; goto out; }
L_803D20A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D220;
cyc -= 2; r0 = 0x2u; NZ(r0);
L_803D216: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r6);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_803D246;
L_803D220: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D234;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D246;
L_803D234: cyc -= 2; r14 = 0x8000238u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x803D239u; pc = t & ~1u; goto out; }
L_803D238: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; goto L_803D370;
L_803D246: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_803D370;
L_803D24E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_803D370;
L_803D254: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r5 + 0, r6);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004286u;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x803D287u; pc = t & ~1u; goto out; }
L_803D286: cyc -= 2; goto L_803D370;
L_803D288: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r6 = 0xFFu; NZ(r6);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_803D32A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D2A2u;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x803D2A3u; pc = t & ~1u; goto out; }
L_803D2A2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803D2D6;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) goto L_803D2B4;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803D2F4;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_803D2E4;
cyc -= 2; goto L_803D32A;
L_803D2B4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80042D4u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x803D2D5u; pc = t & ~1u; goto out; }
L_803D2D4: cyc -= 2; goto L_803D32A;
L_803D2D6: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; goto L_803D324;
L_803D2E4: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_803D324;
L_803D2F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D312;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D324;
L_803D312: cyc -= 2; r14 = 0x8000316u;
cyc -= 2; { u32 t = r14 + 2946; r14 = 0x803D317u; pc = t & ~1u; goto out; }
L_803D316: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; goto L_803D32A;
L_803D324: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_803D32A: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D370;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x85u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D36A;
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_803D364;
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz && fn == fv) goto L_803D356;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D35E;
cyc -= 2; goto L_803D36A;
L_803D356: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_803D364;
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fz) goto L_803D36A;
L_803D35E: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; goto L_803D368;
L_803D364: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_803D368: cyc -= 2; w16(r4 + 50, r0);
L_803D36A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE370u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x803D371u; pc = t & ~1u; goto out; }
L_803D370: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003376u;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x803D377u; pc = t & ~1u; goto out; }
L_803D376: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D378u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2129(void)
{
    REGS();
    switch (pc) {
    case 0x803D378u: goto L_803D378;
    case 0x803D386u: goto L_803D386;
    case 0x803D390u: goto L_803D390;
    case 0x803D394u: goto L_803D394;
    case 0x803D398u: goto L_803D398;
    case 0x803D39Au: goto L_803D39A;
    case 0x803D3A8u: goto L_803D3A8;
    case 0x803D3BAu: goto L_803D3BA;
    case 0x803D3C0u: goto L_803D3C0;
    default: goto bad;
    }
L_803D378: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x803D3C8u; goto out; }
L_803D386: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803D390;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D39A;
cyc -= 2; { pc = 0x803D4C8u; goto out; }
L_803D390: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x803D3E8u; goto out; }
L_803D394: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x803D46Cu; goto out; }
L_803D398: cyc -= 2; { pc = 0x803D4C8u; goto out; }
L_803D39A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D3A8;
cyc -= 2; { pc = 0x803D4C8u; goto out; }
L_803D3A8: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80033BAu;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x803D3BBu; pc = t & ~1u; goto out; }
L_803D3BA: cyc -= 2; r0 = 0x19Bu;
cyc -= 2; r14 = 0x80A23C0u;
cyc -= 2; { u32 t = r14 + 1728; r14 = 0x803D3C1u; pc = t & ~1u; goto out; }
L_803D3C0: cyc -= 2; { pc = 0x803D4C8u; goto out; }
    pc = 0x803D3C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2130(void)
{
    REGS();
    switch (pc) {
    case 0x803D3C8u: goto L_803D3C8;
    case 0x803D3D6u: goto L_803D3D6;
    case 0x803D3E8u: goto L_803D3E8;
    case 0x803D3F4u: goto L_803D3F4;
    case 0x803D400u: goto L_803D400;
    case 0x803D408u: goto L_803D408;
    case 0x803D420u: goto L_803D420;
    case 0x803D45Au: goto L_803D45A;
    case 0x803D460u: goto L_803D460;
    default: goto bad;
    }
L_803D3C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D4C8u; goto out; }
L_803D3D6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x803D4C8u; goto out; }
L_803D3E8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803D4C8u; goto out; }
L_803D3F4: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D400u;
cyc -= 2; { u32 t = r14 + 2948; r14 = 0x803D401u; pc = t & ~1u; goto out; }
L_803D400: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D440;
cyc -= 2; r14 = 0x8000408u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x803D409u; pc = t & ~1u; goto out; }
L_803D408: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x81u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8000420u;
cyc -= 2; { u32 t = r14 + 2832; r14 = 0x803D421u; pc = t & ~1u; goto out; }
L_803D420: cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80CFBD8u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
L_803D440: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800345Au;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x803D45Bu; pc = t & ~1u; goto out; }
L_803D45A: cyc -= 2; r0 = 0xF5u; NZ(r0);
cyc -= 2; r14 = 0x80A2460u;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x803D461u; pc = t & ~1u; goto out; }
L_803D460: cyc -= 2; { pc = 0x803D4C8u; goto out; }
    pc = 0x803D462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2131(void)
{
    REGS();
    switch (pc) {
    case 0x803D46Cu: goto L_803D46C;
    case 0x803D47Au: goto L_803D47A;
    case 0x803D4AEu: goto L_803D4AE;
    default: goto bad;
    }
L_803D46C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D4C8u; goto out; }
L_803D47A: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_803D49E;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; w16(r4 + 50, r0);
L_803D49E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803D4B8u; goto out; }
L_803D4AE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x803D4BEu; goto out; }
    pc = 0x803D4B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2132(void)
{
    REGS();
    switch (pc) {
    case 0x803D4B8u: goto L_803D4B8;
    case 0x803D4BEu: goto L_803D4BE;
    case 0x803D4C8u: goto L_803D4C8;
    case 0x803D4CEu: goto L_803D4CE;
    case 0x803D4D0u: goto L_803D4D0;
    case 0x803D4DEu: goto L_803D4DE;
    case 0x803D4E6u: goto L_803D4E6;
    case 0x803D4EAu: goto L_803D4EA;
    case 0x803D4ECu: goto L_803D4EC;
    case 0x803D4F8u: goto L_803D4F8;
    case 0x803D4FAu: goto L_803D4FA;
    case 0x803D500u: goto L_803D500;
    case 0x803D508u: goto L_803D508;
    case 0x803D522u: goto L_803D522;
    default: goto bad;
    }
L_803D4B8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
L_803D4BE: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80034C8u;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x803D4C9u; pc = t & ~1u; goto out; }
L_803D4C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034CEu;
cyc -= 2; { u32 t = r14 + 3714; r14 = 0x803D4CFu; pc = t & ~1u; goto out; }
L_803D4CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803D4D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x803D59Au; goto out; }
L_803D4DE: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_803D4EC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D52Cu; goto out; }
L_803D4E6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x803D568u; goto out; }
L_803D4EA: cyc -= 2; { pc = 0x803D5C0u; goto out; }
L_803D4EC: cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (fz) goto L_803D500;
cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (!fz && fn == fv) goto L_803D4FA;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x803D5B6u; goto out; }
L_803D4F8: cyc -= 2; { pc = 0x803D5C0u; goto out; }
L_803D4FA: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_803D508;
cyc -= 2; { pc = 0x803D5C0u; goto out; }
L_803D500: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803D5BEu; goto out; }
L_803D508: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_803D51C;
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFFE000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
L_803D51C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x803D5C0u; goto out; }
L_803D522: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x803D5C0u; goto out; }
    pc = 0x803D528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2133(void)
{
    REGS();
    switch (pc) {
    case 0x803D52Cu: goto L_803D52C;
    case 0x803D568u: goto L_803D568;
    case 0x803D590u: goto L_803D590;
    case 0x803D598u: goto L_803D598;
    case 0x803D59Au: goto L_803D59A;
    case 0x803D5B4u: goto L_803D5B4;
    case 0x803D5B6u: goto L_803D5B6;
    case 0x803D5BEu: goto L_803D5BE;
    case 0x803D5C0u: goto L_803D5C0;
    case 0x803D5C6u: goto L_803D5C6;
    default: goto bad;
    }
L_803D52C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D5C0;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D550;
cyc -= 2; r1 = 0x14u; NZ(r1);
L_803D550: cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_803D5C0;
L_803D568: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D5C0;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D590;
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2590u;
cyc -= 2; { u32 t = r14 + 1264; r14 = 0x803D591u; pc = t & ~1u; goto out; }
L_803D590: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003598u;
cyc -= 2; { u32 t = r14 + 3500; r14 = 0x803D599u; pc = t & ~1u; goto out; }
L_803D598: cyc -= 2; goto L_803D5C0;
L_803D59A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D5C0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80035B4u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x803D5B5u; pc = t & ~1u; goto out; }
L_803D5B4: cyc -= 2; goto L_803D5C0;
L_803D5B6: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
L_803D5BE: cyc -= 2; w8(r4 + 14, r0);
L_803D5C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035C6u;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x803D5C7u; pc = t & ~1u; goto out; }
L_803D5C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D5C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2134(void)
{
    REGS();
    switch (pc) {
    case 0x803D5C8u: goto L_803D5C8;
    case 0x803D5FCu: goto L_803D5FC;
    case 0x803D624u: goto L_803D624;
    case 0x803D648u: goto L_803D648;
    case 0x803D664u: goto L_803D664;
    default: goto bad;
    }
L_803D5C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D5FE;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80035FCu;
cyc -= 2; { u32 t = r14 + 3400; r14 = 0x803D5FDu; pc = t & ~1u; goto out; }
L_803D5FC: cyc -= 2; goto L_803D65E;
L_803D5FE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D65E;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_803D638;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004624u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x803D625u; pc = t & ~1u; goto out; }
L_803D624: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80CFBECu;
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_803D638: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_803D65E;
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Au; NZ(r1);
cyc -= 2; r14 = 0x804A648u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x803D649u; pc = t & ~1u; goto out; }
L_803D648: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803D65E;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_803D65E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003664u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x803D665u; pc = t & ~1u; goto out; }
L_803D664: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2135(void)
{
    REGS();
    switch (pc) {
    case 0x803D670u: goto L_803D670;
    case 0x803D68Eu: goto L_803D68E;
    case 0x803D690u: goto L_803D690;
    case 0x803D6AEu: goto L_803D6AE;
    case 0x803D6B4u: goto L_803D6B4;
    case 0x803D6C4u: goto L_803D6C4;
    case 0x803D6D2u: goto L_803D6D2;
    case 0x803D6D4u: goto L_803D6D4;
    case 0x803D6E6u: goto L_803D6E6;
    case 0x803D6EEu: goto L_803D6EE;
    case 0x803D6FCu: goto L_803D6FC;
    case 0x803D6FEu: goto L_803D6FE;
    case 0x803D70Eu: goto L_803D70E;
    case 0x803D718u: goto L_803D718;
    case 0x803D71Eu: goto L_803D71E;
    case 0x803D722u: goto L_803D722;
    case 0x803D72Au: goto L_803D72A;
    case 0x803D734u: goto L_803D734;
    case 0x803D744u: goto L_803D744;
    default: goto bad;
    }
L_803D670: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D690;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800368Eu;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x803D68Fu; pc = t & ~1u; goto out; }
L_803D68E: cyc -= 2; { pc = 0x803D79Eu; goto out; }
L_803D690: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803D6D4;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803D6A6;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D6B4;
cyc -= 2; goto L_803D6AE;
L_803D6A6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803D6FE;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x803D76Au; goto out; }
L_803D6AE: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x87u);
cyc -= 2; { pc = 0x803D78Cu; goto out; }
L_803D6B4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x87u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803D78Cu; goto out; }
L_803D6C4: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80036D2u;
cyc -= 2; { u32 t = r14 + 3186; r14 = 0x803D6D3u; pc = t & ~1u; goto out; }
L_803D6D2: cyc -= 2; { pc = 0x803D78Cu; goto out; }
L_803D6D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x87u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D78Cu; goto out; }
L_803D6E6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x80006EEu;
cyc -= 2; { u32 t = r14 + 1962; r14 = 0x803D6EFu; pc = t & ~1u; goto out; }
L_803D6EE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; r14 = 0x80A26FCu;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x803D6FDu; pc = t & ~1u; goto out; }
L_803D6FC: cyc -= 2; { pc = 0x803D78Cu; goto out; }
L_803D6FE: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x87u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803D78Cu; goto out; }
L_803D70E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x803D754u; goto out; }
L_803D718: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { pc = 0x803D754u; goto out; }
L_803D71E: cyc -= 2; r14 = 0x8000722u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x803D723u; pc = t & ~1u; goto out; }
L_803D722: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D754u; goto out; }
L_803D72A: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r14 = 0x8000734u;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x803D735u; pc = t & ~1u; goto out; }
L_803D734: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003744u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x803D745u; pc = t & ~1u; goto out; }
L_803D744: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x803D78Au; goto out; }
    pc = 0x803D74Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2136(void)
{
    REGS();
    switch (pc) {
    case 0x803D754u: goto L_803D754;
    case 0x803D768u: goto L_803D768;
    case 0x803D76Au: goto L_803D76A;
    case 0x803D78Au: goto L_803D78A;
    case 0x803D78Cu: goto L_803D78C;
    case 0x803D798u: goto L_803D798;
    case 0x803D79Eu: goto L_803D79E;
    default: goto bad;
    }
L_803D754: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003768u;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x803D769u; pc = t & ~1u; goto out; }
L_803D768: cyc -= 2; goto L_803D78C;
L_803D76A: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x87u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803D78C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r0 |= r3; NZ(r0);
L_803D78A: cyc -= 2; w8(r4 + 21, r0);
L_803D78C: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D798;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD798u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x803D799u; pc = t & ~1u; goto out; }
L_803D798: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800379Eu;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x803D79Fu; pc = t & ~1u; goto out; }
L_803D79E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D7A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2137(void)
{
    REGS();
    switch (pc) {
    case 0x803D7A0u: goto L_803D7A0;
    case 0x803D7B4u: goto L_803D7B4;
    case 0x803D7C8u: goto L_803D7C8;
    case 0x803D7CCu: goto L_803D7CC;
    case 0x803D7D0u: goto L_803D7D0;
    case 0x803D7D2u: goto L_803D7D2;
    case 0x803D7D8u: goto L_803D7D8;
    case 0x803D7E0u: goto L_803D7E0;
    case 0x803D7ECu: goto L_803D7EC;
    case 0x803D7FAu: goto L_803D7FA;
    case 0x803D804u: goto L_803D804;
    case 0x803D80Au: goto L_803D80A;
    case 0x803D816u: goto L_803D816;
    default: goto bad;
    }
L_803D7A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D7B4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x803D864u; goto out; }
L_803D7B4: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x74u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803D7E0;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803D7C8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D7D2;
cyc -= 2; { pc = 0x803D85Eu; goto out; }
L_803D7C8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x803D832u; goto out; }
L_803D7CC: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x803D83Eu; goto out; }
L_803D7D0: cyc -= 2; { pc = 0x803D85Eu; goto out; }
L_803D7D2: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D85Eu; goto out; }
L_803D7D8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; { pc = 0x803D85Cu; goto out; }
L_803D7E0: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803D820u; goto out; }
L_803D7EC: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A27FAu;
cyc -= 2; { u32 t = r14 + 646; r14 = 0x803D7FBu; pc = t & ~1u; goto out; }
L_803D7FA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049804u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x803D805u; pc = t & ~1u; goto out; }
L_803D804: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x803D85Eu; goto out; }
L_803D80A: cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E816u;
cyc -= 2; { u32 t = r14 + 3186; r14 = 0x803D817u; pc = t & ~1u; goto out; }
L_803D816: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; { pc = 0x803D85Eu; goto out; }
    pc = 0x803D81Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2138(void)
{
    REGS();
    switch (pc) {
    case 0x803D820u: goto L_803D820;
    case 0x803D830u: goto L_803D830;
    case 0x803D832u: goto L_803D832;
    case 0x803D83Eu: goto L_803D83E;
    case 0x803D84Eu: goto L_803D84E;
    case 0x803D85Cu: goto L_803D85C;
    case 0x803D85Eu: goto L_803D85E;
    case 0x803D864u: goto L_803D864;
    default: goto bad;
    }
L_803D820: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) goto L_803D85E;
cyc -= 2; r0 = 0xCBu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2830u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x803D831u; pc = t & ~1u; goto out; }
L_803D830: cyc -= 2; goto L_803D85E;
L_803D832: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D85E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; goto L_803D85E;
L_803D83E: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D84E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x14Fu;
cyc -= 2; r14 = 0x80A284Eu;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x803D84Fu; pc = t & ~1u; goto out; }
L_803D84E: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D85E;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r4 + 0, r1);
L_803D85C: cyc -= 2; w8(r5 + 14, r0);
L_803D85E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003864u;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x803D865u; pc = t & ~1u; goto out; }
L_803D864: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2139(void)
{
    REGS();
    switch (pc) {
    case 0x803D86Cu: goto L_803D86C;
    case 0x803D886u: goto L_803D886;
    case 0x803D89Au: goto L_803D89A;
    case 0x803D8A4u: goto L_803D8A4;
    default: goto bad;
    }
L_803D86C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D8C6;
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D888;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807B886u;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x803D887u; pc = t & ~1u; goto out; }
L_803D886: cyc -= 2; goto L_803D8C6;
L_803D888: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803D8C6;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A189Au;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x803D89Bu; pc = t & ~1u; goto out; }
L_803D89A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_803D8C6;
cyc -= 2; r14 = 0x80008A4u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x803D8A5u; pc = t & ~1u; goto out; }
L_803D8A4: cyc -= 2; r1 = 0x3F3Fu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0xFFE0u;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; r5 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 50, r2);
L_803D8C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D8C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2140(void)
{
    REGS();
    switch (pc) {
    case 0x803D8D0u: goto L_803D8D0;
    case 0x803D8FEu: goto L_803D8FE;
    case 0x803D906u: goto L_803D906;
    case 0x803D914u: goto L_803D914;
    default: goto bad;
    }
L_803D8D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x75u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E8FEu;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x803D8FFu; pc = t & ~1u; goto out; }
L_803D8FE: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8049906u;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x803D907u; pc = t & ~1u; goto out; }
L_803D906: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; w32(r0 + 84, r1);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003914u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x803D915u; pc = t & ~1u; goto out; }
L_803D914: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803D916u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2141(void)
{
    REGS();
    switch (pc) {
    case 0x803D918u: goto L_803D918;
    case 0x803D95Cu: goto L_803D95C;
    case 0x803D9A0u: goto L_803D9A0;
    case 0x803D9FAu: goto L_803D9FA;
    case 0x803DA00u: goto L_803DA00;
    default: goto bad;
    }
L_803D918: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D93E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D9A0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; goto L_803D952;
L_803D93E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D95E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_803D952: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800395Cu;
cyc -= 2; { u32 t = r14 + 2536; r14 = 0x803D95Du; pc = t & ~1u; goto out; }
L_803D95C: cyc -= 2; goto L_803D9A0;
L_803D95E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D98A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_803D98A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; w8(r2 + 0, r0);
L_803D98A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803D9A0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80039A0u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x803D9A1u; pc = t & ~1u; goto out; }
L_803D9A0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803D9BC;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803D9CE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_803D9CC;
L_803D9BC: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_803D9CE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_803D9CC: cyc -= 2; w8(r4 + 16, r0);
L_803D9CE: cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E9FAu;
cyc -= 2; { u32 t = r14 + 2702; r14 = 0x803D9FBu; pc = t & ~1u; goto out; }
L_803D9FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A00u;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x803DA01u; pc = t & ~1u; goto out; }
L_803DA00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DA02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2142(void)
{
    REGS();
    switch (pc) {
    case 0x803DA04u: goto L_803DA04;
    case 0x803DA34u: goto L_803DA34;
    case 0x803DA3Cu: goto L_803DA3C;
    default: goto bad;
    }
L_803DA04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EA34u;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x803DA35u; pc = t & ~1u; goto out; }
L_803DA34: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003A3Cu;
cyc -= 2; { u32 t = r14 + 2312; r14 = 0x803DA3Du; pc = t & ~1u; goto out; }
L_803DA3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DA3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2143(void)
{
    REGS();
    switch (pc) {
    case 0x803DA40u: goto L_803DA40;
    case 0x803DA82u: goto L_803DA82;
    case 0x803DA98u: goto L_803DA98;
    case 0x803DAB0u: goto L_803DAB0;
    case 0x803DADCu: goto L_803DADC;
    case 0x803DAE2u: goto L_803DAE2;
    default: goto bad;
    }
L_803DA40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_803DA9A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803DA5C;
cyc -= 2; w8(r1 + 0, r2);
L_803DA5C: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) goto L_803DA84;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x75u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803DA72;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_803DA72: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_803DAB0;
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A82u;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x803DA83u; pc = t & ~1u; goto out; }
L_803DA82: cyc -= 2; goto L_803DAB0;
L_803DA84: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803DAB0;
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003A98u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x803DA99u; pc = t & ~1u; goto out; }
L_803DA98: cyc -= 2; goto L_803DAB0;
L_803DA9A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803DAB0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003AB0u;
cyc -= 2; { u32 t = r14 + 2196; r14 = 0x803DAB1u; pc = t & ~1u; goto out; }
L_803DAB0: cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EADCu;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x803DADDu; pc = t & ~1u; goto out; }
L_803DADC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AE2u;
cyc -= 2; { u32 t = r14 + 2158; r14 = 0x803DAE3u; pc = t & ~1u; goto out; }
L_803DAE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DAE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2144(void)
{
    REGS();
    switch (pc) {
    case 0x803DAE4u: goto L_803DAE4;
    case 0x803DB0Au: goto L_803DB0A;
    case 0x803DB10u: goto L_803DB10;
    default: goto bad;
    }
L_803DAE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B0Au;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x803DB0Bu; pc = t & ~1u; goto out; }
L_803DB0A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DB10u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x803DB11u; pc = t & ~1u; goto out; }
L_803DB10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2145(void)
{
    REGS();
    switch (pc) {
    case 0x803DB14u: goto L_803DB14;
    case 0x803DB42u: goto L_803DB42;
    case 0x803DB5Eu: goto L_803DB5E;
    case 0x803DB64u: goto L_803DB64;
    default: goto bad;
    }
L_803DB14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_803DB44;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803DB2E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803DB2E: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_803DB5E;
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B42u;
cyc -= 2; { u32 t = r14 + 2050; r14 = 0x803DB43u; pc = t & ~1u; goto out; }
L_803DB42: cyc -= 2; goto L_803DB5E;
L_803DB44: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803DB5E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003B5Eu;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x803DB5Fu; pc = t & ~1u; goto out; }
L_803DB5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DB64u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x803DB65u; pc = t & ~1u; goto out; }
L_803DB64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DB66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2146(void)
{
    REGS();
    switch (pc) {
    case 0x803DB68u: goto L_803DB68;
    case 0x803DBA8u: goto L_803DBA8;
    case 0x803DBAEu: goto L_803DBAE;
    default: goto bad;
    }
L_803DB68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r5 = rd8(r4 + 14);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r1 = 0x80CFBF4u;
cyc -= 2; ADDS(r5, r5, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = v << 30; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v >> 30; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r5 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r5 + r3);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EBA8u;
cyc -= 2; { u32 t = r14 + 2272; r14 = 0x803DBA9u; pc = t & ~1u; goto out; }
L_803DBA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BAEu;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x803DBAFu; pc = t & ~1u; goto out; }
L_803DBAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DBB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2147(void)
{
    REGS();
    switch (pc) {
    case 0x803DBB4u: goto L_803DBB4;
    case 0x803DBC2u: goto L_803DBC2;
    case 0x803DBDAu: goto L_803DBDA;
    case 0x803DBDEu: goto L_803DBDE;
    case 0x803DBF4u: goto L_803DBF4;
    case 0x803DC02u: goto L_803DC02;
    case 0x803DC2Eu: goto L_803DC2E;
    default: goto bad;
    }
L_803DBB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (fz) goto L_803DBC2;
cyc -= 2; { pc = 0x803DCD0u; goto out; }
L_803DBC2: cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x77u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; w8(r2 + 0, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r12 = r0;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r6, r2, 0x0u);
L_803DBDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803DC7Cu; goto out; }
L_803DBDE: cyc -= 2; r0 = 0x80CFBFCu;
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x86u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) { pc = 0x803DC56u; goto out; }
L_803DBF4: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x803DC4Cu; goto out; }
L_803DC02: cyc -= 2; r2 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r5 + 16, r1);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r5 + 14, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; w8(r4 + 14, r7);
cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A1C2Eu;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x803DC2Fu; pc = t & ~1u; goto out; }
L_803DC2E: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x803DCD0u; goto out; }
    pc = 0x803DC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2148(void)
{
    REGS();
    switch (pc) {
    case 0x803DC4Cu: goto L_803DC4C;
    case 0x803DC56u: goto L_803DC56;
    case 0x803DC6Au: goto L_803DC6A;
    case 0x803DC72u: goto L_803DC72;
    case 0x803DC7Cu: goto L_803DC7C;
    case 0x803DC82u: goto L_803DC82;
    case 0x803DC90u: goto L_803DC90;
    case 0x803DCA4u: goto L_803DCA4;
    default: goto bad;
    }
L_803DC4C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
L_803DC56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_803DC7C;
cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A1C6Au;
cyc -= 2; { u32 t = r14 + 3606; r14 = 0x803DC6Bu; pc = t & ~1u; goto out; }
L_803DC6A: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807FC72u;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x803DC73u; pc = t & ~1u; goto out; }
L_803DC72: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803DC82;
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_803DC7C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803DCD0u; goto out; }
L_803DC82: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803DCD0u; goto out; }
L_803DC90: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803DCB0u; goto out; }
L_803DCA4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { pc = 0x803DCC0u; goto out; }
    pc = 0x803DCACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2149(void)
{
    REGS();
    switch (pc) {
    case 0x803DCB0u: goto L_803DCB0;
    case 0x803DCC0u: goto L_803DCC0;
    case 0x803DCD0u: goto L_803DCD0;
    default: goto bad;
    }
L_803DCB0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r2; NZ(r0);
L_803DCC0: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003CD0u;
cyc -= 2; { u32 t = r14 + 1652; r14 = 0x803DCD1u; pc = t & ~1u; goto out; }
L_803DCD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DCD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2150(void)
{
    REGS();
    switch (pc) {
    case 0x803DCD4u: goto L_803DCD4;
    case 0x803DCDCu: goto L_803DCDC;
    case 0x803DCECu: goto L_803DCEC;
    case 0x803DCFAu: goto L_803DCFA;
    case 0x803DD18u: goto L_803DD18;
    case 0x803DD26u: goto L_803DD26;
    default: goto bad;
    }
L_803DCD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000CDCu;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x803DCDDu; pc = t & ~1u; goto out; }
L_803DCDC: cyc -= 2; r1 = 0x7Cu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x803DD5Au; goto out; }
L_803DCEC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803DCF6;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803DCFC;
cyc -= 2; goto L_803DD12;
L_803DCF6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x803DDB8u; goto out; }
L_803DCFA: cyc -= 2; goto L_803DD12;
L_803DCFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803DD18;
cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803DD12: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x83u);
cyc -= 2; { pc = 0x803DE2Cu; goto out; }
L_803DD18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (!fc || fz) goto L_803DD26;
cyc -= 2; { pc = 0x803DE2Cu; goto out; }
L_803DD26: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803DD34u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DD30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2151(void)
{
    REGS();
    switch (pc) {
    case 0x803DD4Cu: goto L_803DD4C;
    case 0x803DD5Au: goto L_803DD5A;
    case 0x803DD66u: goto L_803DD66;
    default: goto bad;
    }
L_803DD4C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; { pc = 0x803DE2Au; goto out; }
L_803DD5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x803DE2Cu; goto out; }
L_803DD66: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803DD74u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DD70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2152(void)
{
    REGS();
    switch (pc) {
    case 0x803DD8Cu: goto L_803DD8C;
    case 0x803DD94u: goto L_803DD94;
    case 0x803DDA2u: goto L_803DDA2;
    case 0x803DDAAu: goto L_803DDAA;
    case 0x803DDB8u: goto L_803DDB8;
    case 0x803DDC4u: goto L_803DDC4;
    default: goto bad;
    }
L_803DD8C: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803DE1Eu; goto out; }
L_803DD94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; { pc = 0x803DE2Au; goto out; }
L_803DDA2: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x803DDF4u; goto out; }
L_803DDAA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; { pc = 0x803DE2Au; goto out; }
L_803DDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x803DE2Cu; goto out; }
L_803DDC4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803DDD4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DDCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2153(void)
{
    REGS();
    switch (pc) {
    case 0x803DDECu: goto L_803DDEC;
    case 0x803DDF4u: goto L_803DDF4;
    case 0x803DE02u: goto L_803DE02;
    case 0x803DE12u: goto L_803DE12;
    case 0x803DE1Eu: goto L_803DE1E;
    case 0x803DE2Au: goto L_803DE2A;
    case 0x803DE2Cu: goto L_803DE2C;
    case 0x803DE36u: goto L_803DE36;
    default: goto bad;
    }
L_803DDEC: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fc || fz) goto L_803DE1E;
L_803DDF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_803DE2C;
L_803DE02: cyc -= 2; CMP(r2, 0x9u);
cyc -= 2; if (!fc || fz) goto L_803DE1E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8000E12u;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x803DE13u; pc = t & ~1u; goto out; }
L_803DE12: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x77u);
cyc -= 2; goto L_803DE2A;
L_803DE1E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_803DE2A: cyc -= 2; w8(r1 + 0, r0);
L_803DE2C: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8000E36u;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x803DE37u; pc = t & ~1u; goto out; }
L_803DE36: cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DE3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2154(void)
{
    REGS();
    switch (pc) {
    case 0x803DE3Cu: goto L_803DE3C;
    case 0x803DE46u: goto L_803DE46;
    case 0x803DE56u: goto L_803DE56;
    case 0x803DE6Au: goto L_803DE6A;
    case 0x803DE6Eu: goto L_803DE6E;
    case 0x803DE70u: goto L_803DE70;
    case 0x803DE84u: goto L_803DE84;
    case 0x803DE90u: goto L_803DE90;
    default: goto bad;
    }
L_803DE3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; r14 = 0x8000E46u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x803DE47u; pc = t & ~1u; goto out; }
L_803DE46: cyc -= 2; r1 = 0xF8u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803DF14u; goto out; }
L_803DE56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803DE84;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803DE6A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803DE70;
cyc -= 2; { pc = 0x803DF14u; goto out; }
L_803DE6A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x803DEC4u; goto out; }
L_803DE6E: cyc -= 2; { pc = 0x803DF14u; goto out; }
L_803DE70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r5 &= r1; NZ(r5);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x803DF14u; goto out; }
L_803DE84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x803DF08u; goto out; }
L_803DE90: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803DEA0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DE9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2155(void)
{
    REGS();
    switch (pc) {
    case 0x803DEB4u: goto L_803DEB4;
    case 0x803DEB8u: goto L_803DEB8;
    case 0x803DEC2u: goto L_803DEC2;
    case 0x803DEC4u: goto L_803DEC4;
    case 0x803DED0u: goto L_803DED0;
    default: goto bad;
    }
L_803DEB4: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; { pc = 0x803DF08u; goto out; }
L_803DEB8: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x803DF08u; goto out; }
L_803DEC2: cyc -= 2; { pc = 0x803DEFAu; goto out; }
L_803DEC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x803DF08u; goto out; }
L_803DED0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803DEE0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803DEDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2156(void)
{
    REGS();
    switch (pc) {
    case 0x803DEF4u: goto L_803DEF4;
    case 0x803DEFAu: goto L_803DEFA;
    case 0x803DEFEu: goto L_803DEFE;
    case 0x803DF06u: goto L_803DF06;
    case 0x803DF08u: goto L_803DF08;
    case 0x803DF12u: goto L_803DF12;
    case 0x803DF14u: goto L_803DF14;
    case 0x803DF18u: goto L_803DF18;
    case 0x803DF40u: goto L_803DF40;
    case 0x803DF4Au: goto L_803DF4A;
    default: goto bad;
    }
L_803DEF4: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r2, 0x5u);
cyc -= 2; if (!fc || fz) goto L_803DF08;
L_803DEFA: cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; goto L_803DF08;
L_803DEFE: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r2, 0x9u);
cyc -= 2; if (fc && !fz) goto L_803DF08;
cyc -= 2; { if (cyc <= 0) { pc = 0x803DEFAu; goto out; } goto L_803DEFA; }
L_803DF06: cyc -= 2; r5 = 0x0u; NZ(r5);
L_803DF08: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8000F12u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x803DF13u; pc = t & ~1u; goto out; }
L_803DF12: cyc -= 2; w8(r4 + 0, r0);
L_803DF14: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803DF18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803DF2A;
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; w32(r4 + 124, r0);
L_803DF2A: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803DF58;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_803DF5C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048F40u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x803DF41u; pc = t & ~1u; goto out; }
L_803DF40: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803DF5C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048F4Au;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x803DF4Bu; pc = t & ~1u; goto out; }
L_803DF4A: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; goto L_803DF5A;
L_803DF58: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803DF5A: cyc -= 2; w8(r5 + 0, r0);
L_803DF5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803DF7E;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = 0x80CFBFFu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
L_803DF7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DF80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2157(void)
{
    REGS();
    switch (pc) {
    case 0x803DF84u: goto L_803DF84;
    case 0x803DF96u: goto L_803DF96;
    default: goto bad;
    }
L_803DF84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803DFA2;
cyc -= 2; r14 = 0x7FFFF96u;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x803DF97u; pc = t & ~1u; goto out; }
L_803DF96: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803DFA2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_803DFDE;
L_803DFA2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x77u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_803DFDC;
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_803DFDC;
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_803DFDC;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xF8u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_803DFDC;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
L_803DFDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803DFDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803DFE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2158(void)
{
    REGS();
    switch (pc) {
    case 0x803DFE8u: goto L_803DFE8;
    case 0x803DFF0u: goto L_803DFF0;
    case 0x803E00Eu: goto L_803E00E;
    case 0x803E01Au: goto L_803E01A;
    default: goto bad;
    }
L_803DFE8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x803DFF0u;
cyc -= 2; { u32 t = r14 + 968; r14 = 0x803DFF1u; pc = t & ~1u; goto out; }
L_803DFF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E006;
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 16, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r5 + 80, r0);
L_803E006: cyc -= 2; r4 = 0x80CFD74u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800200Eu;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x803E00Fu; pc = t & ~1u; goto out; }
L_803E00E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800001Au;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x803E01Bu; pc = t & ~1u; goto out; }
L_803E01A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E01Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2159(void)
{
    REGS();
    switch (pc) {
    case 0x803E020u: goto L_803E020;
    case 0x803E030u: goto L_803E030;
    default: goto bad;
    }
L_803E020: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CFD8Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000030u;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x803E031u; pc = t & ~1u; goto out; }
L_803E030: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2160(void)
{
    REGS();
    switch (pc) {
    case 0x803E038u: goto L_803E038;
    case 0x803E08Eu: goto L_803E08E;
    case 0x803E096u: goto L_803E096;
    default: goto bad;
    }
L_803E038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_803E08E;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r2 = rd8(r5 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r3 + 16, r1);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r4 = rd8(r3 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 25, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803E08Eu;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x803E08Fu; pc = t & ~1u; goto out; }
L_803E08E: cyc -= 2; r1 = 0x80CFD74u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804A096u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x803E097u; pc = t & ~1u; goto out; }
L_803E096: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E098u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2161(void)
{
    REGS();
    switch (pc) {
    case 0x803E0A0u: goto L_803E0A0;
    case 0x803E0B2u: goto L_803E0B2;
    case 0x803E0BAu: goto L_803E0BA;
    case 0x803E0BCu: goto L_803E0BC;
    default: goto bad;
    }
L_803E0A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = ldr32(r3 + 80);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_803E0B4;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 15, r0);
L_803E0B2: cyc -= 2; w32(r3 + 80, r1);
L_803E0B4: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x804A0BAu;
cyc -= 2; { u32 t = r14 + 1078; r14 = 0x803E0BBu; pc = t & ~1u; goto out; }
L_803E0BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E0BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803E0BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2162(void)
{
    REGS();
    switch (pc) {
    case 0x803E0C0u: goto L_803E0C0;
    case 0x803E0CAu: goto L_803E0CA;
    case 0x803E0D2u: goto L_803E0D2;
    case 0x803E0D6u: goto L_803E0D6;
    case 0x803E0E0u: goto L_803E0E0;
    default: goto bad;
    }
L_803E0C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803E110u; goto out; }
L_803E0CA: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A0D2u;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x803E0D3u; pc = t & ~1u; goto out; }
L_803E0D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803E168u; goto out; }
L_803E0D6: cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; w32(r5 + 84, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803E0F0u; goto out; }
L_803E0E0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0xFFE8u;
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; { pc = 0x803E100u; goto out; }
    pc = 0x803E0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2163(void)
{
    REGS();
    switch (pc) {
    case 0x803E0F0u: goto L_803E0F0;
    case 0x803E100u: goto L_803E100;
    case 0x803E108u: goto L_803E108;
    default: goto bad;
    }
L_803E0F0: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0xFF80u;
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803E100: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004108u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x803E109u; pc = t & ~1u; goto out; }
L_803E108: cyc -= 2; { pc = 0x803E168u; goto out; }
    pc = 0x803E10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2164(void)
{
    REGS();
    switch (pc) {
    case 0x803E110u: goto L_803E110;
    case 0x803E160u: goto L_803E160;
    case 0x803E168u: goto L_803E168;
    default: goto bad;
    }
L_803E110: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F160u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x803E161u; pc = t & ~1u; goto out; }
L_803E160: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004168u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x803E169u; pc = t & ~1u; goto out; }
L_803E168: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E16Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2165(void)
{
    REGS();
    switch (pc) {
    case 0x803E170u: goto L_803E170;
    case 0x803E178u: goto L_803E178;
    case 0x803E182u: goto L_803E182;
    case 0x803E196u: goto L_803E196;
    case 0x803E1A6u: goto L_803E1A6;
    case 0x803E1AEu: goto L_803E1AE;
    case 0x803E1B4u: goto L_803E1B4;
    case 0x803E1BAu: goto L_803E1BA;
    default: goto bad;
    }
L_803E170: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803E178u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x803E179u; pc = t & ~1u; goto out; }
L_803E178: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x8049182u;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x803E183u; pc = t & ~1u; goto out; }
L_803E182: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E198;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004196u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x803E197u; pc = t & ~1u; goto out; }
L_803E196: cyc -= 2; goto L_803E1B4;
L_803E198: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803E1B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041A6u;
cyc -= 2; { u32 t = r14 + 1206; r14 = 0x803E1A7u; pc = t & ~1u; goto out; }
L_803E1A6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041AEu;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x803E1AFu; pc = t & ~1u; goto out; }
L_803E1AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E1B4u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x803E1B5u; pc = t & ~1u; goto out; }
L_803E1B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041BAu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x803E1BBu; pc = t & ~1u; goto out; }
L_803E1BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E1BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2166(void)
{
    REGS();
    switch (pc) {
    case 0x803E1C0u: goto L_803E1C0;
    case 0x803E1E6u: goto L_803E1E6;
    case 0x803E1E8u: goto L_803E1E8;
    case 0x803E214u: goto L_803E214;
    case 0x803E224u: goto L_803E224;
    case 0x803E22Au: goto L_803E22A;
    default: goto bad;
    }
L_803E1C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E1D0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; goto L_803E1E0;
L_803E1D0: cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E1E0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_803E1E0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80041E6u;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x803E1E7u; pc = t & ~1u; goto out; }
L_803E1E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E1E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E22A;
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) goto L_803E224;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000214u;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x803E215u; pc = t & ~1u; goto out; }
L_803E214: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xFu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004224u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x803E225u; pc = t & ~1u; goto out; }
L_803E224: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800422Au;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x803E22Bu; pc = t & ~1u; goto out; }
L_803E22A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E22Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2167(void)
{
    REGS();
    switch (pc) {
    case 0x803E22Cu: goto L_803E22C;
    case 0x803E248u: goto L_803E248;
    case 0x803E250u: goto L_803E250;
    default: goto bad;
    }
L_803E22C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E24A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004248u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x803E249u; pc = t & ~1u; goto out; }
L_803E248: cyc -= 2; w8(r4 + 21, r0);
L_803E24A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004250u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x803E251u; pc = t & ~1u; goto out; }
L_803E250: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2168(void)
{
    REGS();
    switch (pc) {
    case 0x803E258u: goto L_803E258;
    case 0x803E260u: goto L_803E260;
    default: goto bad;
    }
L_803E258: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803E260u;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x803E261u; pc = t & ~1u; goto out; }
L_803E260: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E26A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_803E282;
L_803E26A: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) goto L_803E284;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
L_803E282: cyc -= 2; w8(r4 + 14, r0);
L_803E284: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E286u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2169(void)
{
    REGS();
    switch (pc) {
    case 0x803E288u: goto L_803E288;
    case 0x803E2ACu: goto L_803E2AC;
    default: goto bad;
    }
L_803E288: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E2A6;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
L_803E2A6: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x803E2ACu;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x803E2ADu; pc = t & ~1u; goto out; }
L_803E2AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E2AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2170(void)
{
    REGS();
    switch (pc) {
    case 0x803E2B0u: goto L_803E2B0;
    case 0x803E2B8u: goto L_803E2B8;
    case 0x803E2BEu: goto L_803E2BE;
    case 0x803E2C4u: goto L_803E2C4;
    case 0x803E2DAu: goto L_803E2DA;
    case 0x803E2E0u: goto L_803E2E0;
    default: goto bad;
    }
L_803E2B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803E2B8u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x803E2B9u; pc = t & ~1u; goto out; }
L_803E2B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E2BEu;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x803E2BFu; pc = t & ~1u; goto out; }
L_803E2BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E2C4u;
cyc -= 2; { u32 t = r14 + 292; r14 = 0x803E2C5u; pc = t & ~1u; goto out; }
L_803E2C4: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r1 + 32);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) goto L_803E2E0;
cyc -= 2; r14 = 0x805D2DAu;
cyc -= 2; { u32 t = r14 + 3414; r14 = 0x803E2DBu; pc = t & ~1u; goto out; }
L_803E2DA: cyc -= 2; r0 = 0x813A280u;
cyc -= 2; r14 = 0x807F2E0u;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x803E2E1u; pc = t & ~1u; goto out; }
L_803E2E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E2E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2171(void)
{
    REGS();
    switch (pc) {
    case 0x803E2ECu: goto L_803E2EC;
    case 0x803E2FCu: goto L_803E2FC;
    case 0x803E308u: goto L_803E308;
    case 0x803E30Eu: goto L_803E30E;
    default: goto bad;
    }
L_803E2EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E2FC;
cyc -= 2; r14 = 0x805D2FCu;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x803E2FDu; pc = t & ~1u; goto out; }
L_803E2FC: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F308u;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x803E309u; pc = t & ~1u; goto out; }
L_803E308: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800330Eu;
cyc -= 2; { u32 t = r14 + 4094; r14 = 0x803E30Fu; pc = t & ~1u; goto out; }
L_803E30E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E310u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2172(void)
{
    REGS();
    switch (pc) {
    case 0x803E314u: goto L_803E314;
    case 0x803E330u: goto L_803E330;
    case 0x803E346u: goto L_803E346;
    case 0x803E34Cu: goto L_803E34C;
    default: goto bad;
    }
L_803E314: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r2 = ldr16(r4 + 54);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x803E354u; goto out; }
L_803E330: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803E346;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003346u;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x803E347u; pc = t & ~1u; goto out; }
L_803E346: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D34Cu;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x803E34Du; pc = t & ~1u; goto out; }
L_803E34C: cyc -= 2; { pc = 0x803E35Au; goto out; }
    pc = 0x803E34Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2173(void)
{
    REGS();
    switch (pc) {
    case 0x803E354u: goto L_803E354;
    case 0x803E35Au: goto L_803E35A;
    case 0x803E35Cu: goto L_803E35C;
    case 0x803E364u: goto L_803E364;
    case 0x803E382u: goto L_803E382;
    default: goto bad;
    }
L_803E354: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
L_803E35A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E35C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077364u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x803E365u; pc = t & ~1u; goto out; }
L_803E364: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r1 = ldr32(r4 + 76);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F382u;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x803E383u; pc = t & ~1u; goto out; }
L_803E382: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0xEu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E38Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2174(void)
{
    REGS();
    switch (pc) {
    case 0x803E398u: goto L_803E398;
    case 0x803E3B8u: goto L_803E3B8;
    case 0x803E3C6u: goto L_803E3C6;
    default: goto bad;
    }
L_803E398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_803E3B2;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; goto L_803E3B6;
L_803E3B2: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
L_803E3B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E3B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803E3D0u; goto out; }
L_803E3C6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803E3E6u; goto out; }
    pc = 0x803E3CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2175(void)
{
    REGS();
    switch (pc) {
    case 0x803E3D0u: goto L_803E3D0;
    case 0x803E3E6u: goto L_803E3E6;
    case 0x803E3E8u: goto L_803E3E8;
    case 0x803E41Au: goto L_803E41A;
    case 0x803E428u: goto L_803E428;
    default: goto bad;
    }
L_803E3D0: cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E3DA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_803E3E6;
L_803E3DA: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E3E4;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_803E3E4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803E3E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E3E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF41Au;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x803E41Bu; pc = t & ~1u; goto out; }
L_803E41A: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_803E428;
cyc -= 2; r0 = 0x4074u;
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF428u;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x803E429u; pc = t & ~1u; goto out; }
L_803E428: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E42Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2176(void)
{
    REGS();
    switch (pc) {
    case 0x803E438u: goto L_803E438;
    case 0x803E440u: goto L_803E440;
    default: goto bad;
    }
L_803E438: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CFE0Cu;
cyc -= 2; r14 = 0x8000440u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x803E441u; pc = t & ~1u; goto out; }
L_803E440: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E442u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2177(void)
{
    REGS();
    switch (pc) {
    case 0x803E448u: goto L_803E448;
    case 0x803E458u: goto L_803E458;
    default: goto bad;
    }
L_803E448: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CFE24u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000458u;
cyc -= 2; { u32 t = r14 + 2788; r14 = 0x803E459u; pc = t & ~1u; goto out; }
L_803E458: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E45Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2178(void)
{
    REGS();
    switch (pc) {
    case 0x803E460u: goto L_803E460;
    case 0x803E468u: goto L_803E468;
    default: goto bad;
    }
L_803E460: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CFE0Cu;
cyc -= 2; r14 = 0x804A468u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x803E469u; pc = t & ~1u; goto out; }
L_803E468: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E46Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2179(void)
{
    REGS();
    switch (pc) {
    case 0x803E470u: goto L_803E470;
    case 0x803E478u: goto L_803E478;
    case 0x803E47Eu: goto L_803E47E;
    case 0x803E480u: goto L_803E480;
    case 0x803E48Au: goto L_803E48A;
    case 0x803E48Cu: goto L_803E48C;
    default: goto bad;
    }
L_803E470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000478u;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x803E479u; pc = t & ~1u; goto out; }
L_803E478: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D47Eu;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x803E47Fu; pc = t & ~1u; goto out; }
L_803E47E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E480: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r2 = 0x57u; NZ(r2);
cyc -= 2; r14 = 0x804A48Au;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x803E48Bu; pc = t & ~1u; goto out; }
L_803E48A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E48C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803E48Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2180(void)
{
    REGS();
    switch (pc) {
    case 0x803E490u: goto L_803E490;
    case 0x803E498u: goto L_803E498;
    case 0x803E4A2u: goto L_803E4A2;
    case 0x803E4C6u: goto L_803E4C6;
    case 0x803E4EEu: goto L_803E4EE;
    case 0x803E4F4u: goto L_803E4F4;
    default: goto bad;
    }
L_803E490: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8049498u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x803E499u; pc = t & ~1u; goto out; }
L_803E498: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804A4A2u;
cyc -= 2; { u32 t = r14 + 518; r14 = 0x803E4A3u; pc = t & ~1u; goto out; }
L_803E4A2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E4F4;
cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; w32(r5 + 84, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r14 = 0x80004C6u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x803E4C7u; pc = t & ~1u; goto out; }
L_803E4C6: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80034EEu;
cyc -= 2; { u32 t = r14 + 3670; r14 = 0x803E4EFu; pc = t & ~1u; goto out; }
L_803E4EE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803E4F4u;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x803E4F5u; pc = t & ~1u; goto out; }
L_803E4F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E4F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2181(void)
{
    REGS();
    switch (pc) {
    case 0x803E4F8u: goto L_803E4F8;
    case 0x803E50Au: goto L_803E50A;
    case 0x803E510u: goto L_803E510;
    case 0x803E52Au: goto L_803E52A;
    default: goto bad;
    }
L_803E4F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E50Au;
cyc -= 2; { u32 t = r14 + 938; r14 = 0x803E50Bu; pc = t & ~1u; goto out; }
L_803E50A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E510u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x803E511u; pc = t & ~1u; goto out; }
L_803E510: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E52A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E52A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E52Au;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x803E52Bu; pc = t & ~1u; goto out; }
L_803E52A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E52Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2182(void)
{
    REGS();
    switch (pc) {
    case 0x803E52Cu: goto L_803E52C;
    case 0x803E53Eu: goto L_803E53E;
    case 0x803E544u: goto L_803E544;
    case 0x803E558u: goto L_803E558;
    case 0x803E562u: goto L_803E562;
    case 0x803E57Au: goto L_803E57A;
    default: goto bad;
    }
L_803E52C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E53Eu;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x803E53Fu; pc = t & ~1u; goto out; }
L_803E53E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E544u;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x803E545u; pc = t & ~1u; goto out; }
L_803E544: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E57A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E564;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD558u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x803E559u; pc = t & ~1u; goto out; }
L_803E558: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E564;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E562u;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x803E563u; pc = t & ~1u; goto out; }
L_803E562: cyc -= 2; goto L_803E57A;
L_803E564: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E57A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E57Au;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x803E57Bu; pc = t & ~1u; goto out; }
L_803E57A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E57Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2183(void)
{
    REGS();
    switch (pc) {
    case 0x803E57Cu: goto L_803E57C;
    case 0x803E590u: goto L_803E590;
    case 0x803E5A6u: goto L_803E5A6;
    case 0x803E5B0u: goto L_803E5B0;
    default: goto bad;
    }
L_803E57C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E590u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x803E591u; pc = t & ~1u; goto out; }
L_803E590: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x21u);
cyc -= 2; if (fc && !fz) goto L_803E59E;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_803E59E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80495A6u;
cyc -= 2; { u32 t = r14 + 1874; r14 = 0x803E5A7u; pc = t & ~1u; goto out; }
L_803E5A6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E5B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E5B0u;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x803E5B1u; pc = t & ~1u; goto out; }
L_803E5B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E5C0;
L_803E5B4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803E5C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2184(void)
{
    REGS();
    switch (pc) {
    case 0x803E5C4u: goto L_803E5C4;
    case 0x803E5D8u: goto L_803E5D8;
    case 0x803E5EEu: goto L_803E5EE;
    case 0x803E5F0u: goto L_803E5F0;
    case 0x803E602u: goto L_803E602;
    case 0x803E628u: goto L_803E628;
    default: goto bad;
    }
L_803E5C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E5D8u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x803E5D9u; pc = t & ~1u; goto out; }
L_803E5D8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fc || fz) goto L_803E5E8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_803E5EE;
L_803E5E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E5EEu;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x803E5EFu; pc = t & ~1u; goto out; }
L_803E5EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E5F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0xCu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E602u;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x803E603u; pc = t & ~1u; goto out; }
L_803E602: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_803E628;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003628u;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x803E629u; pc = t & ~1u; goto out; }
L_803E628: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2185(void)
{
    REGS();
    switch (pc) {
    case 0x803E62Cu: goto L_803E62C;
    case 0x803E666u: goto L_803E666;
    default: goto bad;
    }
L_803E62C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_803E666;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0x80CFE50u;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x65u);
cyc -= 2; r14 = 0x8003666u;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x803E667u; pc = t & ~1u; goto out; }
L_803E666: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2186(void)
{
    REGS();
    switch (pc) {
    case 0x803E66Cu: goto L_803E66C;
    case 0x803E682u: goto L_803E682;
    case 0x803E69Cu: goto L_803E69C;
    case 0x803E6C0u: goto L_803E6C0;
    default: goto bad;
    }
L_803E66C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E684;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003682u;
cyc -= 2; { u32 t = r14 + 3278; r14 = 0x803E683u; pc = t & ~1u; goto out; }
L_803E682: cyc -= 2; goto L_803E6C0;
L_803E684: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E69E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_803E69C: cyc -= 2; w8(r1 + 0, r0);
L_803E69E: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E6B0;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_803E6C0;
L_803E6B0: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F6C0u;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x803E6C1u; pc = t & ~1u; goto out; }
L_803E6C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E6C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2187(void)
{
    REGS();
    switch (pc) {
    case 0x803E6C4u: goto L_803E6C4;
    default: goto bad;
    }
L_803E6C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E6D8;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_803E6D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E6DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2188(void)
{
    REGS();
    switch (pc) {
    case 0x803E6DCu: goto L_803E6DC;
    case 0x803E702u: goto L_803E702;
    case 0x803E714u: goto L_803E714;
    default: goto bad;
    }
L_803E6DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) goto L_803E716;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
L_803E702: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x803E714u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x803E715u; pc = t & ~1u; goto out; }
L_803E714: cyc -= 2; goto L_803E724;
L_803E716: cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fc && !fz) goto L_803E724;
cyc -= 2; r2 = ldr32(r2 + 84);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_803E724: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2189(void)
{
    REGS();
    switch (pc) {
    case 0x803E728u: goto L_803E728;
    case 0x803E74Eu: goto L_803E74E;
    case 0x803E760u: goto L_803E760;
    case 0x803E778u: goto L_803E778;
    default: goto bad;
    }
L_803E728: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E750;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E778;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r0 + 16);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803E74Eu;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x803E74Fu; pc = t & ~1u; goto out; }
L_803E74E: cyc -= 2; goto L_803E778;
L_803E750: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E760u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x803E761u; pc = t & ~1u; goto out; }
L_803E760: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (!fc || fz) goto L_803E778;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803E778u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x803E779u; pc = t & ~1u; goto out; }
L_803E778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2190(void)
{
    REGS();
    switch (pc) {
    case 0x803E77Cu: goto L_803E77C;
    case 0x803E786u: goto L_803E786;
    case 0x803E792u: goto L_803E792;
    case 0x803E7A0u: goto L_803E7A0;
    case 0x803E7B0u: goto L_803E7B0;
    case 0x803E7B2u: goto L_803E7B2;
    case 0x803E7D2u: goto L_803E7D2;
    default: goto bad;
    }
L_803E77C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049786u;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x803E787u; pc = t & ~1u; goto out; }
L_803E786: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E7A8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x50u; NZ(r1);
cyc -= 2; r14 = 0x803E792u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x803E793u; pc = t & ~1u; goto out; }
L_803E792: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803E7A8;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037A0u;
cyc -= 2; { u32 t = r14 + 3772; r14 = 0x803E7A1u; pc = t & ~1u; goto out; }
L_803E7A0: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_803E7A8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80007B0u;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x803E7B1u; pc = t & ~1u; goto out; }
L_803E7B0: cyc -= 2; r2 = 0x80CFE54u;
L_803E7B2: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803E7D2u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x803E7D3u; pc = t & ~1u; goto out; }
L_803E7D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E7D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2191(void)
{
    REGS();
    switch (pc) {
    case 0x803E7DCu: goto L_803E7DC;
    case 0x803E7E4u: goto L_803E7E4;
    case 0x803E7ECu: goto L_803E7EC;
    case 0x803E7F6u: goto L_803E7F6;
    case 0x803E7FEu: goto L_803E7FE;
    case 0x803E834u: goto L_803E834;
    default: goto bad;
    }
L_803E7DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80007E4u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x803E7E5u; pc = t & ~1u; goto out; }
L_803E7E4: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80497ECu;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x803E7EDu; pc = t & ~1u; goto out; }
L_803E7EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E804;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_803E7F6: cyc -= 2; if (fz) goto L_803E804;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80497FEu;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x803E7FFu; pc = t & ~1u; goto out; }
L_803E7FE: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; goto L_803E808;
L_803E804: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
L_803E808: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x80CFE5Cu;
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x803E834u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x803E835u; pc = t & ~1u; goto out; }
L_803E834: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2192(void)
{
    REGS();
    switch (pc) {
    case 0x803E83Cu: goto L_803E83C;
    case 0x803E844u: goto L_803E844;
    case 0x803E852u: goto L_803E852;
    case 0x803E85Au: goto L_803E85A;
    case 0x803E85Cu: goto L_803E85C;
    case 0x803E8B2u: goto L_803E8B2;
    default: goto bad;
    }
L_803E83C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000844u;
cyc -= 2; { u32 t = r14 + 1620; r14 = 0x803E845u; pc = t & ~1u; goto out; }
L_803E844: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803E854;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D852u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x803E853u; pc = t & ~1u; goto out; }
L_803E852: cyc -= 2; goto L_803E85A;
L_803E854: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803D85Au;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x803E85Bu; pc = t & ~1u; goto out; }
L_803E85A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E85C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r2 = rd8(r3 + 21);
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r4 = (u32)((s32)v >> 3); NZ(r4); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) goto L_803E898;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r5 = rd8(r3 + 20);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_803E894;
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; SUBS(r0, r5, r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_803E8B2;
L_803E894: cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fz) goto L_803E8B2;
L_803E898: cyc -= 2; w8(r3 + 20, r4);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80038B2u;
cyc -= 2; { u32 t = r14 + 2706; r14 = 0x803E8B3u; pc = t & ~1u; goto out; }
L_803E8B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E8B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2193(void)
{
    REGS();
    switch (pc) {
    case 0x803E8B4u: goto L_803E8B4;
    case 0x803E8E2u: goto L_803E8E2;
    default: goto bad;
    }
L_803E8B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r4 = (u32)((s32)v >> 6); NZ(r4); }
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x58u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_803E8E2;
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r4, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80038E2u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803E8E3u; pc = t & ~1u; goto out; }
L_803E8E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E8E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2194(void)
{
    REGS();
    switch (pc) {
    case 0x803E8E4u: goto L_803E8E4;
    case 0x803E8EEu: goto L_803E8EE;
    case 0x803E8F2u: goto L_803E8F2;
    case 0x803E8FAu: goto L_803E8FA;
    case 0x803E8FEu: goto L_803E8FE;
    case 0x803E90Au: goto L_803E90A;
    case 0x803E90Cu: goto L_803E90C;
    default: goto bad;
    }
L_803E8E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80498EEu;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x803E8EFu; pc = t & ~1u; goto out; }
L_803E8EE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803E968u; goto out; }
L_803E8F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r14 = 0x803E8FAu;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x803E8FBu; pc = t & ~1u; goto out; }
L_803E8FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803E920u; goto out; }
L_803E8FE: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800390Cu;
L_803E90A: cyc -= 2; { u32 t = r14 + 3408; r14 = 0x803E90Du; pc = t & ~1u; goto out; }
L_803E90C: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803E956u; goto out; }
    pc = 0x803E91Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2195(void)
{
    REGS();
    switch (pc) {
    case 0x803E920u: goto L_803E920;
    case 0x803E928u: goto L_803E928;
    case 0x803E92Cu: goto L_803E92C;
    case 0x803E938u: goto L_803E938;
    case 0x803E93Eu: goto L_803E93E;
    case 0x803E94Eu: goto L_803E94E;
    case 0x803E956u: goto L_803E956;
    case 0x803E960u: goto L_803E960;
    default: goto bad;
    }
L_803E920: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Eu; NZ(r1);
cyc -= 2; r14 = 0x803E928u;
cyc -= 2; { u32 t = r14 + 184; r14 = 0x803E929u; pc = t & ~1u; goto out; }
L_803E928: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803E968u; goto out; }
L_803E92C: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x12u; NZ(r2);
cyc -= 2; r14 = 0x8049938u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x803E939u; pc = t & ~1u; goto out; }
L_803E938: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) { pc = 0x803E968u; goto out; }
L_803E93E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803E970u; goto out; }
L_803E94E: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; r0 = 0x4u; NZ(r0);
L_803E956: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803D960u;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x803E961u; pc = t & ~1u; goto out; }
L_803E960: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803E972u; goto out; }
    pc = 0x803E964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2196(void)
{
    REGS();
    switch (pc) {
    case 0x803E968u: goto L_803E968;
    case 0x803E970u: goto L_803E970;
    case 0x803E972u: goto L_803E972;
    case 0x803E974u: goto L_803E974;
    case 0x803E97Eu: goto L_803E97E;
    case 0x803E982u: goto L_803E982;
    case 0x803E98Au: goto L_803E98A;
    case 0x803E98Eu: goto L_803E98E;
    case 0x803E99Au: goto L_803E99A;
    case 0x803E9A0u: goto L_803E9A0;
    case 0x803E9BEu: goto L_803E9BE;
    default: goto bad;
    }
L_803E968: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803E970: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E972: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E974: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804997Eu;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x803E97Fu; pc = t & ~1u; goto out; }
L_803E97E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803E9D4u; goto out; }
L_803E982: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Eu; NZ(r1);
cyc -= 2; r14 = 0x803E98Au;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x803E98Bu; pc = t & ~1u; goto out; }
L_803E98A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803E9C8u; goto out; }
L_803E98E: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x12u; NZ(r2);
cyc -= 2; r14 = 0x804999Au;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x803E99Bu; pc = t & ~1u; goto out; }
L_803E99A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) { pc = 0x803E9C8u; goto out; }
L_803E9A0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803E9BE;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803D9BEu;
cyc -= 2; { u32 t = r14 + 3742; r14 = 0x803E9BFu; pc = t & ~1u; goto out; }
L_803E9BE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803E9DEu; goto out; }
    pc = 0x803E9C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2197(void)
{
    REGS();
    switch (pc) {
    case 0x803E9C8u: goto L_803E9C8;
    case 0x803E9D0u: goto L_803E9D0;
    case 0x803E9D4u: goto L_803E9D4;
    case 0x803E9DEu: goto L_803E9DE;
    case 0x803E9E0u: goto L_803E9E0;
    case 0x803E9F6u: goto L_803E9F6;
    default: goto bad;
    }
L_803E9C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r14 = 0x803E9D0u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x803E9D1u; pc = t & ~1u; goto out; }
L_803E9D0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803E9BEu; goto out; }
L_803E9D4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_803E9DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803E9E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r1 = 0x20000B0u;
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r2 + r4);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r2 = ldrsh(r2 + r4);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; r14 = 0x806E9F6u;
cyc -= 2; { u32 t = r14 + 3330; r14 = 0x803E9F7u; pc = t & ~1u; goto out; }
L_803E9F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803E9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2198(void)
{
    REGS();
    switch (pc) {
    case 0x803E9FCu: goto L_803E9FC;
    case 0x803EA04u: goto L_803EA04;
    default: goto bad;
    }
L_803E9FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CFFACu;
cyc -= 2; r14 = 0x8000A04u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x803EA05u; pc = t & ~1u; goto out; }
L_803EA04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2199(void)
{
    REGS();
    switch (pc) {
    case 0x803EA0Cu: goto L_803EA0C;
    case 0x803EA1Cu: goto L_803EA1C;
    default: goto bad;
    }
L_803EA0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CFFC4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A1Cu;
cyc -= 2; { u32 t = r14 + 1312; r14 = 0x803EA1Du; pc = t & ~1u; goto out; }
L_803EA1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EA1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2200(void)
{
    REGS();
    switch (pc) {
    case 0x803EA24u: goto L_803EA24;
    case 0x803EA2Cu: goto L_803EA2C;
    default: goto bad;
    }
L_803EA24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CFFACu;
cyc -= 2; r14 = 0x8049A2Cu;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x803EA2Du; pc = t & ~1u; goto out; }
L_803EA2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EA2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2201(void)
{
    REGS();
    switch (pc) {
    case 0x803EA34u: goto L_803EA34;
    case 0x803EA3Cu: goto L_803EA3C;
    case 0x803EA42u: goto L_803EA42;
    case 0x803EA44u: goto L_803EA44;
    case 0x803EA4Eu: goto L_803EA4E;
    case 0x803EA50u: goto L_803EA50;
    default: goto bad;
    }
L_803EA34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000A3Cu;
cyc -= 2; { u32 t = r14 + 2352; r14 = 0x803EA3Du; pc = t & ~1u; goto out; }
L_803EA3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DA42u;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x803EA43u; pc = t & ~1u; goto out; }
L_803EA42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803EA44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r2 = 0x57u; NZ(r2);
cyc -= 2; r14 = 0x8049A4Eu;
cyc -= 2; { u32 t = r14 + 2734; r14 = 0x803EA4Fu; pc = t & ~1u; goto out; }
L_803EA4E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803EA50: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803EA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2202(void)
{
    REGS();
    switch (pc) {
    case 0x803EA54u: goto L_803EA54;
    case 0x803EA5Cu: goto L_803EA5C;
    case 0x803EA66u: goto L_803EA66;
    case 0x803EABCu: goto L_803EABC;
    case 0x803EAC2u: goto L_803EAC2;
    default: goto bad;
    }
L_803EA54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049A5Cu;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x803EA5Du; pc = t & ~1u; goto out; }
L_803EA5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049A66u;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x803EA67u; pc = t & ~1u; goto out; }
L_803EA66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803EAC2;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ABCu;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x803EABDu; pc = t & ~1u; goto out; }
L_803EABC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EAC2u;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x803EAC3u; pc = t & ~1u; goto out; }
L_803EAC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EAC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2203(void)
{
    REGS();
    switch (pc) {
    case 0x803EAC4u: goto L_803EAC4;
    case 0x803EACAu: goto L_803EACA;
    case 0x803EAD6u: goto L_803EAD6;
    case 0x803EAE4u: goto L_803EAE4;
    case 0x803EAECu: goto L_803EAEC;
    case 0x803EAF4u: goto L_803EAF4;
    case 0x803EAFAu: goto L_803EAFA;
    case 0x803EB0Cu: goto L_803EB0C;
    case 0x803EB10u: goto L_803EB10;
    case 0x803EB1Cu: goto L_803EB1C;
    default: goto bad;
    }
L_803EAC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_803EACA: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8049AD6u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x803EAD7u; pc = t & ~1u; goto out; }
L_803EAD6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803EAF4;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AE4u;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x803EAE5u; pc = t & ~1u; goto out; }
L_803EAE4: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_803EAEC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803DAF4u;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x803EAF5u; pc = t & ~1u; goto out; }
L_803EAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DAFAu;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x803EAFBu; pc = t & ~1u; goto out; }
L_803EAFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806EB0Cu;
cyc -= 2; { u32 t = r14 + 3052; r14 = 0x803EB0Du; pc = t & ~1u; goto out; }
L_803EB0C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803EB24u; goto out; }
L_803EB10: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x803DB1Cu;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x803EB1Du; pc = t & ~1u; goto out; }
L_803EB1C: cyc -= 2; { pc = 0x803EB34u; goto out; }
    pc = 0x803EB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2204(void)
{
    REGS();
    switch (pc) {
    case 0x803EB24u: goto L_803EB24;
    case 0x803EB2Au: goto L_803EB2A;
    case 0x803EB34u: goto L_803EB34;
    default: goto bad;
    }
L_803EB24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EB2Au;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x803EB2Bu; pc = t & ~1u; goto out; }
L_803EB2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803EB34;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EB34u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x803EB35u; pc = t & ~1u; goto out; }
L_803EB34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EB36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2205(void)
{
    REGS();
    switch (pc) {
    case 0x803EB38u: goto L_803EB38;
    case 0x803EB4Cu: goto L_803EB4C;
    default: goto bad;
    }
L_803EB38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DB4Cu;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x803EB4Du; pc = t & ~1u; goto out; }
L_803EB4C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fc || fz) goto L_803EB5A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_803EB5A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803EB74;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803EB74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2206(void)
{
    REGS();
    switch (pc) {
    case 0x803EB78u: goto L_803EB78;
    case 0x803EB8Cu: goto L_803EB8C;
    case 0x803EBA2u: goto L_803EBA2;
    case 0x803EBA4u: goto L_803EBA4;
    case 0x803EBB8u: goto L_803EBB8;
    case 0x803EBCCu: goto L_803EBCC;
    case 0x803EBD0u: goto L_803EBD0;
    case 0x803EBDEu: goto L_803EBDE;
    case 0x803EBE6u: goto L_803EBE6;
    case 0x803EC02u: goto L_803EC02;
    case 0x803EC0Cu: goto L_803EC0C;
    case 0x803EC12u: goto L_803EC12;
    default: goto bad;
    }
L_803EB78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DB8Cu;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x803EB8Du; pc = t & ~1u; goto out; }
L_803EB8C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (fc && !fz) goto L_803EB9C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_803EBA2;
L_803EB9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EBA2u;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x803EBA3u; pc = t & ~1u; goto out; }
L_803EBA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803EBA4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DBB8u;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x803EBB9u; pc = t & ~1u; goto out; }
L_803EBB8: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806EBCCu;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x803EBCDu; pc = t & ~1u; goto out; }
L_803EBCC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803EBE8;
L_803EBD0: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EBDEu;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x803EBDFu; pc = t & ~1u; goto out; }
L_803EBDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803DBE6u;
cyc -= 2; { u32 t = r14 + 3190; r14 = 0x803EBE7u; pc = t & ~1u; goto out; }
L_803EBE6: cyc -= 2; goto L_803EC12;
L_803EBE8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803EC12;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r3 = ldr16(r6 + 0);
cyc -= 2; r14 = 0x8003C02u;
cyc -= 2; { u32 t = r14 + 2666; r14 = 0x803EC03u; pc = t & ~1u; goto out; }
L_803EC02: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x803DC0Cu;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x803EC0Du; pc = t & ~1u; goto out; }
L_803EC0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADC12u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x803EC13u; pc = t & ~1u; goto out; }
L_803EC12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EC14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2207(void)
{
    REGS();
    switch (pc) {
    case 0x803EC14u: goto L_803EC14;
    case 0x803EC26u: goto L_803EC26;
    case 0x803EC4Cu: goto L_803EC4C;
    default: goto bad;
    }
L_803EC14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0xCu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DC26u;
cyc -= 2; { u32 t = r14 + 3214; r14 = 0x803EC27u; pc = t & ~1u; goto out; }
L_803EC26: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_803EC4C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C4Cu;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x803EC4Du; pc = t & ~1u; goto out; }
L_803EC4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EC4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2208(void)
{
    REGS();
    switch (pc) {
    case 0x803EC50u: goto L_803EC50;
    case 0x803EC84u: goto L_803EC84;
    default: goto bad;
    }
L_803EC50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803EC84;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0x80CFFF0u;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x65u);
cyc -= 2; r14 = 0x8003C84u;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x803EC85u; pc = t & ~1u; goto out; }
L_803EC84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EC86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2209(void)
{
    REGS();
    switch (pc) {
    case 0x803EC8Cu: goto L_803EC8C;
    case 0x803ECA2u: goto L_803ECA2;
    case 0x803ECE0u: goto L_803ECE0;
    default: goto bad;
    }
L_803EC8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803ECA4;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003CA2u;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x803ECA3u; pc = t & ~1u; goto out; }
L_803ECA2: cyc -= 2; goto L_803ECE0;
L_803ECA4: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803ECBE;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_803ECBE: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803ECD0;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_803ECE0;
L_803ECD0: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FCE0u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x803ECE1u; pc = t & ~1u; goto out; }
L_803ECE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ECE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2210(void)
{
    REGS();
    switch (pc) {
    case 0x803ECE4u: goto L_803ECE4;
    default: goto bad;
    }
L_803ECE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803ECF8;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_803ECF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ECFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2211(void)
{
    REGS();
    switch (pc) {
    case 0x803ECFCu: goto L_803ECFC;
    case 0x803ED34u: goto L_803ED34;
    default: goto bad;
    }
L_803ECFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) goto L_803ED36;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x803DD34u;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x803ED35u; pc = t & ~1u; goto out; }
L_803ED34: cyc -= 2; goto L_803ED44;
L_803ED36: cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fc && !fz) goto L_803ED44;
cyc -= 2; r2 = ldr32(r2 + 84);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_803ED44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ED46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2212(void)
{
    REGS();
    switch (pc) {
    case 0x803ED48u: goto L_803ED48;
    case 0x803ED6Eu: goto L_803ED6E;
    case 0x803ED80u: goto L_803ED80;
    case 0x803ED98u: goto L_803ED98;
    default: goto bad;
    }
L_803ED48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803ED70;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803ED98;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r0 + 16);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803DD6Eu;
cyc -= 2; { u32 t = r14 + 2798; r14 = 0x803ED6Fu; pc = t & ~1u; goto out; }
L_803ED6E: cyc -= 2; goto L_803ED98;
L_803ED70: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803DD80u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x803ED81u; pc = t & ~1u; goto out; }
L_803ED80: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (!fc || fz) goto L_803ED98;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803ED98u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x803ED99u; pc = t & ~1u; goto out; }
L_803ED98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ED9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2213(void)
{
    REGS();
    switch (pc) {
    case 0x803ED9Cu: goto L_803ED9C;
    case 0x803EDB0u: goto L_803EDB0;
    default: goto bad;
    }
L_803ED9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803DDB0u;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x803EDB1u; pc = t & ~1u; goto out; }
L_803EDB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EDB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2214(void)
{
    REGS();
    switch (pc) {
    case 0x803EDB4u: goto L_803EDB4;
    case 0x803EDBEu: goto L_803EDBE;
    case 0x803EDC2u: goto L_803EDC2;
    case 0x803EDCAu: goto L_803EDCA;
    case 0x803EDCEu: goto L_803EDCE;
    case 0x803EDD4u: goto L_803EDD4;
    case 0x803EDDAu: goto L_803EDDA;
    case 0x803EDE0u: goto L_803EDE0;
    case 0x803EDF0u: goto L_803EDF0;
    case 0x803EDFEu: goto L_803EDFE;
    default: goto bad;
    }
L_803EDB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048DBEu;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x803EDBFu; pc = t & ~1u; goto out; }
L_803EDBE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803EE08u; goto out; }
L_803EDC2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Eu; NZ(r1);
cyc -= 2; r14 = 0x803EDCAu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x803EDCBu; pc = t & ~1u; goto out; }
L_803EDCA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803EE08u; goto out; }
L_803EDCE: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_803EDD4: cyc -= 2; r2 = 0x12u; NZ(r2);
cyc -= 2; r14 = 0x8048DDAu;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x803EDDBu; pc = t & ~1u; goto out; }
L_803EDDA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) { pc = 0x803EE08u; goto out; }
L_803EDE0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803EE10u; goto out; }
L_803EDF0: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x803DDFEu;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x803EDFFu; pc = t & ~1u; goto out; }
L_803EDFE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803EE12u; goto out; }
    pc = 0x803EE02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2215(void)
{
    REGS();
    switch (pc) {
    case 0x803EE08u: goto L_803EE08;
    case 0x803EE10u: goto L_803EE10;
    case 0x803EE12u: goto L_803EE12;
    case 0x803EE14u: goto L_803EE14;
    case 0x803EE2Au: goto L_803EE2A;
    default: goto bad;
    }
L_803EE08: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803EE10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EE12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803EE14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r1 = 0x20000B0u;
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r2 + r4);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r2 = ldrsh(r2 + r4);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; r14 = 0x806EE2Au;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x803EE2Bu; pc = t & ~1u; goto out; }
L_803EE2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EE2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2216(void)
{
    REGS();
    switch (pc) {
    case 0x803EE30u: goto L_803EE30;
    case 0x803EE3Cu: goto L_803EE3C;
    case 0x803EE3Eu: goto L_803EE3E;
    case 0x803EE44u: goto L_803EE44;
    case 0x803EE54u: goto L_803EE54;
    case 0x803EE58u: goto L_803EE58;
    default: goto bad;
    }
L_803EE30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x3003D80u;
cyc -= 2; r4 = ldr32(r6 + 4);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (fz) { pc = 0x803EE7Au; goto out; }
L_803EE3C: cyc -= 2; r7 = 0x80CFFF4u;
L_803EE3E: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) { pc = 0x803EE74u; goto out; }
L_803EE44: cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8000E54u;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x803EE55u; pc = t & ~1u; goto out; }
L_803EE54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803EE74u; goto out; }
L_803EE58: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x803EE7Cu; goto out; }
    pc = 0x803EE6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2217(void)
{
    REGS();
    switch (pc) {
    case 0x803EE74u: goto L_803EE74;
    case 0x803EE7Au: goto L_803EE7A;
    case 0x803EE7Cu: goto L_803EE7C;
    default: goto bad;
    }
L_803EE74: cyc -= 2; r4 = ldr32(r4 + 4);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (!fz) { pc = 0x803EE3Eu; goto out; }
L_803EE7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EE7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EE7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2218(void)
{
    REGS();
    switch (pc) {
    case 0x803EE80u: goto L_803EE80;
    case 0x803EE84u: goto L_803EE84;
    case 0x803EE9Au: goto L_803EE9A;
    case 0x803EEA6u: goto L_803EEA6;
    default: goto bad;
    }
L_803EE80: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_803EE84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; r14 = 0x806EE9Au;
cyc -= 2; { u32 t = r14 + 2142; r14 = 0x803EE9Bu; pc = t & ~1u; goto out; }
L_803EE9A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803EEB8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8003EA6u;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x803EEA7u; pc = t & ~1u; goto out; }
L_803EEA6: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fc && !fz) goto L_803EEB8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_803EEBA;
L_803EEB8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EEBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EEBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2219(void)
{
    REGS();
    switch (pc) {
    case 0x803EEBCu: goto L_803EEBC;
    case 0x803EECAu: goto L_803EECA;
    case 0x803EECCu: goto L_803EECC;
    case 0x803EED8u: goto L_803EED8;
    case 0x803EEDAu: goto L_803EEDA;
    case 0x803EEE6u: goto L_803EEE6;
    default: goto bad;
    }
L_803EEBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r2 = 0x50u; NZ(r2);
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; r14 = 0x8003ECAu;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x803EECBu; pc = t & ~1u; goto out; }
L_803EECA: cyc -= 2; CMP(r0, 0x0u);
L_803EECC: cyc -= 2; if (fz) goto L_803EEE6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1Cu; NZ(r2);
cyc -= 2; r14 = 0x8048ED8u;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x803EED9u; pc = t & ~1u; goto out; }
L_803EED8: cyc -= 2; CMP(r0, 0xFFu);
L_803EEDA: cyc -= 2; if (fz) goto L_803EEE6;
cyc -= 2; r4 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_803EEE6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_803EEE8;
L_803EEE6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803EEE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EEEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2220(void)
{
    REGS();
    switch (pc) {
    case 0x803EEECu: goto L_803EEEC;
    case 0x803EEF6u: goto L_803EEF6;
    case 0x803EF02u: goto L_803EF02;
    case 0x803EF10u: goto L_803EF10;
    default: goto bad;
    }
L_803EEEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80D0050u;
cyc -= 2; r14 = 0x8001EF6u;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x803EEF7u; pc = t & ~1u; goto out; }
L_803EEF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F02u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x803EF03u; pc = t & ~1u; goto out; }
L_803EF02: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049F10u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x803EF11u; pc = t & ~1u; goto out; }
L_803EF10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EF12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2221(void)
{
    REGS();
    switch (pc) {
    case 0x803EF18u: goto L_803EF18;
    case 0x803EF2Cu: goto L_803EF2C;
    case 0x803EF32u: goto L_803EF32;
    default: goto bad;
    }
L_803EF18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D0068u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F2Cu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x803EF2Du; pc = t & ~1u; goto out; }
L_803EF2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EF32u;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x803EF33u; pc = t & ~1u; goto out; }
L_803EF32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EF34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2222(void)
{
    REGS();
    switch (pc) {
    case 0x803EF38u: goto L_803EF38;
    case 0x803EF60u: goto L_803EF60;
    case 0x803EF66u: goto L_803EF66;
    case 0x803EF6Cu: goto L_803EF6C;
    case 0x803EF8Cu: goto L_803EF8C;
    case 0x803EFB8u: goto L_803EFB8;
    case 0x803EFC0u: goto L_803EFC0;
    case 0x803EFE4u: goto L_803EFE4;
    case 0x803EFEEu: goto L_803EFEE;
    case 0x803EFF4u: goto L_803EFF4;
    case 0x803EFFCu: goto L_803EFFC;
    default: goto bad;
    }
L_803EF38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_803EF6C;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F60u;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x803EF61u; pc = t & ~1u; goto out; }
L_803EF60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EF66u;
cyc -= 2; { u32 t = r14 + 1498; r14 = 0x803EF67u; pc = t & ~1u; goto out; }
L_803EF66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EF6Cu;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x803EF6Du; pc = t & ~1u; goto out; }
L_803EF6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fz) goto L_803EF8E;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_803EF8E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003F8Cu;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x803EF8Du; pc = t & ~1u; goto out; }
L_803EF8C: cyc -= 2; goto L_803EFF4;
L_803EF8E: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) goto L_803EF9A;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
L_803EF9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803EFC0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x7u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FB8u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x803EFB9u; pc = t & ~1u; goto out; }
L_803EFB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049FC0u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x803EFC1u; pc = t & ~1u; goto out; }
L_803EFC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_803EFF4;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_803EFE4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803EFE4u;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x803EFE5u; pc = t & ~1u; goto out; }
L_803EFE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x7u);
L_803EFEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FF4u;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x803EFF5u; pc = t & ~1u; goto out; }
L_803EFF4: cyc -= 2; r1 = 0x80D0050u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049FFCu;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x803EFFDu; pc = t & ~1u; goto out; }
L_803EFFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803EFFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2223(void)
{
    REGS();
    switch (pc) {
    case 0x803F004u: goto L_803F004;
    case 0x803F00Cu: goto L_803F00C;
    case 0x803F012u: goto L_803F012;
    case 0x803F020u: goto L_803F020;
    case 0x803F054u: goto L_803F054;
    default: goto bad;
    }
L_803F004: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800400Cu;
cyc -= 2; { u32 t = r14 + 768; r14 = 0x803F00Du; pc = t & ~1u; goto out; }
L_803F00C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8001012u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x803F013u; pc = t & ~1u; goto out; }
L_803F012: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F054;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
L_803F020: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F054;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F054;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_803F054;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x7u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004054u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x803F055u; pc = t & ~1u; goto out; }
L_803F054: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2224(void)
{
    REGS();
    switch (pc) {
    case 0x803F058u: goto L_803F058;
    case 0x803F074u: goto L_803F074;
    case 0x803F07Au: goto L_803F07A;
    case 0x803F0A0u: goto L_803F0A0;
    case 0x803F0B0u: goto L_803F0B0;
    default: goto bad;
    }
L_803F058: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_803F074;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x7u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004074u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x803F075u; pc = t & ~1u; goto out; }
L_803F074: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800107Au;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x803F07Bu; pc = t & ~1u; goto out; }
L_803F07A: cyc -= 2; r1 = ldr16(r4 + 54);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F088;
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r4 + 54, r0);
L_803F088: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F0B0;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040A0u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x803F0A1u; pc = t & ~1u; goto out; }
L_803F0A0: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F0B0u;
cyc -= 2; { u32 t = r14 + 1168; r14 = 0x803F0B1u; pc = t & ~1u; goto out; }
L_803F0B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F0B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2225(void)
{
    REGS();
    switch (pc) {
    case 0x803F0B8u: goto L_803F0B8;
    case 0x803F0C0u: goto L_803F0C0;
    case 0x803F0C4u: goto L_803F0C4;
    case 0x803F0D4u: goto L_803F0D4;
    default: goto bad;
    }
L_803F0B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E0C0u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x803F0C1u; pc = t & ~1u; goto out; }
L_803F0C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803F0DCu; goto out; }
L_803F0C4: cyc -= 2; r0 = 0x80D0090u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000D4u;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x803F0D5u; pc = t & ~1u; goto out; }
L_803F0D4: cyc -= 2; { pc = 0x803F0EEu; goto out; }
    pc = 0x803F0D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2226(void)
{
    REGS();
    switch (pc) {
    case 0x803F0DCu: goto L_803F0DC;
    case 0x803F0E2u: goto L_803F0E2;
    case 0x803F0EEu: goto L_803F0EE;
    case 0x803F0F0u: goto L_803F0F0;
    case 0x803F106u: goto L_803F106;
    default: goto bad;
    }
L_803F0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F0E2u;
cyc -= 2; { u32 t = r14 + 842; r14 = 0x803F0E3u; pc = t & ~1u; goto out; }
L_803F0E2: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040EEu;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x803F0EFu; pc = t & ~1u; goto out; }
L_803F0EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F0F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r14 = 0x8004106u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x803F107u; pc = t & ~1u; goto out; }
L_803F106: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F108u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2227(void)
{
    REGS();
    switch (pc) {
    case 0x803F10Cu: goto L_803F10C;
    case 0x803F114u: goto L_803F114;
    case 0x803F11Au: goto L_803F11A;
    case 0x803F11Cu: goto L_803F11C;
    case 0x803F124u: goto L_803F124;
    case 0x803F12Au: goto L_803F12A;
    case 0x803F138u: goto L_803F138;
    case 0x803F154u: goto L_803F154;
    default: goto bad;
    }
L_803F10C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004114u;
cyc -= 2; { u32 t = r14 + 504; r14 = 0x803F115u; pc = t & ~1u; goto out; }
L_803F114: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E11Au;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x803F11Bu; pc = t & ~1u; goto out; }
L_803F11A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F11C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004124u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x803F125u; pc = t & ~1u; goto out; }
L_803F124: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E12Au;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x803F12Bu; pc = t & ~1u; goto out; }
L_803F12A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F154;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2138u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x803F139u; pc = t & ~1u; goto out; }
L_803F138: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F14E;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_803F14E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A154u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x803F155u; pc = t & ~1u; goto out; }
L_803F154: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2228(void)
{
    REGS();
    switch (pc) {
    case 0x803F158u: goto L_803F158;
    case 0x803F160u: goto L_803F160;
    case 0x803F164u: goto L_803F164;
    case 0x803F19Cu: goto L_803F19C;
    case 0x803F1A4u: goto L_803F1A4;
    case 0x803F1B0u: goto L_803F1B0;
    default: goto bad;
    }
L_803F158: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A160u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x803F161u; pc = t & ~1u; goto out; }
L_803F160: cyc -= 2; r14 = 0x8000164u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x803F165u; pc = t & ~1u; goto out; }
L_803F164: cyc -= 2; r2 = 0x1Eu; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 28, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F19E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F19Cu;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x803F19Du; pc = t & ~1u; goto out; }
L_803F19C: cyc -= 2; goto L_803F1B0;
L_803F19E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F1A4u;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x803F1A5u; pc = t & ~1u; goto out; }
L_803F1A4: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041B0u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x803F1B1u; pc = t & ~1u; goto out; }
L_803F1B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F1B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2229(void)
{
    REGS();
    switch (pc) {
    case 0x803F1B4u: goto L_803F1B4;
    case 0x803F1BCu: goto L_803F1BC;
    case 0x803F1C8u: goto L_803F1C8;
    default: goto bad;
    }
L_803F1B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803F1BCu;
cyc -= 2; { u32 t = r14 + 764; r14 = 0x803F1BDu; pc = t & ~1u; goto out; }
L_803F1BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F1D0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80001C8u;
cyc -= 2; { u32 t = r14 + 3280; r14 = 0x803F1C9u; pc = t & ~1u; goto out; }
L_803F1C8: cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; w8(r4 + 14, r0);
L_803F1D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F1D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2230(void)
{
    REGS();
    switch (pc) {
    case 0x803F1D4u: goto L_803F1D4;
    case 0x803F1DCu: goto L_803F1DC;
    case 0x803F1E6u: goto L_803F1E6;
    case 0x803F1E8u: goto L_803F1E8;
    case 0x803F1F4u: goto L_803F1F4;
    case 0x803F202u: goto L_803F202;
    case 0x803F206u: goto L_803F206;
    case 0x803F210u: goto L_803F210;
    default: goto bad;
    }
L_803F1D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803F1DCu;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x803F1DDu; pc = t & ~1u; goto out; }
L_803F1DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F1E8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F1E6u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x803F1E7u; pc = t & ~1u; goto out; }
L_803F1E6: cyc -= 2; { pc = 0x803F232u; goto out; }
L_803F1E8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803F232u; goto out; }
L_803F1F4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8049202u;
cyc -= 2; { u32 t = r14 + 2318; r14 = 0x803F203u; pc = t & ~1u; goto out; }
L_803F202: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803F218u; goto out; }
L_803F206: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004210u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x803F211u; pc = t & ~1u; goto out; }
L_803F210: cyc -= 2; { pc = 0x803F220u; goto out; }
    pc = 0x803F212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2231(void)
{
    REGS();
    switch (pc) {
    case 0x803F218u: goto L_803F218;
    case 0x803F21Cu: goto L_803F21C;
    case 0x803F220u: goto L_803F220;
    case 0x803F232u: goto L_803F232;
    case 0x803F234u: goto L_803F234;
    case 0x803F23Cu: goto L_803F23C;
    case 0x803F24Eu: goto L_803F24E;
    default: goto bad;
    }
L_803F218: cyc -= 2; r14 = 0x800021Cu;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x803F21Du; pc = t & ~1u; goto out; }
L_803F21C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_803F220: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004232u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x803F233u; pc = t & ~1u; goto out; }
L_803F232: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800423Cu;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x803F23Du; pc = t & ~1u; goto out; }
L_803F23C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F24E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F24Eu;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x803F24Fu; pc = t & ~1u; goto out; }
L_803F24E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F250u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2232(void)
{
    REGS();
    switch (pc) {
    case 0x803F250u: goto L_803F250;
    case 0x803F258u: goto L_803F258;
    case 0x803F262u: goto L_803F262;
    case 0x803F268u: goto L_803F268;
    case 0x803F27Au: goto L_803F27A;
    case 0x803F27Cu: goto L_803F27C;
    case 0x803F284u: goto L_803F284;
    case 0x803F28Cu: goto L_803F28C;
    case 0x803F29Cu: goto L_803F29C;
    case 0x803F2BCu: goto L_803F2BC;
    default: goto bad;
    }
L_803F250: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803F258u;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x803F259u; pc = t & ~1u; goto out; }
L_803F258: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F27A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F262u;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x803F263u; pc = t & ~1u; goto out; }
L_803F262: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004268u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x803F269u; pc = t & ~1u; goto out; }
L_803F268: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F27A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F27Au;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x803F27Bu; pc = t & ~1u; goto out; }
L_803F27A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F27C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004284u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x803F285u; pc = t & ~1u; goto out; }
L_803F284: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804928Cu;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x803F28Du; pc = t & ~1u; goto out; }
L_803F28C: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_803F2B6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F29Cu;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x803F29Du; pc = t & ~1u; goto out; }
L_803F29C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F2BC;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r0, 0xFAu);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_803F2BC;
L_803F2B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F2BCu;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x803F2BDu; pc = t & ~1u; goto out; }
L_803F2BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F2BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2233(void)
{
    REGS();
    switch (pc) {
    case 0x803F2C0u: goto L_803F2C0;
    case 0x803F2C8u: goto L_803F2C8;
    case 0x803F2D2u: goto L_803F2D2;
    case 0x803F2D4u: goto L_803F2D4;
    case 0x803F2DAu: goto L_803F2DA;
    case 0x803F2DCu: goto L_803F2DC;
    case 0x803F2DEu: goto L_803F2DE;
    case 0x803F2E0u: goto L_803F2E0;
    case 0x803F2E8u: goto L_803F2E8;
    case 0x803F2ECu: goto L_803F2EC;
    case 0x803F2F6u: goto L_803F2F6;
    case 0x803F2FEu: goto L_803F2FE;
    case 0x803F306u: goto L_803F306;
    case 0x803F30Cu: goto L_803F30C;
    case 0x803F312u: goto L_803F312;
    case 0x803F318u: goto L_803F318;
    default: goto bad;
    }
L_803F2C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803F2C8u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x803F2C9u; pc = t & ~1u; goto out; }
L_803F2C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F2D4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F2D2u;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x803F2D3u; pc = t & ~1u; goto out; }
L_803F2D2: cyc -= 2; { pc = 0x803F32Cu; goto out; }
L_803F2D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80492DAu;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x803F2DBu; pc = t & ~1u; goto out; }
L_803F2DA: cyc -= 2; CMP(r0, 0x0u);
L_803F2DC: cyc -= 2; if (fz) { pc = 0x803F324u; goto out; }
L_803F2DE: cyc -= 2; r1 = rd8(r4 + 14);
L_803F2E0: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r2 = 0x80D009Cu;
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803F2E8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
L_803F2EC: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803F306;
cyc -= 2; r0 = 0x20000B0u;
L_803F2F6: cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042FEu;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x803F2FFu; pc = t & ~1u; goto out; }
L_803F2FE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004306u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x803F307u; pc = t & ~1u; goto out; }
L_803F306: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F30Cu;
cyc -= 2; { u32 t = r14 + 624; r14 = 0x803F30Du; pc = t & ~1u; goto out; }
L_803F30C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE312u;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x803F313u; pc = t & ~1u; goto out; }
L_803F312: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003318u;
cyc -= 2; { u32 t = r14 + 4084; r14 = 0x803F319u; pc = t & ~1u; goto out; }
L_803F318: cyc -= 2; { pc = 0x803F32Cu; goto out; }
    pc = 0x803F31Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2234(void)
{
    REGS();
    switch (pc) {
    case 0x803F324u: goto L_803F324;
    case 0x803F32Cu: goto L_803F32C;
    default: goto bad;
    }
L_803F324: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_803F32C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F32Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2235(void)
{
    REGS();
    switch (pc) {
    case 0x803F330u: goto L_803F330;
    case 0x803F338u: goto L_803F338;
    case 0x803F34Au: goto L_803F34A;
    case 0x803F34Cu: goto L_803F34C;
    case 0x803F354u: goto L_803F354;
    case 0x803F35Au: goto L_803F35A;
    case 0x803F384u: goto L_803F384;
    default: goto bad;
    }
L_803F330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003338u;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x803F339u; pc = t & ~1u; goto out; }
L_803F338: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F34A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F34Au;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x803F34Bu; pc = t & ~1u; goto out; }
L_803F34A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F34C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x803F354u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x803F355u; pc = t & ~1u; goto out; }
L_803F354: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800335Au;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x803F35Bu; pc = t & ~1u; goto out; }
L_803F35A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F384;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003384u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x803F385u; pc = t & ~1u; goto out; }
L_803F384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2236(void)
{
    REGS();
    switch (pc) {
    case 0x803F388u: goto L_803F388;
    case 0x803F390u: goto L_803F390;
    case 0x803F3A4u: goto L_803F3A4;
    case 0x803F3A8u: goto L_803F3A8;
    case 0x803F3D4u: goto L_803F3D4;
    case 0x803F3DAu: goto L_803F3DA;
    case 0x803F3FAu: goto L_803F3FA;
    case 0x803F408u: goto L_803F408;
    case 0x803F40Eu: goto L_803F40E;
    default: goto bad;
    }
L_803F388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003390u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x803F391u; pc = t & ~1u; goto out; }
L_803F390: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F3A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F3A4u;
cyc -= 2; { u32 t = r14 + 556; r14 = 0x803F3A5u; pc = t & ~1u; goto out; }
L_803F3A4: cyc -= 2; r14 = 0x80783A8u;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x803F3A9u; pc = t & ~1u; goto out; }
L_803F3A8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F3B6;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w16(r1 + 0, r0);
L_803F3B6: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F3C6;
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_803F3C6: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xDFu);
cyc -= 2; if (!fc || fz) { pc = 0x803F414u; goto out; }
L_803F3D4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x78u; NZ(r0);
L_803F3DA: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
L_803F3FA: cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F408u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x803F409u; pc = t & ~1u; goto out; }
L_803F408: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F40Eu;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x803F40Fu; pc = t & ~1u; goto out; }
L_803F40E: cyc -= 2; { pc = 0x803F41Au; goto out; }
    pc = 0x803F410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2237(void)
{
    REGS();
    switch (pc) {
    case 0x803F414u: goto L_803F414;
    case 0x803F41Au: goto L_803F41A;
    case 0x803F41Cu: goto L_803F41C;
    case 0x803F428u: goto L_803F428;
    default: goto bad;
    }
L_803F414: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F41Au;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x803F41Bu; pc = t & ~1u; goto out; }
L_803F41A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F41C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003428u;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x803F429u; pc = t & ~1u; goto out; }
L_803F428: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F42Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2238(void)
{
    REGS();
    switch (pc) {
    case 0x803F42Cu: goto L_803F42C;
    case 0x803F436u: goto L_803F436;
    case 0x803F438u: goto L_803F438;
    case 0x803F440u: goto L_803F440;
    case 0x803F452u: goto L_803F452;
    case 0x803F456u: goto L_803F456;
    default: goto bad;
    }
L_803F42C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r14 = 0x803F436u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x803F437u; pc = t & ~1u; goto out; }
L_803F436: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F438: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000440u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x803F441u; pc = t & ~1u; goto out; }
L_803F440: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049452u;
cyc -= 2; { u32 t = r14 + 2154; r14 = 0x803F453u; pc = t & ~1u; goto out; }
L_803F452: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803F46Cu; goto out; }
L_803F456: cyc -= 2; r1 = 0x80D00A4u;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { pc = 0x803F472u; goto out; }
    pc = 0x803F466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2239(void)
{
    REGS();
    switch (pc) {
    case 0x803F46Cu: goto L_803F46C;
    case 0x803F472u: goto L_803F472;
    case 0x803F494u: goto L_803F494;
    default: goto bad;
    }
L_803F46C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049472u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x803F473u; pc = t & ~1u; goto out; }
L_803F472: cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r2 = 0x80D00A0u;
cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F494u;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x803F495u; pc = t & ~1u; goto out; }
L_803F494: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F496u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2240(void)
{
    REGS();
    switch (pc) {
    case 0x803F49Cu: goto L_803F49C;
    case 0x803F4A6u: goto L_803F4A6;
    default: goto bad;
    }
L_803F49C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 48);
cyc -= 2; r14 = 0x80AE4A6u;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x803F4A7u; pc = t & ~1u; goto out; }
L_803F4A6: cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; SUBS(r4, r1, r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = (u32)((s32)v >> 1); NZ(r4); }
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; w32(r5 + 48, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F4B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2241(void)
{
    REGS();
    switch (pc) {
    case 0x803F4B8u: goto L_803F4B8;
    case 0x803F4C2u: goto L_803F4C2;
    case 0x803F4CAu: goto L_803F4CA;
    case 0x803F4D4u: goto L_803F4D4;
    case 0x803F4DAu: goto L_803F4DA;
    default: goto bad;
    }
L_803F4B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80494C2u;
cyc -= 2; { u32 t = r14 + 2102; r14 = 0x803F4C3u; pc = t & ~1u; goto out; }
L_803F4C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F4CA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x803F4E2u; goto out; }
L_803F4CA: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x803F4E0u; goto out; }
L_803F4D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F4DAu;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x803F4DBu; pc = t & ~1u; goto out; }
L_803F4DA: cyc -= 2; { pc = 0x803F4E2u; goto out; }
    pc = 0x803F4DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2242(void)
{
    REGS();
    switch (pc) {
    case 0x803F4E0u: goto L_803F4E0;
    case 0x803F4E2u: goto L_803F4E2;
    case 0x803F4E4u: goto L_803F4E4;
    case 0x803F4ECu: goto L_803F4EC;
    case 0x803F4F8u: goto L_803F4F8;
    case 0x803F500u: goto L_803F500;
    case 0x803F504u: goto L_803F504;
    case 0x803F50Au: goto L_803F50A;
    case 0x803F518u: goto L_803F518;
    case 0x803F526u: goto L_803F526;
    case 0x803F52Au: goto L_803F52A;
    case 0x803F530u: goto L_803F530;
    default: goto bad;
    }
L_803F4E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803F4E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F4E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803F4EC: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F4F8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x803F53Cu; goto out; }
L_803F4F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049500u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x803F501u; pc = t & ~1u; goto out; }
L_803F500: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803F53Cu; goto out; }
L_803F504: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F50Au;
cyc -= 2; { u32 t = r14 + 650; r14 = 0x803F50Bu; pc = t & ~1u; goto out; }
L_803F50A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F52A;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz || fn != fv) { pc = 0x803F53Cu; goto out; }
L_803F518: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x70u; NZ(r2);
cyc -= 2; r3 = 0x48u; NZ(r3);
cyc -= 2; r14 = 0x8003526u;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x803F527u; pc = t & ~1u; goto out; }
L_803F526: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803F53Cu; goto out; }
L_803F52A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803F530u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x803F531u; pc = t & ~1u; goto out; }
L_803F530: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x803F53Eu; goto out; }
    pc = 0x803F534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2243(void)
{
    REGS();
    switch (pc) {
    case 0x803F53Cu: goto L_803F53C;
    case 0x803F53Eu: goto L_803F53E;
    case 0x803F540u: goto L_803F540;
    case 0x803F560u: goto L_803F560;
    default: goto bad;
    }
L_803F53C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803F53E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F540: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x3004040u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F55C;
cyc -= 2; r5 = 0x3Cu; NZ(r5);
L_803F55C: cyc -= 2; r14 = 0x8000560u;
cyc -= 2; { u32 t = r14 + 2360; r14 = 0x803F561u; pc = t & ~1u; goto out; }
L_803F560: cyc -= 2; r2 = 0x80D00ACu;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F574u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2244(void)
{
    REGS();
    switch (pc) {
    case 0x803F57Cu: goto L_803F57C;
    case 0x803F5A2u: goto L_803F5A2;
    case 0x803F5A4u: goto L_803F5A4;
    default: goto bad;
    }
L_803F57C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F590;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_803F5A2;
L_803F590: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_803F5A2;
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80035A2u;
cyc -= 2; { u32 t = r14 + 3414; r14 = 0x803F5A3u; pc = t & ~1u; goto out; }
L_803F5A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F5A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x80D00B0u;
cyc -= 2; r1 = 0x7Bu; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r1, 0x1u);
cyc -= 2; r4 = r12;
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F5CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2245(void)
{
    REGS();
    switch (pc) {
    case 0x803F5D0u: goto L_803F5D0;
    case 0x803F5D6u: goto L_803F5D6;
    case 0x803F5E6u: goto L_803F5E6;
    case 0x803F5EAu: goto L_803F5EA;
    case 0x803F5ECu: goto L_803F5EC;
    case 0x803F5F4u: goto L_803F5F4;
    default: goto bad;
    }
L_803F5D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
L_803F5D6: cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_803F5E6: cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r14 = 0x80515ECu;
L_803F5EA: cyc -= 2; { u32 t = r14 + 3280; r14 = 0x803F5EDu; pc = t & ~1u; goto out; }
L_803F5EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x80035F4u;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x803F5F5u; pc = t & ~1u; goto out; }
L_803F5F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F5F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2246(void)
{
    REGS();
    switch (pc) {
    case 0x803F5FCu: goto L_803F5FC;
    case 0x803F600u: goto L_803F600;
    default: goto bad;
    }
L_803F5FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3001160u;
L_803F600: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F630;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r3 + 2, r0);
L_803F630: cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r3 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F63Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2247(void)
{
    REGS();
    switch (pc) {
    case 0x803F648u: goto L_803F648;
    case 0x803F650u: goto L_803F650;
    case 0x803F66Cu: goto L_803F66C;
    default: goto bad;
    }
L_803F648: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8076650u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x803F651u; pc = t & ~1u; goto out; }
L_803F650: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806E66Cu;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x803F66Du; pc = t & ~1u; goto out; }
L_803F66C: cyc -= 2; ADDS(r4, r4, 0x63u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2248(void)
{
    REGS();
    switch (pc) {
    case 0x803F680u: goto L_803F680;
    case 0x803F68Au: goto L_803F68A;
    default: goto bad;
    }
L_803F680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x803F720u; goto out; }
L_803F68A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803F698u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803F694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2249(void)
{
    REGS();
    switch (pc) {
    case 0x803F6B0u: goto L_803F6B0;
    case 0x803F6D8u: goto L_803F6D8;
    default: goto bad;
    }
L_803F6B0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F6D8;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80406D8u;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x803F6D9u; pc = t & ~1u; goto out; }
L_803F6D8: cyc -= 2; r0 = 0x80D01F4u;
cyc -= 2; { pc = 0x803F6FAu; goto out; }
    pc = 0x803F6DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2250(void)
{
    REGS();
    switch (pc) {
    case 0x803F6E0u: goto L_803F6E0;
    default: goto bad;
    }
L_803F6E0: cyc -= 2; r0 = 0x80D0214u;
cyc -= 2; { pc = 0x803F6FAu; goto out; }
    pc = 0x803F6E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2251(void)
{
    REGS();
    switch (pc) {
    case 0x803F6E8u: goto L_803F6E8;
    default: goto bad;
    }
L_803F6E8: cyc -= 2; r0 = 0x80D021Cu;
cyc -= 2; { pc = 0x803F6FAu; goto out; }
    pc = 0x803F6ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2252(void)
{
    REGS();
    switch (pc) {
    case 0x803F6F0u: goto L_803F6F0;
    case 0x803F6F2u: goto L_803F6F2;
    default: goto bad;
    }
L_803F6F0: cyc -= 2; r0 = 0x80D0228u;
L_803F6F2: cyc -= 2; { pc = 0x803F6FAu; goto out; }
    pc = 0x803F6F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2253(void)
{
    REGS();
    switch (pc) {
    case 0x803F6F8u: goto L_803F6F8;
    case 0x803F6FAu: goto L_803F6FA;
    case 0x803F708u: goto L_803F708;
    default: goto bad;
    }
L_803F6F8: cyc -= 2; r0 = 0x80D0230u;
L_803F6FA: cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000708u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x803F709u; pc = t & ~1u; goto out; }
L_803F708: cyc -= 2; { pc = 0x803F720u; goto out; }
    pc = 0x803F70Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2254(void)
{
    REGS();
    switch (pc) {
    case 0x803F710u: goto L_803F710;
    case 0x803F720u: goto L_803F720;
    default: goto bad;
    }
L_803F710: cyc -= 2; r0 = 0x80D0238u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000720u;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x803F721u; pc = t & ~1u; goto out; }
L_803F720: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2255(void)
{
    REGS();
    switch (pc) {
    case 0x803F728u: goto L_803F728;
    case 0x803F730u: goto L_803F730;
    case 0x803F736u: goto L_803F736;
    case 0x803F73Au: goto L_803F73A;
    case 0x803F742u: goto L_803F742;
    case 0x803F774u: goto L_803F774;
    case 0x803F7D2u: goto L_803F7D2;
    case 0x803F7DCu: goto L_803F7DC;
    case 0x803F7E2u: goto L_803F7E2;
    case 0x803F7E6u: goto L_803F7E6;
    case 0x803F7ECu: goto L_803F7EC;
    case 0x803F7F0u: goto L_803F7F0;
    case 0x803F7F2u: goto L_803F7F2;
    case 0x803F7F4u: goto L_803F7F4;
    case 0x803F7F8u: goto L_803F7F8;
    case 0x803F800u: goto L_803F800;
    case 0x803F804u: goto L_803F804;
    case 0x803F806u: goto L_803F806;
    default: goto bad;
    }
L_803F728: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8049730u;
cyc -= 2; { u32 t = r14 + 3340; r14 = 0x803F731u; pc = t & ~1u; goto out; }
L_803F730: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807B736u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x803F737u; pc = t & ~1u; goto out; }
L_803F736: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803F820u; goto out; }
L_803F73A: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (fc && !fz) { pc = 0x803F820u; goto out; }
L_803F742: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r14 = 0x8000774u;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x803F775u; pc = t & ~1u; goto out; }
L_803F774: cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; SUBS(r0, r0, 0xFu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x75u);
L_803F7D2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x803F7DCu;
cyc -= 2; { u32 t = r14 + 3436; r14 = 0x803F7DDu; pc = t & ~1u; goto out; }
L_803F7DC: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x803F7D2u; goto out; } goto L_803F7D2; }
L_803F7E2: cyc -= 2; r14 = 0x80007E6u;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x803F7E7u; pc = t & ~1u; goto out; }
L_803F7E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80407ECu;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x803F7EDu; pc = t & ~1u; goto out; }
L_803F7EC: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = 0x1u; NZ(r6);
L_803F7F0: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_803F7F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803F7F4: cyc -= 2; r14 = 0x80497F8u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x803F7F9u; pc = t & ~1u; goto out; }
L_803F7F8: cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; w8(r0 + 11, r4);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r1 = asr_r(r1, r4 & 255, &fc); NZ(r1);
L_803F800: cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
L_803F804: cyc -= 2; if (fz) { pc = 0x803F810u; goto out; }
L_803F806: cyc -= 2; w8(r0 + 14, r6);
cyc -= 2; { pc = 0x803F812u; goto out; }
    pc = 0x803F80Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2256(void)
{
    REGS();
    switch (pc) {
    case 0x803F810u: goto L_803F810;
    case 0x803F812u: goto L_803F812;
    case 0x803F818u: goto L_803F818;
    case 0x803F820u: goto L_803F820;
    default: goto bad;
    }
L_803F810: cyc -= 2; w8(r0 + 14, r1);
L_803F812: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x7u);
cyc -= 2; if (!fc || fz) { pc = 0x803F7F0u; goto out; }
L_803F818: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003820u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x803F821u; pc = t & ~1u; goto out; }
L_803F820: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2257(void)
{
    REGS();
    switch (pc) {
    case 0x803F824u: goto L_803F824;
    case 0x803F842u: goto L_803F842;
    case 0x803F848u: goto L_803F848;
    case 0x803F854u: goto L_803F854;
    case 0x803F862u: goto L_803F862;
    case 0x803F86Au: goto L_803F86A;
    case 0x803F878u: goto L_803F878;
    case 0x803F88Au: goto L_803F88A;
    case 0x803F898u: goto L_803F898;
    case 0x803F8A8u: goto L_803F8A8;
    case 0x803F8B8u: goto L_803F8B8;
    case 0x803F8CCu: goto L_803F8CC;
    case 0x803F8D8u: goto L_803F8D8;
    case 0x803F8DCu: goto L_803F8DC;
    case 0x803F8DEu: goto L_803F8DE;
    case 0x803F8E2u: goto L_803F8E2;
    case 0x803F8E8u: goto L_803F8E8;
    case 0x803F8ECu: goto L_803F8EC;
    case 0x803F8EEu: goto L_803F8EE;
    case 0x803F8F0u: goto L_803F8F0;
    case 0x803F8F4u: goto L_803F8F4;
    case 0x803F8F6u: goto L_803F8F6;
    case 0x803F8F8u: goto L_803F8F8;
    case 0x803F8FAu: goto L_803F8FA;
    case 0x803F8FEu: goto L_803F8FE;
    case 0x803F900u: goto L_803F900;
    case 0x803F904u: goto L_803F904;
    case 0x803F90Au: goto L_803F90A;
    case 0x803F90Eu: goto L_803F90E;
    case 0x803F912u: goto L_803F912;
    default: goto bad;
    }
L_803F824: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803F8A8;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_803F842;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803F86A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803F88A;
cyc -= 2; { pc = 0x803F950u; goto out; }
L_803F842: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_803F848;
cyc -= 2; { pc = 0x803F94Au; goto out; }
L_803F848: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fn != fv) goto L_803F8DE;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_803F854;
cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F854: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803F952u; goto out; }
L_803F862: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F86A: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803F952u; goto out; }
L_803F878: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r7 + 36, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F88A: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803F952u; goto out; }
L_803F898: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r7 + 36, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F8A8: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803F952u; goto out; }
L_803F8B8: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w16(r7 + 36, r1);
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_803F8D8;
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x80008CCu;
cyc -= 2; { u32 t = r14 + 1484; r14 = 0x803F8CDu; pc = t & ~1u; goto out; }
L_803F8CC: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F8D8: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
L_803F8DC: cyc -= 2; { pc = 0x803F952u; goto out; }
L_803F8DE: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_803F8E2: cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_803F8E8: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803F942u; goto out; }
L_803F8EC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803F8EE: cyc -= 2; w16(r7 + 54, r1);
L_803F8F0: cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = 0x80D01EBu;
L_803F8F4: cyc -= 2; r0 = rd8(r7 + 20);
L_803F8F6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803F8F8: cyc -= 2; ADDS(r0, r0, r1);
L_803F8FA: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r7 + 14, r0);
L_803F8FE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_803F900: cyc -= 2; r14 = 0x803F904u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x803F905u; pc = t & ~1u; goto out; }
L_803F904: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x803F92Au; goto out; }
L_803F90A: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fc && !fz) { pc = 0x803F918u; goto out; }
L_803F90E: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x803F91Eu; goto out; }
L_803F912: cyc -= 2; { pc = 0x803F936u; goto out; }
    pc = 0x803F914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2258(void)
{
    REGS();
    switch (pc) {
    case 0x803F918u: goto L_803F918;
    case 0x803F91Eu: goto L_803F91E;
    case 0x803F92Au: goto L_803F92A;
    case 0x803F936u: goto L_803F936;
    case 0x803F942u: goto L_803F942;
    case 0x803F948u: goto L_803F948;
    case 0x803F94Au: goto L_803F94A;
    case 0x803F950u: goto L_803F950;
    case 0x803F952u: goto L_803F952;
    case 0x803F97Au: goto L_803F97A;
    case 0x803F98Au: goto L_803F98A;
    case 0x803F99Eu: goto L_803F99E;
    case 0x803F9C8u: goto L_803F9C8;
    case 0x803F9CEu: goto L_803F9CE;
    default: goto bad;
    }
L_803F918: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) goto L_803F930;
cyc -= 2; goto L_803F936;
L_803F91E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_803F950;
L_803F92A: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; goto L_803F950;
L_803F930: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; goto L_803F950;
L_803F936: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; goto L_803F952;
L_803F942: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8040948u;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x803F949u; pc = t & ~1u; goto out; }
L_803F948: cyc -= 2; goto L_803F950;
L_803F94A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x803F950u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x803F951u; pc = t & ~1u; goto out; }
L_803F950: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803F952: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803F9BC;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r7 + 21);
cyc -= 2; ADDS(r2, r2, 0x12u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = (u32)((s32)v >> 2); NZ(r2); }
cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x80A197Au;
cyc -= 2; { u32 t = r14 + 2050; r14 = 0x803F97Bu; pc = t & ~1u; goto out; }
L_803F97A: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_803F9BC;
cyc -= 2; w32(r6 + 80, r7);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x800098Au;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x803F98Bu; pc = t & ~1u; goto out; }
L_803F98A: cyc -= 2; r5 = 0xFu; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r1 = 0xFFF9u;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r14 = 0x800099Eu;
cyc -= 2; { u32 t = r14 + 1274; r14 = 0x803F99Fu; pc = t & ~1u; goto out; }
L_803F99E: cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; w16(r6 + 50, r4);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r3 = ldr32(r13 + 0);
L_803F9BC: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_803F9C8;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80AD9C8u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x803F9C9u; pc = t & ~1u; goto out; }
L_803F9C8: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80039CEu;
cyc -= 2; { u32 t = r14 + 2434; r14 = 0x803F9CFu; pc = t & ~1u; goto out; }
L_803F9CE: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803F9D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2259(void)
{
    REGS();
    switch (pc) {
    case 0x803F9D8u: goto L_803F9D8;
    case 0x803F9DEu: goto L_803F9DE;
    case 0x803F9E0u: goto L_803F9E0;
    case 0x803F9E8u: goto L_803F9E8;
    case 0x803F9EAu: goto L_803F9EA;
    case 0x803F9EEu: goto L_803F9EE;
    case 0x803F9F2u: goto L_803F9F2;
    case 0x803F9F4u: goto L_803F9F4;
    default: goto bad;
    }
L_803F9D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80039DEu;
cyc -= 2; { u32 t = r14 + 2418; r14 = 0x803F9DFu; pc = t & ~1u; goto out; }
L_803F9DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803F9E0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
L_803F9E8: cyc -= 2; CMP(r0, 0x5u);
L_803F9EA: cyc -= 2; if (!fc || fz) goto L_803F9EE;
cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803F9EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x803F9FCu;
L_803F9F2: cyc -= 2; ADDS(r0, r0, r1);
L_803F9F4: cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803F9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2260(void)
{
    REGS();
    switch (pc) {
    case 0x803FA14u: goto L_803FA14;
    case 0x803FA1Eu: goto L_803FA1E;
    case 0x803FA26u: goto L_803FA26;
    case 0x803FA40u: goto L_803FA40;
    case 0x803FA44u: goto L_803FA44;
    case 0x803FA7Au: goto L_803FA7A;
    default: goto bad;
    }
L_803FA14: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8003A1Eu;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x803FA1Fu; pc = t & ~1u; goto out; }
L_803FA1E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_803FA26;
cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FA26: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r1 = rd8(r7 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2A40u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x803FA41u; pc = t & ~1u; goto out; }
L_803FA40: cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; { pc = 0x803FB5Au; goto out; }
L_803FA44: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_803FA68;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x35u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r2);
L_803FA68: cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; r0 = 0x80D01E8u;
cyc -= 2; r1 = rd8(r7 + 20);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) { pc = 0x803FA84u; goto out; }
L_803FA7A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { pc = 0x803FA86u; goto out; }
    pc = 0x803FA80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2261(void)
{
    REGS();
    switch (pc) {
    case 0x803FA84u: goto L_803FA84;
    case 0x803FA86u: goto L_803FA86;
    case 0x803FA8Cu: goto L_803FA8C;
    case 0x803FAB0u: goto L_803FAB0;
    case 0x803FABCu: goto L_803FABC;
    case 0x803FAC2u: goto L_803FAC2;
    default: goto bad;
    }
L_803FA84: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803FA86: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803FA8C;
cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FA8C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r0 = 0x35u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_803FAB0;
cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FAB0: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r14 = 0x8079ABCu;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x803FABDu; pc = t & ~1u; goto out; }
L_803FABC: cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A1AC2u;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x803FAC3u; pc = t & ~1u; goto out; }
L_803FAC2: cyc -= 2; { pc = 0x803FC5Eu; goto out; }
    pc = 0x803FAC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2262(void)
{
    REGS();
    switch (pc) {
    case 0x803FAC8u: goto L_803FAC8;
    case 0x803FACAu: goto L_803FACA;
    case 0x803FAE4u: goto L_803FAE4;
    case 0x803FAECu: goto L_803FAEC;
    case 0x803FAEEu: goto L_803FAEE;
    case 0x803FAF0u: goto L_803FAF0;
    case 0x803FAF2u: goto L_803FAF2;
    case 0x803FAF4u: goto L_803FAF4;
    case 0x803FAF6u: goto L_803FAF6;
    case 0x803FAF8u: goto L_803FAF8;
    case 0x803FAFAu: goto L_803FAFA;
    case 0x803FAFEu: goto L_803FAFE;
    case 0x803FB00u: goto L_803FB00;
    case 0x803FB02u: goto L_803FB02;
    case 0x803FB04u: goto L_803FB04;
    case 0x803FB08u: goto L_803FB08;
    case 0x803FB14u: goto L_803FB14;
    case 0x803FB18u: goto L_803FB18;
    case 0x803FB22u: goto L_803FB22;
    case 0x803FB50u: goto L_803FB50;
    case 0x803FB58u: goto L_803FB58;
    case 0x803FB5Au: goto L_803FB5A;
    case 0x803FB60u: goto L_803FB60;
    case 0x803FB62u: goto L_803FB62;
    case 0x803FB68u: goto L_803FB68;
    case 0x803FB7Au: goto L_803FB7A;
    case 0x803FB7Cu: goto L_803FB7C;
    case 0x803FB84u: goto L_803FB84;
    case 0x803FB8Au: goto L_803FB8A;
    default: goto bad;
    }
L_803FAC8: cyc -= 2; r0 = ldr32(r7 + 84);
L_803FACA: cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FAE4;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FAE4: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_803FAEC: cyc -= 2; r0 = 0x50u; NZ(r0);
L_803FAEE: cyc -= 2; w8(r7 + 14, r0);
L_803FAF0: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FAF2: cyc -= 2; r0 = rd8(r7 + 14);
L_803FAF4: cyc -= 2; CMP(r0, 0x0u);
L_803FAF6: cyc -= 2; if (fz) goto L_803FB18;
L_803FAF8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803FAFA: cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FAFE: cyc -= 2; CMP(r0, 0x0u);
L_803FB00: cyc -= 2; if (fz) goto L_803FB04;
L_803FB02: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FB04: cyc -= 2; r1 = rd8(r7 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803FB08: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r7 + 32, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
L_803FB14: cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FB18: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8003B22u;
cyc -= 2; { u32 t = r14 + 1338; r14 = 0x803FB23u; pc = t & ~1u; goto out; }
L_803FB22: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_803FB62;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r1 = rd8(r7 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x803FB50u;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x803FB51u; pc = t & ~1u; goto out; }
L_803FB50: cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1B58u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x803FB59u; pc = t & ~1u; goto out; }
L_803FB58: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803FB5A: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x807FB60u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x803FB61u; pc = t & ~1u; goto out; }
L_803FB60: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FB62: cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x803FC42u; goto out; }
L_803FB68: cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r7 + 15, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803FB7C;
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1B7Au;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x803FB7Bu; pc = t & ~1u; goto out; }
L_803FB7A: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FB7C: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803FC42u; goto out; }
L_803FB84: cyc -= 2; r0 = 0x149u;
cyc -= 2; r14 = 0x80A1B8Au;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x803FB8Bu; pc = t & ~1u; goto out; }
L_803FB8A: cyc -= 2; { pc = 0x803FC42u; goto out; }
    pc = 0x803FB8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2263(void)
{
    REGS();
    switch (pc) {
    case 0x803FB90u: goto L_803FB90;
    case 0x803FBB6u: goto L_803FBB6;
    case 0x803FBB8u: goto L_803FBB8;
    case 0x803FBC0u: goto L_803FBC0;
    case 0x803FBCAu: goto L_803FBCA;
    case 0x803FBD0u: goto L_803FBD0;
    case 0x803FBDAu: goto L_803FBDA;
    case 0x803FBDEu: goto L_803FBDE;
    case 0x803FBE4u: goto L_803FBE4;
    case 0x803FBE8u: goto L_803FBE8;
    case 0x803FBEAu: goto L_803FBEA;
    case 0x803FBECu: goto L_803FBEC;
    case 0x803FBEEu: goto L_803FBEE;
    case 0x803FBF0u: goto L_803FBF0;
    case 0x803FBF2u: goto L_803FBF2;
    case 0x803FBF4u: goto L_803FBF4;
    case 0x803FBF6u: goto L_803FBF6;
    case 0x803FBF8u: goto L_803FBF8;
    case 0x803FBFAu: goto L_803FBFA;
    case 0x803FBFCu: goto L_803FBFC;
    case 0x803FBFEu: goto L_803FBFE;
    case 0x803FC02u: goto L_803FC02;
    case 0x803FC06u: goto L_803FC06;
    case 0x803FC16u: goto L_803FC16;
    default: goto bad;
    }
L_803FB90: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_803FBB8;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x803FBB6u;
cyc -= 2; { u32 t = r14 + 3126; r14 = 0x803FBB7u; pc = t & ~1u; goto out; }
L_803FBB6: cyc -= 2; { pc = 0x803FC42u; goto out; }
L_803FBB8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x803FC42u; goto out; }
L_803FBC0: cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r14 = 0x80A1BCAu;
cyc -= 2; { u32 t = r14 + 1458; r14 = 0x803FBCBu; pc = t & ~1u; goto out; }
L_803FBCA: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x803FC42u; goto out; }
L_803FBD0: cyc -= 2; w32(r6 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806EBDAu;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x803FBDBu; pc = t & ~1u; goto out; }
L_803FBDA: cyc -= 2; r14 = 0x8000BDEu;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x803FBDFu; pc = t & ~1u; goto out; }
L_803FBDE: cyc -= 2; r5 = 0xFu; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r1 = 0xFFF9u;
L_803FBE4: cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r0, r4, r0);
L_803FBE8: cyc -= 2; r1 = ldr16(r6 + 46);
L_803FBEA: cyc -= 2; ADDS(r0, r0, r1);
L_803FBEC: cyc -= 2; w16(r6 + 46, r0);
L_803FBEE: cyc -= 2; r14 = 0x8000BF2u;
L_803FBF0: cyc -= 2; { u32 t = r14 + 678; r14 = 0x803FBF3u; pc = t & ~1u; goto out; }
L_803FBF2: cyc -= 2; r0 &= r5; NZ(r0);
L_803FBF4: cyc -= 2; ADDS(r4, r4, r0);
L_803FBF6: cyc -= 2; r0 = ldr16(r6 + 50);
L_803FBF8: cyc -= 2; ADDS(r4, r4, r0);
L_803FBFA: cyc -= 2; w16(r6 + 50, r4);
L_803FBFC: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803FBFE: cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
L_803FC02: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_803FC06: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1C16u;
cyc -= 2; { u32 t = r14 + 3690; r14 = 0x803FC17u; pc = t & ~1u; goto out; }
L_803FC16: cyc -= 2; { pc = 0x803FC42u; goto out; }
    pc = 0x803FC18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2264(void)
{
    REGS();
    switch (pc) {
    case 0x803FC1Cu: goto L_803FC1C;
    case 0x803FC24u: goto L_803FC24;
    case 0x803FC42u: goto L_803FC42;
    case 0x803FC5Eu: goto L_803FC5E;
    default: goto bad;
    }
L_803FC1C: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803FC24: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803FC42;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x803FC42u;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x803FC43u; pc = t & ~1u; goto out; }
L_803FC42: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_803FC58;
cyc -= 2; r1 = rd8(r7 + 14);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
L_803FC58: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8003C5Eu;
cyc -= 2; { u32 t = r14 + 1778; r14 = 0x803FC5Fu; pc = t & ~1u; goto out; }
L_803FC5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803FC60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2265(void)
{
    REGS();
    switch (pc) {
    case 0x803FC60u: goto L_803FC60;
    case 0x803FC6Eu: goto L_803FC6E;
    case 0x803FC78u: goto L_803FC78;
    case 0x803FC7Cu: goto L_803FC7C;
    case 0x803FC80u: goto L_803FC80;
    case 0x803FC82u: goto L_803FC82;
    case 0x803FC92u: goto L_803FC92;
    case 0x803FCB0u: goto L_803FCB0;
    default: goto bad;
    }
L_803FC60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x803FCB8u; goto out; }
L_803FC6E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803FC78;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FC82;
cyc -= 2; { pc = 0x803FD96u; goto out; }
L_803FC78: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x803FD1Cu; goto out; }
L_803FC7C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x803FD72u; goto out; }
L_803FC80: cyc -= 2; { pc = 0x803FD96u; goto out; }
L_803FC82: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803FC92;
cyc -= 2; { pc = 0x803FD96u; goto out; }
L_803FC92: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x80A1CB0u;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x803FCB1u; pc = t & ~1u; goto out; }
L_803FCB0: cyc -= 2; { pc = 0x803FD96u; goto out; }
    pc = 0x803FCB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2266(void)
{
    REGS();
    switch (pc) {
    case 0x803FCB8u: goto L_803FCB8;
    case 0x803FCC2u: goto L_803FCC2;
    case 0x803FCC6u: goto L_803FCC6;
    case 0x803FCF0u: goto L_803FCF0;
    case 0x803FCF2u: goto L_803FCF2;
    case 0x803FCF4u: goto L_803FCF4;
    case 0x803FCF6u: goto L_803FCF6;
    case 0x803FCF8u: goto L_803FCF8;
    case 0x803FCFAu: goto L_803FCFA;
    case 0x803FCFCu: goto L_803FCFC;
    case 0x803FCFEu: goto L_803FCFE;
    case 0x803FD00u: goto L_803FD00;
    case 0x803FD02u: goto L_803FD02;
    case 0x803FD06u: goto L_803FD06;
    case 0x803FD12u: goto L_803FD12;
    case 0x803FD1Au: goto L_803FD1A;
    case 0x803FD1Cu: goto L_803FD1C;
    case 0x803FD28u: goto L_803FD28;
    default: goto bad;
    }
L_803FCB8: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CC2u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x803FCC3u; pc = t & ~1u; goto out; }
L_803FCC2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803FD96u; goto out; }
L_803FCC6: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_803FCE8;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803FCE0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FCEE;
cyc -= 2; goto L_803FCF4;
L_803FCE0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_803FCEE;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_803FCF4;
L_803FCE8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_803FD00;
L_803FCEE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803FCF0: cyc -= 2; w8(r4 + 15, r0);
L_803FCF2: cyc -= 2; goto L_803FD00;
L_803FCF4: cyc -= 2; r14 = 0x8000CF8u;
L_803FCF6: cyc -= 2; { u32 t = r14 + 416; r14 = 0x803FCF9u; pc = t & ~1u; goto out; }
L_803FCF8: cyc -= 2; r1 = 0x20u; NZ(r1);
L_803FCFA: cyc -= 2; r1 &= r0; NZ(r1);
L_803FCFC: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_803FCFE: cyc -= 2; w8(r4 + 15, r1);
L_803FD00: cyc -= 2; r0 = rd8(r4 + 20);
L_803FD02: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_803FD0A;
L_803FD06: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_803FD0A: cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1D12u;
cyc -= 2; { u32 t = r14 + 3438; r14 = 0x803FD13u; pc = t & ~1u; goto out; }
L_803FD12: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x807FD1Au;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x803FD1Bu; pc = t & ~1u; goto out; }
L_803FD1A: cyc -= 2; { pc = 0x803FD96u; goto out; }
L_803FD1C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803FD44u; goto out; }
L_803FD28: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r2 = 0x80D01EBu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x803FD96u; goto out; }
    pc = 0x803FD40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2267(void)
{
    REGS();
    switch (pc) {
    case 0x803FD44u: goto L_803FD44;
    case 0x803FD56u: goto L_803FD56;
    case 0x803FD72u: goto L_803FD72;
    case 0x803FD8Eu: goto L_803FD8E;
    case 0x803FD96u: goto L_803FD96;
    case 0x803FD9Cu: goto L_803FD9C;
    default: goto bad;
    }
L_803FD44: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803FD56;
cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r14 = 0x8049D56u;
cyc -= 2; { u32 t = r14 + 2386; r14 = 0x803FD57u; pc = t & ~1u; goto out; }
L_803FD56: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FD96;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_803FD96;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_803FD96;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_803FD96;
L_803FD72: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803FD90;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; w16(r4 + 54, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803FD8Eu;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x803FD8Fu; pc = t & ~1u; goto out; }
L_803FD8E: cyc -= 2; goto L_803FD96;
L_803FD90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803FD96u;
cyc -= 2; { u32 t = r14 + 3134; r14 = 0x803FD97u; pc = t & ~1u; goto out; }
L_803FD96: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D9Cu;
cyc -= 2; { u32 t = r14 + 1460; r14 = 0x803FD9Du; pc = t & ~1u; goto out; }
L_803FD9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803FD9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2268(void)
{
    REGS();
    switch (pc) {
    case 0x803FDA0u: goto L_803FDA0;
    case 0x803FDB8u: goto L_803FDB8;
    case 0x803FDBCu: goto L_803FDBC;
    case 0x803FDBEu: goto L_803FDBE;
    case 0x803FDCAu: goto L_803FDCA;
    case 0x803FDDAu: goto L_803FDDA;
    case 0x803FDE4u: goto L_803FDE4;
    case 0x803FDF0u: goto L_803FDF0;
    case 0x803FDF2u: goto L_803FDF2;
    case 0x803FDF4u: goto L_803FDF4;
    case 0x803FDF6u: goto L_803FDF6;
    case 0x803FDF8u: goto L_803FDF8;
    case 0x803FDFAu: goto L_803FDFA;
    case 0x803FDFCu: goto L_803FDFC;
    case 0x803FDFEu: goto L_803FDFE;
    case 0x803FE00u: goto L_803FE00;
    case 0x803FE04u: goto L_803FE04;
    default: goto bad;
    }
L_803FDA0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_803FDE4;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803FDB8;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_803FDBE;
cyc -= 2; { pc = 0x803FE84u; goto out; }
L_803FDB8: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) { pc = 0x803FE62u; goto out; }
L_803FDBC: cyc -= 2; { pc = 0x803FE84u; goto out; }
L_803FDBE: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803FE84u; goto out; }
L_803FDCA: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x803FE84u; goto out; }
L_803FDDA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x803FE84u; goto out; }
L_803FDE4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803FE0Cu; goto out; }
L_803FDF0: cyc -= 2; r0 = rd8(r3 + 0);
L_803FDF2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803FDF4: cyc -= 2; w8(r3 + 0, r0);
L_803FDF6: cyc -= 2; r1 = 0x80D01EBu;
L_803FDF8: cyc -= 2; r0 = rd8(r4 + 20);
L_803FDFA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803FDFC: cyc -= 2; r0 |= r2; NZ(r0);
L_803FDFE: cyc -= 2; ADDS(r0, r0, r1);
L_803FE00: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
L_803FE04: cyc -= 2; { pc = 0x803FE84u; goto out; }
    pc = 0x803FE06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2269(void)
{
    REGS();
    switch (pc) {
    case 0x803FE0Cu: goto L_803FE0C;
    case 0x803FE24u: goto L_803FE24;
    case 0x803FE46u: goto L_803FE46;
    case 0x803FE62u: goto L_803FE62;
    case 0x803FE7Cu: goto L_803FE7C;
    case 0x803FE84u: goto L_803FE84;
    case 0x803FE8Au: goto L_803FE8A;
    default: goto bad;
    }
L_803FE0C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FE34;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803FE24;
cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r14 = 0x8049E24u;
cyc -= 2; { u32 t = r14 + 2180; r14 = 0x803FE25u; pc = t & ~1u; goto out; }
L_803FE24: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_803FE84;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_803FE84;
L_803FE34: cyc -= 2; r5 = 0xFu; NZ(r5);
cyc -= 2; r5 &= r1; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_803FE84;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8049E46u;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x803FE47u; pc = t & ~1u; goto out; }
L_803FE46: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803FE84;
cyc -= 2; w8(r1 + 11, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FE84;
cyc -= 2; r0 = ldr16(r1 + 36);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; goto L_803FE84;
L_803FE62: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803FE7E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803FE7Cu;
cyc -= 2; { u32 t = r14 + 1780; r14 = 0x803FE7Du; pc = t & ~1u; goto out; }
L_803FE7C: cyc -= 2; goto L_803FE84;
L_803FE7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803FE84u;
cyc -= 2; { u32 t = r14 + 2896; r14 = 0x803FE85u; pc = t & ~1u; goto out; }
L_803FE84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E8Au;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x803FE8Bu; pc = t & ~1u; goto out; }
L_803FE8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803FE8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2270(void)
{
    REGS();
    switch (pc) {
    case 0x803FE8Cu: goto L_803FE8C;
    case 0x803FEA4u: goto L_803FEA4;
    case 0x803FEA8u: goto L_803FEA8;
    case 0x803FEAAu: goto L_803FEAA;
    case 0x803FEB6u: goto L_803FEB6;
    case 0x803FEC6u: goto L_803FEC6;
    case 0x803FECCu: goto L_803FECC;
    case 0x803FED8u: goto L_803FED8;
    case 0x803FEE0u: goto L_803FEE0;
    case 0x803FEE8u: goto L_803FEE8;
    case 0x803FEECu: goto L_803FEEC;
    default: goto bad;
    }
L_803FE8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r5 = rd8(r2 + 0);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) goto L_803FECC;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_803FEA4;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_803FEAA;
cyc -= 2; { pc = 0x803FF72u; goto out; }
L_803FEA4: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x803FF50u; goto out; }
L_803FEA8: cyc -= 2; { pc = 0x803FF72u; goto out; }
L_803FEAA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803FF72u; goto out; }
L_803FEB6: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x803FF72u; goto out; }
L_803FEC6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x803FF72u; goto out; }
L_803FECC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x803FEF4u; goto out; }
L_803FED8: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x80D01EBu;
L_803FEE0: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
L_803FEE8: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
L_803FEEC: cyc -= 2; { pc = 0x803FF72u; goto out; }
    pc = 0x803FEEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2271(void)
{
    REGS();
    switch (pc) {
    case 0x803FEF4u: goto L_803FEF4;
    case 0x803FEF6u: goto L_803FEF6;
    case 0x803FEF8u: goto L_803FEF8;
    case 0x803FEFAu: goto L_803FEFA;
    case 0x803FEFCu: goto L_803FEFC;
    case 0x803FEFEu: goto L_803FEFE;
    case 0x803FF00u: goto L_803FF00;
    case 0x803FF02u: goto L_803FF02;
    case 0x803FF0Au: goto L_803FF0A;
    case 0x803FF0Cu: goto L_803FF0C;
    case 0x803FF2Eu: goto L_803FF2E;
    case 0x803FF50u: goto L_803FF50;
    case 0x803FF6Au: goto L_803FF6A;
    case 0x803FF72u: goto L_803FF72;
    case 0x803FF78u: goto L_803FF78;
    default: goto bad;
    }
L_803FEF4: cyc -= 2; r0 = rd8(r4 + 15);
L_803FEF6: cyc -= 2; CMP(r0, 0x0u);
L_803FEF8: cyc -= 2; if (fz) goto L_803FF1C;
L_803FEFA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803FEFC: cyc -= 2; r1 &= r0; NZ(r1);
L_803FEFE: cyc -= 2; CMP(r1, 0x0u);
L_803FF00: cyc -= 2; if (!fz) goto L_803FF0C;
L_803FF02: cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r14 = 0x8049F0Cu;
L_803FF0A: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x803FF0Du; pc = t & ~1u; goto out; }
L_803FF0C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_803FF72;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_803FF72;
L_803FF1C: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803FF72;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8049F2Eu;
cyc -= 2; { u32 t = r14 + 1914; r14 = 0x803FF2Fu; pc = t & ~1u; goto out; }
L_803FF2E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_803FF72;
cyc -= 2; w8(r1 + 11, r5);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FF72;
cyc -= 2; r0 = ldr16(r1 + 36);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; goto L_803FF72;
L_803FF50: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_803FF6C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803FF6Au;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x803FF6Bu; pc = t & ~1u; goto out; }
L_803FF6A: cyc -= 2; goto L_803FF72;
L_803FF6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x803FF72u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803FF73u; pc = t & ~1u; goto out; }
L_803FF72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F78u;
cyc -= 2; { u32 t = r14 + 984; r14 = 0x803FF79u; pc = t & ~1u; goto out; }
L_803FF78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803FF7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2272(void)
{
    REGS();
    switch (pc) {
    case 0x803FF7Cu: goto L_803FF7C;
    case 0x803FF84u: goto L_803FF84;
    case 0x803FF9Au: goto L_803FF9A;
    case 0x803FFCAu: goto L_803FFCA;
    case 0x803FFD0u: goto L_803FFD0;
    case 0x803FFE4u: goto L_803FFE4;
    case 0x803FFE8u: goto L_803FFE8;
    case 0x803FFEAu: goto L_803FFEA;
    case 0x803FFEEu: goto L_803FFEE;
    case 0x803FFF4u: goto L_803FFF4;
    case 0x803FFF6u: goto L_803FFF6;
    case 0x803FFF8u: goto L_803FFF8;
    case 0x803FFFAu: goto L_803FFFA;
    case 0x803FFFCu: goto L_803FFFC;
    case 0x803FFFEu: goto L_803FFFE;
    case 0x8040000u: goto L_8040000;
    case 0x8040002u: goto L_8040002;
    case 0x8040004u: goto L_8040004;
    case 0x8040006u: goto L_8040006;
    case 0x8040008u: goto L_8040008;
    case 0x804000Au: goto L_804000A;
    case 0x804000Cu: goto L_804000C;
    case 0x804000Eu: goto L_804000E;
    case 0x8040012u: goto L_8040012;
    case 0x8040014u: goto L_8040014;
    case 0x8040016u: goto L_8040016;
    case 0x8040018u: goto L_8040018;
    case 0x804001Au: goto L_804001A;
    case 0x804001Cu: goto L_804001C;
    case 0x804001Eu: goto L_804001E;
    case 0x8040020u: goto L_8040020;
    case 0x8040022u: goto L_8040022;
    case 0x8040024u: goto L_8040024;
    default: goto bad;
    }
L_803FF7C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077F84u;
cyc -= 2; { u32 t = r14 + 1520; r14 = 0x803FF85u; pc = t & ~1u; goto out; }
L_803FF84: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FFA0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803FFD2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BF9Au;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x803FF9Bu; pc = t & ~1u; goto out; }
L_803FF9A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_803FFCA;
L_803FFA0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_803FFC4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_803FFCA;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_803FFCA;
L_803FFC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049FCAu;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x803FFCBu; pc = t & ~1u; goto out; }
L_803FFCA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FD0u;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x803FFD1u; pc = t & ~1u; goto out; }
L_803FFD0: cyc -= 2; goto L_8040024;
L_803FFD2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804001E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x55u; NZ(r1);
L_803FFE4: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FEAu;
L_803FFE8: cyc -= 2; { u32 t = r14 + 478; r14 = 0x803FFEBu; pc = t & ~1u; goto out; }
L_803FFEA: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
L_803FFEE: cyc -= 2; if (fz) goto L_804001E;
cyc -= 2; r14 = 0x7FFFFF4u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x803FFF5u; pc = t & ~1u; goto out; }
L_803FFF4: cyc -= 2; r1 = 0x3F3Fu;
L_803FFF6: cyc -= 2; r0 &= r1; NZ(r0);
L_803FFF8: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_803FFFA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803FFFC: cyc -= 2; r1 &= r3; NZ(r1);
L_803FFFE: cyc -= 2; r6 = 0xFFE0u;
L_8040000: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8040002: cyc -= 2; ADDS(r1, r2, r1);
L_8040004: cyc -= 2; r6 = ldr16(r5 + 46);
L_8040006: cyc -= 2; ADDS(r1, r1, r6);
L_8040008: cyc -= 2; w16(r5 + 46, r1);
L_804000A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_804000C: cyc -= 2; r0 &= r3; NZ(r0);
L_804000E: cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
L_8040012: cyc -= 2; ADDS(r2, r2, r0);
L_8040014: cyc -= 2; w16(r5 + 50, r2);
L_8040016: cyc -= 2; r0 = 0xB7u; NZ(r0);
L_8040018: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804001A: cyc -= 2; r14 = 0x80A201Eu;
L_804001C: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x804001Fu; pc = t & ~1u; goto out; }
L_804001E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040020: cyc -= 2; r14 = 0x8004024u;
L_8040022: cyc -= 2; { u32 t = r14 + 812; r14 = 0x8040025u; pc = t & ~1u; goto out; }
L_8040024: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040026u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2273(void)
{
    REGS();
    switch (pc) {
    case 0x8040030u: goto L_8040030;
    case 0x8040032u: goto L_8040032;
    case 0x8040038u: goto L_8040038;
    case 0x804003Au: goto L_804003A;
    case 0x804003Cu: goto L_804003C;
    case 0x8040040u: goto L_8040040;
    case 0x8040042u: goto L_8040042;
    case 0x8040044u: goto L_8040044;
    case 0x8040046u: goto L_8040046;
    case 0x8040048u: goto L_8040048;
    case 0x8040050u: goto L_8040050;
    case 0x8040052u: goto L_8040052;
    case 0x8040054u: goto L_8040054;
    case 0x8040058u: goto L_8040058;
    default: goto bad;
    }
L_8040030: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8040032: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
L_8040038: cyc -= 2; w8(r0 + 14, r2);
L_804003A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804003C: cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r1 + 0, r2);
L_8040040: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8040042: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8040044: cyc -= 2; r2 = rd8(r3 + 0);
L_8040046: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8040048: cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
L_8040050: cyc -= 2; w8(r3 + 0, r1);
L_8040052: cyc -= 2; r1 = rd8(r0 + 14);
L_8040054: cyc -= 2; r14 = 0x8004058u;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x8040059u; pc = t & ~1u; goto out; }
L_8040058: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804005Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2274(void)
{
    REGS();
    switch (pc) {
    case 0x804005Cu: goto L_804005C;
    case 0x804005Eu: goto L_804005E;
    case 0x8040060u: goto L_8040060;
    case 0x8040062u: goto L_8040062;
    case 0x8040064u: goto L_8040064;
    case 0x8040066u: goto L_8040066;
    case 0x804006Cu: goto L_804006C;
    case 0x8040070u: goto L_8040070;
    case 0x8040078u: goto L_8040078;
    case 0x804007Au: goto L_804007A;
    case 0x804007Cu: goto L_804007C;
    case 0x804007Eu: goto L_804007E;
    case 0x8040080u: goto L_8040080;
    case 0x8040082u: goto L_8040082;
    case 0x8040088u: goto L_8040088;
    case 0x804008Cu: goto L_804008C;
    case 0x804008Eu: goto L_804008E;
    case 0x8040092u: goto L_8040092;
    case 0x8040094u: goto L_8040094;
    case 0x8040096u: goto L_8040096;
    case 0x8040098u: goto L_8040098;
    case 0x804009Cu: goto L_804009C;
    case 0x804009Eu: goto L_804009E;
    case 0x80400A0u: goto L_80400A0;
    case 0x80400A6u: goto L_80400A6;
    case 0x80400AAu: goto L_80400AA;
    case 0x80400ACu: goto L_80400AC;
    case 0x80400AEu: goto L_80400AE;
    case 0x80400B0u: goto L_80400B0;
    case 0x80400B2u: goto L_80400B2;
    case 0x80400BEu: goto L_80400BE;
    case 0x80400C8u: goto L_80400C8;
    case 0x80400CAu: goto L_80400CA;
    case 0x80400CEu: goto L_80400CE;
    case 0x80400D2u: goto L_80400D2;
    case 0x80400DCu: goto L_80400DC;
    default: goto bad;
    }
L_804005C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804005E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040060: cyc -= 2; r5 = ldr32(r4 + 80);
L_8040062: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040064: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040066: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804007C;
L_804006C: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
L_8040070: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8040078: cyc -= 2; r14 = 0x805E07Cu;
L_804007A: cyc -= 2; { u32 t = r14 + 396; r14 = 0x804007Du; pc = t & ~1u; goto out; }
L_804007C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804007E: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8040080: cyc -= 2; r0 = ldr16(r0 + 0);
L_8040082: cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8040088: cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
L_804008C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804008E: cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
L_8040092: cyc -= 2; CMP(r0, 0x0u);
L_8040094: cyc -= 2; if (!fz) goto L_804009E;
L_8040096: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040098: cyc -= 2; r14 = 0x800409Cu;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x804009Du; pc = t & ~1u; goto out; }
L_804009C: cyc -= 2; goto L_80400A6;
L_804009E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80400A0: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80040A6u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x80400A7u; pc = t & ~1u; goto out; }
L_80400A6: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x4u);
L_80400AA: cyc -= 2; if (!fc || fz) goto L_80400C0;
L_80400AC: cyc -= 2; r0 = rd8(r4 + 14);
L_80400AE: cyc -= 2; CMP(r0, 0x0u);
L_80400B0: cyc -= 2; if (!fz) goto L_80400D2;
L_80400B2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80040BEu;
cyc -= 2; { u32 t = r14 + 646; r14 = 0x80400BFu; pc = t & ~1u; goto out; }
L_80400BE: cyc -= 2; goto L_80400D2;
L_80400C0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80400D2;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80400C8: cyc -= 2; w8(r4 + 14, r0);
L_80400CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80400CE: cyc -= 2; r14 = 0x80040D2u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x80400D3u; pc = t & ~1u; goto out; }
L_80400D2: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80400DC;
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; w16(r4 + 54, r0);
L_80400DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80400DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2275(void)
{
    REGS();
    switch (pc) {
    case 0x80400E0u: goto L_80400E0;
    case 0x80400F0u: goto L_80400F0;
    case 0x80400F2u: goto L_80400F2;
    case 0x80400F4u: goto L_80400F4;
    case 0x80400F6u: goto L_80400F6;
    case 0x80400F8u: goto L_80400F8;
    case 0x80400FAu: goto L_80400FA;
    case 0x80400FCu: goto L_80400FC;
    case 0x80400FEu: goto L_80400FE;
    case 0x8040100u: goto L_8040100;
    case 0x8040102u: goto L_8040102;
    case 0x8040104u: goto L_8040104;
    case 0x8040106u: goto L_8040106;
    case 0x8040108u: goto L_8040108;
    case 0x804010Au: goto L_804010A;
    case 0x8040110u: goto L_8040110;
    case 0x8040114u: goto L_8040114;
    case 0x8040116u: goto L_8040116;
    case 0x8040136u: goto L_8040136;
    case 0x8040138u: goto L_8040138;
    case 0x8040140u: goto L_8040140;
    case 0x804014Au: goto L_804014A;
    case 0x804014Eu: goto L_804014E;
    case 0x8040160u: goto L_8040160;
    default: goto bad;
    }
L_80400E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8040112;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80400F0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80400F2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80400F4: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80400F6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80400F8: cyc -= 2; r1 &= r0; NZ(r1);
L_80400FA: cyc -= 2; r2 = rd8(r3 + 0);
L_80400FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80400FE: cyc -= 2; SUBS(r0, 0u, r0);
L_8040100: cyc -= 2; r0 &= r2; NZ(r0);
L_8040102: cyc -= 2; r0 |= r1; NZ(r0);
L_8040104: cyc -= 2; w8(r3 + 0, r0);
L_8040106: cyc -= 2; r1 = rd8(r4 + 11);
L_8040108: cyc -= 2; ADDS(r1, r1, 0x4u);
L_804010A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004110u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x8040111u; pc = t & ~1u; goto out; }
L_8040110: cyc -= 2; goto L_8040160;
L_8040112: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8040114: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8040116: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x45u);
cyc -= 2; if (fc && !fz) goto L_8040160;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8040136u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8040137u; pc = t & ~1u; goto out; }
L_8040136: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040138: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8040140u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8040141u; pc = t & ~1u; goto out; }
L_8040140: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; r14 = 0x800014Au;
cyc -= 2; { u32 t = r14 + 3406; r14 = 0x804014Bu; pc = t & ~1u; goto out; }
L_804014A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_804014E: cyc -= 2; ADDS(r0, r0, 0x17u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004160u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x8040161u; pc = t & ~1u; goto out; }
L_8040160: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2276(void)
{
    REGS();
    switch (pc) {
    case 0x8040168u: goto L_8040168;
    case 0x8040180u: goto L_8040180;
    case 0x8040186u: goto L_8040186;
    case 0x804018Eu: goto L_804018E;
    case 0x804019Cu: goto L_804019C;
    case 0x804019Eu: goto L_804019E;
    case 0x80401A2u: goto L_80401A2;
    case 0x80401AAu: goto L_80401AA;
    case 0x80401CEu: goto L_80401CE;
    default: goto bad;
    }
L_8040168: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040186;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_8040180: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x805E186u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x8040187u; pc = t & ~1u; goto out; }
L_8040186: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F18Eu;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x804018Fu; pc = t & ~1u; goto out; }
L_804018E: cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_80401C6;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_804019E;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80401E4u; goto out; }
L_804019C: cyc -= 2; { pc = 0x8040282u; goto out; }
L_804019E: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8040282u; goto out; }
L_80401A2: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041AAu;
cyc -= 2; { u32 t = r14 + 1202; r14 = 0x80401ABu; pc = t & ~1u; goto out; }
L_80401AA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80D0244u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
L_80401C6: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8040282u; goto out; }
L_80401CE: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x8040282u; goto out; }
    pc = 0x80401DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2277(void)
{
    REGS();
    switch (pc) {
    case 0x80401E4u: goto L_80401E4;
    case 0x80401F2u: goto L_80401F2;
    case 0x80401F6u: goto L_80401F6;
    case 0x80401F8u: goto L_80401F8;
    case 0x80401FAu: goto L_80401FA;
    case 0x80401FCu: goto L_80401FC;
    case 0x80401FEu: goto L_80401FE;
    case 0x8040200u: goto L_8040200;
    case 0x8040202u: goto L_8040202;
    case 0x8040204u: goto L_8040204;
    case 0x8040206u: goto L_8040206;
    case 0x8040208u: goto L_8040208;
    case 0x804020Au: goto L_804020A;
    case 0x8040210u: goto L_8040210;
    case 0x8040212u: goto L_8040212;
    case 0x804022Cu: goto L_804022C;
    case 0x8040242u: goto L_8040242;
    case 0x8040252u: goto L_8040252;
    case 0x804025Cu: goto L_804025C;
    case 0x8040282u: goto L_8040282;
    case 0x8040288u: goto L_8040288;
    default: goto bad;
    }
L_80401E4: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_804022E;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80401F8;
L_80401F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040202;
L_80401F6: cyc -= 2; goto L_8040282;
L_80401F8: cyc -= 2; CMP(r0, 0x10u);
L_80401FA: cyc -= 2; if (fz) goto L_8040254;
L_80401FC: cyc -= 2; CMP(r0, 0x11u);
L_80401FE: cyc -= 2; if (fz) goto L_8040266;
L_8040200: cyc -= 2; goto L_8040282;
L_8040202: cyc -= 2; r0 = rd8(r4 + 15);
L_8040204: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8040206: cyc -= 2; w8(r4 + 15, r0);
L_8040208: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804020A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040282;
cyc -= 2; r14 = 0x8000212u;
L_8040210: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x8040213u; pc = t & ~1u; goto out; }
L_8040212: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040282;
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x800422Cu;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x804022Du; pc = t & ~1u; goto out; }
L_804022C: cyc -= 2; goto L_8040282;
L_804022E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040282;
cyc -= 2; w8(r5 + 0, r2);
cyc -= 2; r14 = 0x8000242u;
cyc -= 2; { u32 t = r14 + 3158; r14 = 0x8040243u; pc = t & ~1u; goto out; }
L_8040242: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x17u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004252u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x8040253u; pc = t & ~1u; goto out; }
L_8040252: cyc -= 2; goto L_8040282;
L_8040254: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x800425Cu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x804025Du; pc = t & ~1u; goto out; }
L_804025C: cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8040282;
L_8040266: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040282;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8004282u;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x8040283u; pc = t & ~1u; goto out; }
L_8040282: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004288u;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x8040289u; pc = t & ~1u; goto out; }
L_8040288: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804028Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2278(void)
{
    REGS();
    switch (pc) {
    case 0x804028Cu: goto L_804028C;
    case 0x80402AAu: goto L_80402AA;
    case 0x80402B2u: goto L_80402B2;
    default: goto bad;
    }
L_804028C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80402AA;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x805D2AAu;
cyc -= 2; { u32 t = r14 + 3934; r14 = 0x80402ABu; pc = t & ~1u; goto out; }
L_80402AA: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F2B2u;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x80402B3u; pc = t & ~1u; goto out; }
L_80402B2: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80402CA;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80402CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80402CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2279(void)
{
    REGS();
    switch (pc) {
    case 0x80402CCu: goto L_80402CC;
    case 0x80402E8u: goto L_80402E8;
    default: goto bad;
    }
L_80402CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; SUBS(r1, r1, 0x9u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80042E8u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x80402E9u; pc = t & ~1u; goto out; }
L_80402E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80402EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2280(void)
{
    REGS();
    switch (pc) {
    case 0x80402ECu: goto L_80402EC;
    case 0x80402FAu: goto L_80402FA;
    case 0x80402FCu: goto L_80402FC;
    case 0x80402FEu: goto L_80402FE;
    case 0x8040300u: goto L_8040300;
    case 0x8040302u: goto L_8040302;
    case 0x8040304u: goto L_8040304;
    case 0x8040306u: goto L_8040306;
    case 0x8040308u: goto L_8040308;
    case 0x804030Au: goto L_804030A;
    case 0x804030Cu: goto L_804030C;
    case 0x8040310u: goto L_8040310;
    case 0x8040312u: goto L_8040312;
    case 0x8040318u: goto L_8040318;
    default: goto bad;
    }
L_80402EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804030A;
L_80402FA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80402FC: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_80402FE: cyc -= 2; r1 = rd8(r2 + 0);
L_8040300: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8040302: cyc -= 2; r0 |= r1; NZ(r0);
L_8040304: cyc -= 2; w8(r2 + 0, r0);
L_8040306: cyc -= 2; r14 = 0x805D30Au;
L_8040308: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x804030Bu; pc = t & ~1u; goto out; }
L_804030A: cyc -= 2; r0 = ldr32(r4 + 80);
L_804030C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F312u;
L_8040310: cyc -= 2; { u32 t = r14 + 338; r14 = 0x8040313u; pc = t & ~1u; goto out; }
L_8040312: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004318u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x8040319u; pc = t & ~1u; goto out; }
L_8040318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804031Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2281(void)
{
    REGS();
    switch (pc) {
    case 0x804031Cu: goto L_804031C;
    case 0x8040348u: goto L_8040348;
    default: goto bad;
    }
L_804031C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0xEu);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003348u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8040349u; pc = t & ~1u; goto out; }
L_8040348: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804034Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2282(void)
{
    REGS();
    switch (pc) {
    case 0x804034Cu: goto L_804034C;
    case 0x804036Au: goto L_804036A;
    case 0x80403BCu: goto L_80403BC;
    case 0x80403C4u: goto L_80403C4;
    case 0x80403CAu: goto L_80403CA;
    default: goto bad;
    }
L_804034C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804036A;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x805D36Au;
cyc -= 2; { u32 t = r14 + 3742; r14 = 0x804036Bu; pc = t & ~1u; goto out; }
L_804036A: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_804038A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80403BC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_80403BC;
L_804038A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80403A6;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80403A6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80403BC;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x149u;
cyc -= 2; r14 = 0x80A23BCu;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x80403BDu; pc = t & ~1u; goto out; }
L_80403BC: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3C4u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x80403C5u; pc = t & ~1u; goto out; }
L_80403C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033CAu;
cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80403CBu; pc = t & ~1u; goto out; }
L_80403CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80403CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2283(void)
{
    REGS();
    switch (pc) {
    case 0x80403D0u: goto L_80403D0;
    case 0x80403F6u: goto L_80403F6;
    case 0x80403F8u: goto L_80403F8;
    case 0x80403FAu: goto L_80403FA;
    case 0x80403FEu: goto L_80403FE;
    case 0x8040400u: goto L_8040400;
    case 0x8040402u: goto L_8040402;
    case 0x8040404u: goto L_8040404;
    case 0x8040406u: goto L_8040406;
    case 0x8040408u: goto L_8040408;
    case 0x804040Au: goto L_804040A;
    case 0x804040Cu: goto L_804040C;
    case 0x804040Eu: goto L_804040E;
    case 0x8040410u: goto L_8040410;
    case 0x8040418u: goto L_8040418;
    default: goto bad;
    }
L_80403D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80403FC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x12u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80403F6: cyc -= 2; r14 = 0x80033FAu;
L_80403F8: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x80403FBu; pc = t & ~1u; goto out; }
L_80403FA: cyc -= 2; goto L_8040418;
L_80403FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80403FE: cyc -= 2; w8(r2 + 12, r0);
L_8040400: cyc -= 2; r1 = rd8(r2 + 24);
L_8040402: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8040404: cyc -= 2; r0 &= r1; NZ(r0);
L_8040406: cyc -= 2; w8(r2 + 24, r0);
L_8040408: cyc -= 2; ADDS(r2, r2, 0x29u);
L_804040A: cyc -= 2; r1 = rd8(r2 + 0);
L_804040C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804040E: cyc -= 2; SUBS(r0, 0u, r0);
L_8040410: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8040418: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804041Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2284(void)
{
    REGS();
    switch (pc) {
    case 0x804041Cu: goto L_804041C;
    case 0x8040424u: goto L_8040424;
    case 0x804043Au: goto L_804043A;
    case 0x8040456u: goto L_8040456;
    case 0x8040458u: goto L_8040458;
    case 0x804046Au: goto L_804046A;
    case 0x8040480u: goto L_8040480;
    case 0x80404A8u: goto L_80404A8;
    case 0x80404BEu: goto L_80404BE;
    case 0x80404C4u: goto L_80404C4;
    case 0x80404CCu: goto L_80404CC;
    default: goto bad;
    }
L_804041C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040424: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804043A;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x805D43Au;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x804043Bu; pc = t & ~1u; goto out; }
L_804043A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804044A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_804046C;
cyc -= 2; goto L_80404C4;
L_804044A: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80404CC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8040456: cyc -= 2; w8(r1 + 0, r0);
L_8040458: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800346Au;
cyc -= 2; { u32 t = r14 + 3726; r14 = 0x804046Bu; pc = t & ~1u; goto out; }
L_804046A: cyc -= 2; goto L_80404C4;
L_804046C: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_8040482;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8040480: cyc -= 2; goto L_80404C4;
L_8040482: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80404A8;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (fc && !fz) goto L_80404A8;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80404A8u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x80404A9u; pc = t & ~1u; goto out; }
L_80404A8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80404BE;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x149u;
cyc -= 2; r14 = 0x80A24BEu;
cyc -= 2; { u32 t = r14 + 1474; r14 = 0x80404BFu; pc = t & ~1u; goto out; }
L_80404BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034C4u;
cyc -= 2; { u32 t = r14 + 3656; r14 = 0x80404C5u; pc = t & ~1u; goto out; }
L_80404C4: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E4CCu;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x80404CDu; pc = t & ~1u; goto out; }
L_80404CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80404CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2285(void)
{
    REGS();
    switch (pc) {
    case 0x80404D8u: goto L_80404D8;
    case 0x80404F6u: goto L_80404F6;
    case 0x80404F8u: goto L_80404F8;
    case 0x80404FAu: goto L_80404FA;
    case 0x80404FCu: goto L_80404FC;
    case 0x8040500u: goto L_8040500;
    case 0x8040502u: goto L_8040502;
    case 0x8040504u: goto L_8040504;
    case 0x8040506u: goto L_8040506;
    case 0x8040508u: goto L_8040508;
    case 0x804050Au: goto L_804050A;
    case 0x8040516u: goto L_8040516;
    case 0x804051Au: goto L_804051A;
    case 0x8040524u: goto L_8040524;
    case 0x8040538u: goto L_8040538;
    case 0x8040540u: goto L_8040540;
    case 0x8040546u: goto L_8040546;
    default: goto bad;
    }
L_80404D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80404F6;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x805D4F6u;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80404F7u; pc = t & ~1u; goto out; }
L_80404F6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80404F8: cyc -= 2; ADDS(r3, r3, 0x80u);
L_80404FA: cyc -= 2; r2 = rd8(r3 + 0);
L_80404FC: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8040526;
L_8040500: cyc -= 2; r0 = ldr32(r4 + 80);
L_8040502: cyc -= 2; r0 = ldr32(r0 + 80);
L_8040504: cyc -= 2; r0 = rd8(r0 + 12);
L_8040506: cyc -= 2; CMP(r0, 0x6u);
L_8040508: cyc -= 2; if (fz) goto L_8040538;
L_804050A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_8040516: cyc -= 2; if (fz) goto L_8040538;
cyc -= 2; ADDS(r0, r2, 0x1u);
L_804051A: cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003524u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8040525u; pc = t & ~1u; goto out; }
L_8040524: cyc -= 2; goto L_8040538;
L_8040526: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040538;
cyc -= 2; r14 = 0x805D538u;
cyc -= 2; { u32 t = r14 + 3280; r14 = 0x8040539u; pc = t & ~1u; goto out; }
L_8040538: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E540u;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x8040541u; pc = t & ~1u; goto out; }
L_8040540: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003546u;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x8040547u; pc = t & ~1u; goto out; }
L_8040546: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040548u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2286(void)
{
    REGS();
    switch (pc) {
    case 0x8040548u: goto L_8040548;
    case 0x8040556u: goto L_8040556;
    case 0x8040564u: goto L_8040564;
    case 0x8040570u: goto L_8040570;
    case 0x8040596u: goto L_8040596;
    case 0x804059Eu: goto L_804059E;
    default: goto bad;
    }
L_8040548: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r14 = 0x804A556u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x8040557u; pc = t & ~1u; goto out; }
L_8040556: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w8(r5 + 11, r7);
cyc -= 2; w32(r5 + 80, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E564u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8040565u; pc = t & ~1u; goto out; }
L_8040564: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fz) goto L_804056E;
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_804056E;
cyc -= 2; w32(r6 + 84, r5);
L_804056E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040570: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8040598;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8040596u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8040597u; pc = t & ~1u; goto out; }
L_8040596: cyc -= 2; goto L_804059E;
L_8040598: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x804059Eu;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x804059Fu; pc = t & ~1u; goto out; }
L_804059E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80405A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2287(void)
{
    REGS();
    switch (pc) {
    case 0x80405A0u: goto L_80405A0;
    case 0x80405ACu: goto L_80405AC;
    case 0x80405E4u: goto L_80405E4;
    case 0x80405E8u: goto L_80405E8;
    case 0x80405ECu: goto L_80405EC;
    default: goto bad;
    }
L_80405A0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80005ACu;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x80405ADu; pc = t & ~1u; goto out; }
L_80405AC: cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; r4 = 0x80D0284u;
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r7, r3, r0);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r4, r2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x1Cu; NZ(r3);
cyc -= 2; r14 = 0x806F5E4u;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x80405E5u; pc = t & ~1u; goto out; }
L_80405E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804061Eu; goto out; }
L_80405E8: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x80405F8u; goto out; }
L_80405EC: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; { pc = 0x8040602u; goto out; }
    pc = 0x80405F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2288(void)
{
    REGS();
    switch (pc) {
    case 0x80405F8u: goto L_80405F8;
    case 0x80405FAu: goto L_80405FA;
    case 0x80405FCu: goto L_80405FC;
    case 0x8040600u: goto L_8040600;
    case 0x8040602u: goto L_8040602;
    case 0x8040604u: goto L_8040604;
    case 0x8040606u: goto L_8040606;
    case 0x8040608u: goto L_8040608;
    case 0x804060Au: goto L_804060A;
    case 0x804060Cu: goto L_804060C;
    case 0x804061Eu: goto L_804061E;
    case 0x804062Eu: goto L_804062E;
    case 0x804063Au: goto L_804063A;
    case 0x8040646u: goto L_8040646;
    default: goto bad;
    }
L_80405F8: cyc -= 2; r14 = 0x80005FCu;
L_80405FA: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x80405FDu; pc = t & ~1u; goto out; }
L_80405FC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
L_8040600: cyc -= 2; ADDS(r6, r1, 0x1u);
L_8040602: cyc -= 2; r2 = 0x3000BF0u;
L_8040604: cyc -= 2; r3 = ldr16(r2 + 6);
L_8040606: cyc -= 2; r4 = 0x80D0284u;
L_8040608: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804060A: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804060C: cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r7, r3, r0);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r4, r2, r0);
L_804061E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x800462Eu;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x804062Fu; pc = t & ~1u; goto out; }
L_804062E: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804065Au; goto out; }
L_804063A: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8040654u; goto out; }
L_8040646: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; { pc = 0x8040658u; goto out; }
    pc = 0x804064Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2289(void)
{
    REGS();
    switch (pc) {
    case 0x8040654u: goto L_8040654;
    case 0x8040658u: goto L_8040658;
    case 0x804065Au: goto L_804065A;
    default: goto bad;
    }
L_8040654: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_8040658: cyc -= 2; w8(r5 + 21, r0);
L_804065A: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r5 + 21, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804066Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2290(void)
{
    REGS();
    switch (pc) {
    case 0x8040670u: goto L_8040670;
    case 0x804067Cu: goto L_804067C;
    case 0x80406B4u: goto L_80406B4;
    case 0x80406B8u: goto L_80406B8;
    case 0x80406BEu: goto L_80406BE;
    case 0x80406C8u: goto L_80406C8;
    default: goto bad;
    }
L_8040670: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r14 = 0x800067Cu;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x804067Du; pc = t & ~1u; goto out; }
L_804067C: cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; r4 = 0x80D0290u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r6, r3, r0);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r4, r2, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x1Cu; NZ(r3);
cyc -= 2; r14 = 0x806F6B4u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80406B5u; pc = t & ~1u; goto out; }
L_80406B4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804079Au; goto out; }
L_80406B8: cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8040722u; goto out; }
L_80406BE: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80406D4u; goto out; }
L_80406C8: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; { pc = 0x80406D6u; goto out; }
    pc = 0x80406CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2291(void)
{
    REGS();
    switch (pc) {
    case 0x80406D4u: goto L_80406D4;
    case 0x80406D6u: goto L_80406D6;
    case 0x80406FCu: goto L_80406FC;
    case 0x8040700u: goto L_8040700;
    case 0x8040704u: goto L_8040704;
    case 0x8040706u: goto L_8040706;
    case 0x8040708u: goto L_8040708;
    case 0x804070Eu: goto L_804070E;
    case 0x8040712u: goto L_8040712;
    case 0x8040714u: goto L_8040714;
    case 0x8040722u: goto L_8040722;
    case 0x804074Cu: goto L_804074C;
    case 0x804075Au: goto L_804075A;
    case 0x804079Au: goto L_804079A;
    case 0x80407AAu: goto L_80407AA;
    case 0x80407B6u: goto L_80407B6;
    case 0x80407C2u: goto L_80407C2;
    default: goto bad;
    }
L_80406D4: cyc -= 2; ADDS(r5, r5, 0x3u);
L_80406D6: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804077E;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (fz) goto L_804070A;
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fz && fn == fv) goto L_80406F8;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_8040702;
cyc -= 2; goto L_804077E;
L_80406F8: cyc -= 2; CMP(r0, 0xC3u);
cyc -= 2; if (fz) goto L_804071A;
L_80406FC: cyc -= 2; CMP(r0, 0xF0u);
cyc -= 2; if (fz) goto L_8040712;
L_8040700: cyc -= 2; goto L_804077E;
L_8040702: cyc -= 2; CMP(r5, 0x0u);
L_8040704: cyc -= 2; if (!fz) goto L_804077E;
L_8040706: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8040708: cyc -= 2; goto L_804077E;
L_804070A: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz) goto L_804077E;
L_804070E: cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; goto L_804077E;
L_8040712: cyc -= 2; CMP(r5, 0x2u);
L_8040714: cyc -= 2; if (!fz) goto L_804077E;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_804077E;
L_804071A: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fz) goto L_804077E;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_804077E;
L_8040722: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x87u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040748;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804073E;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; goto L_8040740;
L_804073E: cyc -= 2; ADDS(r5, r5, 0x3u);
L_8040740: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; goto L_804077A;
L_8040748: cyc -= 2; r14 = 0x800074Cu;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x804074Du; pc = t & ~1u; goto out; }
L_804074C: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r6 = rd8(r4 + 0);
cyc -= 2; r14 = 0x800075Au;
cyc -= 2; { u32 t = r14 + 1854; r14 = 0x804075Bu; pc = t & ~1u; goto out; }
L_804075A: cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8040768;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r6; NZ(r1);
cyc -= 2; goto L_804076A;
L_8040768: cyc -= 2; ADDS(r1, r6, 0x0u);
L_804076A: cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8040778;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; goto L_804077A;
L_8040778: cyc -= 2; ADDS(r5, r5, 0x3u);
L_804077A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
L_804077E: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; r4 = 0x80D0290u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r6, r3, r0);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r4, r2, r0);
L_804079A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x80037AAu;
cyc -= 2; { u32 t = r14 + 3778; r14 = 0x80407ABu; pc = t & ~1u; goto out; }
L_80407AA: cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80407D6u; goto out; }
L_80407B6: cyc -= 2; r1 = rd8(r7 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80407D0u; goto out; }
L_80407C2: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; { pc = 0x80407D4u; goto out; }
    pc = 0x80407C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

