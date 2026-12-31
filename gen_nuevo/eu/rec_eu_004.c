#include "rec.h"

void eu_rec_1025(void)
{
    REGS();
    switch (pc) {
    case 0x8028E58u: goto L_8028E58;
    case 0x8028E60u: goto L_8028E60;
    default: goto bad;
    }
L_8028E58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806DE60u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8028E61u; pc = t & ~1u; goto out; }
L_8028E60: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028E6C;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8028E6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028E6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1026(void)
{
    REGS();
    switch (pc) {
    case 0x8028E70u: goto L_8028E70;
    case 0x8028E86u: goto L_8028E86;
    default: goto bad;
    }
L_8028E70: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r6 = 0x80CC07Cu;
cyc -= 2; ADDS(r4, r1, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028E86u;
cyc -= 2; { u32 t = r14 + 742; r14 = 0x8028E87u; pc = t & ~1u; goto out; }
L_8028E86: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028E9E;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028E9E;
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r0, r6);
L_8028E9E: cyc -= 2; w32(r5 + 124, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1027(void)
{
    REGS();
    switch (pc) {
    case 0x8028EB0u: goto L_8028EB0;
    case 0x8028EBCu: goto L_8028EBC;
    default: goto bad;
    }
L_8028EB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 124);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028EBCu;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x8028EBDu; pc = t & ~1u; goto out; }
L_8028EBC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028ED8;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028ED8;
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80CC07Cu;
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; w32(r5 + 124, r4);
L_8028ED8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1028(void)
{
    REGS();
    switch (pc) {
    case 0x8028EE0u: goto L_8028EE0;
    case 0x8028EFEu: goto L_8028EFE;
    case 0x8028F10u: goto L_8028F10;
    case 0x8028F16u: goto L_8028F16;
    case 0x8028F22u: goto L_8028F22;
    case 0x8028F36u: goto L_8028F36;
    case 0x8028F58u: goto L_8028F58;
    case 0x8028F5Eu: goto L_8028F5E;
    default: goto bad;
    }
L_8028EE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8028F00;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806DEFEu;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8028EFFu; pc = t & ~1u; goto out; }
L_8028EFE: cyc -= 2; goto L_8028F64;
L_8028F00: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028F64;
cyc -= 2; r6 = ldr32(r5 + 124);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r2 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049F10u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8028F11u; pc = t & ~1u; goto out; }
L_8028F10: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806DF16u;
cyc -= 2; { u32 t = r14 + 2286; r14 = 0x8028F17u; pc = t & ~1u; goto out; }
L_8028F16: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8028F22u;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x8028F23u; pc = t & ~1u; goto out; }
L_8028F22: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8028F36u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x8028F37u; pc = t & ~1u; goto out; }
L_8028F36: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8028F3E;
cyc -= 2; r4 = ldr16(r6 + 6);
cyc -= 2; goto L_8028F58;
L_8028F3E: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fz) goto L_8028F4C;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; goto L_8028F4E;
L_8028F4C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8028F4E: cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r4 = ldr16(r6 + 4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8077F58u;
cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8028F59u; pc = t & ~1u; goto out; }
L_8028F58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8054F5Eu;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8028F5Fu; pc = t & ~1u; goto out; }
L_8028F5E: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = ldr16(r6 + 2);
cyc -= 2; w32(r1 + 16, r0);
L_8028F64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1029(void)
{
    REGS();
    switch (pc) {
    case 0x8028F6Cu: goto L_8028F6C;
    case 0x8028F78u: goto L_8028F78;
    case 0x8028F8Au: goto L_8028F8A;
    case 0x8028FA4u: goto L_8028FA4;
    default: goto bad;
    }
L_8028F6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8048F78u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8028F79u; pc = t & ~1u; goto out; }
L_8028F78: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8028FA8;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r3 = 0x28u; NZ(r3);
cyc -= 2; r14 = 0x8003F8Au;
cyc -= 2; { u32 t = r14 + 686; r14 = 0x8028F8Bu; pc = t & ~1u; goto out; }
L_8028F8A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028FA8;
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) goto L_8028FAC;
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8028F9A;
cyc -= 2; r3 = 0x58u; NZ(r3);
L_8028F9A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x8003FA4u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8028FA5u; pc = t & ~1u; goto out; }
L_8028FA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8028FAC;
L_8028FA8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8028FAE;
L_8028FAC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028FAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028FB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1030(void)
{
    REGS();
    switch (pc) {
    case 0x8028FB0u: goto L_8028FB0;
    case 0x8028FBAu: goto L_8028FBA;
    case 0x8028FD0u: goto L_8028FD0;
    case 0x8028FF4u: goto L_8028FF4;
    case 0x8028FFAu: goto L_8028FFA;
    case 0x8029032u: goto L_8029032;
    case 0x8029044u: goto L_8029044;
    default: goto bad;
    }
L_8028FB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048FBAu;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x8028FBBu; pc = t & ~1u; goto out; }
L_8028FBA: cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8028FCC;
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8028FCE;
L_8028FCC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028FCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8028FD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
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
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ACFF4u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8028FF5u; pc = t & ~1u; goto out; }
L_8028FF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CFFAu;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x8028FFBu; pc = t & ~1u; goto out; }
L_8028FFA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; SUBS(r0, r0, 0xF8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r0 = 0xA7u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004032u;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x8029033u; pc = t & ~1u; goto out; }
L_8029032: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x8000044u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x8029045u; pc = t & ~1u; goto out; }
L_8029044: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029046u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1031(void)
{
    REGS();
    switch (pc) {
    case 0x802904Cu: goto L_802904C;
    case 0x8029076u: goto L_8029076;
    case 0x8029080u: goto L_8029080;
    case 0x802908Au: goto L_802908A;
    case 0x8029094u: goto L_8029094;
    case 0x802909Cu: goto L_802909C;
    case 0x80290B2u: goto L_80290B2;
    default: goto bad;
    }
L_802904C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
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
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x72u; NZ(r1);
cyc -= 2; r14 = 0x80AD076u;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x8029077u; pc = t & ~1u; goto out; }
L_8029076: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029082;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E080u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8029081u; pc = t & ~1u; goto out; }
L_8029080: cyc -= 2; goto L_80290B2;
L_8029082: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6Eu; NZ(r1);
cyc -= 2; r14 = 0x801C08Au;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x802908Bu; pc = t & ~1u; goto out; }
L_802908A: cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028094u;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8029095u; pc = t & ~1u; goto out; }
L_8029094: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x802909Cu;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x802909Du; pc = t & ~1u; goto out; }
L_802909C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x80000B2u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x80290B3u; pc = t & ~1u; goto out; }
L_80290B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80290B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1032(void)
{
    REGS();
    switch (pc) {
    case 0x80290B4u: goto L_80290B4;
    case 0x80290C8u: goto L_80290C8;
    default: goto bad;
    }
L_80290B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r2 = 0x80CC12Cu;
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r14 = 0x80040C8u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x80290C9u; pc = t & ~1u; goto out; }
L_80290C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80290CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1033(void)
{
    REGS();
    switch (pc) {
    case 0x80290D0u: goto L_80290D0;
    default: goto bad;
    }
L_80290D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802912C;
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_802912C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802912C;
cyc -= 2; r4 = rd8(r2 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80290FC;
cyc -= 2; SUBS(r5, r5, 0x2u);
L_80290FC: cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802911A;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r2 + r4);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8029114;
cyc -= 2; SUBS(r0, r0, r5);
cyc -= 2; goto L_8029116;
L_8029114: cyc -= 2; ADDS(r0, r0, r5);
L_8029116: cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; goto L_802912C;
L_802911A: cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r2 + r4);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8029128;
cyc -= 2; SUBS(r0, r0, r5);
cyc -= 2; goto L_802912A;
L_8029128: cyc -= 2; ADDS(r0, r0, r5);
L_802912A: cyc -= 2; w16(r2 + 50, r0);
L_802912C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802912Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1034(void)
{
    REGS();
    switch (pc) {
    case 0x8029130u: goto L_8029130;
    case 0x8029158u: goto L_8029158;
    case 0x8029160u: goto L_8029160;
    default: goto bad;
    }
L_8029130: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r0 + 124);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x5Cu);
cyc -= 2; if (fz) goto L_8029164;
cyc -= 2; CMP(r0, 0x5Cu);
cyc -= 2; if (!fz && fn == fv) goto L_8029148;
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (fz) goto L_802915A;
cyc -= 2; CMP(r0, 0x44u);
cyc -= 2; if (fz) goto L_8029152;
cyc -= 2; goto L_8029168;
L_8029148: cyc -= 2; CMP(r0, 0x6Cu);
cyc -= 2; if (fz) goto L_8029164;
cyc -= 2; CMP(r0, 0x6Fu);
cyc -= 2; if (fz) goto L_8029164;
cyc -= 2; goto L_8029168;
L_8029152: cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r14 = 0x807C158u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x8029159u; pc = t & ~1u; goto out; }
L_8029158: cyc -= 2; goto L_8029160;
L_802915A: cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; r14 = 0x807C160u;
cyc -= 2; { u32 t = r14 + 1268; r14 = 0x8029161u; pc = t & ~1u; goto out; }
L_8029160: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029168;
L_8029164: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_802916A;
L_8029168: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802916A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802916Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1035(void)
{
    REGS();
    switch (pc) {
    case 0x802916Cu: goto L_802916C;
    case 0x8029196u: goto L_8029196;
    case 0x802919Cu: goto L_802919C;
    case 0x80291A4u: goto L_80291A4;
    default: goto bad;
    }
L_802916C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fz) goto L_802919E;
cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (fz) goto L_8029190;
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fz && fn == fv) goto L_802918A;
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_8029198;
cyc -= 2; goto L_80291AC;
L_802918A: cyc -= 2; CMP(r0, 0x44u);
cyc -= 2; if (fz) goto L_8029198;
cyc -= 2; goto L_80291AC;
L_8029190: cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; r14 = 0x807C196u;
cyc -= 2; { u32 t = r14 + 1214; r14 = 0x8029197u; pc = t & ~1u; goto out; }
L_8029196: cyc -= 2; goto L_80291A4;
L_8029198: cyc -= 2; r14 = 0x807C19Cu;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x802919Du; pc = t & ~1u; goto out; }
L_802919C: cyc -= 2; goto L_80291A4;
L_802919E: cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; r14 = 0x807C1A4u;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x80291A5u; pc = t & ~1u; goto out; }
L_80291A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80291AC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80291AE;
L_80291AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80291AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80291B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1036(void)
{
    REGS();
    switch (pc) {
    case 0x80291B0u: goto L_80291B0;
    case 0x80291BEu: goto L_80291BE;
    case 0x80291C0u: goto L_80291C0;
    default: goto bad;
    }
L_80291B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r0 + 124);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x6Cu);
cyc -= 2; if (fz) goto L_80291C0;
cyc -= 2; CMP(r0, 0x6Fu);
cyc -= 2; if (fz) { pc = 0x80291D8u; goto out; }
L_80291BE: cyc -= 2; { pc = 0x80291FCu; goto out; }
L_80291C0: cyc -= 2; r2 = 0x80FCAE4u;
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAEu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, 0xACu);
cyc -= 2; { pc = 0x80291E6u; goto out; }
    pc = 0x80291D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1037(void)
{
    REGS();
    switch (pc) {
    case 0x80291D8u: goto L_80291D8;
    case 0x80291E6u: goto L_80291E6;
    case 0x80291EEu: goto L_80291EE;
    default: goto bad;
    }
L_80291D8: cyc -= 2; r2 = 0x80FCAE8u;
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAFu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, 0xADu);
L_80291E6: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80291FCu; goto out; }
L_80291EE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80291FEu; goto out; }
    pc = 0x80291F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1038(void)
{
    REGS();
    switch (pc) {
    case 0x80291FCu: goto L_80291FC;
    case 0x80291FEu: goto L_80291FE;
    case 0x8029200u: goto L_8029200;
    case 0x8029226u: goto L_8029226;
    case 0x802922Eu: goto L_802922E;
    default: goto bad;
    }
L_80291FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80291FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x6Cu);
cyc -= 2; if (fz) goto L_8029226;
cyc -= 2; CMP(r0, 0x6Cu);
cyc -= 2; if (!fz && fn == fv) goto L_8029226;
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fz) goto L_8029226;
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; r14 = 0x807C226u;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8029227u; pc = t & ~1u; goto out; }
L_8029226: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x802822Eu;
cyc -= 2; { u32 t = r14 + 3718; r14 = 0x802922Fu; pc = t & ~1u; goto out; }
L_802922E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029230u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1039(void)
{
    REGS();
    switch (pc) {
    case 0x8029230u: goto L_8029230;
    case 0x8029238u: goto L_8029238;
    case 0x8029240u: goto L_8029240;
    default: goto bad;
    }
L_8029230: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E238u;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x8029239u; pc = t & ~1u; goto out; }
L_8029238: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077240u;
cyc -= 2; { u32 t = r14 + 3952; r14 = 0x8029241u; pc = t & ~1u; goto out; }
L_8029240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1040(void)
{
    REGS();
    switch (pc) {
    case 0x8029244u: goto L_8029244;
    case 0x8029268u: goto L_8029268;
    case 0x8029270u: goto L_8029270;
    default: goto bad;
    }
L_8029244: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802926A;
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
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x8004268u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x8029269u; pc = t & ~1u; goto out; }
L_8029268: cyc -= 2; goto L_8029270;
L_802926A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8004270u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x8029271u; pc = t & ~1u; goto out; }
L_8029270: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1041(void)
{
    REGS();
    switch (pc) {
    case 0x8029274u: goto L_8029274;
    case 0x802927Eu: goto L_802927E;
    case 0x8029284u: goto L_8029284;
    case 0x8029298u: goto L_8029298;
    case 0x80292A0u: goto L_80292A0;
    case 0x80292A2u: goto L_80292A2;
    case 0x80292AAu: goto L_80292AA;
    case 0x80292B6u: goto L_80292B6;
    case 0x80292C4u: goto L_80292C4;
    default: goto bad;
    }
L_8029274: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80292CCu; goto out; }
L_802927E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004284u;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x8029285u; pc = t & ~1u; goto out; }
L_8029284: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80292A2;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8029298;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8029298u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x8029299u; pc = t & ~1u; goto out; }
L_8029298: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80012A0u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x80292A1u; pc = t & ~1u; goto out; }
L_80292A0: cyc -= 2; { pc = 0x80292D2u; goto out; }
L_80292A2: cyc -= 2; r4 = 0x80CC328u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80022AAu;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x80292ABu; pc = t & ~1u; goto out; }
L_80292AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80002B6u;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80292B7u; pc = t & ~1u; goto out; }
L_80292B6: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A2C4u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x80292C5u; pc = t & ~1u; goto out; }
L_80292C4: cyc -= 2; { pc = 0x80292D2u; goto out; }
    pc = 0x80292C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1042(void)
{
    REGS();
    switch (pc) {
    case 0x80292CCu: goto L_80292CC;
    case 0x80292D2u: goto L_80292D2;
    case 0x80292D4u: goto L_80292D4;
    case 0x80292E4u: goto L_80292E4;
    default: goto bad;
    }
L_80292CC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80292D2u;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x80292D3u; pc = t & ~1u; goto out; }
L_80292D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80292D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC340u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80002E4u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80292E5u; pc = t & ~1u; goto out; }
L_80292E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80292E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1043(void)
{
    REGS();
    switch (pc) {
    case 0x80292ECu: goto L_80292EC;
    case 0x80292FEu: goto L_80292FE;
    case 0x8029300u: goto L_8029300;
    case 0x802930Cu: goto L_802930C;
    case 0x8029314u: goto L_8029314;
    case 0x8029322u: goto L_8029322;
    case 0x802932Au: goto L_802932A;
    case 0x8029362u: goto L_8029362;
    default: goto bad;
    }
L_80292EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8Eu);
cyc -= 2; if (!fz) goto L_8029300;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80292FEu;
cyc -= 2; { u32 t = r14 + 1094; r14 = 0x80292FFu; pc = t & ~1u; goto out; }
L_80292FE: cyc -= 2; { pc = 0x802937Au; goto out; }
L_8029300: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_802930C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802930Cu;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x802930Du; pc = t & ~1u; goto out; }
L_802930C: cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8029368u; goto out; }
L_8029314: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802932A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003322u;
cyc -= 2; { u32 t = r14 + 4054; r14 = 0x8029323u; pc = t & ~1u; goto out; }
L_8029322: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800332Au;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x802932Bu; pc = t & ~1u; goto out; }
L_802932A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004362u;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x8029363u; pc = t & ~1u; goto out; }
L_8029362: cyc -= 2; { pc = 0x802937Au; goto out; }
    pc = 0x8029364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1044(void)
{
    REGS();
    switch (pc) {
    case 0x8029368u: goto L_8029368;
    case 0x802937Au: goto L_802937A;
    case 0x8029382u: goto L_8029382;
    default: goto bad;
    }
L_8029368: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802937A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A37Au;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x802937Bu; pc = t & ~1u; goto out; }
L_802937A: cyc -= 2; r1 = 0x80CC328u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A382u;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x8029383u; pc = t & ~1u; goto out; }
L_8029382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1045(void)
{
    REGS();
    switch (pc) {
    case 0x8029388u: goto L_8029388;
    case 0x80293A4u: goto L_80293A4;
    default: goto bad;
    }
L_8029388: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x80CC35Cu;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r14 = 0x804A3A4u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x80293A5u; pc = t & ~1u; goto out; }
L_80293A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80293A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1046(void)
{
    REGS();
    switch (pc) {
    case 0x80293ACu: goto L_80293AC;
    default: goto bad;
    }
L_80293AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80293AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1047(void)
{
    REGS();
    switch (pc) {
    case 0x80293B0u: goto L_80293B0;
    case 0x80293BCu: goto L_80293BC;
    case 0x80293D8u: goto L_80293D8;
    default: goto bad;
    }
L_80293B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3BCu;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x80293BDu; pc = t & ~1u; goto out; }
L_80293BC: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = 0x80CC364u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80003D8u;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80293D9u; pc = t & ~1u; goto out; }
L_80293D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80293DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1048(void)
{
    REGS();
    switch (pc) {
    case 0x80293E0u: goto L_80293E0;
    case 0x80293ECu: goto L_80293EC;
    case 0x80293F8u: goto L_80293F8;
    case 0x802941Eu: goto L_802941E;
    default: goto bad;
    }
L_80293E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x804A3ECu;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x80293EDu; pc = t & ~1u; goto out; }
L_80293EC: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_802941E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A3F8u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80293F9u; pc = t & ~1u; goto out; }
L_80293F8: cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802941Eu;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x802941Fu; pc = t & ~1u; goto out; }
L_802941E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1049(void)
{
    REGS();
    switch (pc) {
    case 0x8029420u: goto L_8029420;
    case 0x8029428u: goto L_8029428;
    case 0x802943Au: goto L_802943A;
    case 0x8029444u: goto L_8029444;
    default: goto bad;
    }
L_8029420: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8029428u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x8029429u; pc = t & ~1u; goto out; }
L_8029428: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029444;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804943Au;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x802943Bu; pc = t & ~1u; goto out; }
L_802943A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029444;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029444u;
cyc -= 2; { u32 t = r14 + 768; r14 = 0x8029445u; pc = t & ~1u; goto out; }
L_8029444: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1050(void)
{
    REGS();
    switch (pc) {
    case 0x8029448u: goto L_8029448;
    case 0x8029450u: goto L_8029450;
    case 0x8029462u: goto L_8029462;
    case 0x8029472u: goto L_8029472;
    case 0x8029482u: goto L_8029482;
    case 0x802948Cu: goto L_802948C;
    default: goto bad;
    }
L_8029448: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8029450u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x8029451u; pc = t & ~1u; goto out; }
L_8029450: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8029494u; goto out; }
L_8029462: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004472u;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x8029473u; pc = t & ~1u; goto out; }
L_8029472: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003482u;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x8029483u; pc = t & ~1u; goto out; }
L_8029482: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r14 = 0x800348Cu;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x802948Du; pc = t & ~1u; goto out; }
L_802948C: cyc -= 2; { pc = 0x80294A6u; goto out; }
    pc = 0x802948Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1051(void)
{
    REGS();
    switch (pc) {
    case 0x8029494u: goto L_8029494;
    case 0x80294A6u: goto L_80294A6;
    case 0x80294A8u: goto L_80294A8;
    case 0x80294B2u: goto L_80294B2;
    case 0x80294B6u: goto L_80294B6;
    case 0x80294CEu: goto L_80294CE;
    case 0x80294D6u: goto L_80294D6;
    case 0x80294DCu: goto L_80294DC;
    case 0x80294E2u: goto L_80294E2;
    case 0x80294E8u: goto L_80294E8;
    default: goto bad;
    }
L_8029494: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80294A6;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_80294A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80294A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80494B2u;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x80294B3u; pc = t & ~1u; goto out; }
L_80294B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80294F0u; goto out; }
L_80294B6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80294DC;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80044CEu;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x80294CFu; pc = t & ~1u; goto out; }
L_80294CE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80044D6u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x80294D7u; pc = t & ~1u; goto out; }
L_80294D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80294DCu;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x80294DDu; pc = t & ~1u; goto out; }
L_80294DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE4E2u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80294E3u; pc = t & ~1u; goto out; }
L_80294E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80294E8u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x80294E9u; pc = t & ~1u; goto out; }
L_80294E8: cyc -= 2; { pc = 0x802950Cu; goto out; }
    pc = 0x80294EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1052(void)
{
    REGS();
    switch (pc) {
    case 0x80294F0u: goto L_80294F0;
    case 0x8029504u: goto L_8029504;
    case 0x802950Cu: goto L_802950C;
    default: goto bad;
    }
L_80294F0: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003504u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8029505u; pc = t & ~1u; goto out; }
L_8029504: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x800350Cu;
cyc -= 2; { u32 t = r14 + 3564; r14 = 0x802950Du; pc = t & ~1u; goto out; }
L_802950C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802950Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1053(void)
{
    REGS();
    switch (pc) {
    case 0x8029510u: goto L_8029510;
    case 0x8029518u: goto L_8029518;
    case 0x802951Eu: goto L_802951E;
    case 0x8029522u: goto L_8029522;
    case 0x8029546u: goto L_8029546;
    case 0x802954Cu: goto L_802954C;
    case 0x8029552u: goto L_8029552;
    default: goto bad;
    }
L_8029510: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8029518u;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x8029519u; pc = t & ~1u; goto out; }
L_8029518: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802951Eu;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x802951Fu; pc = t & ~1u; goto out; }
L_802951E: cyc -= 2; r14 = 0x8078522u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8029523u; pc = t & ~1u; goto out; }
L_8029522: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802952C;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
L_802952C: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029536;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
L_8029536: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x2Du);
cyc -= 2; if (fc && !fz) goto L_8029546;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8029558u; goto out; }
L_8029546: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8029558u; goto out; }
L_802954C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8029552u;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x8029553u; pc = t & ~1u; goto out; }
L_8029552: cyc -= 2; { pc = 0x80295D2u; goto out; }
    pc = 0x8029554u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1054(void)
{
    REGS();
    switch (pc) {
    case 0x8029558u: goto L_8029558;
    case 0x802955Cu: goto L_802955C;
    case 0x8029576u: goto L_8029576;
    case 0x802957Eu: goto L_802957E;
    case 0x80295CAu: goto L_80295CA;
    case 0x80295D2u: goto L_80295D2;
    default: goto bad;
    }
L_8029558: cyc -= 2; r14 = 0x807655Cu;
cyc -= 2; { u32 t = r14 + 4092; r14 = 0x802955Du; pc = t & ~1u; goto out; }
L_802955C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E576u;
cyc -= 2; { u32 t = r14 + 3858; r14 = 0x8029577u; pc = t & ~1u; goto out; }
L_8029576: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; r1 = rd8(r5 + 30);
cyc -= 2; r14 = 0x806F57Eu;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x802957Fu; pc = t & ~1u; goto out; }
L_802957E: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80295D2;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80295D2;
cyc -= 2; r1 = 0x80CC36Cu;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r14 = 0x80515CAu;
cyc -= 2; { u32 t = r14 + 3358; r14 = 0x80295CBu; pc = t & ~1u; goto out; }
L_80295CA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80295D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80295D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1055(void)
{
    REGS();
    switch (pc) {
    case 0x80295E4u: goto L_80295E4;
    case 0x8029602u: goto L_8029602;
    case 0x8029604u: goto L_8029604;
    case 0x802960Cu: goto L_802960C;
    case 0x8029632u: goto L_8029632;
    default: goto bad;
    }
L_80295E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80295FC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_80295FC: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8029602u;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x8029603u; pc = t & ~1u; goto out; }
L_8029602: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029604: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802960Cu;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x802960Du; pc = t & ~1u; goto out; }
L_802960C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029632;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029632u;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x8029633u; pc = t & ~1u; goto out; }
L_8029632: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029634u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1056(void)
{
    REGS();
    switch (pc) {
    case 0x8029634u: goto L_8029634;
    default: goto bad;
    }
L_8029634: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0xD1u; NZ(r1);
cyc -= 2; w16(r0 + 18, r1);
cyc -= 2; r2 = 0x80CC36Fu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r3 = rd8(r0 + 26);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 26, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8029656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1057(void)
{
    REGS();
    switch (pc) {
    case 0x802965Cu: goto L_802965C;
    case 0x802966Eu: goto L_802966E;
    case 0x8029670u: goto L_8029670;
    case 0x8029690u: goto L_8029690;
    case 0x8029698u: goto L_8029698;
    default: goto bad;
    }
L_802965C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802966E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805D66Eu;
cyc -= 2; { u32 t = r14 + 3030; r14 = 0x802966Fu; pc = t & ~1u; goto out; }
L_802966E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029670: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029698;
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8029698;
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003690u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8029691u; pc = t & ~1u; goto out; }
L_8029690: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; ADDS(r1, r4, 0x4u);
cyc -= 2; r14 = 0x8003698u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8029699u; pc = t & ~1u; goto out; }
L_8029698: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802969Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1058(void)
{
    REGS();
    switch (pc) {
    case 0x802969Cu: goto L_802969C;
    case 0x80296A4u: goto L_80296A4;
    case 0x80296AAu: goto L_80296AA;
    case 0x80296ACu: goto L_80296AC;
    default: goto bad;
    }
L_802969C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036A4u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x80296A5u; pc = t & ~1u; goto out; }
L_80296A4: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x80036AAu;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x80296ABu; pc = t & ~1u; goto out; }
L_80296AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80296AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; r1 = r12;
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = r12;
cyc -= 2; ADDS(r5, r5, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = r12;
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029736;
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8029736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1059(void)
{
    REGS();
    switch (pc) {
    case 0x8029744u: goto L_8029744;
    case 0x802974Eu: goto L_802974E;
    case 0x802979Eu: goto L_802979E;
    case 0x80297B6u: goto L_80297B6;
    case 0x80297BCu: goto L_80297BC;
    default: goto bad;
    }
L_8029744: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x73u; NZ(r1);
cyc -= 2; r14 = 0x80AC74Eu;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x802974Fu; pc = t & ~1u; goto out; }
L_802974E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80297BC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xD1u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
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
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x8Du; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC7A4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800379Eu;
cyc -= 2; { u32 t = r14 + 2906; r14 = 0x802979Fu; pc = t & ~1u; goto out; }
L_802979E: cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80037B6u;
cyc -= 2; { u32 t = r14 + 2882; r14 = 0x80297B7u; pc = t & ~1u; goto out; }
L_80297B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A17BCu;
cyc -= 2; { u32 t = r14 + 2588; r14 = 0x80297BDu; pc = t & ~1u; goto out; }
L_80297BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80297BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1060(void)
{
    REGS();
    switch (pc) {
    case 0x80297C4u: goto L_80297C4;
    case 0x80297F4u: goto L_80297F4;
    case 0x8029822u: goto L_8029822;
    default: goto bad;
    }
L_80297C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x8Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC7F4u;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x80297F5u; pc = t & ~1u; goto out; }
L_80297F4: cyc -= 2; r0 = 0xA1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r1 = 0x80CC36Fu;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x54u; NZ(r1);
cyc -= 2; r14 = 0x8003822u;
cyc -= 2; { u32 t = r14 + 2774; r14 = 0x8029823u; pc = t & ~1u; goto out; }
L_8029822: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1061(void)
{
    REGS();
    switch (pc) {
    case 0x8029828u: goto L_8029828;
    case 0x8029838u: goto L_8029838;
    default: goto bad;
    }
L_8029828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC46Cu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000838u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8029839u; pc = t & ~1u; goto out; }
L_8029838: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802983Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1062(void)
{
    REGS();
    switch (pc) {
    case 0x8029840u: goto L_8029840;
    case 0x802984Au: goto L_802984A;
    case 0x8029856u: goto L_8029856;
    default: goto bad;
    }
L_8029840: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CC488u;
cyc -= 2; r14 = 0x800184Au;
cyc -= 2; { u32 t = r14 + 4090; r14 = 0x802984Bu; pc = t & ~1u; goto out; }
L_802984A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000856u;
cyc -= 2; { u32 t = r14 + 1766; r14 = 0x8029857u; pc = t & ~1u; goto out; }
L_8029856: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029858u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1063(void)
{
    REGS();
    switch (pc) {
    case 0x802985Cu: goto L_802985C;
    case 0x802986Cu: goto L_802986C;
    default: goto bad;
    }
L_802985C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC4A0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800086Cu;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x802986Du; pc = t & ~1u; goto out; }
L_802986C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802986Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1064(void)
{
    REGS();
    switch (pc) {
    case 0x8029874u: goto L_8029874;
    case 0x802987Eu: goto L_802987E;
    case 0x802988Cu: goto L_802988C;
    default: goto bad;
    }
L_8029874: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8029940u; goto out; }
L_802987E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1Eu);
cyc -= 2; if (fc && !fz) { pc = 0x8029918u; goto out; }
L_802988C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x802989Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8029896u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1065(void)
{
    REGS();
    switch (pc) {
    case 0x8029918u: goto L_8029918;
    case 0x8029936u: goto L_8029936;
    case 0x802993Cu: goto L_802993C;
    case 0x8029940u: goto L_8029940;
    case 0x8029948u: goto L_8029948;
    default: goto bad;
    }
L_8029918: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x77u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r14 = 0x801C936u;
cyc -= 2; { u32 t = r14 + 2486; r14 = 0x8029937u; pc = t & ~1u; goto out; }
L_8029936: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r14 = 0x800393Cu;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x802993Du; pc = t & ~1u; goto out; }
L_802993C: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; w8(r0 + 12, r4);
L_8029940: cyc -= 2; r1 = 0x80CC488u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049948u;
cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8029949u; pc = t & ~1u; goto out; }
L_8029948: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802994Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1066(void)
{
    REGS();
    switch (pc) {
    case 0x8029950u: goto L_8029950;
    case 0x8029966u: goto L_8029966;
    case 0x8029968u: goto L_8029968;
    default: goto bad;
    }
L_8029950: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029960;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; goto L_8029966;
L_8029960: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8049966u;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x8029967u; pc = t & ~1u; goto out; }
L_8029966: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029968: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802996Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1067(void)
{
    REGS();
    switch (pc) {
    case 0x802996Cu: goto L_802996C;
    case 0x8029980u: goto L_8029980;
    case 0x8029990u: goto L_8029990;
    case 0x802999Au: goto L_802999A;
    case 0x80299AAu: goto L_80299AA;
    case 0x80299B4u: goto L_80299B4;
    case 0x80299C4u: goto L_80299C4;
    case 0x80299CEu: goto L_80299CE;
    case 0x80299DEu: goto L_80299DE;
    case 0x80299E8u: goto L_80299E8;
    case 0x80299F8u: goto L_80299F8;
    case 0x8029A02u: goto L_8029A02;
    case 0x8029A14u: goto L_8029A14;
    case 0x8029A26u: goto L_8029A26;
    case 0x8029A58u: goto L_8029A58;
    case 0x8029A5Eu: goto L_8029A5E;
    default: goto bad;
    }
L_802996C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (fc && !fz) goto L_8029A5E;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049980u;
cyc -= 2; { u32 t = r14 + 3580; r14 = 0x8029981u; pc = t & ~1u; goto out; }
L_8029980: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r4 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r14 = 0x806E990u;
cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8029991u; pc = t & ~1u; goto out; }
L_8029990: cyc -= 2; w32(r7 + 84, r4);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x804999Au;
cyc -= 2; { u32 t = r14 + 3554; r14 = 0x802999Bu; pc = t & ~1u; goto out; }
L_802999A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r5 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806E9AAu;
cyc -= 2; { u32 t = r14 + 2782; r14 = 0x80299ABu; pc = t & ~1u; goto out; }
L_80299AA: cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80499B4u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x80299B5u; pc = t & ~1u; goto out; }
L_80299B4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r4 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x806E9C4u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80299C5u; pc = t & ~1u; goto out; }
L_80299C4: cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80499CEu;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x80299CFu; pc = t & ~1u; goto out; }
L_80299CE: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r5 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806E9DEu;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x80299DFu; pc = t & ~1u; goto out; }
L_80299DE: cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80499E8u;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80299E9u; pc = t & ~1u; goto out; }
L_80299E8: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; w32(r6 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806E9F8u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x80299F9u; pc = t & ~1u; goto out; }
L_80299F8: cyc -= 2; w32(r5 + 84, r6);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8049A02u;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x8029A03u; pc = t & ~1u; goto out; }
L_8029A02: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r7);
cyc -= 2; w32(r4 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806EA14u;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x8029A15u; pc = t & ~1u; goto out; }
L_8029A14: cyc -= 2; w32(r6 + 84, r4);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r7 + 12, r4);
cyc -= 2; r1 = rd8(r7 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; r14 = 0x8000A26u;
cyc -= 2; { u32 t = r14 + 1138; r14 = 0x8029A27u; pc = t & ~1u; goto out; }
L_8029A26: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r7 + 36, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r7 + 20, r0);
cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w32(r7 + 48, r0);
cyc -= 2; w32(r7 + 80, r7);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8029A58u;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x8029A59u; pc = t & ~1u; goto out; }
L_8029A58: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8029A5Eu;
cyc -= 2; { u32 t = r14 + 1118; r14 = 0x8029A5Fu; pc = t & ~1u; goto out; }
L_8029A5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029A60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1068(void)
{
    REGS();
    switch (pc) {
    case 0x8029A64u: goto L_8029A64;
    case 0x8029A6Cu: goto L_8029A6C;
    case 0x8029A72u: goto L_8029A72;
    case 0x8029A74u: goto L_8029A74;
    case 0x8029AA4u: goto L_8029AA4;
    case 0x8029AAAu: goto L_8029AAA;
    default: goto bad;
    }
L_8029A64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A6Cu;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8029A6Du; pc = t & ~1u; goto out; }
L_8029A6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029A72u;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8029A73u; pc = t & ~1u; goto out; }
L_8029A72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029A74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x77u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029AAA;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; ADDS(r0, r0, 0xFEu);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; SUBS(r2, r2, 0x5u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8029AA4u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8029AA5u; pc = t & ~1u; goto out; }
L_8029AA4: cyc -= 2; r0 = 0x19Du;
cyc -= 2; r14 = 0x8003AAAu;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x8029AABu; pc = t & ~1u; goto out; }
L_8029AAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029AACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1069(void)
{
    REGS();
    switch (pc) {
    case 0x8029AB0u: goto L_8029AB0;
    case 0x8029AB8u: goto L_8029AB8;
    case 0x8029ABEu: goto L_8029ABE;
    case 0x8029AC4u: goto L_8029AC4;
    case 0x8029AE8u: goto L_8029AE8;
    case 0x8029AF0u: goto L_8029AF0;
    case 0x8029AF8u: goto L_8029AF8;
    default: goto bad;
    }
L_8029AB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003AB8u;
cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8029AB9u; pc = t & ~1u; goto out; }
L_8029AB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029ABEu;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8029ABFu; pc = t & ~1u; goto out; }
L_8029ABE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029AC4u;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8029AC5u; pc = t & ~1u; goto out; }
L_8029AC4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029AF8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029AE8u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x8029AE9u; pc = t & ~1u; goto out; }
L_8029AE8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x77u; NZ(r1);
cyc -= 2; r14 = 0x801CAF0u;
cyc -= 2; { u32 t = r14 + 2044; r14 = 0x8029AF1u; pc = t & ~1u; goto out; }
L_8029AF0: cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003AF8u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8029AF9u; pc = t & ~1u; goto out; }
L_8029AF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1070(void)
{
    REGS();
    switch (pc) {
    case 0x8029AFCu: goto L_8029AFC;
    case 0x8029B04u: goto L_8029B04;
    case 0x8029B28u: goto L_8029B28;
    case 0x8029B2Eu: goto L_8029B2E;
    case 0x8029B5Au: goto L_8029B5A;
    default: goto bad;
    }
L_8029AFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8029B04u;
cyc -= 2; { u32 t = r14 + 1560; r14 = 0x8029B05u; pc = t & ~1u; goto out; }
L_8029B04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029B4A;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x86u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029B30;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029B5A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B28u;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8029B29u; pc = t & ~1u; goto out; }
L_8029B28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DB2Eu;
cyc -= 2; { u32 t = r14 + 1814; r14 = 0x8029B2Fu; pc = t & ~1u; goto out; }
L_8029B2E: cyc -= 2; goto L_8029B5A;
L_8029B30: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_8029B5A;
L_8029B4A: cyc -= 2; r0 = 0x80CC4B0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B5Au;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x8029B5Bu; pc = t & ~1u; goto out; }
L_8029B5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029B5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1071(void)
{
    REGS();
    switch (pc) {
    case 0x8029B60u: goto L_8029B60;
    case 0x8029B7Au: goto L_8029B7A;
    case 0x8029B88u: goto L_8029B88;
    case 0x8029B92u: goto L_8029B92;
    default: goto bad;
    }
L_8029B60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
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
cyc -= 2; r14 = 0x8029B7Au;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x8029B7Bu; pc = t & ~1u; goto out; }
L_8029B7A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8029B8A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003B88u;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x8029B89u; pc = t & ~1u; goto out; }
L_8029B88: cyc -= 2; goto L_8029B92;
L_8029B8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003B92u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8029B93u; pc = t & ~1u; goto out; }
L_8029B92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029B94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1072(void)
{
    REGS();
    switch (pc) {
    case 0x8029B94u: goto L_8029B94;
    case 0x8029B9Cu: goto L_8029B9C;
    case 0x8029BAAu: goto L_8029BAA;
    case 0x8029BC2u: goto L_8029BC2;
    case 0x8029BD4u: goto L_8029BD4;
    default: goto bad;
    }
L_8029B94: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8029B9Cu;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8029B9Du; pc = t & ~1u; goto out; }
L_8029B9C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r6 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029BAAu;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x8029BABu; pc = t & ~1u; goto out; }
L_8029BAA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029BC2;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8029BB8;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_8029BB8: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BC2u;
cyc -= 2; { u32 t = r14 + 1846; r14 = 0x8029BC3u; pc = t & ~1u; goto out; }
L_8029BC2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; SUBS(r2, r2, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029BD4u;
cyc -= 2; { u32 t = r14 + 944; r14 = 0x8029BD5u; pc = t & ~1u; goto out; }
L_8029BD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029BD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1073(void)
{
    REGS();
    switch (pc) {
    case 0x8029BD8u: goto L_8029BD8;
    default: goto bad;
    }
L_8029BD8: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = 0x80CC4C8u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r1 = 0x6Bu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = ldr32(r0 + 84);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8029BF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1074(void)
{
    REGS();
    switch (pc) {
    case 0x8029BFCu: goto L_8029BFC;
    case 0x8029C18u: goto L_8029C18;
    case 0x8029C1Eu: goto L_8029C1E;
    case 0x8029C20u: goto L_8029C20;
    default: goto bad;
    }
L_8029BFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029C1E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r14 = 0x801CC18u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x8029C19u; pc = t & ~1u; goto out; }
L_8029C18: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x8003C1Eu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8029C1Fu; pc = t & ~1u; goto out; }
L_8029C1E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029C20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; ADDS(r0, r0, 0x77u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029C38;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8029C38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1075(void)
{
    REGS();
    switch (pc) {
    case 0x8029C3Cu: goto L_8029C3C;
    case 0x8029C44u: goto L_8029C44;
    case 0x8029C4Au: goto L_8029C4A;
    case 0x8029C5Eu: goto L_8029C5E;
    case 0x8029C66u: goto L_8029C66;
    case 0x8029C68u: goto L_8029C68;
    case 0x8029C70u: goto L_8029C70;
    case 0x8029C7Eu: goto L_8029C7E;
    case 0x8029C84u: goto L_8029C84;
    case 0x8029C96u: goto L_8029C96;
    default: goto bad;
    }
L_8029C3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8029C44u;
cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8029C45u; pc = t & ~1u; goto out; }
L_8029C44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8028C4Au;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8029C4Bu; pc = t & ~1u; goto out; }
L_8029C4A: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8029C60;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x77u; NZ(r1);
cyc -= 2; r14 = 0x801CC5Eu;
cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8029C5Fu; pc = t & ~1u; goto out; }
L_8029C5E: cyc -= 2; goto L_8029C66;
L_8029C60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029C66u;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8029C67u; pc = t & ~1u; goto out; }
L_8029C66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029C68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8029C70u;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x8029C71u; pc = t & ~1u; goto out; }
L_8029C70: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029C86;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C7Eu;
cyc -= 2; { u32 t = r14 + 1354; r14 = 0x8029C7Fu; pc = t & ~1u; goto out; }
L_8029C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DC84u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8029C85u; pc = t & ~1u; goto out; }
L_8029C84: cyc -= 2; goto L_8029C96;
L_8029C86: cyc -= 2; r0 = 0x80CC4D0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C96u;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x8029C97u; pc = t & ~1u; goto out; }
L_8029C96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029C98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1076(void)
{
    REGS();
    switch (pc) {
    case 0x8029C9Cu: goto L_8029C9C;
    case 0x8029CB6u: goto L_8029CB6;
    case 0x8029CBEu: goto L_8029CBE;
    case 0x8029CC0u: goto L_8029CC0;
    case 0x8029CC8u: goto L_8029CC8;
    case 0x8029CD6u: goto L_8029CD6;
    default: goto bad;
    }
L_8029C9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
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
cyc -= 2; r14 = 0x8029CB6u;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x8029CB7u; pc = t & ~1u; goto out; }
L_8029CB6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003CBEu;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x8029CBFu; pc = t & ~1u; goto out; }
L_8029CBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029CC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8029CC8u;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x8029CC9u; pc = t & ~1u; goto out; }
L_8029CC8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029CD6;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CD6u;
cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8029CD7u; pc = t & ~1u; goto out; }
L_8029CD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029CD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1077(void)
{
    REGS();
    switch (pc) {
    case 0x8029CD8u: goto L_8029CD8;
    default: goto bad;
    }
L_8029CD8: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x47u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8029CE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1078(void)
{
    REGS();
    switch (pc) {
    case 0x8029CE4u: goto L_8029CE4;
    case 0x8029D02u: goto L_8029D02;
    case 0x8029D0Au: goto L_8029D0A;
    case 0x8029D10u: goto L_8029D10;
    case 0x8029D18u: goto L_8029D18;
    case 0x8029D40u: goto L_8029D40;
    default: goto bad;
    }
L_8029CE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029D12;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029D40;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D02u;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8029D03u; pc = t & ~1u; goto out; }
L_8029D02: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r14 = 0x801CD0Au;
cyc -= 2; { u32 t = r14 + 1506; r14 = 0x8029D0Bu; pc = t & ~1u; goto out; }
L_8029D0A: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x8003D10u;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8029D11u; pc = t & ~1u; goto out; }
L_8029D10: cyc -= 2; goto L_8029D40;
L_8029D12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D18u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x8029D19u; pc = t & ~1u; goto out; }
L_8029D18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029D40;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC7DCu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x8003D40u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8029D41u; pc = t & ~1u; goto out; }
L_8029D40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029D42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1079(void)
{
    REGS();
    switch (pc) {
    case 0x8029D48u: goto L_8029D48;
    case 0x8029D50u: goto L_8029D50;
    case 0x8029D76u: goto L_8029D76;
    default: goto bad;
    }
L_8029D48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8029D50u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x8029D51u; pc = t & ~1u; goto out; }
L_8029D50: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029D76;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC7E4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D76u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8029D77u; pc = t & ~1u; goto out; }
L_8029D76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1080(void)
{
    REGS();
    switch (pc) {
    case 0x8029D7Cu: goto L_8029D7C;
    case 0x8029D84u: goto L_8029D84;
    case 0x8029DA8u: goto L_8029DA8;
    default: goto bad;
    }
L_8029D7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D84u;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8029D85u; pc = t & ~1u; goto out; }
L_8029D84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029DA8;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x77u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DA8u;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8029DA9u; pc = t & ~1u; goto out; }
L_8029DA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029DAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1081(void)
{
    REGS();
    switch (pc) {
    case 0x8029DACu: goto L_8029DAC;
    default: goto bad;
    }
L_8029DAC: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8029DB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1082(void)
{
    REGS();
    switch (pc) {
    case 0x8029DB4u: goto L_8029DB4;
    case 0x8029DBCu: goto L_8029DBC;
    case 0x8029DD0u: goto L_8029DD0;
    case 0x8029DD8u: goto L_8029DD8;
    default: goto bad;
    }
L_8029DB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8028DBCu;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8029DBDu; pc = t & ~1u; goto out; }
L_8029DBC: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8029DD2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x77u; NZ(r1);
cyc -= 2; r14 = 0x801CDD0u;
cyc -= 2; { u32 t = r14 + 1308; r14 = 0x8029DD1u; pc = t & ~1u; goto out; }
L_8029DD0: cyc -= 2; goto L_8029DD8;
L_8029DD2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8029DD8u;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x8029DD9u; pc = t & ~1u; goto out; }
L_8029DD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029DDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1083(void)
{
    REGS();
    switch (pc) {
    case 0x8029DDCu: goto L_8029DDC;
    case 0x8029DFCu: goto L_8029DFC;
    case 0x8029E0Au: goto L_8029E0A;
    case 0x8029E16u: goto L_8029E16;
    case 0x8029E42u: goto L_8029E42;
    case 0x8029E60u: goto L_8029E60;
    case 0x8029E82u: goto L_8029E82;
    case 0x8029E8Au: goto L_8029E8A;
    case 0x8029EA2u: goto L_8029EA2;
    default: goto bad;
    }
L_8029DDC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x80CC4F0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r14 = 0x8000DFCu;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x8029DFDu; pc = t & ~1u; goto out; }
L_8029DFC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r10 = r1;
cyc -= 2; r14 = 0x8000E0Au;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x8029E0Bu; pc = t & ~1u; goto out; }
L_8029E0A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000E16u;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x8029E17u; pc = t & ~1u; goto out; }
L_8029E16: cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r7 = 0x0u; NZ(r7);
L_8029E42: cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFE60u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8029E61u; pc = t & ~1u; goto out; }
L_8029E60: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8029E76;
cyc -= 2; w32(r13 + 4, r4);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; SUBS(r1, r4, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8029E8A;
L_8029E76: cyc -= 2; r0 = r9;
cyc -= 2; r0 = r0 + r10;
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000E82u;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x8029E83u; pc = t & ~1u; goto out; }
L_8029E82: cyc -= 2; r9 = r0;
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; CMP(r7, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8029E42u; goto out; } goto L_8029E42; }
L_8029E8A: cyc -= 2; CMP(r7, 0x3u);
cyc -= 2; if (!fz) goto L_8029E90;
cyc -= 2; r4 = ldr32(r13 + 4);
L_8029E90: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8029E9A;
cyc -= 2; w8(r6 + 0, r1);
L_8029E9A: cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8029EA2u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x8029EA3u; pc = t & ~1u; goto out; }
L_8029EA2: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029EAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1084(void)
{
    REGS();
    switch (pc) {
    case 0x8029EBCu: goto L_8029EBC;
    case 0x8029EDAu: goto L_8029EDA;
    case 0x8029EDCu: goto L_8029EDC;
    default: goto bad;
    }
L_8029EBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 21);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x75u);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8029EDA;
cyc -= 2; w8(r3 + 20, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003EDAu;
cyc -= 2; { u32 t = r14 + 1130; r14 = 0x8029EDBu; pc = t & ~1u; goto out; }
L_8029EDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029EDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8029F00;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8029EF2;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029EFC;
cyc -= 2; goto L_8029F14;
L_8029EF2: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8029F06;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8029F0C;
cyc -= 2; goto L_8029F14;
L_8029EFC: cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; goto L_8029F0E;
L_8029F00: cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; goto L_8029F10;
L_8029F06: cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; goto L_8029F10;
L_8029F0C: cyc -= 2; r0 = ldr16(r1 + 46);
L_8029F0E: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8029F10: cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
L_8029F14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029F16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1085(void)
{
    REGS();
    switch (pc) {
    case 0x8029F18u: goto L_8029F18;
    default: goto bad;
    }
L_8029F18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8029F48;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8029F2E;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8029F38;
cyc -= 2; goto L_8029F80;
L_8029F2E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8029F58;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8029F6C;
cyc -= 2; goto L_8029F80;
L_8029F38: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_8029F80;
cyc -= 2; goto L_8029F66;
L_8029F48: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_8029F80;
cyc -= 2; goto L_8029F7A;
L_8029F58: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_8029F80;
L_8029F66: cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8029F82;
L_8029F6C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_8029F80;
L_8029F7A: cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8029F82;
L_8029F80: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8029F82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1086(void)
{
    REGS();
    switch (pc) {
    case 0x8029F84u: goto L_8029F84;
    case 0x8029F9Au: goto L_8029F9A;
    default: goto bad;
    }
L_8029F84: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r6 = ldr32(r0 + 84);
cyc -= 2; ADDS(r6, r6, 0x78u);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x7FFFF9Au;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x8029F9Bu; pc = t & ~1u; goto out; }
L_8029F9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; ADDS(r5, r5, 0x8u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; r5 |= r4; NZ(r5);
cyc -= 2; w8(r6 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1087(void)
{
    REGS();
    switch (pc) {
    case 0x8029FB4u: goto L_8029FB4;
    case 0x8029FCAu: goto L_8029FCA;
    case 0x8029FF4u: goto L_8029FF4;
    default: goto bad;
    }
L_8029FB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x7FFFFCAu;
cyc -= 2; { u32 t = r14 + 3942; r14 = 0x8029FCBu; pc = t & ~1u; goto out; }
L_8029FCA: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = (u32)((s32)v >> 24); NZ(r4); }
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 50, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003FF4u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x8029FF5u; pc = t & ~1u; goto out; }
L_8029FF4: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_802A002;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_802A002;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_802A002: cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A012;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_802A012;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_802A012: cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) goto L_802A022;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_802A022;
cyc -= 2; w8(r5 + 20, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_802A024;
L_802A022: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802A024: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A026u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1088(void)
{
    REGS();
    switch (pc) {
    case 0x802A028u: goto L_802A028;
    default: goto bad;
    }
L_802A028: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802A066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1089(void)
{
    REGS();
    switch (pc) {
    case 0x802A068u: goto L_802A068;
    case 0x802A07Eu: goto L_802A07E;
    case 0x802A096u: goto L_802A096;
    case 0x802A09Cu: goto L_802A09C;
    case 0x802A0A6u: goto L_802A0A6;
    case 0x802A0ACu: goto L_802A0AC;
    case 0x802A0B4u: goto L_802A0B4;
    case 0x802A0C6u: goto L_802A0C6;
    default: goto bad;
    }
L_802A068: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Eu);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x800007Eu;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x802A07Fu; pc = t & ~1u; goto out; }
L_802A07E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802A088;
cyc -= 2; w8(r5 + 0, r0);
L_802A088: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r6 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE096u;
cyc -= 2; { u32 t = r14 + 1106; r14 = 0x802A097u; pc = t & ~1u; goto out; }
L_802A096: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802909Cu;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x802A09Du; pc = t & ~1u; goto out; }
L_802A09C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A0B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80290A6u;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x802A0A7u; pc = t & ~1u; goto out; }
L_802A0A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80290ACu;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x802A0ADu; pc = t & ~1u; goto out; }
L_802A0AC: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80040B4u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x802A0B5u; pc = t & ~1u; goto out; }
L_802A0B4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; SUBS(r2, r2, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80290C6u;
cyc -= 2; { u32 t = r14 + 3774; r14 = 0x802A0C7u; pc = t & ~1u; goto out; }
L_802A0C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A0C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1090(void)
{
    REGS();
    switch (pc) {
    case 0x802A0C8u: goto L_802A0C8;
    case 0x802A0F2u: goto L_802A0F2;
    case 0x802A102u: goto L_802A102;
    default: goto bad;
    }
L_802A0C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_802A104;
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A11A;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A11A;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r4, r1, 0x0u);
L_802A0F2: cyc -= 2; r2 = ldr32(r2 + 84);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802A0F2u; goto out; } goto L_802A0F2; }
L_802A102: cyc -= 2; goto L_802A11A;
L_802A104: cyc -= 2; r2 = ldr32(r3 + 80);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r1 = ldr32(r3 + 80);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; w8(r1 + 15, r0);
L_802A11A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A11Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1091(void)
{
    REGS();
    switch (pc) {
    case 0x802A11Cu: goto L_802A11C;
    case 0x802A13Cu: goto L_802A13C;
    case 0x802A156u: goto L_802A156;
    default: goto bad;
    }
L_802A11C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A136;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A138;
L_802A136: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802A138: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A13C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x80CC4FCu;
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x801D156u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x802A157u; pc = t & ~1u; goto out; }
L_802A156: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1092(void)
{
    REGS();
    switch (pc) {
    case 0x802A15Cu: goto L_802A15C;
    case 0x802A16Au: goto L_802A16A;
    case 0x802A172u: goto L_802A172;
    default: goto bad;
    }
L_802A15C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802A204u; goto out; }
L_802A16A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fc && !fz) { pc = 0x802A1FCu; goto out; }
L_802A172: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x802A180u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802A17Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1093(void)
{
    REGS();
    switch (pc) {
    case 0x802A1FCu: goto L_802A1FC;
    case 0x802A204u: goto L_802A204;
    default: goto bad;
    }
L_802A1FC: cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004204u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x802A205u; pc = t & ~1u; goto out; }
L_802A204: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A206u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1094(void)
{
    REGS();
    switch (pc) {
    case 0x802A208u: goto L_802A208;
    case 0x802A218u: goto L_802A218;
    default: goto bad;
    }
L_802A208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC758u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000218u;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x802A219u; pc = t & ~1u; goto out; }
L_802A218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1095(void)
{
    REGS();
    switch (pc) {
    case 0x802A220u: goto L_802A220;
    case 0x802A234u: goto L_802A234;
    case 0x802A244u: goto L_802A244;
    case 0x802A260u: goto L_802A260;
    case 0x802A266u: goto L_802A266;
    case 0x802A270u: goto L_802A270;
    default: goto bad;
    }
L_802A220: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; r0 = 0xFFFD0000u;
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r14 = 0x8000234u;
cyc -= 2; { u32 t = r14 + 3172; r14 = 0x802A235u; pc = t & ~1u; goto out; }
L_802A234: cyc -= 2; r1 = 0x80CC764u;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r14 = 0x8000244u;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x802A245u; pc = t & ~1u; goto out; }
L_802A244: cyc -= 2; r1 = 0x80CC768u;
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004260u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x802A261u; pc = t & ~1u; goto out; }
L_802A260: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8016266u;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x802A267u; pc = t & ~1u; goto out; }
L_802A266: cyc -= 2; r0 = 0x66u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1270u;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x802A271u; pc = t & ~1u; goto out; }
L_802A270: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A276;
cyc -= 2; w32(r0 + 80, r5);
L_802A276: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A278u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1096(void)
{
    REGS();
    switch (pc) {
    case 0x802A284u: goto L_802A284;
    case 0x802A290u: goto L_802A290;
    case 0x802A2AAu: goto L_802A2AA;
    case 0x802A2B2u: goto L_802A2B2;
    case 0x802A2B8u: goto L_802A2B8;
    case 0x802A2CAu: goto L_802A2CA;
    default: goto bad;
    }
L_802A284: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x8003290u;
cyc -= 2; { u32 t = r14 + 3532; r14 = 0x802A291u; pc = t & ~1u; goto out; }
L_802A290: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802A2AC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r14 = 0x80042AAu;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x802A2ABu; pc = t & ~1u; goto out; }
L_802A2AA: cyc -= 2; goto L_802A2B2;
L_802A2AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E2B2u;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x802A2B3u; pc = t & ~1u; goto out; }
L_802A2B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A2B8u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x802A2B9u; pc = t & ~1u; goto out; }
L_802A2B8: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_802A2CA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A2CAu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x802A2CBu; pc = t & ~1u; goto out; }
L_802A2CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A2CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1097(void)
{
    REGS();
    switch (pc) {
    case 0x802A2CCu: goto L_802A2CC;
    case 0x802A2D4u: goto L_802A2D4;
    case 0x802A2E8u: goto L_802A2E8;
    case 0x802A302u: goto L_802A302;
    default: goto bad;
    }
L_802A2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80042D4u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x802A2D5u; pc = t & ~1u; goto out; }
L_802A2D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A2EA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D2E8u;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x802A2E9u; pc = t & ~1u; goto out; }
L_802A2E8: cyc -= 2; goto L_802A302;
L_802A2EA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A2FC;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; goto L_802A302;
L_802A2FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A302u;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x802A303u; pc = t & ~1u; goto out; }
L_802A302: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1098(void)
{
    REGS();
    switch (pc) {
    case 0x802A304u: goto L_802A304;
    case 0x802A348u: goto L_802A348;
    default: goto bad;
    }
L_802A304: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r5 = ldr16(r3 + 22);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r5 = 0xCu; NZ(r5);
cyc -= 2; r2 = ldrsh(r2 + r5);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r3 = ldr16(r3 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r3 = 0x2001A40u;
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802A35Cu; goto out; }
L_802A348: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x802A362u; goto out; }
    pc = 0x802A350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1099(void)
{
    REGS();
    switch (pc) {
    case 0x802A35Cu: goto L_802A35C;
    case 0x802A362u: goto L_802A362;
    case 0x802A36Au: goto L_802A36A;
    case 0x802A36Cu: goto L_802A36C;
    case 0x802A3B4u: goto L_802A3B4;
    default: goto bad;
    }
L_802A35C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A362: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801636Au;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x802A36Bu; pc = t & ~1u; goto out; }
L_802A36A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A36C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r6 = ldr16(r3 + 22);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r4 + r6);
cyc -= 2; r4 = 0xCu; NZ(r4);
cyc -= 2; r2 = ldrsh(r2 + r4);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r3 = ldr16(r3 + 24);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r3 = 0x2001A40u;
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r6 = v << 3; NZ(r6); }
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802A3CCu; goto out; }
L_802A3B4: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x802A3D2u; goto out; }
    pc = 0x802A3BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1100(void)
{
    REGS();
    switch (pc) {
    case 0x802A3CCu: goto L_802A3CC;
    case 0x802A3D2u: goto L_802A3D2;
    default: goto bad;
    }
L_802A3CC: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_802A3D2: cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A3D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1101(void)
{
    REGS();
    switch (pc) {
    case 0x802A3D8u: goto L_802A3D8;
    case 0x802A3E2u: goto L_802A3E2;
    case 0x802A3EEu: goto L_802A3EE;
    case 0x802A3FCu: goto L_802A3FC;
    default: goto bad;
    }
L_802A3D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80CC7A4u;
cyc -= 2; r14 = 0x80023E2u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x802A3E3u; pc = t & ~1u; goto out; }
L_802A3E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80003EEu;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x802A3EFu; pc = t & ~1u; goto out; }
L_802A3EE: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A3FCu;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x802A3FDu; pc = t & ~1u; goto out; }
L_802A3FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A3FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1102(void)
{
    REGS();
    switch (pc) {
    case 0x802A404u: goto L_802A404;
    case 0x802A40Cu: goto L_802A40C;
    case 0x802A41Cu: goto L_802A41C;
    default: goto bad;
    }
L_802A404: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802A40Cu;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x802A40Du; pc = t & ~1u; goto out; }
L_802A40C: cyc -= 2; r1 = 0x80CC7BCu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800041Cu;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x802A41Du; pc = t & ~1u; goto out; }
L_802A41C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A41Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1103(void)
{
    REGS();
    switch (pc) {
    case 0x802A424u: goto L_802A424;
    case 0x802A478u: goto L_802A478;
    case 0x802A49Eu: goto L_802A49E;
    case 0x802A4A6u: goto L_802A4A6;
    default: goto bad;
    }
L_802A424: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x75u);
cyc -= 2; if (fz) goto L_802A478;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802A444;
cyc -= 2; CMP(r1, 0x1Eu);
cyc -= 2; if (!fz) goto L_802A478;
L_802A444: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Eu);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r2 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_802A478;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003478u;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x802A479u; pc = t & ~1u; goto out; }
L_802A478: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x42u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802A48C;
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fc || fz) goto L_802A48C;
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r2 + 0, r0);
L_802A48C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A49E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A49Eu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x802A49Fu; pc = t & ~1u; goto out; }
L_802A49E: cyc -= 2; r1 = 0x80CC7A4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A4A6u;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x802A4A7u; pc = t & ~1u; goto out; }
L_802A4A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A4A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1104(void)
{
    REGS();
    switch (pc) {
    case 0x802A4B0u: goto L_802A4B0;
    default: goto bad;
    }
L_802A4B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802A4B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1105(void)
{
    REGS();
    switch (pc) {
    case 0x802A4B4u: goto L_802A4B4;
    case 0x802A4BCu: goto L_802A4BC;
    case 0x802A4CCu: goto L_802A4CC;
    case 0x802A4FCu: goto L_802A4FC;
    case 0x802A502u: goto L_802A502;
    default: goto bad;
    }
L_802A4B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80494BCu;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x802A4BDu; pc = t & ~1u; goto out; }
L_802A4BC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80004CCu;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x802A4CDu; pc = t & ~1u; goto out; }
L_802A4CC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80164FCu;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x802A4FDu; pc = t & ~1u; goto out; }
L_802A4FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A502u;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x802A503u; pc = t & ~1u; goto out; }
L_802A502: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1106(void)
{
    REGS();
    switch (pc) {
    case 0x802A504u: goto L_802A504;
    case 0x802A528u: goto L_802A528;
    case 0x802A57Au: goto L_802A57A;
    case 0x802A580u: goto L_802A580;
    default: goto bad;
    }
L_802A504: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A518;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_802A580;
L_802A518: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802A580;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8049528u;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x802A529u; pc = t & ~1u; goto out; }
L_802A528: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802A580;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0xFF80u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800357Au;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x802A57Bu; pc = t & ~1u; goto out; }
L_802A57A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A580u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x802A581u; pc = t & ~1u; goto out; }
L_802A580: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1107(void)
{
    REGS();
    switch (pc) {
    case 0x802A588u: goto L_802A588;
    case 0x802A590u: goto L_802A590;
    case 0x802A598u: goto L_802A598;
    case 0x802A5A2u: goto L_802A5A2;
    case 0x802A5A8u: goto L_802A5A8;
    case 0x802A5B0u: goto L_802A5B0;
    default: goto bad;
    }
L_802A588: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802A590u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x802A591u; pc = t & ~1u; goto out; }
L_802A590: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x802A5B8u; goto out; }
L_802A598: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802A5DEu; goto out; }
L_802A5A2: cyc -= 2; r0 = 0x12Du;
cyc -= 2; r14 = 0x80035A8u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x802A5A9u; pc = t & ~1u; goto out; }
L_802A5A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80035B0u;
cyc -= 2; { u32 t = r14 + 3400; r14 = 0x802A5B1u; pc = t & ~1u; goto out; }
L_802A5B0: cyc -= 2; { pc = 0x802A5DEu; goto out; }
    pc = 0x802A5B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1108(void)
{
    REGS();
    switch (pc) {
    case 0x802A5B8u: goto L_802A5B8;
    case 0x802A5DEu: goto L_802A5DE;
    case 0x802A5E0u: goto L_802A5E0;
    case 0x802A5E8u: goto L_802A5E8;
    case 0x802A5EEu: goto L_802A5EE;
    default: goto bad;
    }
L_802A5B8: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_802A5DE;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w16(r4 + 54, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80035DEu;
cyc -= 2; { u32 t = r14 + 3354; r14 = 0x802A5DFu; pc = t & ~1u; goto out; }
L_802A5DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A5E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80035E8u;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x802A5E9u; pc = t & ~1u; goto out; }
L_802A5E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A5EEu;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x802A5EFu; pc = t & ~1u; goto out; }
L_802A5EE: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802A60A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802A61C;
L_802A60A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A61C;
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x75u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802A61C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A61Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1109(void)
{
    REGS();
    switch (pc) {
    case 0x802A620u: goto L_802A620;
    case 0x802A628u: goto L_802A628;
    default: goto bad;
    }
L_802A620: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802A628u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x802A629u; pc = t & ~1u; goto out; }
L_802A628: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_802A66A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
L_802A66A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A66Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1110(void)
{
    REGS();
    switch (pc) {
    case 0x802A66Cu: goto L_802A66C;
    case 0x802A674u: goto L_802A674;
    case 0x802A6ACu: goto L_802A6AC;
    case 0x802A6B0u: goto L_802A6B0;
    default: goto bad;
    }
L_802A66C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802A674u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x802A675u; pc = t & ~1u; goto out; }
L_802A674: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 10, r1);
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r2 = ldr16(r4 + 54);
cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x802A6C0u; goto out; }
L_802A6AC: cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) { pc = 0x802A6BCu; goto out; }
L_802A6B0: cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; { pc = 0x802A6BEu; goto out; }
    pc = 0x802A6B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1111(void)
{
    REGS();
    switch (pc) {
    case 0x802A6BCu: goto L_802A6BC;
    case 0x802A6BEu: goto L_802A6BE;
    case 0x802A6C0u: goto L_802A6C0;
    case 0x802A6C6u: goto L_802A6C6;
    default: goto bad;
    }
L_802A6BC: cyc -= 2; ADDS(r0, r2, 0x1u);
L_802A6BE: cyc -= 2; w16(r4 + 54, r0);
L_802A6C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036C6u;
cyc -= 2; { u32 t = r14 + 3142; r14 = 0x802A6C7u; pc = t & ~1u; goto out; }
L_802A6C6: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802A6E2;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802A6FE;
L_802A6E2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A6FE;
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_802A6FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1112(void)
{
    REGS();
    switch (pc) {
    case 0x802A704u: goto L_802A704;
    case 0x802A70Cu: goto L_802A70C;
    case 0x802A718u: goto L_802A718;
    case 0x802A71Cu: goto L_802A71C;
    case 0x802A72Cu: goto L_802A72C;
    default: goto bad;
    }
L_802A704: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802A70Cu;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x802A70Du; pc = t & ~1u; goto out; }
L_802A70C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802A738u; goto out; }
L_802A718: cyc -= 2; r14 = 0x805D71Cu;
cyc -= 2; { u32 t = r14 + 2324; r14 = 0x802A71Du; pc = t & ~1u; goto out; }
L_802A71C: cyc -= 2; r1 = 0x813A208u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x807F72Cu;
cyc -= 2; { u32 t = r14 + 2804; r14 = 0x802A72Du; pc = t & ~1u; goto out; }
L_802A72C: cyc -= 2; { pc = 0x802A750u; goto out; }
    pc = 0x802A72Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1113(void)
{
    REGS();
    switch (pc) {
    case 0x802A738u: goto L_802A738;
    case 0x802A750u: goto L_802A750;
    default: goto bad;
    }
L_802A738: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFE0000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; r0 = rd8(r1 + 26);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 26, r0);
L_802A750: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1114(void)
{
    REGS();
    switch (pc) {
    case 0x802A75Cu: goto L_802A75C;
    case 0x802A76Eu: goto L_802A76E;
    default: goto bad;
    }
L_802A75C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A79C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804976Eu;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x802A76Fu; pc = t & ~1u; goto out; }
L_802A76E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A78C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802A79C;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A79C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_802A79C;
L_802A78C: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w16(r0 + 0, r1);
L_802A79C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A79Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1115(void)
{
    REGS();
    switch (pc) {
    case 0x802A7A0u: goto L_802A7A0;
    case 0x802A7CEu: goto L_802A7CE;
    default: goto bad;
    }
L_802A7A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x80CC7D8u;
cyc -= 2; r1 = 0x7Du; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r1, 0x1u);
cyc -= 2; r4 = r12;
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D7CEu;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x802A7CFu; pc = t & ~1u; goto out; }
L_802A7CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A7D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1116(void)
{
    REGS();
    switch (pc) {
    case 0x802A7D4u: goto L_802A7D4;
    case 0x802A7DEu: goto L_802A7DE;
    case 0x802A7E4u: goto L_802A7E4;
    case 0x802A7EAu: goto L_802A7EA;
    case 0x802A7F8u: goto L_802A7F8;
    default: goto bad;
    }
L_802A7D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x802A800u; goto out; }
L_802A7DE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80007E4u;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x802A7E5u; pc = t & ~1u; goto out; }
L_802A7E4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x802A800u; goto out; }
L_802A7EA: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80007F8u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x802A7F9u; pc = t & ~1u; goto out; }
L_802A7F8: cyc -= 2; { pc = 0x802A814u; goto out; }
    pc = 0x802A7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1117(void)
{
    REGS();
    switch (pc) {
    case 0x802A800u: goto L_802A800;
    case 0x802A808u: goto L_802A808;
    case 0x802A814u: goto L_802A814;
    default: goto bad;
    }
L_802A800: cyc -= 2; r4 = 0x80CC818u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8002808u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x802A809u; pc = t & ~1u; goto out; }
L_802A808: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000814u;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x802A815u; pc = t & ~1u; goto out; }
L_802A814: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1118(void)
{
    REGS();
    switch (pc) {
    case 0x802A81Cu: goto L_802A81C;
    case 0x802A826u: goto L_802A826;
    case 0x802A82Au: goto L_802A82A;
    case 0x802A83Au: goto L_802A83A;
    case 0x802A840u: goto L_802A840;
    default: goto bad;
    }
L_802A81C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x802A848u; goto out; }
L_802A826: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x802A864u; goto out; }
L_802A82A: cyc -= 2; r0 = 0x80CC830u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800083Au;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x802A83Bu; pc = t & ~1u; goto out; }
L_802A83A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A840u;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x802A841u; pc = t & ~1u; goto out; }
L_802A840: cyc -= 2; { pc = 0x802A874u; goto out; }
    pc = 0x802A842u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1119(void)
{
    REGS();
    switch (pc) {
    case 0x802A848u: goto L_802A848;
    case 0x802A858u: goto L_802A858;
    case 0x802A85Eu: goto L_802A85E;
    default: goto bad;
    }
L_802A848: cyc -= 2; r0 = 0x80CC848u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000858u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x802A859u; pc = t & ~1u; goto out; }
L_802A858: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A85Eu;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x802A85Fu; pc = t & ~1u; goto out; }
L_802A85E: cyc -= 2; { pc = 0x802A874u; goto out; }
    pc = 0x802A860u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1120(void)
{
    REGS();
    switch (pc) {
    case 0x802A864u: goto L_802A864;
    case 0x802A874u: goto L_802A874;
    default: goto bad;
    }
L_802A864: cyc -= 2; r0 = 0x80CC85Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000874u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x802A875u; pc = t & ~1u; goto out; }
L_802A874: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A876u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1121(void)
{
    REGS();
    switch (pc) {
    case 0x802A87Cu: goto L_802A87C;
    case 0x802A896u: goto L_802A896;
    case 0x802A898u: goto L_802A898;
    case 0x802A8A8u: goto L_802A8A8;
    default: goto bad;
    }
L_802A87C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x81u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_802A896;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003896u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x802A897u; pc = t & ~1u; goto out; }
L_802A896: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A898: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC868u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008A8u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x802A8A9u; pc = t & ~1u; goto out; }
L_802A8A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A8AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1122(void)
{
    REGS();
    switch (pc) {
    case 0x802A8B0u: goto L_802A8B0;
    default: goto bad;
    }
L_802A8B0: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802A8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1123(void)
{
    REGS();
    switch (pc) {
    case 0x802A8BCu: goto L_802A8BC;
    case 0x802A8C2u: goto L_802A8C2;
    case 0x802A8C4u: goto L_802A8C4;
    case 0x802A8CAu: goto L_802A8CA;
    case 0x802A8CCu: goto L_802A8CC;
    default: goto bad;
    }
L_802A8BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E8C2u;
cyc -= 2; { u32 t = r14 + 1638; r14 = 0x802A8C3u; pc = t & ~1u; goto out; }
L_802A8C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A8C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E8CAu;
cyc -= 2; { u32 t = r14 + 1370; r14 = 0x802A8CBu; pc = t & ~1u; goto out; }
L_802A8CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A8CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 28);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802A8E2;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
L_802A8E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A8E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1124(void)
{
    REGS();
    switch (pc) {
    case 0x802A8E8u: goto L_802A8E8;
    default: goto bad;
    }
L_802A8E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802A8EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1125(void)
{
    REGS();
    switch (pc) {
    case 0x802A8ECu: goto L_802A8EC;
    case 0x802A8F4u: goto L_802A8F4;
    case 0x802A920u: goto L_802A920;
    case 0x802A970u: goto L_802A970;
    default: goto bad;
    }
L_802A8EC: cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_802A8F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; w8(r7 + 13, r5);
cyc -= 2; w8(r7 + 14, r5);
cyc -= 2; w8(r7 + 15, r5);
cyc -= 2; r0 = 0x80CC894u;
cyc -= 2; w32(r7 + 72, r0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0xFFD0u;
cyc -= 2; w16(r7 + 54, r0);
cyc -= 2; r14 = 0x8000920u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x802A921u; pc = t & ~1u; goto out; }
L_802A920: cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r1, r1, 0x48u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r7 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r7 + 27, r0);
cyc -= 2; r0 = rd8(r7 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r7 + 25, r1);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r7 + 10);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8003970u;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x802A971u; pc = t & ~1u; goto out; }
L_802A970: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1126(void)
{
    REGS();
    switch (pc) {
    case 0x802A97Cu: goto L_802A97C;
    case 0x802A98Cu: goto L_802A98C;
    case 0x802A99Eu: goto L_802A99E;
    case 0x802A9B0u: goto L_802A9B0;
    case 0x802A9B2u: goto L_802A9B2;
    case 0x802A9BCu: goto L_802A9BC;
    case 0x802A9DCu: goto L_802A9DC;
    default: goto bad;
    }
L_802A97C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A98C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x802AA12u; goto out; }
L_802A98C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802A9B2;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802AA0Cu; goto out; }
L_802A99E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x802A9B0u;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x802A9B1u; pc = t & ~1u; goto out; }
L_802A9B0: cyc -= 2; { pc = 0x802AA0Cu; goto out; }
L_802A9B2: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802AA12u; goto out; }
L_802A9BC: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802A9ECu; goto out; }
L_802A9DC: cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; { pc = 0x802A9FAu; goto out; }
    pc = 0x802A9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1127(void)
{
    REGS();
    switch (pc) {
    case 0x802A9ECu: goto L_802A9EC;
    case 0x802A9FAu: goto L_802A9FA;
    case 0x802AA0Cu: goto L_802AA0C;
    case 0x802AA12u: goto L_802AA12;
    case 0x802AA14u: goto L_802AA14;
    case 0x802AA1Cu: goto L_802AA1C;
    case 0x802AA30u: goto L_802AA30;
    default: goto bad;
    }
L_802A9EC: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = ldr16(r2 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
L_802A9FA: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = ldr16(r2 + 12);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802AA0Cu;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x802AA0Du; pc = t & ~1u; goto out; }
L_802AA0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802AA12u;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x802AA13u; pc = t & ~1u; goto out; }
L_802AA12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802AA14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802AA1Cu;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x802AA1Du; pc = t & ~1u; goto out; }
L_802AA1C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AA3A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x802AA30u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x802AA31u; pc = t & ~1u; goto out; }
L_802AA30: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_802AA3A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AA46;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802AA92;
L_802AA46: cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802AA92;
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AA56;
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; goto L_802AA92;
L_802AA56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Bu);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fc || fz) goto L_802AA72;
cyc -= 2; w8(r4 + 21, r1);
L_802AA72: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802AA92;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
L_802AA92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AA94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1128(void)
{
    REGS();
    switch (pc) {
    case 0x802AA94u: goto L_802AA94;
    case 0x802AAA0u: goto L_802AAA0;
    case 0x802AAB4u: goto L_802AAB4;
    case 0x802AABEu: goto L_802AABE;
    case 0x802AAC8u: goto L_802AAC8;
    case 0x802AAD4u: goto L_802AAD4;
    case 0x802AADCu: goto L_802AADC;
    case 0x802AB02u: goto L_802AB02;
    case 0x802AB06u: goto L_802AB06;
    case 0x802AB12u: goto L_802AB12;
    case 0x802AB16u: goto L_802AB16;
    case 0x802AB1Cu: goto L_802AB1C;
    default: goto bad;
    }
L_802AA94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802AAA0u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x802AAA1u; pc = t & ~1u; goto out; }
L_802AAA0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AAB4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x802AAB4u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x802AAB5u; pc = t & ~1u; goto out; }
L_802AAB4: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x81u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802AB38u; goto out; }
L_802AABE: cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_802AAC8;
cyc -= 2; w8(r6 + 0, r5);
cyc -= 2; { pc = 0x802AB56u; goto out; }
L_802AAC8: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AAD4;
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; { pc = 0x802AB56u; goto out; }
L_802AAD4: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802AB56u; goto out; }
L_802AADC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r4 + r7);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFB02u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x802AB03u; pc = t & ~1u; goto out; }
L_802AB02: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802AB2Cu; goto out; }
L_802AB06: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r14 = 0x8003B12u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x802AB13u; pc = t & ~1u; goto out; }
L_802AB12: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802AB56u; goto out; }
L_802AB16: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (fc && !fz) { pc = 0x802AB56u; goto out; }
L_802AB1C: cyc -= 2; r0 = r8_;
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; { pc = 0x802AB56u; goto out; }
    pc = 0x802AB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1129(void)
{
    REGS();
    switch (pc) {
    case 0x802AB2Cu: goto L_802AB2C;
    case 0x802AB38u: goto L_802AB38;
    case 0x802AB56u: goto L_802AB56;
    default: goto bad;
    }
L_802AB2C: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fc && !fz) goto L_802AB56;
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; goto L_802AB56;
L_802AB38: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003B56u;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x802AB57u; pc = t & ~1u; goto out; }
L_802AB56: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AB5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1130(void)
{
    REGS();
    switch (pc) {
    case 0x802AB5Cu: goto L_802AB5C;
    case 0x802AB64u: goto L_802AB64;
    case 0x802AB8Eu: goto L_802AB8E;
    case 0x802ABBAu: goto L_802ABBA;
    default: goto bad;
    }
L_802AB5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802AB64u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x802AB65u; pc = t & ~1u; goto out; }
L_802AB64: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802ABA6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) goto L_802AB90;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B8Eu;
cyc -= 2; { u32 t = r14 + 1898; r14 = 0x802AB8Fu; pc = t & ~1u; goto out; }
L_802AB8E: cyc -= 2; goto L_802ABBA;
L_802AB90: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_802ABBA;
L_802ABA6: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802ABBA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x802ABBAu;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x802ABBBu; pc = t & ~1u; goto out; }
L_802ABBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ABBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1131(void)
{
    REGS();
    switch (pc) {
    case 0x802ABBCu: goto L_802ABBC;
    case 0x802ABE4u: goto L_802ABE4;
    case 0x802ABEAu: goto L_802ABEA;
    case 0x802ABF0u: goto L_802ABF0;
    default: goto bad;
    }
L_802ABBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802ABEA;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x802ABE4u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x802ABE5u; pc = t & ~1u; goto out; }
L_802ABE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802ABEAu;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x802ABEBu; pc = t & ~1u; goto out; }
L_802ABEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BF0u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x802ABF1u; pc = t & ~1u; goto out; }
L_802ABF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ABF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1132(void)
{
    REGS();
    switch (pc) {
    case 0x802ABF4u: goto L_802ABF4;
    case 0x802ABFCu: goto L_802ABFC;
    case 0x802AC02u: goto L_802AC02;
    case 0x802AC12u: goto L_802AC12;
    case 0x802AC2Cu: goto L_802AC2C;
    default: goto bad;
    }
L_802ABF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003BFCu;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x802ABFDu; pc = t & ~1u; goto out; }
L_802ABFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC02u;
cyc -= 2; { u32 t = r14 + 1242; r14 = 0x802AC03u; pc = t & ~1u; goto out; }
L_802AC02: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Au);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AC26;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802AC12u;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x802AC13u; pc = t & ~1u; goto out; }
L_802AC12: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AC44;
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_802AC42;
L_802AC26: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802AC2Cu;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x802AC2Du; pc = t & ~1u; goto out; }
L_802AC2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AC44;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Au);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_802AC42: cyc -= 2; w8(r2 + 0, r0);
L_802AC44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1133(void)
{
    REGS();
    switch (pc) {
    case 0x802AC48u: goto L_802AC48;
    case 0x802AC56u: goto L_802AC56;
    default: goto bad;
    }
L_802AC48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802AC64u; goto out; }
L_802AC56: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; { pc = 0x802AC6Cu; goto out; }
    pc = 0x802AC60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1134(void)
{
    REGS();
    switch (pc) {
    case 0x802AC64u: goto L_802AC64;
    case 0x802AC6Cu: goto L_802AC6C;
    case 0x802AC78u: goto L_802AC78;
    case 0x802AC80u: goto L_802AC80;
    default: goto bad;
    }
L_802AC64: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r1, r1, 0xD0u);
L_802AC6C: cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r2, r2, 0x60u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C78u;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x802AC79u; pc = t & ~1u; goto out; }
L_802AC78: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C80u;
cyc -= 2; { u32 t = r14 + 2478; r14 = 0x802AC81u; pc = t & ~1u; goto out; }
L_802AC80: cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AC84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1135(void)
{
    REGS();
    switch (pc) {
    case 0x802AC88u: goto L_802AC88;
    case 0x802AC94u: goto L_802AC94;
    case 0x802ACA8u: goto L_802ACA8;
    case 0x802ACB0u: goto L_802ACB0;
    case 0x802ACBCu: goto L_802ACBC;
    default: goto bad;
    }
L_802AC88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8048C94u;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x802AC95u; pc = t & ~1u; goto out; }
L_802AC94: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802ACB4;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; SUBS(r2, r2, 0x18u);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CA8u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x802ACA9u; pc = t & ~1u; goto out; }
L_802ACA8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CB0u;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x802ACB1u; pc = t & ~1u; goto out; }
L_802ACB0: cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; goto L_802ACBC;
L_802ACB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8029CBCu;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x802ACBDu; pc = t & ~1u; goto out; }
L_802ACBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ACBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1136(void)
{
    REGS();
    switch (pc) {
    case 0x802ACC0u: goto L_802ACC0;
    case 0x802ACCCu: goto L_802ACCC;
    case 0x802ACD4u: goto L_802ACD4;
    case 0x802ACE4u: goto L_802ACE4;
    default: goto bad;
    }
L_802ACC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802AD1Au; goto out; }
L_802ACCC: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802ACECu; goto out; }
L_802ACD4: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805DCE4u;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x802ACE5u; pc = t & ~1u; goto out; }
L_802ACE4: cyc -= 2; { pc = 0x802AD44u; goto out; }
    pc = 0x802ACE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1137(void)
{
    REGS();
    switch (pc) {
    case 0x802ACECu: goto L_802ACEC;
    case 0x802AD1Au: goto L_802AD1A;
    case 0x802AD44u: goto L_802AD44;
    default: goto bad;
    }
L_802ACEC: cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r2 + r0);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (!fz && fn == fv) goto L_802AD00;
cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fn == fv) goto L_802AD0C;
L_802AD00: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; goto L_802AD1A;
L_802AD0C: cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 24, r1);
L_802AD1A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AD44;
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AD30;
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AD44;
L_802AD30: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w8(r2 + 15, r1);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802AD44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AD46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1138(void)
{
    REGS();
    switch (pc) {
    case 0x802AD48u: goto L_802AD48;
    case 0x802AD56u: goto L_802AD56;
    case 0x802AD62u: goto L_802AD62;
    case 0x802AD76u: goto L_802AD76;
    default: goto bad;
    }
L_802AD48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; r14 = 0x8049D56u;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x802AD57u; pc = t & ~1u; goto out; }
L_802AD56: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_802AD92;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802AD62u;
cyc -= 2; { u32 t = r14 + 1214; r14 = 0x802AD63u; pc = t & ~1u; goto out; }
L_802AD62: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ED76u;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x802AD77u; pc = t & ~1u; goto out; }
L_802AD76: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AD92;
cyc -= 2; SUBS(r1, r1, 0x7u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_802AD92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AD94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1139(void)
{
    REGS();
    switch (pc) {
    case 0x802AD94u: goto L_802AD94;
    case 0x802ADD0u: goto L_802ADD0;
    default: goto bad;
    }
L_802AD94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r0 + 12, r3);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r0 = 0x80CC8A0u;
cyc -= 2; w32(r1 + 72, r0);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 22, r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 28, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003DD0u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x802ADD1u; pc = t & ~1u; goto out; }
L_802ADD0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ADD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1140(void)
{
    REGS();
    switch (pc) {
    case 0x802ADD8u: goto L_802ADD8;
    case 0x802AE0Cu: goto L_802AE0C;
    case 0x802AE3Cu: goto L_802AE3C;
    case 0x802AE68u: goto L_802AE68;
    default: goto bad;
    }
L_802ADD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_802ADFA;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802ADFA: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AE1E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EE0Cu;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x802AE0Du; pc = t & ~1u; goto out; }
L_802AE0C: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_802AE68;
L_802AE1E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802AE3Cu;
cyc -= 2; { u32 t = r14 + 996; r14 = 0x802AE3Du; pc = t & ~1u; goto out; }
L_802AE3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AE54;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; goto L_802AE62;
L_802AE54: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802AE62: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E68u;
cyc -= 2; { u32 t = r14 + 1188; r14 = 0x802AE69u; pc = t & ~1u; goto out; }
L_802AE68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AE6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1141(void)
{
    REGS();
    switch (pc) {
    case 0x802AE6Cu: goto L_802AE6C;
    case 0x802AE7Cu: goto L_802AE7C;
    default: goto bad;
    }
L_802AE6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC880u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E7Cu;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x802AE7Du; pc = t & ~1u; goto out; }
L_802AE7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AE7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1142(void)
{
    REGS();
    switch (pc) {
    case 0x802AE84u: goto L_802AE84;
    case 0x802AE8Cu: goto L_802AE8C;
    case 0x802AEA0u: goto L_802AEA0;
    case 0x802AEAEu: goto L_802AEAE;
    case 0x802AEB2u: goto L_802AEB2;
    case 0x802AEBCu: goto L_802AEBC;
    default: goto bad;
    }
L_802AE84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E8Cu;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x802AE8Du; pc = t & ~1u; goto out; }
L_802AE8C: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x81u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_802AEAC;
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EA0u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x802AEA1u; pc = t & ~1u; goto out; }
L_802AEA0: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802AEBC;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_802AEBC;
L_802AEAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AEAE: cyc -= 2; r14 = 0x8003EB2u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x802AEB3u; pc = t & ~1u; goto out; }
L_802AEB2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AEBC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077EBCu;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x802AEBDu; pc = t & ~1u; goto out; }
L_802AEBC: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AED4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AED4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_802AED4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1143(void)
{
    REGS();
    switch (pc) {
    case 0x802AED8u: goto L_802AED8;
    case 0x802AEE6u: goto L_802AEE6;
    case 0x802AEFEu: goto L_802AEFE;
    case 0x802AF00u: goto L_802AF00;
    case 0x802AF06u: goto L_802AF06;
    default: goto bad;
    }
L_802AED8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078EE6u;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x802AEE7u; pc = t & ~1u; goto out; }
L_802AEE6: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EFEu;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x802AEFFu; pc = t & ~1u; goto out; }
L_802AEFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802AF00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003F06u;
cyc -= 2; { u32 t = r14 + 1030; r14 = 0x802AF07u; pc = t & ~1u; goto out; }
L_802AF06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AF08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1144(void)
{
    REGS();
    switch (pc) {
    case 0x802AF08u: goto L_802AF08;
    case 0x802AF10u: goto L_802AF10;
    default: goto bad;
    }
L_802AF08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003F10u;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x802AF11u; pc = t & ~1u; goto out; }
L_802AF10: cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AF22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1145(void)
{
    REGS();
    switch (pc) {
    case 0x802AF24u: goto L_802AF24;
    case 0x802AF40u: goto L_802AF40;
    default: goto bad;
    }
L_802AF24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fc || fz) goto L_802AF3A;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
L_802AF3A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003F40u;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x802AF41u; pc = t & ~1u; goto out; }
L_802AF40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AF42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1146(void)
{
    REGS();
    switch (pc) {
    case 0x802AF44u: goto L_802AF44;
    case 0x802AF4Au: goto L_802AF4A;
    case 0x802AF4Cu: goto L_802AF4C;
    case 0x802AF54u: goto L_802AF54;
    case 0x802AF76u: goto L_802AF76;
    default: goto bad;
    }
L_802AF44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DF4Au;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x802AF4Bu; pc = t & ~1u; goto out; }
L_802AF4A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802AF4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003F54u;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x802AF55u; pc = t & ~1u; goto out; }
L_802AF54: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802AF76;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AF70;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_802AF70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DF76u;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x802AF77u; pc = t & ~1u; goto out; }
L_802AF76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AF78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1147(void)
{
    REGS();
    switch (pc) {
    case 0x802AF78u: goto L_802AF78;
    case 0x802AFD2u: goto L_802AFD2;
    default: goto bad;
    }
L_802AF78: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; r7 = 0x8u; NZ(r7);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fc && !fz) goto L_802AFD2;
cyc -= 2; r7 = 0x4u; NZ(r7);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AF9C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; goto L_802AFA0;
L_802AF9C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
L_802AFA0: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r6 = 0xF0u; NZ(r6);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; SUBS(r0, r3, 0x1u);
cyc -= 2; CMP(r0, 0x7Fu);
cyc -= 2; if (!fc || fz) goto L_802AFBC;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
L_802AFBC: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; r2 = 0x98u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DFD2u;
cyc -= 2; { u32 t = r14 + 1874; r14 = 0x802AFD3u; pc = t & ~1u; goto out; }
L_802AFD2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802AFEA;
cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 26, r1);
cyc -= 2; goto L_802AFF4;
L_802AFEA: cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
L_802AFF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AFF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1148(void)
{
    REGS();
    switch (pc) {
    case 0x802AFF8u: goto L_802AFF8;
    case 0x802B004u: goto L_802B004;
    case 0x802B01Au: goto L_802B01A;
    default: goto bad;
    }
L_802AFF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B030u; goto out; }
L_802B004: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fz && fn == fv) goto L_802B01A;
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fn == fv) { pc = 0x802B028u; goto out; }
L_802B01A: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x802B02Eu; goto out; }
    pc = 0x802B022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1149(void)
{
    REGS();
    switch (pc) {
    case 0x802B028u: goto L_802B028;
    case 0x802B02Eu: goto L_802B02E;
    case 0x802B030u: goto L_802B030;
    case 0x802B080u: goto L_802B080;
    case 0x802B08Au: goto L_802B08A;
    case 0x802B09Cu: goto L_802B09C;
    case 0x802B0BCu: goto L_802B0BC;
    case 0x802B0BEu: goto L_802B0BE;
    case 0x802B0C4u: goto L_802B0C4;
    case 0x802B0D0u: goto L_802B0D0;
    case 0x802B0E4u: goto L_802B0E4;
    case 0x802B10Eu: goto L_802B10E;
    case 0x802B128u: goto L_802B128;
    case 0x802B12Eu: goto L_802B12E;
    default: goto bad;
    }
L_802B028: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_802B02E: cyc -= 2; w8(r4 + 16, r0);
L_802B030: cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_802B07A;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802B07A;
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 27, r2);
L_802B07A: cyc -= 2; r2 = rd8(r4 + 12);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fz) { pc = 0x802B14Eu; goto out; }
L_802B080: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B14Eu; goto out; }
L_802B08A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B0BE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802B14Eu; goto out; }
L_802B09C: cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E0BCu;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x802B0BDu; pc = t & ~1u; goto out; }
L_802B0BC: cyc -= 2; { pc = 0x802B14Eu; goto out; }
L_802B0BE: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B14Eu; goto out; }
L_802B0C4: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802B148u; goto out; }
L_802B0D0: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) goto L_802B0DE;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802B0DE;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 5, r1);
L_802B0DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E0E4u;
cyc -= 2; { u32 t = r14 + 1540; r14 = 0x802B0E5u; pc = t & ~1u; goto out; }
L_802B0E4: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80CC8A8u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x13u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807810Eu;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x802B10Fu; pc = t & ~1u; goto out; }
L_802B10E: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B11C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r5);
L_802B11C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A2128u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x802B129u; pc = t & ~1u; goto out; }
L_802B128: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B140u; goto out; }
L_802B12E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x802B14Eu; goto out; }
    pc = 0x802B138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1150(void)
{
    REGS();
    switch (pc) {
    case 0x802B140u: goto L_802B140;
    case 0x802B146u: goto L_802B146;
    case 0x802B148u: goto L_802B148;
    case 0x802B14Eu: goto L_802B14E;
    case 0x802B150u: goto L_802B150;
    case 0x802B16Au: goto L_802B16A;
    case 0x802B16Cu: goto L_802B16C;
    case 0x802B1A2u: goto L_802B1A2;
    case 0x802B1C0u: goto L_802B1C0;
    case 0x802B1ECu: goto L_802B1EC;
    default: goto bad;
    }
L_802B140: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E146u;
cyc -= 2; { u32 t = r14 + 254; r14 = 0x802B147u; pc = t & ~1u; goto out; }
L_802B146: cyc -= 2; goto L_802B14E;
L_802B148: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802A14Eu;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x802B14Fu; pc = t & ~1u; goto out; }
L_802B14E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r0 + 12, r2);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0x4Fu; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800416Au;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x802B16Bu; pc = t & ~1u; goto out; }
L_802B16A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B16C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B17A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_802B17A: cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_802B190;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_802B190: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B1AA;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F1A2u;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x802B1A3u; pc = t & ~1u; goto out; }
L_802B1A2: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; goto L_802B1EC;
L_802B1AA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802B1C0u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x802B1C1u; pc = t & ~1u; goto out; }
L_802B1C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B1D8;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; goto L_802B1E6;
L_802B1D8: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802B1E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041ECu;
cyc -= 2; { u32 t = r14 + 288; r14 = 0x802B1EDu; pc = t & ~1u; goto out; }
L_802B1EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B1EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1151(void)
{
    REGS();
    switch (pc) {
    case 0x802B1F0u: goto L_802B1F0;
    case 0x802B1FCu: goto L_802B1FC;
    case 0x802B208u: goto L_802B208;
    case 0x802B216u: goto L_802B216;
    case 0x802B21Eu: goto L_802B21E;
    default: goto bad;
    }
L_802B1F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x80041FCu;
cyc -= 2; { u32 t = r14 + 904; r14 = 0x802B1FDu; pc = t & ~1u; goto out; }
L_802B1FC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802B21E;
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A208u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x802B209u; pc = t & ~1u; goto out; }
L_802B208: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_802B21A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F216u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x802B217u; pc = t & ~1u; goto out; }
L_802B216: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r4 + 80, r0);
L_802B21A: cyc -= 2; r14 = 0x805D21Eu;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x802B21Fu; pc = t & ~1u; goto out; }
L_802B21E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1152(void)
{
    REGS();
    switch (pc) {
    case 0x802B220u: goto L_802B220;
    case 0x802B228u: goto L_802B228;
    default: goto bad;
    }
L_802B220: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r14 = 0x8000228u;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x802B229u; pc = t & ~1u; goto out; }
L_802B228: cyc -= 2; r1 = 0xFFFFFE3Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_802B232;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_802B232: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1153(void)
{
    REGS();
    switch (pc) {
    case 0x802B23Cu: goto L_802B23C;
    case 0x802B246u: goto L_802B246;
    case 0x802B252u: goto L_802B252;
    default: goto bad;
    }
L_802B23C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CC960u;
cyc -= 2; r14 = 0x8002246u;
cyc -= 2; { u32 t = r14 + 1534; r14 = 0x802B247u; pc = t & ~1u; goto out; }
L_802B246: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000252u;
cyc -= 2; { u32 t = r14 + 3306; r14 = 0x802B253u; pc = t & ~1u; goto out; }
L_802B252: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B254u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1154(void)
{
    REGS();
    switch (pc) {
    case 0x802B258u: goto L_802B258;
    case 0x802B268u: goto L_802B268;
    default: goto bad;
    }
L_802B258: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC978u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000268u;
cyc -= 2; { u32 t = r14 + 3284; r14 = 0x802B269u; pc = t & ~1u; goto out; }
L_802B268: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B26Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1155(void)
{
    REGS();
    switch (pc) {
    case 0x802B270u: goto L_802B270;
    case 0x802B2B2u: goto L_802B2B2;
    case 0x802B2C4u: goto L_802B2C4;
    default: goto bad;
    }
L_802B270: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B2C4;
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fz) goto L_802B2C4;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A12B2u;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x802B2B3u; pc = t & ~1u; goto out; }
L_802B2B2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802B2C4;
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F2C4u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x802B2C5u; pc = t & ~1u; goto out; }
L_802B2C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B2C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1156(void)
{
    REGS();
    switch (pc) {
    case 0x802B2C8u: goto L_802B2C8;
    default: goto bad;
    }
L_802B2C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802B2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1157(void)
{
    REGS();
    switch (pc) {
    case 0x802B2CCu: goto L_802B2CC;
    case 0x802B2D4u: goto L_802B2D4;
    case 0x802B2E8u: goto L_802B2E8;
    default: goto bad;
    }
L_802B2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A2D4u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x802B2D5u; pc = t & ~1u; goto out; }
L_802B2D4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80042E8u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x802B2E9u; pc = t & ~1u; goto out; }
L_802B2E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B2EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1158(void)
{
    REGS();
    switch (pc) {
    case 0x802B2ECu: goto L_802B2EC;
    case 0x802B2F4u: goto L_802B2F4;
    case 0x802B2FAu: goto L_802B2FA;
    default: goto bad;
    }
L_802B2EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80042F4u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x802B2F5u; pc = t & ~1u; goto out; }
L_802B2F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE2FAu;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x802B2FBu; pc = t & ~1u; goto out; }
L_802B2FA: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B304;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_802B304: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_802B334;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B31A;
cyc -= 2; goto L_802B436;
L_802B31A: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802B32A;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; goto L_802B32E;
L_802B32A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
L_802B32E: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_802B434;
L_802B334: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) goto L_802B404;
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_802B34C;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802B356;
cyc -= 2; goto L_802B436;
L_802B34C: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) goto L_802B394;
cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (fz) goto L_802B3D2;
cyc -= 2; goto L_802B436;
L_802B356: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B368;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802B434;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; goto L_802B434;
L_802B368: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802B37E;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802B37E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_802B37E: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802B436;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_802B436;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; goto L_802B434;
L_802B394: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B3A6;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802B434;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; goto L_802B434;
L_802B3A6: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802B3BC;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_802B3BC;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_802B3BC: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802B436;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802B436;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; goto L_802B434;
L_802B3D2: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802B3E8;
cyc -= 2; SUBS(r0, 0u, r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_802B434;
L_802B3E8: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_802B3F6;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802B3F6;
cyc -= 2; w8(r4 + 21, r1);
L_802B3F6: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) goto L_802B436;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_802B436;
cyc -= 2; goto L_802B432;
L_802B404: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B418;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_802B434;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; goto L_802B434;
L_802B418: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802B426;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_802B426;
cyc -= 2; w8(r4 + 21, r3);
L_802B426: cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_802B436;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_802B436;
L_802B432: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802B434: cyc -= 2; w8(r4 + 21, r0);
L_802B436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1159(void)
{
    REGS();
    switch (pc) {
    case 0x802B438u: goto L_802B438;
    case 0x802B454u: goto L_802B454;
    case 0x802B466u: goto L_802B466;
    default: goto bad;
    }
L_802B438: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B466;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x60u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1454u;
cyc -= 2; { u32 t = r14 + 3408; r14 = 0x802B455u; pc = t & ~1u; goto out; }
L_802B454: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802B460;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r1 + 50, r0);
L_802B460: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D466u;
cyc -= 2; { u32 t = r14 + 3550; r14 = 0x802B467u; pc = t & ~1u; goto out; }
L_802B466: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B468u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1160(void)
{
    REGS();
    switch (pc) {
    case 0x802B468u: goto L_802B468;
    case 0x802B470u: goto L_802B470;
    case 0x802B476u: goto L_802B476;
    case 0x802B484u: goto L_802B484;
    default: goto bad;
    }
L_802B468: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000470u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x802B471u; pc = t & ~1u; goto out; }
L_802B470: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B48Cu; goto out; }
L_802B476: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000484u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x802B485u; pc = t & ~1u; goto out; }
L_802B484: cyc -= 2; { pc = 0x802B4A0u; goto out; }
    pc = 0x802B486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1161(void)
{
    REGS();
    switch (pc) {
    case 0x802B48Cu: goto L_802B48C;
    case 0x802B494u: goto L_802B494;
    case 0x802B4A0u: goto L_802B4A0;
    default: goto bad;
    }
L_802B48C: cyc -= 2; r4 = 0x80CC9A8u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8002494u;
cyc -= 2; { u32 t = r14 + 944; r14 = 0x802B495u; pc = t & ~1u; goto out; }
L_802B494: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80004A0u;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x802B4A1u; pc = t & ~1u; goto out; }
L_802B4A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B4A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1162(void)
{
    REGS();
    switch (pc) {
    case 0x802B4A8u: goto L_802B4A8;
    case 0x802B4B8u: goto L_802B4B8;
    default: goto bad;
    }
L_802B4A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CC9C4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80004B8u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x802B4B9u; pc = t & ~1u; goto out; }
L_802B4B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B4BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1163(void)
{
    REGS();
    switch (pc) {
    case 0x802B4C0u: goto L_802B4C0;
    case 0x802B4CCu: goto L_802B4CC;
    default: goto bad;
    }
L_802B4C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80034CCu;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x802B4CDu; pc = t & ~1u; goto out; }
L_802B4CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1164(void)
{
    REGS();
    switch (pc) {
    case 0x802B4D0u: goto L_802B4D0;
    case 0x802B4EAu: goto L_802B4EA;
    case 0x802B4FCu: goto L_802B4FC;
    case 0x802B504u: goto L_802B504;
    case 0x802B516u: goto L_802B516;
    case 0x802B51Cu: goto L_802B51C;
    case 0x802B520u: goto L_802B520;
    case 0x802B532u: goto L_802B532;
    case 0x802B53Eu: goto L_802B53E;
    default: goto bad;
    }
L_802B4D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B4E0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802B4FA;
L_802B4E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r14 = 0x80494EAu;
cyc -= 2; { u32 t = r14 + 2134; r14 = 0x802B4EBu; pc = t & ~1u; goto out; }
L_802B4EA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) goto L_802B4FA;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 21, r1);
L_802B4FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B4FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003504u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x802B505u; pc = t & ~1u; goto out; }
L_802B504: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B516;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_802B516: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE51Cu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x802B51Du; pc = t & ~1u; goto out; }
L_802B51C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B548u; goto out; }
L_802B520: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802B532;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003532u;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x802B533u; pc = t & ~1u; goto out; }
L_802B532: cyc -= 2; r2 = ldr16(r4 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x21Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x802B554u; goto out; }
L_802B53E: cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x802B554u; goto out; }
    pc = 0x802B544u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1165(void)
{
    REGS();
    switch (pc) {
    case 0x802B548u: goto L_802B548;
    case 0x802B554u: goto L_802B554;
    default: goto bad;
    }
L_802B548: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003554u;
cyc -= 2; { u32 t = r14 + 3492; r14 = 0x802B555u; pc = t & ~1u; goto out; }
L_802B554: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1166(void)
{
    REGS();
    switch (pc) {
    case 0x802B558u: goto L_802B558;
    case 0x802B560u: goto L_802B560;
    case 0x802B57Eu: goto L_802B57E;
    case 0x802B580u: goto L_802B580;
    case 0x802B58Au: goto L_802B58A;
    case 0x802B598u: goto L_802B598;
    default: goto bad;
    }
L_802B558: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003560u;
cyc -= 2; { u32 t = r14 + 3500; r14 = 0x802B561u; pc = t & ~1u; goto out; }
L_802B560: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B57E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800357Eu;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x802B57Fu; pc = t & ~1u; goto out; }
L_802B57E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B580: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CCA04u;
cyc -= 2; r14 = 0x800058Au;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x802B58Bu; pc = t & ~1u; goto out; }
L_802B58A: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A598u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x802B599u; pc = t & ~1u; goto out; }
L_802B598: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B59Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1167(void)
{
    REGS();
    switch (pc) {
    case 0x802B5A0u: goto L_802B5A0;
    case 0x802B5B0u: goto L_802B5B0;
    default: goto bad;
    }
L_802B5A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCA1Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80005B0u;
cyc -= 2; { u32 t = r14 + 2444; r14 = 0x802B5B1u; pc = t & ~1u; goto out; }
L_802B5B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B5B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1168(void)
{
    REGS();
    switch (pc) {
    case 0x802B5B8u: goto L_802B5B8;
    case 0x802B5C8u: goto L_802B5C8;
    default: goto bad;
    }
L_802B5B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1Du);
cyc -= 2; if (fc && !fz) { pc = 0x802B696u; goto out; }
L_802B5C8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x802B5D8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802B5D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1169(void)
{
    REGS();
    switch (pc) {
    case 0x802B650u: goto L_802B650;
    case 0x802B65Cu: goto L_802B65C;
    case 0x802B696u: goto L_802B696;
    case 0x802B6A8u: goto L_802B6A8;
    case 0x802B6B0u: goto L_802B6B0;
    default: goto bad;
    }
L_802B650: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_802B696;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802B696;
L_802B65C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_802B696;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003696u;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x802B697u; pc = t & ~1u; goto out; }
L_802B696: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B6A8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A6A8u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x802B6A9u; pc = t & ~1u; goto out; }
L_802B6A8: cyc -= 2; r1 = 0x80CCA04u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A6B0u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x802B6B1u; pc = t & ~1u; goto out; }
L_802B6B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B6B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1170(void)
{
    REGS();
    switch (pc) {
    case 0x802B6B8u: goto L_802B6B8;
    default: goto bad;
    }
L_802B6B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802B6BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1171(void)
{
    REGS();
    switch (pc) {
    case 0x802B6BCu: goto L_802B6BC;
    case 0x802B6C4u: goto L_802B6C4;
    case 0x802B6D2u: goto L_802B6D2;
    case 0x802B6D4u: goto L_802B6D4;
    case 0x802B6DCu: goto L_802B6DC;
    case 0x802B6E4u: goto L_802B6E4;
    case 0x802B6F2u: goto L_802B6F2;
    case 0x802B70Eu: goto L_802B70E;
    case 0x802B72Au: goto L_802B72A;
    default: goto bad;
    }
L_802B6BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80496C4u;
cyc -= 2; { u32 t = r14 + 3448; r14 = 0x802B6C5u; pc = t & ~1u; goto out; }
L_802B6C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802B6D2u;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x802B6D3u; pc = t & ~1u; goto out; }
L_802B6D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B6D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036DCu;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x802B6DDu; pc = t & ~1u; goto out; }
L_802B6DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80496E4u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x802B6E5u; pc = t & ~1u; goto out; }
L_802B6E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B710;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r14 = 0x80496F2u;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x802B6F3u; pc = t & ~1u; goto out; }
L_802B6F2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) goto L_802B710;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x800370Eu;
cyc -= 2; { u32 t = r14 + 3050; r14 = 0x802B70Fu; pc = t & ~1u; goto out; }
L_802B70E: cyc -= 2; goto L_802B732;
L_802B710: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B724;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; goto L_802B730;
L_802B724: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD72Au;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x802B72Bu; pc = t & ~1u; goto out; }
L_802B72A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B732;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B730: cyc -= 2; w8(r4 + 14, r0);
L_802B732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1172(void)
{
    REGS();
    switch (pc) {
    case 0x802B734u: goto L_802B734;
    case 0x802B74Cu: goto L_802B74C;
    case 0x802B762u: goto L_802B762;
    case 0x802B784u: goto L_802B784;
    default: goto bad;
    }
L_802B734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B784;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x800074Cu;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x802B74Du; pc = t & ~1u; goto out; }
L_802B74C: cyc -= 2; r2 = 0x80CCA40u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802B762u;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x802B763u; pc = t & ~1u; goto out; }
L_802B762: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_802B784;
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r2 = v >> 27; NZ(r2); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_802B784;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8003784u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x802B785u; pc = t & ~1u; goto out; }
L_802B784: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1173(void)
{
    REGS();
    switch (pc) {
    case 0x802B78Cu: goto L_802B78C;
    case 0x802B794u: goto L_802B794;
    case 0x802B7B0u: goto L_802B7B0;
    case 0x802B7B8u: goto L_802B7B8;
    case 0x802B7C6u: goto L_802B7C6;
    case 0x802B7D8u: goto L_802B7D8;
    case 0x802B7DAu: goto L_802B7DA;
    case 0x802B7E2u: goto L_802B7E2;
    case 0x802B7E6u: goto L_802B7E6;
    case 0x802B7F0u: goto L_802B7F0;
    case 0x802B7FAu: goto L_802B7FA;
    case 0x802B802u: goto L_802B802;
    default: goto bad;
    }
L_802B78C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003794u;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x802B795u; pc = t & ~1u; goto out; }
L_802B794: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B7AE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_802B7AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B7B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AD7B8u;
cyc -= 2; { u32 t = r14 + 3464; r14 = 0x802B7B9u; pc = t & ~1u; goto out; }
L_802B7B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B7C0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_802B7C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037C6u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x802B7C7u; pc = t & ~1u; goto out; }
L_802B7C6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B7DA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802B7D8u;
cyc -= 2; { u32 t = r14 + 364; r14 = 0x802B7D9u; pc = t & ~1u; goto out; }
L_802B7D8: cyc -= 2; { pc = 0x802B80Eu; goto out; }
L_802B7DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80497E2u;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x802B7E3u; pc = t & ~1u; goto out; }
L_802B7E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B808u; goto out; }
L_802B7E6: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802B80Eu; goto out; }
L_802B7F0: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037FAu;
cyc -= 2; { u32 t = r14 + 3682; r14 = 0x802B7FBu; pc = t & ~1u; goto out; }
L_802B7FA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003802u;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x802B803u; pc = t & ~1u; goto out; }
L_802B802: cyc -= 2; { pc = 0x802B80Eu; goto out; }
    pc = 0x802B804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1174(void)
{
    REGS();
    switch (pc) {
    case 0x802B808u: goto L_802B808;
    case 0x802B80Eu: goto L_802B80E;
    case 0x802B810u: goto L_802B810;
    case 0x802B83Cu: goto L_802B83C;
    default: goto bad;
    }
L_802B808: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802B80Eu;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x802B80Fu; pc = t & ~1u; goto out; }
L_802B80E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B810: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B83C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800383Cu;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x802B83Du; pc = t & ~1u; goto out; }
L_802B83C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1175(void)
{
    REGS();
    switch (pc) {
    case 0x802B840u: goto L_802B840;
    case 0x802B848u: goto L_802B848;
    case 0x802B852u: goto L_802B852;
    case 0x802B86Au: goto L_802B86A;
    default: goto bad;
    }
L_802B840: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AD848u;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x802B849u; pc = t & ~1u; goto out; }
L_802B848: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003852u;
cyc -= 2; { u32 t = r14 + 3378; r14 = 0x802B853u; pc = t & ~1u; goto out; }
L_802B852: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B85C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802B864;
cyc -= 2; goto L_802B86A;
L_802B85C: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_802B864: cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x800386Au;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x802B86Bu; pc = t & ~1u; goto out; }
L_802B86A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B86Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1176(void)
{
    REGS();
    switch (pc) {
    case 0x802B870u: goto L_802B870;
    case 0x802B880u: goto L_802B880;
    case 0x802B888u: goto L_802B888;
    case 0x802B890u: goto L_802B890;
    default: goto bad;
    }
L_802B870: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B8ACu; goto out; }
L_802B880: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Bu);
cyc -= 2; if (fc && !fz) { pc = 0x802B8D0u; goto out; }
L_802B888: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x802B8D0u; goto out; }
L_802B890: cyc -= 2; ADDS(r3, r3, 0x62u);
cyc -= 2; r2 = 0x80CCA44u;
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x802B8D0u; goto out; }
    pc = 0x802B8A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1177(void)
{
    REGS();
    switch (pc) {
    case 0x802B8ACu: goto L_802B8AC;
    case 0x802B8CAu: goto L_802B8CA;
    case 0x802B8D0u: goto L_802B8D0;
    default: goto bad;
    }
L_802B8AC: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80038CAu;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x802B8CBu; pc = t & ~1u; goto out; }
L_802B8CA: cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x80038D0u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x802B8D1u; pc = t & ~1u; goto out; }
L_802B8D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B8D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1178(void)
{
    REGS();
    switch (pc) {
    case 0x802B8D8u: goto L_802B8D8;
    case 0x802B8E4u: goto L_802B8E4;
    case 0x802B8F0u: goto L_802B8F0;
    case 0x802B8FAu: goto L_802B8FA;
    case 0x802B902u: goto L_802B902;
    case 0x802B912u: goto L_802B912;
    case 0x802B91Cu: goto L_802B91C;
    case 0x802B924u: goto L_802B924;
    case 0x802B932u: goto L_802B932;
    case 0x802B93Au: goto L_802B93A;
    default: goto bad;
    }
L_802B8D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x80038E4u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x802B8E5u; pc = t & ~1u; goto out; }
L_802B8E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B8EE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r0);
L_802B8EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B8F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80498FAu;
cyc -= 2; { u32 t = r14 + 1022; r14 = 0x802B8FBu; pc = t & ~1u; goto out; }
L_802B8FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802B916;
cyc -= 2; r14 = 0x8000902u;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x802B903u; pc = t & ~1u; goto out; }
L_802B902: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802B936;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049912u;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x802B913u; pc = t & ~1u; goto out; }
L_802B912: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; goto L_802B93A;
L_802B916: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804991Cu;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x802B91Du; pc = t & ~1u; goto out; }
L_802B91C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802B936;
cyc -= 2; r14 = 0x8000924u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x802B925u; pc = t & ~1u; goto out; }
L_802B924: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802B936;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049932u;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x802B933u; pc = t & ~1u; goto out; }
L_802B932: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; goto L_802B93A;
L_802B936: cyc -= 2; r14 = 0x800093Au;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x802B93Bu; pc = t & ~1u; goto out; }
L_802B93A: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1179(void)
{
    REGS();
    switch (pc) {
    case 0x802B944u: goto L_802B944;
    case 0x802B960u: goto L_802B960;
    default: goto bad;
    }
L_802B944: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r14 = 0x8003960u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x802B961u; pc = t & ~1u; goto out; }
L_802B960: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1180(void)
{
    REGS();
    switch (pc) {
    case 0x802B964u: goto L_802B964;
    case 0x802B974u: goto L_802B974;
    default: goto bad;
    }
L_802B964: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCAF0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000974u;
cyc -= 2; { u32 t = r14 + 1480; r14 = 0x802B975u; pc = t & ~1u; goto out; }
L_802B974: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B976u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1181(void)
{
    REGS();
    switch (pc) {
    case 0x802B97Cu: goto L_802B97C;
    default: goto bad;
    }
L_802B97C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = 0x80CCB00u;
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802B9A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1182(void)
{
    REGS();
    switch (pc) {
    case 0x802B9A8u: goto L_802B9A8;
    case 0x802B9B4u: goto L_802B9B4;
    case 0x802B9C2u: goto L_802B9C2;
    default: goto bad;
    }
L_802B9A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r14 = 0x80499B4u;
cyc -= 2; { u32 t = r14 + 908; r14 = 0x802B9B5u; pc = t & ~1u; goto out; }
L_802B9B4: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0xFFu);
cyc -= 2; if (fz) goto L_802BA18;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x802B9C2u;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x802B9C3u; pc = t & ~1u; goto out; }
L_802B9C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BA18;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 21, r5);
cyc -= 2; { u32 v = r5; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802B9F0;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) goto L_802B9E8;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_802B9FC;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_802BA08;
cyc -= 2; goto L_802BA18;
L_802B9E8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; goto L_802BA0E;
L_802B9F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; goto L_802BA12;
L_802B9FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; goto L_802BA12;
L_802BA08: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r4 + 46);
L_802BA0E: cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
L_802BA12: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
L_802BA18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BA1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1183(void)
{
    REGS();
    switch (pc) {
    case 0x802BA1Cu: goto L_802BA1C;
    case 0x802BA24u: goto L_802BA24;
    case 0x802BA74u: goto L_802BA74;
    case 0x802BA8Au: goto L_802BA8A;
    default: goto bad;
    }
L_802BA1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADA24u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x802BA25u; pc = t & ~1u; goto out; }
L_802BA24: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BA6E;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802BA54;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802BA3A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BA44;
cyc -= 2; goto L_802BA8A;
L_802BA3A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_802BA60;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_802BA76;
cyc -= 2; goto L_802BA8A;
L_802BA44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_802BA8A;
cyc -= 2; goto L_802BA6E;
L_802BA54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; goto L_802BA6A;
L_802BA60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
L_802BA6A: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_802BA8A;
L_802BA6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BA74u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x802BA75u; pc = t & ~1u; goto out; }
L_802BA74: cyc -= 2; goto L_802BA8A;
L_802BA76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_802BA8A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BA8Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x802BA8Bu; pc = t & ~1u; goto out; }
L_802BA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1184(void)
{
    REGS();
    switch (pc) {
    case 0x802BA8Cu: goto L_802BA8C;
    case 0x802BA94u: goto L_802BA94;
    default: goto bad;
    }
L_802BA8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADA94u;
cyc -= 2; { u32 t = r14 + 2820; r14 = 0x802BA95u; pc = t & ~1u; goto out; }
L_802BA94: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BA9C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_802BA9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BA9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1185(void)
{
    REGS();
    switch (pc) {
    case 0x802BAA0u: goto L_802BAA0;
    case 0x802BAB8u: goto L_802BAB8;
    default: goto bad;
    }
L_802BAA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r14 = 0x8003AB8u;
cyc -= 2; { u32 t = r14 + 2664; r14 = 0x802BAB9u; pc = t & ~1u; goto out; }
L_802BAB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BABAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1186(void)
{
    REGS();
    switch (pc) {
    case 0x802BABCu: goto L_802BABC;
    case 0x802BAEEu: goto L_802BAEE;
    default: goto bad;
    }
L_802BABC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r4 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802BACC;
cyc -= 2; r4 = 0x200D654u;
L_802BACC: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; r0 = 0x80CCB08u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80ACAEEu;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x802BAEFu; pc = t & ~1u; goto out; }
L_802BAEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BAF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1187(void)
{
    REGS();
    switch (pc) {
    case 0x802BAFCu: goto L_802BAFC;
    case 0x802BB06u: goto L_802BB06;
    case 0x802BB0Eu: goto L_802BB0E;
    case 0x802BB1Cu: goto L_802BB1C;
    default: goto bad;
    }
L_802BAFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802BB24u; goto out; }
L_802BB06: cyc -= 2; r1 = 0x80CCB10u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B0Eu;
cyc -= 2; { u32 t = r14 + 2008; r14 = 0x802BB0Fu; pc = t & ~1u; goto out; }
L_802BB0E: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049B1Cu;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x802BB1Du; pc = t & ~1u; goto out; }
L_802BB1C: cyc -= 2; { pc = 0x802BB34u; goto out; }
    pc = 0x802BB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1188(void)
{
    REGS();
    switch (pc) {
    case 0x802BB24u: goto L_802BB24;
    case 0x802BB34u: goto L_802BB34;
    default: goto bad;
    }
L_802BB24: cyc -= 2; r0 = 0x80CCB28u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B34u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x802BB35u; pc = t & ~1u; goto out; }
L_802BB34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BB36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1189(void)
{
    REGS();
    switch (pc) {
    case 0x802BB3Cu: goto L_802BB3C;
    case 0x802BB4Cu: goto L_802BB4C;
    default: goto bad;
    }
L_802BB3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCB34u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B4Cu;
cyc -= 2; { u32 t = r14 + 1008; r14 = 0x802BB4Du; pc = t & ~1u; goto out; }
L_802BB4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BB4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1190(void)
{
    REGS();
    switch (pc) {
    case 0x802BB54u: goto L_802BB54;
    case 0x802BB8Eu: goto L_802BB8E;
    case 0x802BBA0u: goto L_802BBA0;
    case 0x802BBA8u: goto L_802BBA8;
    default: goto bad;
    }
L_802BB54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (fz) goto L_802BB8E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802BB7A;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_802BB8E;
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_802BB8E;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fn != fv) goto L_802BB8E;
L_802BB7A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_802BB8E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BB8Eu;
cyc -= 2; { u32 t = r14 + 1562; r14 = 0x802BB8Fu; pc = t & ~1u; goto out; }
L_802BB8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BBA0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049BA0u;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x802BBA1u; pc = t & ~1u; goto out; }
L_802BBA0: cyc -= 2; r1 = 0x80CCB10u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049BA8u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x802BBA9u; pc = t & ~1u; goto out; }
L_802BBA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BBAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1191(void)
{
    REGS();
    switch (pc) {
    case 0x802BBB0u: goto L_802BBB0;
    case 0x802BBBCu: goto L_802BBBC;
    case 0x802BBC2u: goto L_802BBC2;
    case 0x802BBC6u: goto L_802BBC6;
    case 0x802BBD6u: goto L_802BBD6;
    default: goto bad;
    }
L_802BBB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (fz) { pc = 0x802BBDCu; goto out; }
L_802BBBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBC2u;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x802BBC3u; pc = t & ~1u; goto out; }
L_802BBC2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802BBFCu; goto out; }
L_802BBC6: cyc -= 2; r0 = 0x80CCB58u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BD6u;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x802BBD7u; pc = t & ~1u; goto out; }
L_802BBD6: cyc -= 2; { pc = 0x802BBFCu; goto out; }
    pc = 0x802BBD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1192(void)
{
    REGS();
    switch (pc) {
    case 0x802BBDCu: goto L_802BBDC;
    case 0x802BBE8u: goto L_802BBE8;
    case 0x802BBFCu: goto L_802BBFC;
    default: goto bad;
    }
L_802BBDC: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_802BBEC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBE8u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x802BBE9u; pc = t & ~1u; goto out; }
L_802BBE8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BBFC;
L_802BBEC: cyc -= 2; r0 = 0x80CCB64u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BFCu;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x802BBFDu; pc = t & ~1u; goto out; }
L_802BBFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BBFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1193(void)
{
    REGS();
    switch (pc) {
    case 0x802BC04u: goto L_802BC04;
    case 0x802BC0Cu: goto L_802BC0C;
    case 0x802BC28u: goto L_802BC28;
    default: goto bad;
    }
L_802BC04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802BC0Cu;
cyc -= 2; { u32 t = r14 + 1348; r14 = 0x802BC0Du; pc = t & ~1u; goto out; }
L_802BC0C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C28u;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x802BC29u; pc = t & ~1u; goto out; }
L_802BC28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BC2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1194(void)
{
    REGS();
    switch (pc) {
    case 0x802BC30u: goto L_802BC30;
    case 0x802BC36u: goto L_802BC36;
    case 0x802BC38u: goto L_802BC38;
    case 0x802BC70u: goto L_802BC70;
    case 0x802BC80u: goto L_802BC80;
    case 0x802BC8Au: goto L_802BC8A;
    default: goto bad;
    }
L_802BC30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806EC36u;
cyc -= 2; { u32 t = r14 + 754; r14 = 0x802BC37u; pc = t & ~1u; goto out; }
L_802BC36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BC38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (fz) goto L_802BC8A;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C70u;
cyc -= 2; { u32 t = r14 + 2828; r14 = 0x802BC71u; pc = t & ~1u; goto out; }
L_802BC70: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802BC80;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC80u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x802BC81u; pc = t & ~1u; goto out; }
L_802BC80: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C8Au;
cyc -= 2; { u32 t = r14 + 1646; r14 = 0x802BC8Bu; pc = t & ~1u; goto out; }
L_802BC8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BC8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1195(void)
{
    REGS();
    switch (pc) {
    case 0x802BC8Cu: goto L_802BC8C;
    default: goto bad;
    }
L_802BC8C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802BC96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1196(void)
{
    REGS();
    switch (pc) {
    case 0x802BC98u: goto L_802BC98;
    case 0x802BC9Eu: goto L_802BC9E;
    case 0x802BCA0u: goto L_802BCA0;
    case 0x802BCB0u: goto L_802BCB0;
    default: goto bad;
    }
L_802BC98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806EC9Eu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x802BC9Fu; pc = t & ~1u; goto out; }
L_802BC9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BCA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003CB0u;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x802BCB1u; pc = t & ~1u; goto out; }
L_802BCB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BCB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1197(void)
{
    REGS();
    switch (pc) {
    case 0x802BCB4u: goto L_802BCB4;
    default: goto bad;
    }
L_802BCB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802BCB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1198(void)
{
    REGS();
    switch (pc) {
    case 0x802BCB8u: goto L_802BCB8;
    case 0x802BCE4u: goto L_802BCE4;
    case 0x802BCECu: goto L_802BCEC;
    case 0x802BCF4u: goto L_802BCF4;
    case 0x802BD08u: goto L_802BD08;
    case 0x802BD1Au: goto L_802BD1A;
    default: goto bad;
    }
L_802BCB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802BCDC;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r2, r2, 0x3Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_802BCE2;
L_802BCDC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
L_802BCE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BCE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049CECu;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x802BCEDu; pc = t & ~1u; goto out; }
L_802BCEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000CF4u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x802BCF5u; pc = t & ~1u; goto out; }
L_802BCF4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8000D08u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x802BD09u; pc = t & ~1u; goto out; }
L_802BD08: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D1Au;
cyc -= 2; { u32 t = r14 + 1502; r14 = 0x802BD1Bu; pc = t & ~1u; goto out; }
L_802BD1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BD1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1199(void)
{
    REGS();
    switch (pc) {
    case 0x802BD1Cu: goto L_802BD1C;
    case 0x802BD34u: goto L_802BD34;
    case 0x802BD42u: goto L_802BD42;
    case 0x802BD58u: goto L_802BD58;
    case 0x802BD60u: goto L_802BD60;
    case 0x802BD6Eu: goto L_802BD6E;
    default: goto bad;
    }
L_802BD1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BD2C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_802BD6E;
L_802BD2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048D34u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x802BD35u; pc = t & ~1u; goto out; }
L_802BD34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BD5A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x8048D42u;
cyc -= 2; { u32 t = r14 + 4094; r14 = 0x802BD43u; pc = t & ~1u; goto out; }
L_802BD42: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) goto L_802BD5A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_802BD5A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BD58u;
cyc -= 2; { u32 t = r14 + 656; r14 = 0x802BD59u; pc = t & ~1u; goto out; }
L_802BD58: cyc -= 2; goto L_802BD6E;
L_802BD5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BD60u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x802BD61u; pc = t & ~1u; goto out; }
L_802BD60: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_802BD6E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BD6Eu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x802BD6Fu; pc = t & ~1u; goto out; }
L_802BD6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BD70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1200(void)
{
    REGS();
    switch (pc) {
    case 0x802BD70u: goto L_802BD70;
    case 0x802BD78u: goto L_802BD78;
    case 0x802BD96u: goto L_802BD96;
    default: goto bad;
    }
L_802BD70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802BD78u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x802BD79u; pc = t & ~1u; goto out; }
L_802BD78: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BD8E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_802BDA6;
L_802BD8E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000D96u;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x802BD97u; pc = t & ~1u; goto out; }
L_802BD96: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xFu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r1);
L_802BDA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BDA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1201(void)
{
    REGS();
    switch (pc) {
    case 0x802BDA8u: goto L_802BDA8;
    case 0x802BDB2u: goto L_802BDB2;
    case 0x802BDD4u: goto L_802BDD4;
    default: goto bad;
    }
L_802BDA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003DB2u;
cyc -= 2; { u32 t = r14 + 1372; r14 = 0x802BDB3u; pc = t & ~1u; goto out; }
L_802BDB2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BDCE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_802BDD4;
L_802BDCE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BDD4u;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x802BDD5u; pc = t & ~1u; goto out; }
L_802BDD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BDD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1202(void)
{
    REGS();
    switch (pc) {
    case 0x802BDD8u: goto L_802BDD8;
    case 0x802BDE0u: goto L_802BDE0;
    case 0x802BDEAu: goto L_802BDEA;
    case 0x802BDF2u: goto L_802BDF2;
    case 0x802BDFAu: goto L_802BDFA;
    case 0x802BE00u: goto L_802BE00;
    case 0x802BE06u: goto L_802BE06;
    default: goto bad;
    }
L_802BDD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADDE0u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x802BDE1u; pc = t & ~1u; goto out; }
L_802BDE0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BDF4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BDEAu;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x802BDEBu; pc = t & ~1u; goto out; }
L_802BDEA: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FDF2u;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x802BDF3u; pc = t & ~1u; goto out; }
L_802BDF2: cyc -= 2; goto L_802BE0E;
L_802BDF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DFAu;
cyc -= 2; { u32 t = r14 + 1298; r14 = 0x802BDFBu; pc = t & ~1u; goto out; }
L_802BDFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BE00u;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x802BE01u; pc = t & ~1u; goto out; }
L_802BE00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BE06u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x802BE07u; pc = t & ~1u; goto out; }
L_802BE06: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BE0E;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_802BE0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BE10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1203(void)
{
    REGS();
    switch (pc) {
    case 0x802BE10u: goto L_802BE10;
    case 0x802BE28u: goto L_802BE28;
    case 0x802BE36u: goto L_802BE36;
    case 0x802BE3Cu: goto L_802BE3C;
    case 0x802BE44u: goto L_802BE44;
    default: goto bad;
    }
L_802BE10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz || fn != fv) goto L_802BE28;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BE28u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x802BE29u; pc = t & ~1u; goto out; }
L_802BE28: cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_802BE3E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADE36u;
cyc -= 2; { u32 t = r14 + 1802; r14 = 0x802BE37u; pc = t & ~1u; goto out; }
L_802BE36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BE3Cu;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x802BE3Du; pc = t & ~1u; goto out; }
L_802BE3C: cyc -= 2; goto L_802BE4A;
L_802BE3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BE44u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x802BE45u; pc = t & ~1u; goto out; }
L_802BE44: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
L_802BE4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BE4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1204(void)
{
    REGS();
    switch (pc) {
    case 0x802BE4Cu: goto L_802BE4C;
    case 0x802BE5Eu: goto L_802BE5E;
    case 0x802BE6Eu: goto L_802BE6E;
    case 0x802BE78u: goto L_802BE78;
    default: goto bad;
    }
L_802BE4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r4 = 0x10u; NZ(r4);
cyc -= 2; r0 ^= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80ADE5Eu;
cyc -= 2; { u32 t = r14 + 1762; r14 = 0x802BE5Fu; pc = t & ~1u; goto out; }
L_802BE5E: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r0 ^= r4; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003E6Eu;
cyc -= 2; { u32 t = r14 + 1814; r14 = 0x802BE6Fu; pc = t & ~1u; goto out; }
L_802BE6E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BE78;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802BE78u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x802BE79u; pc = t & ~1u; goto out; }
L_802BE78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BE7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1205(void)
{
    REGS();
    switch (pc) {
    case 0x802BE7Cu: goto L_802BE7C;
    case 0x802BEACu: goto L_802BEAC;
    case 0x802BEB8u: goto L_802BEB8;
    default: goto bad;
    }
L_802BE7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BEAE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BECA;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EACu;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x802BEADu; pc = t & ~1u; goto out; }
L_802BEAC: cyc -= 2; goto L_802BECA;
L_802BEAE: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EB8u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x802BEB9u; pc = t & ~1u; goto out; }
L_802BEB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BECA;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_802BECA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BECCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1206(void)
{
    REGS();
    switch (pc) {
    case 0x802BECCu: goto L_802BECC;
    case 0x802BED4u: goto L_802BED4;
    case 0x802BEDAu: goto L_802BEDA;
    case 0x802BEF0u: goto L_802BEF0;
    case 0x802BF06u: goto L_802BF06;
    default: goto bad;
    }
L_802BECC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADED4u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x802BED5u; pc = t & ~1u; goto out; }
L_802BED4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EDAu;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x802BEDBu; pc = t & ~1u; goto out; }
L_802BEDA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BF06;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802BEF0u;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x802BEF1u; pc = t & ~1u; goto out; }
L_802BEF0: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_802BF06;
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F06u;
cyc -= 2; { u32 t = r14 + 1010; r14 = 0x802BF07u; pc = t & ~1u; goto out; }
L_802BF06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BF08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1207(void)
{
    REGS();
    switch (pc) {
    case 0x802BF08u: goto L_802BF08;
    case 0x802BF26u: goto L_802BF26;
    case 0x802BF28u: goto L_802BF28;
    case 0x802BF30u: goto L_802BF30;
    case 0x802BF34u: goto L_802BF34;
    case 0x802BF44u: goto L_802BF44;
    default: goto bad;
    }
L_802BF08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r0 + 12, r2);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Bu);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; w8(r0 + 28, r2);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r14 = 0x8003F26u;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x802BF27u; pc = t & ~1u; goto out; }
L_802BF26: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BF28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EF30u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x802BF31u; pc = t & ~1u; goto out; }
L_802BF30: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802BF4Cu; goto out; }
L_802BF34: cyc -= 2; r0 = 0x80CCB7Cu;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFF44u;
cyc -= 2; { u32 t = r14 + 4088; r14 = 0x802BF45u; pc = t & ~1u; goto out; }
L_802BF44: cyc -= 2; { pc = 0x802BF5Cu; goto out; }
    pc = 0x802BF46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1208(void)
{
    REGS();
    switch (pc) {
    case 0x802BF4Cu: goto L_802BF4C;
    case 0x802BF5Cu: goto L_802BF5C;
    default: goto bad;
    }
L_802BF4C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_802BF5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BF5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1209(void)
{
    REGS();
    switch (pc) {
    case 0x802BF60u: goto L_802BF60;
    default: goto bad;
    }
L_802BF60: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802BF66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1210(void)
{
    REGS();
    switch (pc) {
    case 0x802BF68u: goto L_802BF68;
    case 0x802BF6Eu: goto L_802BF6E;
    case 0x802BF70u: goto L_802BF70;
    case 0x802BF78u: goto L_802BF78;
    case 0x802BF82u: goto L_802BF82;
    case 0x802BF84u: goto L_802BF84;
    case 0x802BFACu: goto L_802BFAC;
    default: goto bad;
    }
L_802BF68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806DF6Eu;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x802BF6Fu; pc = t & ~1u; goto out; }
L_802BF6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BF70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806DF78u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x802BF79u; pc = t & ~1u; goto out; }
L_802BF78: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BF82;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DF82u;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x802BF83u; pc = t & ~1u; goto out; }
L_802BF82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BF84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BFAC;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x805DFACu;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x802BFADu; pc = t & ~1u; goto out; }
L_802BFAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1211(void)
{
    REGS();
    switch (pc) {
    case 0x802BFB0u: goto L_802BFB0;
    case 0x802BFB8u: goto L_802BFB8;
    case 0x802BFC0u: goto L_802BFC0;
    case 0x802BFDAu: goto L_802BFDA;
    default: goto bad;
    }
L_802BFB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x7FFFFB8u;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x802BFB9u; pc = t & ~1u; goto out; }
L_802BFB8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048FC0u;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x802BFC1u; pc = t & ~1u; goto out; }
L_802BFC0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802BFCE;
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802BFD4;
L_802BFCE: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; goto L_802BFE6;
L_802BFD4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048FDAu;
cyc -= 2; { u32 t = r14 + 3110; r14 = 0x802BFDBu; pc = t & ~1u; goto out; }
L_802BFDA: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_802BFE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BFE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1212(void)
{
    REGS();
    switch (pc) {
    case 0x802BFE8u: goto L_802BFE8;
    case 0x802BFFAu: goto L_802BFFA;
    case 0x802BFFCu: goto L_802BFFC;
    case 0x802C044u: goto L_802C044;
    case 0x802C054u: goto L_802C054;
    case 0x802C058u: goto L_802C058;
    default: goto bad;
    }
L_802BFE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; w8(r0 + 12, r2);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r14 = 0x8003FFAu;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x802BFFBu; pc = t & ~1u; goto out; }
L_802BFFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BFFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r3 = ldr32(r0 + 72);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r3 + r1);
cyc -= 2; ADDS(r6, r2, r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r3 + r1);
cyc -= 2; ADDS(r5, r2, r1);
cyc -= 2; r3 = 0x80CCB88u;
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; ADDS(r2, r1, r3);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; r9 = r2;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802C042;
cyc -= 2; r7 = 0x200D654u;
L_802C042: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802C044: cyc -= 2; r6 = r6 + r9;
cyc -= 2; r5 = r5 + r8_;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80AD054u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x802C055u; pc = t & ~1u; goto out; }
L_802C054: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C068u; goto out; }
L_802C058: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x802C070u; goto out; }
    pc = 0x802C05Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1213(void)
{
    REGS();
    switch (pc) {
    case 0x802C068u: goto L_802C068;
    case 0x802C06Eu: goto L_802C06E;
    case 0x802C070u: goto L_802C070;
    case 0x802C078u: goto L_802C078;
    case 0x802C0F0u: goto L_802C0F0;
    case 0x802C100u: goto L_802C100;
    default: goto bad;
    }
L_802C068: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x7u);
cyc -= 2; if (!fc || fz) { pc = 0x802C044u; goto out; }
L_802C06E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C070: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C078: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802C08C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_802C108;
L_802C08C: cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; r0 = 0x80CCB88u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; r4 = ldr32(r5 + 72);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r3 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r6, r2, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r3 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r4, r2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802C0D0;
cyc -= 2; r7 = 0x200D654u;
L_802C0D0: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r0, r6, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r1, r4, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x806F0F0u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x802C0F1u; pc = t & ~1u; goto out; }
L_802C0F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802C106;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80AD100u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x802C101u; pc = t & ~1u; goto out; }
L_802C100: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_802C106: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C108: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1214(void)
{
    REGS();
    switch (pc) {
    case 0x802C11Cu: goto L_802C11C;
    case 0x802C13Au: goto L_802C13A;
    case 0x802C14Cu: goto L_802C14C;
    default: goto bad;
    }
L_802C11C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802C14C;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A213Au;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x802C13Bu; pc = t & ~1u; goto out; }
L_802C13A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802C14C;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F14Cu;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x802C14Du; pc = t & ~1u; goto out; }
L_802C14C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C14Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1215(void)
{
    REGS();
    switch (pc) {
    case 0x802C150u: goto L_802C150;
    default: goto bad;
    }
L_802C150: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C15Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1216(void)
{
    REGS();
    switch (pc) {
    case 0x802C15Cu: goto L_802C15C;
    case 0x802C184u: goto L_802C184;
    case 0x802C1A0u: goto L_802C1A0;
    default: goto bad;
    }
L_802C15C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 20);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; r0 = 0x80CCB90u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8008184u;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x802C185u; pc = t & ~1u; goto out; }
L_802C184: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x80081A0u;
cyc -= 2; { u32 t = r14 + 1678; r14 = 0x802C1A1u; pc = t & ~1u; goto out; }
L_802C1A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1217(void)
{
    REGS();
    switch (pc) {
    case 0x802C1A8u: goto L_802C1A8;
    case 0x802C1B8u: goto L_802C1B8;
    case 0x802C1C0u: goto L_802C1C0;
    default: goto bad;
    }
L_802C1A8: cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_802C1B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CCC6Cu;
cyc -= 2; r14 = 0x80011C0u;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x802C1C1u; pc = t & ~1u; goto out; }
L_802C1C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1218(void)
{
    REGS();
    switch (pc) {
    case 0x802C1C8u: goto L_802C1C8;
    case 0x802C1D8u: goto L_802C1D8;
    default: goto bad;
    }
L_802C1C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCC84u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80001D8u;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x802C1D9u; pc = t & ~1u; goto out; }
L_802C1D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C1DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1219(void)
{
    REGS();
    switch (pc) {
    case 0x802C1E0u: goto L_802C1E0;
    default: goto bad;
    }
L_802C1E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C1E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1220(void)
{
    REGS();
    switch (pc) {
    case 0x802C1E4u: goto L_802C1E4;
    default: goto bad;
    }
L_802C1E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C1E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1221(void)
{
    REGS();
    switch (pc) {
    case 0x802C1E8u: goto L_802C1E8;
    case 0x802C1F0u: goto L_802C1F0;
    case 0x802C1FEu: goto L_802C1FE;
    case 0x802C202u: goto L_802C202;
    case 0x802C298u: goto L_802C298;
    case 0x802C29Eu: goto L_802C29E;
    default: goto bad;
    }
L_802C1E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A1F0u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x802C1F1u; pc = t & ~1u; goto out; }
L_802C1F0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x80001FEu;
cyc -= 2; { u32 t = r14 + 3226; r14 = 0x802C1FFu; pc = t & ~1u; goto out; }
L_802C1FE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x70u; NZ(r0);
L_802C202: cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802C218;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_802C220;
cyc -= 2; goto L_802C22C;
L_802C218: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; goto L_802C226;
L_802C220: cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
L_802C226: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
L_802C22C: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; SUBS(r1, r1, 0x4Au);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w16(r0 + 0, r2);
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
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C298u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x802C299u; pc = t & ~1u; goto out; }
L_802C298: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C29Eu;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x802C29Fu; pc = t & ~1u; goto out; }
L_802C29E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C2A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1222(void)
{
    REGS();
    switch (pc) {
    case 0x802C2A8u: goto L_802C2A8;
    default: goto bad;
    }
L_802C2A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802C2C0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
L_802C2C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C2C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1223(void)
{
    REGS();
    switch (pc) {
    case 0x802C2C4u: goto L_802C2C4;
    case 0x802C2DEu: goto L_802C2DE;
    case 0x802C2EAu: goto L_802C2EA;
    case 0x802C300u: goto L_802C300;
    case 0x802C330u: goto L_802C330;
    case 0x802C334u: goto L_802C334;
    case 0x802C33Cu: goto L_802C33C;
    case 0x802C352u: goto L_802C352;
    default: goto bad;
    }
L_802C2C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Cu);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802C2FA;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_802C2DE;
cyc -= 2; { pc = 0x802C43Au; goto out; }
L_802C2DE: cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r2 + r5);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x38u);
cyc -= 2; if (fc && !fz) goto L_802C2EA;
cyc -= 2; { pc = 0x802C43Au; goto out; }
L_802C2EA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_802C2FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004300u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x802C301u; pc = t & ~1u; goto out; }
L_802C300: cyc -= 2; r0 = 0x2Eu; NZ(r0);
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
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004330u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x802C331u; pc = t & ~1u; goto out; }
L_802C330: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x802C35Cu; goto out; }
L_802C334: cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x800433Cu;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x802C33Du; pc = t & ~1u; goto out; }
L_802C33C: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C352u;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x802C353u; pc = t & ~1u; goto out; }
L_802C352: cyc -= 2; { pc = 0x802C41Cu; goto out; }
    pc = 0x802C354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1224(void)
{
    REGS();
    switch (pc) {
    case 0x802C35Cu: goto L_802C35C;
    case 0x802C390u: goto L_802C390;
    case 0x802C398u: goto L_802C398;
    case 0x802C3A2u: goto L_802C3A2;
    case 0x802C3B8u: goto L_802C3B8;
    case 0x802C3BEu: goto L_802C3BE;
    case 0x802C3C2u: goto L_802C3C2;
    case 0x802C3D2u: goto L_802C3D2;
    case 0x802C3E4u: goto L_802C3E4;
    case 0x802C3EAu: goto L_802C3EA;
    default: goto bad;
    }
L_802C35C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802C3D2;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802C37A;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_802C384;
cyc -= 2; goto L_802C3D2;
L_802C37A: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; goto L_802C3D2;
L_802C384: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802C3D2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049390u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x802C391u; pc = t & ~1u; goto out; }
L_802C390: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802C3D2;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x1u; NZ(r5);
L_802C398: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13A2u;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x802C3A3u; pc = t & ~1u; goto out; }
L_802C3A2: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802C3B0;
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; w16(r2 + 46, r0);
L_802C3B0: cyc -= 2; ADDS(r6, r6, 0x18u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x802C398u; goto out; } goto L_802C398; }
L_802C3B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C3BEu;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x802C3BFu; pc = t & ~1u; goto out; }
L_802C3BE: cyc -= 2; r14 = 0x80003C2u;
cyc -= 2; { u32 t = r14 + 2774; r14 = 0x802C3C3u; pc = t & ~1u; goto out; }
L_802C3C2: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; { pc = 0x802C43Au; goto out; }
L_802C3D2: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r5, r1, r0);
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (fz || fn != fv) { pc = 0x802C3F0u; goto out; }
L_802C3E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE3EAu;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x802C3EBu; pc = t & ~1u; goto out; }
L_802C3EA: cyc -= 2; { pc = 0x802C41Cu; goto out; }
    pc = 0x802C3ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1225(void)
{
    REGS();
    switch (pc) {
    case 0x802C3F0u: goto L_802C3F0;
    case 0x802C3F6u: goto L_802C3F6;
    case 0x802C406u: goto L_802C406;
    case 0x802C40Au: goto L_802C40A;
    case 0x802C41Cu: goto L_802C41C;
    case 0x802C43Au: goto L_802C43A;
    default: goto bad;
    }
L_802C3F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E3F6u;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x802C3F7u; pc = t & ~1u; goto out; }
L_802C3F6: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, r0, r5);
cyc -= 2; CMP(r0, 0x38u);
cyc -= 2; if (fz || fn != fv) goto L_802C41C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C406u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x802C407u; pc = t & ~1u; goto out; }
L_802C406: cyc -= 2; r14 = 0x800040Au;
cyc -= 2; { u32 t = r14 + 2702; r14 = 0x802C40Bu; pc = t & ~1u; goto out; }
L_802C40A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_802C41C;
cyc -= 2; w8(r4 + 12, r0);
L_802C41C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801643Au;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x802C43Bu; pc = t & ~1u; goto out; }
L_802C43A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C43Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1226(void)
{
    REGS();
    switch (pc) {
    case 0x802C43Cu: goto L_802C43C;
    default: goto bad;
    }
L_802C43C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1227(void)
{
    REGS();
    switch (pc) {
    case 0x802C440u: goto L_802C440;
    case 0x802C452u: goto L_802C452;
    case 0x802C45Au: goto L_802C45A;
    case 0x802C460u: goto L_802C460;
    case 0x802C466u: goto L_802C466;
    default: goto bad;
    }
L_802C440: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF452u;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x802C453u; pc = t & ~1u; goto out; }
L_802C452: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1ABu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x802C474u; goto out; }
L_802C45A: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x802C46Cu; goto out; }
L_802C460: cyc -= 2; ADDS(r0, r0, 0x15u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x802C470u; goto out; }
L_802C466: cyc -= 2; { pc = 0x802C474u; goto out; }
    pc = 0x802C468u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1228(void)
{
    REGS();
    switch (pc) {
    case 0x802C46Cu: goto L_802C46C;
    case 0x802C470u: goto L_802C470;
    case 0x802C474u: goto L_802C474;
    case 0x802C47Au: goto L_802C47A;
    case 0x802C488u: goto L_802C488;
    case 0x802C490u: goto L_802C490;
    default: goto bad;
    }
L_802C46C: cyc -= 2; r6 = 0x8u; NZ(r6);
cyc -= 2; goto L_802C476;
L_802C470: cyc -= 2; r6 = 0x4u; NZ(r6);
cyc -= 2; goto L_802C476;
L_802C474: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802C476: cyc -= 2; r14 = 0x800047Au;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x802C47Bu; pc = t & ~1u; goto out; }
L_802C47A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C4A8u; goto out; }
L_802C488: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C49Cu; goto out; }
L_802C490: cyc -= 2; r0 = 0x80CCC94u;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 |= r6; NZ(r1);
cyc -= 2; { pc = 0x802C4C2u; goto out; }
    pc = 0x802C498u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1229(void)
{
    REGS();
    switch (pc) {
    case 0x802C49Cu: goto L_802C49C;
    default: goto bad;
    }
L_802C49C: cyc -= 2; r0 = 0x80CCC94u;
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { pc = 0x802C4C4u; goto out; }
    pc = 0x802C4A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1230(void)
{
    REGS();
    switch (pc) {
    case 0x802C4A8u: goto L_802C4A8;
    case 0x802C4B0u: goto L_802C4B0;
    default: goto bad;
    }
L_802C4A8: cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C4BCu; goto out; }
L_802C4B0: cyc -= 2; r0 = 0x80CCC94u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 |= r6; NZ(r1);
cyc -= 2; { pc = 0x802C4C2u; goto out; }
    pc = 0x802C4B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1231(void)
{
    REGS();
    switch (pc) {
    case 0x802C4BCu: goto L_802C4BC;
    case 0x802C4C2u: goto L_802C4C2;
    case 0x802C4C4u: goto L_802C4C4;
    case 0x802C4CEu: goto L_802C4CE;
    case 0x802C4DCu: goto L_802C4DC;
    case 0x802C4EEu: goto L_802C4EE;
    case 0x802C4F6u: goto L_802C4F6;
    default: goto bad;
    }
L_802C4BC: cyc -= 2; r0 = 0x80CCC94u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
L_802C4C2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802C4C4: cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r14 = 0x80004CEu;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x802C4CFu; pc = t & ~1u; goto out; }
L_802C4CE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C514u; goto out; }
L_802C4DC: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802C4EE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80034EEu;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x802C4EFu; pc = t & ~1u; goto out; }
L_802C4EE: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C508u; goto out; }
L_802C4F6: cyc -= 2; r0 = 0x80CCCACu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 |= r6; NZ(r1);
cyc -= 2; { pc = 0x802C542u; goto out; }
    pc = 0x802C4FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1232(void)
{
    REGS();
    switch (pc) {
    case 0x802C508u: goto L_802C508;
    default: goto bad;
    }
L_802C508: cyc -= 2; r0 = 0x80CCCACu;
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x802C546u; goto out; }
    pc = 0x802C510u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1233(void)
{
    REGS();
    switch (pc) {
    case 0x802C514u: goto L_802C514;
    case 0x802C526u: goto L_802C526;
    case 0x802C52Eu: goto L_802C52E;
    default: goto bad;
    }
L_802C514: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802C526;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003526u;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x802C527u; pc = t & ~1u; goto out; }
L_802C526: cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C53Cu; goto out; }
L_802C52E: cyc -= 2; r0 = 0x80CCCACu;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 |= r6; NZ(r1);
cyc -= 2; { pc = 0x802C542u; goto out; }
    pc = 0x802C536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1234(void)
{
    REGS();
    switch (pc) {
    case 0x802C53Cu: goto L_802C53C;
    case 0x802C542u: goto L_802C542;
    case 0x802C546u: goto L_802C546;
    case 0x802C54Cu: goto L_802C54C;
    case 0x802C560u: goto L_802C560;
    case 0x802C568u: goto L_802C568;
    default: goto bad;
    }
L_802C53C: cyc -= 2; r0 = 0x80CCCACu;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
L_802C542: cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
L_802C546: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r14 = 0x800054Cu;
cyc -= 2; { u32 t = r14 + 2380; r14 = 0x802C54Du; pc = t & ~1u; goto out; }
L_802C54C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C58Cu; goto out; }
L_802C560: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C57Cu; goto out; }
L_802C568: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = 0x80CCCB8u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { pc = 0x802C5AAu; goto out; }
    pc = 0x802C574u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1235(void)
{
    REGS();
    switch (pc) {
    case 0x802C57Cu: goto L_802C57C;
    default: goto bad;
    }
L_802C57C: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = 0x80CCCB8u;
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { pc = 0x802C5AAu; goto out; }
    pc = 0x802C586u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1236(void)
{
    REGS();
    switch (pc) {
    case 0x802C58Cu: goto L_802C58C;
    case 0x802C594u: goto L_802C594;
    default: goto bad;
    }
L_802C58C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C5A4u; goto out; }
L_802C594: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = 0x80CCCB8u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { pc = 0x802C5AAu; goto out; }
    pc = 0x802C5A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1237(void)
{
    REGS();
    switch (pc) {
    case 0x802C5A4u: goto L_802C5A4;
    case 0x802C5AAu: goto L_802C5AA;
    default: goto bad;
    }
L_802C5A4: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = 0x80CCCB8u;
L_802C5AA: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C5B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1238(void)
{
    REGS();
    switch (pc) {
    case 0x802C5BCu: goto L_802C5BC;
    default: goto bad;
    }
L_802C5BC: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C5EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1239(void)
{
    REGS();
    switch (pc) {
    case 0x802C5F0u: goto L_802C5F0;
    case 0x802C5F8u: goto L_802C5F8;
    default: goto bad;
    }
L_802C5F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CCD00u;
cyc -= 2; r14 = 0x80005F8u;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x802C5F9u; pc = t & ~1u; goto out; }
L_802C5F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C5FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1240(void)
{
    REGS();
    switch (pc) {
    case 0x802C600u: goto L_802C600;
    case 0x802C610u: goto L_802C610;
    default: goto bad;
    }
L_802C600: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCD18u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000610u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x802C611u; pc = t & ~1u; goto out; }
L_802C610: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1241(void)
{
    REGS();
    switch (pc) {
    case 0x802C618u: goto L_802C618;
    case 0x802C62Au: goto L_802C62A;
    case 0x802C632u: goto L_802C632;
    default: goto bad;
    }
L_802C618: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802C62A;
cyc -= 2; { pc = 0x802C72Eu; goto out; }
L_802C62A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fc && !fz) { pc = 0x802C6D0u; goto out; }
L_802C632: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x802C640u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802C63Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1242(void)
{
    REGS();
    switch (pc) {
    case 0x802C69Cu: goto L_802C69C;
    case 0x802C6A6u: goto L_802C6A6;
    default: goto bad;
    }
L_802C69C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C736u; goto out; }
L_802C6A6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x802C736u; goto out; }
    pc = 0x802C6B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1243(void)
{
    REGS();
    switch (pc) {
    case 0x802C6BCu: goto L_802C6BC;
    case 0x802C6CEu: goto L_802C6CE;
    case 0x802C6D0u: goto L_802C6D0;
    case 0x802C6ECu: goto L_802C6EC;
    case 0x802C6EEu: goto L_802C6EE;
    case 0x802C6F4u: goto L_802C6F4;
    case 0x802C6FAu: goto L_802C6FA;
    default: goto bad;
    }
L_802C6BC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C6CEu;
cyc -= 2; { u32 t = r14 + 1158; r14 = 0x802C6CFu; pc = t & ~1u; goto out; }
L_802C6CE: cyc -= 2; { pc = 0x802C736u; goto out; }
L_802C6D0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802C6EE;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x802C700u; goto out; }
L_802C6EC: cyc -= 2; { pc = 0x802C72Eu; goto out; }
L_802C6EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C6F4u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x802C6F5u; pc = t & ~1u; goto out; }
L_802C6F4: cyc -= 2; r0 = 0x14Du;
cyc -= 2; r14 = 0x80036FAu;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x802C6FBu; pc = t & ~1u; goto out; }
L_802C6FA: cyc -= 2; { pc = 0x802C72Eu; goto out; }
    pc = 0x802C6FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1244(void)
{
    REGS();
    switch (pc) {
    case 0x802C700u: goto L_802C700;
    case 0x802C72Eu: goto L_802C72E;
    case 0x802C736u: goto L_802C736;
    default: goto bad;
    }
L_802C700: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800372Eu;
cyc -= 2; { u32 t = r14 + 3018; r14 = 0x802C72Fu; pc = t & ~1u; goto out; }
L_802C72E: cyc -= 2; r1 = 0x80CCD00u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A736u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x802C737u; pc = t & ~1u; goto out; }
L_802C736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1245(void)
{
    REGS();
    switch (pc) {
    case 0x802C73Cu: goto L_802C73C;
    case 0x802C74Cu: goto L_802C74C;
    case 0x802C79Au: goto L_802C79A;
    case 0x802C7A6u: goto L_802C7A6;
    default: goto bad;
    }
L_802C73C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_802C786;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E74Cu;
cyc -= 2; { u32 t = r14 + 2068; r14 = 0x802C74Du; pc = t & ~1u; goto out; }
L_802C74C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802C786;
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w16(r4 + 54, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_802C772;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802C770;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
L_802C770: cyc -= 2; w16(r4 + 36, r1);
L_802C772: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_802C7A6;
L_802C786: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = 0x80CCD2Cu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800079Au;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x802C79Bu; pc = t & ~1u; goto out; }
L_802C79A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802C7A6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037A6u;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x802C7A7u; pc = t & ~1u; goto out; }
L_802C7A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C7A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1246(void)
{
    REGS();
    switch (pc) {
    case 0x802C7B0u: goto L_802C7B0;
    default: goto bad;
    }
L_802C7B0: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C7BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1247(void)
{
    REGS();
    switch (pc) {
    case 0x802C7BCu: goto L_802C7BC;
    case 0x802C7C2u: goto L_802C7C2;
    case 0x802C7C4u: goto L_802C7C4;
    case 0x802C7CAu: goto L_802C7CA;
    case 0x802C7CCu: goto L_802C7CC;
    case 0x802C7DAu: goto L_802C7DA;
    case 0x802C7E6u: goto L_802C7E6;
    case 0x802C7F6u: goto L_802C7F6;
    case 0x802C7FAu: goto L_802C7FA;
    default: goto bad;
    }
L_802C7BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E7C2u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x802C7C3u; pc = t & ~1u; goto out; }
L_802C7C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C7C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E7CAu;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x802C7CBu; pc = t & ~1u; goto out; }
L_802C7CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C7CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802C81Cu; goto out; }
L_802C7DA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802C814u; goto out; }
L_802C7E6: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x802C800u; goto out; }
L_802C7F6: cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (fz) { pc = 0x802C806u; goto out; }
L_802C7FA: cyc -= 2; { pc = 0x802C80Cu; goto out; }
    pc = 0x802C7FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1248(void)
{
    REGS();
    switch (pc) {
    case 0x802C800u: goto L_802C800;
    case 0x802C806u: goto L_802C806;
    case 0x802C80Cu: goto L_802C80C;
    case 0x802C812u: goto L_802C812;
    case 0x802C814u: goto L_802C814;
    case 0x802C81Au: goto L_802C81A;
    case 0x802C81Cu: goto L_802C81C;
    case 0x802C832u: goto L_802C832;
    default: goto bad;
    }
L_802C800: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; goto L_802C80A;
L_802C806: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x6u);
L_802C80A: cyc -= 2; w16(r4 + 46, r0);
L_802C80C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C812u;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x802C813u; pc = t & ~1u; goto out; }
L_802C812: cyc -= 2; goto L_802C842;
L_802C814: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C81Au;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x802C81Bu; pc = t & ~1u; goto out; }
L_802C81A: cyc -= 2; goto L_802C832;
L_802C81C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003832u;
cyc -= 2; { u32 t = r14 + 2758; r14 = 0x802C833u; pc = t & ~1u; goto out; }
L_802C832: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802C842: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C844u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1249(void)
{
    REGS();
    switch (pc) {
    case 0x802C844u: goto L_802C844;
    default: goto bad;
    }
L_802C844: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C846u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1250(void)
{
    REGS();
    switch (pc) {
    case 0x802C848u: goto L_802C848;
    case 0x802C852u: goto L_802C852;
    case 0x802C854u: goto L_802C854;
    case 0x802C85Cu: goto L_802C85C;
    case 0x802C868u: goto L_802C868;
    case 0x802C87Cu: goto L_802C87C;
    case 0x802C8A8u: goto L_802C8A8;
    default: goto bad;
    }
L_802C848: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r14 = 0x802C852u;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x802C853u; pc = t & ~1u; goto out; }
L_802C852: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C854: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804985Cu;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x802C85Du; pc = t & ~1u; goto out; }
L_802C85C: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C868: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; r14 = 0x800087Cu;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x802C87Du; pc = t & ~1u; goto out; }
L_802C87C: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; w8(r5 + 22, r4);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r5 + 28, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80038A8u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x802C8A9u; pc = t & ~1u; goto out; }
L_802C8A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C8AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1251(void)
{
    REGS();
    switch (pc) {
    case 0x802C8ACu: goto L_802C8AC;
    case 0x802C8B4u: goto L_802C8B4;
    case 0x802C8BAu: goto L_802C8BA;
    case 0x802C8D2u: goto L_802C8D2;
    case 0x802C8E0u: goto L_802C8E0;
    case 0x802C8F2u: goto L_802C8F2;
    case 0x802C902u: goto L_802C902;
    case 0x802C908u: goto L_802C908;
    case 0x802C918u: goto L_802C918;
    case 0x802C922u: goto L_802C922;
    case 0x802C944u: goto L_802C944;
    default: goto bad;
    }
L_802C8AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80038B4u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x802C8B5u; pc = t & ~1u; goto out; }
L_802C8B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD8BAu;
cyc -= 2; { u32 t = r14 + 3118; r14 = 0x802C8BBu; pc = t & ~1u; goto out; }
L_802C8BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802C90A;
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802C8E0;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038D2u;
cyc -= 2; { u32 t = r14 + 2372; r14 = 0x802C8D3u; pc = t & ~1u; goto out; }
L_802C8D2: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038E0u;
cyc -= 2; { u32 t = r14 + 2584; r14 = 0x802C8E1u; pc = t & ~1u; goto out; }
L_802C8E0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802C8F4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C8F2u;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x802C8F3u; pc = t & ~1u; goto out; }
L_802C8F2: cyc -= 2; goto L_802C944;
L_802C8F4: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz) goto L_802C902;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1902u;
cyc -= 2; { u32 t = r14 + 2326; r14 = 0x802C903u; pc = t & ~1u; goto out; }
L_802C902: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C908u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x802C909u; pc = t & ~1u; goto out; }
L_802C908: cyc -= 2; goto L_802C944;
L_802C90A: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802C922;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003918u;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x802C919u; pc = t & ~1u; goto out; }
L_802C918: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003922u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x802C923u; pc = t & ~1u; goto out; }
L_802C922: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802C944;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003944u;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x802C945u; pc = t & ~1u; goto out; }
L_802C944: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1252(void)
{
    REGS();
    switch (pc) {
    case 0x802C948u: goto L_802C948;
    case 0x802C958u: goto L_802C958;
    default: goto bad;
    }
L_802C948: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCD44u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000958u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x802C959u; pc = t & ~1u; goto out; }
L_802C958: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C95Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1253(void)
{
    REGS();
    switch (pc) {
    case 0x802C960u: goto L_802C960;
    case 0x802C98Au: goto L_802C98A;
    case 0x802C998u: goto L_802C998;
    case 0x802C99Eu: goto L_802C99E;
    default: goto bad;
    }
L_802C960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 13, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C98Au;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x802C98Bu; pc = t & ~1u; goto out; }
L_802C98A: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003998u;
cyc -= 2; { u32 t = r14 + 2400; r14 = 0x802C999u; pc = t & ~1u; goto out; }
L_802C998: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800399Eu;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x802C99Fu; pc = t & ~1u; goto out; }
L_802C99E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C9A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1254(void)
{
    REGS();
    switch (pc) {
    case 0x802C9A0u: goto L_802C9A0;
    case 0x802C9ACu: goto L_802C9AC;
    case 0x802C9B8u: goto L_802C9B8;
    case 0x802C9BEu: goto L_802C9BE;
    default: goto bad;
    }
L_802C9A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) { pc = 0x802C9D2u; goto out; }
L_802C9AC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802C9C4u; goto out; }
L_802C9B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C9BEu;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x802C9BFu; pc = t & ~1u; goto out; }
L_802C9BE: cyc -= 2; { pc = 0x802C9F6u; goto out; }
    pc = 0x802C9C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1255(void)
{
    REGS();
    switch (pc) {
    case 0x802C9C4u: goto L_802C9C4;
    case 0x802C9CAu: goto L_802C9CA;
    case 0x802C9D0u: goto L_802C9D0;
    case 0x802C9D2u: goto L_802C9D2;
    case 0x802C9F0u: goto L_802C9F0;
    case 0x802C9F6u: goto L_802C9F6;
    default: goto bad;
    }
L_802C9C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C9CAu;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x802C9CBu; pc = t & ~1u; goto out; }
L_802C9CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039D0u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x802C9D1u; pc = t & ~1u; goto out; }
L_802C9D0: cyc -= 2; goto L_802C9F6;
L_802C9D2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802C9F0u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x802C9F1u; pc = t & ~1u; goto out; }
L_802C9F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039F6u;
cyc -= 2; { u32 t = r14 + 2326; r14 = 0x802C9F7u; pc = t & ~1u; goto out; }
L_802C9F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1256(void)
{
    REGS();
    switch (pc) {
    case 0x802C9FCu: goto L_802C9FC;
    case 0x802CA12u: goto L_802CA12;
    case 0x802CA1Au: goto L_802CA1A;
    case 0x802CA20u: goto L_802CA20;
    default: goto bad;
    }
L_802C9FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802CA14;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CA12u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x802CA13u; pc = t & ~1u; goto out; }
L_802CA12: cyc -= 2; goto L_802CA20;
L_802CA14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CA1Au;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x802CA1Bu; pc = t & ~1u; goto out; }
L_802CA1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A20u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x802CA21u; pc = t & ~1u; goto out; }
L_802CA20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CA22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1257(void)
{
    REGS();
    switch (pc) {
    case 0x802CA24u: goto L_802CA24;
    case 0x802CA28u: goto L_802CA28;
    case 0x802CA80u: goto L_802CA80;
    default: goto bad;
    }
L_802CA24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
L_802CA28: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 15, r0);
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
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 36, r2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r3 + 21, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003A80u;
cyc -= 2; { u32 t = r14 + 2168; r14 = 0x802CA81u; pc = t & ~1u; goto out; }
L_802CA80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CA82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1258(void)
{
    REGS();
    switch (pc) {
    case 0x802CA88u: goto L_802CA88;
    case 0x802CA9Eu: goto L_802CA9E;
    case 0x802CAB4u: goto L_802CAB4;
    case 0x802CAC0u: goto L_802CAC0;
    case 0x802CAC6u: goto L_802CAC6;
    case 0x802CACCu: goto L_802CACC;
    case 0x802CAF2u: goto L_802CAF2;
    default: goto bad;
    }
L_802CA88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802CAA0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CA9Eu;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x802CA9Fu; pc = t & ~1u; goto out; }
L_802CA9E: cyc -= 2; goto L_802CAF2;
L_802CAA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802CAC0;
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AB4u;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x802CAB5u; pc = t & ~1u; goto out; }
L_802CAB4: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802CAC0;
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003AC0u;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x802CAC1u; pc = t & ~1u; goto out; }
L_802CAC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CAC6u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x802CAC7u; pc = t & ~1u; goto out; }
L_802CAC6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077ACCu;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x802CACDu; pc = t & ~1u; goto out; }
L_802CACC: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802CAEC;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802CAEC;
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802CAEC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AF2u;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x802CAF3u; pc = t & ~1u; goto out; }
L_802CAF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CAF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1259(void)
{
    REGS();
    switch (pc) {
    case 0x802CAF4u: goto L_802CAF4;
    default: goto bad;
    }
L_802CAF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802CAF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1260(void)
{
    REGS();
    switch (pc) {
    case 0x802CAF8u: goto L_802CAF8;
    case 0x802CB0Au: goto L_802CB0A;
    case 0x802CB40u: goto L_802CB40;
    case 0x802CB52u: goto L_802CB52;
    default: goto bad;
    }
L_802CAF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; r14 = 0x8000B0Au;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x802CB0Bu; pc = t & ~1u; goto out; }
L_802CB0A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r2 |= r4; NZ(r2);
cyc -= 2; w8(r5 + 21, r2);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802CB42;
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003B40u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x802CB41u; pc = t & ~1u; goto out; }
L_802CB40: cyc -= 2; goto L_802CB52;
L_802CB42: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003B52u;
cyc -= 2; { u32 t = r14 + 1958; r14 = 0x802CB53u; pc = t & ~1u; goto out; }
L_802CB52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CB54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1261(void)
{
    REGS();
    switch (pc) {
    case 0x802CB54u: goto L_802CB54;
    case 0x802CB80u: goto L_802CB80;
    case 0x802CB86u: goto L_802CB86;
    case 0x802CB92u: goto L_802CB92;
    default: goto bad;
    }
L_802CB54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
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
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802CB80;
cyc -= 2; r14 = 0x8078B80u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x802CB81u; pc = t & ~1u; goto out; }
L_802CB80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077B86u;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x802CB87u; pc = t & ~1u; goto out; }
L_802CB86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1B92u;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x802CB93u; pc = t & ~1u; goto out; }
L_802CB92: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802CBA4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
L_802CBA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CBA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1262(void)
{
    REGS();
    switch (pc) {
    case 0x802CBA8u: goto L_802CBA8;
    case 0x802CBC4u: goto L_802CBC4;
    default: goto bad;
    }
L_802CBA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802CBC4;
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x14Du;
cyc -= 2; r14 = 0x8003BC4u;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x802CBC5u; pc = t & ~1u; goto out; }
L_802CBC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CBC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1263(void)
{
    REGS();
    switch (pc) {
    case 0x802CBCCu: goto L_802CBCC;
    case 0x802CBD6u: goto L_802CBD6;
    case 0x802CBE2u: goto L_802CBE2;
    case 0x802CBF0u: goto L_802CBF0;
    default: goto bad;
    }
L_802CBCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80CCE28u;
cyc -= 2; r14 = 0x8001BD6u;
cyc -= 2; { u32 t = r14 + 3182; r14 = 0x802CBD7u; pc = t & ~1u; goto out; }
L_802CBD6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BE2u;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x802CBE3u; pc = t & ~1u; goto out; }
L_802CBE2: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049BF0u;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x802CBF1u; pc = t & ~1u; goto out; }
L_802CBF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CBF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1264(void)
{
    REGS();
    switch (pc) {
    case 0x802CBF8u: goto L_802CBF8;
    case 0x802CC08u: goto L_802CC08;
    default: goto bad;
    }
L_802CBF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CCE40u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C08u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x802CC09u; pc = t & ~1u; goto out; }
L_802CC08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CC0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1265(void)
{
    REGS();
    switch (pc) {
    case 0x802CC10u: goto L_802CC10;
    case 0x802CC3Eu: goto L_802CC3E;
    case 0x802CC5Au: goto L_802CC5A;
    case 0x802CC62u: goto L_802CC62;
    default: goto bad;
    }
L_802CC10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = 0x7Fu; NZ(r5);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_802CC48;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_802CC2A;
cyc -= 2; CMP(r1, 0x1Eu);
cyc -= 2; if (!fz) goto L_802CC48;
L_802CC2A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003C3Eu;
cyc -= 2; { u32 t = r14 + 1722; r14 = 0x802CC3Fu; pc = t & ~1u; goto out; }
L_802CC3E: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_802CC48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802CC5A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049C5Au;
cyc -= 2; { u32 t = r14 + 2750; r14 = 0x802CC5Bu; pc = t & ~1u; goto out; }
L_802CC5A: cyc -= 2; r1 = 0x80CCE28u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C62u;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x802CC63u; pc = t & ~1u; goto out; }
L_802CC62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CC64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1266(void)
{
    REGS();
    switch (pc) {
    case 0x802CC6Cu: goto L_802CC6C;
    default: goto bad;
    }
L_802CC6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802CC6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1267(void)
{
    REGS();
    switch (pc) {
    case 0x802CC70u: goto L_802CC70;
    case 0x802CC78u: goto L_802CC78;
    case 0x802CC86u: goto L_802CC86;
    case 0x802CCA0u: goto L_802CCA0;
    case 0x802CCAAu: goto L_802CCAA;
    case 0x802CCC8u: goto L_802CCC8;
    case 0x802CCD0u: goto L_802CCD0;
    case 0x802CCD6u: goto L_802CCD6;
    case 0x802CCDCu: goto L_802CCDC;
    default: goto bad;
    }
L_802CC70: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049C78u;
cyc -= 2; { u32 t = r14 + 1988; r14 = 0x802CC79u; pc = t & ~1u; goto out; }
L_802CC78: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x8000C86u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x802CC87u; pc = t & ~1u; goto out; }
L_802CC86: cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_802CCA0: cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8000CAAu;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x802CCABu; pc = t & ~1u; goto out; }
L_802CCAA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015CC8u;
cyc -= 2; { u32 t = r14 + 3456; r14 = 0x802CCC9u; pc = t & ~1u; goto out; }
L_802CCC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003CD0u;
cyc -= 2; { u32 t = r14 + 1576; r14 = 0x802CCD1u; pc = t & ~1u; goto out; }
L_802CCD0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CCD6u;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x802CCD7u; pc = t & ~1u; goto out; }
L_802CCD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CCDCu;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x802CCDDu; pc = t & ~1u; goto out; }
L_802CCDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CCDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1268(void)
{
    REGS();
    switch (pc) {
    case 0x802CCE4u: goto L_802CCE4;
    case 0x802CCECu: goto L_802CCEC;
    case 0x802CCF2u: goto L_802CCF2;
    case 0x802CD06u: goto L_802CD06;
    case 0x802CD0Eu: goto L_802CD0E;
    case 0x802CD12u: goto L_802CD12;
    case 0x802CD1Cu: goto L_802CD1C;
    case 0x802CD24u: goto L_802CD24;
    case 0x802CD32u: goto L_802CD32;
    default: goto bad;
    }
L_802CCE4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003CECu;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x802CCEDu; pc = t & ~1u; goto out; }
L_802CCEC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802CCF2u;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x802CCF3u; pc = t & ~1u; goto out; }
L_802CCF2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802CD06;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802CD58u; goto out; }
L_802CD06: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048D0Eu;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x802CD0Fu; pc = t & ~1u; goto out; }
L_802CD0E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802CD58u; goto out; }
L_802CD12: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Bu);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802CD54u; goto out; }
L_802CD1C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x8000D24u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x802CD25u; pc = t & ~1u; goto out; }
L_802CD24: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r14 = 0x8000D32u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x802CD33u; pc = t & ~1u; goto out; }
L_802CD32: cyc -= 2; r2 = 0x80CCE54u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r6 + 0, r4);
cyc -= 2; { pc = 0x802CD74u; goto out; }
    pc = 0x802CD4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1269(void)
{
    REGS();
    switch (pc) {
    case 0x802CD54u: goto L_802CD54;
    case 0x802CD58u: goto L_802CD58;
    case 0x802CD6Eu: goto L_802CD6E;
    case 0x802CD74u: goto L_802CD74;
    default: goto bad;
    }
L_802CD54: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
L_802CD58: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802CD6E;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802CD6Eu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x802CD6Fu; pc = t & ~1u; goto out; }
L_802CD6E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ED74u;
cyc -= 2; { u32 t = r14 + 872; r14 = 0x802CD75u; pc = t & ~1u; goto out; }
L_802CD74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CD76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1270(void)
{
    REGS();
    switch (pc) {
    case 0x802CD78u: goto L_802CD78;
    case 0x802CD8Cu: goto L_802CD8C;
    case 0x802CD94u: goto L_802CD94;
    case 0x802CD98u: goto L_802CD98;
    case 0x802CDB0u: goto L_802CDB0;
    case 0x802CDB8u: goto L_802CDB8;
    case 0x802CDBEu: goto L_802CDBE;
    case 0x802CDC4u: goto L_802CDC4;
    default: goto bad;
    }
L_802CD78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802CDCCu; goto out; }
L_802CD8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048D94u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x802CD95u; pc = t & ~1u; goto out; }
L_802CD94: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802CDCCu; goto out; }
L_802CD98: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802CDBE;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DB0u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x802CDB1u; pc = t & ~1u; goto out; }
L_802CDB0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DB8u;
cyc -= 2; { u32 t = r14 + 2166; r14 = 0x802CDB9u; pc = t & ~1u; goto out; }
L_802CDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CDBEu;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x802CDBFu; pc = t & ~1u; goto out; }
L_802CDBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EDC4u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x802CDC5u; pc = t & ~1u; goto out; }
L_802CDC4: cyc -= 2; { pc = 0x802CDE8u; goto out; }
    pc = 0x802CDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1271(void)
{
    REGS();
    switch (pc) {
    case 0x802CDCCu: goto L_802CDCC;
    case 0x802CDDCu: goto L_802CDDC;
    case 0x802CDE8u: goto L_802CDE8;
    case 0x802CDEEu: goto L_802CDEE;
    case 0x802CDF4u: goto L_802CDF4;
    default: goto bad;
    }
L_802CDCC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x8000DDCu;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x802CDDDu; pc = t & ~1u; goto out; }
L_802CDDC: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x96u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
L_802CDE8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DEEu;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x802CDEFu; pc = t & ~1u; goto out; }
L_802CDEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CDF4u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x802CDF5u; pc = t & ~1u; goto out; }
L_802CDF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CDF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1272(void)
{
    REGS();
    switch (pc) {
    case 0x802CDF8u: goto L_802CDF8;
    case 0x802CE28u: goto L_802CE28;
    case 0x802CE34u: goto L_802CE34;
    case 0x802CE3Cu: goto L_802CE3C;
    case 0x802CE42u: goto L_802CE42;
    case 0x802CE48u: goto L_802CE48;
    case 0x802CE5Au: goto L_802CE5A;
    default: goto bad;
    }
L_802CDF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 10, r1);
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806EE28u;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x802CE29u; pc = t & ~1u; goto out; }
L_802CE28: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802CE3C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8003E34u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x802CE35u; pc = t & ~1u; goto out; }
L_802CE34: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE3Cu;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x802CE3Du; pc = t & ~1u; goto out; }
L_802CE3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CE42u;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x802CE43u; pc = t & ~1u; goto out; }
L_802CE42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E48u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x802CE49u; pc = t & ~1u; goto out; }
L_802CE48: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x802CE6Cu; goto out; }
L_802CE5A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x802CE80u; goto out; }
    pc = 0x802CE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1273(void)
{
    REGS();
    switch (pc) {
    case 0x802CE6Cu: goto L_802CE6C;
    case 0x802CE80u: goto L_802CE80;
    default: goto bad;
    }
L_802CE6C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802CE80;
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
L_802CE80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1274(void)
{
    REGS();
    switch (pc) {
    case 0x802CE84u: goto L_802CE84;
    case 0x802CE8Cu: goto L_802CE8C;
    case 0x802CE98u: goto L_802CE98;
    case 0x802CE9Cu: goto L_802CE9C;
    case 0x802CEACu: goto L_802CEAC;
    default: goto bad;
    }
L_802CE84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802CE8Cu;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x802CE8Du; pc = t & ~1u; goto out; }
L_802CE8C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802CEB8u; goto out; }
L_802CE98: cyc -= 2; r14 = 0x805DE9Cu;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x802CE9Du; pc = t & ~1u; goto out; }
L_802CE9C: cyc -= 2; r1 = 0x813A208u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x807FEACu;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x802CEADu; pc = t & ~1u; goto out; }
L_802CEAC: cyc -= 2; { pc = 0x802CEEAu; goto out; }
    pc = 0x802CEAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1275(void)
{
    REGS();
    switch (pc) {
    case 0x802CEB8u: goto L_802CEB8;
    case 0x802CEEAu: goto L_802CEEA;
    default: goto bad;
    }
L_802CEB8: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFE0000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_802CEDA;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x31u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
L_802CEDA: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; r0 = rd8(r1 + 26);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 26, r0);
L_802CEEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CEECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1276(void)
{
    REGS();
    switch (pc) {
    case 0x802CEF4u: goto L_802CEF4;
    case 0x802CEFCu: goto L_802CEFC;
    case 0x802CF04u: goto L_802CF04;
    case 0x802CF0Cu: goto L_802CF0C;
    case 0x802CF1Au: goto L_802CF1A;
    case 0x802CF1Cu: goto L_802CF1C;
    default: goto bad;
    }
L_802CEF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048EFCu;
cyc -= 2; { u32 t = r14 + 3520; r14 = 0x802CEFDu; pc = t & ~1u; goto out; }
L_802CEFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802CF06;
cyc -= 2; r14 = 0x7FFFF04u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x802CF05u; pc = t & ~1u; goto out; }
L_802CF04: cyc -= 2; goto L_802CF0E;
L_802CF06: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048F0Cu;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x802CF0Du; pc = t & ~1u; goto out; }
L_802CF0C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802CF0E: cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802CF1Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x802CF1Bu; pc = t & ~1u; goto out; }
L_802CF1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802CF1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r3 + 21);
cyc -= 2; ADDS(r2, r1, 0x2u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r4 = rd8(r3 + 20);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) goto L_802CF38;
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; goto L_802CF48;
L_802CF38: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_802CF60;
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_802CF60;
L_802CF48: cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80CCE5Cu;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r2 + 2);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
L_802CF60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CF62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1277(void)
{
    REGS();
    switch (pc) {
    case 0x802CF68u: goto L_802CF68;
    case 0x802CFA2u: goto L_802CFA2;
    default: goto bad;
    }
L_802CF68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r2 = 0x80CCE6Cu;
cyc -= 2; r3 = r12;
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; r14 = 0x805DFA2u;
cyc -= 2; { u32 t = r14 + 1922; r14 = 0x802CFA3u; pc = t & ~1u; goto out; }
L_802CFA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CFA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1278(void)
{
    REGS();
    switch (pc) {
    case 0x802CFA8u: goto L_802CFA8;
    case 0x802CFB2u: goto L_802CFB2;
    case 0x802CFBEu: goto L_802CFBE;
    default: goto bad;
    }
L_802CFA8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CCE74u;
cyc -= 2; r14 = 0x8001FB2u;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x802CFB3u; pc = t & ~1u; goto out; }
L_802CFB2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFFBEu;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x802CFBFu; pc = t & ~1u; goto out; }
L_802CFBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CFC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1279(void)
{
    REGS();
    switch (pc) {
    case 0x802CFC4u: goto L_802CFC4;
    case 0x802CFCCu: goto L_802CFCC;
    case 0x802CFD2u: goto L_802CFD2;
    case 0x802CFDAu: goto L_802CFDA;
    case 0x802CFDCu: goto L_802CFDC;
    case 0x802CFE0u: goto L_802CFE0;
    case 0x802CFE6u: goto L_802CFE6;
    case 0x802D014u: goto L_802D014;
    default: goto bad;
    }
L_802CFC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077FCCu;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x802CFCDu; pc = t & ~1u; goto out; }
L_802CFCC: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x802D084u; goto out; }
L_802CFD2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802CFDC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802D094u; goto out; }
L_802CFDA: cyc -= 2; { pc = 0x802D0D8u; goto out; }
L_802CFDC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x802D0D8u; goto out; }
L_802CFE0: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802D020u; goto out; }
L_802CFE6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x1442u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; r14 = 0x80A2014u;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x802D015u; pc = t & ~1u; goto out; }
L_802D014: cyc -= 2; { pc = 0x802D0D8u; goto out; }
    pc = 0x802D016u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1280(void)
{
    REGS();
    switch (pc) {
    case 0x802D020u: goto L_802D020;
    case 0x802D05Eu: goto L_802D05E;
    case 0x802D062u: goto L_802D062;
    case 0x802D068u: goto L_802D068;
    case 0x802D072u: goto L_802D072;
    case 0x802D078u: goto L_802D078;
    default: goto bad;
    }
L_802D020: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D062;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x75u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_802D062;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x807A05Eu;
cyc -= 2; { u32 t = r14 + 1162; r14 = 0x802D05Fu; pc = t & ~1u; goto out; }
L_802D05E: cyc -= 2; r14 = 0x805E062u;
cyc -= 2; { u32 t = r14 + 422; r14 = 0x802D063u; pc = t & ~1u; goto out; }
L_802D062: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802D0D8u; goto out; }
L_802D068: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802D0D8u; goto out; }
L_802D072: cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; r14 = 0x80A2078u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x802D079u; pc = t & ~1u; goto out; }
L_802D078: cyc -= 2; { pc = 0x802D0D8u; goto out; }
    pc = 0x802D07Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1281(void)
{
    REGS();
    switch (pc) {
    case 0x802D084u: goto L_802D084;
    case 0x802D08Cu: goto L_802D08C;
    case 0x802D092u: goto L_802D092;
    case 0x802D094u: goto L_802D094;
    case 0x802D0ACu: goto L_802D0AC;
    case 0x802D0C8u: goto L_802D0C8;
    case 0x802D0CEu: goto L_802D0CE;
    case 0x802D0D8u: goto L_802D0D8;
    default: goto bad;
    }
L_802D084: cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A208Cu;
cyc -= 2; { u32 t = r14 + 2548; r14 = 0x802D08Du; pc = t & ~1u; goto out; }
L_802D08C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A092u;
cyc -= 2; { u32 t = r14 + 1118; r14 = 0x802D093u; pc = t & ~1u; goto out; }
L_802D092: cyc -= 2; goto L_802D0D8;
L_802D094: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0ACu;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x802D0ADu; pc = t & ~1u; goto out; }
L_802D0AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802D0B8;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xFAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802D0B8: cyc -= 2; r1 = 0x80CCE88u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000C8u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x802D0C9u; pc = t & ~1u; goto out; }
L_802D0C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802E0CEu;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x802D0CFu; pc = t & ~1u; goto out; }
L_802D0CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x802E0D8u;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x802D0D9u; pc = t & ~1u; goto out; }
L_802D0D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D0DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1282(void)
{
    REGS();
    switch (pc) {
    case 0x802D0E8u: goto L_802D0E8;
    case 0x802D0FAu: goto L_802D0FA;
    default: goto bad;
    }
L_802D0E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F0FAu;
cyc -= 2; { u32 t = r14 + 2966; r14 = 0x802D0FBu; pc = t & ~1u; goto out; }
L_802D0FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D0FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1283(void)
{
    REGS();
    switch (pc) {
    case 0x802D100u: goto L_802D100;
    case 0x802D10Cu: goto L_802D10C;
    case 0x802D112u: goto L_802D112;
    case 0x802D12Au: goto L_802D12A;
    case 0x802D12Eu: goto L_802D12E;
    case 0x802D134u: goto L_802D134;
    case 0x802D138u: goto L_802D138;
    case 0x802D174u: goto L_802D174;
    case 0x802D17Eu: goto L_802D17E;
    default: goto bad;
    }
L_802D100: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802D1A6u; goto out; }
L_802D10C: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x802D18Cu; goto out; }
L_802D112: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w8(r0 + 1, r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x802E12Au;
cyc -= 2; { u32 t = r14 + 2398; r14 = 0x802D12Bu; pc = t & ~1u; goto out; }
L_802D12A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802D1A6u; goto out; }
L_802D12E: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x802E134u;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x802D135u; pc = t & ~1u; goto out; }
L_802D134: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802D1A6u; goto out; }
L_802D138: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x98u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, 0xD8u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; w8(r2 + 20, r1);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r2 + r6);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807B174u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x802D175u; pc = t & ~1u; goto out; }
L_802D174: cyc -= 2; w32(r4 + 48, r5);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F17Eu;
cyc -= 2; { u32 t = r14 + 2834; r14 = 0x802D17Fu; pc = t & ~1u; goto out; }
L_802D17E: cyc -= 2; { pc = 0x802D1A6u; goto out; }
    pc = 0x802D180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1284(void)
{
    REGS();
    switch (pc) {
    case 0x802D18Cu: goto L_802D18C;
    case 0x802D1A6u: goto L_802D1A6;
    case 0x802D1A8u: goto L_802D1A8;
    case 0x802D1BAu: goto L_802D1BA;
    case 0x802D1E4u: goto L_802D1E4;
    default: goto bad;
    }
L_802D18C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w8(r0 + 25, r3);
L_802D1A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802D1A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x802E1BAu;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x802D1BBu; pc = t & ~1u; goto out; }
L_802D1BA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_802D1E4;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r3 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x67u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80A11E4u;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x802D1E5u; pc = t & ~1u; goto out; }
L_802D1E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D1E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1285(void)
{
    REGS();
    switch (pc) {
    case 0x802D1E8u: goto L_802D1E8;
    case 0x802D1FCu: goto L_802D1FC;
    case 0x802D206u: goto L_802D206;
    case 0x802D218u: goto L_802D218;
    case 0x802D21Eu: goto L_802D21E;
    default: goto bad;
    }
L_802D1E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D206;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802D1FCu;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x802D1FDu; pc = t & ~1u; goto out; }
L_802D1FC: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_802D218;
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; { pc = 0x802D2C4u; goto out; }
L_802D206: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D218;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4Eu; NZ(r1);
cyc -= 2; r14 = 0x8004218u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x802D219u; pc = t & ~1u; goto out; }
L_802D218: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802D244u; goto out; }
L_802D21E: cyc -= 2; r1 = 0x80CCEA0u;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { pc = 0x802D248u; goto out; }
    pc = 0x802D23Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1286(void)
{
    REGS();
    switch (pc) {
    case 0x802D244u: goto L_802D244;
    case 0x802D248u: goto L_802D248;
    case 0x802D25Eu: goto L_802D25E;
    case 0x802D274u: goto L_802D274;
    case 0x802D288u: goto L_802D288;
    case 0x802D296u: goto L_802D296;
    case 0x802D2ACu: goto L_802D2AC;
    case 0x802D2C4u: goto L_802D2C4;
    default: goto bad;
    }
L_802D244: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
L_802D248: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_802D260;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x802E25Eu;
cyc -= 2; { u32 t = r14 + 1898; r14 = 0x802D25Fu; pc = t & ~1u; goto out; }
L_802D25E: cyc -= 2; goto L_802D274;
L_802D260: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_802D274;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x802E274u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x802D275u; pc = t & ~1u; goto out; }
L_802D274: cyc -= 2; r5 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D288;
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2288u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x802D289u; pc = t & ~1u; goto out; }
L_802D288: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D2BE;
cyc -= 2; r14 = 0x8000296u;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x802D297u; pc = t & ~1u; goto out; }
L_802D296: cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A12ACu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x802D2ADu; pc = t & ~1u; goto out; }
L_802D2AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802D2BE;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_802D2BE: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x802E2C4u;
cyc -= 2; { u32 t = r14 + 1060; r14 = 0x802D2C5u; pc = t & ~1u; goto out; }
L_802D2C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D2C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1287(void)
{
    REGS();
    switch (pc) {
    case 0x802D2CCu: goto L_802D2CC;
    case 0x802D2DAu: goto L_802D2DA;
    case 0x802D2E0u: goto L_802D2E0;
    case 0x802D2E6u: goto L_802D2E6;
    case 0x802D322u: goto L_802D322;
    default: goto bad;
    }
L_802D2CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r6 = ldr32(r0 + 0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x3Cu);
cyc -= 2; ADDS(r5, r7, 0x0u);
L_802D2DA: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; r5 = nb; r0 = rd32(ea); ea += 4; }
cyc -= 2; r14 = 0x805D2E0u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x802D2E1u; pc = t & ~1u; goto out; }
L_802D2E0: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802D2DAu; goto out; } goto L_802D2DA; }
L_802D2E6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r7, r1);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; w8(r0 + 11, r3);
cyc -= 2; r3 = ldr32(r6 + 80);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r14 = 0x805D322u;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x802D323u; pc = t & ~1u; goto out; }
L_802D322: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D324u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1288(void)
{
    REGS();
    switch (pc) {
    case 0x802D324u: goto L_802D324;
    case 0x802D338u: goto L_802D338;
    default: goto bad;
    }
L_802D324: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CCEE4u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000338u;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x802D339u; pc = t & ~1u; goto out; }
L_802D338: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1289(void)
{
    REGS();
    switch (pc) {
    case 0x802D348u: goto L_802D348;
    case 0x802D356u: goto L_802D356;
    case 0x802D36Au: goto L_802D36A;
    case 0x802D36Eu: goto L_802D36E;
    case 0x802D37Au: goto L_802D37A;
    default: goto bad;
    }
L_802D348: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C356u;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x802D357u; pc = t & ~1u; goto out; }
L_802D356: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802D36E;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFDFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x807A36Au;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x802D36Bu; pc = t & ~1u; goto out; }
L_802D36A: cyc -= 2; r14 = 0x805D36Eu;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x802D36Fu; pc = t & ~1u; goto out; }
L_802D36E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fc || fz) goto L_802D37A;
cyc -= 2; { pc = 0x802D5C0u; goto out; }
L_802D37A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x802D394u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802D384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1290(void)
{
    REGS();
    switch (pc) {
    case 0x802D3B0u: goto L_802D3B0;
    case 0x802D3E2u: goto L_802D3E2;
    case 0x802D3E8u: goto L_802D3E8;
    case 0x802D3FCu: goto L_802D3FC;
    case 0x802D400u: goto L_802D400;
    case 0x802D40Au: goto L_802D40A;
    case 0x802D412u: goto L_802D412;
    case 0x802D46Cu: goto L_802D46C;
    case 0x802D474u: goto L_802D474;
    case 0x802D4C6u: goto L_802D4C6;
    case 0x802D4C8u: goto L_802D4C8;
    case 0x802D50Au: goto L_802D50A;
    default: goto bad;
    }
L_802D3B0: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0xBu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802E3E2u;
cyc -= 2; { u32 t = r14 + 1850; r14 = 0x802D3E3u; pc = t & ~1u; goto out; }
L_802D3E2: cyc -= 2; r0 = 0x54u; NZ(r0);
cyc -= 2; r14 = 0x801D3E8u;
cyc -= 2; { u32 t = r14 + 1328; r14 = 0x802D3E9u; pc = t & ~1u; goto out; }
L_802D3E8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_802D400;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A3FCu;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x802D3FDu; pc = t & ~1u; goto out; }
L_802D3FC: cyc -= 2; r14 = 0x805D400u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x802D401u; pc = t & ~1u; goto out; }
L_802D400: cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; w32(r4 + 100, r0);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
L_802D40A: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A412u;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x802D413u; pc = t & ~1u; goto out; }
L_802D412: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r3, r6, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802D466;
cyc -= 2; w8(r0 + 11, r3);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r2 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; ADDS(r2, r5, r2);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
L_802D466: cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; CMP(r6, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802D40Au; goto out; } goto L_802D40A; }
L_802D46C: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x804A474u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x802D475u; pc = t & ~1u; goto out; }
L_802D474: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802D4BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r6, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r5 + 80, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r0 + 0, r3);
L_802D4BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Cu; NZ(r1);
cyc -= 2; r14 = 0x80034C6u;
cyc -= 2; { u32 t = r14 + 3634; r14 = 0x802D4C7u; pc = t & ~1u; goto out; }
L_802D4C6: cyc -= 2; { pc = 0x802D5C0u; goto out; }
L_802D4C8: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802D4E0;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
L_802D4E0: cyc -= 2; r1 = 0x80CCEF0u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r14 = 0x800350Au;
cyc -= 2; { u32 t = r14 + 3566; r14 = 0x802D50Bu; pc = t & ~1u; goto out; }
L_802D50A: cyc -= 2; { pc = 0x802D5C0u; goto out; }
    pc = 0x802D50Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1291(void)
{
    REGS();
    switch (pc) {
    case 0x802D510u: goto L_802D510;
    case 0x802D52Au: goto L_802D52A;
    case 0x802D52Cu: goto L_802D52C;
    case 0x802D560u: goto L_802D560;
    case 0x802D568u: goto L_802D568;
    default: goto bad;
    }
L_802D510: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800352Au;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x802D52Bu; pc = t & ~1u; goto out; }
L_802D52A: cyc -= 2; { pc = 0x802D5C0u; goto out; }
L_802D52C: cyc -= 2; r0 = 0x80CCFB0u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x12u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E560u;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x802D561u; pc = t & ~1u; goto out; }
L_802D560: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Fu; NZ(r1);
cyc -= 2; r14 = 0x8003568u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x802D569u; pc = t & ~1u; goto out; }
L_802D568: cyc -= 2; { pc = 0x802D5C0u; goto out; }
    pc = 0x802D56Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1292(void)
{
    REGS();
    switch (pc) {
    case 0x802D570u: goto L_802D570;
    case 0x802D578u: goto L_802D578;
    case 0x802D57Au: goto L_802D57A;
    case 0x802D594u: goto L_802D594;
    case 0x802D59Cu: goto L_802D59C;
    case 0x802D59Eu: goto L_802D59E;
    case 0x802D5B8u: goto L_802D5B8;
    case 0x802D5C0u: goto L_802D5C0;
    case 0x802D5CCu: goto L_802D5CC;
    default: goto bad;
    }
L_802D570: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2Cu; NZ(r1);
cyc -= 2; r14 = 0x8003578u;
cyc -= 2; { u32 t = r14 + 3532; r14 = 0x802D579u; pc = t & ~1u; goto out; }
L_802D578: cyc -= 2; goto L_802D5C0;
L_802D57A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E594u;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x802D595u; pc = t & ~1u; goto out; }
L_802D594: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2Du; NZ(r1);
cyc -= 2; r14 = 0x800359Cu;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x802D59Du; pc = t & ~1u; goto out; }
L_802D59C: cyc -= 2; goto L_802D5C0;
L_802D59E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E5B8u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x802D5B9u; pc = t & ~1u; goto out; }
L_802D5B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x50u; NZ(r1);
cyc -= 2; r14 = 0x80035C0u;
cyc -= 2; { u32 t = r14 + 3384; r14 = 0x802D5C1u; pc = t & ~1u; goto out; }
L_802D5C0: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802D5CC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802D5CCu;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x802D5CDu; pc = t & ~1u; goto out; }
L_802D5CC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D5D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1293(void)
{
    REGS();
    switch (pc) {
    case 0x802D5D4u: goto L_802D5D4;
    case 0x802D5DCu: goto L_802D5DC;
    case 0x802D5ECu: goto L_802D5EC;
    case 0x802D5F4u: goto L_802D5F4;
    default: goto bad;
    }
L_802D5D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80775DCu;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x802D5DDu; pc = t & ~1u; goto out; }
L_802D5DC: cyc -= 2; r1 = 0x80CCF10u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005ECu;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x802D5EDu; pc = t & ~1u; goto out; }
L_802D5EC: cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x802E5F4u;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x802D5F5u; pc = t & ~1u; goto out; }
L_802D5F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D5F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1294(void)
{
    REGS();
    switch (pc) {
    case 0x802D5FCu: goto L_802D5FC;
    case 0x802D60Eu: goto L_802D60E;
    case 0x802D61Au: goto L_802D61A;
    case 0x802D628u: goto L_802D628;
    case 0x802D638u: goto L_802D638;
    default: goto bad;
    }
L_802D5FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r6 = ldr32(r5 + 52);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802D674u; goto out; }
L_802D60E: cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; CMP(r0, 0x96u);
cyc -= 2; if (!fz) goto L_802D61A;
cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A261Au;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x802D61Bu; pc = t & ~1u; goto out; }
L_802D61A: cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w32(r4 + 124, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x802D64Cu; goto out; }
L_802D628: cyc -= 2; w8(r4 + 13, r7);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A2638u;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x802D639u; pc = t & ~1u; goto out; }
L_802D638: cyc -= 2; { pc = 0x802D674u; goto out; }
    pc = 0x802D63Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1295(void)
{
    REGS();
    switch (pc) {
    case 0x802D64Cu: goto L_802D64C;
    case 0x802D660u: goto L_802D660;
    case 0x802D674u: goto L_802D674;
    default: goto bad;
    }
L_802D64C: cyc -= 2; CMP(r1, 0x3Cu);
cyc -= 2; if (fc && !fz) goto L_802D664;
cyc -= 2; CMP(r1, 0x3Cu);
cyc -= 2; if (!fz) goto L_802D660;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80A1660u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x802D661u; pc = t & ~1u; goto out; }
L_802D660: cyc -= 2; w8(r5 + 20, r6);
cyc -= 2; goto L_802D674;
L_802D664: cyc -= 2; CMP(r1, 0x59u);
cyc -= 2; if (fc && !fz) goto L_802D66C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_802D672;
L_802D66C: cyc -= 2; CMP(r1, 0x77u);
cyc -= 2; if (fc && !fz) goto L_802D674;
cyc -= 2; r0 = 0x6u; NZ(r0);
L_802D672: cyc -= 2; w8(r5 + 20, r0);
L_802D674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1296(void)
{
    REGS();
    switch (pc) {
    case 0x802D678u: goto L_802D678;
    case 0x802D69Au: goto L_802D69A;
    case 0x802D69Cu: goto L_802D69C;
    case 0x802D6BCu: goto L_802D6BC;
    case 0x802D6C8u: goto L_802D6C8;
    case 0x802D6E4u: goto L_802D6E4;
    case 0x802D6ECu: goto L_802D6EC;
    default: goto bad;
    }
L_802D678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 124);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r2 + 124, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802D69A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w32(r2 + 124, r0);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F69Au;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x802D69Bu; pc = t & ~1u; goto out; }
L_802D69A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802D69C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_802D702;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r5 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D6BC: cyc -= 2; w16(r0 + 24, r3);
cyc -= 2; w8(r0 + 1, r2);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802D6BCu; goto out; } goto L_802D6BC; }
L_802D6C8: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Du; NZ(r1);
cyc -= 2; r14 = 0x80036E4u;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x802D6E5u; pc = t & ~1u; goto out; }
L_802D6E4: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x804A6ECu;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x802D6EDu; pc = t & ~1u; goto out; }
L_802D6EC: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802D6FC;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r5 + 56, r0);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r5);
L_802D6FC: cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_802D702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1297(void)
{
    REGS();
    switch (pc) {
    case 0x802D704u: goto L_802D704;
    case 0x802D71Au: goto L_802D71A;
    default: goto bad;
    }
L_802D704: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_802D734;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802D71Au;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x802D71Bu; pc = t & ~1u; goto out; }
L_802D71A: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802D734;
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; w8(r5 + 14, r4);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_802D734: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1298(void)
{
    REGS();
    switch (pc) {
    case 0x802D73Cu: goto L_802D73C;
    case 0x802D748u: goto L_802D748;
    case 0x802D756u: goto L_802D756;
    case 0x802D77Cu: goto L_802D77C;
    default: goto bad;
    }
L_802D73C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802D7ACu; goto out; }
L_802D748: cyc -= 2; r4 = 0x80CCF24u;
cyc -= 2; r3 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r3, r4);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x802D790u; goto out; }
L_802D756: cyc -= 2; w8(r5 + 15, r2);
cyc -= 2; w8(r5 + 14, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r14 = 0x80A277Cu;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x802D77Du; pc = t & ~1u; goto out; }
L_802D77C: cyc -= 2; { pc = 0x802D7E8u; goto out; }
    pc = 0x802D77Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1299(void)
{
    REGS();
    switch (pc) {
    case 0x802D790u: goto L_802D790;
    case 0x802D7A6u: goto L_802D7A6;
    default: goto bad;
    }
L_802D790: cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A27A6u;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x802D7A7u; pc = t & ~1u; goto out; }
L_802D7A6: cyc -= 2; { pc = 0x802D7B0u; goto out; }
    pc = 0x802D7A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1300(void)
{
    REGS();
    switch (pc) {
    case 0x802D7ACu: goto L_802D7AC;
    case 0x802D7B0u: goto L_802D7B0;
    case 0x802D7C6u: goto L_802D7C6;
    case 0x802D7DCu: goto L_802D7DC;
    case 0x802D7E2u: goto L_802D7E2;
    case 0x802D7E8u: goto L_802D7E8;
    default: goto bad;
    }
L_802D7AC: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
L_802D7B0: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_802D7C8;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x802E7C6u;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x802D7C7u; pc = t & ~1u; goto out; }
L_802D7C6: cyc -= 2; goto L_802D7DC;
L_802D7C8: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_802D7DC;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r3 = rd8(r5 + 21);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x802E7DCu;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x802D7DDu; pc = t & ~1u; goto out; }
L_802D7DC: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x802D7E2u;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x802D7E3u; pc = t & ~1u; goto out; }
L_802D7E2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802D7E8u;
cyc -= 2; { u32 t = r14 + 3248; r14 = 0x802D7E9u; pc = t & ~1u; goto out; }
L_802D7E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1301(void)
{
    REGS();
    switch (pc) {
    case 0x802D7ECu: goto L_802D7EC;
    case 0x802D7F8u: goto L_802D7F8;
    default: goto bad;
    }
L_802D7EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fc || fz) goto L_802D7F8;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D7F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x802D808u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802D802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1302(void)
{
    REGS();
    switch (pc) {
    case 0x802D824u: goto L_802D824;
    case 0x802D84Eu: goto L_802D84E;
    case 0x802D85Eu: goto L_802D85E;
    case 0x802D87Cu: goto L_802D87C;
    case 0x802D884u: goto L_802D884;
    case 0x802D890u: goto L_802D890;
    case 0x802D898u: goto L_802D898;
    case 0x802D8A4u: goto L_802D8A4;
    case 0x802D8B0u: goto L_802D8B0;
    case 0x802D8B6u: goto L_802D8B6;
    default: goto bad;
    }
L_802D824: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802D84E;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D83E;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802D846;
L_802D83E: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_802D84C;
L_802D846: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_802D84C: cyc -= 2; w8(r4 + 16, r0);
L_802D84E: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D85E;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D85E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D898;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D886;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C87Cu;
cyc -= 2; { u32 t = r14 + 2540; r14 = 0x802D87Du; pc = t & ~1u; goto out; }
L_802D87C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xC9u; NZ(r1);
cyc -= 2; r14 = 0x801C884u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x802D885u; pc = t & ~1u; goto out; }
L_802D884: cyc -= 2; goto L_802D898;
L_802D886: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C890u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x802D891u; pc = t & ~1u; goto out; }
L_802D890: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCAu; NZ(r1);
cyc -= 2; r14 = 0x801C898u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x802D899u; pc = t & ~1u; goto out; }
L_802D898: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D8A4;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D8A4: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x80038B0u;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x802D8B1u; pc = t & ~1u; goto out; }
L_802D8B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D8B6;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D8B6: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x802DAFEu; goto out; }
    pc = 0x802D8C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1303(void)
{
    REGS();
    switch (pc) {
    case 0x802D8CCu: goto L_802D8CC;
    case 0x802D8DCu: goto L_802D8DC;
    case 0x802D8DEu: goto L_802D8DE;
    case 0x802D8E8u: goto L_802D8E8;
    case 0x802D8F0u: goto L_802D8F0;
    case 0x802D8FAu: goto L_802D8FA;
    case 0x802D906u: goto L_802D906;
    case 0x802D914u: goto L_802D914;
    case 0x802D91Cu: goto L_802D91C;
    case 0x802D920u: goto L_802D920;
    case 0x802D922u: goto L_802D922;
    case 0x802D938u: goto L_802D938;
    case 0x802D93Eu: goto L_802D93E;
    case 0x802D94Eu: goto L_802D94E;
    case 0x802D956u: goto L_802D956;
    case 0x802D95Eu: goto L_802D95E;
    default: goto bad;
    }
L_802D8CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D8DE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038DCu;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x802D8DDu; pc = t & ~1u; goto out; }
L_802D8DC: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D8DE: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038E8u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x802D8E9u; pc = t & ~1u; goto out; }
L_802D8E8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802D8F0;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D8F0: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r4 + 14, r2);
L_802D8FA: cyc -= 2; r3 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x67u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1906u;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x802D907u; pc = t & ~1u; goto out; }
L_802D906: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802D8FAu; goto out; } goto L_802D8FA; }
L_802D914: cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A291Cu;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x802D91Du; pc = t & ~1u; goto out; }
L_802D91C: cyc -= 2; r14 = 0x805D920u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x802D921u; pc = t & ~1u; goto out; }
L_802D920: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D922: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802D938;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802D938;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D938: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800393Eu;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x802D93Fu; pc = t & ~1u; goto out; }
L_802D93E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D94E;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D94E: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8049956u;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x802D957u; pc = t & ~1u; goto out; }
L_802D956: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x802D91Cu; goto out; } goto L_802D91C; }
L_802D95E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 56, r0);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; { if (cyc <= 0) { pc = 0x802D91Cu; goto out; } goto L_802D91C; }
    pc = 0x802D974u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1304(void)
{
    REGS();
    switch (pc) {
    case 0x802D978u: goto L_802D978;
    case 0x802D98Eu: goto L_802D98E;
    case 0x802D994u: goto L_802D994;
    case 0x802D9A4u: goto L_802D9A4;
    case 0x802D9ACu: goto L_802D9AC;
    case 0x802D9B4u: goto L_802D9B4;
    default: goto bad;
    }
L_802D978: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802D98E;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802D98E;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D98E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003994u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x802D995u; pc = t & ~1u; goto out; }
L_802D994: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802D9A4;
cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D9A4: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80499ACu;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x802D9ADu; pc = t & ~1u; goto out; }
L_802D9AC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x802D91Cu; goto out; }
L_802D9B4: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r2 + 56, r0);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; { pc = 0x802D91Cu; goto out; }
    pc = 0x802D9D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1305(void)
{
    REGS();
    switch (pc) {
    case 0x802D9D4u: goto L_802D9D4;
    case 0x802DA08u: goto L_802DA08;
    case 0x802DA16u: goto L_802DA16;
    case 0x802DA24u: goto L_802DA24;
    case 0x802DA2Au: goto L_802DA2A;
    case 0x802DA32u: goto L_802DA32;
    case 0x802DA50u: goto L_802DA50;
    default: goto bad;
    }
L_802D9D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802DA16;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802DA16;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x75u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r7 = 0x80CCFB0u;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802DA16;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CA08u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x802DA09u; pc = t & ~1u; goto out; }
L_802DA08: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CA16u;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x802DA17u; pc = t & ~1u; goto out; }
L_802DA16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802DA58u; goto out; }
L_802DA24: cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802DA58u; goto out; }
L_802DA2A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fz) { pc = 0x802DAA0u; goto out; }
L_802DA32: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w8(r0 + 11, r2);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2A50u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x802DA51u; pc = t & ~1u; goto out; }
L_802DA50: cyc -= 2; { pc = 0x802DAA0u; goto out; }
    pc = 0x802DA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1306(void)
{
    REGS();
    switch (pc) {
    case 0x802DA58u: goto L_802DA58;
    case 0x802DAA0u: goto L_802DAA0;
    case 0x802DAB0u: goto L_802DAB0;
    case 0x802DABEu: goto L_802DABE;
    case 0x802DAE2u: goto L_802DAE2;
    case 0x802DAE4u: goto L_802DAE4;
    case 0x802DAF4u: goto L_802DAF4;
    case 0x802DAFEu: goto L_802DAFE;
    default: goto bad;
    }
L_802DA58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_802DAA0;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802DA88;
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fc || fz) goto L_802DA9A;
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; goto L_802DA98;
L_802DA88: cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (fc && !fz) goto L_802DA9A;
cyc -= 2; r0 = 0x30u; NZ(r0);
L_802DA98: cyc -= 2; w8(r4 + 30, r0);
L_802DA9A: cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w8(r4 + 14, r0);
L_802DAA0: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_802DAFE;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AB0u;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x802DAB1u; pc = t & ~1u; goto out; }
L_802DAB0: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_802DAFE;
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8049ABEu;
cyc -= 2; { u32 t = r14 + 3262; r14 = 0x802DABFu; pc = t & ~1u; goto out; }
L_802DABE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802DAFE;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 56, r0);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EAE2u;
cyc -= 2; { u32 t = r14 + 2434; r14 = 0x802DAE3u; pc = t & ~1u; goto out; }
L_802DAE2: cyc -= 2; { pc = 0x802D91Cu; goto out; }
L_802DAE4: cyc -= 2; r1 = 0x80CCF3Cu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000AF4u;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x802DAF5u; pc = t & ~1u; goto out; }
L_802DAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x802DAFEu;
cyc -= 2; { u32 t = r14 + 3174; r14 = 0x802DAFFu; pc = t & ~1u; goto out; }
L_802DAFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DB00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1307(void)
{
    REGS();
    switch (pc) {
    case 0x802DB04u: goto L_802DB04;
    case 0x802DB0Eu: goto L_802DB0E;
    case 0x802DB20u: goto L_802DB20;
    default: goto bad;
    }
L_802DB04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x8003B0Eu;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x802DB0Fu; pc = t & ~1u; goto out; }
L_802DB0E: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x802DB34u; goto out; }
L_802DB20: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x802DB9Au; goto out; }
    pc = 0x802DB2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_1308(void)
{
    REGS();
    switch (pc) {
    case 0x802DB34u: goto L_802DB34;
    case 0x802DB88u: goto L_802DB88;
    case 0x802DB8Eu: goto L_802DB8E;
    case 0x802DB94u: goto L_802DB94;
    case 0x802DB9Au: goto L_802DB9A;
    default: goto bad;
    }
L_802DB34: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_802DB4E;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_802DB52;
L_802DB4E: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 14, r3);
L_802DB52: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802DB70;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802DB66;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802DB6C;
cyc -= 2; goto L_802DB78;
L_802DB66: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_802DB74;
cyc -= 2; goto L_802DB78;
L_802DB6C: cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; goto L_802DB76;
L_802DB70: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; goto L_802DB76;
L_802DB74: cyc -= 2; r0 = 0x50u; NZ(r0);
L_802DB76: cyc -= 2; w16(r5 + 36, r0);
L_802DB78: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r2 = ldrsh(r5 + r1);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x802DB88u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x802DB89u; pc = t & ~1u; goto out; }
L_802DB88: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x802DB8Eu;
cyc -= 2; { u32 t = r14 + 2906; r14 = 0x802DB8Fu; pc = t & ~1u; goto out; }
L_802DB8E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802DB94u;
cyc -= 2; { u32 t = r14 + 2308; r14 = 0x802DB95u; pc = t & ~1u; goto out; }
L_802DB94: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802DB9Au;
cyc -= 2; { u32 t = r14 + 4010; r14 = 0x802DB9Bu; pc = t & ~1u; goto out; }
L_802DB9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802DB9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

