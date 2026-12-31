#include "rec.h"

void eu_rec_6960(void)
{
    REGS();
    switch (pc) {
    case 0x8081E24u: goto L_8081E24;
    case 0x8081E54u: goto L_8081E54;
    case 0x8081E58u: goto L_8081E58;
    default: goto bad;
    }
L_8081E24: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r1 = ldrsh(r5 + r7);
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
cyc -= 2; r14 = 0x7FFFE54u;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x8081E55u; pc = t & ~1u; goto out; }
L_8081E54: cyc -= 2; r14 = 0x805DE58u;
cyc -= 2; { u32 t = r14 + 944; r14 = 0x8081E59u; pc = t & ~1u; goto out; }
L_8081E58: cyc -= 2; { pc = 0x8081ED2u; goto out; }
    pc = 0x8081E5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6961(void)
{
    REGS();
    switch (pc) {
    case 0x8081E60u: goto L_8081E60;
    case 0x8081E66u: goto L_8081E66;
    case 0x8081E74u: goto L_8081E74;
    case 0x8081EB4u: goto L_8081EB4;
    case 0x8081EBCu: goto L_8081EBC;
    default: goto bad;
    }
L_8081E60: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFE66u;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8081E67u; pc = t & ~1u; goto out; }
L_8081E66: cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fz) goto L_8081E76;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E74u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x8081E75u; pc = t & ~1u; goto out; }
L_8081E74: cyc -= 2; goto L_8081EB4;
L_8081E76: cyc -= 2; r0 = 0x4005u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8081EB4;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r1 = ldrsh(r5 + r7);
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
cyc -= 2; r14 = 0x7FFFEB4u;
cyc -= 2; { u32 t = r14 + 754; r14 = 0x8081EB5u; pc = t & ~1u; goto out; }
L_8081EB4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8081EBCu;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8081EBDu; pc = t & ~1u; goto out; }
L_8081EBC: cyc -= 2; { pc = 0x8081ED2u; goto out; }
    pc = 0x8081EBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6962(void)
{
    REGS();
    switch (pc) {
    case 0x8081ECCu: goto L_8081ECC;
    case 0x8081ED2u: goto L_8081ED2;
    case 0x8081ED4u: goto L_8081ED4;
    case 0x8081EE4u: goto L_8081EE4;
    default: goto bad;
    }
L_8081ECC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8077ED2u;
cyc -= 2; { u32 t = r14 + 1162; r14 = 0x8081ED3u; pc = t & ~1u; goto out; }
L_8081ED2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081ED4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811E7F0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000EE4u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x8081EE5u; pc = t & ~1u; goto out; }
L_8081EE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081EE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6963(void)
{
    REGS();
    switch (pc) {
    case 0x8081EECu: goto L_8081EEC;
    case 0x8081F4Au: goto L_8081F4A;
    default: goto bad;
    }
L_8081EEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0x80FC884u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0xDu);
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
cyc -= 2; r14 = 0x7FFFF4Au;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x8081F4Bu; pc = t & ~1u; goto out; }
L_8081F4A: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081F52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6964(void)
{
    REGS();
    switch (pc) {
    case 0x8081F60u: goto L_8081F60;
    default: goto bad;
    }
L_8081F60: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8081F62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6965(void)
{
    REGS();
    switch (pc) {
    case 0x8081F64u: goto L_8081F64;
    default: goto bad;
    }
L_8081F64: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8081F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6966(void)
{
    REGS();
    switch (pc) {
    case 0x8081F78u: goto L_8081F78;
    case 0x8081F80u: goto L_8081F80;
    case 0x8081FAAu: goto L_8081FAA;
    case 0x8081FACu: goto L_8081FAC;
    case 0x8081FB4u: goto L_8081FB4;
    default: goto bad;
    }
L_8081F78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003F80u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8081F81u; pc = t & ~1u; goto out; }
L_8081F80: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8081F94;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8081F8E;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8081F9A;
cyc -= 2; goto L_8081FAC;
L_8081F8E: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8081FA0;
cyc -= 2; goto L_8081FAC;
L_8081F94: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; goto L_8081FA4;
L_8081F9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_8081FA4;
L_8081FA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
L_8081FA4: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FAAu;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x8081FABu; pc = t & ~1u; goto out; }
L_8081FAA: cyc -= 2; { pc = 0x8081FBCu; goto out; }
L_8081FAC: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081FB4u;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x8081FB5u; pc = t & ~1u; goto out; }
L_8081FB4: cyc -= 2; { pc = 0x8081FC0u; goto out; }
    pc = 0x8081FB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6967(void)
{
    REGS();
    switch (pc) {
    case 0x8081FBCu: goto L_8081FBC;
    case 0x8081FC0u: goto L_8081FC0;
    default: goto bad;
    }
L_8081FBC: cyc -= 2; r14 = 0x805DFC0u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x8081FC1u; pc = t & ~1u; goto out; }
L_8081FC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081FC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6968(void)
{
    REGS();
    switch (pc) {
    case 0x8081FC4u: goto L_8081FC4;
    case 0x8081FCAu: goto L_8081FCA;
    case 0x8081FCCu: goto L_8081FCC;
    case 0x8081FDEu: goto L_8081FDE;
    default: goto bad;
    }
L_8081FC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DFCAu;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x8081FCBu; pc = t & ~1u; goto out; }
L_8081FCA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081FCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8081FDE;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8081FDEu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8081FDFu; pc = t & ~1u; goto out; }
L_8081FDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6969(void)
{
    REGS();
    switch (pc) {
    case 0x8081FE4u: goto L_8081FE4;
    default: goto bad;
    }
L_8081FE4: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8081FEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6970(void)
{
    REGS();
    switch (pc) {
    case 0x8081FF0u: goto L_8081FF0;
    case 0x8081FF8u: goto L_8081FF8;
    case 0x8082000u: goto L_8082000;
    case 0x8082004u: goto L_8082004;
    case 0x808200Cu: goto L_808200C;
    case 0x8082012u: goto L_8082012;
    case 0x8082014u: goto L_8082014;
    case 0x808201Au: goto L_808201A;
    case 0x808201Eu: goto L_808201E;
    case 0x808205Eu: goto L_808205E;
    case 0x808206Au: goto L_808206A;
    case 0x8082070u: goto L_8082070;
    case 0x8082074u: goto L_8082074;
    case 0x808207Cu: goto L_808207C;
    default: goto bad;
    }
L_8081FF0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003FF8u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8081FF9u; pc = t & ~1u; goto out; }
L_8081FF8: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8082000: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
L_8082004: cyc -= 2; if (fz) goto L_8082014;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F00Cu;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x808200Du; pc = t & ~1u; goto out; }
L_808200C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8016012u;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x8082013u; pc = t & ~1u; goto out; }
L_8082012: cyc -= 2; { pc = 0x80820B8u; goto out; }
L_8082014: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800401Au;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x808201Bu; pc = t & ~1u; goto out; }
L_808201A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80820B8u; goto out; }
L_808201E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082034;
cyc -= 2; r0 = ldr16(r5 + 36);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
L_8082034: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x800005Eu;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x808205Fu; pc = t & ~1u; goto out; }
L_808205E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800006Au;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x808206Bu; pc = t & ~1u; goto out; }
L_808206A: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; CMP(r0, 0x72u);
cyc -= 2; if (fc && !fz) { pc = 0x8082088u; goto out; }
L_8082070: cyc -= 2; CMP(r0, 0x71u);
cyc -= 2; if (!fc) { pc = 0x8082088u; goto out; }
L_8082074: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808207Cu;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x808207Du; pc = t & ~1u; goto out; }
L_808207C: cyc -= 2; { pc = 0x80820B8u; goto out; }
    pc = 0x808207Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6971(void)
{
    REGS();
    switch (pc) {
    case 0x8082088u: goto L_8082088;
    case 0x80820B2u: goto L_80820B2;
    case 0x80820B8u: goto L_80820B8;
    default: goto bad;
    }
L_8082088: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r1 = ldrsh(r5 + r7);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r2 = ldrsh(r5 + r7);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x80000B2u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x80820B3u; pc = t & ~1u; goto out; }
L_80820B2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80780B8u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x80820B9u; pc = t & ~1u; goto out; }
L_80820B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80820BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6972(void)
{
    REGS();
    switch (pc) {
    case 0x80820C0u: goto L_80820C0;
    case 0x80820D0u: goto L_80820D0;
    default: goto bad;
    }
L_80820C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811E80Cu;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000D0u;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80820D1u; pc = t & ~1u; goto out; }
L_80820D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80820D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6973(void)
{
    REGS();
    switch (pc) {
    case 0x80820D8u: goto L_80820D8;
    default: goto bad;
    }
L_80820D8: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; w8(r0 + 14, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80820E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6974(void)
{
    REGS();
    switch (pc) {
    case 0x80820E8u: goto L_80820E8;
    case 0x8082106u: goto L_8082106;
    case 0x8082140u: goto L_8082140;
    default: goto bad;
    }
L_80820E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8082106;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x808214Cu; goto out; }
L_8082106: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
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
cyc -= 2; r14 = 0x8000140u;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x8082141u; pc = t & ~1u; goto out; }
L_8082140: cyc -= 2; { pc = 0x8082152u; goto out; }
    pc = 0x8082142u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6975(void)
{
    REGS();
    switch (pc) {
    case 0x808214Cu: goto L_808214C;
    case 0x8082152u: goto L_8082152;
    case 0x8082154u: goto L_8082154;
    case 0x80821A0u: goto L_80821A0;
    case 0x80821BAu: goto L_80821BA;
    case 0x80821C2u: goto L_80821C2;
    default: goto bad;
    }
L_808214C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E152u;
cyc -= 2; { u32 t = r14 + 3542; r14 = 0x8082153u; pc = t & ~1u; goto out; }
L_8082152: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8082154: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80821A0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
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
cyc -= 2; r14 = 0x80001A0u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80821A1u; pc = t & ~1u; goto out; }
L_80821A0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80821BA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x80821CCu; goto out; }
L_80821BA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80821C2u;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x80821C3u; pc = t & ~1u; goto out; }
L_80821C2: cyc -= 2; { pc = 0x80821D2u; goto out; }
    pc = 0x80821C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6976(void)
{
    REGS();
    switch (pc) {
    case 0x80821CCu: goto L_80821CC;
    case 0x80821D2u: goto L_80821D2;
    case 0x80821D4u: goto L_80821D4;
    case 0x80821E8u: goto L_80821E8;
    default: goto bad;
    }
L_80821CC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E1D2u;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x80821D3u; pc = t & ~1u; goto out; }
L_80821D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80821D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80821E8;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80821E8u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80821E9u; pc = t & ~1u; goto out; }
L_80821E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80821EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6977(void)
{
    REGS();
    switch (pc) {
    case 0x80821F0u: goto L_80821F0;
    default: goto bad;
    }
L_80821F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80821F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6978(void)
{
    REGS();
    switch (pc) {
    case 0x80821F4u: goto L_80821F4;
    case 0x80821FCu: goto L_80821FC;
    default: goto bad;
    }
L_80821F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80821FCu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x80821FDu; pc = t & ~1u; goto out; }
L_80821FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80821FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6979(void)
{
    REGS();
    switch (pc) {
    case 0x8082200u: goto L_8082200;
    case 0x8082214u: goto L_8082214;
    case 0x808221Cu: goto L_808221C;
    case 0x8082228u: goto L_8082228;
    default: goto bad;
    }
L_8082200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8082212;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8082212: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8082214: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800321Cu;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x808221Du; pc = t & ~1u; goto out; }
L_808221C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082228;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8082228u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8082229u; pc = t & ~1u; goto out; }
L_8082228: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808222Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6980(void)
{
    REGS();
    switch (pc) {
    case 0x808222Cu: goto L_808222C;
    case 0x8082234u: goto L_8082234;
    case 0x8082240u: goto L_8082240;
    case 0x808224Au: goto L_808224A;
    case 0x8082260u: goto L_8082260;
    case 0x8082264u: goto L_8082264;
    default: goto bad;
    }
L_808222C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
L_8082234: cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r3 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082240u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x8082241u; pc = t & ~1u; goto out; }
L_8082240: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80A124Au;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x808224Bu; pc = t & ~1u; goto out; }
L_808224A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082250;
cyc -= 2; w32(r0 + 80, r5);
L_8082250: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8082260;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C260u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x8082261u; pc = t & ~1u; goto out; }
L_8082260: cyc -= 2; r14 = 0x805D264u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x8082265u; pc = t & ~1u; goto out; }
L_8082264: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082266u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6981(void)
{
    REGS();
    switch (pc) {
    case 0x8082268u: goto L_8082268;
    case 0x8082292u: goto L_8082292;
    default: goto bad;
    }
L_8082268: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r8_ = r3;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8082282;
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (!fz) goto L_8082286;
cyc -= 2; goto L_80822B2;
L_8082282: cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; goto L_80822B2;
L_8082286: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x80A1292u;
cyc -= 2; { u32 t = r14 + 3858; r14 = 0x8082293u; pc = t & ~1u; goto out; }
L_8082292: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80822B2;
cyc -= 2; r0 = r8_;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80822B0;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; goto L_80822B2;
L_80822B0: cyc -= 2; w8(r2 + 14, r6);
L_80822B2: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80822BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6982(void)
{
    REGS();
    switch (pc) {
    case 0x80822BCu: goto L_80822BC;
    case 0x80822CAu: goto L_80822CA;
    default: goto bad;
    }
L_80822BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80822D4u; goto out; }
L_80822CA: cyc -= 2; r0 = 0x811E8A4u;
cyc -= 2; { pc = 0x80822DCu; goto out; }
    pc = 0x80822CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6983(void)
{
    REGS();
    switch (pc) {
    case 0x80822D4u: goto L_80822D4;
    case 0x80822DAu: goto L_80822DA;
    case 0x80822DCu: goto L_80822DC;
    case 0x80822EAu: goto L_80822EA;
    default: goto bad;
    }
L_80822D4: cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80822F0u; goto out; }
L_80822DA: cyc -= 2; r0 = 0x811E894u;
L_80822DC: cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80002EAu;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x80822EBu; pc = t & ~1u; goto out; }
L_80822EA: cyc -= 2; { pc = 0x8082300u; goto out; }
    pc = 0x80822ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6984(void)
{
    REGS();
    switch (pc) {
    case 0x80822F0u: goto L_80822F0;
    case 0x8082300u: goto L_8082300;
    default: goto bad;
    }
L_80822F0: cyc -= 2; r0 = 0x811E89Cu;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000300u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x8082301u; pc = t & ~1u; goto out; }
L_8082300: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6985(void)
{
    REGS();
    switch (pc) {
    case 0x8082308u: goto L_8082308;
    case 0x8082324u: goto L_8082324;
    case 0x808238Au: goto L_808238A;
    case 0x8082390u: goto L_8082390;
    case 0x808239Cu: goto L_808239C;
    case 0x80823A2u: goto L_80823A2;
    default: goto bad;
    }
L_8082308: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8082324: cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = r12;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w8(r4 + 26, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8082380;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8082380: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD38Au;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x808238Bu; pc = t & ~1u; goto out; }
L_808238A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80823A8u; goto out; }
L_8082390: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x800339Cu;
cyc -= 2; { u32 t = r14 + 4008; r14 = 0x808239Du; pc = t & ~1u; goto out; }
L_808239C: cyc -= 2; r0 = 0xF3u; NZ(r0);
cyc -= 2; r14 = 0x80A23A2u;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80823A3u; pc = t & ~1u; goto out; }
L_80823A2: cyc -= 2; { pc = 0x80823BEu; goto out; }
    pc = 0x80823A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6986(void)
{
    REGS();
    switch (pc) {
    case 0x80823A8u: goto L_80823A8;
    case 0x80823BEu: goto L_80823BE;
    case 0x80823C0u: goto L_80823C0;
    case 0x80823E4u: goto L_80823E4;
    case 0x80823EAu: goto L_80823EA;
    default: goto bad;
    }
L_80823A8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80033BEu;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x80823BFu; pc = t & ~1u; goto out; }
L_80823BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80823C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 26, r0);
cyc -= 2; r3 = 0x2000050u;
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80823F4u; goto out; }
L_80823E4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805D3EAu;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80823EBu; pc = t & ~1u; goto out; }
L_80823EA: cyc -= 2; { pc = 0x8082490u; goto out; }
    pc = 0x80823ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6987(void)
{
    REGS();
    switch (pc) {
    case 0x80823F4u: goto L_80823F4;
    case 0x80823F8u: goto L_80823F8;
    case 0x8082402u: goto L_8082402;
    case 0x808241Cu: goto L_808241C;
    case 0x8082424u: goto L_8082424;
    case 0x8082426u: goto L_8082426;
    case 0x808242Eu: goto L_808242E;
    case 0x808243Cu: goto L_808243C;
    case 0x8082440u: goto L_8082440;
    case 0x8082448u: goto L_8082448;
    default: goto bad;
    }
L_80823F4: cyc -= 2; CMP(r1, 0x5u);
cyc -= 2; if (fz) { pc = 0x8082478u; goto out; }
L_80823F8: cyc -= 2; r1 = rd8(r3 + 1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_808240C;
cyc -= 2; CMP(r0, 0x0u);
L_8082402: cyc -= 2; if (fz) goto L_808240C;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fc || fz) goto L_8082426;
L_808240C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r2 = rd8(r5 + 15);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) { pc = 0x8082478u; goto out; }
L_808241C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8003424u;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x8082425u; pc = t & ~1u; goto out; }
L_8082424: cyc -= 2; { pc = 0x8082490u; goto out; }
L_8082426: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8082454u; goto out; }
L_808242E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8082478u; goto out; }
L_808243C: cyc -= 2; r14 = 0x8000440u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x8082441u; pc = t & ~1u; goto out; }
L_8082440: cyc -= 2; r4 = 0x811E8B4u;
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8000448u;
cyc -= 2; { u32 t = r14 + 2792; r14 = 0x8082449u; pc = t & ~1u; goto out; }
L_8082448: cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { pc = 0x8082468u; goto out; }
    pc = 0x8082450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6988(void)
{
    REGS();
    switch (pc) {
    case 0x8082454u: goto L_8082454;
    case 0x8082466u: goto L_8082466;
    case 0x8082468u: goto L_8082468;
    case 0x8082470u: goto L_8082470;
    default: goto bad;
    }
L_8082454: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x58u);
cyc -= 2; r1 = 0x811E8B4u;
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8082478u; goto out; }
L_8082466: cyc -= 2; w8(r5 + 15, r1);
L_8082468: cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003470u;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8082471u; pc = t & ~1u; goto out; }
L_8082470: cyc -= 2; { pc = 0x8082490u; goto out; }
    pc = 0x8082472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6989(void)
{
    REGS();
    switch (pc) {
    case 0x8082478u: goto L_8082478;
    case 0x8082490u: goto L_8082490;
    default: goto bad;
    }
L_8082478: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_8082486;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8082488;
L_8082486: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8082488: cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003490u;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x8082491u; pc = t & ~1u; goto out; }
L_8082490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6990(void)
{
    REGS();
    switch (pc) {
    case 0x8082494u: goto L_8082494;
    case 0x80824A8u: goto L_80824A8;
    case 0x80824AEu: goto L_80824AE;
    case 0x80824B4u: goto L_80824B4;
    case 0x80824C2u: goto L_80824C2;
    case 0x80824DCu: goto L_80824DC;
    case 0x80824E4u: goto L_80824E4;
    case 0x80824E8u: goto L_80824E8;
    default: goto bad;
    }
L_8082494: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80824A8;
cyc -= 2; r14 = 0x805D4A8u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80824A9u; pc = t & ~1u; goto out; }
L_80824A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034AEu;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x80824AFu; pc = t & ~1u; goto out; }
L_80824AE: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8082538u; goto out; }
L_80824B4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8082574u; goto out; }
L_80824C2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r5, r0, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x79u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A14DCu;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80824DDu; pc = t & ~1u; goto out; }
L_80824DC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80824F4u; goto out; }
L_80824E4: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80824F0u; goto out; }
L_80824E8: cyc -= 2; w32(r4 + 80, r1);
cyc -= 2; { pc = 0x80824F4u; goto out; }
    pc = 0x80824ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6991(void)
{
    REGS();
    switch (pc) {
    case 0x80824F0u: goto L_80824F0;
    case 0x80824F4u: goto L_80824F4;
    case 0x8082510u: goto L_8082510;
    case 0x8082512u: goto L_8082512;
    case 0x8082524u: goto L_8082524;
    case 0x808252Au: goto L_808252A;
    default: goto bad;
    }
L_80824F0: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
L_80824F4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_8082512;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8003510u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8082511u; pc = t & ~1u; goto out; }
L_8082510: cyc -= 2; { pc = 0x8082574u; goto out; }
L_8082512: cyc -= 2; r1 = 0x811E8C0u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003524u;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x8082525u; pc = t & ~1u; goto out; }
L_8082524: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x8082574u; goto out; }
L_808252A: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x8082574u; goto out; }
    pc = 0x8082534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6992(void)
{
    REGS();
    switch (pc) {
    case 0x8082538u: goto L_8082538;
    case 0x808254Au: goto L_808254A;
    case 0x8082558u: goto L_8082558;
    case 0x8082574u: goto L_8082574;
    default: goto bad;
    }
L_8082538: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082574;
cyc -= 2; r14 = 0x800054Au;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x808254Bu; pc = t & ~1u; goto out; }
L_808254A: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082574;
cyc -= 2; r14 = 0x8000558u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x8082559u; pc = t & ~1u; goto out; }
L_8082558: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r1, 0x1Bu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003574u;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x8082575u; pc = t & ~1u; goto out; }
L_8082574: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6993(void)
{
    REGS();
    switch (pc) {
    case 0x8082578u: goto L_8082578;
    case 0x80825D8u: goto L_80825D8;
    case 0x80825E0u: goto L_80825E0;
    case 0x80825F2u: goto L_80825F2;
    case 0x80825FAu: goto L_80825FA;
    case 0x808260Eu: goto L_808260E;
    default: goto bad;
    }
L_8082578: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = rd8(r6 + 17);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 17, r0);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = rd8(r5 + 26);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; r1 = rd8(r6 + 26);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r6 + 26, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD5D8u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x80825D9u; pc = t & ~1u; goto out; }
L_80825D8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80035E0u;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x80825E1u; pc = t & ~1u; goto out; }
L_80825E0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807D5F2u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x80825F3u; pc = t & ~1u; goto out; }
L_80825F2: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80825FAu;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x80825FBu; pc = t & ~1u; goto out; }
L_80825FA: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8082608;
cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
L_8082608: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x808260Eu;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x808260Fu; pc = t & ~1u; goto out; }
L_808260E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6994(void)
{
    REGS();
    switch (pc) {
    case 0x8082614u: goto L_8082614;
    case 0x8082622u: goto L_8082622;
    case 0x808262Au: goto L_808262A;
    case 0x8082636u: goto L_8082636;
    case 0x8082638u: goto L_8082638;
    case 0x8082642u: goto L_8082642;
    case 0x8082646u: goto L_8082646;
    default: goto bad;
    }
L_8082614: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x807D622u;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x8082623u; pc = t & ~1u; goto out; }
L_8082622: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808262Au;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x808262Bu; pc = t & ~1u; goto out; }
L_808262A: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8082636;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8082636u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8082637u; pc = t & ~1u; goto out; }
L_8082636: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8082638: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x80826E8u; goto out; }
L_8082642: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8082650u;
L_8082646: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808264Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6995(void)
{
    REGS();
    switch (pc) {
    case 0x8082664u: goto L_8082664;
    case 0x808266Eu: goto L_808266E;
    case 0x8082676u: goto L_8082676;
    case 0x8082678u: goto L_8082678;
    case 0x8082682u: goto L_8082682;
    case 0x808268Au: goto L_808268A;
    case 0x808268Cu: goto L_808268C;
    case 0x808269Au: goto L_808269A;
    case 0x808269Eu: goto L_808269E;
    case 0x80826A4u: goto L_80826A4;
    case 0x80826BAu: goto L_80826BA;
    default: goto bad;
    }
L_8082664: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fz) { pc = 0x80826E8u; goto out; }
L_808266E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; r14 = 0x8003676u;
cyc -= 2; { u32 t = r14 + 3278; r14 = 0x8082677u; pc = t & ~1u; goto out; }
L_8082676: cyc -= 2; { pc = 0x80826F8u; goto out; }
L_8082678: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) { pc = 0x80826E8u; goto out; }
L_8082682: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x800368Au;
cyc -= 2; { u32 t = r14 + 3258; r14 = 0x808268Bu; pc = t & ~1u; goto out; }
L_808268A: cyc -= 2; { pc = 0x80826F8u; goto out; }
L_808268C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80826E8u; goto out; }
L_808269A: cyc -= 2; r14 = 0x800069Eu;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x808269Fu; pc = t & ~1u; goto out; }
L_808269E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80006A4u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x80826A5u; pc = t & ~1u; goto out; }
L_80826A4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x811E8D4u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r4, r4, r2);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r4 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80036BAu;
cyc -= 2; { u32 t = r14 + 3210; r14 = 0x80826BBu; pc = t & ~1u; goto out; }
L_80826BA: cyc -= 2; { pc = 0x80826F8u; goto out; }
    pc = 0x80826BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6996(void)
{
    REGS();
    switch (pc) {
    case 0x80826C0u: goto L_80826C0;
    case 0x80826D2u: goto L_80826D2;
    case 0x80826D4u: goto L_80826D4;
    case 0x80826E6u: goto L_80826E6;
    case 0x80826E8u: goto L_80826E8;
    case 0x80826F2u: goto L_80826F2;
    case 0x80826F8u: goto L_80826F8;
    default: goto bad;
    }
L_80826C0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_80826E8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x80036D2u;
cyc -= 2; { u32 t = r14 + 3186; r14 = 0x80826D3u; pc = t & ~1u; goto out; }
L_80826D2: cyc -= 2; goto L_80826F8;
L_80826D4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1Au);
cyc -= 2; if (fz) goto L_80826E8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Au; NZ(r1);
cyc -= 2; r14 = 0x80036E6u;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x80826E7u; pc = t & ~1u; goto out; }
L_80826E6: cyc -= 2; goto L_80826F8;
L_80826E8: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80036F2u;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x80826F3u; pc = t & ~1u; goto out; }
L_80826F2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80036F8u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80826F9u; pc = t & ~1u; goto out; }
L_80826F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80826FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6997(void)
{
    REGS();
    switch (pc) {
    case 0x80826FCu: goto L_80826FC;
    case 0x8082712u: goto L_8082712;
    case 0x8082732u: goto L_8082732;
    case 0x80827BAu: goto L_80827BA;
    case 0x80827E4u: goto L_80827E4;
    case 0x80827ECu: goto L_80827EC;
    default: goto bad;
    }
L_80826FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80827EC;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r12 = r0;
L_8082712: cyc -= 2; r1 = ldr32(r3 + 8);
cyc -= 2; r0 = ~r1; NZ(r0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w32(r3 + 8, r1);
cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (fz) goto L_8082790;
cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (fc && !fz) goto L_8082742;
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fz) goto L_808277A;
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fc && !fz) goto L_8082738;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_8082772;
L_8082732: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_8082776;
cyc -= 2; goto L_80827E6;
L_8082738: cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (fz) goto L_8082780;
cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (fz) goto L_80827B6;
cyc -= 2; goto L_80827E6;
L_8082742: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_80827BA;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_8082760;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_8082786;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_808279C;
cyc -= 2; goto L_80827E6;
L_8082760: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_80827C2;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_80827CE;
cyc -= 2; goto L_80827E6;
L_8082772: cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; goto L_80827E6;
L_8082776: cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; goto L_80827E6;
L_808277A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_80827E6;
L_8082780: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_80827E6;
L_8082786: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = r12;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_80827E6;
L_8082790: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r7 = r12;
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_80827E6;
L_808279C: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r1 ^= r5; NZ(r1);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r7 = 0x41u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_80827E6;
L_80827B6: cyc -= 2; r14 = 0x805D7BAu;
cyc -= 2; { u32 t = r14 + 2638; r14 = 0x80827BBu; pc = t & ~1u; goto out; }
L_80827BA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; goto L_80827EC;
L_80827C2: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80827E6;
L_80827CE: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; r14 = 0x80037E4u;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x80827E5u; pc = t & ~1u; goto out; }
L_80827E4: cyc -= 2; goto L_80827EC;
L_80827E6: cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8082712u; goto out; } goto L_8082712; }
L_80827EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80827EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6998(void)
{
    REGS();
    switch (pc) {
    case 0x80827F0u: goto L_80827F0;
    case 0x80827FEu: goto L_80827FE;
    case 0x8082808u: goto L_8082808;
    case 0x808283Au: goto L_808283A;
    case 0x8082840u: goto L_8082840;
    default: goto bad;
    }
L_80827F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D7FEu;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x80827FFu; pc = t & ~1u; goto out; }
L_80827FE: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003808u;
cyc -= 2; { u32 t = r14 + 2132; r14 = 0x8082809u; pc = t & ~1u; goto out; }
L_8082808: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082814;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8082820;
cyc -= 2; goto L_808283A;
L_8082814: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_808283A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_808283A;
L_8082820: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_808283A;
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r14 = 0x805D83Au;
cyc -= 2; { u32 t = r14 + 2510; r14 = 0x808283Bu; pc = t & ~1u; goto out; }
L_808283A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003840u;
cyc -= 2; { u32 t = r14 + 2832; r14 = 0x8082841u; pc = t & ~1u; goto out; }
L_8082840: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082842u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6999(void)
{
    REGS();
    switch (pc) {
    case 0x8082848u: goto L_8082848;
    case 0x8082850u: goto L_8082850;
    case 0x8082874u: goto L_8082874;
    default: goto bad;
    }
L_8082848: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003850u;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8082851u; pc = t & ~1u; goto out; }
L_8082850: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082874;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; r14 = 0x8003874u;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x8082875u; pc = t & ~1u; goto out; }
L_8082874: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082876u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7000(void)
{
    REGS();
    switch (pc) {
    case 0x8082878u: goto L_8082878;
    case 0x8082888u: goto L_8082888;
    default: goto bad;
    }
L_8082878: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811ED6Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000888u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8082889u; pc = t & ~1u; goto out; }
L_8082888: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808288Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7001(void)
{
    REGS();
    switch (pc) {
    case 0x8082890u: goto L_8082890;
    case 0x808289Eu: goto L_808289E;
    case 0x80828A4u: goto L_80828A4;
    case 0x80828ACu: goto L_80828AC;
    case 0x80828B0u: goto L_80828B0;
    default: goto bad;
    }
L_8082890: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 4);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x11u);
cyc -= 2; if (!fz) { pc = 0x80828D2u; goto out; }
L_808289E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC8A4u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80828A5u; pc = t & ~1u; goto out; }
L_80828A4: cyc -= 2; r1 = 0x1C1u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC8ACu;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x80828ADu; pc = t & ~1u; goto out; }
L_80828AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80828C4u; goto out; }
L_80828B0: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x8082A6Au; goto out; }
    pc = 0x80828BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7002(void)
{
    REGS();
    switch (pc) {
    case 0x80828C4u: goto L_80828C4;
    case 0x80828D2u: goto L_80828D2;
    case 0x8082934u: goto L_8082934;
    case 0x808293Cu: goto L_808293C;
    case 0x8082940u: goto L_8082940;
    case 0x8082944u: goto L_8082944;
    default: goto bad;
    }
L_80828C4: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
L_80828D2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x88u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r6 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r6 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; r1 = 0x811ED94u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF934u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8082935u; pc = t & ~1u; goto out; }
L_8082934: cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8082956u; goto out; }
L_808293C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808294Cu; goto out; }
L_8082940: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8082952u; goto out; }
L_8082944: cyc -= 2; { pc = 0x80829CCu; goto out; }
    pc = 0x8082946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7003(void)
{
    REGS();
    switch (pc) {
    case 0x808294Cu: goto L_808294C;
    case 0x8082952u: goto L_8082952;
    case 0x8082956u: goto L_8082956;
    case 0x808295Eu: goto L_808295E;
    case 0x8082966u: goto L_8082966;
    case 0x8082970u: goto L_8082970;
    case 0x808297Eu: goto L_808297E;
    case 0x8082986u: goto L_8082986;
    case 0x808298Eu: goto L_808298E;
    case 0x8082998u: goto L_8082998;
    case 0x80829A2u: goto L_80829A2;
    case 0x80829ACu: goto L_80829AC;
    case 0x80829B6u: goto L_80829B6;
    case 0x80829C0u: goto L_80829C0;
    case 0x80829CAu: goto L_80829CA;
    case 0x80829CCu: goto L_80829CC;
    case 0x80829D4u: goto L_80829D4;
    case 0x80829DCu: goto L_80829DC;
    case 0x80829E4u: goto L_80829E4;
    case 0x80829ECu: goto L_80829EC;
    case 0x80829F6u: goto L_80829F6;
    case 0x8082A00u: goto L_8082A00;
    case 0x8082A0Au: goto L_8082A0A;
    case 0x8082A14u: goto L_8082A14;
    case 0x8082A1Eu: goto L_8082A1E;
    case 0x8082A28u: goto L_8082A28;
    case 0x8082A32u: goto L_8082A32;
    case 0x8082A3Cu: goto L_8082A3C;
    case 0x8082A46u: goto L_8082A46;
    case 0x8082A50u: goto L_8082A50;
    case 0x8082A5Au: goto L_8082A5A;
    case 0x8082A64u: goto L_8082A64;
    case 0x8082A6Au: goto L_8082A6A;
    default: goto bad;
    }
L_808294C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8082976;
cyc -= 2; goto L_80829CC;
L_8082952: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; goto L_80829C4;
L_8082956: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x808295Eu;
cyc -= 2; { u32 t = r14 + 854; r14 = 0x808295Fu; pc = t & ~1u; goto out; }
L_808295E: cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082966u;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x8082967u; pc = t & ~1u; goto out; }
L_8082966: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082970u;
cyc -= 2; { u32 t = r14 + 836; r14 = 0x8082971u; pc = t & ~1u; goto out; }
L_8082970: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; goto L_80829C4;
L_8082976: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x808297Eu;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x808297Fu; pc = t & ~1u; goto out; }
L_808297E: cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082986u;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x8082987u; pc = t & ~1u; goto out; }
L_8082986: cyc -= 2; ADDS(r0, r5, 0x2u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x808298Eu;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x808298Fu; pc = t & ~1u; goto out; }
L_808298E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082998u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x8082999u; pc = t & ~1u; goto out; }
L_8082998: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829A2u;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x80829A3u; pc = t & ~1u; goto out; }
L_80829A2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829ACu;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x80829ADu; pc = t & ~1u; goto out; }
L_80829AC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829B6u;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x80829B7u; pc = t & ~1u; goto out; }
L_80829B6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829C0u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x80829C1u; pc = t & ~1u; goto out; }
L_80829C0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
L_80829C4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829CAu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x80829CBu; pc = t & ~1u; goto out; }
L_80829CA: cyc -= 2; goto L_8082A64;
L_80829CC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829D4u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x80829D5u; pc = t & ~1u; goto out; }
L_80829D4: cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829DCu;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x80829DDu; pc = t & ~1u; goto out; }
L_80829DC: cyc -= 2; ADDS(r0, r5, 0x2u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829E4u;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x80829E5u; pc = t & ~1u; goto out; }
L_80829E4: cyc -= 2; ADDS(r0, r5, 0x3u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829ECu;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x80829EDu; pc = t & ~1u; goto out; }
L_80829EC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80829F6u;
cyc -= 2; { u32 t = r14 + 702; r14 = 0x80829F7u; pc = t & ~1u; goto out; }
L_80829F6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A00u;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x8082A01u; pc = t & ~1u; goto out; }
L_8082A00: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A0Au;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x8082A0Bu; pc = t & ~1u; goto out; }
L_8082A0A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A14u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x8082A15u; pc = t & ~1u; goto out; }
L_8082A14: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A1Eu;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x8082A1Fu; pc = t & ~1u; goto out; }
L_8082A1E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A28u;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x8082A29u; pc = t & ~1u; goto out; }
L_8082A28: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A32u;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x8082A33u; pc = t & ~1u; goto out; }
L_8082A32: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A3Cu;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x8082A3Du; pc = t & ~1u; goto out; }
L_8082A3C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A46u;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x8082A47u; pc = t & ~1u; goto out; }
L_8082A46: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A50u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x8082A51u; pc = t & ~1u; goto out; }
L_8082A50: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC2u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A5Au;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x8082A5Bu; pc = t & ~1u; goto out; }
L_8082A5A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC3u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8082A64u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x8082A65u; pc = t & ~1u; goto out; }
L_8082A64: cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x8003A6Au;
cyc -= 2; { u32 t = r14 + 2742; r14 = 0x8082A6Bu; pc = t & ~1u; goto out; }
L_8082A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7004(void)
{
    REGS();
    switch (pc) {
    case 0x8082A70u: goto L_8082A70;
    case 0x8082A78u: goto L_8082A78;
    case 0x8082A7Eu: goto L_8082A7E;
    case 0x8082A90u: goto L_8082A90;
    default: goto bad;
    }
L_8082A70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EA78u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8082A79u; pc = t & ~1u; goto out; }
L_8082A78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A7Eu;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x8082A7Fu; pc = t & ~1u; goto out; }
L_8082A7E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082A90;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082A90u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8082A91u; pc = t & ~1u; goto out; }
L_8082A90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082A92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7005(void)
{
    REGS();
    switch (pc) {
    case 0x8082A94u: goto L_8082A94;
    case 0x8082ACCu: goto L_8082ACC;
    case 0x8082AD0u: goto L_8082AD0;
    case 0x8082AD4u: goto L_8082AD4;
    default: goto bad;
    }
L_8082A94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r9 = r0;
cyc -= 2; r5 = rd8(r0 + 10);
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r7 &= r2; NZ(r7);
cyc -= 2; r6 = r9;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r7 |= r0; NZ(r7);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x8082B04u; goto out; }
L_8082ACC: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8082ADCu; goto out; }
L_8082AD0: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8082AE2u; goto out; }
L_8082AD4: cyc -= 2; { pc = 0x8082BC8u; goto out; }
    pc = 0x8082AD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7006(void)
{
    REGS();
    switch (pc) {
    case 0x8082ADCu: goto L_8082ADC;
    case 0x8082AE0u: goto L_8082AE0;
    case 0x8082AE2u: goto L_8082AE2;
    case 0x8082AE8u: goto L_8082AE8;
    case 0x8082AEEu: goto L_8082AEE;
    case 0x8082AFCu: goto L_8082AFC;
    default: goto bad;
    }
L_8082ADC: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x8082B3Cu; goto out; }
L_8082AE0: cyc -= 2; { pc = 0x8082BC8u; goto out; }
L_8082AE2: cyc -= 2; r0 = r9;
cyc -= 2; r14 = 0x8003AE8u;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x8082AE9u; pc = t & ~1u; goto out; }
L_8082AE8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082AEE;
cyc -= 2; { pc = 0x8082C9Cu; goto out; }
L_8082AEE: cyc -= 2; r0 = 0x365u;
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807AAFCu;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8082AFDu; pc = t & ~1u; goto out; }
L_8082AFC: cyc -= 2; { pc = 0x8082C96u; goto out; }
    pc = 0x8082AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7007(void)
{
    REGS();
    switch (pc) {
    case 0x8082B04u: goto L_8082B04;
    case 0x8082B14u: goto L_8082B14;
    case 0x8082B1Eu: goto L_8082B1E;
    case 0x8082B2Cu: goto L_8082B2C;
    default: goto bad;
    }
L_8082B04: cyc -= 2; r2 = r9;
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r4 = r9;
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807AB14u;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8082B15u; pc = t & ~1u; goto out; }
L_8082B14: cyc -= 2; r0 = 0x36Fu;
cyc -= 2; ADDS(r1, r7, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB1Eu;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8082B1Fu; pc = t & ~1u; goto out; }
L_8082B1E: cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB2Cu;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x8082B2Du; pc = t & ~1u; goto out; }
L_8082B2C: cyc -= 2; r0 = 0x371u;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; { pc = 0x8082BA6u; goto out; }
    pc = 0x8082B34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7008(void)
{
    REGS();
    switch (pc) {
    case 0x8082B3Cu: goto L_8082B3C;
    case 0x8082B4Cu: goto L_8082B4C;
    case 0x8082B56u: goto L_8082B56;
    case 0x8082B60u: goto L_8082B60;
    case 0x8082B6Eu: goto L_8082B6E;
    case 0x8082B7Au: goto L_8082B7A;
    case 0x8082B86u: goto L_8082B86;
    case 0x8082B94u: goto L_8082B94;
    case 0x8082BA0u: goto L_8082BA0;
    case 0x8082BA6u: goto L_8082BA6;
    case 0x8082BACu: goto L_8082BAC;
    default: goto bad;
    }
L_8082B3C: cyc -= 2; r6 = r9;
cyc -= 2; r0 = ldr32(r6 + 104);
cyc -= 2; r4 = r9;
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807AB4Cu;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8082B4Du; pc = t & ~1u; goto out; }
L_8082B4C: cyc -= 2; r0 = 0x372u;
cyc -= 2; ADDS(r1, r7, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB56u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8082B57u; pc = t & ~1u; goto out; }
L_8082B56: cyc -= 2; r0 = 0x36Fu;
cyc -= 2; ADDS(r1, r7, 0x2u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB60u;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8082B61u; pc = t & ~1u; goto out; }
L_8082B60: cyc -= 2; r0 = 0xDDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB6Eu;
cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8082B6Fu; pc = t & ~1u; goto out; }
L_8082B6E: cyc -= 2; r0 = 0x376u;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB7Au;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x8082B7Bu; pc = t & ~1u; goto out; }
L_8082B7A: cyc -= 2; r0 = 0x375u;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB86u;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8082B87u; pc = t & ~1u; goto out; }
L_8082B86: cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB94u;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8082B95u; pc = t & ~1u; goto out; }
L_8082B94: cyc -= 2; r0 = 0x373u;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABA0u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8082BA1u; pc = t & ~1u; goto out; }
L_8082BA0: cyc -= 2; r0 = 0x371u;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
L_8082BA6: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABACu;
cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8082BADu; pc = t & ~1u; goto out; }
L_8082BAC: cyc -= 2; { pc = 0x8082C96u; goto out; }
    pc = 0x8082BAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7009(void)
{
    REGS();
    switch (pc) {
    case 0x8082BC8u: goto L_8082BC8;
    case 0x8082BD8u: goto L_8082BD8;
    case 0x8082BE4u: goto L_8082BE4;
    case 0x8082BEEu: goto L_8082BEE;
    case 0x8082BF8u: goto L_8082BF8;
    case 0x8082C0Au: goto L_8082C0A;
    case 0x8082C18u: goto L_8082C18;
    case 0x8082C24u: goto L_8082C24;
    case 0x8082C32u: goto L_8082C32;
    case 0x8082C3Eu: goto L_8082C3E;
    case 0x8082C4Au: goto L_8082C4A;
    case 0x8082C56u: goto L_8082C56;
    case 0x8082C62u: goto L_8082C62;
    case 0x8082C70u: goto L_8082C70;
    case 0x8082C7Eu: goto L_8082C7E;
    case 0x8082C8Au: goto L_8082C8A;
    case 0x8082C96u: goto L_8082C96;
    case 0x8082C9Cu: goto L_8082C9C;
    default: goto bad;
    }
L_8082BC8: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr32(r1 + 104);
cyc -= 2; r4 = r9;
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x807ABD8u;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8082BD9u; pc = t & ~1u; goto out; }
L_8082BD8: cyc -= 2; r5 = 0x372u;
cyc -= 2; ADDS(r1, r7, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807ABE4u;
cyc -= 2; { u32 t = r14 + 1560; r14 = 0x8082BE5u; pc = t & ~1u; goto out; }
L_8082BE4: cyc -= 2; ADDS(r1, r7, 0x2u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807ABEEu;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x8082BEFu; pc = t & ~1u; goto out; }
L_8082BEE: cyc -= 2; r0 = 0x36Fu;
cyc -= 2; ADDS(r1, r7, 0x3u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABF8u;
cyc -= 2; { u32 t = r14 + 1540; r14 = 0x8082BF9u; pc = t & ~1u; goto out; }
L_8082BF8: cyc -= 2; r2 = 0xDDu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x807AC0Au;
cyc -= 2; { u32 t = r14 + 1522; r14 = 0x8082C0Bu; pc = t & ~1u; goto out; }
L_8082C0A: cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807AC18u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8082C19u; pc = t & ~1u; goto out; }
L_8082C18: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807AC24u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8082C25u; pc = t & ~1u; goto out; }
L_8082C24: cyc -= 2; r6 = 0x375u;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807AC32u;
cyc -= 2; { u32 t = r14 + 1482; r14 = 0x8082C33u; pc = t & ~1u; goto out; }
L_8082C32: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x807AC3Eu;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8082C3Fu; pc = t & ~1u; goto out; }
L_8082C3E: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807AC4Au;
cyc -= 2; { u32 t = r14 + 1458; r14 = 0x8082C4Bu; pc = t & ~1u; goto out; }
L_8082C4A: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807AC56u;
cyc -= 2; { u32 t = r14 + 1446; r14 = 0x8082C57u; pc = t & ~1u; goto out; }
L_8082C56: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807AC62u;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x8082C63u; pc = t & ~1u; goto out; }
L_8082C62: cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC0u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AC70u;
cyc -= 2; { u32 t = r14 + 1420; r14 = 0x8082C71u; pc = t & ~1u; goto out; }
L_8082C70: cyc -= 2; SUBS(r5, r5, 0x3u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807AC7Eu;
cyc -= 2; { u32 t = r14 + 1406; r14 = 0x8082C7Fu; pc = t & ~1u; goto out; }
L_8082C7E: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC2u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807AC8Au;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x8082C8Bu; pc = t & ~1u; goto out; }
L_8082C8A: cyc -= 2; r0 = 0x371u;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC3u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AC96u;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x8082C97u; pc = t & ~1u; goto out; }
L_8082C96: cyc -= 2; r0 = r9;
cyc -= 2; r14 = 0x805DC9Cu;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x8082C9Du; pc = t & ~1u; goto out; }
L_8082C9C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7010(void)
{
    REGS();
    switch (pc) {
    case 0x8082CB4u: goto L_8082CB4;
    case 0x8082CECu: goto L_8082CEC;
    case 0x8082CF8u: goto L_8082CF8;
    default: goto bad;
    }
L_8082CB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8082CD8;
cyc -= 2; r1 = rd8(r1 + 21);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082CD2;
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; goto L_8082CE6;
L_8082CD2: cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; goto L_8082CE6;
L_8082CD8: cyc -= 2; r1 = rd8(r1 + 21);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082CEE;
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_8082CE6: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x807ACECu;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8082CEDu; pc = t & ~1u; goto out; }
L_8082CEC: cyc -= 2; goto L_8082CF8;
L_8082CEE: cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x807ACF8u;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8082CF9u; pc = t & ~1u; goto out; }
L_8082CF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082CFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7011(void)
{
    REGS();
    switch (pc) {
    case 0x8082CFCu: goto L_8082CFC;
    case 0x8082D0Cu: goto L_8082D0C;
    default: goto bad;
    }
L_8082CFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811EDA4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D0Cu;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x8082D0Du; pc = t & ~1u; goto out; }
L_8082D0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7012(void)
{
    REGS();
    switch (pc) {
    case 0x8082D14u: goto L_8082D14;
    case 0x8082D2Au: goto L_8082D2A;
    case 0x8082D32u: goto L_8082D32;
    case 0x8082D38u: goto L_8082D38;
    case 0x8082D3Eu: goto L_8082D3E;
    case 0x8082DC6u: goto L_8082DC6;
    case 0x8082DD2u: goto L_8082DD2;
    case 0x8082DD6u: goto L_8082DD6;
    case 0x8082DDAu: goto L_8082DDA;
    default: goto bad;
    }
L_8082D14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8082D32;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x807BD2Au;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x8082D2Bu; pc = t & ~1u; goto out; }
L_8082D2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082D32;
cyc -= 2; r14 = 0x805DD32u;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8082D33u; pc = t & ~1u; goto out; }
L_8082D32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082D38u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8082D39u; pc = t & ~1u; goto out; }
L_8082D38: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082D3E;
cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082D3E: cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r7 = 0x3u; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Eu);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = 0x80FC6B4u;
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
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; w8(r1 + 0, r0);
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
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFDC6u;
cyc -= 2; { u32 t = r14 + 1116; r14 = 0x8082DC7u; pc = t & ~1u; goto out; }
L_8082DC6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8082E14u; goto out; }
L_8082DD2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8082DE8u; goto out; }
L_8082DD6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8082DEEu; goto out; }
L_8082DDA: cyc -= 2; { pc = 0x8082E8Au; goto out; }
    pc = 0x8082DDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7013(void)
{
    REGS();
    switch (pc) {
    case 0x8082DE8u: goto L_8082DE8;
    case 0x8082DEEu: goto L_8082DEE;
    case 0x8082DF8u: goto L_8082DF8;
    case 0x8082E0Au: goto L_8082E0A;
    case 0x8082E14u: goto L_8082E14;
    case 0x8082E1Au: goto L_8082E1A;
    case 0x8082E1Eu: goto L_8082E1E;
    case 0x8082E28u: goto L_8082E28;
    case 0x8082E2Au: goto L_8082E2A;
    case 0x8082E30u: goto L_8082E30;
    case 0x8082E32u: goto L_8082E32;
    case 0x8082E3Cu: goto L_8082E3C;
    case 0x8082E40u: goto L_8082E40;
    case 0x8082E52u: goto L_8082E52;
    case 0x8082E56u: goto L_8082E56;
    case 0x8082E60u: goto L_8082E60;
    case 0x8082E6Au: goto L_8082E6A;
    case 0x8082E7Cu: goto L_8082E7C;
    default: goto bad;
    }
L_8082DE8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8082E32;
cyc -= 2; { pc = 0x8082E8Au; goto out; }
L_8082DEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BDF8u;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8082DF9u; pc = t & ~1u; goto out; }
L_8082DF8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082E0A;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082E2A;
cyc -= 2; w8(r4 + 12, r7);
cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082E0A: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; goto L_8082E22;
L_8082E14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
L_8082E1A: cyc -= 2; r14 = 0x807BE1Eu;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8082E1Fu; pc = t & ~1u; goto out; }
L_8082E1E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082E2A;
L_8082E22: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082E28u;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x8082E29u; pc = t & ~1u; goto out; }
L_8082E28: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082E2A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082E30u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x8082E31u; pc = t & ~1u; goto out; }
L_8082E30: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082E32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BE3Cu;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8082E3Du; pc = t & ~1u; goto out; }
L_8082E3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8082E84u; goto out; }
L_8082E40: cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082E52u;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x8082E53u; pc = t & ~1u; goto out; }
L_8082E52: cyc -= 2; r14 = 0x8051E56u;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x8082E57u; pc = t & ~1u; goto out; }
L_8082E56: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082E60;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082E60: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077E6Au;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x8082E6Bu; pc = t & ~1u; goto out; }
L_8082E6A: cyc -= 2; r1 = 0x811EE88u;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8077E7Cu;
cyc -= 2; { u32 t = r14 + 1024; r14 = 0x8082E7Du; pc = t & ~1u; goto out; }
L_8082E7C: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
    pc = 0x8082E7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7014(void)
{
    REGS();
    switch (pc) {
    case 0x8082E84u: goto L_8082E84;
    case 0x8082E88u: goto L_8082E88;
    case 0x8082E8Au: goto L_8082E8A;
    case 0x8082E8Eu: goto L_8082E8E;
    case 0x8082E90u: goto L_8082E90;
    case 0x8082EBCu: goto L_8082EBC;
    case 0x8082EC2u: goto L_8082EC2;
    default: goto bad;
    }
L_8082E84: cyc -= 2; r14 = 0x805DE88u;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x8082E89u; pc = t & ~1u; goto out; }
L_8082E88: cyc -= 2; goto L_8082E8E;
L_8082E8A: cyc -= 2; r14 = 0x805DE8Eu;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x8082E8Fu; pc = t & ~1u; goto out; }
L_8082E8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8082E90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082EC2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFEBCu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x8082EBDu; pc = t & ~1u; goto out; }
L_8082EBC: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x8003EC2u;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x8082EC3u; pc = t & ~1u; goto out; }
L_8082EC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082EC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7015(void)
{
    REGS();
    switch (pc) {
    case 0x8082EC8u: goto L_8082EC8;
    case 0x8082ED0u: goto L_8082ED0;
    case 0x8082EECu: goto L_8082EEC;
    case 0x8082EF2u: goto L_8082EF2;
    case 0x8082EF4u: goto L_8082EF4;
    case 0x8082F02u: goto L_8082F02;
    case 0x8082F18u: goto L_8082F18;
    default: goto bad;
    }
L_8082EC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EED0u;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x8082ED1u; pc = t & ~1u; goto out; }
L_8082ED0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082EF2;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082EEE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082EECu;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x8082EEDu; pc = t & ~1u; goto out; }
L_8082EEC: cyc -= 2; goto L_8082EF2;
L_8082EEE: cyc -= 2; r14 = 0x805DEF2u;
cyc -= 2; { u32 t = r14 + 790; r14 = 0x8082EF3u; pc = t & ~1u; goto out; }
L_8082EF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8082EF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Eu);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8082F02u;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x8082F03u; pc = t & ~1u; goto out; }
L_8082F02: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082F18;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082F18u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x8082F19u; pc = t & ~1u; goto out; }
L_8082F18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082F1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7016(void)
{
    REGS();
    switch (pc) {
    case 0x8082F1Cu: goto L_8082F1C;
    case 0x8082F24u: goto L_8082F24;
    case 0x8082F50u: goto L_8082F50;
    case 0x8082F62u: goto L_8082F62;
    case 0x8082F68u: goto L_8082F68;
    default: goto bad;
    }
L_8082F1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EF24u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x8082F25u; pc = t & ~1u; goto out; }
L_8082F24: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082F68;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082F42;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; goto L_8082F4A;
L_8082F42: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082F52;
L_8082F4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082F50u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x8082F51u; pc = t & ~1u; goto out; }
L_8082F50: cyc -= 2; goto L_8082F56;
L_8082F52: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8082F56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082F62u;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x8082F63u; pc = t & ~1u; goto out; }
L_8082F62: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x8003F68u;
cyc -= 2; { u32 t = r14 + 1464; r14 = 0x8082F69u; pc = t & ~1u; goto out; }
L_8082F68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7017(void)
{
    REGS();
    switch (pc) {
    case 0x8082F70u: goto L_8082F70;
    default: goto bad;
    }
L_8082F70: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8082F72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7018(void)
{
    REGS();
    switch (pc) {
    case 0x8082F74u: goto L_8082F74;
    case 0x8082F88u: goto L_8082F88;
    case 0x8082F98u: goto L_8082F98;
    case 0x8082FA2u: goto L_8082FA2;
    default: goto bad;
    }
L_8082F74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082F8E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BF88u;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x8082F89u; pc = t & ~1u; goto out; }
L_8082F88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082FA2;
cyc -= 2; goto L_8082F9C;
L_8082F8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BF98u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8082F99u; pc = t & ~1u; goto out; }
L_8082F98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082FA2;
L_8082F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8082FA2u;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x8082FA3u; pc = t & ~1u; goto out; }
L_8082FA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082FA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7019(void)
{
    REGS();
    switch (pc) {
    case 0x8082FA4u: goto L_8082FA4;
    case 0x8082FB8u: goto L_8082FB8;
    case 0x8082FC8u: goto L_8082FC8;
    default: goto bad;
    }
L_8082FA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082FBE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BFB8u;
cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8082FB9u; pc = t & ~1u; goto out; }
L_8082FB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082FD0;
cyc -= 2; goto L_8082FCC;
L_8082FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BFC8u;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8082FC9u; pc = t & ~1u; goto out; }
L_8082FC8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8082FD0;
L_8082FCC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8082FD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082FD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7020(void)
{
    REGS();
    switch (pc) {
    case 0x8082FD4u: goto L_8082FD4;
    case 0x8082FEEu: goto L_8082FEE;
    case 0x8083000u: goto L_8083000;
    case 0x808300Au: goto L_808300A;
    case 0x8083010u: goto L_8083010;
    case 0x8083012u: goto L_8083012;
    default: goto bad;
    }
L_8082FD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8082FF2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BFEEu;
cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8082FEFu; pc = t & ~1u; goto out; }
L_8082FEE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083012;
L_8082FF2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8083000u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x8083001u; pc = t & ~1u; goto out; }
L_8083000: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C00Au;
cyc -= 2; { u32 t = r14 + 1762; r14 = 0x808300Bu; pc = t & ~1u; goto out; }
L_808300A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8052012u;
L_8083010: cyc -= 2; { u32 t = r14 + 770; r14 = 0x8083013u; pc = t & ~1u; goto out; }
L_8083012: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083014u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7021(void)
{
    REGS();
    switch (pc) {
    case 0x8083014u: goto L_8083014;
    case 0x8083018u: goto L_8083018;
    case 0x8083022u: goto L_8083022;
    case 0x8083024u: goto L_8083024;
    case 0x8083026u: goto L_8083026;
    case 0x8083028u: goto L_8083028;
    case 0x808302Cu: goto L_808302C;
    case 0x8083032u: goto L_8083032;
    case 0x8083034u: goto L_8083034;
    case 0x808306Au: goto L_808306A;
    case 0x8083070u: goto L_8083070;
    default: goto bad;
    }
L_8083014: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
L_8083018: cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_8083022: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8083024: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8083026: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083028: cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
L_808302C: cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 50, r0);
L_8083032: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8083034: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Eu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 = 0x811EDC8u;
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r3 = ldr16(r0 + 46);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x805D06Au;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x808306Bu; pc = t & ~1u; goto out; }
L_808306A: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x80A2070u;
cyc -= 2; { u32 t = r14 + 2576; r14 = 0x8083071u; pc = t & ~1u; goto out; }
L_8083070: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7022(void)
{
    REGS();
    switch (pc) {
    case 0x808307Cu: goto L_808307C;
    case 0x80830B0u: goto L_80830B0;
    default: goto bad;
    }
L_808307C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x80000B0u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80830B1u; pc = t & ~1u; goto out; }
L_80830B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80830B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7023(void)
{
    REGS();
    switch (pc) {
    case 0x80830B8u: goto L_80830B8;
    case 0x80830CCu: goto L_80830CC;
    default: goto bad;
    }
L_80830B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x80000CCu;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x80830CDu; pc = t & ~1u; goto out; }
L_80830CC: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x811EDD0u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8083104;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
L_8083104: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083106u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7024(void)
{
    REGS();
    switch (pc) {
    case 0x8083110u: goto L_8083110;
    case 0x8083118u: goto L_8083118;
    case 0x8083120u: goto L_8083120;
    case 0x8083124u: goto L_8083124;
    case 0x8083126u: goto L_8083126;
    default: goto bad;
    }
L_8083110: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x808313Cu; goto out; }
L_8083118: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fc) goto L_8083126;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x8083150u; goto out; }
L_8083120: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x808316Cu; goto out; }
L_8083124: cyc -= 2; { pc = 0x8083188u; goto out; }
L_8083126: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; SUBS(r0, r0, 0xDu);
cyc -= 2; { pc = 0x808317Au; goto out; }
    pc = 0x8083136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7025(void)
{
    REGS();
    switch (pc) {
    case 0x808313Cu: goto L_808313C;
    default: goto bad;
    }
L_808313C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r0, 0xBu);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; { pc = 0x808315Cu; goto out; }
    pc = 0x808314Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7026(void)
{
    REGS();
    switch (pc) {
    case 0x8083150u: goto L_8083150;
    case 0x808315Cu: goto L_808315C;
    case 0x8083164u: goto L_8083164;
    default: goto bad;
    }
L_8083150: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
L_808315C: cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8083188u; goto out; }
L_8083164: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x808318Au; goto out; }
    pc = 0x8083168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7027(void)
{
    REGS();
    switch (pc) {
    case 0x808316Cu: goto L_808316C;
    case 0x808317Au: goto L_808317A;
    case 0x8083180u: goto L_8083180;
    default: goto bad;
    }
L_808316C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; SUBS(r0, r0, 0xAu);
L_808317A: cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8083188u; goto out; }
L_8083180: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x808318Au; goto out; }
    pc = 0x8083184u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7028(void)
{
    REGS();
    switch (pc) {
    case 0x8083188u: goto L_8083188;
    case 0x808318Au: goto L_808318A;
    case 0x808318Cu: goto L_808318C;
    case 0x8083198u: goto L_8083198;
    case 0x808319Cu: goto L_808319C;
    case 0x80831A0u: goto L_80831A0;
    default: goto bad;
    }
L_8083188: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808318A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808318C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; CMP(r2, 0x3Fu);
cyc -= 2; if (fc && !fz) { pc = 0x80831B8u; goto out; }
L_8083198: cyc -= 2; CMP(r2, 0x25u);
cyc -= 2; if (fz) { pc = 0x80831A8u; goto out; }
L_808319C: cyc -= 2; CMP(r2, 0x35u);
cyc -= 2; if (fz) { pc = 0x80831B0u; goto out; }
L_80831A0: cyc -= 2; r5 = 0xAu; NZ(r5);
cyc -= 2; { pc = 0x80831C4u; goto out; }
    pc = 0x80831A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7029(void)
{
    REGS();
    switch (pc) {
    case 0x80831A8u: goto L_80831A8;
    default: goto bad;
    }
L_80831A8: cyc -= 2; r5 = 0x1E7u;
cyc -= 2; { pc = 0x80831C4u; goto out; }
    pc = 0x80831ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7030(void)
{
    REGS();
    switch (pc) {
    case 0x80831B0u: goto L_80831B0;
    default: goto bad;
    }
L_80831B0: cyc -= 2; r5 = 0x1C3u;
cyc -= 2; { pc = 0x80831C4u; goto out; }
    pc = 0x80831B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7031(void)
{
    REGS();
    switch (pc) {
    case 0x80831B8u: goto L_80831B8;
    case 0x80831C4u: goto L_80831C4;
    case 0x80831C8u: goto L_80831C8;
    case 0x80831D0u: goto L_80831D0;
    default: goto bad;
    }
L_80831B8: cyc -= 2; r1 = 0x811EDD8u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r5 = ldr16(r0 + 0);
L_80831C4: cyc -= 2; CMP(r2, 0x68u);
cyc -= 2; if (!fz) { pc = 0x80831D8u; goto out; }
L_80831C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801D1D0u;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x80831D1u; pc = t & ~1u; goto out; }
L_80831D0: cyc -= 2; { pc = 0x80831E4u; goto out; }
    pc = 0x80831D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7032(void)
{
    REGS();
    switch (pc) {
    case 0x80831D8u: goto L_80831D8;
    case 0x80831E4u: goto L_80831E4;
    case 0x80831ECu: goto L_80831EC;
    default: goto bad;
    }
L_80831D8: cyc -= 2; CMP(r2, 0x88u);
cyc -= 2; if (!fz) goto L_80831E4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x801D1E4u;
cyc -= 2; { u32 t = r14 + 264; r14 = 0x80831E5u; pc = t & ~1u; goto out; }
L_80831E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80AD1ECu;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x80831EDu; pc = t & ~1u; goto out; }
L_80831EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80831EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7033(void)
{
    REGS();
    switch (pc) {
    case 0x80831F0u: goto L_80831F0;
    case 0x8083204u: goto L_8083204;
    case 0x8083228u: goto L_8083228;
    default: goto bad;
    }
L_80831F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x811EE78u;
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1204u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x8083205u; pc = t & ~1u; goto out; }
L_8083204: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808321E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
L_808321E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1228u;
cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8083229u; pc = t & ~1u; goto out; }
L_8083228: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8083242;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
L_8083242: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083244u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7034(void)
{
    REGS();
    switch (pc) {
    case 0x8083248u: goto L_8083248;
    case 0x8083280u: goto L_8083280;
    case 0x8083292u: goto L_8083292;
    case 0x80832A2u: goto L_80832A2;
    default: goto bad;
    }
L_8083248: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_8083270;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8083270;
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083288;
L_8083270: cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x32u);
cyc -= 2; if (!fz) goto L_8083286;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r14 = 0x801E280u;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8083281u; pc = t & ~1u; goto out; }
L_8083280: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083288;
L_8083286: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8083288: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8083292;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8083292u;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x8083293u; pc = t & ~1u; goto out; }
L_8083292: cyc -= 2; r0 = 0x811EE9Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002A2u;
cyc -= 2; { u32 t = r14 + 3226; r14 = 0x80832A3u; pc = t & ~1u; goto out; }
L_80832A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80832A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7035(void)
{
    REGS();
    switch (pc) {
    case 0x80832B8u: goto L_80832B8;
    default: goto bad;
    }
L_80832B8: cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r2 = rd8(r0 + 27);
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 27, r1);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; w8(r0 + 25, r3);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; w32(r0 + 84, r2);
cyc -= 2; w8(r0 + 12, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80832F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7036(void)
{
    REGS();
    switch (pc) {
    case 0x80832F0u: goto L_80832F0;
    case 0x8083306u: goto L_8083306;
    case 0x8083318u: goto L_8083318;
    case 0x808331Eu: goto L_808331E;
    case 0x8083320u: goto L_8083320;
    case 0x8083332u: goto L_8083332;
    default: goto bad;
    }
L_80832F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_808331E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80AD306u;
cyc -= 2; { u32 t = r14 + 1150; r14 = 0x8083307u; pc = t & ~1u; goto out; }
L_8083306: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x10u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = 0x10277E0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80AD318u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x8083319u; pc = t & ~1u; goto out; }
L_8083318: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808231Eu;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x808331Fu; pc = t & ~1u; goto out; }
L_808331E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083320: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D332u;
cyc -= 2; { u32 t = r14 + 2806; r14 = 0x8083333u; pc = t & ~1u; goto out; }
L_8083332: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7037(void)
{
    REGS();
    switch (pc) {
    case 0x8083338u: goto L_8083338;
    case 0x808336Eu: goto L_808336E;
    default: goto bad;
    }
L_8083338: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083348;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; goto L_808336E;
L_8083348: cyc -= 2; r3 = 0x3003DF0u;
cyc -= 2; r0 = ldr32(r3 + 4);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808336E;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (fc && !fz) goto L_808336E;
cyc -= 2; w32(r2 + 84, r1);
cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x808336Eu;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x808336Fu; pc = t & ~1u; goto out; }
L_808336E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083370u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7038(void)
{
    REGS();
    switch (pc) {
    case 0x8083374u: goto L_8083374;
    case 0x808337Eu: goto L_808337E;
    case 0x8083396u: goto L_8083396;
    case 0x808339Cu: goto L_808339C;
    default: goto bad;
    }
L_8083374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80833A4u; goto out; }
L_808337E: cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r2 = ldr32(r0 + 4);
cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (fc && !fz) goto L_8083396;
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80833A4u; goto out; }
L_8083396: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808239Cu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x808339Du; pc = t & ~1u; goto out; }
L_808339C: cyc -= 2; { pc = 0x808340Eu; goto out; }
    pc = 0x808339Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7039(void)
{
    REGS();
    switch (pc) {
    case 0x80833A4u: goto L_80833A4;
    case 0x80833BCu: goto L_80833BC;
    case 0x80833C6u: goto L_80833C6;
    default: goto bad;
    }
L_80833A4: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = ldr32(r1 + 52);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8083408u; goto out; }
L_80833BC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80833D4u; goto out; }
L_80833C6: cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { pc = 0x80833D6u; goto out; }
    pc = 0x80833CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7040(void)
{
    REGS();
    switch (pc) {
    case 0x80833D4u: goto L_80833D4;
    case 0x80833D6u: goto L_80833D6;
    case 0x8083408u: goto L_8083408;
    case 0x808340Eu: goto L_808340E;
    default: goto bad;
    }
L_80833D4: cyc -= 2; r0 = rd8(r4 + 11);
L_80833D6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80C93E4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 6);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r3 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r0 = 0x811EE8Cu;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
cyc -= 2; r0 = 0xFFFFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80AD408u;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x8083409u; pc = t & ~1u; goto out; }
L_8083408: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800340Eu;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x808340Fu; pc = t & ~1u; goto out; }
L_808340E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7041(void)
{
    REGS();
    switch (pc) {
    case 0x808341Cu: goto L_808341C;
    case 0x8083442u: goto L_8083442;
    default: goto bad;
    }
L_808341C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8083450u; goto out; }
L_8083442: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; { pc = 0x8083458u; goto out; }
    pc = 0x808344Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7042(void)
{
    REGS();
    switch (pc) {
    case 0x8083450u: goto L_8083450;
    case 0x8083458u: goto L_8083458;
    case 0x8083468u: goto L_8083468;
    case 0x808346Eu: goto L_808346E;
    case 0x8083470u: goto L_8083470;
    case 0x808347Eu: goto L_808347E;
    case 0x80834A8u: goto L_80834A8;
    case 0x80834ACu: goto L_80834AC;
    case 0x80834D4u: goto L_80834D4;
    case 0x80834E8u: goto L_80834E8;
    default: goto bad;
    }
L_8083450: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8083458: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003468u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x8083469u; pc = t & ~1u; goto out; }
L_8083468: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808246Eu;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x808346Fu; pc = t & ~1u; goto out; }
L_808346E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8083470: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8083500u; goto out; }
L_808347E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r6 + 12, r2);
cyc -= 2; r0 = 0x80FC6B4u;
cyc -= 2; w32(r6 + 72, r0);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x38u);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; r1 = 0x34u; NZ(r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8083498;
cyc -= 2; r1 = 0x26u; NZ(r1);
L_8083498: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x70u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C4A8u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x80834A9u; pc = t & ~1u; goto out; }
L_80834A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80834F8u; goto out; }
L_80834AC: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r6 + r3);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A4D4u;
cyc -= 2; { u32 t = r14 + 2148; r14 = 0x80834D5u; pc = t & ~1u; goto out; }
L_80834D4: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80834E4;
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80834E4: cyc -= 2; r14 = 0x805D4E8u;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80834E9u; pc = t & ~1u; goto out; }
L_80834E8: cyc -= 2; { pc = 0x808355Au; goto out; }
    pc = 0x80834EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7043(void)
{
    REGS();
    switch (pc) {
    case 0x80834F8u: goto L_80834F8;
    case 0x80834FEu: goto L_80834FE;
    case 0x8083500u: goto L_8083500;
    case 0x808353Eu: goto L_808353E;
    case 0x8083548u: goto L_8083548;
    case 0x808354Eu: goto L_808354E;
    case 0x8083556u: goto L_8083556;
    case 0x808355Au: goto L_808355A;
    default: goto bad;
    }
L_80834F8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80774FEu;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80834FFu; pc = t & ~1u; goto out; }
L_80834FE: cyc -= 2; goto L_808355A;
L_8083500: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808355A;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r6 + r5);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r2 = ldrsh(r6 + r5);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807A53Eu;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x808353Fu; pc = t & ~1u; goto out; }
L_808353E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C548u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x8083549u; pc = t & ~1u; goto out; }
L_8083548: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80A154Eu;
cyc -= 2; { u32 t = r14 + 3210; r14 = 0x808354Fu; pc = t & ~1u; goto out; }
L_808354E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051556u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x8083557u; pc = t & ~1u; goto out; }
L_8083556: cyc -= 2; r14 = 0x805D55Au;
cyc -= 2; { u32 t = r14 + 3246; r14 = 0x808355Bu; pc = t & ~1u; goto out; }
L_808355A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083560u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7044(void)
{
    REGS();
    switch (pc) {
    case 0x8083564u: goto L_8083564;
    case 0x8083578u: goto L_8083578;
    case 0x8083594u: goto L_8083594;
    default: goto bad;
    }
L_8083564: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x811EF20u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000578u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8083579u; pc = t & ~1u; goto out; }
L_8083578: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080594u;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x8083595u; pc = t & ~1u; goto out; }
L_8083594: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r4 + 25, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80835B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7045(void)
{
    REGS();
    switch (pc) {
    case 0x80835BCu: goto L_80835BC;
    case 0x80835C6u: goto L_80835C6;
    case 0x80835CCu: goto L_80835CC;
    case 0x80835DAu: goto L_80835DA;
    case 0x80835E4u: goto L_80835E4;
    default: goto bad;
    }
L_80835BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D5C6u;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x80835C7u; pc = t & ~1u; goto out; }
L_80835C6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80835CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x41u);
cyc -= 2; if (!fz) { pc = 0x8083674u; goto out; }
L_80835DA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x8083674u; goto out; }
L_80835E4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80835F4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80835EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7046(void)
{
    REGS();
    switch (pc) {
    case 0x808360Cu: goto L_808360C;
    case 0x8083614u: goto L_8083614;
    case 0x8083624u: goto L_8083624;
    case 0x8083626u: goto L_8083626;
    case 0x808362Eu: goto L_808362E;
    case 0x8083644u: goto L_8083644;
    default: goto bad;
    }
L_808360C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r14 = 0x8053614u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8083615u; pc = t & ~1u; goto out; }
L_8083614: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (!fz && fn == fv) goto L_808363E;
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fn == fv) { pc = 0x8083674u; goto out; }
L_8083624: cyc -= 2; goto L_808363E;
L_8083626: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r14 = 0x805362Eu;
cyc -= 2; { u32 t = r14 + 1370; r14 = 0x808362Fu; pc = t & ~1u; goto out; }
L_808362E: cyc -= 2; r1 = 0x80FCEA8u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
L_808363E: cyc -= 2; r0 = 0x109u;
cyc -= 2; r14 = 0x80A2644u;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x8083645u; pc = t & ~1u; goto out; }
L_8083644: cyc -= 2; { pc = 0x8083674u; goto out; }
    pc = 0x8083646u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7047(void)
{
    REGS();
    switch (pc) {
    case 0x8083650u: goto L_8083650;
    case 0x8083656u: goto L_8083656;
    case 0x8083662u: goto L_8083662;
    default: goto bad;
    }
L_8083650: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807B656u;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x8083657u; pc = t & ~1u; goto out; }
L_8083656: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x80FCAF8u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808366Cu; goto out; }
L_8083662: cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; { pc = 0x808366Eu; goto out; }
    pc = 0x8083666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7048(void)
{
    REGS();
    switch (pc) {
    case 0x808366Cu: goto L_808366C;
    case 0x808366Eu: goto L_808366E;
    case 0x8083674u: goto L_8083674;
    default: goto bad;
    }
L_808366C: cyc -= 2; r1 = ldr16(r1 + 6);
L_808366E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
L_8083674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7049(void)
{
    REGS();
    switch (pc) {
    case 0x8083678u: goto L_8083678;
    case 0x8083686u: goto L_8083686;
    case 0x8083690u: goto L_8083690;
    default: goto bad;
    }
L_8083678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (!fz) { pc = 0x80836FEu; goto out; }
L_8083686: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x80836FEu; goto out; }
L_8083690: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80836A0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808369Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7050(void)
{
    REGS();
    switch (pc) {
    case 0x80836B8u: goto L_80836B8;
    case 0x80836C2u: goto L_80836C2;
    case 0x80836C8u: goto L_80836C8;
    case 0x80836CCu: goto L_80836CC;
    default: goto bad;
    }
L_80836B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80836FEu; goto out; }
L_80836C2: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fz) { pc = 0x80836DCu; goto out; }
L_80836C8: cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (!fz) { pc = 0x80836F2u; goto out; }
L_80836CC: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xA9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { pc = 0x80836F2u; goto out; }
    pc = 0x80836D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7051(void)
{
    REGS();
    switch (pc) {
    case 0x80836DCu: goto L_80836DC;
    case 0x80836E2u: goto L_80836E2;
    case 0x80836E8u: goto L_80836E8;
    default: goto bad;
    }
L_80836DC: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x80836F2u; goto out; }
L_80836E2: cyc -= 2; r0 = 0x577u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80836F0u; goto out; }
L_80836E8: cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; { pc = 0x80836F2u; goto out; }
    pc = 0x80836ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7052(void)
{
    REGS();
    switch (pc) {
    case 0x80836F0u: goto L_80836F0;
    case 0x80836F2u: goto L_80836F2;
    case 0x80836F8u: goto L_80836F8;
    case 0x80836FEu: goto L_80836FE;
    default: goto bad;
    }
L_80836F0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80836F2: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80556F8u;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x80836F9u; pc = t & ~1u; goto out; }
L_80836F8: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w32(r1 + 16, r0);
L_80836FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7053(void)
{
    REGS();
    switch (pc) {
    case 0x8083704u: goto L_8083704;
    case 0x8083710u: goto L_8083710;
    case 0x8083716u: goto L_8083716;
    default: goto bad;
    }
L_8083704: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x80837B0u; goto out; }
L_8083710: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x80837ACu; goto out; }
L_8083716: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8083724u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8083720u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7054(void)
{
    REGS();
    switch (pc) {
    case 0x808373Cu: goto L_808373C;
    case 0x8083746u: goto L_8083746;
    case 0x808374Cu: goto L_808374C;
    case 0x8083760u: goto L_8083760;
    case 0x8083782u: goto L_8083782;
    default: goto bad;
    }
L_808373C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x62u);
cyc -= 2; if (fz) goto L_8083764;
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (!fz) { pc = 0x80837ACu; goto out; }
L_8083746: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r14 = 0x805174Cu;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x808374Du; pc = t & ~1u; goto out; }
L_808374C: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA9u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) { pc = 0x80837ACu; goto out; }
L_8083760: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8083764: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xABu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (!fc || fz) goto L_808377C;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_808377C: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r14 = 0x8051782u;
cyc -= 2; { u32 t = r14 + 2874; r14 = 0x8083783u; pc = t & ~1u; goto out; }
L_8083782: cyc -= 2; { pc = 0x80837ACu; goto out; }
    pc = 0x8083784u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7055(void)
{
    REGS();
    switch (pc) {
    case 0x8083788u: goto L_8083788;
    case 0x808378Eu: goto L_808378E;
    case 0x8083794u: goto L_8083794;
    default: goto bad;
    }
L_8083788: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x805378Eu;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x808378Fu; pc = t & ~1u; goto out; }
L_808378E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80837A4u; goto out; }
L_8083794: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80837ACu; goto out; }
    pc = 0x80837A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7056(void)
{
    REGS();
    switch (pc) {
    case 0x80837A4u: goto L_80837A4;
    case 0x80837ACu: goto L_80837AC;
    case 0x80837B0u: goto L_80837B0;
    default: goto bad;
    }
L_80837A4: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807B7ACu;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80837ADu; pc = t & ~1u; goto out; }
L_80837AC: cyc -= 2; r14 = 0x805D7B0u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80837B1u; pc = t & ~1u; goto out; }
L_80837B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80837B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7057(void)
{
    REGS();
    switch (pc) {
    case 0x80837B4u: goto L_80837B4;
    case 0x80837C4u: goto L_80837C4;
    default: goto bad;
    }
L_80837B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811EF30u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007C4u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x80837C5u; pc = t & ~1u; goto out; }
L_80837C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80837C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7058(void)
{
    REGS();
    switch (pc) {
    case 0x80837CCu: goto L_80837CC;
    case 0x80837DCu: goto L_80837DC;
    default: goto bad;
    }
L_80837CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811EF50u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007DCu;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80837DDu; pc = t & ~1u; goto out; }
L_80837DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80837DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7059(void)
{
    REGS();
    switch (pc) {
    case 0x80837E4u: goto L_80837E4;
    case 0x80837F4u: goto L_80837F4;
    default: goto bad;
    }
L_80837E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811EF60u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007F4u;
cyc -= 2; { u32 t = r14 + 1864; r14 = 0x80837F5u; pc = t & ~1u; goto out; }
L_80837F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80837F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7060(void)
{
    REGS();
    switch (pc) {
    case 0x80837FCu: goto L_80837FC;
    case 0x8083804u: goto L_8083804;
    case 0x8083820u: goto L_8083820;
    case 0x8083826u: goto L_8083826;
    case 0x8083828u: goto L_8083828;
    case 0x8083836u: goto L_8083836;
    case 0x808383Au: goto L_808383A;
    case 0x8083852u: goto L_8083852;
    case 0x808385Au: goto L_808385A;
    default: goto bad;
    }
L_80837FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8083804: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8083820u;
cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8083821u; pc = t & ~1u; goto out; }
L_8083820: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077826u;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x8083827u; pc = t & ~1u; goto out; }
L_8083826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8083828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x811EFF8u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807B836u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x8083837u; pc = t & ~1u; goto out; }
L_8083836: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8083860u; goto out; }
L_808383A: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8083852u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8083853u; pc = t & ~1u; goto out; }
L_8083852: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800385Au;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x808385Bu; pc = t & ~1u; goto out; }
L_808385A: cyc -= 2; { pc = 0x8083888u; goto out; }
    pc = 0x808385Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7061(void)
{
    REGS();
    switch (pc) {
    case 0x8083860u: goto L_8083860;
    case 0x808386Au: goto L_808386A;
    case 0x808387Au: goto L_808387A;
    case 0x8083888u: goto L_8083888;
    default: goto bad;
    }
L_8083860: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B86Au;
cyc -= 2; { u32 t = r14 + 3486; r14 = 0x808386Bu; pc = t & ~1u; goto out; }
L_808386A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083874;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_808387C;
L_8083874: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808287Au;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x808387Bu; pc = t & ~1u; goto out; }
L_808387A: cyc -= 2; goto L_8083880;
L_808387C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8083880: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003888u;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x8083889u; pc = t & ~1u; goto out; }
L_8083888: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808388Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7062(void)
{
    REGS();
    switch (pc) {
    case 0x808388Cu: goto L_808388C;
    case 0x8083898u: goto L_8083898;
    case 0x80838E2u: goto L_80838E2;
    case 0x80838E6u: goto L_80838E6;
    default: goto bad;
    }
L_808388C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B898u;
cyc -= 2; { u32 t = r14 + 3440; r14 = 0x8083899u; pc = t & ~1u; goto out; }
L_8083898: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80838E6;
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r3);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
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
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D8E2u;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x80838E3u; pc = t & ~1u; goto out; }
L_80838E2: cyc -= 2; r14 = 0x805A8E6u;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80838E7u; pc = t & ~1u; goto out; }
L_80838E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80838E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7063(void)
{
    REGS();
    switch (pc) {
    case 0x80838F0u: goto L_80838F0;
    case 0x80838FAu: goto L_80838FA;
    case 0x8083900u: goto L_8083900;
    case 0x8083904u: goto L_8083904;
    case 0x808390Au: goto L_808390A;
    case 0x8083918u: goto L_8083918;
    case 0x8083926u: goto L_8083926;
    case 0x808394Eu: goto L_808394E;
    default: goto bad;
    }
L_80838F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r14 = 0x805D8FAu;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x80838FBu; pc = t & ~1u; goto out; }
L_80838FA: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8083954u; goto out; }
L_8083900: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8083980u; goto out; }
L_8083904: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800390Au;
cyc -= 2; { u32 t = r14 + 3050; r14 = 0x808390Bu; pc = t & ~1u; goto out; }
L_808390A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8056918u;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x8083919u; pc = t & ~1u; goto out; }
L_8083918: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80839C2u; goto out; }
L_8083926: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) { pc = 0x80839C2u; goto out; }
L_808394E: cyc -= 2; { pc = 0x80839A8u; goto out; }
    pc = 0x8083950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7064(void)
{
    REGS();
    switch (pc) {
    case 0x8083954u: goto L_8083954;
    case 0x8083962u: goto L_8083962;
    case 0x8083970u: goto L_8083970;
    default: goto bad;
    }
L_8083954: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x8003962u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8083963u; pc = t & ~1u; goto out; }
L_8083962: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083974;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077970u;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x8083971u; pc = t & ~1u; goto out; }
L_8083970: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_8083974: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x80839C2u; goto out; }
    pc = 0x808397Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7065(void)
{
    REGS();
    switch (pc) {
    case 0x8083980u: goto L_8083980;
    case 0x808398Eu: goto L_808398E;
    case 0x80839A2u: goto L_80839A2;
    default: goto bad;
    }
L_8083980: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_808398E;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80839C2u; goto out; }
L_808398E: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A29A2u;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x80839A3u; pc = t & ~1u; goto out; }
L_80839A2: cyc -= 2; { pc = 0x80839C2u; goto out; }
    pc = 0x80839A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7066(void)
{
    REGS();
    switch (pc) {
    case 0x80839A8u: goto L_80839A8;
    case 0x80839BCu: goto L_80839BC;
    case 0x80839C2u: goto L_80839C2;
    default: goto bad;
    }
L_80839A8: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80829BCu;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80839BDu; pc = t & ~1u; goto out; }
L_80839BC: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A29C2u;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x80839C3u; pc = t & ~1u; goto out; }
L_80839C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80839C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7067(void)
{
    REGS();
    switch (pc) {
    case 0x80839C8u: goto L_80839C8;
    case 0x80839D0u: goto L_80839D0;
    case 0x80839ECu: goto L_80839EC;
    case 0x80839F4u: goto L_80839F4;
    case 0x80839FAu: goto L_80839FA;
    default: goto bad;
    }
L_80839C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80039D0u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x80839D1u; pc = t & ~1u; goto out; }
L_80839D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80839FA;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80779ECu;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x80839EDu; pc = t & ~1u; goto out; }
L_80839EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x805D9F4u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80839F5u; pc = t & ~1u; goto out; }
L_80839F4: cyc -= 2; r0 = 0x11Bu;
cyc -= 2; r14 = 0x80A29FAu;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x80839FBu; pc = t & ~1u; goto out; }
L_80839FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80839FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7068(void)
{
    REGS();
    switch (pc) {
    case 0x8083A00u: goto L_8083A00;
    case 0x8083A08u: goto L_8083A08;
    case 0x8083A0Eu: goto L_8083A0E;
    case 0x8083A46u: goto L_8083A46;
    case 0x8083A4Cu: goto L_8083A4C;
    default: goto bad;
    }
L_8083A00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A08u;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8083A09u; pc = t & ~1u; goto out; }
L_8083A08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A0Eu;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x8083A0Fu; pc = t & ~1u; goto out; }
L_8083A0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083A4C;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083A46;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) goto L_8083A3C;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_8083A46;
L_8083A3C: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x8083A46u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8083A47u; pc = t & ~1u; goto out; }
L_8083A46: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807BA4Cu;
cyc -= 2; { u32 t = r14 + 3212; r14 = 0x8083A4Du; pc = t & ~1u; goto out; }
L_8083A4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7069(void)
{
    REGS();
    switch (pc) {
    case 0x8083A50u: goto L_8083A50;
    case 0x8083A5Au: goto L_8083A5A;
    case 0x8083A62u: goto L_8083A62;
    case 0x8083A76u: goto L_8083A76;
    case 0x8083A80u: goto L_8083A80;
    default: goto bad;
    }
L_8083A50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x804AA5Au;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8083A5Bu; pc = t & ~1u; goto out; }
L_8083A5A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8083A80;
cyc -= 2; goto L_8083A7A;
L_8083A62: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8083A78;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8083A78;
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6A76u;
cyc -= 2; { u32 t = r14 + 2434; r14 = 0x8083A77u; pc = t & ~1u; goto out; }
L_8083A76: cyc -= 2; goto L_8083A80;
L_8083A78: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8083A7A: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8083A62u; goto out; } goto L_8083A62; }
L_8083A80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083A82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7070(void)
{
    REGS();
    switch (pc) {
    case 0x8083A84u: goto L_8083A84;
    case 0x8083A90u: goto L_8083A90;
    case 0x8083AA0u: goto L_8083AA0;
    case 0x8083AAEu: goto L_8083AAE;
    case 0x8083ABEu: goto L_8083ABE;
    case 0x8083ACCu: goto L_8083ACC;
    case 0x8083ADEu: goto L_8083ADE;
    case 0x8083AFCu: goto L_8083AFC;
    case 0x8083B06u: goto L_8083B06;
    case 0x8083B14u: goto L_8083B14;
    default: goto bad;
    }
L_8083A84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r4 = 0x811EF80u;
cyc -= 2; r14 = 0x8000A90u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8083A91u; pc = t & ~1u; goto out; }
L_8083A90: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AA0u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8083AA1u; pc = t & ~1u; goto out; }
L_8083AA0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8083B14;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r14 = 0x8000AAEu;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8083AAFu; pc = t & ~1u; goto out; }
L_8083AAE: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r14 = 0x8000ABEu;
cyc -= 2; { u32 t = r14 + 986; r14 = 0x8083ABFu; pc = t & ~1u; goto out; }
L_8083ABE: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; w16(r5 + 36, r1);
cyc -= 2; r14 = 0x8000ACCu;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x8083ACDu; pc = t & ~1u; goto out; }
L_8083ACC: cyc -= 2; r1 = 0x811EF88u;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r14 = 0x8000ADEu;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x8083ADFu; pc = t & ~1u; goto out; }
L_8083ADE: cyc -= 2; r1 = 0x811EF98u;
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; ADDS(r0, r7, 0x1u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0xFFF8u;
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8015AFCu;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x8083AFDu; pc = t & ~1u; goto out; }
L_8083AFC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B06u;
cyc -= 2; { u32 t = r14 + 1730; r14 = 0x8083B07u; pc = t & ~1u; goto out; }
L_8083B06: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8083B14;
cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1B14u;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x8083B15u; pc = t & ~1u; goto out; }
L_8083B14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083B16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7071(void)
{
    REGS();
    switch (pc) {
    case 0x8083B28u: goto L_8083B28;
    case 0x8083B56u: goto L_8083B56;
    default: goto bad;
    }
L_8083B28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083B5C;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083B58;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; r14 = 0x8082B56u;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x8083B57u; pc = t & ~1u; goto out; }
L_8083B56: cyc -= 2; goto L_8083B5C;
L_8083B58: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8083B5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7072(void)
{
    REGS();
    switch (pc) {
    case 0x8083B60u: goto L_8083B60;
    case 0x8083B66u: goto L_8083B66;
    case 0x8083B68u: goto L_8083B68;
    default: goto bad;
    }
L_8083B60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003B66u;
cyc -= 2; { u32 t = r14 + 2446; r14 = 0x8083B67u; pc = t & ~1u; goto out; }
L_8083B66: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8083B68: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8083B6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7073(void)
{
    REGS();
    switch (pc) {
    case 0x8083B6Cu: goto L_8083B6C;
    case 0x8083BA6u: goto L_8083BA6;
    case 0x8083BAEu: goto L_8083BAE;
    case 0x8083BB8u: goto L_8083BB8;
    case 0x8083BCEu: goto L_8083BCE;
    case 0x8083BDCu: goto L_8083BDC;
    default: goto bad;
    }
L_8083B6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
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
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = 0x811EFF0u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFBA6u;
cyc -= 2; { u32 t = r14 + 1858; r14 = 0x8083BA7u; pc = t & ~1u; goto out; }
L_8083BA6: cyc -= 2; CMP(r0, 0x74u);
cyc -= 2; if (!fz) goto L_8083BAE;
cyc -= 2; r14 = 0x805DBAEu;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x8083BAFu; pc = t & ~1u; goto out; }
L_8083BAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BBB8u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8083BB9u; pc = t & ~1u; goto out; }
L_8083BB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083BDC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807ABCEu;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8083BCFu; pc = t & ~1u; goto out; }
L_8083BCE: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083BDC;
cyc -= 2; r14 = 0x805DBDCu;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8083BDDu; pc = t & ~1u; goto out; }
L_8083BDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7074(void)
{
    REGS();
    switch (pc) {
    case 0x8083BE8u: goto L_8083BE8;
    case 0x8083BF4u: goto L_8083BF4;
    default: goto bad;
    }
L_8083BE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BBF4u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8083BF5u; pc = t & ~1u; goto out; }
L_8083BF4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083BFC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8083BFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083BFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7075(void)
{
    REGS();
    switch (pc) {
    case 0x8083C00u: goto L_8083C00;
    case 0x8083C12u: goto L_8083C12;
    case 0x8083C18u: goto L_8083C18;
    case 0x8083C1Cu: goto L_8083C1C;
    case 0x8083C22u: goto L_8083C22;
    default: goto bad;
    }
L_8083C00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807AC12u;
cyc -= 2; { u32 t = r14 + 1514; r14 = 0x8083C13u; pc = t & ~1u; goto out; }
L_8083C12: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8083C28u; goto out; }
L_8083C18: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fn != fv) { pc = 0x8083C28u; goto out; }
L_8083C1C: cyc -= 2; r0 = 0x215u;
cyc -= 2; r14 = 0x80A1C22u;
cyc -= 2; { u32 t = r14 + 3678; r14 = 0x8083C23u; pc = t & ~1u; goto out; }
L_8083C22: cyc -= 2; { pc = 0x8083C34u; goto out; }
    pc = 0x8083C24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7076(void)
{
    REGS();
    switch (pc) {
    case 0x8083C28u: goto L_8083C28;
    case 0x8083C2Eu: goto L_8083C2E;
    case 0x8083C34u: goto L_8083C34;
    case 0x8083C54u: goto L_8083C54;
    default: goto bad;
    }
L_8083C28: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A1C2Eu;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x8083C2Fu; pc = t & ~1u; goto out; }
L_8083C2E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1C34u;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8083C35u; pc = t & ~1u; goto out; }
L_8083C34: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083C54;
cyc -= 2; r14 = 0x805DC54u;
cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8083C55u; pc = t & ~1u; goto out; }
L_8083C54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083C56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7077(void)
{
    REGS();
    switch (pc) {
    case 0x8083C58u: goto L_8083C58;
    case 0x8083C6Cu: goto L_8083C6C;
    case 0x8083C76u: goto L_8083C76;
    case 0x8083C82u: goto L_8083C82;
    case 0x8083CAAu: goto L_8083CAA;
    case 0x8083CB0u: goto L_8083CB0;
    default: goto bad;
    }
L_8083C58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8083C66;
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_8083CB0;
L_8083C66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFC6Cu;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8083C6Du; pc = t & ~1u; goto out; }
L_8083C6C: cyc -= 2; CMP(r0, 0x74u);
cyc -= 2; if (!fz) goto L_8083C78;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DC76u;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x8083C77u; pc = t & ~1u; goto out; }
L_8083C76: cyc -= 2; goto L_8083CB0;
L_8083C78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BC82u;
cyc -= 2; { u32 t = r14 + 2438; r14 = 0x8083C83u; pc = t & ~1u; goto out; }
L_8083C82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083CB0;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083C96;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8083CB0;
L_8083C96: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807ACAAu;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x8083CABu; pc = t & ~1u; goto out; }
L_8083CAA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1CB0u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8083CB1u; pc = t & ~1u; goto out; }
L_8083CB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083CB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7078(void)
{
    REGS();
    switch (pc) {
    case 0x8083CB4u: goto L_8083CB4;
    case 0x8083D04u: goto L_8083D04;
    default: goto bad;
    }
L_8083CB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8083CD2;
cyc -= 2; ADDS(r2, r2, 0x2u);
L_8083CD2: cyc -= 2; r1 = 0x811EFE0u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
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
cyc -= 2; r14 = 0x801AD04u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x8083D05u; pc = t & ~1u; goto out; }
L_8083D04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083D06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7079(void)
{
    REGS();
    switch (pc) {
    case 0x8083D10u: goto L_8083D10;
    case 0x8083D20u: goto L_8083D20;
    default: goto bad;
    }
L_8083D10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811F050u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D20u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x8083D21u; pc = t & ~1u; goto out; }
L_8083D20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083D22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7080(void)
{
    REGS();
    switch (pc) {
    case 0x8083D28u: goto L_8083D28;
    case 0x8083D90u: goto L_8083D90;
    case 0x8083DA0u: goto L_8083DA0;
    case 0x8083DA4u: goto L_8083DA4;
    case 0x8083DB2u: goto L_8083DB2;
    case 0x8083DBAu: goto L_8083DBA;
    default: goto bad;
    }
L_8083D28: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 12, r3);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC6CCu;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; r0 = 0x4050u;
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
cyc -= 2; r14 = 0x7FFFD90u;
cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8083D91u; pc = t & ~1u; goto out; }
L_8083D90: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8083DA4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BDA0u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x8083DA1u; pc = t & ~1u; goto out; }
L_8083DA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8083DC8u; goto out; }
L_8083DA4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BDB2u;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8083DB3u; pc = t & ~1u; goto out; }
L_8083DB2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003DBAu;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8083DBBu; pc = t & ~1u; goto out; }
L_8083DBA: cyc -= 2; { pc = 0x8083DD0u; goto out; }
    pc = 0x8083DBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7081(void)
{
    REGS();
    switch (pc) {
    case 0x8083DC8u: goto L_8083DC8;
    case 0x8083DD0u: goto L_8083DD0;
    default: goto bad;
    }
L_8083DC8: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003DD0u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8083DD1u; pc = t & ~1u; goto out; }
L_8083DD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7082(void)
{
    REGS();
    switch (pc) {
    case 0x8083DD4u: goto L_8083DD4;
    case 0x8083DF6u: goto L_8083DF6;
    case 0x8083DFCu: goto L_8083DFC;
    default: goto bad;
    }
L_8083DD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Cu);
cyc -= 2; if (!fz) goto L_8083DFC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1DF6u;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x8083DF7u; pc = t & ~1u; goto out; }
L_8083DF6: cyc -= 2; r0 = 0x10Du;
cyc -= 2; r14 = 0x8003DFCu;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x8083DFDu; pc = t & ~1u; goto out; }
L_8083DFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083DFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7083(void)
{
    REGS();
    switch (pc) {
    case 0x8083E04u: goto L_8083E04;
    case 0x8083E0Cu: goto L_8083E0C;
    case 0x8083E28u: goto L_8083E28;
    case 0x8083E30u: goto L_8083E30;
    default: goto bad;
    }
L_8083E04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E0Cu;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8083E0Du; pc = t & ~1u; goto out; }
L_8083E0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083E30;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BE28u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x8083E29u; pc = t & ~1u; goto out; }
L_8083E28: cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003E30u;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8083E31u; pc = t & ~1u; goto out; }
L_8083E30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083E32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7084(void)
{
    REGS();
    switch (pc) {
    case 0x8083E34u: goto L_8083E34;
    case 0x8083E4Cu: goto L_8083E4C;
    case 0x8083E88u: goto L_8083E88;
    case 0x8083E92u: goto L_8083E92;
    case 0x8083E9Au: goto L_8083E9A;
    case 0x8083E9Eu: goto L_8083E9E;
    default: goto bad;
    }
L_8083E34: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083E4E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E4Cu;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x8083E4Du; pc = t & ~1u; goto out; }
L_8083E4C: cyc -= 2; goto L_8083E9E;
L_8083E4E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8083E9E;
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
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x35u; NZ(r0);
cyc -= 2; r14 = 0x807AE88u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x8083E89u; pc = t & ~1u; goto out; }
L_8083E88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1E92u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x8083E93u; pc = t & ~1u; goto out; }
L_8083E92: cyc -= 2; r0 = 0x93u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1E9Au;
cyc -= 2; { u32 t = r14 + 3046; r14 = 0x8083E9Bu; pc = t & ~1u; goto out; }
L_8083E9A: cyc -= 2; r14 = 0x805DE9Eu;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x8083E9Fu; pc = t & ~1u; goto out; }
L_8083E9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083EA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7085(void)
{
    REGS();
    switch (pc) {
    case 0x8083EA4u: goto L_8083EA4;
    case 0x8083EB4u: goto L_8083EB4;
    default: goto bad;
    }
L_8083EA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811F208u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000EB4u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x8083EB5u; pc = t & ~1u; goto out; }
L_8083EB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083EB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7086(void)
{
    REGS();
    switch (pc) {
    case 0x8083EBCu: goto L_8083EBC;
    case 0x8083EE2u: goto L_8083EE2;
    case 0x8083EF2u: goto L_8083EF2;
    case 0x8083F0Au: goto L_8083F0A;
    case 0x8083F1Eu: goto L_8083F1E;
    case 0x8083F32u: goto L_8083F32;
    case 0x8083F5Eu: goto L_8083F5E;
    case 0x8083F70u: goto L_8083F70;
    default: goto bad;
    }
L_8083EBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805CEE2u;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x8083EE3u; pc = t & ~1u; goto out; }
L_8083EE2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083EF2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8015EF2u;
cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8083EF3u; pc = t & ~1u; goto out; }
L_8083EF2: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_8083F00;
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
L_8083F00: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fz) goto L_8083F14;
cyc -= 2; r14 = 0x7FFFF0Au;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8083F0Bu; pc = t & ~1u; goto out; }
L_8083F0A: cyc -= 2; r1 = 0x811F210u;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r1, r4, r1);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r5 + 10, r0);
L_8083F14: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_8083F2A;
cyc -= 2; r14 = 0x7FFFF1Eu;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8083F1Fu; pc = t & ~1u; goto out; }
L_8083F1E: cyc -= 2; r2 = 0x811F214u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r5 + 10, r0);
L_8083F2A: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003F32u;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x8083F33u; pc = t & ~1u; goto out; }
L_8083F32: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x811F0A8u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_8083F48;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
L_8083F48: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083F5E;
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8083F5E;
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r14 = 0x8003F5Eu;
cyc -= 2; { u32 t = r14 + 1474; r14 = 0x8083F5Fu; pc = t & ~1u; goto out; }
L_8083F5E: cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083F70;
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8053F70u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x8083F71u; pc = t & ~1u; goto out; }
L_8083F70: cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083F86;
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
L_8083F86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7087(void)
{
    REGS();
    switch (pc) {
    case 0x8083F94u: goto L_8083F94;
    case 0x8083FAEu: goto L_8083FAE;
    default: goto bad;
    }
L_8083F94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x811F218u;
cyc -= 2; r2 = 0x811F0A8u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v >> 26; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFAEu;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8083FAFu; pc = t & ~1u; goto out; }
L_8083FAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083FB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7088(void)
{
    REGS();
    switch (pc) {
    case 0x8083FB8u: goto L_8083FB8;
    case 0x8083FC0u: goto L_8083FC0;
    case 0x8083FD0u: goto L_8083FD0;
    default: goto bad;
    }
L_8083FB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003FC0u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x8083FC1u; pc = t & ~1u; goto out; }
L_8083FC0: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8083FD0;
cyc -= 2; r14 = 0x805DFD0u;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x8083FD1u; pc = t & ~1u; goto out; }
L_8083FD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083FD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7089(void)
{
    REGS();
    switch (pc) {
    case 0x8083FD4u: goto L_8083FD4;
    case 0x8083FE2u: goto L_8083FE2;
    case 0x8083FF8u: goto L_8083FF8;
    case 0x8084002u: goto L_8084002;
    case 0x8084008u: goto L_8084008;
    default: goto bad;
    }
L_8083FD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
L_8083FE2: cyc -= 2; SUBS(r3, r2, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r1, r2, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084002;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003FF8u;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x8083FF9u; pc = t & ~1u; goto out; }
L_8083FF8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F002u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x8084003u; pc = t & ~1u; goto out; }
L_8084002: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8084008u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8084009u; pc = t & ~1u; goto out; }
L_8084008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808400Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7090(void)
{
    REGS();
    switch (pc) {
    case 0x808400Cu: goto L_808400C;
    case 0x8084014u: goto L_8084014;
    case 0x808401Eu: goto L_808401E;
    case 0x8084020u: goto L_8084020;
    case 0x8084040u: goto L_8084040;
    case 0x808405Au: goto L_808405A;
    default: goto bad;
    }
L_808400C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004014u;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x8084015u; pc = t & ~1u; goto out; }
L_8084014: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_808401E: cyc -= 2; CMP(r0, 0x0u);
L_8084020: cyc -= 2; if (fz) goto L_808405A;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084056;
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8084056;
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; CMP(r0, 0x0u);
L_8084040: cyc -= 2; if (fz) goto L_8084056;
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; ADDS(r2, r2, 0x6Cu);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_8084056: cyc -= 2; r14 = 0x805E05Au;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x808405Bu; pc = t & ~1u; goto out; }
L_808405A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808405Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7091(void)
{
    REGS();
    switch (pc) {
    case 0x808405Cu: goto L_808405C;
    case 0x808406Cu: goto L_808406C;
    default: goto bad;
    }
L_808405C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 52);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r0 + 52, r1);
cyc -= 2; r14 = 0x808306Cu;
cyc -= 2; { u32 t = r14 + 3916; r14 = 0x808406Du; pc = t & ~1u; goto out; }
L_808406C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808406Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7092(void)
{
    REGS();
    switch (pc) {
    case 0x8084070u: goto L_8084070;
    case 0x8084084u: goto L_8084084;
    case 0x808408Au: goto L_808408A;
    case 0x808408Cu: goto L_808408C;
    case 0x80840ACu: goto L_80840AC;
    case 0x80840B2u: goto L_80840B2;
    default: goto bad;
    }
L_8084070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084080;
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084084;
L_8084080: cyc -= 2; r14 = 0x805E084u;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x8084085u; pc = t & ~1u; goto out; }
L_8084084: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800408Au;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x808408Bu; pc = t & ~1u; goto out; }
L_808408A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808408C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80840B4;
cyc -= 2; r1 = ldr16(r4 + 36);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80840A6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 36, r0);
L_80840A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0ACu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x80840ADu; pc = t & ~1u; goto out; }
L_80840AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80830B2u;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x80840B3u; pc = t & ~1u; goto out; }
L_80840B2: cyc -= 2; goto L_80840F4;
L_80840B4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80840C6;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; goto L_80840C8;
L_80840C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80840C8: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80840EE;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fc || fz) goto L_80840E4;
cyc -= 2; SUBS(r1, r1, 0x2u);
L_80840E4: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; goto L_80840F2;
L_80840EE: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80840F2: cyc -= 2; w16(r4 + 36, r0);
L_80840F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80840F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7093(void)
{
    REGS();
    switch (pc) {
    case 0x80840F8u: goto L_80840F8;
    case 0x8084100u: goto L_8084100;
    case 0x8084110u: goto L_8084110;
    case 0x808411Au: goto L_808411A;
    case 0x8084140u: goto L_8084140;
    case 0x8084144u: goto L_8084144;
    default: goto bad;
    }
L_80840F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8004100u;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x8084101u; pc = t & ~1u; goto out; }
L_8084100: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084144;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8084110: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A211Au;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x808411Bu; pc = t & ~1u; goto out; }
L_808411A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808413A;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x811F250u;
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
L_808413A: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8084110u; goto out; } goto L_8084110; }
L_8084140: cyc -= 2; r14 = 0x805E144u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8084145u; pc = t & ~1u; goto out; }
L_8084144: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7094(void)
{
    REGS();
    switch (pc) {
    case 0x808414Cu: goto L_808414C;
    case 0x808415Au: goto L_808415A;
    default: goto bad;
    }
L_808414C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 52);
cyc -= 2; r2 = 0xFFFFC000u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r0 + 52, r1);
cyc -= 2; r14 = 0x808315Au;
cyc -= 2; { u32 t = r14 + 3678; r14 = 0x808415Bu; pc = t & ~1u; goto out; }
L_808415A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808415Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7095(void)
{
    REGS();
    switch (pc) {
    case 0x8084160u: goto L_8084160;
    case 0x8084170u: goto L_8084170;
    default: goto bad;
    }
L_8084160: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 52);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r0 + 52, r1);
cyc -= 2; r14 = 0x8083170u;
cyc -= 2; { u32 t = r14 + 3656; r14 = 0x8084171u; pc = t & ~1u; goto out; }
L_8084170: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7096(void)
{
    REGS();
    switch (pc) {
    case 0x8084174u: goto L_8084174;
    case 0x808417Cu: goto L_808417C;
    case 0x8084196u: goto L_8084196;
    case 0x8084198u: goto L_8084198;
    case 0x80841A6u: goto L_80841A6;
    default: goto bad;
    }
L_8084174: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800417Cu;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x808417Du; pc = t & ~1u; goto out; }
L_808417C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084192;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084196;
L_8084192: cyc -= 2; r14 = 0x805E196u;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x8084197u; pc = t & ~1u; goto out; }
L_8084196: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8084198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 52);
cyc -= 2; r2 = 0xFFFFE000u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r0 + 52, r1);
cyc -= 2; r14 = 0x80831A6u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80841A7u; pc = t & ~1u; goto out; }
L_80841A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80841A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7097(void)
{
    REGS();
    switch (pc) {
    case 0x80841ACu: goto L_80841AC;
    case 0x80841B4u: goto L_80841B4;
    case 0x80841BAu: goto L_80841BA;
    case 0x80841BCu: goto L_80841BC;
    case 0x80841CCu: goto L_80841CC;
    case 0x80841DAu: goto L_80841DA;
    case 0x80841E6u: goto L_80841E6;
    case 0x80841ECu: goto L_80841EC;
    default: goto bad;
    }
L_80841AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E1B4u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x80841B5u; pc = t & ~1u; goto out; }
L_80841B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80831BAu;
cyc -= 2; { u32 t = r14 + 3582; r14 = 0x80841BBu; pc = t & ~1u; goto out; }
L_80841BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80841BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80841CC;
cyc -= 2; r14 = 0x805E1CCu;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x80841CDu; pc = t & ~1u; goto out; }
L_80841CC: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r3 = 0xFFFD0000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F1DAu;
cyc -= 2; { u32 t = r14 + 686; r14 = 0x80841DBu; pc = t & ~1u; goto out; }
L_80841DA: cyc -= 2; r0 = 0xFFFDu;
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F1E6u;
cyc -= 2; { u32 t = r14 + 778; r14 = 0x80841E7u; pc = t & ~1u; goto out; }
L_80841E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80831ECu;
cyc -= 2; { u32 t = r14 + 3532; r14 = 0x80841EDu; pc = t & ~1u; goto out; }
L_80841EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80841EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7098(void)
{
    REGS();
    switch (pc) {
    case 0x8084200u: goto L_8084200;
    case 0x8084210u: goto L_8084210;
    default: goto bad;
    }
L_8084200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FCA8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000210u;
cyc -= 2; { u32 t = r14 + 3372; r14 = 0x8084211u; pc = t & ~1u; goto out; }
L_8084210: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7099(void)
{
    REGS();
    switch (pc) {
    case 0x8084218u: goto L_8084218;
    case 0x8084284u: goto L_8084284;
    case 0x8084290u: goto L_8084290;
    case 0x8084298u: goto L_8084298;
    default: goto bad;
    }
L_8084218: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r4 + 50, r1);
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
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8004284u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x8084285u; pc = t & ~1u; goto out; }
L_8084284: cyc -= 2; r0 = 0x4016u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF290u;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x8084291u; pc = t & ~1u; goto out; }
L_8084290: cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2298u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8084299u; pc = t & ~1u; goto out; }
L_8084298: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808429Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7100(void)
{
    REGS();
    switch (pc) {
    case 0x80842A4u: goto L_80842A4;
    case 0x80842B2u: goto L_80842B2;
    case 0x808432Au: goto L_808432A;
    case 0x808433Eu: goto L_808433E;
    case 0x808434Cu: goto L_808434C;
    case 0x8084352u: goto L_8084352;
    case 0x8084358u: goto L_8084358;
    default: goto bad;
    }
L_80842A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) { pc = 0x8084370u; goto out; }
L_80842B2: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x12u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0x811FCBCu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x78u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084318;
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084318;
cyc -= 2; r0 = 0x3004040u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 112, r5);
L_8084318: cyc -= 2; r0 = 0x315u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF32Au;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x808432Bu; pc = t & ~1u; goto out; }
L_808432A: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 44);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x807733Eu;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x808433Fu; pc = t & ~1u; goto out; }
L_808433E: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084346;
cyc -= 2; w32(r0 + 80, r4);
L_8084346: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801734Cu;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x808434Du; pc = t & ~1u; goto out; }
L_808434C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F352u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8084353u; pc = t & ~1u; goto out; }
L_8084352: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8084358u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x8084359u; pc = t & ~1u; goto out; }
L_8084358: cyc -= 2; { pc = 0x80843B2u; goto out; }
    pc = 0x808435Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7101(void)
{
    REGS();
    switch (pc) {
    case 0x8084370u: goto L_8084370;
    case 0x8084374u: goto L_8084374;
    case 0x8084386u: goto L_8084386;
    case 0x8084396u: goto L_8084396;
    default: goto bad;
    }
L_8084370: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x80843A0u; goto out; }
L_8084374: cyc -= 2; r0 = 0x315u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF386u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x8084387u; pc = t & ~1u; goto out; }
L_8084386: cyc -= 2; r1 = 0x3004040u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r14 = 0x805D396u;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8084397u; pc = t & ~1u; goto out; }
L_8084396: cyc -= 2; { pc = 0x80843B2u; goto out; }
    pc = 0x8084398u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7102(void)
{
    REGS();
    switch (pc) {
    case 0x80843A0u: goto L_80843A0;
    case 0x80843B2u: goto L_80843B2;
    case 0x80843B4u: goto L_80843B4;
    case 0x80843C6u: goto L_80843C6;
    case 0x80843E0u: goto L_80843E0;
    case 0x80843EEu: goto L_80843EE;
    case 0x80843F8u: goto L_80843F8;
    case 0x8084402u: goto L_8084402;
    case 0x8084412u: goto L_8084412;
    default: goto bad;
    }
L_80843A0: cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80843B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80843B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_80843CA;
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r14 = 0x80A23C6u;
cyc -= 2; { u32 t = r14 + 1722; r14 = 0x80843C7u; pc = t & ~1u; goto out; }
L_80843C6: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; goto L_80843CE;
L_80843CA: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80843D2;
L_80843CE: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_80843D2: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xA0u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_80843E0;
cyc -= 2; { pc = 0x80844D4u; goto out; }
L_80843E0: cyc -= 2; r0 = 0x3004040u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80844D4u; goto out; }
L_80843EE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x80844D4u; goto out; }
L_80843F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80844D4u; goto out; }
L_8084402: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8084424u; goto out; }
L_8084412: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = 0x80844D4u; goto out; }
    pc = 0x8084418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7103(void)
{
    REGS();
    switch (pc) {
    case 0x8084424u: goto L_8084424;
    case 0x808442Au: goto L_808442A;
    case 0x8084430u: goto L_8084430;
    case 0x808444Eu: goto L_808444E;
    case 0x8084454u: goto L_8084454;
    case 0x8084460u: goto L_8084460;
    case 0x8084470u: goto L_8084470;
    case 0x8084482u: goto L_8084482;
    case 0x8084486u: goto L_8084486;
    default: goto bad;
    }
L_8084424: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF42Au;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x808442Bu; pc = t & ~1u; goto out; }
L_808442A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8084430u;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x8084431u; pc = t & ~1u; goto out; }
L_8084430: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r5 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808444Eu;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x808444Fu; pc = t & ~1u; goto out; }
L_808444E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8008454u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x8084455u; pc = t & ~1u; goto out; }
L_8084454: cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; r1 = 0x6666u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x80844C6u; goto out; }
L_8084460: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r5 = 0x811FCB4u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8084482;
cyc -= 2; ADDS(r2, r5, 0x0u);
L_8084470: cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (fc && !fz) goto L_8084482;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8084470u; goto out; } goto L_8084470; }
L_8084482: cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (!fz) { pc = 0x808449Cu; goto out; }
L_8084486: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; { pc = 0x80844BAu; goto out; }
    pc = 0x8084494u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7104(void)
{
    REGS();
    switch (pc) {
    case 0x808449Cu: goto L_808449C;
    case 0x80844BAu: goto L_80844BA;
    case 0x80844C0u: goto L_80844C0;
    case 0x80844C6u: goto L_80844C6;
    default: goto bad;
    }
L_808449C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80844C0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80844C6;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
L_80844BA: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x80844F2u; goto out; }
L_80844C0: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x80844F2u; goto out; }
L_80844C6: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80844F2u; goto out; }
    pc = 0x80844D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7105(void)
{
    REGS();
    switch (pc) {
    case 0x80844D4u: goto L_80844D4;
    case 0x80844D8u: goto L_80844D8;
    case 0x80844E2u: goto L_80844E2;
    case 0x80844E8u: goto L_80844E8;
    case 0x80844EEu: goto L_80844EE;
    case 0x80844F2u: goto L_80844F2;
    default: goto bad;
    }
L_80844D4: cyc -= 2; r14 = 0x80794D8u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x80844D9u; pc = t & ~1u; goto out; }
L_80844D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A14E2u;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x80844E3u; pc = t & ~1u; goto out; }
L_80844E2: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x805D4E8u;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x80844E9u; pc = t & ~1u; goto out; }
L_80844E8: cyc -= 2; r0 = 0x18Fu;
cyc -= 2; r14 = 0x80A24EEu;
cyc -= 2; { u32 t = r14 + 1426; r14 = 0x80844EFu; pc = t & ~1u; goto out; }
L_80844EE: cyc -= 2; r14 = 0x805D4F2u;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80844F3u; pc = t & ~1u; goto out; }
L_80844F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80844F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7106(void)
{
    REGS();
    switch (pc) {
    case 0x80844F8u: goto L_80844F8;
    case 0x80845D0u: goto L_80845D0;
    case 0x8084650u: goto L_8084650;
    case 0x808465Au: goto L_808465A;
    case 0x8084664u: goto L_8084664;
    case 0x808466Eu: goto L_808466E;
    case 0x8084676u: goto L_8084676;
    default: goto bad;
    }
L_80844F8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r3 + 30);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 18);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = rd8(r3 + 21);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r9 = r0;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r3 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r7 = 0x3Fu; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r6 = 0x7u; NZ(r6);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r10 = r0;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5D0u;
cyc -= 2; { u32 t = r14 + 3732; r14 = 0x80845D1u; pc = t & ~1u; goto out; }
L_80845D0: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084646;
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r1 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8084646;
cyc -= 2; r1 = ldr32(r1 + 72);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
L_8084646: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F650u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x8084651u; pc = t & ~1u; goto out; }
L_8084650: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F65Au;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x808465Bu; pc = t & ~1u; goto out; }
L_808465A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806F664u;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x8084665u; pc = t & ~1u; goto out; }
L_8084664: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F66Eu;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x808466Fu; pc = t & ~1u; goto out; }
L_808466E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8078676u;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x8084677u; pc = t & ~1u; goto out; }
L_8084676: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7107(void)
{
    REGS();
    switch (pc) {
    case 0x8084688u: goto L_8084688;
    case 0x808469Cu: goto L_808469C;
    case 0x80846DEu: goto L_80846DE;
    case 0x80846E2u: goto L_80846E2;
    case 0x80846E6u: goto L_80846E6;
    default: goto bad;
    }
L_8084688: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x3004040u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 112);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808470Eu; goto out; }
L_808469C: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = 0x80B3B90u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r2 + r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r5 + r7);
cyc -= 2; r7 = 0x2u; NZ(r7);
cyc -= 2; r2 = ldrsh(r2 + r7);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF6DEu;
cyc -= 2; { u32 t = r14 + 3098; r14 = 0x80846DFu; pc = t & ~1u; goto out; }
L_80846DE: cyc -= 2; r14 = 0x7FFF6E2u;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80846E3u; pc = t & ~1u; goto out; }
L_80846E2: cyc -= 2; CMP(r0, 0x72u);
cyc -= 2; if (!fz) { pc = 0x8084700u; goto out; }
L_80846E6: cyc -= 2; r2 = ldr32(r6 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r5 = rd8(r5 + 10);
cyc -= 2; r1 = lsl_r(r1, r5 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 108);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x808470Cu; goto out; }
    pc = 0x80846F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7108(void)
{
    REGS();
    switch (pc) {
    case 0x8084700u: goto L_8084700;
    case 0x808470Cu: goto L_808470C;
    case 0x808470Eu: goto L_808470E;
    case 0x8084710u: goto L_8084710;
    case 0x8084718u: goto L_8084718;
    case 0x808472Cu: goto L_808472C;
    default: goto bad;
    }
L_8084700: cyc -= 2; r2 = ldr32(r6 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r5 = rd8(r5 + 10);
cyc -= 2; r1 = lsl_r(r1, r5 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 108);
cyc -= 2; r0 &= ~r1; NZ(r0);
L_808470C: cyc -= 2; w32(r2 + 108, r0);
L_808470E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8084710: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805D718u;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x8084719u; pc = t & ~1u; goto out; }
L_8084718: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808472C;
cyc -= 2; r0 = 0x811FCC4u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800072Cu;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x808472Du; pc = t & ~1u; goto out; }
L_808472C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808472Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7109(void)
{
    REGS();
    switch (pc) {
    case 0x8084734u: goto L_8084734;
    case 0x8084748u: goto L_8084748;
    case 0x808474Eu: goto L_808474E;
    case 0x808475Au: goto L_808475A;
    case 0x80847E4u: goto L_80847E4;
    case 0x8084804u: goto L_8084804;
    case 0x808480Eu: goto L_808480E;
    case 0x808481Cu: goto L_808481C;
    default: goto bad;
    }
L_8084734: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8084748;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8084748u;
cyc -= 2; { u32 t = r14 + 544; r14 = 0x8084749u; pc = t & ~1u; goto out; }
L_8084748: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x800374Eu;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x808474Fu; pc = t & ~1u; goto out; }
L_808474E: cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_808475A;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x808475Au;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x808475Bu; pc = t & ~1u; goto out; }
L_808475A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; r0 = rd8(r7 + 16);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; r1 = rd8(r7 + 25);
cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r7 + 25, r0);
cyc -= 2; r0 = 0x811FCD0u;
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w8(r7 + 29, r0);
cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; w8(r7 + 28, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r7 + 36, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r7, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x9u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x811FCFCu;
cyc -= 2; w32(r7 + 72, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF7E4u;
cyc -= 2; { u32 t = r14 + 2622; r14 = 0x80847E5u; pc = t & ~1u; goto out; }
L_80847E4: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r7 + r3);
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r7 + r3);
cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r5; NZ(r2);
L_8084804: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF80Eu;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x808480Fu; pc = t & ~1u; goto out; }
L_808480E: cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x800381Cu;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x808481Du; pc = t & ~1u; goto out; }
L_808481C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7110(void)
{
    REGS();
    switch (pc) {
    case 0x8084838u: goto L_8084838;
    case 0x8084880u: goto L_8084880;
    case 0x8084884u: goto L_8084884;
    default: goto bad;
    }
L_8084838: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8084856;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_8084884;
L_8084856: cyc -= 2; r1 = 0x2Eu; NZ(r1);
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
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807A880u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x8084881u; pc = t & ~1u; goto out; }
L_8084880: cyc -= 2; r14 = 0x805D884u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8084885u; pc = t & ~1u; goto out; }
L_8084884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7111(void)
{
    REGS();
    switch (pc) {
    case 0x8084890u: goto L_8084890;
    case 0x80848A0u: goto L_80848A0;
    default: goto bad;
    }
L_8084890: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FCE4u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008A0u;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x80848A1u; pc = t & ~1u; goto out; }
L_80848A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80848A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7112(void)
{
    REGS();
    switch (pc) {
    case 0x80848A8u: goto L_80848A8;
    case 0x80848B2u: goto L_80848B2;
    case 0x80848B4u: goto L_80848B4;
    case 0x80848BCu: goto L_80848BC;
    case 0x80848C2u: goto L_80848C2;
    default: goto bad;
    }
L_80848A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r14 = 0x80848B2u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80848B3u; pc = t & ~1u; goto out; }
L_80848B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80848B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80838BCu;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80848BDu; pc = t & ~1u; goto out; }
L_80848BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8C2u;
cyc -= 2; { u32 t = r14 + 1638; r14 = 0x80848C3u; pc = t & ~1u; goto out; }
L_80848C2: cyc -= 2; r0 = rd8(r4 + 29);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80848D6;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 29, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80848D6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_80848D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80848D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7113(void)
{
    REGS();
    switch (pc) {
    case 0x80848D8u: goto L_80848D8;
    case 0x808491Eu: goto L_808491E;
    case 0x808493Eu: goto L_808493E;
    case 0x8084944u: goto L_8084944;
    case 0x8084956u: goto L_8084956;
    default: goto bad;
    }
L_80848D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x72u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808491E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0xEu);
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
cyc -= 2; r14 = 0x807A91Eu;
cyc -= 2; { u32 t = r14 + 2750; r14 = 0x808491Fu; pc = t & ~1u; goto out; }
L_808491E: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8084938;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_808493E;
L_8084938: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808493Eu;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x808493Fu; pc = t & ~1u; goto out; }
L_808493E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E944u;
cyc -= 2; { u32 t = r14 + 1248; r14 = 0x8084945u; pc = t & ~1u; goto out; }
L_8084944: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084956;
cyc -= 2; r1 = rd8(r5 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8084956;
cyc -= 2; r14 = 0x805D956u;
cyc -= 2; { u32 t = r14 + 2226; r14 = 0x8084957u; pc = t & ~1u; goto out; }
L_8084956: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7114(void)
{
    REGS();
    switch (pc) {
    case 0x8084960u: goto L_8084960;
    default: goto bad;
    }
L_8084960: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8084962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7115(void)
{
    REGS();
    switch (pc) {
    case 0x8084964u: goto L_8084964;
    default: goto bad;
    }
L_8084964: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8084966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7116(void)
{
    REGS();
    switch (pc) {
    case 0x8084968u: goto L_8084968;
    case 0x8084988u: goto L_8084988;
    case 0x8084994u: goto L_8084994;
    case 0x8084998u: goto L_8084998;
    default: goto bad;
    }
L_8084968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fz) goto L_8084980;
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_808497A;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8084994;
cyc -= 2; goto L_808498A;
L_808497A: cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) goto L_808498A;
cyc -= 2; goto L_8084994;
L_8084980: cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x80A1988u;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x8084989u; pc = t & ~1u; goto out; }
L_8084988: cyc -= 2; goto L_8084994;
L_808498A: cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; r2 = rd8(r0 + 14);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1994u;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8084995u; pc = t & ~1u; goto out; }
L_8084994: cyc -= 2; r14 = 0x805D998u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x8084999u; pc = t & ~1u; goto out; }
L_8084998: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808499Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7117(void)
{
    REGS();
    switch (pc) {
    case 0x808499Cu: goto L_808499C;
    case 0x80849ACu: goto L_80849AC;
    default: goto bad;
    }
L_808499C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FD04u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009ACu;
cyc -= 2; { u32 t = r14 + 1424; r14 = 0x80849ADu; pc = t & ~1u; goto out; }
L_80849AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80849AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7118(void)
{
    REGS();
    switch (pc) {
    case 0x80849B4u: goto L_80849B4;
    case 0x80849C8u: goto L_80849C8;
    case 0x80849D0u: goto L_80849D0;
    case 0x80849E6u: goto L_80849E6;
    default: goto bad;
    }
L_80849B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80849E8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B9C8u;
cyc -= 2; { u32 t = r14 + 3136; r14 = 0x80849C9u; pc = t & ~1u; goto out; }
L_80849C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80849D0;
cyc -= 2; r14 = 0x805D9D0u;
cyc -= 2; { u32 t = r14 + 2104; r14 = 0x80849D1u; pc = t & ~1u; goto out; }
L_80849D0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80849E6u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x80849E7u; pc = t & ~1u; goto out; }
L_80849E6: cyc -= 2; goto L_80849F8;
L_80849E8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_80849F8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80849FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7119(void)
{
    REGS();
    switch (pc) {
    case 0x8084A00u: goto L_8084A00;
    default: goto bad;
    }
L_8084A00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8084A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7120(void)
{
    REGS();
    switch (pc) {
    case 0x8084A04u: goto L_8084A04;
    default: goto bad;
    }
L_8084A04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084A82;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r12 = r0;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x18u);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r4 = 0xCu; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x18u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x5Cu);
cyc -= 2; w16(r0 + 0, r1);
L_8084A82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084A84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7121(void)
{
    REGS();
    switch (pc) {
    case 0x8084A8Cu: goto L_8084A8C;
    default: goto bad;
    }
L_8084A8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084AA4;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_8084AA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084AA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7122(void)
{
    REGS();
    switch (pc) {
    case 0x8084AA8u: goto L_8084AA8;
    case 0x8084AB0u: goto L_8084AB0;
    case 0x8084ACCu: goto L_8084ACC;
    default: goto bad;
    }
L_8084AA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EAB0u;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8084AB1u; pc = t & ~1u; goto out; }
L_8084AB0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084ACC;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xDFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DACCu;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x8084ACDu; pc = t & ~1u; goto out; }
L_8084ACC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084ACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7123(void)
{
    REGS();
    switch (pc) {
    case 0x8084AD8u: goto L_8084AD8;
    case 0x8084B0Cu: goto L_8084B0C;
    case 0x8084B18u: goto L_8084B18;
    case 0x8084B24u: goto L_8084B24;
    case 0x8084B2Eu: goto L_8084B2E;
    case 0x8084B38u: goto L_8084B38;
    case 0x8084B42u: goto L_8084B42;
    case 0x8084B4Eu: goto L_8084B4E;
    case 0x8084B5Au: goto L_8084B5A;
    case 0x8084B66u: goto L_8084B66;
    default: goto bad;
    }
L_8084AD8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r4 = ldrsh(r0 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r4, r4, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r0 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r4 |= r1; NZ(r4);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r5 = 0x403Du;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB0Cu;
cyc -= 2; { u32 t = r14 + 1690; r14 = 0x8084B0Du; pc = t & ~1u; goto out; }
L_8084B0C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB18u;
cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8084B19u; pc = t & ~1u; goto out; }
L_8084B18: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB24u;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x8084B25u; pc = t & ~1u; goto out; }
L_8084B24: cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB2Eu;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8084B2Fu; pc = t & ~1u; goto out; }
L_8084B2E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB38u;
cyc -= 2; { u32 t = r14 + 1646; r14 = 0x8084B39u; pc = t & ~1u; goto out; }
L_8084B38: cyc -= 2; ADDS(r1, r4, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB42u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8084B43u; pc = t & ~1u; goto out; }
L_8084B42: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB4Eu;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8084B4Fu; pc = t & ~1u; goto out; }
L_8084B4E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB5Au;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8084B5Bu; pc = t & ~1u; goto out; }
L_8084B5A: cyc -= 2; ADDS(r4, r4, 0x41u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFB66u;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8084B67u; pc = t & ~1u; goto out; }
L_8084B66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084B68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7124(void)
{
    REGS();
    switch (pc) {
    case 0x8084B70u: goto L_8084B70;
    case 0x8084B80u: goto L_8084B80;
    default: goto bad;
    }
L_8084B70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FD18u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B80u;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x8084B81u; pc = t & ~1u; goto out; }
L_8084B80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084B82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7125(void)
{
    REGS();
    switch (pc) {
    case 0x8084B88u: goto L_8084B88;
    case 0x8084BB4u: goto L_8084BB4;
    default: goto bad;
    }
L_8084B88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 12, r3);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8084BC4u; goto out; }
L_8084BB4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8084BCAu; goto out; }
    pc = 0x8084BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7126(void)
{
    REGS();
    switch (pc) {
    case 0x8084BC4u: goto L_8084BC4;
    case 0x8084BCAu: goto L_8084BCA;
    case 0x8084BE2u: goto L_8084BE2;
    case 0x8084C02u: goto L_8084C02;
    case 0x8084C0Cu: goto L_8084C0C;
    case 0x8084C3Au: goto L_8084C3A;
    default: goto bad;
    }
L_8084BC4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w16(r0 + 0, r3);
L_8084BCA: cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fz) goto L_8084BFA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BBE2u;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x8084BE3u; pc = t & ~1u; goto out; }
L_8084BE2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084BFA;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; w8(r5 + 12, r4);
L_8084BFA: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C02u;
cyc -= 2; { u32 t = r14 + 1782; r14 = 0x8084C03u; pc = t & ~1u; goto out; }
L_8084C02: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x807FC0Cu;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x8084C0Du; pc = t & ~1u; goto out; }
L_8084C0C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r5 + 112, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8084C3Au;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x8084C3Bu; pc = t & ~1u; goto out; }
L_8084C3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084C3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7127(void)
{
    REGS();
    switch (pc) {
    case 0x8084C40u: goto L_8084C40;
    case 0x8084C4Eu: goto L_8084C4E;
    case 0x8084C66u: goto L_8084C66;
    case 0x8084C70u: goto L_8084C70;
    case 0x8084C7Eu: goto L_8084C7E;
    case 0x8084C84u: goto L_8084C84;
    case 0x8084C8Au: goto L_8084C8A;
    default: goto bad;
    }
L_8084C40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x86u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x807BC4Eu;
cyc -= 2; { u32 t = r14 + 2490; r14 = 0x8084C4Fu; pc = t & ~1u; goto out; }
L_8084C4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084C8A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8084C66;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x807BC66u;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x8084C67u; pc = t & ~1u; goto out; }
L_8084C66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r1);
L_8084C70: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C7Eu;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x8084C7Fu; pc = t & ~1u; goto out; }
L_8084C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8084C84u;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x8084C85u; pc = t & ~1u; goto out; }
L_8084C84: cyc -= 2; r0 = 0x151u;
cyc -= 2; r14 = 0x8003C8Au;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8084C8Bu; pc = t & ~1u; goto out; }
L_8084C8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084C8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7128(void)
{
    REGS();
    switch (pc) {
    case 0x8084C90u: goto L_8084C90;
    case 0x8084CB4u: goto L_8084CB4;
    case 0x8084CD0u: goto L_8084CD0;
    case 0x8084CD6u: goto L_8084CD6;
    case 0x8084CDCu: goto L_8084CDC;
    default: goto bad;
    }
L_8084C90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084CDC;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BCB4u;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x8084CB5u; pc = t & ~1u; goto out; }
L_8084CB4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003CD0u;
cyc -= 2; { u32 t = r14 + 1576; r14 = 0x8084CD1u; pc = t & ~1u; goto out; }
L_8084CD0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8084CD6u;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x8084CD7u; pc = t & ~1u; goto out; }
L_8084CD6: cyc -= 2; r0 = 0x151u;
cyc -= 2; r14 = 0x8003CDCu;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8084CDDu; pc = t & ~1u; goto out; }
L_8084CDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7129(void)
{
    REGS();
    switch (pc) {
    case 0x8084CE4u: goto L_8084CE4;
    case 0x8084CECu: goto L_8084CEC;
    case 0x8084D0Au: goto L_8084D0A;
    case 0x8084D1Eu: goto L_8084D1E;
    case 0x8084D5Cu: goto L_8084D5C;
    case 0x8084D62u: goto L_8084D62;
    case 0x8084D68u: goto L_8084D68;
    default: goto bad;
    }
L_8084CE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8084CECu;
cyc -= 2; { u32 t = r14 + 408; r14 = 0x8084CEDu; pc = t & ~1u; goto out; }
L_8084CEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084D68;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8084D00;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_8084D30;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8084D14;
cyc -= 2; goto L_8084D30;
L_8084D00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BD0Au;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x8084D0Bu; pc = t & ~1u; goto out; }
L_8084D0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084D30;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_8084D68;
L_8084D14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BD1Eu;
cyc -= 2; { u32 t = r14 + 2282; r14 = 0x8084D1Fu; pc = t & ~1u; goto out; }
L_8084D1E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8084D2C;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; goto L_8084D2E;
L_8084D2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8084D2E: cyc -= 2; w8(r4 + 15, r0);
L_8084D30: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084D68;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D5Cu;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x8084D5Du; pc = t & ~1u; goto out; }
L_8084D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8084D62u;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x8084D63u; pc = t & ~1u; goto out; }
L_8084D62: cyc -= 2; r0 = 0x151u;
cyc -= 2; r14 = 0x8003D68u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x8084D69u; pc = t & ~1u; goto out; }
L_8084D68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084D6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7130(void)
{
    REGS();
    switch (pc) {
    case 0x8084D70u: goto L_8084D70;
    case 0x8084DD6u: goto L_8084DD6;
    case 0x8084DEAu: goto L_8084DEA;
    case 0x8084E00u: goto L_8084E00;
    default: goto bad;
    }
L_8084D70: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x811FD28u;
cyc -= 2; r2 = rd8(r7 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r10 = r0;
cyc -= 2; r0 = 0x80B3BB0u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr32(r7 + 112);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r4 = ldrsh(r7 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r7 + r5);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; r8_ = r2;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r1 = r9;
cyc -= 2; SUBS(r0, r1, r5);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r1, r4, r2);
cyc -= 2; ADDS(r6, r7, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; r14 = 0x7FFFDD6u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x8084DD7u; pc = t & ~1u; goto out; }
L_8084DD6: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFDEAu;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x8084DEBu; pc = t & ~1u; goto out; }
L_8084DEA: cyc -= 2; r5 = r5 + r9;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r4 = r4 + r8_;
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFE00u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x8084E01u; pc = t & ~1u; goto out; }
L_8084E00: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084E0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7131(void)
{
    REGS();
    switch (pc) {
    case 0x8084E18u: goto L_8084E18;
    case 0x8084E5Cu: goto L_8084E5C;
    case 0x8084E6Au: goto L_8084E6A;
    case 0x8084E7Au: goto L_8084E7A;
    default: goto bad;
    }
L_8084E18: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x80B3BB0u;
cyc -= 2; r2 = rd8(r7 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r7 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r7 + r5);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r6 = ldrsb(r2 + r6);
cyc -= 2; SUBS(r1, r4, r6);
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE5Cu;
cyc -= 2; { u32 t = r14 + 842; r14 = 0x8084E5Du; pc = t & ~1u; goto out; }
L_8084E5C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFE6Au;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8084E6Bu; pc = t & ~1u; goto out; }
L_8084E6A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r4, r6);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFE7Au;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x8084E7Bu; pc = t & ~1u; goto out; }
L_8084E7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084E7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7132(void)
{
    REGS();
    switch (pc) {
    case 0x8084E84u: goto L_8084E84;
    case 0x8084EA8u: goto L_8084EA8;
    case 0x8084EAEu: goto L_8084EAE;
    case 0x8084EB6u: goto L_8084EB6;
    default: goto bad;
    }
L_8084E84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FD28u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r1, r2);
cyc -= 2; r3 = ldr16(r2 + 0);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; r2 = 0x80B3BB0u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr32(r0 + 112);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r0, r2, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { pc = 0x8084EC4u; goto out; }
L_8084EA8: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { pc = 0x8084EC4u; goto out; }
L_8084EAE: cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x8084EC4u; goto out; }
L_8084EB6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8084EC6u; goto out; }
    pc = 0x8084EBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7133(void)
{
    REGS();
    switch (pc) {
    case 0x8084EC4u: goto L_8084EC4;
    case 0x8084EC6u: goto L_8084EC6;
    case 0x8084EC8u: goto L_8084EC8;
    case 0x8084ED8u: goto L_8084ED8;
    default: goto bad;
    }
L_8084EC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8084EC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8084EC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FD50u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000ED8u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x8084ED9u; pc = t & ~1u; goto out; }
L_8084ED8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7134(void)
{
    REGS();
    switch (pc) {
    case 0x8084EE0u: goto L_8084EE0;
    case 0x8084EF0u: goto L_8084EF0;
    case 0x8084EF8u: goto L_8084EF8;
    case 0x8084F02u: goto L_8084F02;
    case 0x8084F0Au: goto L_8084F0A;
    case 0x8084F10u: goto L_8084F10;
    case 0x8084F14u: goto L_8084F14;
    default: goto bad;
    }
L_8084EE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8084EFC;
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807BEF0u;
cyc -= 2; { u32 t = r14 + 1464; r14 = 0x8084EF1u; pc = t & ~1u; goto out; }
L_8084EF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084EF8;
cyc -= 2; r14 = 0x805DEF8u;
cyc -= 2; { u32 t = r14 + 784; r14 = 0x8084EF9u; pc = t & ~1u; goto out; }
L_8084EF8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
L_8084EFC: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8084F2Eu; goto out; }
L_8084F02: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (fz) { pc = 0x8084F20u; goto out; }
L_8084F0A: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807BF10u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x8084F11u; pc = t & ~1u; goto out; }
L_8084F10: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8084F2Eu; goto out; }
L_8084F14: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x8084FBEu; goto out; }
    pc = 0x8084F1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7135(void)
{
    REGS();
    switch (pc) {
    case 0x8084F20u: goto L_8084F20;
    case 0x8084F26u: goto L_8084F26;
    case 0x8084F2Eu: goto L_8084F2E;
    case 0x8084F36u: goto L_8084F36;
    case 0x8084F3Au: goto L_8084F3A;
    case 0x8084F42u: goto L_8084F42;
    case 0x8084F4Eu: goto L_8084F4E;
    case 0x8084F56u: goto L_8084F56;
    case 0x8084FB8u: goto L_8084FB8;
    case 0x8084FBEu: goto L_8084FBE;
    default: goto bad;
    }
L_8084F20: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807BF26u;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x8084F27u; pc = t & ~1u; goto out; }
L_8084F26: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084F2E;
cyc -= 2; r14 = 0x805DF2Eu;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x8084F2Fu; pc = t & ~1u; goto out; }
L_8084F2E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084F48;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084F36: cyc -= 2; r14 = 0x8003F3Au;
cyc -= 2; { u32 t = r14 + 512; r14 = 0x8084F3Bu; pc = t & ~1u; goto out; }
L_8084F3A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8084F42;
cyc -= 2; r14 = 0x805DF42u;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x8084F43u; pc = t & ~1u; goto out; }
L_8084F42: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8084F56;
L_8084F48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DF4Eu;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8084F4Fu; pc = t & ~1u; goto out; }
L_8084F4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8084F56;
cyc -= 2; r14 = 0x805DF56u;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x8084F57u; pc = t & ~1u; goto out; }
L_8084F56: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x811FD88u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8003FB8u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8084FB9u; pc = t & ~1u; goto out; }
L_8084FB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8084FBEu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8084FBFu; pc = t & ~1u; goto out; }
L_8084FBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084FC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7136(void)
{
    REGS();
    switch (pc) {
    case 0x8084FC4u: goto L_8084FC4;
    case 0x8084FE0u: goto L_8084FE0;
    case 0x8084FE6u: goto L_8084FE6;
    case 0x8084FF8u: goto L_8084FF8;
    case 0x8085020u: goto L_8085020;
    case 0x8085026u: goto L_8085026;
    default: goto bad;
    }
L_8084FC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = rd8(r7 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x806EFE0u;
cyc -= 2; { u32 t = r14 + 1760; r14 = 0x8084FE1u; pc = t & ~1u; goto out; }
L_8084FE0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80850CAu; goto out; }
L_8084FE6: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r3 + 48, r0);
cyc -= 2; r4 = ldr32(r6 + 52);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8084FF8;
cyc -= 2; { pc = 0x80851AAu; goto out; }
L_8084FF8: cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x26u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085010;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r5 + 0, r4);
L_8085010: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8085030u; goto out; }
L_8085020: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8004026u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8085027u; pc = t & ~1u; goto out; }
L_8085026: cyc -= 2; { pc = 0x8085036u; goto out; }
    pc = 0x8085028u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7137(void)
{
    REGS();
    switch (pc) {
    case 0x8085030u: goto L_8085030;
    case 0x8085036u: goto L_8085036;
    case 0x8085040u: goto L_8085040;
    case 0x808504Au: goto L_808504A;
    case 0x8085058u: goto L_8085058;
    case 0x8085072u: goto L_8085072;
    case 0x808508Au: goto L_808508A;
    case 0x808508Eu: goto L_808508E;
    case 0x8085092u: goto L_8085092;
    default: goto bad;
    }
L_8085030: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8004036u;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8085037u; pc = t & ~1u; goto out; }
L_8085036: cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8085068;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r7 + 15, r0);
L_8085040: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x80A204Au;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x808504Bu; pc = t & ~1u; goto out; }
L_808504A: cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8085040u; goto out; } goto L_8085040; }
L_8085058: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; r1 = rd8(r7 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; w32(r7 + 112, r2);
cyc -= 2; w32(r7 + 108, r2);
L_8085068: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = rd8(r2 + 28);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8085072;
cyc -= 2; { pc = 0x80851AAu; goto out; }
L_8085072: cyc -= 2; r1 = 0x811FD68u;
cyc -= 2; r0 = rd8(r2 + 29);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80850BAu; goto out; }
L_808508A: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80850A0u; goto out; }
L_808508E: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80850B2u; goto out; }
L_8085092: cyc -= 2; { pc = 0x80851AAu; goto out; }
    pc = 0x8085094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7138(void)
{
    REGS();
    switch (pc) {
    case 0x80850A0u: goto L_80850A0;
    case 0x80850AAu: goto L_80850AA;
    case 0x80850B2u: goto L_80850B2;
    case 0x80850BAu: goto L_80850BA;
    case 0x80850C2u: goto L_80850C2;
    case 0x80850CAu: goto L_80850CA;
    case 0x80850D8u: goto L_80850D8;
    case 0x80850E8u: goto L_80850E8;
    case 0x808511Eu: goto L_808511E;
    case 0x8085128u: goto L_8085128;
    case 0x808512Cu: goto L_808512C;
    case 0x8085130u: goto L_8085130;
    default: goto bad;
    }
L_80850A0: cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fz) goto L_80850AA;
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (fz) goto L_80850C2;
cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850AA: cyc -= 2; r0 = ldr32(r7 + 112);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; w32(r7 + 112, r0);
cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850B2: cyc -= 2; r0 = ldr32(r7 + 112);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w32(r7 + 112, r0);
cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850BA: cyc -= 2; r0 = ldr32(r7 + 108);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; w32(r7 + 108, r0);
cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850C2: cyc -= 2; r0 = ldr32(r7 + 108);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w32(r7 + 108, r0);
cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850CA: cyc -= 2; r0 = rd8(r7 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80850D8;
cyc -= 2; w8(r7 + 15, r1);
cyc -= 2; r0 = 0x83u; NZ(r0);
cyc -= 2; r14 = 0x80A20D8u;
cyc -= 2; { u32 t = r14 + 2472; r14 = 0x80850D9u; pc = t & ~1u; goto out; }
L_80850D8: cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r8_ = r2;
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (!fz) { pc = 0x80851A4u; goto out; }
L_80850E8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r3 = 0x812661Cu;
cyc -= 2; r2 = rd8(r6 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x800411Eu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x808511Fu; pc = t & ~1u; goto out; }
L_808511E: cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 29);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8085146u; goto out; }
L_8085128: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808513Cu; goto out; }
L_808512C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808514Cu; goto out; }
L_8085130: cyc -= 2; { pc = 0x8085150u; goto out; }
    pc = 0x8085132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7139(void)
{
    REGS();
    switch (pc) {
    case 0x808513Cu: goto L_808513C;
    case 0x8085146u: goto L_8085146;
    case 0x808514Cu: goto L_808514C;
    case 0x8085150u: goto L_8085150;
    case 0x8085166u: goto L_8085166;
    case 0x8085174u: goto L_8085174;
    case 0x8085190u: goto L_8085190;
    case 0x808519Au: goto L_808519A;
    case 0x80851A4u: goto L_80851A4;
    case 0x80851AAu: goto L_80851AA;
    case 0x80851C0u: goto L_80851C0;
    case 0x80851F6u: goto L_80851F6;
    case 0x8085208u: goto L_8085208;
    case 0x808521Au: goto L_808521A;
    case 0x808522Eu: goto L_808522E;
    case 0x808523Cu: goto L_808523C;
    case 0x8085250u: goto L_8085250;
    case 0x8085266u: goto L_8085266;
    case 0x8085274u: goto L_8085274;
    default: goto bad;
    }
L_808513C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8085150;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; goto L_8085150;
L_8085146: cyc -= 2; r4 = 0xC0u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; goto L_8085150;
L_808514C: cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_8085150: cyc -= 2; r6 = 0x80C8888u;
cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = (u32)((s32)v >> 24); NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F166u;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x8085167u; pc = t & ~1u; goto out; }
L_8085166: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F174u;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x8085175u; pc = t & ~1u; goto out; }
L_8085174: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r7 + 108);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r7 + 108, r1);
cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F190u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x8085191u; pc = t & ~1u; goto out; }
L_8085190: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F19Au;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x808519Bu; pc = t & ~1u; goto out; }
L_808519A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r7 + 112);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r7 + 112, r1);
L_80851A4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 0, r0);
L_80851AA: cyc -= 2; r0 = ldr32(r7 + 44);
cyc -= 2; w32(r7 + 84, r0);
cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; w32(r7 + 80, r0);
cyc -= 2; r0 = ldr32(r7 + 108);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80851C0;
cyc -= 2; r0 = ldr32(r7 + 112);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80851C0;
cyc -= 2; { pc = 0x80853D0u; goto out; }
L_80851C0: cyc -= 2; r0 = ldr32(r7 + 112);
cyc -= 2; r1 = 0xFFFF0000u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_80851D0;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_80851D2;
L_80851D0: cyc -= 2; w32(r7 + 112, r1);
L_80851D2: cyc -= 2; r0 = ldr32(r7 + 108);
cyc -= 2; r1 = 0xFFFF0000u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_80851E2;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_80851E4;
L_80851E2: cyc -= 2; w32(r7 + 108, r1);
L_80851E4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80851F6;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80A21F6u;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x80851F7u; pc = t & ~1u; goto out; }
L_80851F6: cyc -= 2; r0 = ldr32(r7 + 44);
cyc -= 2; r1 = ldr32(r7 + 108);
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r1 = ldr32(r7 + 48);
cyc -= 2; r2 = ldr32(r7 + 112);
cyc -= 2; ADDS(r3, r1, r2);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8004208u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8085209u; pc = t & ~1u; goto out; }
L_8085208: cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r0 = ldr32(r7 + 108);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F21Au;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x808521Bu; pc = t & ~1u; goto out; }
L_808521A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r5 = 0x80C8888u;
cyc -= 2; r1 = rd8(r7 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; r14 = 0x806F22Eu;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x808522Fu; pc = t & ~1u; goto out; }
L_808522E: cyc -= 2; w16(r7 + 36, r0);
cyc -= 2; r0 = ldr32(r7 + 112);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F23Cu;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x808523Du; pc = t & ~1u; goto out; }
L_808523C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = rd8(r7 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; r14 = 0x806F250u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x8085251u; pc = t & ~1u; goto out; }
L_8085250: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; SUBS(r4, 0u, r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz || fn != fv) goto L_8085260;
cyc -= 2; w16(r7 + 36, r4);
L_8085260: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085298u; goto out; }
L_8085266: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8085294u; goto out; }
L_8085274: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r7 + r0);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 = ldr32(r7 + 124);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r7 + 124, r0);
cyc -= 2; { pc = 0x80852BCu; goto out; }
    pc = 0x8085282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7140(void)
{
    REGS();
    switch (pc) {
    case 0x8085294u: goto L_8085294;
    case 0x8085298u: goto L_8085298;
    case 0x80852A6u: goto L_80852A6;
    default: goto bad;
    }
L_8085294: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80852BAu; goto out; }
L_8085298: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0xFFFFF000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x80852B8u; goto out; }
L_80852A6: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r7 + r0);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 = ldr32(r7 + 124);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r7 + 124, r0);
cyc -= 2; { pc = 0x80852BCu; goto out; }
    pc = 0x80852B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7141(void)
{
    REGS();
    switch (pc) {
    case 0x80852B8u: goto L_80852B8;
    case 0x80852BAu: goto L_80852BA;
    case 0x80852BCu: goto L_80852BC;
    case 0x80852C2u: goto L_80852C2;
    case 0x80852C8u: goto L_80852C8;
    case 0x8085320u: goto L_8085320;
    case 0x8085326u: goto L_8085326;
    case 0x808532Au: goto L_808532A;
    case 0x8085332u: goto L_8085332;
    default: goto bad;
    }
L_80852B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80852BA: cyc -= 2; w8(r7 + 11, r0);
L_80852BC: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80852C2u;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x80852C3u; pc = t & ~1u; goto out; }
L_80852C2: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80AE2C8u;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x80852C9u; pc = t & ~1u; goto out; }
L_80852C8: cyc -= 2; r1 = ldr32(r7 + 84);
cyc -= 2; r0 = ldr32(r7 + 44);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80852E8;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x85u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_80852E2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r7 + 108, r0);
cyc -= 2; goto L_80852F2;
L_80852E2: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_80852F2;
L_80852E8: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
L_80852F2: cyc -= 2; r1 = ldr32(r7 + 80);
cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_808530A;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8085306;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r7 + 112, r0);
cyc -= 2; goto L_808530E;
L_8085306: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; goto L_808530C;
L_808530A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808530C: cyc -= 2; w8(r2 + 0, r0);
L_808530E: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085320;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8085320u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8085321u; pc = t & ~1u; goto out; }
L_8085320: cyc -= 2; r1 = ldr32(r7 + 108);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085374u; goto out; }
L_8085326: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x808534Au; goto out; }
L_808532A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x808533Cu; goto out; }
L_8085332: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8085340u; goto out; }
    pc = 0x8085336u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7142(void)
{
    REGS();
    switch (pc) {
    case 0x808533Cu: goto L_808533C;
    case 0x8085340u: goto L_8085340;
    case 0x808534Au: goto L_808534A;
    case 0x8085374u: goto L_8085374;
    case 0x80853C8u: goto L_80853C8;
    case 0x80853CEu: goto L_80853CE;
    case 0x80853D0u: goto L_80853D0;
    case 0x80853E6u: goto L_80853E6;
    case 0x80853ECu: goto L_80853EC;
    default: goto bad;
    }
L_808533C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
L_8085340: cyc -= 2; w32(r7 + 108, r0);
cyc -= 2; r2 = ldr16(r7 + 42);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; goto L_808535E;
L_808534A: cyc -= 2; CMP(r1, 0x7Fu);
cyc -= 2; if (fc && !fz) goto L_8085352;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8085356;
L_8085352: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x80u);
L_8085356: cyc -= 2; w32(r7 + 108, r0);
cyc -= 2; r2 = ldr16(r7 + 42);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_808535E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8085374;
cyc -= 2; r0 = ldr32(r7 + 108);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_808536E;
cyc -= 2; ADDS(r0, r0, 0x3u);
L_808536E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r7 + 108, r0);
L_8085374: cyc -= 2; r1 = ldr32(r7 + 112);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80853C2;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_808539C;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_808538A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_808538E;
L_808538A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
L_808538E: cyc -= 2; w32(r7 + 112, r0);
cyc -= 2; r1 = ldr16(r7 + 42);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) goto L_80853C2;
cyc -= 2; goto L_80853B4;
L_808539C: cyc -= 2; CMP(r1, 0x7Fu);
cyc -= 2; if (fc && !fz) goto L_80853A4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80853A8;
L_80853A4: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x80u);
L_80853A8: cyc -= 2; w32(r7 + 112, r0);
cyc -= 2; r1 = ldr16(r7 + 42);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xE0u);
cyc -= 2; if (!fz) goto L_80853C2;
L_80853B4: cyc -= 2; r0 = ldr32(r7 + 112);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80853BC;
cyc -= 2; ADDS(r0, r0, 0x3u);
L_80853BC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r7 + 112, r0);
L_80853C2: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80853C8u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x80853C9u; pc = t & ~1u; goto out; }
L_80853C8: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80853CEu;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x80853CFu; pc = t & ~1u; goto out; }
L_80853CE: cyc -= 2; goto L_80853E6;
L_80853D0: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80853E6;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x80A13E6u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x80853E7u; pc = t & ~1u; goto out; }
L_80853E6: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80853ECu;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x80853EDu; pc = t & ~1u; goto out; }
L_80853EC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80853F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7143(void)
{
    REGS();
    switch (pc) {
    case 0x80853F8u: goto L_80853F8;
    case 0x8085408u: goto L_8085408;
    case 0x8085416u: goto L_8085416;
    default: goto bad;
    }
L_80853F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FD74u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000408u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8085409u; pc = t & ~1u; goto out; }
L_8085408: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r14 = 0x8078416u;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x8085417u; pc = t & ~1u; goto out; }
L_8085416: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7144(void)
{
    REGS();
    switch (pc) {
    case 0x8085420u: goto L_8085420;
    case 0x8085434u: goto L_8085434;
    case 0x808544Au: goto L_808544A;
    case 0x8085464u: goto L_8085464;
    case 0x808546Au: goto L_808546A;
    case 0x8085470u: goto L_8085470;
    default: goto bad;
    }
L_8085420: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x7FFF434u;
cyc -= 2; { u32 t = r14 + 3784; r14 = 0x8085435u; pc = t & ~1u; goto out; }
L_8085434: cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fz) goto L_808543E;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_808545E;
L_808543E: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x7FFF44Au;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x808544Bu; pc = t & ~1u; goto out; }
L_808544A: cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fz) goto L_8085454;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_808545E;
L_8085454: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_8085470;
L_808545E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8085464u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x8085465u; pc = t & ~1u; goto out; }
L_8085464: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE46Au;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x808546Bu; pc = t & ~1u; goto out; }
L_808546A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8085470u;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8085471u; pc = t & ~1u; goto out; }
L_8085470: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7145(void)
{
    REGS();
    switch (pc) {
    case 0x8085474u: goto L_8085474;
    case 0x808547Cu: goto L_808547C;
    case 0x8085482u: goto L_8085482;
    case 0x8085488u: goto L_8085488;
    case 0x80854A8u: goto L_80854A8;
    case 0x80854B2u: goto L_80854B2;
    case 0x80854B6u: goto L_80854B6;
    case 0x80854C2u: goto L_80854C2;
    case 0x80854DAu: goto L_80854DA;
    default: goto bad;
    }
L_8085474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808547Cu;
cyc -= 2; { u32 t = r14 + 1116; r14 = 0x808547Du; pc = t & ~1u; goto out; }
L_808547C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E482u;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8085483u; pc = t & ~1u; goto out; }
L_8085482: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8085488u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8085489u; pc = t & ~1u; goto out; }
L_8085488: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; r0 = 0x7FFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_80854A8;
cyc -= 2; r2 = 0xFFFE0000u;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805E4A8u;
cyc -= 2; { u32 t = r14 + 636; r14 = 0x80854A9u; pc = t & ~1u; goto out; }
L_80854A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x7FFF4B2u;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x80854B3u; pc = t & ~1u; goto out; }
L_80854B2: cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fz) { pc = 0x8085510u; goto out; }
L_80854B6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (!fz) { pc = 0x80854ECu; goto out; }
L_80854C2: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0xD0u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0xFF30u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807C4DAu;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x80854DBu; pc = t & ~1u; goto out; }
L_80854DA: cyc -= 2; { pc = 0x80854FEu; goto out; }
    pc = 0x80854DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7146(void)
{
    REGS();
    switch (pc) {
    case 0x80854ECu: goto L_80854EC;
    case 0x80854FEu: goto L_80854FE;
    case 0x808550Au: goto L_808550A;
    case 0x8085510u: goto L_8085510;
    default: goto bad;
    }
L_80854EC: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0xFFC0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_80854FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2Bu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A150Au;
cyc -= 2; { u32 t = r14 + 3226; r14 = 0x808550Bu; pc = t & ~1u; goto out; }
L_808550A: cyc -= 2; r0 = 0x12Du;
cyc -= 2; r14 = 0x80A2510u;
cyc -= 2; { u32 t = r14 + 1392; r14 = 0x8085511u; pc = t & ~1u; goto out; }
L_8085510: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7147(void)
{
    REGS();
    switch (pc) {
    case 0x808551Cu: goto L_808551C;
    case 0x8085526u: goto L_8085526;
    case 0x8085530u: goto L_8085530;
    case 0x8085534u: goto L_8085534;
    case 0x8085556u: goto L_8085556;
    case 0x8085570u: goto L_8085570;
    default: goto bad;
    }
L_808551C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085590u; goto out; }
L_8085526: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003530u;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x8085531u; pc = t & ~1u; goto out; }
L_8085530: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80855C4u; goto out; }
L_8085534: cyc -= 2; r1 = ldr32(r5 + 120);
cyc -= 2; r0 = 0x11FFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_8085556;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805E556u;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x8085557u; pc = t & ~1u; goto out; }
L_8085556: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r3 = ldr16(r5 + 50);
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r2, r0, r1);
cyc -= 2; w16(r4 + 50, r2);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (!fz) { pc = 0x8085584u; goto out; }
L_8085570: cyc -= 2; SUBS(r0, r3, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xD0u);
cyc -= 2; { pc = 0x808558Au; goto out; }
    pc = 0x8085578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7148(void)
{
    REGS();
    switch (pc) {
    case 0x8085584u: goto L_8085584;
    case 0x808558Au: goto L_808558A;
    case 0x8085590u: goto L_8085590;
    case 0x8085596u: goto L_8085596;
    case 0x808559Cu: goto L_808559C;
    case 0x80855A8u: goto L_80855A8;
    case 0x80855AEu: goto L_80855AE;
    case 0x80855B6u: goto L_80855B6;
    case 0x80855C4u: goto L_80855C4;
    case 0x80855CEu: goto L_80855CE;
    case 0x80855DAu: goto L_80855DA;
    case 0x80855DEu: goto L_80855DE;
    case 0x80855E4u: goto L_80855E4;
    case 0x80855EAu: goto L_80855EA;
    case 0x80855F2u: goto L_80855F2;
    case 0x80855FCu: goto L_80855FC;
    case 0x808560Au: goto L_808560A;
    case 0x8085620u: goto L_8085620;
    case 0x8085624u: goto L_8085624;
    default: goto bad;
    }
L_8085584: cyc -= 2; SUBS(r0, r3, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
L_808558A: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; goto L_80855C4;
L_8085590: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004596u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x8085597u; pc = t & ~1u; goto out; }
L_8085596: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF59Cu;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x808559Du; pc = t & ~1u; goto out; }
L_808559C: cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fz) goto L_80855C4;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80045A8u;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x80855A9u; pc = t & ~1u; goto out; }
L_80855A8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80855AEu;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x80855AFu; pc = t & ~1u; goto out; }
L_80855AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80045B6u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x80855B7u; pc = t & ~1u; goto out; }
L_80855B6: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5C4u;
cyc -= 2; { u32 t = r14 + 2616; r14 = 0x80855C5u; pc = t & ~1u; goto out; }
L_80855C4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085630u; goto out; }
L_80855CE: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035DAu;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x80855DBu; pc = t & ~1u; goto out; }
L_80855DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085634u; goto out; }
L_80855DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80045E4u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80855E5u; pc = t & ~1u; goto out; }
L_80855E4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80855EAu;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x80855EBu; pc = t & ~1u; goto out; }
L_80855EA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
L_80855F2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x80A15FCu;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x80855FDu; pc = t & ~1u; goto out; }
L_80855FC: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80855F2u; goto out; } goto L_80855F2; }
L_808560A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w32(r5 + 112, r2);
cyc -= 2; w32(r5 + 108, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF620u;
cyc -= 2; { u32 t = r14 + 3296; r14 = 0x8085621u; pc = t & ~1u; goto out; }
L_8085620: cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fz) { pc = 0x8085634u; goto out; }
L_8085624: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; { pc = 0x8085634u; goto out; }
    pc = 0x808562Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7149(void)
{
    REGS();
    switch (pc) {
    case 0x8085630u: goto L_8085630;
    case 0x8085634u: goto L_8085634;
    default: goto bad;
    }
L_8085630: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_8085634: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085636u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7150(void)
{
    REGS();
    switch (pc) {
    case 0x8085638u: goto L_8085638;
    case 0x8085646u: goto L_8085646;
    case 0x808564Au: goto L_808564A;
    case 0x8085650u: goto L_8085650;
    case 0x808565Eu: goto L_808565E;
    case 0x8085672u: goto L_8085672;
    case 0x8085678u: goto L_8085678;
    default: goto bad;
    }
L_8085638: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x806F646u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x8085647u; pc = t & ~1u; goto out; }
L_8085646: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808568Au; goto out; }
L_808564A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E650u;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8085651u; pc = t & ~1u; goto out; }
L_8085650: cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E65Eu;
cyc -= 2; { u32 t = r14 + 2686; r14 = 0x808565Fu; pc = t & ~1u; goto out; }
L_808565E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8085684u; goto out; }
L_8085672: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003678u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8085679u; pc = t & ~1u; goto out; }
L_8085678: cyc -= 2; { pc = 0x808568Au; goto out; }
    pc = 0x808567Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7151(void)
{
    REGS();
    switch (pc) {
    case 0x8085684u: goto L_8085684;
    case 0x808568Au: goto L_808568A;
    default: goto bad;
    }
L_8085684: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800368Au;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x808568Bu; pc = t & ~1u; goto out; }
L_808568A: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80856AE;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r3 + 48, r0);
L_80856AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80856B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7152(void)
{
    REGS();
    switch (pc) {
    case 0x80856B8u: goto L_80856B8;
    case 0x80856CCu: goto L_80856CC;
    case 0x80856DEu: goto L_80856DE;
    default: goto bad;
    }
L_80856B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v << 13; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r1 = 0x3FFFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x80856E4u; goto out; }
L_80856CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805E6DEu;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x80856DFu; pc = t & ~1u; goto out; }
L_80856DE: cyc -= 2; { pc = 0x80856E8u; goto out; }
    pc = 0x80856E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7153(void)
{
    REGS();
    switch (pc) {
    case 0x80856E4u: goto L_80856E4;
    case 0x80856E8u: goto L_80856E8;
    default: goto bad;
    }
L_80856E4: cyc -= 2; r14 = 0x805D6E8u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x80856E9u; pc = t & ~1u; goto out; }
L_80856E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80856EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7154(void)
{
    REGS();
    switch (pc) {
    case 0x80856ECu: goto L_80856EC;
    case 0x80856F4u: goto L_80856F4;
    case 0x80856FEu: goto L_80856FE;
    case 0x8085702u: goto L_8085702;
    case 0x8085704u: goto L_8085704;
    case 0x8085728u: goto L_8085728;
    case 0x8085736u: goto L_8085736;
    default: goto bad;
    }
L_80856EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805D6F4u;
cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80856F5u; pc = t & ~1u; goto out; }
L_80856F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085702;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807B6FEu;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x80856FFu; pc = t & ~1u; goto out; }
L_80856FE: cyc -= 2; r14 = 0x805D702u;
cyc -= 2; { u32 t = r14 + 2822; r14 = 0x8085703u; pc = t & ~1u; goto out; }
L_8085702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8085704: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_8085736;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085736;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x7FFF728u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x8085729u; pc = t & ~1u; goto out; }
L_8085728: cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (!fz) goto L_8085736;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x8077736u;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x8085737u; pc = t & ~1u; goto out; }
L_8085736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7155(void)
{
    REGS();
    switch (pc) {
    case 0x808573Cu: goto L_808573C;
    case 0x8085750u: goto L_8085750;
    case 0x808575Au: goto L_808575A;
    case 0x8085760u: goto L_8085760;
    case 0x808576Au: goto L_808576A;
    default: goto bad;
    }
L_808573C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085840u; goto out; }
L_8085750: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) { pc = 0x8085840u; goto out; }
L_808575A: cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085840u; goto out; }
L_8085760: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085774u; goto out; }
L_808576A: cyc -= 2; r6 = rd8(r5 + 21);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; { pc = 0x808578Cu; goto out; }
    pc = 0x8085770u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7156(void)
{
    REGS();
    switch (pc) {
    case 0x8085774u: goto L_8085774;
    case 0x808578Cu: goto L_808578C;
    case 0x8085794u: goto L_8085794;
    case 0x80857B4u: goto L_80857B4;
    case 0x80857B8u: goto L_80857B8;
    case 0x80857D6u: goto L_80857D6;
    case 0x80857DAu: goto L_80857DA;
    case 0x80857E2u: goto L_80857E2;
    case 0x80857E6u: goto L_80857E6;
    default: goto bad;
    }
L_8085774: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085780;
cyc -= 2; r4 = 0x18u; NZ(r4);
L_8085780: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r6 = 0x10u; NZ(r6);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_808578C;
cyc -= 2; r6 = 0x0u; NZ(r6);
L_808578C: cyc -= 2; CMP(r4, 0x18u);
cyc -= 2; if (fz) goto L_8085794;
cyc -= 2; CMP(r4, 0x8u);
cyc -= 2; if (!fz) { pc = 0x80857FCu; goto out; }
L_8085794: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; r1 = 0x811FD80u;
cyc -= 2; ADDS(r0, r3, r1);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r7 = ldrsb(r0 + r7);
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x7FFF7B4u;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x80857B5u; pc = t & ~1u; goto out; }
L_80857B4: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80857FCu; goto out; }
L_80857B8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r14 = 0x807F7D6u;
cyc -= 2; { u32 t = r14 + 2246; r14 = 0x80857D7u; pc = t & ~1u; goto out; }
L_80857D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80857F8u; goto out; }
L_80857DA: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r14 = 0x807A7E2u;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x80857E3u; pc = t & ~1u; goto out; }
L_80857E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80857FCu; goto out; }
L_80857E6: cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; { pc = 0x808582Eu; goto out; }
    pc = 0x80857EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7157(void)
{
    REGS();
    switch (pc) {
    case 0x80857F8u: goto L_80857F8;
    case 0x80857FCu: goto L_80857FC;
    case 0x8085804u: goto L_8085804;
    case 0x808581Cu: goto L_808581C;
    case 0x8085820u: goto L_8085820;
    case 0x8085828u: goto L_8085828;
    case 0x808582Cu: goto L_808582C;
    case 0x808582Eu: goto L_808582E;
    case 0x8085834u: goto L_8085834;
    default: goto bad;
    }
L_80857F8: cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; { pc = 0x8085848u; goto out; }
L_80857FC: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8085804;
cyc -= 2; CMP(r6, 0x10u);
cyc -= 2; if (!fz) { pc = 0x8085848u; goto out; }
L_8085804: cyc -= 2; { u32 v = r6; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; r2 = 0x811FD80u;
cyc -= 2; ADDS(r0, r3, r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF81Cu;
cyc -= 2; { u32 t = r14 + 2808; r14 = 0x808581Du; pc = t & ~1u; goto out; }
L_808581C: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8085848u; goto out; }
L_8085820: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r14 = 0x807A828u;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x8085829u; pc = t & ~1u; goto out; }
L_8085828: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085848u; goto out; }
L_808582C: cyc -= 2; w8(r5 + 21, r6);
L_808582E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8085834u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x8085835u; pc = t & ~1u; goto out; }
L_8085834: cyc -= 2; { pc = 0x8085848u; goto out; }
    pc = 0x8085836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7158(void)
{
    REGS();
    switch (pc) {
    case 0x8085840u: goto L_8085840;
    case 0x8085848u: goto L_8085848;
    default: goto bad;
    }
L_8085840: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
L_8085848: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808584Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7159(void)
{
    REGS();
    switch (pc) {
    case 0x8085850u: goto L_8085850;
    case 0x80858C4u: goto L_80858C4;
    case 0x80858C8u: goto L_80858C8;
    default: goto bad;
    }
L_8085850: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8085894;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_808587E;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085888;
cyc -= 2; goto L_808589A;
L_808587E: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_808588E;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8085894;
cyc -= 2; goto L_808589A;
L_8085888: cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_8085898;
L_808588E: cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_8085898;
L_8085894: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8085898: cyc -= 2; w16(r2 + 36, r0);
L_808589A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r2 + 112, r0);
cyc -= 2; w32(r2 + 108, r0);
cyc -= 2; w16(r2 + 44, r0);
cyc -= 2; w16(r2 + 48, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; w16(r1 + 48, r0);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r2);
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80858C4;
cyc -= 2; r14 = 0x805D8C4u;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x80858C5u; pc = t & ~1u; goto out; }
L_80858C4: cyc -= 2; r14 = 0x80768C8u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x80858C9u; pc = t & ~1u; goto out; }
L_80858C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80858CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7160(void)
{
    REGS();
    switch (pc) {
    case 0x80858D8u: goto L_80858D8;
    default: goto bad;
    }
L_80858D8: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; r2 = ldr16(r3 + 46);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; r2 = ldr16(r3 + 50);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80858F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7161(void)
{
    REGS();
    switch (pc) {
    case 0x80858F8u: goto L_80858F8;
    case 0x808591Cu: goto L_808591C;
    default: goto bad;
    }
L_80858F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r3 + 46);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = rd8(r3 + 21);
cyc -= 2; r14 = 0x807991Cu;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x808591Du; pc = t & ~1u; goto out; }
L_808591C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808591Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7162(void)
{
    REGS();
    switch (pc) {
    case 0x8085924u: goto L_8085924;
    case 0x8085936u: goto L_8085936;
    case 0x8085942u: goto L_8085942;
    case 0x808594Cu: goto L_808594C;
    case 0x8085954u: goto L_8085954;
    default: goto bad;
    }
L_8085924: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085968u; goto out; }
L_8085936: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 18);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_8085946;
cyc -= 2; r14 = 0x8078942u;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8085943u; pc = t & ~1u; goto out; }
L_8085942: cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r5 + 18, r0);
L_8085946: cyc -= 2; r0 = 0x83u; NZ(r0);
cyc -= 2; r14 = 0x80A294Cu;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x808594Du; pc = t & ~1u; goto out; }
L_808594C: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; r0 = 0x127FFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8085964u; goto out; }
L_8085954: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
cyc -= 2; { pc = 0x80859D4u; goto out; }
    pc = 0x808595Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7163(void)
{
    REGS();
    switch (pc) {
    case 0x8085964u: goto L_8085964;
    case 0x8085968u: goto L_8085968;
    case 0x8085974u: goto L_8085974;
    case 0x808597Au: goto L_808597A;
    case 0x8085982u: goto L_8085982;
    default: goto bad;
    }
L_8085964: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80859E2u; goto out; }
L_8085968: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80859A8u; goto out; }
L_8085974: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085994u; goto out; }
L_808597A: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; r0 = 0x11FFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8085990u; goto out; }
L_8085982: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; { pc = 0x80859D4u; goto out; }
    pc = 0x8085988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7164(void)
{
    REGS();
    switch (pc) {
    case 0x8085990u: goto L_8085990;
    case 0x8085994u: goto L_8085994;
    case 0x808599Eu: goto L_808599E;
    default: goto bad;
    }
L_8085990: cyc -= 2; w8(r4 + 14, r3);
cyc -= 2; { pc = 0x80859E4u; goto out; }
L_8085994: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x80859E0u; goto out; }
L_808599E: cyc -= 2; r2 = 0xFFFF8000u;
cyc -= 2; { pc = 0x80859D4u; goto out; }
    pc = 0x80859A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7165(void)
{
    REGS();
    switch (pc) {
    case 0x80859A8u: goto L_80859A8;
    case 0x80859AEu: goto L_80859AE;
    case 0x80859B6u: goto L_80859B6;
    default: goto bad;
    }
L_80859A8: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80859C8u; goto out; }
L_80859AE: cyc -= 2; r2 = ldr32(r4 + 120);
cyc -= 2; r0 = 0x10FFFFFu;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80859C4u; goto out; }
L_80859B6: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; { pc = 0x80859E4u; goto out; }
    pc = 0x80859C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7166(void)
{
    REGS();
    switch (pc) {
    case 0x80859C4u: goto L_80859C4;
    case 0x80859C8u: goto L_80859C8;
    case 0x80859D2u: goto L_80859D2;
    case 0x80859D4u: goto L_80859D4;
    default: goto bad;
    }
L_80859C4: cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { pc = 0x80859E4u; goto out; }
L_80859C8: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; r0 = 0x83u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x80859E0u; goto out; }
L_80859D2: cyc -= 2; r2 = 0xFFFFC000u;
L_80859D4: cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; { pc = 0x80859E4u; goto out; }
    pc = 0x80859DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7167(void)
{
    REGS();
    switch (pc) {
    case 0x80859E0u: goto L_80859E0;
    case 0x80859E2u: goto L_80859E2;
    case 0x80859E4u: goto L_80859E4;
    case 0x80859F6u: goto L_80859F6;
    case 0x80859F8u: goto L_80859F8;
    case 0x8085A08u: goto L_8085A08;
    default: goto bad;
    }
L_80859E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80859E2: cyc -= 2; w8(r4 + 14, r0);
L_80859E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805D9F6u;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x80859F7u; pc = t & ~1u; goto out; }
L_80859F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80859F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FD90u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A08u;
cyc -= 2; { u32 t = r14 + 1332; r14 = 0x8085A09u; pc = t & ~1u; goto out; }
L_8085A08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7168(void)
{
    REGS();
    switch (pc) {
    case 0x8085A10u: goto L_8085A10;
    case 0x8085A2Cu: goto L_8085A2C;
    default: goto bad;
    }
L_8085A10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8003A2Cu;
cyc -= 2; { u32 t = r14 + 2252; r14 = 0x8085A2Du; pc = t & ~1u; goto out; }
L_8085A2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7169(void)
{
    REGS();
    switch (pc) {
    case 0x8085A30u: goto L_8085A30;
    case 0x8085A40u: goto L_8085A40;
    case 0x8085A72u: goto L_8085A72;
    case 0x8085A86u: goto L_8085A86;
    default: goto bad;
    }
L_8085A30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8085A40;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A40u;
cyc -= 2; { u32 t = r14 + 2252; r14 = 0x8085A41u; pc = t & ~1u; goto out; }
L_8085A40: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085A58;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8085A58: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_8085A86;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8085A74;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8085A86;
cyc -= 2; r14 = 0x805DA72u;
cyc -= 2; { u32 t = r14 + 1942; r14 = 0x8085A73u; pc = t & ~1u; goto out; }
L_8085A72: cyc -= 2; goto L_8085A86;
L_8085A74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085A86;
cyc -= 2; r14 = 0x805DA86u;
cyc -= 2; { u32 t = r14 + 1922; r14 = 0x8085A87u; pc = t & ~1u; goto out; }
L_8085A86: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8085A98;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = ldr32(r1 + 52);
cyc -= 2; w32(r4 + 52, r0);
L_8085A98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7170(void)
{
    REGS();
    switch (pc) {
    case 0x8085A9Cu: goto L_8085A9C;
    case 0x8085AACu: goto L_8085AAC;
    default: goto bad;
    }
L_8085A9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FD98u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AACu;
cyc -= 2; { u32 t = r14 + 1168; r14 = 0x8085AADu; pc = t & ~1u; goto out; }
L_8085AAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7171(void)
{
    REGS();
    switch (pc) {
    case 0x8085AB4u: goto L_8085AB4;
    case 0x8085AE4u: goto L_8085AE4;
    case 0x8085AF4u: goto L_8085AF4;
    default: goto bad;
    }
L_8085AB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x804AAE4u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x8085AE5u; pc = t & ~1u; goto out; }
L_8085AE4: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1AF4u;
cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8085AF5u; pc = t & ~1u; goto out; }
L_8085AF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085AF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7172(void)
{
    REGS();
    switch (pc) {
    case 0x8085AF8u: goto L_8085AF8;
    case 0x8085B00u: goto L_8085B00;
    case 0x8085B1Eu: goto L_8085B1E;
    case 0x8085B28u: goto L_8085B28;
    case 0x8085B42u: goto L_8085B42;
    default: goto bad;
    }
L_8085AF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8085B00u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x8085B01u; pc = t & ~1u; goto out; }
L_8085B00: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085B18;
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8085B20;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8085B18;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
L_8085B18: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1B1Eu;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x8085B1Fu; pc = t & ~1u; goto out; }
L_8085B1E: cyc -= 2; goto L_8085B28;
L_8085B20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A1B28u;
cyc -= 2; { u32 t = r14 + 2264; r14 = 0x8085B29u; pc = t & ~1u; goto out; }
L_8085B28: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8085B42;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1B42u;
cyc -= 2; { u32 t = r14 + 2458; r14 = 0x8085B43u; pc = t & ~1u; goto out; }
L_8085B42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7173(void)
{
    REGS();
    switch (pc) {
    case 0x8085B44u: goto L_8085B44;
    case 0x8085B5Au: goto L_8085B5A;
    case 0x8085B5Eu: goto L_8085B5E;
    case 0x8085B62u: goto L_8085B62;
    case 0x8085B66u: goto L_8085B66;
    case 0x8085B74u: goto L_8085B74;
    default: goto bad;
    }
L_8085B44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x811FDA0u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r3 = rd8(r1 + 1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003B5Au;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8085B5Bu; pc = t & ~1u; goto out; }
L_8085B5A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085B84u; goto out; }
L_8085B5E: cyc -= 2; r14 = 0x8078B62u;
cyc -= 2; { u32 t = r14 + 3670; r14 = 0x8085B63u; pc = t & ~1u; goto out; }
L_8085B62: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085B84u; goto out; }
L_8085B66: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085B84u; goto out; }
L_8085B74: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8085B86u; goto out; }
    pc = 0x8085B78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7174(void)
{
    REGS();
    switch (pc) {
    case 0x8085B84u: goto L_8085B84;
    case 0x8085B86u: goto L_8085B86;
    case 0x8085B88u: goto L_8085B88;
    case 0x8085B98u: goto L_8085B98;
    default: goto bad;
    }
L_8085B84: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085B86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8085B88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FDA8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B98u;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x8085B99u; pc = t & ~1u; goto out; }
L_8085B98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085B9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7175(void)
{
    REGS();
    switch (pc) {
    case 0x8085BA0u: goto L_8085BA0;
    case 0x8085BFEu: goto L_8085BFE;
    case 0x8085C0Au: goto L_8085C0A;
    default: goto bad;
    }
L_8085BA0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r3 = rd8(r6 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 27, r2);
cyc -= 2; r14 = 0x8000BFEu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x8085BFFu; pc = t & ~1u; goto out; }
L_8085BFE: cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x8003C0Au;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8085C0Bu; pc = t & ~1u; goto out; }
L_8085C0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085C0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7176(void)
{
    REGS();
    switch (pc) {
    case 0x8085C10u: goto L_8085C10;
    case 0x8085C1Au: goto L_8085C1A;
    case 0x8085C26u: goto L_8085C26;
    case 0x8085C2Cu: goto L_8085C2C;
    default: goto bad;
    }
L_8085C10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085C34u; goto out; }
L_8085C1A: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085C3Au; goto out; }
L_8085C26: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C2Cu;
cyc -= 2; { u32 t = r14 + 1760; r14 = 0x8085C2Du; pc = t & ~1u; goto out; }
L_8085C2C: cyc -= 2; { pc = 0x8085C3Au; goto out; }
    pc = 0x8085C2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7177(void)
{
    REGS();
    switch (pc) {
    case 0x8085C34u: goto L_8085C34;
    case 0x8085C3Au: goto L_8085C3A;
    case 0x8085C40u: goto L_8085C40;
    case 0x8085C48u: goto L_8085C48;
    case 0x8085C5Au: goto L_8085C5A;
    default: goto bad;
    }
L_8085C34: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C3Au;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x8085C3Bu; pc = t & ~1u; goto out; }
L_8085C3A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC40u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x8085C41u; pc = t & ~1u; goto out; }
L_8085C40: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085C4A;
cyc -= 2; r14 = 0x805DC48u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8085C49u; pc = t & ~1u; goto out; }
L_8085C48: cyc -= 2; goto L_8085C5A;
L_8085C4A: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8085C5A;
cyc -= 2; r14 = 0x805DC5Au;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x8085C5Bu; pc = t & ~1u; goto out; }
L_8085C5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085C5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7178(void)
{
    REGS();
    switch (pc) {
    case 0x8085C60u: goto L_8085C60;
    case 0x8085C74u: goto L_8085C74;
    case 0x8085C8Eu: goto L_8085C8E;
    default: goto bad;
    }
L_8085C60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x811FDB0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C74u;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x8085C75u; pc = t & ~1u; goto out; }
L_8085C74: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DC8Eu;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x8085C8Fu; pc = t & ~1u; goto out; }
L_8085C8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085C90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7179(void)
{
    REGS();
    switch (pc) {
    case 0x8085C94u: goto L_8085C94;
    case 0x8085C9Eu: goto L_8085C9E;
    case 0x8085CA6u: goto L_8085CA6;
    case 0x8085CCCu: goto L_8085CCC;
    case 0x8085D00u: goto L_8085D00;
    case 0x8085D0Eu: goto L_8085D0E;
    case 0x8085D28u: goto L_8085D28;
    default: goto bad;
    }
L_8085C94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x807BC9Eu;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x8085C9Fu; pc = t & ~1u; goto out; }
L_8085C9E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085CA6;
cyc -= 2; r14 = 0x805DCA6u;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x8085CA7u; pc = t & ~1u; goto out; }
L_8085CA6: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r1 = 0x811FDC0u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085D30u; goto out; }
L_8085CCC: cyc -= 2; ADDS(r1, r1, 0x6u);
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; w32(r4 + 80, r4);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_8085D00: cyc -= 2; ADDS(r5, r2, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D0Eu;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8085D0Fu; pc = t & ~1u; goto out; }
L_8085D0E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8085D22;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 84, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r4 + 80, r0);
L_8085D22: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8085D00u; goto out; } goto L_8085D00; }
L_8085D28: cyc -= 2; { pc = 0x8085D3Cu; goto out; }
    pc = 0x8085D2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7180(void)
{
    REGS();
    switch (pc) {
    case 0x8085D30u: goto L_8085D30;
    case 0x8085D3Cu: goto L_8085D3C;
    case 0x8085D44u: goto L_8085D44;
    case 0x8085D4Au: goto L_8085D4A;
    case 0x8085D4Cu: goto L_8085D4C;
    case 0x8085D56u: goto L_8085D56;
    case 0x8085D8Au: goto L_8085D8A;
    case 0x8085D92u: goto L_8085D92;
    case 0x8085DAAu: goto L_8085DAA;
    case 0x8085DB6u: goto L_8085DB6;
    case 0x8085DC0u: goto L_8085DC0;
    default: goto bad;
    }
L_8085D30: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
L_8085D3C: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D44u;
cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8085D45u; pc = t & ~1u; goto out; }
L_8085D44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8085D4Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8085D4Bu; pc = t & ~1u; goto out; }
L_8085D4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8085D4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r2 = rd8(r6 + 10);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8085E1Cu; goto out; }
L_8085D56: cyc -= 2; r0 = ldr32(r6 + 84);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8085D92;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; r2 = ldr32(r6 + 80);
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; r1 = ldr32(r6 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r2 = ldr32(r6 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003D8Au;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8085D8Bu; pc = t & ~1u; goto out; }
L_8085D8A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; { pc = 0x8085E04u; goto out; }
L_8085D92: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; r1 = ldr32(r6 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r2 = ldr32(r6 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003DAAu;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x8085DABu; pc = t & ~1u; goto out; }
L_8085DAA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r2 = rd8(r6 + 21);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) { pc = 0x8085DCCu; goto out; }
L_8085DB6: cyc -= 2; SUBS(r0, r1, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) { pc = 0x8085DC8u; goto out; }
L_8085DC0: cyc -= 2; ADDS(r0, r2, 0x3u);
cyc -= 2; { pc = 0x8085DCAu; goto out; }
    pc = 0x8085DC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7181(void)
{
    REGS();
    switch (pc) {
    case 0x8085DC8u: goto L_8085DC8;
    case 0x8085DCAu: goto L_8085DCA;
    case 0x8085DCCu: goto L_8085DCC;
    case 0x8085DD8u: goto L_8085DD8;
    default: goto bad;
    }
L_8085DC8: cyc -= 2; SUBS(r0, r2, 0x3u);
L_8085DCA: cyc -= 2; w8(r6 + 21, r0);
L_8085DCC: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085DECu; goto out; }
L_8085DD8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; { pc = 0x8085E02u; goto out; }
    pc = 0x8085DE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7182(void)
{
    REGS();
    switch (pc) {
    case 0x8085DECu: goto L_8085DEC;
    case 0x8085E02u: goto L_8085E02;
    case 0x8085E04u: goto L_8085E04;
    case 0x8085E1Au: goto L_8085E1A;
    case 0x8085E1Cu: goto L_8085E1C;
    case 0x8085E2Au: goto L_8085E2A;
    case 0x8085E4Cu: goto L_8085E4C;
    default: goto bad;
    }
L_8085DEC: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x20u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8085E02: cyc -= 2; w16(r1 + 0, r0);
L_8085E04: cyc -= 2; r1 = ldr32(r6 + 80);
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; w32(r6 + 44, r0);
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; w32(r6 + 48, r0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806EE1Au;
cyc -= 2; { u32 t = r14 + 594; r14 = 0x8085E1Bu; pc = t & ~1u; goto out; }
L_8085E1A: cyc -= 2; { pc = 0x8085F26u; goto out; }
L_8085E1C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (!fz) { pc = 0x8085E74u; goto out; }
L_8085E2A: cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r0 = rd8(r6 + 29);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 29, r0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Fu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085E60u; goto out; }
L_8085E4C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8085E98u; goto out; }
    pc = 0x8085E5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7183(void)
{
    REGS();
    switch (pc) {
    case 0x8085E60u: goto L_8085E60;
    case 0x8085E74u: goto L_8085E74;
    case 0x8085E98u: goto L_8085E98;
    case 0x8085EDEu: goto L_8085EDE;
    case 0x8085EECu: goto L_8085EEC;
    case 0x8085F0Eu: goto L_8085F0E;
    case 0x8085F18u: goto L_8085F18;
    case 0x8085F26u: goto L_8085F26;
    default: goto bad;
    }
L_8085E60: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; goto L_8085E92;
L_8085E74: cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r6 + 29, r0);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Fu);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
L_8085E92: cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
L_8085E98: cyc -= 2; r2 = rd8(r6 + 29);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8085EA6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; goto L_8085F26;
L_8085EA6: cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8085EBC;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8085ECA;
cyc -= 2; goto L_8085EC6;
L_8085EBC: cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8085ECA;
L_8085EC6: cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; w16(r1 + 0, r0);
L_8085ECA: cyc -= 2; r5 = 0x80C8888u;
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x806EEDEu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x8085EDFu; pc = t & ~1u; goto out; }
L_8085EDE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EEECu;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x8085EEDu; pc = t & ~1u; goto out; }
L_8085EEC: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r6 + 44, r1);
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x806EF0Eu;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8085F0Fu; pc = t & ~1u; goto out; }
L_8085F0E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EF18u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x8085F19u; pc = t & ~1u; goto out; }
L_8085F18: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r6 + 48, r1);
L_8085F26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7184(void)
{
    REGS();
    switch (pc) {
    case 0x8085F2Cu: goto L_8085F2C;
    case 0x8085F48u: goto L_8085F48;
    case 0x8085F52u: goto L_8085F52;
    case 0x8085F58u: goto L_8085F58;
    case 0x8085F5Au: goto L_8085F5A;
    case 0x8085F64u: goto L_8085F64;
    case 0x8085F6Au: goto L_8085F6A;
    case 0x8085F6Eu: goto L_8085F6E;
    default: goto bad;
    }
L_8085F2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_8085F42;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_8085F6E;
L_8085F42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF48u;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8085F49u; pc = t & ~1u; goto out; }
L_8085F48: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8085F6E;
cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r14 = 0x807BF52u;
cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8085F53u; pc = t & ~1u; goto out; }
L_8085F52: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BF58u;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x8085F59u; pc = t & ~1u; goto out; }
L_8085F58: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8085F5A: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r14 = 0x805DF64u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x8085F65u; pc = t & ~1u; goto out; }
L_8085F64: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8085F5Au; goto out; } goto L_8085F5A; }
L_8085F6A: cyc -= 2; r14 = 0x805DF6Eu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x8085F6Fu; pc = t & ~1u; goto out; }
L_8085F6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085F70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7185(void)
{
    REGS();
    switch (pc) {
    case 0x8085F70u: goto L_8085F70;
    case 0x8085F8Au: goto L_8085F8A;
    case 0x8085F9Au: goto L_8085F9A;
    case 0x8085FBAu: goto L_8085FBA;
    default: goto bad;
    }
L_8085F70: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r7 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r2 = ldr32(r7 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003F8Au;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8085F8Bu; pc = t & ~1u; goto out; }
L_8085F8A: cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (!fz) { pc = 0x8085FE4u; goto out; }
L_8085F9A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r7 + 36, r0);
cyc -= 2; r0 = rd8(r7 + 29);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r7 + 29, r0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Fu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8085FCCu; goto out; }
L_8085FBA: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; { pc = 0x8086006u; goto out; }
    pc = 0x8085FC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7186(void)
{
    REGS();
    switch (pc) {
    case 0x8085FCCu: goto L_8085FCC;
    case 0x8085FE4u: goto L_8085FE4;
    case 0x8086006u: goto L_8086006;
    case 0x8086022u: goto L_8086022;
    case 0x808603Eu: goto L_808603E;
    case 0x808604Cu: goto L_808604C;
    case 0x808606Cu: goto L_808606C;
    case 0x8086076u: goto L_8086076;
    case 0x808608Cu: goto L_808608C;
    default: goto bad;
    }
L_8085FCC: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x20u);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; goto L_8086006;
L_8085FE4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r7 + 36, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r7 + 29, r0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Fu);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x2u);
L_8086006: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r7 + 29);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8086016;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; goto L_8086094;
L_8086016: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r7 + r0);
cyc -= 2; r2 = rd8(r7 + 21);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x806F022u;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8086023u; pc = t & ~1u; goto out; }
L_8086022: cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r6 = 0x80C8888u;
cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x806F03Eu;
cyc -= 2; { u32 t = r14 + 1006; r14 = 0x808603Fu; pc = t & ~1u; goto out; }
L_808603E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F04Cu;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x808604Du; pc = t & ~1u; goto out; }
L_808604C: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r4 = ldr32(r1 + 0);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x806F06Cu;
cyc -= 2; { u32 t = r14 + 960; r14 = 0x808606Du; pc = t & ~1u; goto out; }
L_808606C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F076u;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x8086077u; pc = t & ~1u; goto out; }
L_8086076: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806F08Cu;
cyc -= 2; { u32 t = r14 + 1644; r14 = 0x808608Du; pc = t & ~1u; goto out; }
L_808608C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086094;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
L_8086094: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086096u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7187(void)
{
    REGS();
    switch (pc) {
    case 0x808609Cu: goto L_808609C;
    case 0x80860ACu: goto L_80860AC;
    default: goto bad;
    }
L_808609C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FDFCu;
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000ACu;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x80860ADu; pc = t & ~1u; goto out; }
L_80860AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80860AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7188(void)
{
    REGS();
    switch (pc) {
    case 0x80860B4u: goto L_80860B4;
    case 0x80860DAu: goto L_80860DA;
    case 0x80860E4u: goto L_80860E4;
    case 0x80860F4u: goto L_80860F4;
    case 0x8086108u: goto L_8086108;
    case 0x8086118u: goto L_8086118;
    case 0x8086126u: goto L_8086126;
    case 0x808616Cu: goto L_808616C;
    case 0x808617Eu: goto L_808617E;
    case 0x8086196u: goto L_8086196;
    default: goto bad;
    }
L_80860B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = rd8(r6 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80860DA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; w32(r6 + 104, r1);
cyc -= 2; r1 = rd8(r6 + 14);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D0DAu;
cyc -= 2; { u32 t = r14 + 3406; r14 = 0x80860DBu; pc = t & ~1u; goto out; }
L_80860DA: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x804A0E4u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80860E5u; pc = t & ~1u; goto out; }
L_80860E4: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8086196;
cyc -= 2; r9 = r1;
L_80860F4: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; r1 = r8_;
cyc -= 2; r7 = lsl_r(r7, r1 & 255, &fc); NZ(r7);
cyc -= 2; r0 = ldr32(r6 + 104);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086184;
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; r14 = 0x8086108u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8086109u; pc = t & ~1u; goto out; }
L_8086108: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086184;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = ldr16(r5 + 2);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x8055118u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x8086119u; pc = t & ~1u; goto out; }
L_8086118: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086184;
cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; r2 = rd8(r5 + 6);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x80A2126u;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x8086127u; pc = t & ~1u; goto out; }
L_8086126: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8086184;
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801616Cu;
cyc -= 2; { u32 t = r14 + 2268; r14 = 0x808616Du; pc = t & ~1u; goto out; }
L_808616C: cyc -= 2; r0 = ldr32(r6 + 104);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w32(r6 + 104, r0);
cyc -= 2; r1 = ldr32(r5 + 8);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8086184;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D17Eu;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x808617Fu; pc = t & ~1u; goto out; }
L_808617E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_8086184: cyc -= 2; ADDS(r5, r5, 0xCu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, r9);
cyc -= 2; if (fz) goto L_8086196;
cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80860F4u; goto out; } goto L_80860F4; }
L_8086196: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808619Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7189(void)
{
    REGS();
    switch (pc) {
    case 0x80861A8u: goto L_80861A8;
    case 0x80861B8u: goto L_80861B8;
    default: goto bad;
    }
L_80861A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80861BA;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80861BA;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x807C1B8u;
cyc -= 2; { u32 t = r14 + 1180; r14 = 0x80861B9u; pc = t & ~1u; goto out; }
L_80861B8: cyc -= 2; goto L_80861BC;
L_80861BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80861BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80861BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7190(void)
{
    REGS();
    switch (pc) {
    case 0x80861C0u: goto L_80861C0;
    case 0x80861D6u: goto L_80861D6;
    case 0x80861F0u: goto L_80861F0;
    case 0x80861F6u: goto L_80861F6;
    default: goto bad;
    }
L_80861C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x80551D6u;
cyc -= 2; { u32 t = r14 + 3190; r14 = 0x80861D7u; pc = t & ~1u; goto out; }
L_80861D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80861F0;
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w32(r2 + 104, r0);
cyc -= 2; r14 = 0x805E1F0u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x80861F1u; pc = t & ~1u; goto out; }
L_80861F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80861F6u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80861F7u; pc = t & ~1u; goto out; }
L_80861F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80861F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7191(void)
{
    REGS();
    switch (pc) {
    case 0x80861F8u: goto L_80861F8;
    case 0x8086206u: goto L_8086206;
    case 0x8086208u: goto L_8086208;
    case 0x808623Au: goto L_808623A;
    default: goto bad;
    }
L_80861F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 12);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8086208;
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz) { pc = 0x8086244u; goto out; }
L_8086206: cyc -= 2; { pc = 0x8086268u; goto out; }
L_8086208: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; w8(r5 + 30, r4);
cyc -= 2; r0 = 0x811FDF4u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; r1 = rd8(r5 + 13);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_808622E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 30, r1);
L_808622E: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8086286u; goto out; }
L_808623A: cyc -= 2; w8(r5 + 12, r2);
cyc -= 2; { pc = 0x8086268u; goto out; }
    pc = 0x808623Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7192(void)
{
    REGS();
    switch (pc) {
    case 0x8086244u: goto L_8086244;
    case 0x808624Au: goto L_808624A;
    case 0x8086262u: goto L_8086262;
    case 0x8086268u: goto L_8086268;
    case 0x808627Eu: goto L_808627E;
    case 0x8086286u: goto L_8086286;
    default: goto bad;
    }
L_8086244: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808624Au;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x808624Bu; pc = t & ~1u; goto out; }
L_808624A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086268;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 30, r4);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8078262u;
cyc -= 2; { u32 t = r14 + 650; r14 = 0x8086263u; pc = t & ~1u; goto out; }
L_8086262: cyc -= 2; r0 = 0x111u;
cyc -= 2; r14 = 0x80A2268u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8086269u; pc = t & ~1u; goto out; }
L_8086268: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086286;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D27Eu;
cyc -= 2; { u32 t = r14 + 1818; r14 = 0x808627Fu; pc = t & ~1u; goto out; }
L_808627E: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8086286u;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x8086287u; pc = t & ~1u; goto out; }
L_8086286: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7193(void)
{
    REGS();
    switch (pc) {
    case 0x808628Cu: goto L_808628C;
    case 0x80862BAu: goto L_80862BA;
    case 0x80862C2u: goto L_80862C2;
    default: goto bad;
    }
L_808628C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80862AE;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x811FDF4u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_80862AE: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D2BAu;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80862BBu; pc = t & ~1u; goto out; }
L_80862BA: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80862C2u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80862C3u; pc = t & ~1u; goto out; }
L_80862C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80862C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7194(void)
{
    REGS();
    switch (pc) {
    case 0x80862C8u: goto L_80862C8;
    case 0x80862DEu: goto L_80862DE;
    case 0x80862FAu: goto L_80862FA;
    case 0x8086306u: goto L_8086306;
    default: goto bad;
    }
L_80862C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = ldr32(r1 + 8);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80862FA;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80862DE: cyc -= 2; r0 = ~r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 ^= r0; NZ(r2);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_80862F0;
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) goto L_80862F4;
cyc -= 2; goto L_80862F6;
L_80862F0: cyc -= 2; w8(r3 + 30, r4);
cyc -= 2; goto L_80862F6;
L_80862F4: cyc -= 2; w8(r3 + 30, r1);
L_80862F6: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80862DEu; goto out; } goto L_80862DE; }
L_80862FA: cyc -= 2; r0 = rd8(r3 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086306;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8004306u;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x8086307u; pc = t & ~1u; goto out; }
L_8086306: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7195(void)
{
    REGS();
    switch (pc) {
    case 0x8086308u: goto L_8086308;
    default: goto bad;
    }
L_8086308: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; r0 = rd8(r2 + 30);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086322;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086322: cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808632Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7196(void)
{
    REGS();
    switch (pc) {
    case 0x8086330u: goto L_8086330;
    case 0x8086338u: goto L_8086338;
    case 0x808633Cu: goto L_808633C;
    case 0x8086346u: goto L_8086346;
    case 0x808634Au: goto L_808634A;
    case 0x8086352u: goto L_8086352;
    case 0x8086362u: goto L_8086362;
    case 0x8086368u: goto L_8086368;
    default: goto bad;
    }
L_8086330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004338u;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x8086339u; pc = t & ~1u; goto out; }
L_8086338: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8086378u; goto out; }
L_808633C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r2 = 0x14u; NZ(r2);
cyc -= 2; r14 = 0x806E346u;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8086347u; pc = t & ~1u; goto out; }
L_8086346: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x808637Cu; goto out; }
L_808634A: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808637Cu; goto out; }
L_8086352: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x808637Cu; goto out; }
L_8086362: cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808637Cu; goto out; }
L_8086368: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x808637Au; goto out; }
    pc = 0x808636Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7197(void)
{
    REGS();
    switch (pc) {
    case 0x8086378u: goto L_8086378;
    case 0x808637Au: goto L_808637A;
    case 0x808637Cu: goto L_808637C;
    case 0x8086380u: goto L_8086380;
    case 0x8086390u: goto L_8086390;
    case 0x80863A0u: goto L_80863A0;
    case 0x80863B0u: goto L_80863B0;
    default: goto bad;
    }
L_8086378: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808637A: cyc -= 2; w8(r4 + 14, r0);
L_808637C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8085390u;
cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8086391u; pc = t & ~1u; goto out; }
L_8086390: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808639E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
L_808639E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80863A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FE0Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003B0u;
cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80863B1u; pc = t & ~1u; goto out; }
L_80863B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80863B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7198(void)
{
    REGS();
    switch (pc) {
    case 0x80863B8u: goto L_80863B8;
    case 0x80863E2u: goto L_80863E2;
    case 0x80863F6u: goto L_80863F6;
    case 0x80863FCu: goto L_80863FC;
    default: goto bad;
    }
L_80863B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x80FC6ECu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13E2u;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80863E3u; pc = t & ~1u; goto out; }
L_80863E2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80863FC;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F3F6u;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x80863F7u; pc = t & ~1u; goto out; }
L_80863F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80863FCu;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x80863FDu; pc = t & ~1u; goto out; }
L_80863FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80863FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7199(void)
{
    REGS();
    switch (pc) {
    case 0x8086404u: goto L_8086404;
    case 0x8086420u: goto L_8086420;
    case 0x808642Eu: goto L_808642E;
    case 0x8086436u: goto L_8086436;
    default: goto bad;
    }
L_8086404: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086416;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_8086436;
L_8086416: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004420u;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x8086421u; pc = t & ~1u; goto out; }
L_8086420: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086428;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8086428: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE42Eu;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x808642Fu; pc = t & ~1u; goto out; }
L_808642E: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F436u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x8086437u; pc = t & ~1u; goto out; }
L_8086436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7200(void)
{
    REGS();
    switch (pc) {
    case 0x8086438u: goto L_8086438;
    case 0x8086444u: goto L_8086444;
    default: goto bad;
    }
L_8086438: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 84);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r14 = 0x805D444u;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8086445u; pc = t & ~1u; goto out; }
L_8086444: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7201(void)
{
    REGS();
    switch (pc) {
    case 0x8086448u: goto L_8086448;
    case 0x8086450u: goto L_8086450;
    default: goto bad;
    }
L_8086448: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000450u;
cyc -= 2; { u32 t = r14 + 2632; r14 = 0x8086451u; pc = t & ~1u; goto out; }
L_8086450: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; w32(r4 + 32, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r2 = 0xF0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808646Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7202(void)
{
    REGS();
    switch (pc) {
    case 0x808646Cu: goto L_808646C;
    case 0x808647Eu: goto L_808647E;
    case 0x8086490u: goto L_8086490;
    default: goto bad;
    }
L_808646C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086480;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x800047Eu;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x808647Fu; pc = t & ~1u; goto out; }
L_808647E: cyc -= 2; w8(r4 + 11, r0);
L_8086480: cyc -= 2; r0 = 0x811FE18u;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000490u;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x8086491u; pc = t & ~1u; goto out; }
L_8086490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7203(void)
{
    REGS();
    switch (pc) {
    case 0x8086498u: goto L_8086498;
    case 0x80864ACu: goto L_80864AC;
    case 0x80864BCu: goto L_80864BC;
    default: goto bad;
    }
L_8086498: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x811FE44u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80004ACu;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x80864ADu; pc = t & ~1u; goto out; }
L_80864AC: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0xA7u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80864CCu; goto out; }
L_80864BC: cyc -= 2; w32(r2 + 48, r4);
cyc -= 2; { pc = 0x80864CEu; goto out; }
    pc = 0x80864C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7204(void)
{
    REGS();
    switch (pc) {
    case 0x80864CCu: goto L_80864CC;
    case 0x80864CEu: goto L_80864CE;
    case 0x80864D4u: goto L_80864D4;
    case 0x80864DCu: goto L_80864DC;
    default: goto bad;
    }
L_80864CC: cyc -= 2; w32(r2 + 48, r3);
L_80864CE: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80864D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80864DCu;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x80864DDu; pc = t & ~1u; goto out; }
L_80864DC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80864EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7205(void)
{
    REGS();
    switch (pc) {
    case 0x80864ECu: goto L_80864EC;
    case 0x80864F6u: goto L_80864F6;
    case 0x80864FAu: goto L_80864FA;
    case 0x808650Eu: goto L_808650E;
    case 0x8086516u: goto L_8086516;
    case 0x808651Au: goto L_808651A;
    case 0x808651Cu: goto L_808651C;
    case 0x8086520u: goto L_8086520;
    case 0x8086528u: goto L_8086528;
    case 0x808652Au: goto L_808652A;
    case 0x8086530u: goto L_8086530;
    default: goto bad;
    }
L_80864EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C4F6u;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x80864F7u; pc = t & ~1u; goto out; }
L_80864F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8086576u; goto out; }
L_80864FA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086508;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_8086508: cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r1, 0x96u);
cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_808650E: cyc -= 2; CMP(r1, 0x96u);
cyc -= 2; if (!fz && fn == fv) goto L_808651C;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8086538u; goto out; }
L_8086516: cyc -= 2; CMP(r1, 0x82u);
cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_808651A: cyc -= 2; { pc = 0x8086576u; goto out; }
L_808651C: cyc -= 2; CMP(r1, 0xD2u);
cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_8086520: cyc -= 2; CMP(r1, 0xD2u);
cyc -= 2; if (!fz && fn == fv) goto L_808652A;
cyc -= 2; CMP(r1, 0xAAu);
cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_8086528: cyc -= 2; { pc = 0x8086576u; goto out; }
L_808652A: cyc -= 2; r0 = 0x121u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808653Eu; goto out; }
L_8086530: cyc -= 2; { pc = 0x8086576u; goto out; }
    pc = 0x8086532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7206(void)
{
    REGS();
    switch (pc) {
    case 0x8086538u: goto L_8086538;
    case 0x808653Eu: goto L_808653E;
    case 0x8086548u: goto L_8086548;
    case 0x8086570u: goto L_8086570;
    case 0x8086576u: goto L_8086576;
    default: goto bad;
    }
L_8086538: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_8086576;
L_808653E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8086548u;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x8086549u; pc = t & ~1u; goto out; }
L_8086548: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8086576;
cyc -= 2; r3 = 0x811FE5Cu;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r2 = ldrsh(r0 + r6);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r3 = ldrsh(r1 + r0);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E570u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8086571u; pc = t & ~1u; goto out; }
L_8086570: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 14, r0);
L_8086576: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7207(void)
{
    REGS();
    switch (pc) {
    case 0x808657Cu: goto L_808657C;
    case 0x8086588u: goto L_8086588;
    case 0x808659Au: goto L_808659A;
    case 0x80865A0u: goto L_80865A0;
    case 0x80865BAu: goto L_80865BA;
    case 0x80865C6u: goto L_80865C6;
    case 0x80865CEu: goto L_80865CE;
    case 0x80865D4u: goto L_80865D4;
    default: goto bad;
    }
L_808657C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8086588u;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x8086589u; pc = t & ~1u; goto out; }
L_8086588: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808659E;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E59Au;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x808659Bu; pc = t & ~1u; goto out; }
L_808659A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_808659E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80865A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = ldr32(r0 + 104);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80865E8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80865BAu;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x80865BBu; pc = t & ~1u; goto out; }
L_80865BA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80865E8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5C6u;
cyc -= 2; { u32 t = r14 + 3742; r14 = 0x80865C7u; pc = t & ~1u; goto out; }
L_80865C6: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804F5CEu;
cyc -= 2; { u32 t = r14 + 1730; r14 = 0x80865CFu; pc = t & ~1u; goto out; }
L_80865CE: cyc -= 2; r0 = 0x145u;
cyc -= 2; r14 = 0x80A25D4u;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x80865D5u; pc = t & ~1u; goto out; }
L_80865D4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80865E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80865EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7208(void)
{
    REGS();
    switch (pc) {
    case 0x80865F4u: goto L_80865F4;
    case 0x80865FCu: goto L_80865FC;
    case 0x8086614u: goto L_8086614;
    case 0x8086624u: goto L_8086624;
    default: goto bad;
    }
L_80865F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80035FCu;
cyc -= 2; { u32 t = r14 + 3344; r14 = 0x80865FDu; pc = t & ~1u; goto out; }
L_80865FC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_808660A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_808662E;
L_808660A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8086614u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x8086615u; pc = t & ~1u; goto out; }
L_8086614: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808662E;
cyc -= 2; r3 = 0xFFEC0000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E624u;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x8086625u; pc = t & ~1u; goto out; }
L_8086624: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r5);
L_808662E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7209(void)
{
    REGS();
    switch (pc) {
    case 0x8086634u: goto L_8086634;
    case 0x8086654u: goto L_8086654;
    case 0x8086666u: goto L_8086666;
    case 0x8086672u: goto L_8086672;
    default: goto bad;
    }
L_8086634: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086644;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_808666C;
L_8086644: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808666C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8086654u;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8086655u; pc = t & ~1u; goto out; }
L_8086654: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_808666C;
cyc -= 2; r3 = 0xFFB40000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E666u;
cyc -= 2; { u32 t = r14 + 3618; r14 = 0x8086667u; pc = t & ~1u; goto out; }
L_8086666: cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_808666C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003672u;
cyc -= 2; { u32 t = r14 + 3226; r14 = 0x8086673u; pc = t & ~1u; goto out; }
L_8086672: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086674u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7210(void)
{
    REGS();
    switch (pc) {
    case 0x8086678u: goto L_8086678;
    case 0x8086688u: goto L_8086688;
    default: goto bad;
    }
L_8086678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FE70u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000688u;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x8086689u; pc = t & ~1u; goto out; }
L_8086688: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808668Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7211(void)
{
    REGS();
    switch (pc) {
    case 0x8086690u: goto L_8086690;
    case 0x8086698u: goto L_8086698;
    case 0x80866EAu: goto L_80866EA;
    default: goto bad;
    }
L_8086690: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8086698u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8086699u; pc = t & ~1u; goto out; }
L_8086698: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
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
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x809u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E6EAu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x80866EBu; pc = t & ~1u; goto out; }
L_80866EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80866ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7212(void)
{
    REGS();
    switch (pc) {
    case 0x80866F4u: goto L_80866F4;
    case 0x808670Au: goto L_808670A;
    case 0x8086714u: goto L_8086714;
    default: goto bad;
    }
L_80866F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr16(r3 + 36);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { pc = 0x8086734u; goto out; }
L_808670A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x805D714u;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x8086715u; pc = t & ~1u; goto out; }
L_8086714: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 104, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { pc = 0x8086740u; goto out; }
    pc = 0x808672Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7213(void)
{
    REGS();
    switch (pc) {
    case 0x8086734u: goto L_8086734;
    case 0x8086740u: goto L_8086740;
    default: goto bad;
    }
L_8086734: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D740u;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8086741u; pc = t & ~1u; goto out; }
L_8086740: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7214(void)
{
    REGS();
    switch (pc) {
    case 0x8086744u: goto L_8086744;
    default: goto bad;
    }
L_8086744: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8086746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7215(void)
{
    REGS();
    switch (pc) {
    case 0x8086748u: goto L_8086748;
    case 0x8086758u: goto L_8086758;
    default: goto bad;
    }
L_8086748: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FE7Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000758u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x8086759u; pc = t & ~1u; goto out; }
L_8086758: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808675Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7216(void)
{
    REGS();
    switch (pc) {
    case 0x8086760u: goto L_8086760;
    case 0x8086768u: goto L_8086768;
    case 0x8086788u: goto L_8086788;
    case 0x808678Eu: goto L_808678E;
    default: goto bad;
    }
L_8086760: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8086768u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x8086769u; pc = t & ~1u; goto out; }
L_8086768: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086788: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x800378Eu;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x808678Fu; pc = t & ~1u; goto out; }
L_808678E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7217(void)
{
    REGS();
    switch (pc) {
    case 0x8086790u: goto L_8086790;
    case 0x80867A0u: goto L_80867A0;
    default: goto bad;
    }
L_8086790: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FE84u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007A0u;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x80867A1u; pc = t & ~1u; goto out; }
L_80867A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80867A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7218(void)
{
    REGS();
    switch (pc) {
    case 0x80867A8u: goto L_80867A8;
    case 0x80867B4u: goto L_80867B4;
    case 0x80867C2u: goto L_80867C2;
    case 0x80867CAu: goto L_80867CA;
    default: goto bad;
    }
L_80867A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80867B4u;
cyc -= 2; { u32 t = r14 + 1492; r14 = 0x80867B5u; pc = t & ~1u; goto out; }
L_80867B4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80867DC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E7C2u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80867C3u; pc = t & ~1u; goto out; }
L_80867C2: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80867CAu;
cyc -= 2; { u32 t = r14 + 1426; r14 = 0x80867CBu; pc = t & ~1u; goto out; }
L_80867CA: cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
L_80867DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80867DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7219(void)
{
    REGS();
    switch (pc) {
    case 0x80867E0u: goto L_80867E0;
    case 0x80867E8u: goto L_80867E8;
    case 0x80867FCu: goto L_80867FC;
    case 0x8086806u: goto L_8086806;
    default: goto bad;
    }
L_80867E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80037E8u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x80867E9u; pc = t & ~1u; goto out; }
L_80867E8: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFF8000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8086810u; goto out; }
L_80867FC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x141u;
cyc -= 2; r14 = 0x80A2806u;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x8086807u; pc = t & ~1u; goto out; }
L_8086806: cyc -= 2; { pc = 0x808683Eu; goto out; }
    pc = 0x8086808u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7220(void)
{
    REGS();
    switch (pc) {
    case 0x8086810u: goto L_8086810;
    case 0x8086828u: goto L_8086828;
    case 0x808683Au: goto L_808683A;
    case 0x808683Eu: goto L_808683E;
    default: goto bad;
    }
L_8086810: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_808683E;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808683E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8086828u;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8086829u; pc = t & ~1u; goto out; }
L_8086828: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808683E;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 21) & 1; r3 = v << 11; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E83Au;
cyc -= 2; { u32 t = r14 + 3150; r14 = 0x808683Bu; pc = t & ~1u; goto out; }
L_808683A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_808683E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7221(void)
{
    REGS();
    switch (pc) {
    case 0x8086840u: goto L_8086840;
    case 0x8086848u: goto L_8086848;
    case 0x808684Eu: goto L_808684E;
    case 0x8086860u: goto L_8086860;
    default: goto bad;
    }
L_8086840: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003848u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x8086849u; pc = t & ~1u; goto out; }
L_8086848: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808684Eu;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x808684Fu; pc = t & ~1u; goto out; }
L_808684E: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = ldr32(r0 + 104);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086860;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D860u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x8086861u; pc = t & ~1u; goto out; }
L_8086860: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7222(void)
{
    REGS();
    switch (pc) {
    case 0x8086868u: goto L_8086868;
    case 0x8086878u: goto L_8086878;
    default: goto bad;
    }
L_8086868: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FE90u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000878u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8086879u; pc = t & ~1u; goto out; }
L_8086878: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808687Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7223(void)
{
    REGS();
    switch (pc) {
    case 0x8086880u: goto L_8086880;
    case 0x8086888u: goto L_8086888;
    default: goto bad;
    }
L_8086880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8086888u;
cyc -= 2; { u32 t = r14 + 1236; r14 = 0x8086889u; pc = t & ~1u; goto out; }
L_8086888: cyc -= 2; ADDS(r2, r4, 0x0u);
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
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80868AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7224(void)
{
    REGS();
    switch (pc) {
    case 0x80868ACu: goto L_80868AC;
    case 0x80868B8u: goto L_80868B8;
    case 0x80868E8u: goto L_80868E8;
    default: goto bad;
    }
L_80868AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E8B8u;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x80868B9u; pc = t & ~1u; goto out; }
L_80868B8: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80868E8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D8E8u;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80868E9u; pc = t & ~1u; goto out; }
L_80868E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80868EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7225(void)
{
    REGS();
    switch (pc) {
    case 0x80868ECu: goto L_80868EC;
    case 0x80868FCu: goto L_80868FC;
    case 0x8086910u: goto L_8086910;
    default: goto bad;
    }
L_80868EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8086918u; goto out; }
L_80868FC: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 104, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x805D910u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x8086911u; pc = t & ~1u; goto out; }
L_8086910: cyc -= 2; { pc = 0x808692Eu; goto out; }
    pc = 0x8086912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7226(void)
{
    REGS();
    switch (pc) {
    case 0x8086918u: goto L_8086918;
    case 0x808692Eu: goto L_808692E;
    case 0x8086930u: goto L_8086930;
    case 0x8086940u: goto L_8086940;
    default: goto bad;
    }
L_8086918: cyc -= 2; r2 = ldr16(r3 + 36);
cyc -= 2; SUBS(r2, r2, 0x18u);
cyc -= 2; w16(r3 + 36, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = (u32)((s32)v >> 20); NZ(r2); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D92Eu;
cyc -= 2; { u32 t = r14 + 3574; r14 = 0x808692Fu; pc = t & ~1u; goto out; }
L_808692E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086930: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FEA0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000940u;
cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8086941u; pc = t & ~1u; goto out; }
L_8086940: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7227(void)
{
    REGS();
    switch (pc) {
    case 0x8086948u: goto L_8086948;
    case 0x8086950u: goto L_8086950;
    case 0x8086978u: goto L_8086978;
    default: goto bad;
    }
L_8086948: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8086950u;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8086951u; pc = t & ~1u; goto out; }
L_8086950: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2978u;
cyc -= 2; { u32 t = r14 + 264; r14 = 0x8086979u; pc = t & ~1u; goto out; }
L_8086978: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808697Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7228(void)
{
    REGS();
    switch (pc) {
    case 0x808697Cu: goto L_808697C;
    case 0x8086984u: goto L_8086984;
    case 0x8086998u: goto L_8086998;
    default: goto bad;
    }
L_808697C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003984u;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x8086985u; pc = t & ~1u; goto out; }
L_8086984: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086998;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D998u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x8086999u; pc = t & ~1u; goto out; }
L_8086998: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808699Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7229(void)
{
    REGS();
    switch (pc) {
    case 0x808699Cu: goto L_808699C;
    case 0x80869ACu: goto L_80869AC;
    default: goto bad;
    }
L_808699C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FEA8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009ACu;
cyc -= 2; { u32 t = r14 + 1424; r14 = 0x80869ADu; pc = t & ~1u; goto out; }
L_80869AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80869AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7230(void)
{
    REGS();
    switch (pc) {
    case 0x80869B4u: goto L_80869B4;
    case 0x80869BCu: goto L_80869BC;
    case 0x80869DCu: goto L_80869DC;
    case 0x80869ECu: goto L_80869EC;
    case 0x80869F2u: goto L_80869F2;
    default: goto bad;
    }
L_80869B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80869BCu;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x80869BDu; pc = t & ~1u; goto out; }
L_80869BC: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80869DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = ldr32(r0 + 104);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80869F8u; goto out; }
L_80869EC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805D9F2u;
cyc -= 2; { u32 t = r14 + 2130; r14 = 0x80869F3u; pc = t & ~1u; goto out; }
L_80869F2: cyc -= 2; { pc = 0x80869FEu; goto out; }
    pc = 0x80869F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7231(void)
{
    REGS();
    switch (pc) {
    case 0x80869F8u: goto L_80869F8;
    case 0x80869FEu: goto L_80869FE;
    case 0x8086A00u: goto L_8086A00;
    case 0x8086A10u: goto L_8086A10;
    default: goto bad;
    }
L_80869F8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80039FEu;
cyc -= 2; { u32 t = r14 + 2318; r14 = 0x80869FFu; pc = t & ~1u; goto out; }
L_80869FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086A00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FEB0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A10u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x8086A11u; pc = t & ~1u; goto out; }
L_8086A10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086A12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7232(void)
{
    REGS();
    switch (pc) {
    case 0x8086A18u: goto L_8086A18;
    case 0x8086A20u: goto L_8086A20;
    case 0x8086A46u: goto L_8086A46;
    default: goto bad;
    }
L_8086A18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8086A20u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8086A21u; pc = t & ~1u; goto out; }
L_8086A20: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7Cu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0xF9u; NZ(r0);
cyc -= 2; r14 = 0x80A2A46u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x8086A47u; pc = t & ~1u; goto out; }
L_8086A46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086A48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7233(void)
{
    REGS();
    switch (pc) {
    case 0x8086A48u: goto L_8086A48;
    case 0x8086A50u: goto L_8086A50;
    case 0x8086A66u: goto L_8086A66;
    case 0x8086A76u: goto L_8086A76;
    case 0x8086A86u: goto L_8086A86;
    default: goto bad;
    }
L_8086A48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A50u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x8086A51u; pc = t & ~1u; goto out; }
L_8086A50: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086A5C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8086A86;
L_8086A5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8086A66u;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x8086A67u; pc = t & ~1u; goto out; }
L_8086A66: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8086A86;
cyc -= 2; r3 = 0xFFF80000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EA76u;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8086A77u; pc = t & ~1u; goto out; }
L_8086A76: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 104, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DA86u;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8086A87u; pc = t & ~1u; goto out; }
L_8086A86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086A88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7234(void)
{
    REGS();
    switch (pc) {
    case 0x8086A90u: goto L_8086A90;
    case 0x8086AA0u: goto L_8086AA0;
    default: goto bad;
    }
L_8086A90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FEB8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AA0u;
cyc -= 2; { u32 t = r14 + 1180; r14 = 0x8086AA1u; pc = t & ~1u; goto out; }
L_8086AA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086AA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7235(void)
{
    REGS();
    switch (pc) {
    case 0x8086AA8u: goto L_8086AA8;
    case 0x8086AB0u: goto L_8086AB0;
    case 0x8086AD0u: goto L_8086AD0;
    case 0x8086AD8u: goto L_8086AD8;
    case 0x8086AECu: goto L_8086AEC;
    default: goto bad;
    }
L_8086AA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8086AB0u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x8086AB1u; pc = t & ~1u; goto out; }
L_8086AB0: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086AD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003AD8u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8086AD9u; pc = t & ~1u; goto out; }
L_8086AD8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086AEC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DAECu;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8086AEDu; pc = t & ~1u; goto out; }
L_8086AEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

