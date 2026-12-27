#include "rec.h"

void rec_1763(void)
{
    REGS();
    switch (pc) {
    case 0x8036E0Cu: goto L_8036E0C;
    case 0x8036E0Eu: goto L_8036E0E;
    case 0x8036E10u: goto L_8036E10;
    case 0x8036E12u: goto L_8036E12;
    case 0x8036E14u: goto L_8036E14;
    case 0x8036E16u: goto L_8036E16;
    case 0x8036E18u: goto L_8036E18;
    case 0x8036E1Au: goto L_8036E1A;
    case 0x8036E1Cu: goto L_8036E1C;
    case 0x8036E1Eu: goto L_8036E1E;
    case 0x8036E20u: goto L_8036E20;
    case 0x8036E22u: goto L_8036E22;
    case 0x8036E24u: goto L_8036E24;
    case 0x8036E26u: goto L_8036E26;
    case 0x8036E28u: goto L_8036E28;
    case 0x8036E2Au: goto L_8036E2A;
    case 0x8036E2Cu: goto L_8036E2C;
    case 0x8036E2Eu: goto L_8036E2E;
    case 0x8036E30u: goto L_8036E30;
    case 0x8036E32u: goto L_8036E32;
    case 0x8036E34u: goto L_8036E34;
    case 0x8036E36u: goto L_8036E36;
    case 0x8036E38u: goto L_8036E38;
    case 0x8036E3Au: goto L_8036E3A;
    case 0x8036E3Cu: goto L_8036E3C;
    case 0x8036E3Eu: goto L_8036E3E;
    case 0x8036E40u: goto L_8036E40;
    case 0x8036E42u: goto L_8036E42;
    case 0x8036E44u: goto L_8036E44;
    case 0x8036E46u: goto L_8036E46;
    case 0x8036E48u: goto L_8036E48;
    case 0x8036E4Au: goto L_8036E4A;
    case 0x8036E4Cu: goto L_8036E4C;
    case 0x8036E4Eu: goto L_8036E4E;
    case 0x8036E50u: goto L_8036E50;
    case 0x8036E52u: goto L_8036E52;
    case 0x8036E54u: goto L_8036E54;
    case 0x8036E56u: goto L_8036E56;
    case 0x8036E58u: goto L_8036E58;
    case 0x8036E5Au: goto L_8036E5A;
    case 0x8036E5Cu: goto L_8036E5C;
    case 0x8036E5Eu: goto L_8036E5E;
    case 0x8036E60u: goto L_8036E60;
    case 0x8036E62u: goto L_8036E62;
    case 0x8036E64u: goto L_8036E64;
    case 0x8036E66u: goto L_8036E66;
    case 0x8036E68u: goto L_8036E68;
    case 0x8036E6Au: goto L_8036E6A;
    case 0x8036E6Cu: goto L_8036E6C;
    case 0x8036E6Eu: goto L_8036E6E;
    case 0x8036E70u: goto L_8036E70;
    case 0x8036E72u: goto L_8036E72;
    case 0x8036E74u: goto L_8036E74;
    case 0x8036E76u: goto L_8036E76;
    case 0x8036E78u: goto L_8036E78;
    case 0x8036E7Au: goto L_8036E7A;
    case 0x8036E7Cu: goto L_8036E7C;
    case 0x8036E7Eu: goto L_8036E7E;
    case 0x8036E80u: goto L_8036E80;
    case 0x8036E82u: goto L_8036E82;
    case 0x8036E84u: goto L_8036E84;
    case 0x8036E86u: goto L_8036E86;
    case 0x8036E88u: goto L_8036E88;
    default: goto bad;
    }
L_8036E0C: cyc -= 2; r1 = r8_;
L_8036E0E: cyc -= 2; r0 = rd8(r1 + 0);
L_8036E10: cyc -= 2; CMP(r0, 0x4u);
L_8036E12: cyc -= 2; if (!fz) goto L_8036E4C;
L_8036E14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036E16: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8036E18: cyc -= 2; w8(r0 + 0, r2);
L_8036E1A: cyc -= 2; r14 = 0x8000E1Eu;
L_8036E1C: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8036E1Fu; pc = t & ~1u; goto out; }
L_8036E1E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8036E20: cyc -= 2; r3 = r9;
L_8036E22: cyc -= 2; r1 &= r3; NZ(r1);
L_8036E24: cyc -= 2; r0 = ldr32(r6 + 0);
L_8036E26: cyc -= 2; r0 = rd8(r0 + 5);
L_8036E28: cyc -= 2; CMP(r0, r1);
L_8036E2A: cyc -= 2; if (fz) goto L_8036E30;
L_8036E2C: cyc -= 2; w8(r7 + 0, r1);
L_8036E2E: cyc -= 2; goto L_8036E38;
L_8036E30: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8036E32: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8036E34: cyc -= 2; r0 &= r1; NZ(r0);
L_8036E36: cyc -= 2; w8(r7 + 0, r0);
L_8036E38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036E3A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8036E3C: cyc -= 2; r1 = ldr32(r0 + 0);
L_8036E3E: cyc -= 2; SUBS(r0, r0, 0x3u);
L_8036E40: cyc -= 2; r0 = rd8(r0 + 0);
L_8036E42: cyc -= 2; w8(r1 + 5, r0);
L_8036E44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036E46: cyc -= 2; r14 = 0x8035E4Au;
L_8036E48: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x8036E4Bu; pc = t & ~1u; goto out; }
L_8036E4A: cyc -= 2; goto L_8036E80;
L_8036E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036E4E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036E50: cyc -= 2; r1 = rd8(r0 + 0);
L_8036E52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8036E54: cyc -= 2; r0 &= r1; NZ(r0);
L_8036E56: cyc -= 2; r1 = 0x80CE873u;
L_8036E58: cyc -= 2; CMP(r0, 0x0u);
L_8036E5A: cyc -= 2; if (!fz) goto L_8036E5E;
L_8036E5C: cyc -= 2; r1 = 0x80CE86Eu;
L_8036E5E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8036E60: cyc -= 2; ADDS(r2, r2, 0x7Eu);
L_8036E62: cyc -= 2; r0 = rd8(r2 + 0);
L_8036E64: cyc -= 2; ADDS(r0, r1, r0);
L_8036E66: cyc -= 2; r1 = rd8(r0 + 0);
L_8036E68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036E6A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8036E6C: cyc -= 2; w8(r0 + 0, r1);
L_8036E6E: cyc -= 2; r0 = rd8(r2 + 0);
L_8036E70: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8036E72: cyc -= 2; w8(r2 + 0, r0);
L_8036E74: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8036E76: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8036E78: cyc -= 2; CMP(r0, 0x4u);
L_8036E7A: cyc -= 2; if (!fc || fz) goto L_8036E80;
L_8036E7C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8036E7E: cyc -= 2; w8(r2 + 0, r0);
L_8036E80: cyc -= 2; r13 += 4;
L_8036E82: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8036E84: cyc -= 2; r8_ = r3;
L_8036E86: cyc -= 2; r9 = r4;
L_8036E88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036E8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1764(void)
{
    REGS();
    switch (pc) {
    case 0x8036E94u: goto L_8036E94;
    case 0x8036E96u: goto L_8036E96;
    case 0x8036E98u: goto L_8036E98;
    case 0x8036E9Au: goto L_8036E9A;
    case 0x8036E9Cu: goto L_8036E9C;
    case 0x8036E9Eu: goto L_8036E9E;
    case 0x8036EA0u: goto L_8036EA0;
    case 0x8036EA2u: goto L_8036EA2;
    case 0x8036EA4u: goto L_8036EA4;
    case 0x8036EA6u: goto L_8036EA6;
    case 0x8036EA8u: goto L_8036EA8;
    case 0x8036EAAu: goto L_8036EAA;
    case 0x8036EACu: goto L_8036EAC;
    case 0x8036EAEu: goto L_8036EAE;
    case 0x8036EB0u: goto L_8036EB0;
    case 0x8036EB2u: goto L_8036EB2;
    case 0x8036EB4u: goto L_8036EB4;
    case 0x8036EB6u: goto L_8036EB6;
    case 0x8036EB8u: goto L_8036EB8;
    case 0x8036EBAu: goto L_8036EBA;
    case 0x8036EBCu: goto L_8036EBC;
    case 0x8036EBEu: goto L_8036EBE;
    case 0x8036EC0u: goto L_8036EC0;
    case 0x8036EC2u: goto L_8036EC2;
    case 0x8036EC4u: goto L_8036EC4;
    case 0x8036EC6u: goto L_8036EC6;
    case 0x8036EC8u: goto L_8036EC8;
    case 0x8036ECAu: goto L_8036ECA;
    case 0x8036ECCu: goto L_8036ECC;
    case 0x8036ECEu: goto L_8036ECE;
    case 0x8036ED0u: goto L_8036ED0;
    case 0x8036ED2u: goto L_8036ED2;
    case 0x8036ED4u: goto L_8036ED4;
    case 0x8036ED6u: goto L_8036ED6;
    case 0x8036ED8u: goto L_8036ED8;
    case 0x8036EDAu: goto L_8036EDA;
    case 0x8036EDCu: goto L_8036EDC;
    case 0x8036EDEu: goto L_8036EDE;
    default: goto bad;
    }
L_8036E94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8036E96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036E98: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8036E9A: cyc -= 2; ADDS(r4, r4, 0x84u);
L_8036E9C: cyc -= 2; r0 = ldr32(r4 + 0);
L_8036E9E: cyc -= 2; r0 = ldr32(r0 + 8);
L_8036EA0: cyc -= 2; r14 = 0x801CEA4u;
L_8036EA2: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x8036EA5u; pc = t & ~1u; goto out; }
L_8036EA4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8036EA6: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8036EA8: cyc -= 2; r0 = ldr32(r7 + 0);
L_8036EAA: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8036EAC: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8036EAE: cyc -= 2; ADDS(r0, r0, r1);
L_8036EB0: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036EB2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8036EB4: cyc -= 2; r14 = 0x801CEB8u;
L_8036EB6: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8036EB9u; pc = t & ~1u; goto out; }
L_8036EB8: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8036EBA: cyc -= 2; CMP(r5, 0x3u);
L_8036EBC: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8036EA8u; goto out; } goto L_8036EA8; }
L_8036EBE: cyc -= 2; r0 = ldr32(r4 + 0);
L_8036EC0: cyc -= 2; r0 = rd8(r0 + 1);
L_8036EC2: cyc -= 2; SUBS(r5, r0, 0x1u);
L_8036EC4: cyc -= 2; CMP(r5, 0x0u);
L_8036EC6: cyc -= 2; if (fz) goto L_8036EDE;
L_8036EC8: cyc -= 2; r0 = ldr32(r4 + 0);
L_8036ECA: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8036ECC: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8036ECE: cyc -= 2; ADDS(r0, r0, r1);
L_8036ED0: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036ED2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8036ED4: cyc -= 2; r14 = 0x801CED8u;
L_8036ED6: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x8036ED9u; pc = t & ~1u; goto out; }
L_8036ED8: cyc -= 2; SUBS(r5, r5, 0x1u);
L_8036EDA: cyc -= 2; CMP(r5, 0x0u);
L_8036EDC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8036EC8u; goto out; } goto L_8036EC8; }
L_8036EDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036EE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1765(void)
{
    REGS();
    switch (pc) {
    case 0x8036EE0u: goto L_8036EE0;
    case 0x8036EE2u: goto L_8036EE2;
    case 0x8036EE4u: goto L_8036EE4;
    case 0x8036EE6u: goto L_8036EE6;
    case 0x8036EE8u: goto L_8036EE8;
    case 0x8036EEAu: goto L_8036EEA;
    case 0x8036EECu: goto L_8036EEC;
    case 0x8036EEEu: goto L_8036EEE;
    case 0x8036EF0u: goto L_8036EF0;
    case 0x8036EF2u: goto L_8036EF2;
    case 0x8036EF4u: goto L_8036EF4;
    case 0x8036EF6u: goto L_8036EF6;
    case 0x8036EF8u: goto L_8036EF8;
    case 0x8036EFAu: goto L_8036EFA;
    case 0x8036EFCu: goto L_8036EFC;
    case 0x8036EFEu: goto L_8036EFE;
    case 0x8036F00u: goto L_8036F00;
    case 0x8036F02u: goto L_8036F02;
    case 0x8036F04u: goto L_8036F04;
    case 0x8036F06u: goto L_8036F06;
    case 0x8036F08u: goto L_8036F08;
    case 0x8036F0Au: goto L_8036F0A;
    case 0x8036F0Cu: goto L_8036F0C;
    case 0x8036F0Eu: goto L_8036F0E;
    case 0x8036F10u: goto L_8036F10;
    case 0x8036F12u: goto L_8036F12;
    case 0x8036F14u: goto L_8036F14;
    case 0x8036F16u: goto L_8036F16;
    case 0x8036F18u: goto L_8036F18;
    case 0x8036F1Au: goto L_8036F1A;
    case 0x8036F1Cu: goto L_8036F1C;
    case 0x8036F1Eu: goto L_8036F1E;
    case 0x8036F20u: goto L_8036F20;
    case 0x8036F22u: goto L_8036F22;
    case 0x8036F24u: goto L_8036F24;
    case 0x8036F26u: goto L_8036F26;
    case 0x8036F28u: goto L_8036F28;
    default: goto bad;
    }
L_8036EE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8036EE2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8036EE4: cyc -= 2; r0 = rd8(r2 + 13);
L_8036EE6: cyc -= 2; CMP(r0, 0x4u);
L_8036EE8: cyc -= 2; if (fz) goto L_8036F28;
L_8036EEA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036EEC: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036EEE: cyc -= 2; r1 = rd8(r0 + 0);
L_8036EF0: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8036EF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8036EF4: cyc -= 2; r0 &= r1; NZ(r0);
L_8036EF6: cyc -= 2; CMP(r0, 0x0u);
L_8036EF8: cyc -= 2; if (!fz) goto L_8036F28;
L_8036EFA: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8036EFC: cyc -= 2; ADDS(r3, r3, 0x76u);
L_8036EFE: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8036F00: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8036F02: cyc -= 2; r1 = ldr16(r3 + 0);
L_8036F04: cyc -= 2; ADDS(r0, r0, r1);
L_8036F06: cyc -= 2; w16(r3 + 0, r0);
L_8036F08: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8036F0A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8036F0C: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8036F0E: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8036F10: cyc -= 2; r5 = ldr16(r1 + 0);
L_8036F12: cyc -= 2; ADDS(r0, r0, r5);
L_8036F14: cyc -= 2; w16(r1 + 0, r0);
L_8036F16: cyc -= 2; r0 = ldr16(r3 + 0);
L_8036F18: cyc -= 2; CMP(r0, 0x9Bu);
L_8036F1A: cyc -= 2; if (fc && !fz) goto L_8036F20;
L_8036F1C: cyc -= 2; w8(r2 + 14, r4);
L_8036F1E: cyc -= 2; goto L_8036F28;
L_8036F20: cyc -= 2; CMP(r0, 0xA4u);
L_8036F22: cyc -= 2; if (!fc || fz) goto L_8036F28;
L_8036F24: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8036F26: cyc -= 2; w8(r2 + 14, r0);
L_8036F28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036F2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1766(void)
{
    REGS();
    switch (pc) {
    case 0x8036F2Cu: goto L_8036F2C;
    case 0x8036F2Eu: goto L_8036F2E;
    case 0x8036F30u: goto L_8036F30;
    case 0x8036F32u: goto L_8036F32;
    case 0x8036F34u: goto L_8036F34;
    case 0x8036F36u: goto L_8036F36;
    case 0x8036F38u: goto L_8036F38;
    case 0x8036F3Au: goto L_8036F3A;
    case 0x8036F3Cu: goto L_8036F3C;
    case 0x8036F3Eu: goto L_8036F3E;
    case 0x8036F40u: goto L_8036F40;
    case 0x8036F42u: goto L_8036F42;
    case 0x8036F44u: goto L_8036F44;
    case 0x8036F46u: goto L_8036F46;
    case 0x8036F48u: goto L_8036F48;
    case 0x8036F4Au: goto L_8036F4A;
    case 0x8036F4Cu: goto L_8036F4C;
    case 0x8036F4Eu: goto L_8036F4E;
    default: goto bad;
    }
L_8036F2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8036F2E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8036F30: cyc -= 2; r0 = 0x30010A0u;
L_8036F32: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036F34: cyc -= 2; r0 &= r1; NZ(r0);
L_8036F36: cyc -= 2; CMP(r0, 0x0u);
L_8036F38: cyc -= 2; if (!fz) { pc = 0x8036F5Eu; goto out; }
L_8036F3A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036F3C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036F3E: cyc -= 2; r1 = rd8(r0 + 0);
L_8036F40: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8036F42: cyc -= 2; r0 &= r1; NZ(r0);
L_8036F44: cyc -= 2; CMP(r0, 0x0u);
L_8036F46: cyc -= 2; if (!fz) { pc = 0x8036F58u; goto out; }
L_8036F48: cyc -= 2; r0 = 0x163u;
L_8036F4A: cyc -= 2; r14 = 0x80A1F4Eu;
L_8036F4C: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x8036F4Fu; pc = t & ~1u; goto out; }
L_8036F4E: cyc -= 2; { pc = 0x8036F5Eu; goto out; }
    pc = 0x8036F50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1767(void)
{
    REGS();
    switch (pc) {
    case 0x8036F58u: goto L_8036F58;
    case 0x8036F5Au: goto L_8036F5A;
    case 0x8036F5Cu: goto L_8036F5C;
    case 0x8036F5Eu: goto L_8036F5E;
    default: goto bad;
    }
L_8036F58: cyc -= 2; r0 = 0x1B1u;
L_8036F5A: cyc -= 2; r14 = 0x80A1F5Eu;
L_8036F5C: cyc -= 2; { u32 t = r14 + 2850; r14 = 0x8036F5Fu; pc = t & ~1u; goto out; }
L_8036F5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036F60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1768(void)
{
    REGS();
    switch (pc) {
    case 0x8036F64u: goto L_8036F64;
    case 0x8036F66u: goto L_8036F66;
    case 0x8036F68u: goto L_8036F68;
    case 0x8036F6Au: goto L_8036F6A;
    case 0x8036F6Cu: goto L_8036F6C;
    case 0x8036F6Eu: goto L_8036F6E;
    case 0x8036F70u: goto L_8036F70;
    case 0x8036F72u: goto L_8036F72;
    case 0x8036F74u: goto L_8036F74;
    case 0x8036F76u: goto L_8036F76;
    case 0x8036F78u: goto L_8036F78;
    case 0x8036F7Au: goto L_8036F7A;
    case 0x8036F7Cu: goto L_8036F7C;
    case 0x8036F7Eu: goto L_8036F7E;
    case 0x8036F80u: goto L_8036F80;
    case 0x8036F82u: goto L_8036F82;
    case 0x8036F84u: goto L_8036F84;
    case 0x8036F86u: goto L_8036F86;
    case 0x8036F88u: goto L_8036F88;
    case 0x8036F8Au: goto L_8036F8A;
    case 0x8036F8Cu: goto L_8036F8C;
    case 0x8036F8Eu: goto L_8036F8E;
    case 0x8036F90u: goto L_8036F90;
    case 0x8036F92u: goto L_8036F92;
    case 0x8036F94u: goto L_8036F94;
    case 0x8036F96u: goto L_8036F96;
    case 0x8036F98u: goto L_8036F98;
    case 0x8036F9Au: goto L_8036F9A;
    case 0x8036F9Cu: goto L_8036F9C;
    case 0x8036F9Eu: goto L_8036F9E;
    case 0x8036FA0u: goto L_8036FA0;
    case 0x8036FA2u: goto L_8036FA2;
    case 0x8036FA4u: goto L_8036FA4;
    case 0x8036FA6u: goto L_8036FA6;
    case 0x8036FA8u: goto L_8036FA8;
    case 0x8036FAAu: goto L_8036FAA;
    case 0x8036FACu: goto L_8036FAC;
    case 0x8036FAEu: goto L_8036FAE;
    case 0x8036FB0u: goto L_8036FB0;
    case 0x8036FB2u: goto L_8036FB2;
    case 0x8036FB4u: goto L_8036FB4;
    case 0x8036FB6u: goto L_8036FB6;
    case 0x8036FB8u: goto L_8036FB8;
    case 0x8036FBAu: goto L_8036FBA;
    case 0x8036FBCu: goto L_8036FBC;
    case 0x8036FBEu: goto L_8036FBE;
    case 0x8036FC0u: goto L_8036FC0;
    case 0x8036FC2u: goto L_8036FC2;
    case 0x8036FC4u: goto L_8036FC4;
    case 0x8036FC6u: goto L_8036FC6;
    case 0x8036FC8u: goto L_8036FC8;
    default: goto bad;
    }
L_8036F64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8036F66: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8036F68: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036F6A: cyc -= 2; r1 = rd8(r0 + 0);
L_8036F6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8036F6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8036F70: cyc -= 2; CMP(r0, 0x0u);
L_8036F72: cyc -= 2; if (fz) goto L_8036FC8;
L_8036F74: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036F76: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8036F78: cyc -= 2; r0 = rd8(r0 + 0);
L_8036F7A: cyc -= 2; CMP(r0, 0x0u);
L_8036F7C: cyc -= 2; if (!fz) goto L_8036FC8;
L_8036F7E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036F80: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8036F82: cyc -= 2; r3 = ldr16(r0 + 0);
L_8036F84: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8036F86: cyc -= 2; CMP(r3, 0x0u);
L_8036F88: cyc -= 2; if (fz) goto L_8036FC8;
L_8036F8A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8036F8C: cyc -= 2; r0 = ldr32(r0 + 0);
L_8036F8E: cyc -= 2; r0 = rd8(r0 + 4);
L_8036F90: cyc -= 2; CMP(r0, 0xFFu);
L_8036F92: cyc -= 2; if (fz) goto L_8036FAC;
L_8036F94: cyc -= 2; CMP(r0, 0x0u);
L_8036F96: cyc -= 2; if (!fz) goto L_8036FA2;
L_8036F98: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8036F9A: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8036F9C: cyc -= 2; r5 = ldr16(r1 + 0);
L_8036F9E: cyc -= 2; ADDS(r0, r3, r5);
L_8036FA0: cyc -= 2; goto L_8036FAA;
L_8036FA2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8036FA4: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8036FA6: cyc -= 2; r0 = ldr16(r1 + 0);
L_8036FA8: cyc -= 2; SUBS(r0, r0, r3);
L_8036FAA: cyc -= 2; w16(r1 + 0, r0);
L_8036FAC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8036FAE: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8036FB0: cyc -= 2; r0 = rd8(r0 + 0);
L_8036FB2: cyc -= 2; CMP(r0, 0x1u);
L_8036FB4: cyc -= 2; if (fz) goto L_8036FBC;
L_8036FB6: cyc -= 2; CMP(r0, 0x3u);
L_8036FB8: cyc -= 2; if (fz) goto L_8036FC2;
L_8036FBA: cyc -= 2; goto L_8036FC8;
L_8036FBC: cyc -= 2; r0 = ldr16(r4 + 0);
L_8036FBE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8036FC0: cyc -= 2; goto L_8036FC6;
L_8036FC2: cyc -= 2; r0 = ldr16(r4 + 0);
L_8036FC4: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8036FC6: cyc -= 2; w16(r4 + 0, r0);
L_8036FC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8036FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1769(void)
{
    REGS();
    switch (pc) {
    case 0x8036FCCu: goto L_8036FCC;
    case 0x8036FCEu: goto L_8036FCE;
    case 0x8036FD0u: goto L_8036FD0;
    case 0x8036FD2u: goto L_8036FD2;
    case 0x8036FD4u: goto L_8036FD4;
    case 0x8036FD6u: goto L_8036FD6;
    case 0x8036FD8u: goto L_8036FD8;
    case 0x8036FDAu: goto L_8036FDA;
    case 0x8036FDCu: goto L_8036FDC;
    case 0x8036FDEu: goto L_8036FDE;
    case 0x8036FE0u: goto L_8036FE0;
    case 0x8036FE2u: goto L_8036FE2;
    case 0x8036FE4u: goto L_8036FE4;
    case 0x8036FE6u: goto L_8036FE6;
    case 0x8036FE8u: goto L_8036FE8;
    default: goto bad;
    }
L_8036FCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8036FCE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8036FD0: cyc -= 2; r14 = 0x8000FD4u;
L_8036FD2: cyc -= 2; { u32 t = r14 + 848; r14 = 0x8036FD5u; pc = t & ~1u; goto out; }
L_8036FD4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8036FD6: cyc -= 2; CMP(r1, 0x0u);
L_8036FD8: cyc -= 2; if (fz) { pc = 0x8036FF0u; goto out; }
L_8036FDA: cyc -= 2; r0 = 0x8001310u;
L_8036FDC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8036FDE: cyc -= 2; ADDS(r1, r1, r0);
L_8036FE0: cyc -= 2; r1 = ldr32(r1 + 0);
L_8036FE2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8036FE4: cyc -= 2; r14 = 0x7FFFFE8u;
L_8036FE6: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8036FE9u; pc = t & ~1u; goto out; }
L_8036FE8: cyc -= 2; { pc = 0x8037004u; goto out; }
    pc = 0x8036FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1770(void)
{
    REGS();
    switch (pc) {
    case 0x8036FF0u: goto L_8036FF0;
    case 0x8036FF2u: goto L_8036FF2;
    case 0x8036FF4u: goto L_8036FF4;
    case 0x8036FF6u: goto L_8036FF6;
    case 0x8036FF8u: goto L_8036FF8;
    case 0x8036FFAu: goto L_8036FFA;
    case 0x8036FFCu: goto L_8036FFC;
    case 0x8036FFEu: goto L_8036FFE;
    case 0x8037000u: goto L_8037000;
    case 0x8037002u: goto L_8037002;
    case 0x8037004u: goto L_8037004;
    default: goto bad;
    }
L_8036FF0: cyc -= 2; r4 = 0x80CE970u;
L_8036FF2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8036FF4: cyc -= 2; r14 = 0x8001FF8u;
L_8036FF6: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8036FF9u; pc = t & ~1u; goto out; }
L_8036FF8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8036FFA: cyc -= 2; ADDS(r0, r0, r4);
L_8036FFC: cyc -= 2; r1 = ldr32(r0 + 0);
L_8036FFE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037000: cyc -= 2; r14 = 0x8000004u;
L_8037002: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x8037005u; pc = t & ~1u; goto out; }
L_8037004: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1771(void)
{
    REGS();
    switch (pc) {
    case 0x803700Cu: goto L_803700C;
    case 0x803700Eu: goto L_803700E;
    case 0x8037010u: goto L_8037010;
    case 0x8037012u: goto L_8037012;
    case 0x8037014u: goto L_8037014;
    case 0x8037016u: goto L_8037016;
    case 0x8037018u: goto L_8037018;
    case 0x803701Au: goto L_803701A;
    case 0x803701Cu: goto L_803701C;
    default: goto bad;
    }
L_803700C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803700E: cyc -= 2; r2 = 0x80CE988u;
L_8037010: cyc -= 2; r1 = rd8(r0 + 12);
L_8037012: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8037014: cyc -= 2; ADDS(r1, r1, r2);
L_8037016: cyc -= 2; r1 = ldr32(r1 + 0);
L_8037018: cyc -= 2; r14 = 0x800001Cu;
L_803701A: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x803701Du; pc = t & ~1u; goto out; }
L_803701C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803701Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1772(void)
{
    REGS();
    switch (pc) {
    case 0x8037024u: goto L_8037024;
    case 0x8037026u: goto L_8037026;
    case 0x8037028u: goto L_8037028;
    case 0x803702Au: goto L_803702A;
    case 0x803702Cu: goto L_803702C;
    case 0x803702Eu: goto L_803702E;
    case 0x8037030u: goto L_8037030;
    case 0x8037032u: goto L_8037032;
    case 0x8037034u: goto L_8037034;
    case 0x8037036u: goto L_8037036;
    case 0x8037038u: goto L_8037038;
    case 0x803703Au: goto L_803703A;
    case 0x803703Cu: goto L_803703C;
    case 0x803703Eu: goto L_803703E;
    case 0x8037040u: goto L_8037040;
    case 0x8037042u: goto L_8037042;
    case 0x8037044u: goto L_8037044;
    case 0x8037046u: goto L_8037046;
    case 0x8037048u: goto L_8037048;
    case 0x803704Au: goto L_803704A;
    case 0x803704Cu: goto L_803704C;
    case 0x803704Eu: goto L_803704E;
    case 0x8037050u: goto L_8037050;
    case 0x8037052u: goto L_8037052;
    case 0x8037054u: goto L_8037054;
    case 0x8037056u: goto L_8037056;
    case 0x8037058u: goto L_8037058;
    case 0x803705Au: goto L_803705A;
    case 0x803705Cu: goto L_803705C;
    case 0x803705Eu: goto L_803705E;
    case 0x8037060u: goto L_8037060;
    case 0x8037062u: goto L_8037062;
    case 0x8037064u: goto L_8037064;
    case 0x8037066u: goto L_8037066;
    case 0x8037068u: goto L_8037068;
    case 0x803706Au: goto L_803706A;
    case 0x803706Cu: goto L_803706C;
    case 0x803706Eu: goto L_803706E;
    case 0x8037070u: goto L_8037070;
    case 0x8037072u: goto L_8037072;
    case 0x8037074u: goto L_8037074;
    case 0x8037076u: goto L_8037076;
    case 0x8037078u: goto L_8037078;
    case 0x803707Au: goto L_803707A;
    case 0x803707Cu: goto L_803707C;
    case 0x803707Eu: goto L_803707E;
    case 0x8037080u: goto L_8037080;
    case 0x8037082u: goto L_8037082;
    case 0x8037084u: goto L_8037084;
    case 0x8037086u: goto L_8037086;
    case 0x8037088u: goto L_8037088;
    case 0x803708Au: goto L_803708A;
    default: goto bad;
    }
L_8037024: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8037026: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037028: cyc -= 2; r14 = 0x803702Cu;
L_803702A: cyc -= 2; { u32 t = r14 + 876; r14 = 0x803702Du; pc = t & ~1u; goto out; }
L_803702C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803702E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8037030: cyc -= 2; r0 = rd8(r0 + 0);
L_8037032: cyc -= 2; CMP(r0, 0x9Du);
L_8037034: cyc -= 2; if (!fz) { pc = 0x8037090u; goto out; }
L_8037036: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8037038: cyc -= 2; w8(r5 + 12, r0);
L_803703A: cyc -= 2; r1 = rd8(r5 + 16);
L_803703C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803703E: cyc -= 2; r0 &= r1; NZ(r0);
L_8037040: cyc -= 2; w8(r5 + 16, r0);
L_8037042: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8037044: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8037046: cyc -= 2; w32(r5 + 32, r0);
L_8037048: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803704A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803704C: cyc -= 2; r1 = rd8(r2 + 0);
L_803704E: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8037050: cyc -= 2; SUBS(r0, 0u, r0);
L_8037052: cyc -= 2; r0 &= r1; NZ(r0);
L_8037054: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8037056: cyc -= 2; r0 |= r1; NZ(r0);
L_8037058: cyc -= 2; w8(r2 + 0, r0);
L_803705A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803705C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803705E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8037060: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8037062: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8037064: cyc -= 2; r3 = 0x3000BF0u;
L_8037066: cyc -= 2; r2 = ldr16(r3 + 6);
L_8037068: cyc -= 2; SUBS(r1, r1, r2);
L_803706A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_803706C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_803706E: cyc -= 2; r1 &= r4; NZ(r1);
L_8037070: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8037072: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8037074: cyc -= 2; r3 = ldr16(r3 + 8);
L_8037076: cyc -= 2; SUBS(r2, r2, r3);
L_8037078: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_803707A: cyc -= 2; r2 &= r4; NZ(r2);
L_803707C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_803707E: cyc -= 2; r1 |= r2; NZ(r1);
L_8037080: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8037082: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8037084: cyc -= 2; r2 = rd8(r2 + 0);
L_8037086: cyc -= 2; r14 = 0x800008Au;
L_8037088: cyc -= 2; { u32 t = r14 + 284; r14 = 0x803708Bu; pc = t & ~1u; goto out; }
L_803708A: cyc -= 2; { pc = 0x803709Eu; goto out; }
    pc = 0x803708Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1773(void)
{
    REGS();
    switch (pc) {
    case 0x8037090u: goto L_8037090;
    case 0x8037092u: goto L_8037092;
    case 0x8037094u: goto L_8037094;
    case 0x8037096u: goto L_8037096;
    case 0x8037098u: goto L_8037098;
    case 0x803709Au: goto L_803709A;
    case 0x803709Cu: goto L_803709C;
    case 0x803709Eu: goto L_803709E;
    case 0x80370A0u: goto L_80370A0;
    case 0x80370A2u: goto L_80370A2;
    case 0x80370A4u: goto L_80370A4;
    case 0x80370A6u: goto L_80370A6;
    default: goto bad;
    }
L_8037090: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8037092: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8037094: cyc -= 2; CMP(r0, 0x0u);
L_8037096: cyc -= 2; if (fz) goto L_803709E;
L_8037098: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803709A: cyc -= 2; r14 = 0x803709Eu;
L_803709C: cyc -= 2; { u32 t = r14 + 746; r14 = 0x803709Fu; pc = t & ~1u; goto out; }
L_803709E: cyc -= 2; r1 = 0x80CE970u;
L_80370A0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80370A2: cyc -= 2; r14 = 0x804A0A6u;
L_80370A4: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x80370A7u; pc = t & ~1u; goto out; }
L_80370A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80370A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1774(void)
{
    REGS();
    switch (pc) {
    case 0x80370ACu: goto L_80370AC;
    case 0x80370AEu: goto L_80370AE;
    case 0x80370B0u: goto L_80370B0;
    case 0x80370B2u: goto L_80370B2;
    case 0x80370B4u: goto L_80370B4;
    case 0x80370B6u: goto L_80370B6;
    case 0x80370B8u: goto L_80370B8;
    case 0x80370BAu: goto L_80370BA;
    case 0x80370BCu: goto L_80370BC;
    default: goto bad;
    }
L_80370AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80370AE: cyc -= 2; r2 = 0x80CE9A4u;
L_80370B0: cyc -= 2; r1 = rd8(r0 + 13);
L_80370B2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80370B4: cyc -= 2; ADDS(r1, r1, r2);
L_80370B6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80370B8: cyc -= 2; r14 = 0x80000BCu;
L_80370BA: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x80370BDu; pc = t & ~1u; goto out; }
L_80370BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80370BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1775(void)
{
    REGS();
    switch (pc) {
    case 0x80370C4u: goto L_80370C4;
    case 0x80370C6u: goto L_80370C6;
    case 0x80370C8u: goto L_80370C8;
    case 0x80370CAu: goto L_80370CA;
    case 0x80370CCu: goto L_80370CC;
    case 0x80370CEu: goto L_80370CE;
    case 0x80370D0u: goto L_80370D0;
    case 0x80370D2u: goto L_80370D2;
    case 0x80370D4u: goto L_80370D4;
    case 0x80370D6u: goto L_80370D6;
    case 0x80370D8u: goto L_80370D8;
    default: goto bad;
    }
L_80370C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80370C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80370C8: cyc -= 2; r14 = 0x80370CCu;
L_80370CA: cyc -= 2; { u32 t = r14 + 716; r14 = 0x80370CDu; pc = t & ~1u; goto out; }
L_80370CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80370CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80370D0: cyc -= 2; w8(r4 + 13, r0);
L_80370D2: cyc -= 2; w8(r4 + 14, r1);
L_80370D4: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80370D6: cyc -= 2; w8(r4 + 29, r0);
L_80370D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80370DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1776(void)
{
    REGS();
    switch (pc) {
    case 0x80370DCu: goto L_80370DC;
    case 0x80370DEu: goto L_80370DE;
    case 0x80370E0u: goto L_80370E0;
    case 0x80370E2u: goto L_80370E2;
    case 0x80370E4u: goto L_80370E4;
    case 0x80370E6u: goto L_80370E6;
    case 0x80370E8u: goto L_80370E8;
    case 0x80370EAu: goto L_80370EA;
    case 0x80370ECu: goto L_80370EC;
    case 0x80370EEu: goto L_80370EE;
    case 0x80370F0u: goto L_80370F0;
    case 0x80370F2u: goto L_80370F2;
    case 0x80370F4u: goto L_80370F4;
    case 0x80370F6u: goto L_80370F6;
    case 0x80370F8u: goto L_80370F8;
    case 0x80370FAu: goto L_80370FA;
    case 0x80370FCu: goto L_80370FC;
    case 0x80370FEu: goto L_80370FE;
    case 0x8037100u: goto L_8037100;
    case 0x8037102u: goto L_8037102;
    case 0x8037104u: goto L_8037104;
    case 0x8037106u: goto L_8037106;
    case 0x8037108u: goto L_8037108;
    case 0x803710Au: goto L_803710A;
    default: goto bad;
    }
L_80370DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80370DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80370E0: cyc -= 2; r14 = 0x80370E4u;
L_80370E2: cyc -= 2; { u32 t = r14 + 692; r14 = 0x80370E5u; pc = t & ~1u; goto out; }
L_80370E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80370E6: cyc -= 2; r14 = 0x806E0EAu;
L_80370E8: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x80370EBu; pc = t & ~1u; goto out; }
L_80370EA: cyc -= 2; CMP(r0, 0x0u);
L_80370EC: cyc -= 2; if (fz) goto L_80370F6;
L_80370EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80370F0: cyc -= 2; r14 = 0x806E0F4u;
L_80370F2: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x80370F5u; pc = t & ~1u; goto out; }
L_80370F4: cyc -= 2; goto L_803710A;
L_80370F6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80370F8: cyc -= 2; ADDS(r1, r1, 0x62u);
L_80370FA: cyc -= 2; w8(r1 + 0, r0);
L_80370FC: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80370FE: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8037100: cyc -= 2; CMP(r0, 0x0u);
L_8037102: cyc -= 2; if (fz) goto L_803710A;
L_8037104: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037106: cyc -= 2; r14 = 0x803710Au;
L_8037108: cyc -= 2; { u32 t = r14 + 638; r14 = 0x803710Bu; pc = t & ~1u; goto out; }
L_803710A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803710Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1777(void)
{
    REGS();
    switch (pc) {
    case 0x803710Cu: goto L_803710C;
    case 0x803710Eu: goto L_803710E;
    case 0x8037110u: goto L_8037110;
    case 0x8037112u: goto L_8037112;
    case 0x8037114u: goto L_8037114;
    case 0x8037116u: goto L_8037116;
    case 0x8037118u: goto L_8037118;
    case 0x803711Au: goto L_803711A;
    case 0x803711Cu: goto L_803711C;
    case 0x803711Eu: goto L_803711E;
    case 0x8037120u: goto L_8037120;
    case 0x8037122u: goto L_8037122;
    case 0x8037124u: goto L_8037124;
    case 0x8037126u: goto L_8037126;
    case 0x8037128u: goto L_8037128;
    case 0x803712Au: goto L_803712A;
    case 0x803712Cu: goto L_803712C;
    case 0x803712Eu: goto L_803712E;
    case 0x8037130u: goto L_8037130;
    case 0x8037132u: goto L_8037132;
    case 0x8037134u: goto L_8037134;
    case 0x8037136u: goto L_8037136;
    case 0x8037138u: goto L_8037138;
    case 0x803713Au: goto L_803713A;
    case 0x803713Cu: goto L_803713C;
    case 0x803713Eu: goto L_803713E;
    case 0x8037140u: goto L_8037140;
    case 0x8037142u: goto L_8037142;
    case 0x8037144u: goto L_8037144;
    case 0x8037146u: goto L_8037146;
    case 0x8037148u: goto L_8037148;
    case 0x803714Au: goto L_803714A;
    case 0x803714Cu: goto L_803714C;
    case 0x803714Eu: goto L_803714E;
    case 0x8037150u: goto L_8037150;
    case 0x8037152u: goto L_8037152;
    case 0x8037154u: goto L_8037154;
    case 0x8037156u: goto L_8037156;
    case 0x8037158u: goto L_8037158;
    case 0x803715Au: goto L_803715A;
    case 0x803715Cu: goto L_803715C;
    case 0x803715Eu: goto L_803715E;
    case 0x8037160u: goto L_8037160;
    case 0x8037162u: goto L_8037162;
    case 0x8037164u: goto L_8037164;
    case 0x8037166u: goto L_8037166;
    case 0x8037168u: goto L_8037168;
    case 0x803716Au: goto L_803716A;
    default: goto bad;
    }
L_803710C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803710E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037110: cyc -= 2; r4 = rd8(r5 + 14);
L_8037112: cyc -= 2; CMP(r4, 0x0u);
L_8037114: cyc -= 2; if (!fz) goto L_803715A;
L_8037116: cyc -= 2; r14 = 0x803711Au;
L_8037118: cyc -= 2; { u32 t = r14 + 638; r14 = 0x803711Bu; pc = t & ~1u; goto out; }
L_803711A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803711C: cyc -= 2; w8(r5 + 14, r0);
L_803711E: cyc -= 2; r1 = rd8(r5 + 16);
L_8037120: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8037122: cyc -= 2; r0 &= r1; NZ(r0);
L_8037124: cyc -= 2; w8(r5 + 16, r0);
L_8037126: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037128: cyc -= 2; ADDS(r0, r0, 0x62u);
L_803712A: cyc -= 2; w8(r0 + 0, r4);
L_803712C: cyc -= 2; ADDS(r0, r0, 0x12u);
L_803712E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8037130: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8037132: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8037134: cyc -= 2; r3 = 0x3000BF0u;
L_8037136: cyc -= 2; r2 = ldr16(r3 + 6);
L_8037138: cyc -= 2; SUBS(r1, r1, r2);
L_803713A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_803713C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_803713E: cyc -= 2; r1 &= r4; NZ(r1);
L_8037140: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8037142: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8037144: cyc -= 2; r3 = ldr16(r3 + 8);
L_8037146: cyc -= 2; SUBS(r2, r2, r3);
L_8037148: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_803714A: cyc -= 2; r2 &= r4; NZ(r2);
L_803714C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_803714E: cyc -= 2; r1 |= r2; NZ(r1);
L_8037150: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8037152: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8037154: cyc -= 2; r2 = rd8(r2 + 0);
L_8037156: cyc -= 2; r14 = 0x800015Au;
L_8037158: cyc -= 2; { u32 t = r14 + 76; r14 = 0x803715Bu; pc = t & ~1u; goto out; }
L_803715A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803715C: cyc -= 2; r14 = 0x806E160u;
L_803715E: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x8037161u; pc = t & ~1u; goto out; }
L_8037160: cyc -= 2; CMP(r0, 0x0u);
L_8037162: cyc -= 2; if (fz) { pc = 0x8037170u; goto out; }
L_8037164: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037166: cyc -= 2; r14 = 0x806E16Au;
L_8037168: cyc -= 2; { u32 t = r14 + 3258; r14 = 0x803716Bu; pc = t & ~1u; goto out; }
L_803716A: cyc -= 2; { pc = 0x8037176u; goto out; }
    pc = 0x803716Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1778(void)
{
    REGS();
    switch (pc) {
    case 0x8037170u: goto L_8037170;
    case 0x8037172u: goto L_8037172;
    case 0x8037174u: goto L_8037174;
    case 0x8037176u: goto L_8037176;
    case 0x8037178u: goto L_8037178;
    case 0x803717Au: goto L_803717A;
    case 0x803717Cu: goto L_803717C;
    case 0x803717Eu: goto L_803717E;
    case 0x8037180u: goto L_8037180;
    case 0x8037182u: goto L_8037182;
    case 0x8037184u: goto L_8037184;
    case 0x8037186u: goto L_8037186;
    case 0x8037188u: goto L_8037188;
    case 0x803718Au: goto L_803718A;
    case 0x803718Cu: goto L_803718C;
    case 0x803718Eu: goto L_803718E;
    default: goto bad;
    }
L_8037170: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037172: cyc -= 2; r14 = 0x8037176u;
L_8037174: cyc -= 2; { u32 t = r14 + 530; r14 = 0x8037177u; pc = t & ~1u; goto out; }
L_8037176: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037178: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803717A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803717C: cyc -= 2; r0 = 0x3003F80u;
L_803717E: cyc -= 2; r1 = rd8(r0 + 28);
L_8037180: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8037182: cyc -= 2; r0 &= r1; NZ(r0);
L_8037184: cyc -= 2; CMP(r0, 0x0u);
L_8037186: cyc -= 2; if (!fz) goto L_803718E;
L_8037188: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803718A: cyc -= 2; r14 = 0x803718Eu;
L_803718C: cyc -= 2; { u32 t = r14 + 506; r14 = 0x803718Fu; pc = t & ~1u; goto out; }
L_803718E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1779(void)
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

void rec_1780(void)
{
    REGS();
    switch (pc) {
    case 0x8037198u: goto L_8037198;
    case 0x803719Au: goto L_803719A;
    case 0x803719Cu: goto L_803719C;
    case 0x803719Eu: goto L_803719E;
    case 0x80371A0u: goto L_80371A0;
    case 0x80371A2u: goto L_80371A2;
    case 0x80371A4u: goto L_80371A4;
    case 0x80371A6u: goto L_80371A6;
    case 0x80371A8u: goto L_80371A8;
    case 0x80371AAu: goto L_80371AA;
    case 0x80371ACu: goto L_80371AC;
    case 0x80371AEu: goto L_80371AE;
    case 0x80371B0u: goto L_80371B0;
    case 0x80371B2u: goto L_80371B2;
    case 0x80371B4u: goto L_80371B4;
    case 0x80371B6u: goto L_80371B6;
    case 0x80371B8u: goto L_80371B8;
    case 0x80371BAu: goto L_80371BA;
    case 0x80371BCu: goto L_80371BC;
    case 0x80371BEu: goto L_80371BE;
    case 0x80371C0u: goto L_80371C0;
    case 0x80371C2u: goto L_80371C2;
    case 0x80371C4u: goto L_80371C4;
    case 0x80371C6u: goto L_80371C6;
    case 0x80371C8u: goto L_80371C8;
    case 0x80371CAu: goto L_80371CA;
    case 0x80371CCu: goto L_80371CC;
    case 0x80371CEu: goto L_80371CE;
    case 0x80371D0u: goto L_80371D0;
    case 0x80371D2u: goto L_80371D2;
    case 0x80371D4u: goto L_80371D4;
    case 0x80371D6u: goto L_80371D6;
    case 0x80371D8u: goto L_80371D8;
    case 0x80371DAu: goto L_80371DA;
    case 0x80371DCu: goto L_80371DC;
    case 0x80371DEu: goto L_80371DE;
    case 0x80371E0u: goto L_80371E0;
    case 0x80371E2u: goto L_80371E2;
    case 0x80371E4u: goto L_80371E4;
    case 0x80371E6u: goto L_80371E6;
    case 0x80371E8u: goto L_80371E8;
    case 0x80371EAu: goto L_80371EA;
    case 0x80371ECu: goto L_80371EC;
    case 0x80371EEu: goto L_80371EE;
    case 0x80371F0u: goto L_80371F0;
    case 0x80371F2u: goto L_80371F2;
    case 0x80371F4u: goto L_80371F4;
    case 0x80371F6u: goto L_80371F6;
    case 0x80371F8u: goto L_80371F8;
    default: goto bad;
    }
L_8037198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803719A: cyc -= 2; r14 = 0x803719Eu;
L_803719C: cyc -= 2; { u32 t = r14 + 490; r14 = 0x803719Fu; pc = t & ~1u; goto out; }
L_803719E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80371A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80371A2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80371A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80371A6: cyc -= 2; w8(r5 + 12, r0);
L_80371A8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80371AA: cyc -= 2; w8(r5 + 28, r0);
L_80371AC: cyc -= 2; r0 = ldr16(r5 + 50);
L_80371AE: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80371B0: cyc -= 2; w16(r5 + 50, r0);
L_80371B2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80371B4: cyc -= 2; r4 = ldrsh(r5 + r0);
L_80371B6: cyc -= 2; r1 = 0x3000BF0u;
L_80371B8: cyc -= 2; r0 = ldr16(r1 + 6);
L_80371BA: cyc -= 2; SUBS(r4, r4, r0);
L_80371BC: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_80371BE: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80371C0: cyc -= 2; r4 &= r2; NZ(r4);
L_80371C2: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80371C4: cyc -= 2; r0 = ldrsh(r5 + r3);
L_80371C6: cyc -= 2; r1 = ldr16(r1 + 8);
L_80371C8: cyc -= 2; SUBS(r0, r0, r1);
L_80371CA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80371CC: cyc -= 2; r0 &= r2; NZ(r0);
L_80371CE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80371D0: cyc -= 2; r4 |= r0; NZ(r4);
L_80371D2: cyc -= 2; ADDS(r6, r5, 0x0u);
L_80371D4: cyc -= 2; ADDS(r6, r6, 0x38u);
L_80371D6: cyc -= 2; r1 = rd8(r6 + 0);
L_80371D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80371DA: cyc -= 2; r14 = 0x80001DEu;
L_80371DC: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80371DFu; pc = t & ~1u; goto out; }
L_80371DE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80371E0: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80371E2: cyc -= 2; w16(r1 + 0, r0);
L_80371E4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80371E6: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80371E8: cyc -= 2; r2 = rd8(r6 + 0);
L_80371EA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80371EC: cyc -= 2; r14 = 0x7FFF1F0u;
L_80371EE: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x80371F1u; pc = t & ~1u; goto out; }
L_80371F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80371F2: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80371F4: cyc -= 2; r14 = 0x80041F8u;
L_80371F6: cyc -= 2; { u32 t = r14 + 256; r14 = 0x80371F9u; pc = t & ~1u; goto out; }
L_80371F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80371FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1781(void)
{
    REGS();
    switch (pc) {
    case 0x8037200u: goto L_8037200;
    case 0x8037202u: goto L_8037202;
    case 0x8037204u: goto L_8037204;
    case 0x8037206u: goto L_8037206;
    case 0x8037208u: goto L_8037208;
    case 0x803720Au: goto L_803720A;
    case 0x803720Cu: goto L_803720C;
    case 0x803720Eu: goto L_803720E;
    case 0x8037210u: goto L_8037210;
    case 0x8037212u: goto L_8037212;
    case 0x8037214u: goto L_8037214;
    case 0x8037216u: goto L_8037216;
    case 0x8037218u: goto L_8037218;
    case 0x803721Au: goto L_803721A;
    case 0x803721Cu: goto L_803721C;
    case 0x803721Eu: goto L_803721E;
    case 0x8037220u: goto L_8037220;
    case 0x8037222u: goto L_8037222;
    case 0x8037224u: goto L_8037224;
    case 0x8037226u: goto L_8037226;
    case 0x8037228u: goto L_8037228;
    case 0x803722Au: goto L_803722A;
    case 0x803722Cu: goto L_803722C;
    case 0x803722Eu: goto L_803722E;
    case 0x8037230u: goto L_8037230;
    case 0x8037232u: goto L_8037232;
    case 0x8037234u: goto L_8037234;
    case 0x8037236u: goto L_8037236;
    case 0x8037238u: goto L_8037238;
    case 0x803723Au: goto L_803723A;
    case 0x803723Cu: goto L_803723C;
    case 0x803723Eu: goto L_803723E;
    case 0x8037240u: goto L_8037240;
    case 0x8037242u: goto L_8037242;
    case 0x8037244u: goto L_8037244;
    case 0x8037246u: goto L_8037246;
    case 0x8037248u: goto L_8037248;
    case 0x803724Au: goto L_803724A;
    case 0x803724Cu: goto L_803724C;
    case 0x803724Eu: goto L_803724E;
    case 0x8037250u: goto L_8037250;
    case 0x8037252u: goto L_8037252;
    case 0x8037254u: goto L_8037254;
    case 0x8037256u: goto L_8037256;
    case 0x8037258u: goto L_8037258;
    case 0x803725Au: goto L_803725A;
    case 0x803725Cu: goto L_803725C;
    case 0x803725Eu: goto L_803725E;
    case 0x8037260u: goto L_8037260;
    case 0x8037262u: goto L_8037262;
    default: goto bad;
    }
L_8037200: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8037202: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037204: cyc -= 2; r14 = 0x8037208u;
L_8037206: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8037209u; pc = t & ~1u; goto out; }
L_8037208: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803720A: cyc -= 2; r14 = 0x800020Eu;
L_803720C: cyc -= 2; { u32 t = r14 + 218; r14 = 0x803720Fu; pc = t & ~1u; goto out; }
L_803720E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8037210: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8037212: cyc -= 2; CMP(r0, r1);
L_8037214: cyc -= 2; if (fz) goto L_803724C;
L_8037216: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037218: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803721A: cyc -= 2; r0 = ldr16(r0 + 0);
L_803721C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_803721E: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8037220: cyc -= 2; r3 = 0x3000BF0u;
L_8037222: cyc -= 2; r2 = ldr16(r3 + 6);
L_8037224: cyc -= 2; SUBS(r1, r1, r2);
L_8037226: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8037228: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_803722A: cyc -= 2; r1 &= r4; NZ(r1);
L_803722C: cyc -= 2; r6 = 0x32u; NZ(r6);
L_803722E: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8037230: cyc -= 2; r3 = ldr16(r3 + 8);
L_8037232: cyc -= 2; SUBS(r2, r2, r3);
L_8037234: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8037236: cyc -= 2; r2 &= r4; NZ(r2);
L_8037238: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_803723A: cyc -= 2; r1 |= r2; NZ(r1);
L_803723C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803723E: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8037240: cyc -= 2; r2 = rd8(r2 + 0);
L_8037242: cyc -= 2; r14 = 0x7FFF246u;
L_8037244: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8037247u; pc = t & ~1u; goto out; }
L_8037246: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037248: cyc -= 2; r14 = 0x803724Cu;
L_803724A: cyc -= 2; { u32 t = r14 + 316; r14 = 0x803724Du; pc = t & ~1u; goto out; }
L_803724C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803724E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8037250: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8037252: cyc -= 2; r14 = 0x8049256u;
L_8037254: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8037257u; pc = t & ~1u; goto out; }
L_8037256: cyc -= 2; CMP(r0, 0x0u);
L_8037258: cyc -= 2; if (fz) goto L_8037262;
L_803725A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803725C: cyc -= 2; w8(r5 + 12, r0);
L_803725E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8037260: cyc -= 2; w8(r5 + 14, r0);
L_8037262: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037264u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1782(void)
{
    REGS();
    switch (pc) {
    case 0x8037268u: goto L_8037268;
    case 0x803726Au: goto L_803726A;
    case 0x803726Cu: goto L_803726C;
    case 0x803726Eu: goto L_803726E;
    case 0x8037270u: goto L_8037270;
    case 0x8037272u: goto L_8037272;
    case 0x8037274u: goto L_8037274;
    case 0x8037276u: goto L_8037276;
    case 0x8037278u: goto L_8037278;
    case 0x803727Au: goto L_803727A;
    case 0x803727Cu: goto L_803727C;
    case 0x803727Eu: goto L_803727E;
    case 0x8037280u: goto L_8037280;
    case 0x8037282u: goto L_8037282;
    case 0x8037284u: goto L_8037284;
    case 0x8037286u: goto L_8037286;
    case 0x8037288u: goto L_8037288;
    case 0x803728Au: goto L_803728A;
    case 0x803728Cu: goto L_803728C;
    case 0x803728Eu: goto L_803728E;
    case 0x8037290u: goto L_8037290;
    case 0x8037292u: goto L_8037292;
    case 0x8037294u: goto L_8037294;
    case 0x8037296u: goto L_8037296;
    case 0x8037298u: goto L_8037298;
    case 0x803729Au: goto L_803729A;
    case 0x803729Cu: goto L_803729C;
    case 0x803729Eu: goto L_803729E;
    case 0x80372A0u: goto L_80372A0;
    case 0x80372A2u: goto L_80372A2;
    case 0x80372A4u: goto L_80372A4;
    case 0x80372A6u: goto L_80372A6;
    case 0x80372A8u: goto L_80372A8;
    case 0x80372AAu: goto L_80372AA;
    case 0x80372ACu: goto L_80372AC;
    case 0x80372AEu: goto L_80372AE;
    case 0x80372B0u: goto L_80372B0;
    case 0x80372B2u: goto L_80372B2;
    case 0x80372B4u: goto L_80372B4;
    case 0x80372B6u: goto L_80372B6;
    case 0x80372B8u: goto L_80372B8;
    case 0x80372BAu: goto L_80372BA;
    case 0x80372BCu: goto L_80372BC;
    case 0x80372BEu: goto L_80372BE;
    case 0x80372C0u: goto L_80372C0;
    case 0x80372C2u: goto L_80372C2;
    case 0x80372C4u: goto L_80372C4;
    case 0x80372C6u: goto L_80372C6;
    case 0x80372C8u: goto L_80372C8;
    case 0x80372CAu: goto L_80372CA;
    case 0x80372CCu: goto L_80372CC;
    case 0x80372CEu: goto L_80372CE;
    case 0x80372D0u: goto L_80372D0;
    case 0x80372D2u: goto L_80372D2;
    case 0x80372D4u: goto L_80372D4;
    case 0x80372D6u: goto L_80372D6;
    case 0x80372D8u: goto L_80372D8;
    case 0x80372DAu: goto L_80372DA;
    case 0x80372DCu: goto L_80372DC;
    case 0x80372DEu: goto L_80372DE;
    case 0x80372E0u: goto L_80372E0;
    case 0x80372E2u: goto L_80372E2;
    case 0x80372E4u: goto L_80372E4;
    case 0x80372E6u: goto L_80372E6;
    case 0x80372E8u: goto L_80372E8;
    case 0x80372EAu: goto L_80372EA;
    case 0x80372ECu: goto L_80372EC;
    case 0x80372EEu: goto L_80372EE;
    default: goto bad;
    }
L_8037268: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803726A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803726C: cyc -= 2; r14 = 0x8037270u;
L_803726E: cyc -= 2; { u32 t = r14 + 296; r14 = 0x8037271u; pc = t & ~1u; goto out; }
L_8037270: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8037272: cyc -= 2; ADDS(r3, r3, 0x62u);
L_8037274: cyc -= 2; r2 = 0x80CE9BCu;
L_8037276: cyc -= 2; r1 = rd8(r5 + 14);
L_8037278: cyc -= 2; r6 = 0x3u; NZ(r6);
L_803727A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803727C: cyc -= 2; r0 &= r1; NZ(r0);
L_803727E: cyc -= 2; ADDS(r0, r0, r2);
L_8037280: cyc -= 2; r0 = rd8(r0 + 0);
L_8037282: cyc -= 2; r1 = rd8(r3 + 0);
L_8037284: cyc -= 2; ADDS(r0, r0, r1);
L_8037286: cyc -= 2; w8(r3 + 0, r0);
L_8037288: cyc -= 2; r0 = rd8(r5 + 14);
L_803728A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803728C: cyc -= 2; w8(r5 + 14, r0);
L_803728E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8037290: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_8037292: cyc -= 2; CMP(r4, 0x0u);
L_8037294: cyc -= 2; if (!fz) goto L_80372EE;
L_8037296: cyc -= 2; w8(r5 + 12, r6);
L_8037298: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803729A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803729C: cyc -= 2; r1 = rd8(r2 + 0);
L_803729E: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80372A0: cyc -= 2; SUBS(r0, 0u, r0);
L_80372A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80372A4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80372A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80372A8: cyc -= 2; w8(r2 + 0, r0);
L_80372AA: cyc -= 2; w8(r3 + 0, r4);
L_80372AC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80372AE: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80372B0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80372B2: cyc -= 2; w8(r1 + 0, r0);
L_80372B4: cyc -= 2; SUBS(r1, r1, 0x4u);
L_80372B6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80372B8: cyc -= 2; w8(r1 + 0, r0);
L_80372BA: cyc -= 2; r0 = 0x80FC890u;
L_80372BC: cyc -= 2; w32(r5 + 72, r0);
L_80372BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80372C0: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80372C2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80372C4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80372C6: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80372C8: cyc -= 2; r3 = 0x3000BF0u;
L_80372CA: cyc -= 2; r2 = ldr16(r3 + 6);
L_80372CC: cyc -= 2; SUBS(r1, r1, r2);
L_80372CE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80372D0: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80372D2: cyc -= 2; r1 &= r4; NZ(r1);
L_80372D4: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80372D6: cyc -= 2; r2 = ldrsh(r5 + r6);
L_80372D8: cyc -= 2; r3 = ldr16(r3 + 8);
L_80372DA: cyc -= 2; SUBS(r2, r2, r3);
L_80372DC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80372DE: cyc -= 2; r2 &= r4; NZ(r2);
L_80372E0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80372E2: cyc -= 2; r1 |= r2; NZ(r1);
L_80372E4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80372E6: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80372E8: cyc -= 2; r2 = rd8(r2 + 0);
L_80372EA: cyc -= 2; r14 = 0x7FFF2EEu;
L_80372EC: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x80372EFu; pc = t & ~1u; goto out; }
L_80372EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80372F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1783(void)
{
    REGS();
    switch (pc) {
    case 0x80372FCu: goto L_80372FC;
    case 0x80372FEu: goto L_80372FE;
    case 0x8037300u: goto L_8037300;
    case 0x8037302u: goto L_8037302;
    case 0x8037304u: goto L_8037304;
    case 0x8037306u: goto L_8037306;
    case 0x8037308u: goto L_8037308;
    case 0x803730Au: goto L_803730A;
    case 0x803730Cu: goto L_803730C;
    case 0x803730Eu: goto L_803730E;
    case 0x8037310u: goto L_8037310;
    case 0x8037312u: goto L_8037312;
    case 0x8037314u: goto L_8037314;
    case 0x8037316u: goto L_8037316;
    case 0x8037318u: goto L_8037318;
    case 0x803731Au: goto L_803731A;
    case 0x803731Cu: goto L_803731C;
    case 0x803731Eu: goto L_803731E;
    case 0x8037320u: goto L_8037320;
    case 0x8037322u: goto L_8037322;
    case 0x8037324u: goto L_8037324;
    case 0x8037326u: goto L_8037326;
    default: goto bad;
    }
L_80372FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80372FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037300: cyc -= 2; r0 = ldr32(r4 + 52);
L_8037302: cyc -= 2; r1 = 0xFFFF0000u;
L_8037304: cyc -= 2; ADDS(r0, r0, r1);
L_8037306: cyc -= 2; w32(r4 + 52, r0);
L_8037308: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803730A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_803730C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803730E: cyc -= 2; SUBS(r0, 0u, r0);
L_8037310: cyc -= 2; CMP(r1, r0);
L_8037312: cyc -= 2; if (!fz && fn == fv) goto L_8037326;
L_8037314: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8037316: cyc -= 2; w8(r4 + 12, r0);
L_8037318: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803731A: cyc -= 2; w8(r4 + 14, r0);
L_803731C: cyc -= 2; r1 = 0x3001160u;
L_803731E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037320: cyc -= 2; r14 = 0x8004324u;
L_8037322: cyc -= 2; { u32 t = r14 + 824; r14 = 0x8037325u; pc = t & ~1u; goto out; }
L_8037324: cyc -= 2; w8(r4 + 21, r0);
L_8037326: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037328u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1784(void)
{
    REGS();
    switch (pc) {
    case 0x8037330u: goto L_8037330;
    case 0x8037332u: goto L_8037332;
    case 0x8037334u: goto L_8037334;
    case 0x8037336u: goto L_8037336;
    case 0x8037338u: goto L_8037338;
    case 0x803733Au: goto L_803733A;
    case 0x803733Cu: goto L_803733C;
    case 0x803733Eu: goto L_803733E;
    case 0x8037340u: goto L_8037340;
    case 0x8037342u: goto L_8037342;
    case 0x8037344u: goto L_8037344;
    default: goto bad;
    }
L_8037330: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8037332: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8037334: cyc -= 2; r0 = rd8(r1 + 14);
L_8037336: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037338: cyc -= 2; w8(r1 + 14, r0);
L_803733A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803733C: cyc -= 2; CMP(r0, 0x0u);
L_803733E: cyc -= 2; if (!fz) goto L_8037344;
L_8037340: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8037342: cyc -= 2; w8(r1 + 12, r0);
L_8037344: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1785(void)
{
    REGS();
    switch (pc) {
    case 0x8037348u: goto L_8037348;
    case 0x803734Au: goto L_803734A;
    case 0x803734Cu: goto L_803734C;
    case 0x803734Eu: goto L_803734E;
    case 0x8037350u: goto L_8037350;
    case 0x8037352u: goto L_8037352;
    case 0x8037354u: goto L_8037354;
    case 0x8037356u: goto L_8037356;
    case 0x8037358u: goto L_8037358;
    case 0x803735Au: goto L_803735A;
    case 0x803735Cu: goto L_803735C;
    default: goto bad;
    }
L_8037348: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803734A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803734C: cyc -= 2; r14 = 0x80AE350u;
L_803734E: cyc -= 2; { u32 t = r14 + 496; r14 = 0x8037351u; pc = t & ~1u; goto out; }
L_8037350: cyc -= 2; r0 = ldr16(r4 + 42);
L_8037352: cyc -= 2; CMP(r0, 0x0u);
L_8037354: cyc -= 2; if (fz) goto L_803735C;
L_8037356: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037358: cyc -= 2; r14 = 0x803735Cu;
L_803735A: cyc -= 2; { u32 t = r14 + 44; r14 = 0x803735Du; pc = t & ~1u; goto out; }
L_803735C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803735Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1786(void)
{
    REGS();
    switch (pc) {
    case 0x8037360u: goto L_8037360;
    case 0x8037362u: goto L_8037362;
    case 0x8037364u: goto L_8037364;
    case 0x8037366u: goto L_8037366;
    case 0x8037368u: goto L_8037368;
    case 0x803736Au: goto L_803736A;
    case 0x803736Cu: goto L_803736C;
    case 0x803736Eu: goto L_803736E;
    case 0x8037370u: goto L_8037370;
    case 0x8037372u: goto L_8037372;
    case 0x8037374u: goto L_8037374;
    case 0x8037376u: goto L_8037376;
    case 0x8037378u: goto L_8037378;
    case 0x803737Au: goto L_803737A;
    case 0x803737Cu: goto L_803737C;
    case 0x803737Eu: goto L_803737E;
    case 0x8037380u: goto L_8037380;
    case 0x8037382u: goto L_8037382;
    case 0x8037384u: goto L_8037384;
    case 0x8037386u: goto L_8037386;
    case 0x8037388u: goto L_8037388;
    case 0x803738Au: goto L_803738A;
    case 0x803738Cu: goto L_803738C;
    case 0x803738Eu: goto L_803738E;
    case 0x8037390u: goto L_8037390;
    case 0x8037392u: goto L_8037392;
    case 0x8037394u: goto L_8037394;
    case 0x8037396u: goto L_8037396;
    default: goto bad;
    }
L_8037360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037362: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037364: cyc -= 2; r0 = ldr32(r4 + 32);
L_8037366: cyc -= 2; CMP(r0, 0x0u);
L_8037368: cyc -= 2; if (fn == fv) goto L_8037372;
L_803736A: cyc -= 2; r0 = rd8(r4 + 24);
L_803736C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803736E: cyc -= 2; r0 |= r1; NZ(r0);
L_8037370: cyc -= 2; w8(r4 + 24, r0);
L_8037372: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8037374: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8037376: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037378: cyc -= 2; r14 = 0x800337Cu;
L_803737A: cyc -= 2; { u32 t = r14 + 3296; r14 = 0x803737Du; pc = t & ~1u; goto out; }
L_803737C: cyc -= 2; CMP(r0, 0x0u);
L_803737E: cyc -= 2; if (!fz) goto L_8037386;
L_8037380: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037382: cyc -= 2; r14 = 0x8037386u;
L_8037384: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8037387u; pc = t & ~1u; goto out; }
L_8037386: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037388: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803738A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803738C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803738E: cyc -= 2; r14 = 0x80A1392u;
L_8037390: cyc -= 2; { u32 t = r14 + 3638; r14 = 0x8037393u; pc = t & ~1u; goto out; }
L_8037392: cyc -= 2; r14 = 0x805D396u;
L_8037394: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8037397u; pc = t & ~1u; goto out; }
L_8037396: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037398u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1787(void)
{
    REGS();
    switch (pc) {
    case 0x8037398u: goto L_8037398;
    case 0x803739Au: goto L_803739A;
    case 0x803739Cu: goto L_803739C;
    case 0x803739Eu: goto L_803739E;
    case 0x80373A0u: goto L_80373A0;
    case 0x80373A2u: goto L_80373A2;
    case 0x80373A4u: goto L_80373A4;
    case 0x80373A6u: goto L_80373A6;
    case 0x80373A8u: goto L_80373A8;
    case 0x80373AAu: goto L_80373AA;
    case 0x80373ACu: goto L_80373AC;
    case 0x80373AEu: goto L_80373AE;
    case 0x80373B0u: goto L_80373B0;
    case 0x80373B2u: goto L_80373B2;
    case 0x80373B4u: goto L_80373B4;
    case 0x80373B6u: goto L_80373B6;
    case 0x80373B8u: goto L_80373B8;
    case 0x80373BAu: goto L_80373BA;
    case 0x80373BCu: goto L_80373BC;
    case 0x80373BEu: goto L_80373BE;
    case 0x80373C0u: goto L_80373C0;
    case 0x80373C2u: goto L_80373C2;
    case 0x80373C4u: goto L_80373C4;
    case 0x80373C6u: goto L_80373C6;
    case 0x80373C8u: goto L_80373C8;
    case 0x80373CAu: goto L_80373CA;
    case 0x80373CCu: goto L_80373CC;
    case 0x80373CEu: goto L_80373CE;
    case 0x80373D0u: goto L_80373D0;
    case 0x80373D2u: goto L_80373D2;
    case 0x80373D4u: goto L_80373D4;
    case 0x80373D6u: goto L_80373D6;
    case 0x80373D8u: goto L_80373D8;
    case 0x80373DAu: goto L_80373DA;
    case 0x80373DCu: goto L_80373DC;
    case 0x80373DEu: goto L_80373DE;
    case 0x80373E0u: goto L_80373E0;
    default: goto bad;
    }
L_8037398: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803739A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803739C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_803739E: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80373A0: cyc -= 2; r3 = 0x3000BF0u;
L_80373A2: cyc -= 2; r1 = ldr16(r3 + 6);
L_80373A4: cyc -= 2; SUBS(r0, r0, r1);
L_80373A6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_80373A8: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80373AA: cyc -= 2; r4 &= r2; NZ(r4);
L_80373AC: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80373AE: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80373B0: cyc -= 2; r1 = ldr16(r3 + 8);
L_80373B2: cyc -= 2; SUBS(r0, r0, r1);
L_80373B4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80373B6: cyc -= 2; r0 &= r2; NZ(r0);
L_80373B8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80373BA: cyc -= 2; r4 |= r0; NZ(r4);
L_80373BC: cyc -= 2; ADDS(r6, r5, 0x0u);
L_80373BE: cyc -= 2; ADDS(r6, r6, 0x38u);
L_80373C0: cyc -= 2; r1 = rd8(r6 + 0);
L_80373C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80373C4: cyc -= 2; r14 = 0x7FFF3C8u;
L_80373C6: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80373C9u; pc = t & ~1u; goto out; }
L_80373C8: cyc -= 2; r1 = 0x4067u;
L_80373CA: cyc -= 2; CMP(r0, r1);
L_80373CC: cyc -= 2; if (!fz) goto L_80373E0;
L_80373CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80373D0: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80373D2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80373D4: cyc -= 2; r2 = rd8(r6 + 0);
L_80373D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80373D8: cyc -= 2; r14 = 0x7FFF3DCu;
L_80373DA: cyc -= 2; { u32 t = r14 + 3530; r14 = 0x80373DDu; pc = t & ~1u; goto out; }
L_80373DC: cyc -= 2; r14 = 0x805D3E0u;
L_80373DE: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x80373E1u; pc = t & ~1u; goto out; }
L_80373E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80373E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1788(void)
{
    REGS();
    switch (pc) {
    case 0x80373ECu: goto L_80373EC;
    case 0x80373EEu: goto L_80373EE;
    case 0x80373F0u: goto L_80373F0;
    case 0x80373F2u: goto L_80373F2;
    case 0x80373F4u: goto L_80373F4;
    case 0x80373F6u: goto L_80373F6;
    case 0x80373F8u: goto L_80373F8;
    case 0x80373FAu: goto L_80373FA;
    case 0x80373FCu: goto L_80373FC;
    case 0x80373FEu: goto L_80373FE;
    case 0x8037400u: goto L_8037400;
    case 0x8037402u: goto L_8037402;
    case 0x8037404u: goto L_8037404;
    default: goto bad;
    }
L_80373EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80373EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80373F0: cyc -= 2; r1 = 0x80CE9C0u;
L_80373F2: cyc -= 2; r14 = 0x80003F6u;
L_80373F4: cyc -= 2; { u32 t = r14 + 3824; r14 = 0x80373F7u; pc = t & ~1u; goto out; }
L_80373F6: cyc -= 2; r3 = 0x15u; NZ(r3);
L_80373F8: cyc -= 2; SUBS(r3, 0u, r3);
L_80373FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80373FC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80373FE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8037400: cyc -= 2; r14 = 0x804A404u;
L_8037402: cyc -= 2; { u32 t = r14 + 708; r14 = 0x8037405u; pc = t & ~1u; goto out; }
L_8037404: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037406u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1789(void)
{
    REGS();
    switch (pc) {
    case 0x803740Cu: goto L_803740C;
    case 0x803740Eu: goto L_803740E;
    case 0x8037410u: goto L_8037410;
    case 0x8037412u: goto L_8037412;
    case 0x8037414u: goto L_8037414;
    case 0x8037416u: goto L_8037416;
    case 0x8037418u: goto L_8037418;
    case 0x803741Au: goto L_803741A;
    case 0x803741Cu: goto L_803741C;
    default: goto bad;
    }
L_803740C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803740E: cyc -= 2; r2 = 0x80CE9D8u;
L_8037410: cyc -= 2; r1 = rd8(r0 + 12);
L_8037412: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8037414: cyc -= 2; ADDS(r1, r1, r2);
L_8037416: cyc -= 2; r1 = ldr32(r1 + 0);
L_8037418: cyc -= 2; r14 = 0x800041Cu;
L_803741A: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x803741Du; pc = t & ~1u; goto out; }
L_803741C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803741Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1790(void)
{
    REGS();
    switch (pc) {
    case 0x8037424u: goto L_8037424;
    case 0x8037426u: goto L_8037426;
    case 0x8037428u: goto L_8037428;
    case 0x803742Au: goto L_803742A;
    case 0x803742Cu: goto L_803742C;
    case 0x803742Eu: goto L_803742E;
    case 0x8037430u: goto L_8037430;
    case 0x8037432u: goto L_8037432;
    case 0x8037434u: goto L_8037434;
    case 0x8037436u: goto L_8037436;
    case 0x8037438u: goto L_8037438;
    case 0x803743Au: goto L_803743A;
    case 0x803743Cu: goto L_803743C;
    case 0x803743Eu: goto L_803743E;
    case 0x8037440u: goto L_8037440;
    case 0x8037442u: goto L_8037442;
    case 0x8037444u: goto L_8037444;
    case 0x8037446u: goto L_8037446;
    case 0x8037448u: goto L_8037448;
    case 0x803744Au: goto L_803744A;
    case 0x803744Cu: goto L_803744C;
    case 0x803744Eu: goto L_803744E;
    case 0x8037450u: goto L_8037450;
    case 0x8037452u: goto L_8037452;
    case 0x8037454u: goto L_8037454;
    case 0x8037456u: goto L_8037456;
    case 0x8037458u: goto L_8037458;
    case 0x803745Au: goto L_803745A;
    case 0x803745Cu: goto L_803745C;
    case 0x803745Eu: goto L_803745E;
    case 0x8037460u: goto L_8037460;
    case 0x8037462u: goto L_8037462;
    case 0x8037464u: goto L_8037464;
    case 0x8037466u: goto L_8037466;
    case 0x8037468u: goto L_8037468;
    case 0x803746Au: goto L_803746A;
    case 0x803746Cu: goto L_803746C;
    case 0x803746Eu: goto L_803746E;
    case 0x8037470u: goto L_8037470;
    case 0x8037472u: goto L_8037472;
    case 0x8037474u: goto L_8037474;
    case 0x8037476u: goto L_8037476;
    case 0x8037478u: goto L_8037478;
    case 0x803747Au: goto L_803747A;
    case 0x803747Cu: goto L_803747C;
    case 0x803747Eu: goto L_803747E;
    case 0x8037480u: goto L_8037480;
    case 0x8037482u: goto L_8037482;
    case 0x8037484u: goto L_8037484;
    case 0x8037486u: goto L_8037486;
    case 0x8037488u: goto L_8037488;
    case 0x803748Au: goto L_803748A;
    case 0x803748Cu: goto L_803748C;
    case 0x803748Eu: goto L_803748E;
    case 0x8037490u: goto L_8037490;
    case 0x8037492u: goto L_8037492;
    case 0x8037494u: goto L_8037494;
    case 0x8037496u: goto L_8037496;
    case 0x8037498u: goto L_8037498;
    case 0x803749Au: goto L_803749A;
    case 0x803749Cu: goto L_803749C;
    case 0x803749Eu: goto L_803749E;
    case 0x80374A0u: goto L_80374A0;
    case 0x80374A2u: goto L_80374A2;
    case 0x80374A4u: goto L_80374A4;
    case 0x80374A6u: goto L_80374A6;
    case 0x80374A8u: goto L_80374A8;
    case 0x80374AAu: goto L_80374AA;
    case 0x80374ACu: goto L_80374AC;
    case 0x80374AEu: goto L_80374AE;
    case 0x80374B0u: goto L_80374B0;
    case 0x80374B2u: goto L_80374B2;
    case 0x80374B4u: goto L_80374B4;
    case 0x80374B6u: goto L_80374B6;
    case 0x80374B8u: goto L_80374B8;
    case 0x80374BAu: goto L_80374BA;
    case 0x80374BCu: goto L_80374BC;
    case 0x80374BEu: goto L_80374BE;
    case 0x80374C0u: goto L_80374C0;
    case 0x80374C2u: goto L_80374C2;
    case 0x80374C4u: goto L_80374C4;
    case 0x80374C6u: goto L_80374C6;
    case 0x80374C8u: goto L_80374C8;
    case 0x80374CAu: goto L_80374CA;
    case 0x80374CCu: goto L_80374CC;
    case 0x80374CEu: goto L_80374CE;
    default: goto bad;
    }
L_8037424: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037426: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037428: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803742A: cyc -= 2; r2 = rd8(r0 + 0);
L_803742C: cyc -= 2; CMP(r2, 0x87u);
L_803742E: cyc -= 2; if (!fz) goto L_8037454;
L_8037430: cyc -= 2; r0 = rd8(r4 + 12);
L_8037432: cyc -= 2; CMP(r0, 0x6u);
L_8037434: cyc -= 2; if (!fz) goto L_803743C;
L_8037436: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037438: cyc -= 2; r14 = 0x803743Cu;
L_803743A: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x803743Du; pc = t & ~1u; goto out; }
L_803743C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803743E: cyc -= 2; w8(r4 + 12, r0);
L_8037440: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8037442: cyc -= 2; w8(r4 + 14, r0);
L_8037444: cyc -= 2; r1 = rd8(r4 + 16);
L_8037446: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8037448: cyc -= 2; r0 &= r1; NZ(r0);
L_803744A: cyc -= 2; w8(r4 + 16, r0);
L_803744C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803744E: cyc -= 2; r14 = 0x8037452u;
L_8037450: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8037453u; pc = t & ~1u; goto out; }
L_8037452: cyc -= 2; goto L_80374B4;
L_8037454: cyc -= 2; r0 = rd8(r4 + 12);
L_8037456: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8037458: cyc -= 2; CMP(r1, 0x6u);
L_803745A: cyc -= 2; if (fz) goto L_80374AE;
L_803745C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803745E: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8037460: cyc -= 2; r0 = rd8(r0 + 0);
L_8037462: cyc -= 2; CMP(r0, 0x27u);
L_8037464: cyc -= 2; if (!fz) goto L_8037472;
L_8037466: cyc -= 2; CMP(r2, 0x80u);
L_8037468: cyc -= 2; if (!fz) goto L_8037472;
L_803746A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803746C: cyc -= 2; r14 = 0x8037470u;
L_803746E: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8037471u; pc = t & ~1u; goto out; }
L_8037470: cyc -= 2; goto L_80374B4;
L_8037472: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8037474: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8037476: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8037478: cyc -= 2; CMP(r0, 0x1u);
L_803747A: cyc -= 2; if (fc && !fz) goto L_80374B4;
L_803747C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803747E: cyc -= 2; w8(r4 + 12, r0);
L_8037480: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037482: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8037484: cyc -= 2; r0 = rd8(r0 + 0);
L_8037486: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8037488: cyc -= 2; r0 ^= r1; NZ(r0);
L_803748A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803748C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803748E: cyc -= 2; r0 &= r1; NZ(r0);
L_8037490: cyc -= 2; w8(r4 + 21, r0);
L_8037492: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8037494: cyc -= 2; w8(r4 + 20, r0);
L_8037496: cyc -= 2; r1 = rd8(r4 + 20);
L_8037498: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803749A: cyc -= 2; r14 = 0x800349Eu;
L_803749C: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x803749Fu; pc = t & ~1u; goto out; }
L_803749E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80374A0: cyc -= 2; r14 = 0x80374A4u;
L_80374A2: cyc -= 2; { u32 t = r14 + 748; r14 = 0x80374A5u; pc = t & ~1u; goto out; }
L_80374A4: cyc -= 2; CMP(r0, 0x0u);
L_80374A6: cyc -= 2; if (fz) goto L_80374B4;
L_80374A8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80374AA: cyc -= 2; w8(r4 + 14, r0);
L_80374AC: cyc -= 2; goto L_80374B4;
L_80374AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80374B0: cyc -= 2; r14 = 0x80374B4u;
L_80374B2: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x80374B5u; pc = t & ~1u; goto out; }
L_80374B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80374B6: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80374B8: cyc -= 2; r0 = rd8(r0 + 0);
L_80374BA: cyc -= 2; CMP(r0, 0x0u);
L_80374BC: cyc -= 2; if (fz) goto L_80374C6;
L_80374BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80374C0: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80374C2: cyc -= 2; r14 = 0x804A4C6u;
L_80374C4: cyc -= 2; { u32 t = r14 + 594; r14 = 0x80374C7u; pc = t & ~1u; goto out; }
L_80374C6: cyc -= 2; r1 = 0x80CE9C0u;
L_80374C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80374CA: cyc -= 2; r14 = 0x804A4CEu;
L_80374CC: cyc -= 2; { u32 t = r14 + 638; r14 = 0x80374CFu; pc = t & ~1u; goto out; }
L_80374CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80374D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1791(void)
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

void rec_1792(void)
{
    REGS();
    switch (pc) {
    case 0x80374D8u: goto L_80374D8;
    case 0x80374DAu: goto L_80374DA;
    case 0x80374DCu: goto L_80374DC;
    case 0x80374DEu: goto L_80374DE;
    case 0x80374E0u: goto L_80374E0;
    case 0x80374E2u: goto L_80374E2;
    case 0x80374E4u: goto L_80374E4;
    case 0x80374E6u: goto L_80374E6;
    case 0x80374E8u: goto L_80374E8;
    case 0x80374EAu: goto L_80374EA;
    case 0x80374ECu: goto L_80374EC;
    case 0x80374EEu: goto L_80374EE;
    case 0x80374F0u: goto L_80374F0;
    case 0x80374F2u: goto L_80374F2;
    case 0x80374F4u: goto L_80374F4;
    case 0x80374F6u: goto L_80374F6;
    case 0x80374F8u: goto L_80374F8;
    case 0x80374FAu: goto L_80374FA;
    case 0x80374FCu: goto L_80374FC;
    default: goto bad;
    }
L_80374D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80374DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80374DC: cyc -= 2; r14 = 0x80494E0u;
L_80374DE: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x80374E1u; pc = t & ~1u; goto out; }
L_80374E0: cyc -= 2; r14 = 0x80004E4u;
L_80374E2: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x80374E5u; pc = t & ~1u; goto out; }
L_80374E4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80374E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80374E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80374EA: cyc -= 2; w8(r4 + 20, r0);
L_80374EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80374EE: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80374F0: cyc -= 2; w8(r0 + 0, r1);
L_80374F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80374F4: cyc -= 2; w8(r0 + 0, r1);
L_80374F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80374F8: cyc -= 2; r14 = 0x80374FCu;
L_80374FA: cyc -= 2; { u32 t = r14 + 536; r14 = 0x80374FDu; pc = t & ~1u; goto out; }
L_80374FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80374FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1793(void)
{
    REGS();
    switch (pc) {
    case 0x8037500u: goto L_8037500;
    case 0x8037502u: goto L_8037502;
    case 0x8037504u: goto L_8037504;
    case 0x8037506u: goto L_8037506;
    case 0x8037508u: goto L_8037508;
    case 0x803750Au: goto L_803750A;
    case 0x803750Cu: goto L_803750C;
    case 0x803750Eu: goto L_803750E;
    case 0x8037510u: goto L_8037510;
    case 0x8037512u: goto L_8037512;
    case 0x8037514u: goto L_8037514;
    case 0x8037516u: goto L_8037516;
    case 0x8037518u: goto L_8037518;
    case 0x803751Au: goto L_803751A;
    case 0x803751Cu: goto L_803751C;
    case 0x803751Eu: goto L_803751E;
    case 0x8037520u: goto L_8037520;
    case 0x8037522u: goto L_8037522;
    case 0x8037524u: goto L_8037524;
    case 0x8037526u: goto L_8037526;
    case 0x8037528u: goto L_8037528;
    case 0x803752Au: goto L_803752A;
    case 0x803752Cu: goto L_803752C;
    case 0x803752Eu: goto L_803752E;
    case 0x8037530u: goto L_8037530;
    case 0x8037532u: goto L_8037532;
    case 0x8037534u: goto L_8037534;
    case 0x8037536u: goto L_8037536;
    case 0x8037538u: goto L_8037538;
    case 0x803753Au: goto L_803753A;
    case 0x803753Cu: goto L_803753C;
    case 0x803753Eu: goto L_803753E;
    case 0x8037540u: goto L_8037540;
    case 0x8037542u: goto L_8037542;
    case 0x8037544u: goto L_8037544;
    case 0x8037546u: goto L_8037546;
    case 0x8037548u: goto L_8037548;
    case 0x803754Au: goto L_803754A;
    case 0x803754Cu: goto L_803754C;
    case 0x803754Eu: goto L_803754E;
    case 0x8037550u: goto L_8037550;
    case 0x8037552u: goto L_8037552;
    case 0x8037554u: goto L_8037554;
    case 0x8037556u: goto L_8037556;
    case 0x8037558u: goto L_8037558;
    case 0x803755Au: goto L_803755A;
    case 0x803755Cu: goto L_803755C;
    case 0x803755Eu: goto L_803755E;
    case 0x8037560u: goto L_8037560;
    case 0x8037562u: goto L_8037562;
    case 0x8037564u: goto L_8037564;
    case 0x8037566u: goto L_8037566;
    case 0x8037568u: goto L_8037568;
    case 0x803756Au: goto L_803756A;
    case 0x803756Cu: goto L_803756C;
    case 0x803756Eu: goto L_803756E;
    case 0x8037570u: goto L_8037570;
    case 0x8037572u: goto L_8037572;
    case 0x8037574u: goto L_8037574;
    default: goto bad;
    }
L_8037500: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037502: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037504: cyc -= 2; r14 = 0x8037508u;
L_8037506: cyc -= 2; { u32 t = r14 + 648; r14 = 0x8037509u; pc = t & ~1u; goto out; }
L_8037508: cyc -= 2; CMP(r0, 0x0u);
L_803750A: cyc -= 2; if (!fz) goto L_8037522;
L_803750C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803750E: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8037510: cyc -= 2; r0 = ldr16(r1 + 0);
L_8037512: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037514: cyc -= 2; w16(r1 + 0, r0);
L_8037516: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8037518: cyc -= 2; CMP(r0, 0x0u);
L_803751A: cyc -= 2; if (!fz) goto L_8037522;
L_803751C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803751E: cyc -= 2; r14 = 0x8037522u;
L_8037520: cyc -= 2; { u32 t = r14 + 526; r14 = 0x8037523u; pc = t & ~1u; goto out; }
L_8037522: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037524: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037526: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037528: cyc -= 2; r14 = 0x803752Cu;
L_803752A: cyc -= 2; { u32 t = r14 + 772; r14 = 0x803752Du; pc = t & ~1u; goto out; }
L_803752C: cyc -= 2; CMP(r0, 0x0u);
L_803752E: cyc -= 2; if (!fz) goto L_8037574;
L_8037530: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037532: cyc -= 2; r14 = 0x8037536u;
L_8037534: cyc -= 2; { u32 t = r14 + 602; r14 = 0x8037537u; pc = t & ~1u; goto out; }
L_8037536: cyc -= 2; CMP(r0, 0x0u);
L_8037538: cyc -= 2; if (!fz) goto L_8037574;
L_803753A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803753C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803753E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8037540: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037542: cyc -= 2; w16(r1 + 0, r0);
L_8037544: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8037546: cyc -= 2; CMP(r0, 0x0u);
L_8037548: cyc -= 2; if (!fz) goto L_8037552;
L_803754A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803754C: cyc -= 2; r14 = 0x8037550u;
L_803754E: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8037551u; pc = t & ~1u; goto out; }
L_8037550: cyc -= 2; goto L_8037574;
L_8037552: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037554: cyc -= 2; r14 = 0x8003558u;
L_8037556: cyc -= 2; { u32 t = r14 + 3576; r14 = 0x8037559u; pc = t & ~1u; goto out; }
L_8037558: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803755A: cyc -= 2; r14 = 0x80AD55Eu;
L_803755C: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x803755Fu; pc = t & ~1u; goto out; }
L_803755E: cyc -= 2; CMP(r0, 0x0u);
L_8037560: cyc -= 2; if (!fz) goto L_8037574;
L_8037562: cyc -= 2; r0 = rd8(r4 + 15);
L_8037564: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037566: cyc -= 2; w8(r4 + 15, r0);
L_8037568: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803756A: cyc -= 2; CMP(r0, 0x0u);
L_803756C: cyc -= 2; if (!fz) goto L_8037574;
L_803756E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037570: cyc -= 2; r14 = 0x8037574u;
L_8037572: cyc -= 2; { u32 t = r14 + 968; r14 = 0x8037575u; pc = t & ~1u; goto out; }
L_8037574: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1794(void)
{
    REGS();
    switch (pc) {
    case 0x8037578u: goto L_8037578;
    case 0x803757Au: goto L_803757A;
    case 0x803757Cu: goto L_803757C;
    case 0x803757Eu: goto L_803757E;
    case 0x8037580u: goto L_8037580;
    case 0x8037582u: goto L_8037582;
    case 0x8037584u: goto L_8037584;
    case 0x8037586u: goto L_8037586;
    case 0x8037588u: goto L_8037588;
    case 0x803758Au: goto L_803758A;
    case 0x803758Cu: goto L_803758C;
    case 0x803758Eu: goto L_803758E;
    case 0x8037590u: goto L_8037590;
    case 0x8037592u: goto L_8037592;
    case 0x8037594u: goto L_8037594;
    case 0x8037596u: goto L_8037596;
    case 0x8037598u: goto L_8037598;
    case 0x803759Au: goto L_803759A;
    case 0x803759Cu: goto L_803759C;
    case 0x803759Eu: goto L_803759E;
    case 0x80375A0u: goto L_80375A0;
    case 0x80375A2u: goto L_80375A2;
    case 0x80375A4u: goto L_80375A4;
    case 0x80375A6u: goto L_80375A6;
    case 0x80375A8u: goto L_80375A8;
    case 0x80375AAu: goto L_80375AA;
    case 0x80375ACu: goto L_80375AC;
    case 0x80375AEu: goto L_80375AE;
    case 0x80375B0u: goto L_80375B0;
    case 0x80375B2u: goto L_80375B2;
    case 0x80375B4u: goto L_80375B4;
    case 0x80375B6u: goto L_80375B6;
    case 0x80375B8u: goto L_80375B8;
    case 0x80375BAu: goto L_80375BA;
    case 0x80375BCu: goto L_80375BC;
    case 0x80375BEu: goto L_80375BE;
    case 0x80375C0u: goto L_80375C0;
    case 0x80375C2u: goto L_80375C2;
    case 0x80375C4u: goto L_80375C4;
    case 0x80375C6u: goto L_80375C6;
    case 0x80375C8u: goto L_80375C8;
    case 0x80375CAu: goto L_80375CA;
    case 0x80375CCu: goto L_80375CC;
    case 0x80375CEu: goto L_80375CE;
    case 0x80375D0u: goto L_80375D0;
    case 0x80375D2u: goto L_80375D2;
    case 0x80375D4u: goto L_80375D4;
    case 0x80375D6u: goto L_80375D6;
    case 0x80375D8u: goto L_80375D8;
    case 0x80375DAu: goto L_80375DA;
    case 0x80375DCu: goto L_80375DC;
    case 0x80375DEu: goto L_80375DE;
    case 0x80375E0u: goto L_80375E0;
    case 0x80375E2u: goto L_80375E2;
    case 0x80375E4u: goto L_80375E4;
    case 0x80375E6u: goto L_80375E6;
    case 0x80375E8u: goto L_80375E8;
    case 0x80375EAu: goto L_80375EA;
    case 0x80375ECu: goto L_80375EC;
    case 0x80375EEu: goto L_80375EE;
    case 0x80375F0u: goto L_80375F0;
    case 0x80375F2u: goto L_80375F2;
    case 0x80375F4u: goto L_80375F4;
    case 0x80375F6u: goto L_80375F6;
    case 0x80375F8u: goto L_80375F8;
    case 0x80375FAu: goto L_80375FA;
    case 0x80375FCu: goto L_80375FC;
    case 0x80375FEu: goto L_80375FE;
    case 0x8037600u: goto L_8037600;
    case 0x8037602u: goto L_8037602;
    case 0x8037604u: goto L_8037604;
    case 0x8037606u: goto L_8037606;
    case 0x8037608u: goto L_8037608;
    case 0x803760Au: goto L_803760A;
    case 0x803760Cu: goto L_803760C;
    case 0x803760Eu: goto L_803760E;
    default: goto bad;
    }
L_8037578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803757A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803757C: cyc -= 2; r14 = 0x8037580u;
L_803757E: cyc -= 2; { u32 t = r14 + 688; r14 = 0x8037581u; pc = t & ~1u; goto out; }
L_8037580: cyc -= 2; CMP(r0, 0x0u);
L_8037582: cyc -= 2; if (!fz) goto L_80375A2;
L_8037584: cyc -= 2; r0 = rd8(r4 + 14);
L_8037586: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037588: cyc -= 2; w8(r4 + 14, r0);
L_803758A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803758C: cyc -= 2; CMP(r0, 0x0u);
L_803758E: cyc -= 2; if (!fz) goto L_80375A2;
L_8037590: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8037592: cyc -= 2; w8(r4 + 12, r0);
L_8037594: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8037596: cyc -= 2; w8(r4 + 14, r0);
L_8037598: cyc -= 2; r1 = rd8(r4 + 20);
L_803759A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803759C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803759E: cyc -= 2; r14 = 0x80035A2u;
L_80375A0: cyc -= 2; { u32 t = r14 + 3490; r14 = 0x80375A3u; pc = t & ~1u; goto out; }
L_80375A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80375A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80375A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80375A8: cyc -= 2; r14 = 0x80375ACu;
L_80375AA: cyc -= 2; { u32 t = r14 + 644; r14 = 0x80375ADu; pc = t & ~1u; goto out; }
L_80375AC: cyc -= 2; CMP(r0, 0x0u);
L_80375AE: cyc -= 2; if (!fz) goto L_803760E;
L_80375B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80375B2: cyc -= 2; r14 = 0x80375B6u;
L_80375B4: cyc -= 2; { u32 t = r14 + 734; r14 = 0x80375B7u; pc = t & ~1u; goto out; }
L_80375B6: cyc -= 2; CMP(r0, 0x0u);
L_80375B8: cyc -= 2; if (!fz) goto L_803760E;
L_80375BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80375BC: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80375BE: cyc -= 2; r0 = ldr16(r1 + 0);
L_80375C0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80375C2: cyc -= 2; w16(r1 + 0, r0);
L_80375C4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80375C6: cyc -= 2; CMP(r0, 0x0u);
L_80375C8: cyc -= 2; if (!fz) goto L_80375D2;
L_80375CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80375CC: cyc -= 2; r14 = 0x80375D0u;
L_80375CE: cyc -= 2; { u32 t = r14 + 324; r14 = 0x80375D1u; pc = t & ~1u; goto out; }
L_80375D0: cyc -= 2; goto L_803760E;
L_80375D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80375D4: cyc -= 2; r14 = 0x80035D8u;
L_80375D6: cyc -= 2; { u32 t = r14 + 3448; r14 = 0x80375D9u; pc = t & ~1u; goto out; }
L_80375D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80375DA: cyc -= 2; r14 = 0x80035DEu;
L_80375DC: cyc -= 2; { u32 t = r14 + 3442; r14 = 0x80375DFu; pc = t & ~1u; goto out; }
L_80375DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80375E0: cyc -= 2; r14 = 0x80AD5E4u;
L_80375E2: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x80375E5u; pc = t & ~1u; goto out; }
L_80375E4: cyc -= 2; CMP(r0, 0x0u);
L_80375E6: cyc -= 2; if (!fz) goto L_80375FC;
L_80375E8: cyc -= 2; r0 = rd8(r4 + 15);
L_80375EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80375EC: cyc -= 2; w8(r4 + 15, r0);
L_80375EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80375F0: cyc -= 2; CMP(r0, 0x0u);
L_80375F2: cyc -= 2; if (!fz) goto L_803760E;
L_80375F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80375F6: cyc -= 2; r14 = 0x80375FAu;
L_80375F8: cyc -= 2; { u32 t = r14 + 834; r14 = 0x80375FBu; pc = t & ~1u; goto out; }
L_80375FA: cyc -= 2; goto L_803760E;
L_80375FC: cyc -= 2; r0 = rd8(r4 + 14);
L_80375FE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037600: cyc -= 2; w8(r4 + 14, r0);
L_8037602: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8037604: cyc -= 2; CMP(r0, 0x0u);
L_8037606: cyc -= 2; if (!fz) goto L_803760E;
L_8037608: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803760A: cyc -= 2; r14 = 0x803760Eu;
L_803760C: cyc -= 2; { u32 t = r14 + 750; r14 = 0x803760Fu; pc = t & ~1u; goto out; }
L_803760E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1795(void)
{
    REGS();
    switch (pc) {
    case 0x8037610u: goto L_8037610;
    case 0x8037612u: goto L_8037612;
    case 0x8037614u: goto L_8037614;
    case 0x8037616u: goto L_8037616;
    case 0x8037618u: goto L_8037618;
    case 0x803761Au: goto L_803761A;
    case 0x803761Cu: goto L_803761C;
    case 0x803761Eu: goto L_803761E;
    case 0x8037620u: goto L_8037620;
    case 0x8037622u: goto L_8037622;
    case 0x8037624u: goto L_8037624;
    case 0x8037626u: goto L_8037626;
    case 0x8037628u: goto L_8037628;
    case 0x803762Au: goto L_803762A;
    case 0x803762Cu: goto L_803762C;
    case 0x803762Eu: goto L_803762E;
    case 0x8037630u: goto L_8037630;
    case 0x8037632u: goto L_8037632;
    case 0x8037634u: goto L_8037634;
    case 0x8037636u: goto L_8037636;
    case 0x8037638u: goto L_8037638;
    case 0x803763Au: goto L_803763A;
    case 0x803763Cu: goto L_803763C;
    case 0x803763Eu: goto L_803763E;
    case 0x8037640u: goto L_8037640;
    case 0x8037642u: goto L_8037642;
    case 0x8037644u: goto L_8037644;
    case 0x8037646u: goto L_8037646;
    case 0x8037648u: goto L_8037648;
    case 0x803764Au: goto L_803764A;
    case 0x803764Cu: goto L_803764C;
    default: goto bad;
    }
L_8037610: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037612: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037614: cyc -= 2; r14 = 0x8003618u;
L_8037616: cyc -= 2; { u32 t = r14 + 3384; r14 = 0x8037619u; pc = t & ~1u; goto out; }
L_8037618: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803761A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803761C: cyc -= 2; r1 = rd8(r0 + 0);
L_803761E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8037620: cyc -= 2; r0 &= r1; NZ(r0);
L_8037622: cyc -= 2; CMP(r0, 0x0u);
L_8037624: cyc -= 2; if (fz) goto L_8037636;
L_8037626: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037628: cyc -= 2; ADDS(r1, r1, 0x77u);
L_803762A: cyc -= 2; r0 = 0x14u; NZ(r0);
L_803762C: cyc -= 2; w8(r1 + 0, r0);
L_803762E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037630: cyc -= 2; r14 = 0x8037634u;
L_8037632: cyc -= 2; { u32 t = r14 + 224; r14 = 0x8037635u; pc = t & ~1u; goto out; }
L_8037634: cyc -= 2; goto L_803764C;
L_8037636: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037638: cyc -= 2; r0 &= r1; NZ(r0);
L_803763A: cyc -= 2; CMP(r0, 0x0u);
L_803763C: cyc -= 2; if (fz) goto L_803764C;
L_803763E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037640: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8037642: cyc -= 2; r0 = 0x27u; NZ(r0);
L_8037644: cyc -= 2; w8(r1 + 0, r0);
L_8037646: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037648: cyc -= 2; r14 = 0x80AD64Cu;
L_803764A: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x803764Du; pc = t & ~1u; goto out; }
L_803764C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803764Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1796(void)
{
    REGS();
    switch (pc) {
    case 0x8037650u: goto L_8037650;
    case 0x8037652u: goto L_8037652;
    case 0x8037654u: goto L_8037654;
    case 0x8037656u: goto L_8037656;
    case 0x8037658u: goto L_8037658;
    case 0x803765Au: goto L_803765A;
    case 0x803765Cu: goto L_803765C;
    case 0x803765Eu: goto L_803765E;
    case 0x8037660u: goto L_8037660;
    case 0x8037662u: goto L_8037662;
    case 0x8037664u: goto L_8037664;
    case 0x8037666u: goto L_8037666;
    case 0x8037668u: goto L_8037668;
    case 0x803766Au: goto L_803766A;
    case 0x803766Cu: goto L_803766C;
    case 0x803766Eu: goto L_803766E;
    case 0x8037670u: goto L_8037670;
    case 0x8037672u: goto L_8037672;
    case 0x8037674u: goto L_8037674;
    case 0x8037676u: goto L_8037676;
    case 0x8037678u: goto L_8037678;
    case 0x803767Au: goto L_803767A;
    case 0x803767Cu: goto L_803767C;
    case 0x803767Eu: goto L_803767E;
    case 0x8037680u: goto L_8037680;
    case 0x8037682u: goto L_8037682;
    case 0x8037684u: goto L_8037684;
    case 0x8037686u: goto L_8037686;
    case 0x8037688u: goto L_8037688;
    case 0x803768Au: goto L_803768A;
    case 0x803768Cu: goto L_803768C;
    case 0x803768Eu: goto L_803768E;
    case 0x8037690u: goto L_8037690;
    case 0x8037692u: goto L_8037692;
    case 0x8037694u: goto L_8037694;
    case 0x8037696u: goto L_8037696;
    case 0x8037698u: goto L_8037698;
    case 0x803769Au: goto L_803769A;
    case 0x803769Cu: goto L_803769C;
    case 0x803769Eu: goto L_803769E;
    case 0x80376A0u: goto L_80376A0;
    case 0x80376A2u: goto L_80376A2;
    default: goto bad;
    }
L_8037650: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037652: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037654: cyc -= 2; r14 = 0x8037658u;
L_8037656: cyc -= 2; { u32 t = r14 + 788; r14 = 0x8037659u; pc = t & ~1u; goto out; }
L_8037658: cyc -= 2; CMP(r0, 0x0u);
L_803765A: cyc -= 2; if (!fz) { pc = 0x80376BAu; goto out; }
L_803765C: cyc -= 2; r14 = 0x8076660u;
L_803765E: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8037661u; pc = t & ~1u; goto out; }
L_8037660: cyc -= 2; r2 = 0x3003F80u;
L_8037662: cyc -= 2; r1 = rd8(r2 + 26);
L_8037664: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8037666: cyc -= 2; r1 |= r0; NZ(r1);
L_8037668: cyc -= 2; w8(r2 + 26, r1);
L_803766A: cyc -= 2; r1 = rd8(r2 + 10);
L_803766C: cyc -= 2; r0 |= r1; NZ(r0);
L_803766E: cyc -= 2; w8(r2 + 10, r0);
L_8037670: cyc -= 2; r0 = 0x3001160u;
L_8037672: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037674: cyc -= 2; r14 = 0x806E678u;
L_8037676: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8037679u; pc = t & ~1u; goto out; }
L_8037678: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803767A: cyc -= 2; r14 = 0x800367Eu;
L_803767C: cyc -= 2; { u32 t = r14 + 3282; r14 = 0x803767Fu; pc = t & ~1u; goto out; }
L_803767E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8037680: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8037682: cyc -= 2; r1 = rd8(r2 + 0);
L_8037684: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037686: cyc -= 2; r0 &= r1; NZ(r0);
L_8037688: cyc -= 2; CMP(r0, 0x0u);
L_803768A: cyc -= 2; if (fz) { pc = 0x80376BAu; goto out; }
L_803768C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803768E: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8037690: cyc -= 2; r0 = rd8(r1 + 0);
L_8037692: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037694: cyc -= 2; w8(r1 + 0, r0);
L_8037696: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8037698: cyc -= 2; CMP(r0, 0x0u);
L_803769A: cyc -= 2; if (!fz) { pc = 0x80376ACu; goto out; }
L_803769C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803769E: cyc -= 2; r14 = 0x80376A2u;
L_80376A0: cyc -= 2; { u32 t = r14 + 822; r14 = 0x80376A3u; pc = t & ~1u; goto out; }
L_80376A2: cyc -= 2; { pc = 0x80376BAu; goto out; }
    pc = 0x80376A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1797(void)
{
    REGS();
    switch (pc) {
    case 0x80376ACu: goto L_80376AC;
    case 0x80376AEu: goto L_80376AE;
    case 0x80376B0u: goto L_80376B0;
    case 0x80376B2u: goto L_80376B2;
    case 0x80376B4u: goto L_80376B4;
    case 0x80376B6u: goto L_80376B6;
    case 0x80376B8u: goto L_80376B8;
    case 0x80376BAu: goto L_80376BA;
    case 0x80376BCu: goto L_80376BC;
    case 0x80376BEu: goto L_80376BE;
    case 0x80376C0u: goto L_80376C0;
    case 0x80376C2u: goto L_80376C2;
    case 0x80376C4u: goto L_80376C4;
    case 0x80376C6u: goto L_80376C6;
    case 0x80376C8u: goto L_80376C8;
    case 0x80376CAu: goto L_80376CA;
    case 0x80376CCu: goto L_80376CC;
    case 0x80376CEu: goto L_80376CE;
    case 0x80376D0u: goto L_80376D0;
    case 0x80376D2u: goto L_80376D2;
    case 0x80376D4u: goto L_80376D4;
    case 0x80376D6u: goto L_80376D6;
    case 0x80376D8u: goto L_80376D8;
    default: goto bad;
    }
L_80376AC: cyc -= 2; r0 = rd8(r2 + 0);
L_80376AE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80376B0: cyc -= 2; r0 ^= r1; NZ(r0);
L_80376B2: cyc -= 2; w8(r2 + 0, r0);
L_80376B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80376B6: cyc -= 2; r14 = 0x80376BAu;
L_80376B8: cyc -= 2; { u32 t = r14 + 982; r14 = 0x80376BBu; pc = t & ~1u; goto out; }
L_80376BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80376BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80376BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80376C0: cyc -= 2; r14 = 0x80036C4u;
L_80376C2: cyc -= 2; { u32 t = r14 + 3212; r14 = 0x80376C5u; pc = t & ~1u; goto out; }
L_80376C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80376C6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80376C8: cyc -= 2; r1 = rd8(r0 + 0);
L_80376CA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80376CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80376CE: cyc -= 2; CMP(r0, 0x0u);
L_80376D0: cyc -= 2; if (fz) goto L_80376D8;
L_80376D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80376D4: cyc -= 2; r14 = 0x80376D8u;
L_80376D6: cyc -= 2; { u32 t = r14 + 60; r14 = 0x80376D9u; pc = t & ~1u; goto out; }
L_80376D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80376DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1798(void)
{
    REGS();
    switch (pc) {
    case 0x80376DCu: goto L_80376DC;
    case 0x80376DEu: goto L_80376DE;
    case 0x80376E0u: goto L_80376E0;
    case 0x80376E2u: goto L_80376E2;
    case 0x80376E4u: goto L_80376E4;
    case 0x80376E6u: goto L_80376E6;
    case 0x80376E8u: goto L_80376E8;
    case 0x80376EAu: goto L_80376EA;
    case 0x80376ECu: goto L_80376EC;
    case 0x80376EEu: goto L_80376EE;
    case 0x80376F0u: goto L_80376F0;
    case 0x80376F2u: goto L_80376F2;
    case 0x80376F4u: goto L_80376F4;
    case 0x80376F6u: goto L_80376F6;
    case 0x80376F8u: goto L_80376F8;
    case 0x80376FAu: goto L_80376FA;
    case 0x80376FCu: goto L_80376FC;
    case 0x80376FEu: goto L_80376FE;
    case 0x8037700u: goto L_8037700;
    case 0x8037702u: goto L_8037702;
    case 0x8037704u: goto L_8037704;
    case 0x8037706u: goto L_8037706;
    case 0x8037708u: goto L_8037708;
    case 0x803770Au: goto L_803770A;
    case 0x803770Cu: goto L_803770C;
    case 0x803770Eu: goto L_803770E;
    case 0x8037710u: goto L_8037710;
    default: goto bad;
    }
L_80376DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80376DE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80376E0: cyc -= 2; r0 = rd8(r5 + 14);
L_80376E2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80376E4: cyc -= 2; w8(r5 + 14, r0);
L_80376E6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80376E8: cyc -= 2; CMP(r0, 0x0u);
L_80376EA: cyc -= 2; if (!fz) goto L_8037710;
L_80376EC: cyc -= 2; r0 = 0x42u; NZ(r0);
L_80376EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80376F0: cyc -= 2; r14 = 0x804A6F4u;
L_80376F2: cyc -= 2; { u32 t = r14 + 136; r14 = 0x80376F5u; pc = t & ~1u; goto out; }
L_80376F4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80376F6: cyc -= 2; CMP(r4, 0x0u);
L_80376F8: cyc -= 2; if (fz) goto L_803770A;
L_80376FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80376FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80376FE: cyc -= 2; r14 = 0x8049702u;
L_8037700: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8037703u; pc = t & ~1u; goto out; }
L_8037702: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037704: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037706: cyc -= 2; r14 = 0x803770Au;
L_8037708: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x803770Bu; pc = t & ~1u; goto out; }
L_803770A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803770C: cyc -= 2; r14 = 0x805D710u;
L_803770E: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8037711u; pc = t & ~1u; goto out; }
L_8037710: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037712u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1799(void)
{
    REGS();
    switch (pc) {
    case 0x8037714u: goto L_8037714;
    case 0x8037716u: goto L_8037716;
    case 0x8037718u: goto L_8037718;
    case 0x803771Au: goto L_803771A;
    case 0x803771Cu: goto L_803771C;
    case 0x803771Eu: goto L_803771E;
    case 0x8037720u: goto L_8037720;
    case 0x8037722u: goto L_8037722;
    case 0x8037724u: goto L_8037724;
    case 0x8037726u: goto L_8037726;
    case 0x8037728u: goto L_8037728;
    case 0x803772Au: goto L_803772A;
    case 0x803772Cu: goto L_803772C;
    case 0x803772Eu: goto L_803772E;
    case 0x8037730u: goto L_8037730;
    case 0x8037732u: goto L_8037732;
    case 0x8037734u: goto L_8037734;
    case 0x8037736u: goto L_8037736;
    case 0x8037738u: goto L_8037738;
    case 0x803773Au: goto L_803773A;
    case 0x803773Cu: goto L_803773C;
    case 0x803773Eu: goto L_803773E;
    case 0x8037740u: goto L_8037740;
    case 0x8037742u: goto L_8037742;
    case 0x8037744u: goto L_8037744;
    case 0x8037746u: goto L_8037746;
    case 0x8037748u: goto L_8037748;
    case 0x803774Au: goto L_803774A;
    case 0x803774Cu: goto L_803774C;
    case 0x803774Eu: goto L_803774E;
    case 0x8037750u: goto L_8037750;
    case 0x8037752u: goto L_8037752;
    case 0x8037754u: goto L_8037754;
    case 0x8037756u: goto L_8037756;
    case 0x8037758u: goto L_8037758;
    case 0x803775Au: goto L_803775A;
    case 0x803775Cu: goto L_803775C;
    case 0x803775Eu: goto L_803775E;
    case 0x8037760u: goto L_8037760;
    case 0x8037762u: goto L_8037762;
    case 0x8037764u: goto L_8037764;
    case 0x8037766u: goto L_8037766;
    case 0x8037768u: goto L_8037768;
    case 0x803776Au: goto L_803776A;
    case 0x803776Cu: goto L_803776C;
    case 0x803776Eu: goto L_803776E;
    case 0x8037770u: goto L_8037770;
    case 0x8037772u: goto L_8037772;
    case 0x8037774u: goto L_8037774;
    case 0x8037776u: goto L_8037776;
    case 0x8037778u: goto L_8037778;
    case 0x803777Au: goto L_803777A;
    case 0x803777Cu: goto L_803777C;
    case 0x803777Eu: goto L_803777E;
    case 0x8037780u: goto L_8037780;
    case 0x8037782u: goto L_8037782;
    case 0x8037784u: goto L_8037784;
    case 0x8037786u: goto L_8037786;
    case 0x8037788u: goto L_8037788;
    case 0x803778Au: goto L_803778A;
    case 0x803778Cu: goto L_803778C;
    case 0x803778Eu: goto L_803778E;
    default: goto bad;
    }
L_8037714: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8037716: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8037718: cyc -= 2; w8(r0 + 12, r1);
L_803771A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803771C: cyc -= 2; ADDS(r2, r2, 0x74u);
L_803771E: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8037720: cyc -= 2; w16(r2 + 0, r1);
L_8037722: cyc -= 2; SUBS(r2, r2, 0x35u);
L_8037724: cyc -= 2; r1 = 0x26u; NZ(r1);
L_8037726: cyc -= 2; w8(r2 + 0, r1);
L_8037728: cyc -= 2; r1 = rd8(r0 + 20);
L_803772A: cyc -= 2; r14 = 0x800372Eu;
L_803772C: cyc -= 2; { u32 t = r14 + 3094; r14 = 0x803772Fu; pc = t & ~1u; goto out; }
L_803772E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037730: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8037732: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037734: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8037736: cyc -= 2; w8(r4 + 12, r0);
L_8037738: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803773A: cyc -= 2; w8(r4 + 15, r0);
L_803773C: cyc -= 2; r14 = 0x8000740u;
L_803773E: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8037741u; pc = t & ~1u; goto out; }
L_8037740: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8037742: cyc -= 2; r0 &= r1; NZ(r0);
L_8037744: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8037746: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037748: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803774A: cyc -= 2; w16(r1 + 0, r0);
L_803774C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803774E: cyc -= 2; w16(r4 + 36, r0);
L_8037750: cyc -= 2; r14 = 0x8000754u;
L_8037752: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x8037755u; pc = t & ~1u; goto out; }
L_8037754: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037756: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037758: cyc -= 2; r14 = 0x804975Cu;
L_803775A: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x803775Du; pc = t & ~1u; goto out; }
L_803775C: cyc -= 2; CMP(r0, 0x0u);
L_803775E: cyc -= 2; if (!fz) goto L_8037778;
L_8037760: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8037762: cyc -= 2; r0 &= r5; NZ(r0);
L_8037764: cyc -= 2; CMP(r0, 0x0u);
L_8037766: cyc -= 2; if (fz) goto L_8037778;
L_8037768: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803776A: cyc -= 2; r14 = 0x804976Eu;
L_803776C: cyc -= 2; { u32 t = r14 + 1170; r14 = 0x803776Fu; pc = t & ~1u; goto out; }
L_803776E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8037770: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8037772: cyc -= 2; r0 &= r1; NZ(r0);
L_8037774: cyc -= 2; w8(r4 + 21, r0);
L_8037776: cyc -= 2; goto L_803777E;
L_8037778: cyc -= 2; r0 = 0x18u; NZ(r0);
L_803777A: cyc -= 2; r5 &= r0; NZ(r5);
L_803777C: cyc -= 2; w8(r4 + 21, r5);
L_803777E: cyc -= 2; r0 = rd8(r4 + 21);
L_8037780: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8037782: cyc -= 2; w8(r4 + 20, r0);
L_8037784: cyc -= 2; r1 = rd8(r4 + 20);
L_8037786: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8037788: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803778A: cyc -= 2; r14 = 0x800378Eu;
L_803778C: cyc -= 2; { u32 t = r14 + 2998; r14 = 0x803778Fu; pc = t & ~1u; goto out; }
L_803778E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1800(void)
{
    REGS();
    switch (pc) {
    case 0x8037790u: goto L_8037790;
    case 0x8037792u: goto L_8037792;
    case 0x8037794u: goto L_8037794;
    case 0x8037796u: goto L_8037796;
    case 0x8037798u: goto L_8037798;
    case 0x803779Au: goto L_803779A;
    case 0x803779Cu: goto L_803779C;
    case 0x803779Eu: goto L_803779E;
    case 0x80377A0u: goto L_80377A0;
    case 0x80377A2u: goto L_80377A2;
    case 0x80377A4u: goto L_80377A4;
    case 0x80377A6u: goto L_80377A6;
    case 0x80377A8u: goto L_80377A8;
    case 0x80377AAu: goto L_80377AA;
    case 0x80377ACu: goto L_80377AC;
    case 0x80377AEu: goto L_80377AE;
    case 0x80377B0u: goto L_80377B0;
    case 0x80377B2u: goto L_80377B2;
    case 0x80377B4u: goto L_80377B4;
    case 0x80377B6u: goto L_80377B6;
    case 0x80377B8u: goto L_80377B8;
    case 0x80377BAu: goto L_80377BA;
    case 0x80377BCu: goto L_80377BC;
    case 0x80377BEu: goto L_80377BE;
    case 0x80377C0u: goto L_80377C0;
    case 0x80377C2u: goto L_80377C2;
    case 0x80377C4u: goto L_80377C4;
    case 0x80377C6u: goto L_80377C6;
    case 0x80377C8u: goto L_80377C8;
    case 0x80377CAu: goto L_80377CA;
    case 0x80377CCu: goto L_80377CC;
    case 0x80377CEu: goto L_80377CE;
    case 0x80377D0u: goto L_80377D0;
    case 0x80377D2u: goto L_80377D2;
    case 0x80377D4u: goto L_80377D4;
    case 0x80377D6u: goto L_80377D6;
    case 0x80377D8u: goto L_80377D8;
    case 0x80377DAu: goto L_80377DA;
    case 0x80377DCu: goto L_80377DC;
    case 0x80377DEu: goto L_80377DE;
    case 0x80377E0u: goto L_80377E0;
    case 0x80377E2u: goto L_80377E2;
    case 0x80377E4u: goto L_80377E4;
    case 0x80377E6u: goto L_80377E6;
    case 0x80377E8u: goto L_80377E8;
    case 0x80377EAu: goto L_80377EA;
    case 0x80377ECu: goto L_80377EC;
    case 0x80377EEu: goto L_80377EE;
    case 0x80377F0u: goto L_80377F0;
    case 0x80377F2u: goto L_80377F2;
    case 0x80377F4u: goto L_80377F4;
    case 0x80377F6u: goto L_80377F6;
    case 0x80377F8u: goto L_80377F8;
    case 0x80377FAu: goto L_80377FA;
    case 0x80377FCu: goto L_80377FC;
    case 0x80377FEu: goto L_80377FE;
    case 0x8037800u: goto L_8037800;
    case 0x8037802u: goto L_8037802;
    case 0x8037804u: goto L_8037804;
    case 0x8037806u: goto L_8037806;
    case 0x8037808u: goto L_8037808;
    case 0x803780Au: goto L_803780A;
    case 0x803780Cu: goto L_803780C;
    case 0x803780Eu: goto L_803780E;
    case 0x8037810u: goto L_8037810;
    case 0x8037812u: goto L_8037812;
    case 0x8037814u: goto L_8037814;
    case 0x8037816u: goto L_8037816;
    case 0x8037818u: goto L_8037818;
    case 0x803781Au: goto L_803781A;
    case 0x803781Cu: goto L_803781C;
    case 0x803781Eu: goto L_803781E;
    case 0x8037820u: goto L_8037820;
    case 0x8037822u: goto L_8037822;
    default: goto bad;
    }
L_8037790: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8037792: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037794: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8037796: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8037798: cyc -= 2; r0 = rd8(r1 + 0);
L_803779A: cyc -= 2; CMP(r0, 0x0u);
L_803779C: cyc -= 2; if (!fz) { pc = 0x8037828u; goto out; }
L_803779E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80377A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80377A2: cyc -= 2; r14 = 0x80497A6u;
L_80377A4: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x80377A7u; pc = t & ~1u; goto out; }
L_80377A6: cyc -= 2; CMP(r0, 0x0u);
L_80377A8: cyc -= 2; if (fz) { pc = 0x803782Cu; goto out; }
L_80377AA: cyc -= 2; r6 = 0x20000B0u;
L_80377AC: cyc -= 2; r0 = ldr32(r6 + 0);
L_80377AE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80377B0: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80377B2: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80377B4: cyc -= 2; r2 = ldrsh(r0 + r3);
L_80377B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80377B8: cyc -= 2; r3 = 0x40u; NZ(r3);
L_80377BA: cyc -= 2; r14 = 0x806E7BEu;
L_80377BC: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x80377BFu; pc = t & ~1u; goto out; }
L_80377BE: cyc -= 2; CMP(r0, 0x0u);
L_80377C0: cyc -= 2; if (fz) { pc = 0x803782Cu; goto out; }
L_80377C2: cyc -= 2; r1 = ldr32(r6 + 0);
L_80377C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80377C6: cyc -= 2; r14 = 0x80037CAu;
L_80377C8: cyc -= 2; { u32 t = r14 + 3730; r14 = 0x80377CBu; pc = t & ~1u; goto out; }
L_80377CA: cyc -= 2; r1 = rd8(r5 + 21);
L_80377CC: cyc -= 2; SUBS(r0, r0, r1);
L_80377CE: cyc -= 2; ADDS(r0, r0, 0x6u);
L_80377D0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80377D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80377D4: cyc -= 2; CMP(r0, 0xCu);
L_80377D6: cyc -= 2; if (fc && !fz) { pc = 0x803782Cu; goto out; }
L_80377D8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80377DA: cyc -= 2; w8(r5 + 12, r0);
L_80377DC: cyc -= 2; r4 = 0x18u; NZ(r4);
L_80377DE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80377E0: cyc -= 2; w8(r5 + 14, r0);
L_80377E2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80377E4: cyc -= 2; w8(r5 + 15, r0);
L_80377E6: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80377E8: cyc -= 2; w16(r5 + 36, r0);
L_80377EA: cyc -= 2; r1 = ldr32(r6 + 0);
L_80377EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80377EE: cyc -= 2; r14 = 0x80037F2u;
L_80377F0: cyc -= 2; { u32 t = r14 + 3690; r14 = 0x80377F3u; pc = t & ~1u; goto out; }
L_80377F2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80377F4: cyc -= 2; r0 &= r4; NZ(r0);
L_80377F6: cyc -= 2; w8(r5 + 21, r0);
L_80377F8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_80377FA: cyc -= 2; w8(r5 + 20, r0);
L_80377FC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80377FE: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8037800: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8037802: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8037804: cyc -= 2; w16(r1 + 0, r0);
L_8037806: cyc -= 2; r2 = ldr32(r6 + 0);
L_8037808: cyc -= 2; r1 = ldr16(r2 + 46);
L_803780A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803780C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803780E: cyc -= 2; w16(r0 + 0, r1);
L_8037810: cyc -= 2; r0 = ldr16(r2 + 50);
L_8037812: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8037814: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_8037816: cyc -= 2; w16(r3 + 0, r0);
L_8037818: cyc -= 2; r1 = rd8(r5 + 20);
L_803781A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803781C: cyc -= 2; r14 = 0x8003820u;
L_803781E: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8037821u; pc = t & ~1u; goto out; }
L_8037820: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037822: cyc -= 2; { pc = 0x803782Eu; goto out; }
    pc = 0x8037824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1801(void)
{
    REGS();
    switch (pc) {
    case 0x8037828u: goto L_8037828;
    case 0x803782Au: goto L_803782A;
    case 0x803782Cu: goto L_803782C;
    case 0x803782Eu: goto L_803782E;
    case 0x8037830u: goto L_8037830;
    case 0x8037832u: goto L_8037832;
    case 0x8037834u: goto L_8037834;
    case 0x8037836u: goto L_8037836;
    case 0x8037838u: goto L_8037838;
    case 0x803783Au: goto L_803783A;
    case 0x803783Cu: goto L_803783C;
    case 0x803783Eu: goto L_803783E;
    case 0x8037840u: goto L_8037840;
    case 0x8037842u: goto L_8037842;
    case 0x8037844u: goto L_8037844;
    case 0x8037846u: goto L_8037846;
    case 0x8037848u: goto L_8037848;
    case 0x803784Au: goto L_803784A;
    case 0x803784Cu: goto L_803784C;
    case 0x803784Eu: goto L_803784E;
    case 0x8037850u: goto L_8037850;
    case 0x8037852u: goto L_8037852;
    case 0x8037854u: goto L_8037854;
    case 0x8037856u: goto L_8037856;
    case 0x8037858u: goto L_8037858;
    case 0x803785Au: goto L_803785A;
    case 0x803785Cu: goto L_803785C;
    case 0x803785Eu: goto L_803785E;
    case 0x8037860u: goto L_8037860;
    case 0x8037862u: goto L_8037862;
    case 0x8037864u: goto L_8037864;
    case 0x8037866u: goto L_8037866;
    case 0x8037868u: goto L_8037868;
    case 0x803786Au: goto L_803786A;
    case 0x803786Cu: goto L_803786C;
    case 0x803786Eu: goto L_803786E;
    case 0x8037870u: goto L_8037870;
    case 0x8037872u: goto L_8037872;
    case 0x8037874u: goto L_8037874;
    case 0x8037876u: goto L_8037876;
    case 0x8037878u: goto L_8037878;
    case 0x803787Au: goto L_803787A;
    case 0x803787Cu: goto L_803787C;
    case 0x803787Eu: goto L_803787E;
    case 0x8037880u: goto L_8037880;
    case 0x8037882u: goto L_8037882;
    case 0x8037884u: goto L_8037884;
    default: goto bad;
    }
L_8037828: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803782A: cyc -= 2; w8(r1 + 0, r0);
L_803782C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803782E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037830: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8037832: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037834: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037836: cyc -= 2; ADDS(r1, r1, 0x77u);
L_8037838: cyc -= 2; r0 = rd8(r1 + 0);
L_803783A: cyc -= 2; CMP(r0, 0x0u);
L_803783C: cyc -= 2; if (!fz) { pc = 0x803788Cu; goto out; }
L_803783E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037840: cyc -= 2; r14 = 0x8049844u;
L_8037842: cyc -= 2; { u32 t = r14 + 716; r14 = 0x8037845u; pc = t & ~1u; goto out; }
L_8037844: cyc -= 2; CMP(r0, 0x0u);
L_8037846: cyc -= 2; if (fz) { pc = 0x8037890u; goto out; }
L_8037848: cyc -= 2; r5 = 0x20000B0u;
L_803784A: cyc -= 2; r1 = ldr32(r5 + 0);
L_803784C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803784E: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8037850: cyc -= 2; r14 = 0x8049854u;
L_8037852: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8037855u; pc = t & ~1u; goto out; }
L_8037854: cyc -= 2; r1 = rd8(r4 + 21);
L_8037856: cyc -= 2; CMP(r0, r1);
L_8037858: cyc -= 2; if (!fz) { pc = 0x8037890u; goto out; }
L_803785A: cyc -= 2; r0 = ldr32(r5 + 0);
L_803785C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_803785E: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8037860: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8037862: cyc -= 2; r2 = ldrsh(r0 + r3);
L_8037864: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037866: cyc -= 2; r3 = 0x18u; NZ(r3);
L_8037868: cyc -= 2; r14 = 0x806E86Cu;
L_803786A: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x803786Du; pc = t & ~1u; goto out; }
L_803786C: cyc -= 2; CMP(r0, 0x0u);
L_803786E: cyc -= 2; if (fz) { pc = 0x8037890u; goto out; }
L_8037870: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8037872: cyc -= 2; w8(r4 + 12, r0);
L_8037874: cyc -= 2; ADDS(r0, r0, 0xFBu);
L_8037876: cyc -= 2; w16(r4 + 36, r0);
L_8037878: cyc -= 2; r1 = rd8(r4 + 20);
L_803787A: cyc -= 2; ADDS(r1, r1, 0x8u);
L_803787C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803787E: cyc -= 2; r14 = 0x8003882u;
L_8037880: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8037883u; pc = t & ~1u; goto out; }
L_8037882: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037884: cyc -= 2; { pc = 0x8037892u; goto out; }
    pc = 0x8037886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1802(void)
{
    REGS();
    switch (pc) {
    case 0x803788Cu: goto L_803788C;
    case 0x803788Eu: goto L_803788E;
    case 0x8037890u: goto L_8037890;
    case 0x8037892u: goto L_8037892;
    case 0x8037894u: goto L_8037894;
    case 0x8037896u: goto L_8037896;
    case 0x8037898u: goto L_8037898;
    case 0x803789Au: goto L_803789A;
    case 0x803789Cu: goto L_803789C;
    case 0x803789Eu: goto L_803789E;
    case 0x80378A0u: goto L_80378A0;
    case 0x80378A2u: goto L_80378A2;
    case 0x80378A4u: goto L_80378A4;
    case 0x80378A6u: goto L_80378A6;
    case 0x80378A8u: goto L_80378A8;
    case 0x80378AAu: goto L_80378AA;
    case 0x80378ACu: goto L_80378AC;
    case 0x80378AEu: goto L_80378AE;
    case 0x80378B0u: goto L_80378B0;
    case 0x80378B2u: goto L_80378B2;
    case 0x80378B4u: goto L_80378B4;
    case 0x80378B6u: goto L_80378B6;
    case 0x80378B8u: goto L_80378B8;
    case 0x80378BAu: goto L_80378BA;
    case 0x80378BCu: goto L_80378BC;
    case 0x80378BEu: goto L_80378BE;
    case 0x80378C0u: goto L_80378C0;
    case 0x80378C2u: goto L_80378C2;
    case 0x80378C4u: goto L_80378C4;
    case 0x80378C6u: goto L_80378C6;
    case 0x80378C8u: goto L_80378C8;
    case 0x80378CAu: goto L_80378CA;
    case 0x80378CCu: goto L_80378CC;
    case 0x80378CEu: goto L_80378CE;
    default: goto bad;
    }
L_803788C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803788E: cyc -= 2; w8(r1 + 0, r0);
L_8037890: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8037892: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037894: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8037896: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037898: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803789A: cyc -= 2; r14 = 0x804989Eu;
L_803789C: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x803789Fu; pc = t & ~1u; goto out; }
L_803789E: cyc -= 2; CMP(r0, 0x0u);
L_80378A0: cyc -= 2; if (fz) { pc = 0x80378F0u; goto out; }
L_80378A2: cyc -= 2; r7 = 0x20000B0u;
L_80378A4: cyc -= 2; r0 = ldr32(r7 + 0);
L_80378A6: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80378A8: cyc -= 2; ADDS(r5, r5, 0x78u);
L_80378AA: cyc -= 2; r1 = ldr16(r5 + 0);
L_80378AC: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80378AE: cyc -= 2; ADDS(r6, r6, 0x7Au);
L_80378B0: cyc -= 2; r2 = ldr16(r6 + 0);
L_80378B2: cyc -= 2; r3 = 0x28u; NZ(r3);
L_80378B4: cyc -= 2; r14 = 0x806E8B8u;
L_80378B6: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80378B9u; pc = t & ~1u; goto out; }
L_80378B8: cyc -= 2; CMP(r0, 0x0u);
L_80378BA: cyc -= 2; if (!fz) { pc = 0x80378D4u; goto out; }
L_80378BC: cyc -= 2; r0 = ldr32(r7 + 0);
L_80378BE: cyc -= 2; r1 = ldr16(r0 + 46);
L_80378C0: cyc -= 2; w16(r5 + 0, r1);
L_80378C2: cyc -= 2; r0 = ldr16(r0 + 50);
L_80378C4: cyc -= 2; w16(r6 + 0, r0);
L_80378C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80378C8: cyc -= 2; r14 = 0x80378CCu;
L_80378CA: cyc -= 2; { u32 t = r14 + 48; r14 = 0x80378CDu; pc = t & ~1u; goto out; }
L_80378CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80378CE: cyc -= 2; { pc = 0x80378F8u; goto out; }
    pc = 0x80378D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1803(void)
{
    REGS();
    switch (pc) {
    case 0x80378D4u: goto L_80378D4;
    case 0x80378D6u: goto L_80378D6;
    case 0x80378D8u: goto L_80378D8;
    case 0x80378DAu: goto L_80378DA;
    case 0x80378DCu: goto L_80378DC;
    case 0x80378DEu: goto L_80378DE;
    case 0x80378E0u: goto L_80378E0;
    case 0x80378E2u: goto L_80378E2;
    case 0x80378E4u: goto L_80378E4;
    case 0x80378E6u: goto L_80378E6;
    case 0x80378E8u: goto L_80378E8;
    case 0x80378EAu: goto L_80378EA;
    case 0x80378ECu: goto L_80378EC;
    case 0x80378EEu: goto L_80378EE;
    case 0x80378F0u: goto L_80378F0;
    case 0x80378F2u: goto L_80378F2;
    case 0x80378F4u: goto L_80378F4;
    case 0x80378F6u: goto L_80378F6;
    case 0x80378F8u: goto L_80378F8;
    default: goto bad;
    }
L_80378D4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80378D6: cyc -= 2; r2 = ldr16(r6 + 0);
L_80378D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80378DA: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80378DC: cyc -= 2; r14 = 0x806E8E0u;
L_80378DE: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x80378E1u; pc = t & ~1u; goto out; }
L_80378E0: cyc -= 2; CMP(r0, 0x0u);
L_80378E2: cyc -= 2; if (!fz) goto L_80378E8;
L_80378E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80378E6: cyc -= 2; goto L_80378F8;
L_80378E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80378EA: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80378EC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80378EE: cyc -= 2; w8(r1 + 0, r0);
L_80378F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80378F2: cyc -= 2; r14 = 0x80368F6u;
L_80378F4: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80378F7u; pc = t & ~1u; goto out; }
L_80378F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80378F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80378FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1804(void)
{
    REGS();
    switch (pc) {
    case 0x80378FCu: goto L_80378FC;
    case 0x80378FEu: goto L_80378FE;
    case 0x8037900u: goto L_8037900;
    case 0x8037902u: goto L_8037902;
    case 0x8037904u: goto L_8037904;
    case 0x8037906u: goto L_8037906;
    case 0x8037908u: goto L_8037908;
    case 0x803790Au: goto L_803790A;
    case 0x803790Cu: goto L_803790C;
    case 0x803790Eu: goto L_803790E;
    case 0x8037910u: goto L_8037910;
    case 0x8037912u: goto L_8037912;
    case 0x8037914u: goto L_8037914;
    case 0x8037916u: goto L_8037916;
    case 0x8037918u: goto L_8037918;
    case 0x803791Au: goto L_803791A;
    case 0x803791Cu: goto L_803791C;
    case 0x803791Eu: goto L_803791E;
    case 0x8037920u: goto L_8037920;
    case 0x8037922u: goto L_8037922;
    case 0x8037924u: goto L_8037924;
    case 0x8037926u: goto L_8037926;
    case 0x8037928u: goto L_8037928;
    case 0x803792Au: goto L_803792A;
    case 0x803792Cu: goto L_803792C;
    case 0x803792Eu: goto L_803792E;
    case 0x8037930u: goto L_8037930;
    case 0x8037932u: goto L_8037932;
    case 0x8037934u: goto L_8037934;
    case 0x8037936u: goto L_8037936;
    case 0x8037938u: goto L_8037938;
    case 0x803793Au: goto L_803793A;
    default: goto bad;
    }
L_80378FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80378FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037900: cyc -= 2; r4 = 0x18u; NZ(r4);
L_8037902: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8037904: cyc -= 2; w8(r5 + 14, r0);
L_8037906: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8037908: cyc -= 2; w8(r5 + 15, r0);
L_803790A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_803790C: cyc -= 2; r0 = ldrsh(r5 + r1);
L_803790E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8037910: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8037912: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8037914: cyc -= 2; ADDS(r2, r2, 0x78u);
L_8037916: cyc -= 2; r2 = ldr16(r2 + 0);
L_8037918: cyc -= 2; ADDS(r3, r5, 0x0u);
L_803791A: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_803791C: cyc -= 2; r3 = ldr16(r3 + 0);
L_803791E: cyc -= 2; r14 = 0x8003922u;
L_8037920: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x8037923u; pc = t & ~1u; goto out; }
L_8037922: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8037924: cyc -= 2; r0 &= r4; NZ(r0);
L_8037926: cyc -= 2; w8(r5 + 21, r0);
L_8037928: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_803792A: cyc -= 2; r1 = rd8(r5 + 20);
L_803792C: cyc -= 2; CMP(r0, r1);
L_803792E: cyc -= 2; if (fz) goto L_803793A;
L_8037930: cyc -= 2; w8(r5 + 20, r0);
L_8037932: cyc -= 2; ADDS(r1, r0, 0x4u);
L_8037934: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037936: cyc -= 2; r14 = 0x800393Au;
L_8037938: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x803793Bu; pc = t & ~1u; goto out; }
L_803793A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803793Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1805(void)
{
    REGS();
    switch (pc) {
    case 0x803793Cu: goto L_803793C;
    case 0x803793Eu: goto L_803793E;
    case 0x8037940u: goto L_8037940;
    case 0x8037942u: goto L_8037942;
    case 0x8037944u: goto L_8037944;
    case 0x8037946u: goto L_8037946;
    case 0x8037948u: goto L_8037948;
    case 0x803794Au: goto L_803794A;
    case 0x803794Cu: goto L_803794C;
    case 0x803794Eu: goto L_803794E;
    case 0x8037950u: goto L_8037950;
    case 0x8037952u: goto L_8037952;
    case 0x8037954u: goto L_8037954;
    case 0x8037956u: goto L_8037956;
    case 0x8037958u: goto L_8037958;
    case 0x803795Au: goto L_803795A;
    case 0x803795Cu: goto L_803795C;
    case 0x803795Eu: goto L_803795E;
    case 0x8037960u: goto L_8037960;
    case 0x8037962u: goto L_8037962;
    case 0x8037964u: goto L_8037964;
    case 0x8037966u: goto L_8037966;
    case 0x8037968u: goto L_8037968;
    case 0x803796Au: goto L_803796A;
    default: goto bad;
    }
L_803793C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803793E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037940: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8037942: cyc -= 2; w8(r4 + 14, r0);
L_8037944: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8037946: cyc -= 2; w8(r4 + 15, r0);
L_8037948: cyc -= 2; r14 = 0x800094Cu;
L_803794A: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x803794Du; pc = t & ~1u; goto out; }
L_803794C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803794E: cyc -= 2; r0 &= r1; NZ(r0);
L_8037950: cyc -= 2; r1 = rd8(r4 + 20);
L_8037952: cyc -= 2; ADDS(r1, r1, r0);
L_8037954: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8037956: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8037958: cyc -= 2; r1 &= r0; NZ(r1);
L_803795A: cyc -= 2; w8(r4 + 20, r1);
L_803795C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_803795E: cyc -= 2; w8(r4 + 21, r1);
L_8037960: cyc -= 2; r1 = rd8(r4 + 20);
L_8037962: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8037964: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037966: cyc -= 2; r14 = 0x800396Au;
L_8037968: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x803796Bu; pc = t & ~1u; goto out; }
L_803796A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803796Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1806(void)
{
    REGS();
    switch (pc) {
    case 0x803796Cu: goto L_803796C;
    case 0x803796Eu: goto L_803796E;
    case 0x8037970u: goto L_8037970;
    case 0x8037972u: goto L_8037972;
    case 0x8037974u: goto L_8037974;
    case 0x8037976u: goto L_8037976;
    case 0x8037978u: goto L_8037978;
    case 0x803797Au: goto L_803797A;
    case 0x803797Cu: goto L_803797C;
    case 0x803797Eu: goto L_803797E;
    case 0x8037980u: goto L_8037980;
    case 0x8037982u: goto L_8037982;
    case 0x8037984u: goto L_8037984;
    case 0x8037986u: goto L_8037986;
    case 0x8037988u: goto L_8037988;
    case 0x803798Au: goto L_803798A;
    case 0x803798Cu: goto L_803798C;
    case 0x803798Eu: goto L_803798E;
    case 0x8037990u: goto L_8037990;
    default: goto bad;
    }
L_803796C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803796E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037970: cyc -= 2; r14 = 0x8078974u;
L_8037972: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x8037975u; pc = t & ~1u; goto out; }
L_8037974: cyc -= 2; CMP(r0, 0x0u);
L_8037976: cyc -= 2; if (fz) goto L_803798E;
L_8037978: cyc -= 2; r0 = rd8(r4 + 14);
L_803797A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803797C: cyc -= 2; w8(r4 + 14, r0);
L_803797E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8037980: cyc -= 2; CMP(r0, 0x0u);
L_8037982: cyc -= 2; if (!fz) goto L_803798E;
L_8037984: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037986: cyc -= 2; r14 = 0x803798Au;
L_8037988: cyc -= 2; { u32 t = r14 + 78; r14 = 0x803798Bu; pc = t & ~1u; goto out; }
L_803798A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803798C: cyc -= 2; goto L_8037990;
L_803798E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8037990: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1807(void)
{
    REGS();
    switch (pc) {
    case 0x8037994u: goto L_8037994;
    case 0x8037996u: goto L_8037996;
    case 0x8037998u: goto L_8037998;
    case 0x803799Au: goto L_803799A;
    case 0x803799Cu: goto L_803799C;
    case 0x803799Eu: goto L_803799E;
    case 0x80379A0u: goto L_80379A0;
    case 0x80379A2u: goto L_80379A2;
    case 0x80379A4u: goto L_80379A4;
    case 0x80379A6u: goto L_80379A6;
    case 0x80379A8u: goto L_80379A8;
    case 0x80379AAu: goto L_80379AA;
    case 0x80379ACu: goto L_80379AC;
    case 0x80379AEu: goto L_80379AE;
    case 0x80379B0u: goto L_80379B0;
    case 0x80379B2u: goto L_80379B2;
    case 0x80379B4u: goto L_80379B4;
    case 0x80379B6u: goto L_80379B6;
    case 0x80379B8u: goto L_80379B8;
    case 0x80379BAu: goto L_80379BA;
    case 0x80379BCu: goto L_80379BC;
    case 0x80379BEu: goto L_80379BE;
    case 0x80379C0u: goto L_80379C0;
    case 0x80379C2u: goto L_80379C2;
    case 0x80379C4u: goto L_80379C4;
    case 0x80379C6u: goto L_80379C6;
    case 0x80379C8u: goto L_80379C8;
    case 0x80379CAu: goto L_80379CA;
    case 0x80379CCu: goto L_80379CC;
    case 0x80379CEu: goto L_80379CE;
    case 0x80379D0u: goto L_80379D0;
    case 0x80379D2u: goto L_80379D2;
    case 0x80379D4u: goto L_80379D4;
    default: goto bad;
    }
L_8037994: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037996: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037998: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803799A: cyc -= 2; w8(r4 + 12, r0);
L_803799C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_803799E: cyc -= 2; w8(r4 + 14, r0);
L_80379A0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80379A2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80379A4: cyc -= 2; r1 = rd8(r2 + 0);
L_80379A6: cyc -= 2; SUBS(r0, r0, 0x20u);
L_80379A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80379AA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80379AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80379AE: cyc -= 2; w8(r2 + 0, r0);
L_80379B0: cyc -= 2; ADDS(r2, r2, 0x12u);
L_80379B2: cyc -= 2; r1 = rd8(r2 + 0);
L_80379B4: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80379B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80379B8: cyc -= 2; w8(r2 + 0, r0);
L_80379BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80379BC: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80379BE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80379C0: cyc -= 2; w8(r1 + 0, r0);
L_80379C2: cyc -= 2; r1 = ldr32(r4 + 76);
L_80379C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80379C6: cyc -= 2; r14 = 0x806E9CAu;
L_80379C8: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80379CBu; pc = t & ~1u; goto out; }
L_80379CA: cyc -= 2; r1 = rd8(r4 + 20);
L_80379CC: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80379CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80379D0: cyc -= 2; r14 = 0x80039D4u;
L_80379D2: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80379D5u; pc = t & ~1u; goto out; }
L_80379D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80379D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1808(void)
{
    REGS();
    switch (pc) {
    case 0x80379D8u: goto L_80379D8;
    case 0x80379DAu: goto L_80379DA;
    case 0x80379DCu: goto L_80379DC;
    case 0x80379DEu: goto L_80379DE;
    case 0x80379E0u: goto L_80379E0;
    case 0x80379E2u: goto L_80379E2;
    case 0x80379E4u: goto L_80379E4;
    case 0x80379E6u: goto L_80379E6;
    case 0x80379E8u: goto L_80379E8;
    case 0x80379EAu: goto L_80379EA;
    case 0x80379ECu: goto L_80379EC;
    case 0x80379EEu: goto L_80379EE;
    case 0x80379F0u: goto L_80379F0;
    case 0x80379F2u: goto L_80379F2;
    case 0x80379F4u: goto L_80379F4;
    case 0x80379F6u: goto L_80379F6;
    case 0x80379F8u: goto L_80379F8;
    case 0x80379FAu: goto L_80379FA;
    case 0x80379FCu: goto L_80379FC;
    case 0x80379FEu: goto L_80379FE;
    case 0x8037A00u: goto L_8037A00;
    case 0x8037A02u: goto L_8037A02;
    case 0x8037A04u: goto L_8037A04;
    case 0x8037A06u: goto L_8037A06;
    case 0x8037A08u: goto L_8037A08;
    case 0x8037A0Au: goto L_8037A0A;
    case 0x8037A0Cu: goto L_8037A0C;
    case 0x8037A0Eu: goto L_8037A0E;
    case 0x8037A10u: goto L_8037A10;
    case 0x8037A12u: goto L_8037A12;
    case 0x8037A14u: goto L_8037A14;
    case 0x8037A16u: goto L_8037A16;
    case 0x8037A18u: goto L_8037A18;
    case 0x8037A1Au: goto L_8037A1A;
    case 0x8037A1Cu: goto L_8037A1C;
    case 0x8037A1Eu: goto L_8037A1E;
    case 0x8037A20u: goto L_8037A20;
    case 0x8037A22u: goto L_8037A22;
    case 0x8037A24u: goto L_8037A24;
    case 0x8037A26u: goto L_8037A26;
    case 0x8037A28u: goto L_8037A28;
    case 0x8037A2Au: goto L_8037A2A;
    case 0x8037A2Cu: goto L_8037A2C;
    case 0x8037A2Eu: goto L_8037A2E;
    case 0x8037A30u: goto L_8037A30;
    case 0x8037A32u: goto L_8037A32;
    case 0x8037A34u: goto L_8037A34;
    case 0x8037A36u: goto L_8037A36;
    case 0x8037A38u: goto L_8037A38;
    case 0x8037A3Au: goto L_8037A3A;
    case 0x8037A3Cu: goto L_8037A3C;
    case 0x8037A3Eu: goto L_8037A3E;
    case 0x8037A40u: goto L_8037A40;
    case 0x8037A42u: goto L_8037A42;
    case 0x8037A44u: goto L_8037A44;
    case 0x8037A46u: goto L_8037A46;
    case 0x8037A48u: goto L_8037A48;
    default: goto bad;
    }
L_80379D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80379DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80379DC: cyc -= 2; r14 = 0x80379E0u;
L_80379DE: cyc -= 2; { u32 t = r14 + 108; r14 = 0x80379E1u; pc = t & ~1u; goto out; }
L_80379E0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80379E2: cyc -= 2; w8(r4 + 12, r0);
L_80379E4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80379E6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80379E8: cyc -= 2; r1 = rd8(r2 + 0);
L_80379EA: cyc -= 2; SUBS(r0, r0, 0xFu);
L_80379EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80379EE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80379F0: cyc -= 2; r0 |= r1; NZ(r0);
L_80379F2: cyc -= 2; w8(r2 + 0, r0);
L_80379F4: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80379F6: cyc -= 2; ADDS(r3, r3, 0x3Du);
L_80379F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80379FA: cyc -= 2; r0 = ldrsb(r3 + r0);
L_80379FC: cyc -= 2; CMP(r0, 0x0u);
L_80379FE: cyc -= 2; if (!fz) goto L_8037A04;
L_8037A00: cyc -= 2; r0 = 0xECu; NZ(r0);
L_8037A02: cyc -= 2; w8(r3 + 0, r0);
L_8037A04: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037A06: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8037A08: cyc -= 2; r0 = 0x26u; NZ(r0);
L_8037A0A: cyc -= 2; w8(r1 + 0, r0);
L_8037A0C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8037A0E: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_8037A10: cyc -= 2; r0 = rd8(r2 + 0);
L_8037A12: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8037A14: cyc -= 2; r0 |= r1; NZ(r0);
L_8037A16: cyc -= 2; w8(r2 + 0, r0);
L_8037A18: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8037A1A: cyc -= 2; w8(r3 + 0, r0);
L_8037A1C: cyc -= 2; r0 = rd8(r4 + 20);
L_8037A1E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8037A20: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8037A22: cyc -= 2; r0 ^= r1; NZ(r0);
L_8037A24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037A26: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8037A28: cyc -= 2; w8(r1 + 0, r0);
L_8037A2A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8037A2C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8037A2E: cyc -= 2; w8(r1 + 0, r0);
L_8037A30: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8037A32: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8037A34: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8037A36: cyc -= 2; w16(r1 + 0, r0);
L_8037A38: cyc -= 2; ADDS(r1, r1, 0x30u);
L_8037A3A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8037A3C: cyc -= 2; w8(r1 + 0, r0);
L_8037A3E: cyc -= 2; r1 = rd8(r4 + 20);
L_8037A40: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8037A42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037A44: cyc -= 2; r14 = 0x8003A48u;
L_8037A46: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x8037A49u; pc = t & ~1u; goto out; }
L_8037A48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037A4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1809(void)
{
    REGS();
    switch (pc) {
    case 0x8037A4Cu: goto L_8037A4C;
    case 0x8037A4Eu: goto L_8037A4E;
    case 0x8037A50u: goto L_8037A50;
    case 0x8037A52u: goto L_8037A52;
    case 0x8037A54u: goto L_8037A54;
    case 0x8037A56u: goto L_8037A56;
    case 0x8037A58u: goto L_8037A58;
    case 0x8037A5Au: goto L_8037A5A;
    case 0x8037A5Cu: goto L_8037A5C;
    case 0x8037A5Eu: goto L_8037A5E;
    case 0x8037A60u: goto L_8037A60;
    case 0x8037A62u: goto L_8037A62;
    case 0x8037A64u: goto L_8037A64;
    case 0x8037A66u: goto L_8037A66;
    case 0x8037A68u: goto L_8037A68;
    case 0x8037A6Au: goto L_8037A6A;
    case 0x8037A6Cu: goto L_8037A6C;
    case 0x8037A6Eu: goto L_8037A6E;
    case 0x8037A70u: goto L_8037A70;
    case 0x8037A72u: goto L_8037A72;
    case 0x8037A74u: goto L_8037A74;
    case 0x8037A76u: goto L_8037A76;
    case 0x8037A78u: goto L_8037A78;
    case 0x8037A7Au: goto L_8037A7A;
    case 0x8037A7Cu: goto L_8037A7C;
    case 0x8037A7Eu: goto L_8037A7E;
    case 0x8037A80u: goto L_8037A80;
    default: goto bad;
    }
L_8037A4C: cyc -= 2; r3 = 0x3003F80u;
L_8037A4E: cyc -= 2; r1 = ldr32(r3 + 48);
L_8037A50: cyc -= 2; r2 = 0xFFFFFEFFu;
L_8037A52: cyc -= 2; r1 &= r2; NZ(r1);
L_8037A54: cyc -= 2; w32(r3 + 48, r1);
L_8037A56: cyc -= 2; r3 = 0x3001160u;
L_8037A58: cyc -= 2; r2 = rd8(r3 + 16);
L_8037A5A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8037A5C: cyc -= 2; r1 |= r2; NZ(r1);
L_8037A5E: cyc -= 2; w8(r3 + 16, r1);
L_8037A60: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8037A62: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_8037A64: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8037A66: cyc -= 2; w8(r2 + 0, r1);
L_8037A68: cyc -= 2; r0 = rd8(r0 + 20);
L_8037A6A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8037A6C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8037A6E: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8037A70: cyc -= 2; w8(r1 + 0, r0);
L_8037A72: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8037A74: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8037A76: cyc -= 2; w8(r1 + 0, r0);
L_8037A78: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8037A7A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8037A7C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8037A7E: cyc -= 2; w16(r1 + 0, r0);
L_8037A80: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8037A82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1810(void)
{
    REGS();
    switch (pc) {
    case 0x8037A90u: goto L_8037A90;
    case 0x8037A92u: goto L_8037A92;
    case 0x8037A94u: goto L_8037A94;
    case 0x8037A96u: goto L_8037A96;
    case 0x8037A98u: goto L_8037A98;
    case 0x8037A9Au: goto L_8037A9A;
    case 0x8037A9Cu: goto L_8037A9C;
    case 0x8037A9Eu: goto L_8037A9E;
    case 0x8037AA0u: goto L_8037AA0;
    case 0x8037AA2u: goto L_8037AA2;
    case 0x8037AA4u: goto L_8037AA4;
    case 0x8037AA6u: goto L_8037AA6;
    case 0x8037AA8u: goto L_8037AA8;
    case 0x8037AAAu: goto L_8037AAA;
    case 0x8037AACu: goto L_8037AAC;
    case 0x8037AAEu: goto L_8037AAE;
    case 0x8037AB0u: goto L_8037AB0;
    case 0x8037AB2u: goto L_8037AB2;
    case 0x8037AB4u: goto L_8037AB4;
    case 0x8037AB6u: goto L_8037AB6;
    case 0x8037AB8u: goto L_8037AB8;
    case 0x8037ABAu: goto L_8037ABA;
    case 0x8037ABCu: goto L_8037ABC;
    case 0x8037ABEu: goto L_8037ABE;
    case 0x8037AC0u: goto L_8037AC0;
    default: goto bad;
    }
L_8037A90: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8037A92: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8037A94: cyc -= 2; r5 = 0x3001160u;
L_8037A96: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8037A98: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8037A9A: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8037A9C: cyc -= 2; w8(r1 + 0, r0);
L_8037A9E: cyc -= 2; SUBS(r0, r0, 0x14u);
L_8037AA0: cyc -= 2; r14 = 0x8051AA4u;
L_8037AA2: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8037AA5u; pc = t & ~1u; goto out; }
L_8037AA4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037AA6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037AA8: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_8037AAA: cyc -= 2; r14 = 0x8003AAEu;
L_8037AAC: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x8037AAFu; pc = t & ~1u; goto out; }
L_8037AAE: cyc -= 2; CMP(r4, 0x0u);
L_8037AB0: cyc -= 2; if (!fz) goto L_8037AC0;
L_8037AB2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8037AB4: cyc -= 2; r14 = 0x8036AB8u;
L_8037AB6: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x8037AB9u; pc = t & ~1u; goto out; }
L_8037AB8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8037ABA: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8037ABC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8037ABE: cyc -= 2; w8(r1 + 0, r0);
L_8037AC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1811(void)
{
    REGS();
    switch (pc) {
    case 0x8037AC8u: goto L_8037AC8;
    case 0x8037ACAu: goto L_8037ACA;
    case 0x8037ACCu: goto L_8037ACC;
    case 0x8037ACEu: goto L_8037ACE;
    case 0x8037AD0u: goto L_8037AD0;
    case 0x8037AD2u: goto L_8037AD2;
    case 0x8037AD4u: goto L_8037AD4;
    case 0x8037AD6u: goto L_8037AD6;
    case 0x8037AD8u: goto L_8037AD8;
    case 0x8037ADAu: goto L_8037ADA;
    case 0x8037ADCu: goto L_8037ADC;
    case 0x8037ADEu: goto L_8037ADE;
    case 0x8037AE0u: goto L_8037AE0;
    case 0x8037AE2u: goto L_8037AE2;
    case 0x8037AE4u: goto L_8037AE4;
    case 0x8037AE6u: goto L_8037AE6;
    case 0x8037AE8u: goto L_8037AE8;
    case 0x8037AEAu: goto L_8037AEA;
    case 0x8037AECu: goto L_8037AEC;
    case 0x8037AEEu: goto L_8037AEE;
    case 0x8037AF0u: goto L_8037AF0;
    case 0x8037AF2u: goto L_8037AF2;
    case 0x8037AF4u: goto L_8037AF4;
    case 0x8037AF6u: goto L_8037AF6;
    case 0x8037AF8u: goto L_8037AF8;
    case 0x8037AFAu: goto L_8037AFA;
    case 0x8037AFCu: goto L_8037AFC;
    case 0x8037AFEu: goto L_8037AFE;
    case 0x8037B00u: goto L_8037B00;
    case 0x8037B02u: goto L_8037B02;
    case 0x8037B04u: goto L_8037B04;
    case 0x8037B06u: goto L_8037B06;
    case 0x8037B08u: goto L_8037B08;
    case 0x8037B0Au: goto L_8037B0A;
    case 0x8037B0Cu: goto L_8037B0C;
    case 0x8037B0Eu: goto L_8037B0E;
    case 0x8037B10u: goto L_8037B10;
    case 0x8037B12u: goto L_8037B12;
    case 0x8037B14u: goto L_8037B14;
    case 0x8037B16u: goto L_8037B16;
    case 0x8037B18u: goto L_8037B18;
    case 0x8037B1Au: goto L_8037B1A;
    case 0x8037B1Cu: goto L_8037B1C;
    case 0x8037B1Eu: goto L_8037B1E;
    case 0x8037B20u: goto L_8037B20;
    case 0x8037B22u: goto L_8037B22;
    case 0x8037B24u: goto L_8037B24;
    case 0x8037B26u: goto L_8037B26;
    case 0x8037B28u: goto L_8037B28;
    case 0x8037B2Au: goto L_8037B2A;
    case 0x8037B2Cu: goto L_8037B2C;
    case 0x8037B2Eu: goto L_8037B2E;
    case 0x8037B30u: goto L_8037B30;
    case 0x8037B32u: goto L_8037B32;
    case 0x8037B34u: goto L_8037B34;
    case 0x8037B36u: goto L_8037B36;
    case 0x8037B38u: goto L_8037B38;
    case 0x8037B3Au: goto L_8037B3A;
    case 0x8037B3Cu: goto L_8037B3C;
    case 0x8037B3Eu: goto L_8037B3E;
    case 0x8037B40u: goto L_8037B40;
    case 0x8037B42u: goto L_8037B42;
    case 0x8037B44u: goto L_8037B44;
    case 0x8037B46u: goto L_8037B46;
    case 0x8037B48u: goto L_8037B48;
    case 0x8037B4Au: goto L_8037B4A;
    case 0x8037B4Cu: goto L_8037B4C;
    case 0x8037B4Eu: goto L_8037B4E;
    case 0x8037B50u: goto L_8037B50;
    case 0x8037B52u: goto L_8037B52;
    case 0x8037B54u: goto L_8037B54;
    case 0x8037B56u: goto L_8037B56;
    case 0x8037B58u: goto L_8037B58;
    case 0x8037B5Au: goto L_8037B5A;
    case 0x8037B5Cu: goto L_8037B5C;
    case 0x8037B5Eu: goto L_8037B5E;
    case 0x8037B60u: goto L_8037B60;
    case 0x8037B62u: goto L_8037B62;
    case 0x8037B64u: goto L_8037B64;
    case 0x8037B66u: goto L_8037B66;
    case 0x8037B68u: goto L_8037B68;
    case 0x8037B6Au: goto L_8037B6A;
    case 0x8037B6Cu: goto L_8037B6C;
    case 0x8037B6Eu: goto L_8037B6E;
    case 0x8037B70u: goto L_8037B70;
    case 0x8037B72u: goto L_8037B72;
    case 0x8037B74u: goto L_8037B74;
    case 0x8037B76u: goto L_8037B76;
    case 0x8037B78u: goto L_8037B78;
    case 0x8037B7Au: goto L_8037B7A;
    case 0x8037B7Cu: goto L_8037B7C;
    case 0x8037B7Eu: goto L_8037B7E;
    case 0x8037B80u: goto L_8037B80;
    case 0x8037B82u: goto L_8037B82;
    case 0x8037B84u: goto L_8037B84;
    case 0x8037B86u: goto L_8037B86;
    case 0x8037B88u: goto L_8037B88;
    default: goto bad;
    }
L_8037AC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037ACA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037ACC: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_8037ACE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8037AD0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8037AD2: cyc -= 2; r14 = 0x80A1AD6u;
L_8037AD4: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8037AD7u; pc = t & ~1u; goto out; }
L_8037AD6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8037AD8: cyc -= 2; CMP(r3, 0x0u);
L_8037ADA: cyc -= 2; if (fz) goto L_8037B08;
L_8037ADC: cyc -= 2; r0 = rd8(r4 + 14);
L_8037ADE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8037AE0: cyc -= 2; w8(r3 + 11, r0);
L_8037AE2: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8037AE4: cyc -= 2; ADDS(r0, r0, r3);
L_8037AE6: cyc -= 2; r12 = r0;
L_8037AE8: cyc -= 2; r1 = rd8(r0 + 0);
L_8037AEA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8037AEC: cyc -= 2; SUBS(r0, 0u, r0);
L_8037AEE: cyc -= 2; r0 &= r1; NZ(r0);
L_8037AF0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8037AF2: cyc -= 2; r0 |= r1; NZ(r0);
L_8037AF4: cyc -= 2; r1 = r12;
L_8037AF6: cyc -= 2; w8(r1 + 0, r0);
L_8037AF8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8037AFA: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8037AFC: cyc -= 2; w8(r0 + 0, r2);
L_8037AFE: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8037B00: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8037B02: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8037B04: cyc -= 2; w8(r1 + 0, r0);
L_8037B06: cyc -= 2; w32(r3 + 80, r4);
L_8037B08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037B0A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8037B0C: cyc -= 2; w32(r0 + 0, r3);
L_8037B0E: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_8037B10: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8037B12: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8037B14: cyc -= 2; r14 = 0x80A1B18u;
L_8037B16: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8037B19u; pc = t & ~1u; goto out; }
L_8037B18: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8037B1A: cyc -= 2; CMP(r3, 0x0u);
L_8037B1C: cyc -= 2; if (fz) goto L_8037B4A;
L_8037B1E: cyc -= 2; r0 = rd8(r4 + 14);
L_8037B20: cyc -= 2; w8(r3 + 11, r0);
L_8037B22: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8037B24: cyc -= 2; ADDS(r0, r0, r3);
L_8037B26: cyc -= 2; r12 = r0;
L_8037B28: cyc -= 2; r1 = rd8(r0 + 0);
L_8037B2A: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8037B2C: cyc -= 2; SUBS(r2, 0u, r2);
L_8037B2E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8037B30: cyc -= 2; r0 &= r1; NZ(r0);
L_8037B32: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8037B34: cyc -= 2; r0 |= r1; NZ(r0);
L_8037B36: cyc -= 2; r1 = r12;
L_8037B38: cyc -= 2; w8(r1 + 0, r0);
L_8037B3A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8037B3C: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8037B3E: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_8037B40: cyc -= 2; w8(r1 + 0, r0);
L_8037B42: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8037B44: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8037B46: cyc -= 2; w8(r0 + 0, r2);
L_8037B48: cyc -= 2; w32(r3 + 80, r4);
L_8037B4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037B4C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8037B4E: cyc -= 2; w32(r0 + 0, r3);
L_8037B50: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_8037B52: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8037B54: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8037B56: cyc -= 2; r14 = 0x80A1B5Au;
L_8037B58: cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8037B5Bu; pc = t & ~1u; goto out; }
L_8037B5A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8037B5C: cyc -= 2; CMP(r3, 0x0u);
L_8037B5E: cyc -= 2; if (fz) goto L_8037B86;
L_8037B60: cyc -= 2; r0 = rd8(r4 + 14);
L_8037B62: cyc -= 2; w8(r3 + 11, r0);
L_8037B64: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8037B66: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8037B68: cyc -= 2; r1 = rd8(r2 + 0);
L_8037B6A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8037B6C: cyc -= 2; SUBS(r0, 0u, r0);
L_8037B6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8037B70: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8037B72: cyc -= 2; r0 |= r1; NZ(r0);
L_8037B74: cyc -= 2; w8(r2 + 0, r0);
L_8037B76: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8037B78: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8037B7A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8037B7C: cyc -= 2; w8(r1 + 0, r0);
L_8037B7E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8037B80: cyc -= 2; r0 = 0xF5u; NZ(r0);
L_8037B82: cyc -= 2; w8(r1 + 0, r0);
L_8037B84: cyc -= 2; w32(r3 + 80, r4);
L_8037B86: cyc -= 2; w32(r4 + 84, r3);
L_8037B88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1812(void)
{
    REGS();
    switch (pc) {
    case 0x8037B8Cu: goto L_8037B8C;
    case 0x8037B8Eu: goto L_8037B8E;
    case 0x8037B90u: goto L_8037B90;
    case 0x8037B92u: goto L_8037B92;
    case 0x8037B94u: goto L_8037B94;
    case 0x8037B96u: goto L_8037B96;
    case 0x8037B98u: goto L_8037B98;
    case 0x8037B9Au: goto L_8037B9A;
    case 0x8037B9Cu: goto L_8037B9C;
    case 0x8037B9Eu: goto L_8037B9E;
    case 0x8037BA0u: goto L_8037BA0;
    case 0x8037BA2u: goto L_8037BA2;
    case 0x8037BA4u: goto L_8037BA4;
    case 0x8037BA6u: goto L_8037BA6;
    case 0x8037BA8u: goto L_8037BA8;
    case 0x8037BAAu: goto L_8037BAA;
    case 0x8037BACu: goto L_8037BAC;
    case 0x8037BAEu: goto L_8037BAE;
    case 0x8037BB0u: goto L_8037BB0;
    case 0x8037BB2u: goto L_8037BB2;
    case 0x8037BB4u: goto L_8037BB4;
    case 0x8037BB6u: goto L_8037BB6;
    case 0x8037BB8u: goto L_8037BB8;
    case 0x8037BBAu: goto L_8037BBA;
    default: goto bad;
    }
L_8037B8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8037B8E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8037B90: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8037B92: cyc -= 2; r2 = ldr32(r0 + 0);
L_8037B94: cyc -= 2; CMP(r2, 0x0u);
L_8037B96: cyc -= 2; if (fz) goto L_8037B9E;
L_8037B98: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8037B9A: cyc -= 2; w8(r2 + 14, r0);
L_8037B9C: cyc -= 2; w32(r2 + 80, r1);
L_8037B9E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8037BA0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8037BA2: cyc -= 2; r2 = ldr32(r0 + 0);
L_8037BA4: cyc -= 2; CMP(r2, 0x0u);
L_8037BA6: cyc -= 2; if (fz) goto L_8037BAE;
L_8037BA8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8037BAA: cyc -= 2; w8(r2 + 14, r0);
L_8037BAC: cyc -= 2; w32(r2 + 80, r1);
L_8037BAE: cyc -= 2; r2 = ldr32(r3 + 84);
L_8037BB0: cyc -= 2; CMP(r2, 0x0u);
L_8037BB2: cyc -= 2; if (fz) goto L_8037BBA;
L_8037BB4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8037BB6: cyc -= 2; w8(r2 + 14, r0);
L_8037BB8: cyc -= 2; w32(r2 + 80, r1);
L_8037BBA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1813(void)
{
    REGS();
    switch (pc) {
    case 0x8037BBCu: goto L_8037BBC;
    case 0x8037BBEu: goto L_8037BBE;
    case 0x8037BC0u: goto L_8037BC0;
    case 0x8037BC2u: goto L_8037BC2;
    case 0x8037BC4u: goto L_8037BC4;
    case 0x8037BC6u: goto L_8037BC6;
    case 0x8037BC8u: goto L_8037BC8;
    case 0x8037BCAu: goto L_8037BCA;
    case 0x8037BCCu: goto L_8037BCC;
    case 0x8037BCEu: goto L_8037BCE;
    case 0x8037BD0u: goto L_8037BD0;
    case 0x8037BD2u: goto L_8037BD2;
    case 0x8037BD4u: goto L_8037BD4;
    case 0x8037BD6u: goto L_8037BD6;
    default: goto bad;
    }
L_8037BBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8037BBE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037BC0: cyc -= 2; r14 = 0x8000BC4u;
L_8037BC2: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x8037BC5u; pc = t & ~1u; goto out; }
L_8037BC4: cyc -= 2; CMP(r0, 0x0u);
L_8037BC6: cyc -= 2; if (fz) { pc = 0x8037BDCu; goto out; }
L_8037BC8: cyc -= 2; r0 = 0x8001310u;
L_8037BCA: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8037BCC: cyc -= 2; ADDS(r1, r1, r0);
L_8037BCE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8037BD0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037BD2: cyc -= 2; r14 = 0x8000BD6u;
L_8037BD4: cyc -= 2; { u32 t = r14 + 870; r14 = 0x8037BD7u; pc = t & ~1u; goto out; }
L_8037BD6: cyc -= 2; { pc = 0x8037BFEu; goto out; }
    pc = 0x8037BD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1814(void)
{
    REGS();
    switch (pc) {
    case 0x8037BDCu: goto L_8037BDC;
    case 0x8037BDEu: goto L_8037BDE;
    case 0x8037BE0u: goto L_8037BE0;
    case 0x8037BE2u: goto L_8037BE2;
    case 0x8037BE4u: goto L_8037BE4;
    case 0x8037BE6u: goto L_8037BE6;
    case 0x8037BE8u: goto L_8037BE8;
    case 0x8037BEAu: goto L_8037BEA;
    case 0x8037BECu: goto L_8037BEC;
    case 0x8037BEEu: goto L_8037BEE;
    case 0x8037BF0u: goto L_8037BF0;
    case 0x8037BF2u: goto L_8037BF2;
    case 0x8037BF4u: goto L_8037BF4;
    case 0x8037BF6u: goto L_8037BF6;
    case 0x8037BF8u: goto L_8037BF8;
    case 0x8037BFAu: goto L_8037BFA;
    case 0x8037BFCu: goto L_8037BFC;
    case 0x8037BFEu: goto L_8037BFE;
    default: goto bad;
    }
L_8037BDC: cyc -= 2; r4 = 0x80CEB98u;
L_8037BDE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037BE0: cyc -= 2; r14 = 0x8001BE4u;
L_8037BE2: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8037BE5u; pc = t & ~1u; goto out; }
L_8037BE4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8037BE6: cyc -= 2; ADDS(r0, r0, r4);
L_8037BE8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8037BEA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037BEC: cyc -= 2; r14 = 0x8000BF0u;
L_8037BEE: cyc -= 2; { u32 t = r14 + 844; r14 = 0x8037BF1u; pc = t & ~1u; goto out; }
L_8037BF0: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8037BF2: cyc -= 2; SUBS(r3, 0u, r3);
L_8037BF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037BF6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8037BF8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8037BFA: cyc -= 2; r14 = 0x8049BFEu;
L_8037BFC: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8037BFFu; pc = t & ~1u; goto out; }
L_8037BFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037C00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1815(void)
{
    REGS();
    switch (pc) {
    case 0x8037C04u: goto L_8037C04;
    case 0x8037C06u: goto L_8037C06;
    case 0x8037C08u: goto L_8037C08;
    case 0x8037C0Au: goto L_8037C0A;
    case 0x8037C0Cu: goto L_8037C0C;
    case 0x8037C0Eu: goto L_8037C0E;
    case 0x8037C10u: goto L_8037C10;
    case 0x8037C12u: goto L_8037C12;
    case 0x8037C14u: goto L_8037C14;
    default: goto bad;
    }
L_8037C04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8037C06: cyc -= 2; r2 = 0x80CEBB0u;
L_8037C08: cyc -= 2; r1 = rd8(r0 + 12);
L_8037C0A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8037C0C: cyc -= 2; ADDS(r1, r1, r2);
L_8037C0E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8037C10: cyc -= 2; r14 = 0x8000C14u;
L_8037C12: cyc -= 2; { u32 t = r14 + 808; r14 = 0x8037C15u; pc = t & ~1u; goto out; }
L_8037C14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037C16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1816(void)
{
    REGS();
    switch (pc) {
    case 0x8037C1Cu: goto L_8037C1C;
    case 0x8037C1Eu: goto L_8037C1E;
    case 0x8037C20u: goto L_8037C20;
    case 0x8037C22u: goto L_8037C22;
    case 0x8037C24u: goto L_8037C24;
    case 0x8037C26u: goto L_8037C26;
    case 0x8037C28u: goto L_8037C28;
    case 0x8037C2Au: goto L_8037C2A;
    case 0x8037C2Cu: goto L_8037C2C;
    case 0x8037C2Eu: goto L_8037C2E;
    case 0x8037C30u: goto L_8037C30;
    case 0x8037C32u: goto L_8037C32;
    case 0x8037C34u: goto L_8037C34;
    case 0x8037C36u: goto L_8037C36;
    case 0x8037C38u: goto L_8037C38;
    default: goto bad;
    }
L_8037C1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037C1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037C20: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8037C22: cyc -= 2; r0 = rd8(r0 + 0);
L_8037C24: cyc -= 2; CMP(r0, 0x0u);
L_8037C26: cyc -= 2; if (fz) goto L_8037C30;
L_8037C28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037C2A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8037C2C: cyc -= 2; r14 = 0x8049C30u;
L_8037C2E: cyc -= 2; { u32 t = r14 + 2792; r14 = 0x8037C31u; pc = t & ~1u; goto out; }
L_8037C30: cyc -= 2; r1 = 0x80CEB98u;
L_8037C32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037C34: cyc -= 2; r14 = 0x8049C38u;
L_8037C36: cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8037C39u; pc = t & ~1u; goto out; }
L_8037C38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1817(void)
{
    REGS();
    switch (pc) {
    case 0x8037C40u: goto L_8037C40;
    case 0x8037C42u: goto L_8037C42;
    case 0x8037C44u: goto L_8037C44;
    case 0x8037C46u: goto L_8037C46;
    case 0x8037C48u: goto L_8037C48;
    case 0x8037C4Au: goto L_8037C4A;
    case 0x8037C4Cu: goto L_8037C4C;
    case 0x8037C4Eu: goto L_8037C4E;
    case 0x8037C50u: goto L_8037C50;
    case 0x8037C52u: goto L_8037C52;
    case 0x8037C54u: goto L_8037C54;
    case 0x8037C56u: goto L_8037C56;
    case 0x8037C58u: goto L_8037C58;
    case 0x8037C5Au: goto L_8037C5A;
    case 0x8037C5Cu: goto L_8037C5C;
    case 0x8037C5Eu: goto L_8037C5E;
    case 0x8037C60u: goto L_8037C60;
    default: goto bad;
    }
L_8037C40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037C42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037C44: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8037C46: cyc -= 2; r1 = rd8(r0 + 0);
L_8037C48: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8037C4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8037C4C: cyc -= 2; CMP(r0, 0x0u);
L_8037C4E: cyc -= 2; if (!fz) goto L_8037C56;
L_8037C50: cyc -= 2; r0 = rd8(r4 + 11);
L_8037C52: cyc -= 2; r14 = 0x807BC56u;
L_8037C54: cyc -= 2; { u32 t = r14 + 2770; r14 = 0x8037C57u; pc = t & ~1u; goto out; }
L_8037C56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037C58: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8037C5A: cyc -= 2; r2 = 0x58u; NZ(r2);
L_8037C5C: cyc -= 2; r14 = 0x8049C60u;
L_8037C5E: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x8037C61u; pc = t & ~1u; goto out; }
L_8037C60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1818(void)
{
    REGS();
    switch (pc) {
    case 0x8037C64u: goto L_8037C64;
    case 0x8037C66u: goto L_8037C66;
    case 0x8037C68u: goto L_8037C68;
    case 0x8037C6Au: goto L_8037C6A;
    case 0x8037C6Cu: goto L_8037C6C;
    case 0x8037C6Eu: goto L_8037C6E;
    case 0x8037C70u: goto L_8037C70;
    case 0x8037C72u: goto L_8037C72;
    case 0x8037C74u: goto L_8037C74;
    case 0x8037C76u: goto L_8037C76;
    case 0x8037C78u: goto L_8037C78;
    case 0x8037C7Au: goto L_8037C7A;
    case 0x8037C7Cu: goto L_8037C7C;
    case 0x8037C7Eu: goto L_8037C7E;
    case 0x8037C80u: goto L_8037C80;
    case 0x8037C82u: goto L_8037C82;
    case 0x8037C84u: goto L_8037C84;
    case 0x8037C86u: goto L_8037C86;
    case 0x8037C88u: goto L_8037C88;
    case 0x8037C8Au: goto L_8037C8A;
    case 0x8037C8Cu: goto L_8037C8C;
    case 0x8037C8Eu: goto L_8037C8E;
    case 0x8037C90u: goto L_8037C90;
    case 0x8037C92u: goto L_8037C92;
    case 0x8037C94u: goto L_8037C94;
    case 0x8037C96u: goto L_8037C96;
    case 0x8037C98u: goto L_8037C98;
    case 0x8037C9Au: goto L_8037C9A;
    case 0x8037C9Cu: goto L_8037C9C;
    case 0x8037C9Eu: goto L_8037C9E;
    case 0x8037CA0u: goto L_8037CA0;
    case 0x8037CA2u: goto L_8037CA2;
    case 0x8037CA4u: goto L_8037CA4;
    case 0x8037CA6u: goto L_8037CA6;
    case 0x8037CA8u: goto L_8037CA8;
    case 0x8037CAAu: goto L_8037CAA;
    case 0x8037CACu: goto L_8037CAC;
    case 0x8037CAEu: goto L_8037CAE;
    case 0x8037CB0u: goto L_8037CB0;
    case 0x8037CB2u: goto L_8037CB2;
    case 0x8037CB4u: goto L_8037CB4;
    case 0x8037CB6u: goto L_8037CB6;
    case 0x8037CB8u: goto L_8037CB8;
    case 0x8037CBAu: goto L_8037CBA;
    case 0x8037CBCu: goto L_8037CBC;
    case 0x8037CBEu: goto L_8037CBE;
    case 0x8037CC0u: goto L_8037CC0;
    case 0x8037CC2u: goto L_8037CC2;
    case 0x8037CC4u: goto L_8037CC4;
    case 0x8037CC6u: goto L_8037CC6;
    case 0x8037CC8u: goto L_8037CC8;
    case 0x8037CCAu: goto L_8037CCA;
    case 0x8037CCCu: goto L_8037CCC;
    case 0x8037CCEu: goto L_8037CCE;
    case 0x8037CD0u: goto L_8037CD0;
    case 0x8037CD2u: goto L_8037CD2;
    default: goto bad;
    }
L_8037C64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037C66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037C68: cyc -= 2; r0 = rd8(r4 + 11);
L_8037C6A: cyc -= 2; r14 = 0x807BC6Eu;
L_8037C6C: cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8037C6Fu; pc = t & ~1u; goto out; }
L_8037C6E: cyc -= 2; CMP(r0, 0x0u);
L_8037C70: cyc -= 2; if (fz) goto L_8037C76;
L_8037C72: cyc -= 2; r14 = 0x805DC76u;
L_8037C74: cyc -= 2; { u32 t = r14 + 1426; r14 = 0x8037C77u; pc = t & ~1u; goto out; }
L_8037C76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037C78: cyc -= 2; r14 = 0x8049C7Cu;
L_8037C7A: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x8037C7Du; pc = t & ~1u; goto out; }
L_8037C7C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037C7E: cyc -= 2; w8(r4 + 12, r0);
L_8037C80: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8037C82: cyc -= 2; w8(r4 + 20, r0);
L_8037C84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037C86: cyc -= 2; r14 = 0x8037C8Au;
L_8037C88: cyc -= 2; { u32 t = r14 + 266; r14 = 0x8037C8Bu; pc = t & ~1u; goto out; }
L_8037C8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037C8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037C8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037C90: cyc -= 2; r0 = rd8(r4 + 15);
L_8037C92: cyc -= 2; CMP(r0, 0x0u);
L_8037C94: cyc -= 2; if (fz) goto L_8037C9C;
L_8037C96: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037C98: cyc -= 2; w8(r4 + 15, r0);
L_8037C9A: cyc -= 2; goto L_8037CA6;
L_8037C9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037C9E: cyc -= 2; r14 = 0x8037CA2u;
L_8037CA0: cyc -= 2; { u32 t = r14 + 366; r14 = 0x8037CA3u; pc = t & ~1u; goto out; }
L_8037CA2: cyc -= 2; CMP(r0, 0x0u);
L_8037CA4: cyc -= 2; if (!fz) goto L_8037CD2;
L_8037CA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037CA8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8037CAA: cyc -= 2; r14 = 0x8003CAEu;
L_8037CAC: cyc -= 2; { u32 t = r14 + 1632; r14 = 0x8037CAFu; pc = t & ~1u; goto out; }
L_8037CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037CB0: cyc -= 2; r14 = 0x80ADCB4u;
L_8037CB2: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8037CB5u; pc = t & ~1u; goto out; }
L_8037CB4: cyc -= 2; CMP(r0, 0x0u);
L_8037CB6: cyc -= 2; if (!fz) goto L_8037CC0;
L_8037CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037CBA: cyc -= 2; r14 = 0x8037CBEu;
L_8037CBC: cyc -= 2; { u32 t = r14 + 214; r14 = 0x8037CBFu; pc = t & ~1u; goto out; }
L_8037CBE: cyc -= 2; goto L_8037CD2;
L_8037CC0: cyc -= 2; r0 = rd8(r4 + 14);
L_8037CC2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037CC4: cyc -= 2; w8(r4 + 14, r0);
L_8037CC6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8037CC8: cyc -= 2; CMP(r0, 0x0u);
L_8037CCA: cyc -= 2; if (!fz) goto L_8037CD2;
L_8037CCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037CCE: cyc -= 2; r14 = 0x8037CD2u;
L_8037CD0: cyc -= 2; { u32 t = r14 + 194; r14 = 0x8037CD3u; pc = t & ~1u; goto out; }
L_8037CD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1819(void)
{
    REGS();
    switch (pc) {
    case 0x8037CD4u: goto L_8037CD4;
    case 0x8037CD6u: goto L_8037CD6;
    case 0x8037CD8u: goto L_8037CD8;
    case 0x8037CDAu: goto L_8037CDA;
    case 0x8037CDCu: goto L_8037CDC;
    case 0x8037CDEu: goto L_8037CDE;
    case 0x8037CE0u: goto L_8037CE0;
    case 0x8037CE2u: goto L_8037CE2;
    case 0x8037CE4u: goto L_8037CE4;
    case 0x8037CE6u: goto L_8037CE6;
    case 0x8037CE8u: goto L_8037CE8;
    case 0x8037CEAu: goto L_8037CEA;
    case 0x8037CECu: goto L_8037CEC;
    case 0x8037CEEu: goto L_8037CEE;
    case 0x8037CF0u: goto L_8037CF0;
    case 0x8037CF2u: goto L_8037CF2;
    case 0x8037CF4u: goto L_8037CF4;
    case 0x8037CF6u: goto L_8037CF6;
    case 0x8037CF8u: goto L_8037CF8;
    case 0x8037CFAu: goto L_8037CFA;
    case 0x8037CFCu: goto L_8037CFC;
    case 0x8037CFEu: goto L_8037CFE;
    case 0x8037D00u: goto L_8037D00;
    case 0x8037D02u: goto L_8037D02;
    case 0x8037D04u: goto L_8037D04;
    case 0x8037D06u: goto L_8037D06;
    case 0x8037D08u: goto L_8037D08;
    case 0x8037D0Au: goto L_8037D0A;
    case 0x8037D0Cu: goto L_8037D0C;
    case 0x8037D0Eu: goto L_8037D0E;
    case 0x8037D10u: goto L_8037D10;
    case 0x8037D12u: goto L_8037D12;
    case 0x8037D14u: goto L_8037D14;
    case 0x8037D16u: goto L_8037D16;
    case 0x8037D18u: goto L_8037D18;
    case 0x8037D1Au: goto L_8037D1A;
    case 0x8037D1Cu: goto L_8037D1C;
    case 0x8037D1Eu: goto L_8037D1E;
    case 0x8037D20u: goto L_8037D20;
    case 0x8037D22u: goto L_8037D22;
    case 0x8037D24u: goto L_8037D24;
    case 0x8037D26u: goto L_8037D26;
    case 0x8037D28u: goto L_8037D28;
    case 0x8037D2Au: goto L_8037D2A;
    case 0x8037D2Cu: goto L_8037D2C;
    case 0x8037D2Eu: goto L_8037D2E;
    case 0x8037D30u: goto L_8037D30;
    case 0x8037D32u: goto L_8037D32;
    case 0x8037D34u: goto L_8037D34;
    case 0x8037D36u: goto L_8037D36;
    case 0x8037D38u: goto L_8037D38;
    default: goto bad;
    }
L_8037CD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037CD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037CD8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8037CDA: cyc -= 2; r14 = 0x8003CDEu;
L_8037CDC: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8037CDFu; pc = t & ~1u; goto out; }
L_8037CDE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8037CE0: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8037CE2: cyc -= 2; r1 = rd8(r2 + 0);
L_8037CE4: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8037CE6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8037CE8: cyc -= 2; r0 &= r1; NZ(r0);
L_8037CEA: cyc -= 2; CMP(r0, 0x0u);
L_8037CEC: cyc -= 2; if (fz) { pc = 0x8037D44u; goto out; }
L_8037CEE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8037CF0: cyc -= 2; r0 ^= r1; NZ(r0);
L_8037CF2: cyc -= 2; w8(r2 + 0, r0);
L_8037CF4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8037CF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8037CF8: cyc -= 2; CMP(r0, 0x0u);
L_8037CFA: cyc -= 2; if (fz) { pc = 0x8037D8Cu; goto out; }
L_8037CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037CFE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8037D00: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8037D02: cyc -= 2; r14 = 0x8049D06u;
L_8037D04: cyc -= 2; { u32 t = r14 + 2466; r14 = 0x8037D07u; pc = t & ~1u; goto out; }
L_8037D06: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8037D08: cyc -= 2; CMP(r2, 0x0u);
L_8037D0A: cyc -= 2; if (fz) { pc = 0x8037D8Cu; goto out; }
L_8037D0C: cyc -= 2; r0 = rd8(r4 + 21);
L_8037D0E: cyc -= 2; w8(r2 + 21, r0);
L_8037D10: cyc -= 2; r1 = rd8(r4 + 21);
L_8037D12: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8037D14: cyc -= 2; r0 = 0x80CEBBCu;
L_8037D16: cyc -= 2; ADDS(r1, r1, r0);
L_8037D18: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8037D1A: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8037D1C: cyc -= 2; r3 = ldr16(r2 + 46);
L_8037D1E: cyc -= 2; ADDS(r0, r0, r3);
L_8037D20: cyc -= 2; w16(r2 + 46, r0);
L_8037D22: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037D24: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8037D26: cyc -= 2; r1 = ldr16(r2 + 50);
L_8037D28: cyc -= 2; ADDS(r0, r0, r1);
L_8037D2A: cyc -= 2; w16(r2 + 50, r0);
L_8037D2C: cyc -= 2; r0 = 0xFFFDu;
L_8037D2E: cyc -= 2; w16(r2 + 54, r0);
L_8037D30: cyc -= 2; r0 = 0x92u; NZ(r0);
L_8037D32: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8037D34: cyc -= 2; r14 = 0x8003D38u;
L_8037D36: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8037D39u; pc = t & ~1u; goto out; }
L_8037D38: cyc -= 2; { pc = 0x8037D8Cu; goto out; }
    pc = 0x8037D3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1820(void)
{
    REGS();
    switch (pc) {
    case 0x8037D44u: goto L_8037D44;
    case 0x8037D46u: goto L_8037D46;
    case 0x8037D48u: goto L_8037D48;
    case 0x8037D4Au: goto L_8037D4A;
    case 0x8037D4Cu: goto L_8037D4C;
    case 0x8037D4Eu: goto L_8037D4E;
    case 0x8037D50u: goto L_8037D50;
    case 0x8037D52u: goto L_8037D52;
    case 0x8037D54u: goto L_8037D54;
    case 0x8037D56u: goto L_8037D56;
    case 0x8037D58u: goto L_8037D58;
    case 0x8037D5Au: goto L_8037D5A;
    case 0x8037D5Cu: goto L_8037D5C;
    case 0x8037D5Eu: goto L_8037D5E;
    case 0x8037D60u: goto L_8037D60;
    case 0x8037D62u: goto L_8037D62;
    case 0x8037D64u: goto L_8037D64;
    case 0x8037D66u: goto L_8037D66;
    case 0x8037D68u: goto L_8037D68;
    case 0x8037D6Au: goto L_8037D6A;
    case 0x8037D6Cu: goto L_8037D6C;
    case 0x8037D6Eu: goto L_8037D6E;
    case 0x8037D70u: goto L_8037D70;
    case 0x8037D72u: goto L_8037D72;
    case 0x8037D74u: goto L_8037D74;
    case 0x8037D76u: goto L_8037D76;
    case 0x8037D78u: goto L_8037D78;
    case 0x8037D7Au: goto L_8037D7A;
    case 0x8037D7Cu: goto L_8037D7C;
    case 0x8037D7Eu: goto L_8037D7E;
    case 0x8037D80u: goto L_8037D80;
    case 0x8037D82u: goto L_8037D82;
    case 0x8037D84u: goto L_8037D84;
    case 0x8037D86u: goto L_8037D86;
    case 0x8037D88u: goto L_8037D88;
    case 0x8037D8Au: goto L_8037D8A;
    case 0x8037D8Cu: goto L_8037D8C;
    default: goto bad;
    }
L_8037D44: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8037D46: cyc -= 2; r0 &= r1; NZ(r0);
L_8037D48: cyc -= 2; CMP(r0, 0x0u);
L_8037D4A: cyc -= 2; if (fz) goto L_8037D8C;
L_8037D4C: cyc -= 2; r0 = rd8(r4 + 14);
L_8037D4E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037D50: cyc -= 2; w8(r4 + 14, r0);
L_8037D52: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8037D54: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8037D56: cyc -= 2; CMP(r0, 0x0u);
L_8037D58: cyc -= 2; if (!fz) goto L_8037D6E;
L_8037D5A: cyc -= 2; w8(r4 + 12, r3);
L_8037D5C: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8037D5E: cyc -= 2; w8(r4 + 15, r0);
L_8037D60: cyc -= 2; r0 = rd8(r4 + 20);
L_8037D62: cyc -= 2; r0 |= r1; NZ(r0);
L_8037D64: cyc -= 2; w8(r4 + 20, r0);
L_8037D66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037D68: cyc -= 2; r14 = 0x8037D6Cu;
L_8037D6A: cyc -= 2; { u32 t = r14 + 40; r14 = 0x8037D6Du; pc = t & ~1u; goto out; }
L_8037D6C: cyc -= 2; goto L_8037D8C;
L_8037D6E: cyc -= 2; r1 = 0x3001160u;
L_8037D70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037D72: cyc -= 2; r14 = 0x8003D76u;
L_8037D74: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x8037D77u; pc = t & ~1u; goto out; }
L_8037D76: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8037D78: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8037D7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8037D7C: cyc -= 2; w8(r4 + 21, r0);
L_8037D7E: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8037D80: cyc -= 2; w8(r4 + 20, r0);
L_8037D82: cyc -= 2; r1 = rd8(r4 + 20);
L_8037D84: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8037D86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037D88: cyc -= 2; r14 = 0x8003D8Cu;
L_8037D8A: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8037D8Du; pc = t & ~1u; goto out; }
L_8037D8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1821(void)
{
    REGS();
    switch (pc) {
    case 0x8037D94u: goto L_8037D94;
    case 0x8037D96u: goto L_8037D96;
    case 0x8037D98u: goto L_8037D98;
    case 0x8037D9Au: goto L_8037D9A;
    case 0x8037D9Cu: goto L_8037D9C;
    case 0x8037D9Eu: goto L_8037D9E;
    case 0x8037DA0u: goto L_8037DA0;
    case 0x8037DA2u: goto L_8037DA2;
    case 0x8037DA4u: goto L_8037DA4;
    case 0x8037DA6u: goto L_8037DA6;
    case 0x8037DA8u: goto L_8037DA8;
    case 0x8037DAAu: goto L_8037DAA;
    case 0x8037DACu: goto L_8037DAC;
    case 0x8037DAEu: goto L_8037DAE;
    case 0x8037DB0u: goto L_8037DB0;
    case 0x8037DB2u: goto L_8037DB2;
    case 0x8037DB4u: goto L_8037DB4;
    case 0x8037DB6u: goto L_8037DB6;
    case 0x8037DB8u: goto L_8037DB8;
    case 0x8037DBAu: goto L_8037DBA;
    case 0x8037DBCu: goto L_8037DBC;
    case 0x8037DBEu: goto L_8037DBE;
    case 0x8037DC0u: goto L_8037DC0;
    case 0x8037DC2u: goto L_8037DC2;
    case 0x8037DC4u: goto L_8037DC4;
    case 0x8037DC6u: goto L_8037DC6;
    case 0x8037DC8u: goto L_8037DC8;
    case 0x8037DCAu: goto L_8037DCA;
    case 0x8037DCCu: goto L_8037DCC;
    case 0x8037DCEu: goto L_8037DCE;
    case 0x8037DD0u: goto L_8037DD0;
    case 0x8037DD2u: goto L_8037DD2;
    case 0x8037DD4u: goto L_8037DD4;
    case 0x8037DD6u: goto L_8037DD6;
    case 0x8037DD8u: goto L_8037DD8;
    case 0x8037DDAu: goto L_8037DDA;
    case 0x8037DDCu: goto L_8037DDC;
    case 0x8037DDEu: goto L_8037DDE;
    case 0x8037DE0u: goto L_8037DE0;
    case 0x8037DE2u: goto L_8037DE2;
    case 0x8037DE4u: goto L_8037DE4;
    case 0x8037DE6u: goto L_8037DE6;
    case 0x8037DE8u: goto L_8037DE8;
    default: goto bad;
    }
L_8037D94: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8037D96: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037D98: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8037D9A: cyc -= 2; w8(r5 + 14, r0);
L_8037D9C: cyc -= 2; r1 = 0x3001160u;
L_8037D9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037DA0: cyc -= 2; r14 = 0x8003DA4u;
L_8037DA2: cyc -= 2; { u32 t = r14 + 2232; r14 = 0x8037DA5u; pc = t & ~1u; goto out; }
L_8037DA4: cyc -= 2; ADDS(r4, r0, 0x4u);
L_8037DA6: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8037DA8: cyc -= 2; r4 &= r0; NZ(r4);
L_8037DAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037DAC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8037DAE: cyc -= 2; r0 = rd8(r0 + 0);
L_8037DB0: cyc -= 2; r14 = 0x807FDB4u;
L_8037DB2: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8037DB5u; pc = t & ~1u; goto out; }
L_8037DB4: cyc -= 2; r1 = 0x2004u;
L_8037DB6: cyc -= 2; ADDS(r0, r0, r1);
L_8037DB8: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_8037DBA: cyc -= 2; r1 = 0x80CEBC4u;
L_8037DBC: cyc -= 2; ADDS(r3, r3, r1);
L_8037DBE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8037DC0: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8037DC2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8037DC4: cyc -= 2; r2 = ldrsb(r3 + r2);
L_8037DC6: cyc -= 2; ADDS(r1, r1, r2);
L_8037DC8: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8037DCA: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8037DCC: cyc -= 2; r3 = rd8(r3 + 1);
L_8037DCE: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_8037DD0: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_8037DD2: cyc -= 2; ADDS(r2, r2, r3);
L_8037DD4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8037DD6: cyc -= 2; r14 = 0x80ACDDAu;
L_8037DD8: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8037DDBu; pc = t & ~1u; goto out; }
L_8037DDA: cyc -= 2; CMP(r0, 0x0u);
L_8037DDC: cyc -= 2; if (fz) { pc = 0x8037DF8u; goto out; }
L_8037DDE: cyc -= 2; r14 = 0x8000DE2u;
L_8037DE0: cyc -= 2; { u32 t = r14 + 182; r14 = 0x8037DE3u; pc = t & ~1u; goto out; }
L_8037DE2: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8037DE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8037DE6: cyc -= 2; w8(r5 + 21, r0);
L_8037DE8: cyc -= 2; { pc = 0x8037DFAu; goto out; }
    pc = 0x8037DEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1822(void)
{
    REGS();
    switch (pc) {
    case 0x8037DF8u: goto L_8037DF8;
    case 0x8037DFAu: goto L_8037DFA;
    case 0x8037DFCu: goto L_8037DFC;
    case 0x8037DFEu: goto L_8037DFE;
    case 0x8037E00u: goto L_8037E00;
    case 0x8037E02u: goto L_8037E02;
    case 0x8037E04u: goto L_8037E04;
    case 0x8037E06u: goto L_8037E06;
    case 0x8037E08u: goto L_8037E08;
    case 0x8037E0Au: goto L_8037E0A;
    case 0x8037E0Cu: goto L_8037E0C;
    case 0x8037E0Eu: goto L_8037E0E;
    case 0x8037E10u: goto L_8037E10;
    case 0x8037E12u: goto L_8037E12;
    case 0x8037E14u: goto L_8037E14;
    case 0x8037E16u: goto L_8037E16;
    case 0x8037E18u: goto L_8037E18;
    case 0x8037E1Au: goto L_8037E1A;
    case 0x8037E1Cu: goto L_8037E1C;
    case 0x8037E1Eu: goto L_8037E1E;
    case 0x8037E20u: goto L_8037E20;
    case 0x8037E22u: goto L_8037E22;
    case 0x8037E24u: goto L_8037E24;
    default: goto bad;
    }
L_8037DF8: cyc -= 2; w8(r5 + 21, r4);
L_8037DFA: cyc -= 2; r0 = rd8(r5 + 21);
L_8037DFC: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_8037DFE: cyc -= 2; r0 = rd8(r5 + 20);
L_8037E00: cyc -= 2; CMP(r4, r0);
L_8037E02: cyc -= 2; if (fz) goto L_8037E0E;
L_8037E04: cyc -= 2; w8(r5 + 20, r4);
L_8037E06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037E08: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8037E0A: cyc -= 2; r14 = 0x8003E0Eu;
L_8037E0C: cyc -= 2; { u32 t = r14 + 1258; r14 = 0x8037E0Fu; pc = t & ~1u; goto out; }
L_8037E0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037E10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037E12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037E14: cyc -= 2; r1 = 0x3001160u;
L_8037E16: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8037E18: cyc -= 2; r14 = 0x8048E1Cu;
L_8037E1A: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x8037E1Du; pc = t & ~1u; goto out; }
L_8037E1C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8037E1E: cyc -= 2; CMP(r1, 0xFFu);
L_8037E20: cyc -= 2; if (!fz) { pc = 0x8037E2Cu; goto out; }
L_8037E22: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8037E24: cyc -= 2; { pc = 0x8037E46u; goto out; }
    pc = 0x8037E26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1823(void)
{
    REGS();
    switch (pc) {
    case 0x8037E2Cu: goto L_8037E2C;
    case 0x8037E2Eu: goto L_8037E2E;
    case 0x8037E30u: goto L_8037E30;
    case 0x8037E32u: goto L_8037E32;
    case 0x8037E34u: goto L_8037E34;
    case 0x8037E36u: goto L_8037E36;
    case 0x8037E38u: goto L_8037E38;
    case 0x8037E3Au: goto L_8037E3A;
    case 0x8037E3Cu: goto L_8037E3C;
    case 0x8037E3Eu: goto L_8037E3E;
    case 0x8037E40u: goto L_8037E40;
    case 0x8037E42u: goto L_8037E42;
    case 0x8037E44u: goto L_8037E44;
    case 0x8037E46u: goto L_8037E46;
    case 0x8037E48u: goto L_8037E48;
    case 0x8037E4Au: goto L_8037E4A;
    case 0x8037E4Cu: goto L_8037E4C;
    case 0x8037E4Eu: goto L_8037E4E;
    case 0x8037E50u: goto L_8037E50;
    case 0x8037E52u: goto L_8037E52;
    case 0x8037E54u: goto L_8037E54;
    case 0x8037E56u: goto L_8037E56;
    case 0x8037E58u: goto L_8037E58;
    case 0x8037E5Au: goto L_8037E5A;
    case 0x8037E5Cu: goto L_8037E5C;
    case 0x8037E5Eu: goto L_8037E5E;
    case 0x8037E60u: goto L_8037E60;
    default: goto bad;
    }
L_8037E2C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8037E2E: cyc -= 2; w8(r4 + 12, r0);
L_8037E30: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8037E32: cyc -= 2; w8(r4 + 14, r0);
L_8037E34: cyc -= 2; w8(r4 + 21, r1);
L_8037E36: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8037E38: cyc -= 2; w8(r4 + 20, r0);
L_8037E3A: cyc -= 2; r1 = rd8(r4 + 20);
L_8037E3C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8037E3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037E40: cyc -= 2; r14 = 0x8003E44u;
L_8037E42: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x8037E45u; pc = t & ~1u; goto out; }
L_8037E44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037E46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037E48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037E4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037E4C: cyc -= 2; r1 = 0x80CEBCCu;
L_8037E4E: cyc -= 2; r14 = 0x8000E52u;
L_8037E50: cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8037E53u; pc = t & ~1u; goto out; }
L_8037E52: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8037E54: cyc -= 2; SUBS(r3, 0u, r3);
L_8037E56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037E58: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8037E5A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8037E5C: cyc -= 2; r14 = 0x8049E60u;
L_8037E5E: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x8037E61u; pc = t & ~1u; goto out; }
L_8037E60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1824(void)
{
    REGS();
    switch (pc) {
    case 0x8037E68u: goto L_8037E68;
    case 0x8037E6Au: goto L_8037E6A;
    case 0x8037E6Cu: goto L_8037E6C;
    case 0x8037E6Eu: goto L_8037E6E;
    case 0x8037E70u: goto L_8037E70;
    case 0x8037E72u: goto L_8037E72;
    case 0x8037E74u: goto L_8037E74;
    case 0x8037E76u: goto L_8037E76;
    case 0x8037E78u: goto L_8037E78;
    default: goto bad;
    }
L_8037E68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8037E6A: cyc -= 2; r2 = 0x80CEBE4u;
L_8037E6C: cyc -= 2; r1 = rd8(r0 + 12);
L_8037E6E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8037E70: cyc -= 2; ADDS(r1, r1, r2);
L_8037E72: cyc -= 2; r1 = ldr32(r1 + 0);
L_8037E74: cyc -= 2; r14 = 0x8000E78u;
L_8037E76: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8037E79u; pc = t & ~1u; goto out; }
L_8037E78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1825(void)
{
    REGS();
    switch (pc) {
    case 0x8037E80u: goto L_8037E80;
    case 0x8037E82u: goto L_8037E82;
    case 0x8037E84u: goto L_8037E84;
    case 0x8037E86u: goto L_8037E86;
    case 0x8037E88u: goto L_8037E88;
    case 0x8037E8Au: goto L_8037E8A;
    case 0x8037E8Cu: goto L_8037E8C;
    case 0x8037E8Eu: goto L_8037E8E;
    case 0x8037E90u: goto L_8037E90;
    case 0x8037E92u: goto L_8037E92;
    case 0x8037E94u: goto L_8037E94;
    case 0x8037E96u: goto L_8037E96;
    case 0x8037E98u: goto L_8037E98;
    case 0x8037E9Au: goto L_8037E9A;
    case 0x8037E9Cu: goto L_8037E9C;
    case 0x8037E9Eu: goto L_8037E9E;
    case 0x8037EA0u: goto L_8037EA0;
    case 0x8037EA2u: goto L_8037EA2;
    case 0x8037EA4u: goto L_8037EA4;
    case 0x8037EA6u: goto L_8037EA6;
    case 0x8037EA8u: goto L_8037EA8;
    case 0x8037EAAu: goto L_8037EAA;
    case 0x8037EACu: goto L_8037EAC;
    case 0x8037EAEu: goto L_8037EAE;
    case 0x8037EB0u: goto L_8037EB0;
    case 0x8037EB2u: goto L_8037EB2;
    case 0x8037EB4u: goto L_8037EB4;
    case 0x8037EB6u: goto L_8037EB6;
    case 0x8037EB8u: goto L_8037EB8;
    case 0x8037EBAu: goto L_8037EBA;
    case 0x8037EBCu: goto L_8037EBC;
    case 0x8037EBEu: goto L_8037EBE;
    case 0x8037EC0u: goto L_8037EC0;
    case 0x8037EC2u: goto L_8037EC2;
    case 0x8037EC4u: goto L_8037EC4;
    case 0x8037EC6u: goto L_8037EC6;
    case 0x8037EC8u: goto L_8037EC8;
    case 0x8037ECAu: goto L_8037ECA;
    case 0x8037ECCu: goto L_8037ECC;
    case 0x8037ECEu: goto L_8037ECE;
    case 0x8037ED0u: goto L_8037ED0;
    default: goto bad;
    }
L_8037E80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037E82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037E84: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8037E86: cyc -= 2; r0 = rd8(r0 + 0);
L_8037E88: cyc -= 2; CMP(r0, 0x0u);
L_8037E8A: cyc -= 2; if (fz) goto L_8037E94;
L_8037E8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037E8E: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8037E90: cyc -= 2; r14 = 0x8049E94u;
L_8037E92: cyc -= 2; { u32 t = r14 + 2180; r14 = 0x8037E95u; pc = t & ~1u; goto out; }
L_8037E94: cyc -= 2; r1 = 0x80CEBCCu;
L_8037E96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037E98: cyc -= 2; r14 = 0x8049E9Cu;
L_8037E9A: cyc -= 2; { u32 t = r14 + 2224; r14 = 0x8037E9Du; pc = t & ~1u; goto out; }
L_8037E9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037E9E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8037EA0: cyc -= 2; r0 = rd8(r0 + 0);
L_8037EA2: cyc -= 2; CMP(r0, 0x94u);
L_8037EA4: cyc -= 2; if (!fz) goto L_8037ED0;
L_8037EA6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8037EA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037EAA: cyc -= 2; w8(r4 + 12, r0);
L_8037EAC: cyc -= 2; w8(r4 + 13, r1);
L_8037EAE: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8037EB0: cyc -= 2; w8(r4 + 14, r0);
L_8037EB2: cyc -= 2; w8(r4 + 15, r1);
L_8037EB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037EB6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8037EB8: cyc -= 2; w8(r0 + 0, r1);
L_8037EBA: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8037EBC: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8037EBE: cyc -= 2; CMP(r0, 0x0u);
L_8037EC0: cyc -= 2; if (fz) goto L_8037EC6;
L_8037EC2: cyc -= 2; r0 = ldr32(r4 + 32);
L_8037EC4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8037EC6: cyc -= 2; w32(r4 + 32, r0);
L_8037EC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037ECA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8037ECC: cyc -= 2; r14 = 0x8003ED0u;
L_8037ECE: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8037ED1u; pc = t & ~1u; goto out; }
L_8037ED0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037ED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1826(void)
{
    REGS();
    switch (pc) {
    case 0x8037ED8u: goto L_8037ED8;
    case 0x8037EDAu: goto L_8037EDA;
    case 0x8037EDCu: goto L_8037EDC;
    case 0x8037EDEu: goto L_8037EDE;
    case 0x8037EE0u: goto L_8037EE0;
    case 0x8037EE2u: goto L_8037EE2;
    case 0x8037EE4u: goto L_8037EE4;
    case 0x8037EE6u: goto L_8037EE6;
    case 0x8037EE8u: goto L_8037EE8;
    case 0x8037EEAu: goto L_8037EEA;
    case 0x8037EECu: goto L_8037EEC;
    case 0x8037EEEu: goto L_8037EEE;
    case 0x8037EF0u: goto L_8037EF0;
    case 0x8037EF2u: goto L_8037EF2;
    case 0x8037EF4u: goto L_8037EF4;
    case 0x8037EF6u: goto L_8037EF6;
    case 0x8037EF8u: goto L_8037EF8;
    case 0x8037EFAu: goto L_8037EFA;
    case 0x8037EFCu: goto L_8037EFC;
    case 0x8037EFEu: goto L_8037EFE;
    case 0x8037F00u: goto L_8037F00;
    default: goto bad;
    }
L_8037ED8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037EDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037EDC: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8037EDE: cyc -= 2; r1 = rd8(r0 + 0);
L_8037EE0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8037EE2: cyc -= 2; r0 &= r1; NZ(r0);
L_8037EE4: cyc -= 2; CMP(r0, 0x0u);
L_8037EE6: cyc -= 2; if (!fz) goto L_8037EEE;
L_8037EE8: cyc -= 2; r0 = rd8(r4 + 11);
L_8037EEA: cyc -= 2; r14 = 0x807BEEEu;
L_8037EEC: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x8037EEFu; pc = t & ~1u; goto out; }
L_8037EEE: cyc -= 2; r0 = rd8(r4 + 10);
L_8037EF0: cyc -= 2; r2 = 0x58u; NZ(r2);
L_8037EF2: cyc -= 2; CMP(r0, 0x0u);
L_8037EF4: cyc -= 2; if (fz) goto L_8037EF8;
L_8037EF6: cyc -= 2; r2 = 0x59u; NZ(r2);
L_8037EF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037EFA: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8037EFC: cyc -= 2; r14 = 0x8049F00u;
L_8037EFE: cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8037F01u; pc = t & ~1u; goto out; }
L_8037F00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1827(void)
{
    REGS();
    switch (pc) {
    case 0x8037F04u: goto L_8037F04;
    case 0x8037F06u: goto L_8037F06;
    case 0x8037F08u: goto L_8037F08;
    case 0x8037F0Au: goto L_8037F0A;
    case 0x8037F0Cu: goto L_8037F0C;
    case 0x8037F0Eu: goto L_8037F0E;
    case 0x8037F10u: goto L_8037F10;
    case 0x8037F12u: goto L_8037F12;
    case 0x8037F14u: goto L_8037F14;
    case 0x8037F16u: goto L_8037F16;
    case 0x8037F18u: goto L_8037F18;
    case 0x8037F1Au: goto L_8037F1A;
    case 0x8037F1Cu: goto L_8037F1C;
    case 0x8037F1Eu: goto L_8037F1E;
    case 0x8037F20u: goto L_8037F20;
    case 0x8037F22u: goto L_8037F22;
    case 0x8037F24u: goto L_8037F24;
    case 0x8037F26u: goto L_8037F26;
    case 0x8037F28u: goto L_8037F28;
    case 0x8037F2Au: goto L_8037F2A;
    case 0x8037F2Cu: goto L_8037F2C;
    case 0x8037F2Eu: goto L_8037F2E;
    case 0x8037F30u: goto L_8037F30;
    case 0x8037F32u: goto L_8037F32;
    case 0x8037F34u: goto L_8037F34;
    case 0x8037F36u: goto L_8037F36;
    case 0x8037F38u: goto L_8037F38;
    case 0x8037F3Au: goto L_8037F3A;
    case 0x8037F3Cu: goto L_8037F3C;
    case 0x8037F3Eu: goto L_8037F3E;
    case 0x8037F40u: goto L_8037F40;
    case 0x8037F42u: goto L_8037F42;
    case 0x8037F44u: goto L_8037F44;
    case 0x8037F46u: goto L_8037F46;
    case 0x8037F48u: goto L_8037F48;
    case 0x8037F4Au: goto L_8037F4A;
    case 0x8037F4Cu: goto L_8037F4C;
    case 0x8037F4Eu: goto L_8037F4E;
    case 0x8037F50u: goto L_8037F50;
    case 0x8037F52u: goto L_8037F52;
    case 0x8037F54u: goto L_8037F54;
    case 0x8037F56u: goto L_8037F56;
    case 0x8037F58u: goto L_8037F58;
    case 0x8037F5Au: goto L_8037F5A;
    case 0x8037F5Cu: goto L_8037F5C;
    default: goto bad;
    }
L_8037F04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037F06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037F08: cyc -= 2; r14 = 0x8000F0Cu;
L_8037F0A: cyc -= 2; { u32 t = r14 + 894; r14 = 0x8037F0Du; pc = t & ~1u; goto out; }
L_8037F0C: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8037F0E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8037F10: cyc -= 2; CMP(r0, 0x0u);
L_8037F12: cyc -= 2; if (fz) goto L_8037F1E;
L_8037F14: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8037F16: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8037F18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037F1A: cyc -= 2; r14 = 0x8003F1Eu;
L_8037F1C: cyc -= 2; { u32 t = r14 + 318; r14 = 0x8037F1Fu; pc = t & ~1u; goto out; }
L_8037F1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8037F20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8037F22: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037F24: cyc -= 2; r0 = rd8(r5 + 11);
L_8037F26: cyc -= 2; r14 = 0x807BF2Au;
L_8037F28: cyc -= 2; { u32 t = r14 + 1834; r14 = 0x8037F2Bu; pc = t & ~1u; goto out; }
L_8037F2A: cyc -= 2; CMP(r0, 0x0u);
L_8037F2C: cyc -= 2; if (fz) goto L_8037F32;
L_8037F2E: cyc -= 2; r14 = 0x805DF32u;
L_8037F30: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8037F33u; pc = t & ~1u; goto out; }
L_8037F32: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037F34: cyc -= 2; r14 = 0x8049F38u;
L_8037F36: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8037F39u; pc = t & ~1u; goto out; }
L_8037F38: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8037F3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8037F3C: cyc -= 2; w8(r5 + 12, r0);
L_8037F3E: cyc -= 2; w8(r5 + 13, r4);
L_8037F40: cyc -= 2; r14 = 0x7FFFF44u;
L_8037F42: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8037F45u; pc = t & ~1u; goto out; }
L_8037F44: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8037F46: cyc -= 2; r0 &= r1; NZ(r0);
L_8037F48: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8037F4A: cyc -= 2; w8(r5 + 14, r0);
L_8037F4C: cyc -= 2; w8(r5 + 15, r4);
L_8037F4E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037F50: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8037F52: cyc -= 2; w8(r0 + 0, r4);
L_8037F54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8037F56: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8037F58: cyc -= 2; r14 = 0x8003F5Cu;
L_8037F5A: cyc -= 2; { u32 t = r14 + 924; r14 = 0x8037F5Du; pc = t & ~1u; goto out; }
L_8037F5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037F5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1828(void)
{
    REGS();
    switch (pc) {
    case 0x8037F60u: goto L_8037F60;
    case 0x8037F62u: goto L_8037F62;
    case 0x8037F64u: goto L_8037F64;
    case 0x8037F66u: goto L_8037F66;
    case 0x8037F68u: goto L_8037F68;
    case 0x8037F6Au: goto L_8037F6A;
    case 0x8037F6Cu: goto L_8037F6C;
    case 0x8037F6Eu: goto L_8037F6E;
    case 0x8037F70u: goto L_8037F70;
    case 0x8037F72u: goto L_8037F72;
    case 0x8037F74u: goto L_8037F74;
    case 0x8037F76u: goto L_8037F76;
    case 0x8037F78u: goto L_8037F78;
    case 0x8037F7Au: goto L_8037F7A;
    case 0x8037F7Cu: goto L_8037F7C;
    case 0x8037F7Eu: goto L_8037F7E;
    case 0x8037F80u: goto L_8037F80;
    case 0x8037F82u: goto L_8037F82;
    case 0x8037F84u: goto L_8037F84;
    case 0x8037F86u: goto L_8037F86;
    case 0x8037F88u: goto L_8037F88;
    case 0x8037F8Au: goto L_8037F8A;
    case 0x8037F8Cu: goto L_8037F8C;
    case 0x8037F8Eu: goto L_8037F8E;
    case 0x8037F90u: goto L_8037F90;
    case 0x8037F92u: goto L_8037F92;
    case 0x8037F94u: goto L_8037F94;
    case 0x8037F96u: goto L_8037F96;
    case 0x8037F98u: goto L_8037F98;
    case 0x8037F9Au: goto L_8037F9A;
    case 0x8037F9Cu: goto L_8037F9C;
    case 0x8037F9Eu: goto L_8037F9E;
    case 0x8037FA0u: goto L_8037FA0;
    case 0x8037FA2u: goto L_8037FA2;
    case 0x8037FA4u: goto L_8037FA4;
    case 0x8037FA6u: goto L_8037FA6;
    case 0x8037FA8u: goto L_8037FA8;
    case 0x8037FAAu: goto L_8037FAA;
    case 0x8037FACu: goto L_8037FAC;
    case 0x8037FAEu: goto L_8037FAE;
    case 0x8037FB0u: goto L_8037FB0;
    case 0x8037FB2u: goto L_8037FB2;
    case 0x8037FB4u: goto L_8037FB4;
    case 0x8037FB6u: goto L_8037FB6;
    case 0x8037FB8u: goto L_8037FB8;
    case 0x8037FBAu: goto L_8037FBA;
    case 0x8037FBCu: goto L_8037FBC;
    case 0x8037FBEu: goto L_8037FBE;
    case 0x8037FC0u: goto L_8037FC0;
    case 0x8037FC2u: goto L_8037FC2;
    case 0x8037FC4u: goto L_8037FC4;
    case 0x8037FC6u: goto L_8037FC6;
    default: goto bad;
    }
L_8037F60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8037F62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037F64: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8037F66: cyc -= 2; r14 = 0x8003F6Au;
L_8037F68: cyc -= 2; { u32 t = r14 + 932; r14 = 0x8037F6Bu; pc = t & ~1u; goto out; }
L_8037F6A: cyc -= 2; r0 = rd8(r4 + 14);
L_8037F6C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8037F6E: cyc -= 2; CMP(r2, 0x0u);
L_8037F70: cyc -= 2; if (fz) goto L_8037F78;
L_8037F72: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8037F74: cyc -= 2; w8(r4 + 14, r0);
L_8037F76: cyc -= 2; goto L_8037FC6;
L_8037F78: cyc -= 2; r0 = rd8(r4 + 15);
L_8037F7A: cyc -= 2; CMP(r0, 0x0u);
L_8037F7C: cyc -= 2; if (fz) goto L_8037FAC;
L_8037F7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037F80: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8037F82: cyc -= 2; r1 = rd8(r0 + 0);
L_8037F84: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8037F86: cyc -= 2; r0 &= r1; NZ(r0);
L_8037F88: cyc -= 2; CMP(r0, 0x0u);
L_8037F8A: cyc -= 2; if (fz) goto L_8037FC6;
L_8037F8C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8037F8E: cyc -= 2; w8(r4 + 12, r0);
L_8037F90: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8037F92: cyc -= 2; w8(r4 + 14, r0);
L_8037F94: cyc -= 2; w8(r4 + 15, r2);
L_8037F96: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8037F98: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8037F9A: cyc -= 2; w32(r4 + 32, r0);
L_8037F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037F9E: cyc -= 2; r14 = 0x8037FA2u;
L_8037FA0: cyc -= 2; { u32 t = r14 + 326; r14 = 0x8037FA3u; pc = t & ~1u; goto out; }
L_8037FA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037FA4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8037FA6: cyc -= 2; r14 = 0x8003FAAu;
L_8037FA8: cyc -= 2; { u32 t = r14 + 846; r14 = 0x8037FABu; pc = t & ~1u; goto out; }
L_8037FAA: cyc -= 2; goto L_8037FC6;
L_8037FAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037FAE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8037FB0: cyc -= 2; r1 = rd8(r0 + 0);
L_8037FB2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8037FB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8037FB6: cyc -= 2; CMP(r0, 0x0u);
L_8037FB8: cyc -= 2; if (fz) goto L_8037FC6;
L_8037FBA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8037FBC: cyc -= 2; w8(r4 + 15, r0);
L_8037FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037FC0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8037FC2: cyc -= 2; r14 = 0x8003FC6u;
L_8037FC4: cyc -= 2; { u32 t = r14 + 818; r14 = 0x8037FC7u; pc = t & ~1u; goto out; }
L_8037FC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8037FC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1829(void)
{
    REGS();
    switch (pc) {
    case 0x8037FC8u: goto L_8037FC8;
    case 0x8037FCAu: goto L_8037FCA;
    case 0x8037FCCu: goto L_8037FCC;
    case 0x8037FCEu: goto L_8037FCE;
    case 0x8037FD0u: goto L_8037FD0;
    case 0x8037FD2u: goto L_8037FD2;
    case 0x8037FD4u: goto L_8037FD4;
    case 0x8037FD6u: goto L_8037FD6;
    case 0x8037FD8u: goto L_8037FD8;
    case 0x8037FDAu: goto L_8037FDA;
    case 0x8037FDCu: goto L_8037FDC;
    case 0x8037FDEu: goto L_8037FDE;
    case 0x8037FE0u: goto L_8037FE0;
    case 0x8037FE2u: goto L_8037FE2;
    case 0x8037FE4u: goto L_8037FE4;
    case 0x8037FE6u: goto L_8037FE6;
    case 0x8037FE8u: goto L_8037FE8;
    case 0x8037FEAu: goto L_8037FEA;
    case 0x8037FECu: goto L_8037FEC;
    case 0x8037FEEu: goto L_8037FEE;
    case 0x8037FF0u: goto L_8037FF0;
    case 0x8037FF2u: goto L_8037FF2;
    case 0x8037FF4u: goto L_8037FF4;
    case 0x8037FF6u: goto L_8037FF6;
    case 0x8037FF8u: goto L_8037FF8;
    case 0x8037FFAu: goto L_8037FFA;
    case 0x8037FFCu: goto L_8037FFC;
    case 0x8037FFEu: goto L_8037FFE;
    case 0x8038000u: goto L_8038000;
    case 0x8038002u: goto L_8038002;
    case 0x8038004u: goto L_8038004;
    case 0x8038006u: goto L_8038006;
    case 0x8038008u: goto L_8038008;
    case 0x803800Au: goto L_803800A;
    case 0x803800Cu: goto L_803800C;
    case 0x803800Eu: goto L_803800E;
    case 0x8038010u: goto L_8038010;
    case 0x8038012u: goto L_8038012;
    case 0x8038014u: goto L_8038014;
    case 0x8038016u: goto L_8038016;
    case 0x8038018u: goto L_8038018;
    case 0x803801Au: goto L_803801A;
    case 0x803801Cu: goto L_803801C;
    case 0x803801Eu: goto L_803801E;
    case 0x8038020u: goto L_8038020;
    case 0x8038022u: goto L_8038022;
    case 0x8038024u: goto L_8038024;
    case 0x8038026u: goto L_8038026;
    case 0x8038028u: goto L_8038028;
    case 0x803802Au: goto L_803802A;
    case 0x803802Cu: goto L_803802C;
    case 0x803802Eu: goto L_803802E;
    case 0x8038030u: goto L_8038030;
    case 0x8038032u: goto L_8038032;
    case 0x8038034u: goto L_8038034;
    case 0x8038036u: goto L_8038036;
    case 0x8038038u: goto L_8038038;
    case 0x803803Au: goto L_803803A;
    case 0x803803Cu: goto L_803803C;
    case 0x803803Eu: goto L_803803E;
    case 0x8038040u: goto L_8038040;
    case 0x8038042u: goto L_8038042;
    case 0x8038044u: goto L_8038044;
    case 0x8038046u: goto L_8038046;
    case 0x8038048u: goto L_8038048;
    case 0x803804Au: goto L_803804A;
    case 0x803804Cu: goto L_803804C;
    case 0x803804Eu: goto L_803804E;
    case 0x8038050u: goto L_8038050;
    case 0x8038052u: goto L_8038052;
    case 0x8038054u: goto L_8038054;
    case 0x8038056u: goto L_8038056;
    case 0x8038058u: goto L_8038058;
    case 0x803805Au: goto L_803805A;
    case 0x803805Cu: goto L_803805C;
    case 0x803805Eu: goto L_803805E;
    case 0x8038060u: goto L_8038060;
    case 0x8038062u: goto L_8038062;
    case 0x8038064u: goto L_8038064;
    case 0x8038066u: goto L_8038066;
    case 0x8038068u: goto L_8038068;
    case 0x803806Au: goto L_803806A;
    case 0x803806Cu: goto L_803806C;
    case 0x803806Eu: goto L_803806E;
    case 0x8038070u: goto L_8038070;
    case 0x8038072u: goto L_8038072;
    case 0x8038074u: goto L_8038074;
    case 0x8038076u: goto L_8038076;
    case 0x8038078u: goto L_8038078;
    case 0x803807Au: goto L_803807A;
    case 0x803807Cu: goto L_803807C;
    case 0x803807Eu: goto L_803807E;
    case 0x8038080u: goto L_8038080;
    case 0x8038082u: goto L_8038082;
    case 0x8038084u: goto L_8038084;
    case 0x8038086u: goto L_8038086;
    case 0x8038088u: goto L_8038088;
    case 0x803808Au: goto L_803808A;
    case 0x803808Cu: goto L_803808C;
    default: goto bad;
    }
L_8037FC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8037FCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8037FCC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8037FCE: cyc -= 2; r14 = 0x8003FD2u;
L_8037FD0: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8037FD3u; pc = t & ~1u; goto out; }
L_8037FD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037FD4: cyc -= 2; r14 = 0x80ADFD8u;
L_8037FD6: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8037FD9u; pc = t & ~1u; goto out; }
L_8037FD8: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8037FDA: cyc -= 2; r6 = ldrsh(r4 + r0);
L_8037FDC: cyc -= 2; r14 = 0x7FFFFE0u;
L_8037FDE: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x8037FE1u; pc = t & ~1u; goto out; }
L_8037FE0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8037FE2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8037FE4: cyc -= 2; r5 &= r0; NZ(r5);
L_8037FE6: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8037FE8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8037FEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8037FEC: cyc -= 2; r14 = 0x8003FF0u;
L_8037FEE: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x8037FF1u; pc = t & ~1u; goto out; }
L_8037FF0: cyc -= 2; CMP(r0, 0x1u);
L_8037FF2: cyc -= 2; if (!fz) goto L_8038008;
L_8037FF4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8037FF6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8037FF8: cyc -= 2; w8(r4 + 12, r1);
L_8037FFA: cyc -= 2; w8(r4 + 13, r0);
L_8037FFC: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8037FFE: cyc -= 2; w8(r4 + 14, r0);
L_8038000: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038002: cyc -= 2; r14 = 0x8004006u;
L_8038004: cyc -= 2; { u32 t = r14 + 754; r14 = 0x8038007u; pc = t & ~1u; goto out; }
L_8038006: cyc -= 2; goto L_803808C;
L_8038008: cyc -= 2; r0 = ldr16(r4 + 42);
L_803800A: cyc -= 2; CMP(r0, 0x0u);
L_803800C: cyc -= 2; if (fz) goto L_8038018;
L_803800E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8038010: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038012: cyc -= 2; r14 = 0x8004016u;
L_8038014: cyc -= 2; { u32 t = r14 + 512; r14 = 0x8038017u; pc = t & ~1u; goto out; }
L_8038016: cyc -= 2; goto L_8038030;
L_8038018: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803801A: cyc -= 2; r14 = 0x800001Eu;
L_803801C: cyc -= 2; { u32 t = r14 + 738; r14 = 0x803801Fu; pc = t & ~1u; goto out; }
L_803801E: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_8038020: cyc -= 2; r1 &= r0; NZ(r1);
L_8038022: cyc -= 2; CMP(r1, 0x50u);
L_8038024: cyc -= 2; if (!fz) goto L_8038030;
L_8038026: cyc -= 2; r0 = rd8(r4 + 21);
L_8038028: cyc -= 2; ADDS(r0, r0, 0x10u);
L_803802A: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_803802C: cyc -= 2; r0 &= r1; NZ(r0);
L_803802E: cyc -= 2; w8(r4 + 21, r0);
L_8038030: cyc -= 2; r0 = rd8(r4 + 14);
L_8038032: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038034: cyc -= 2; w8(r4 + 14, r0);
L_8038036: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038038: cyc -= 2; CMP(r0, 0x0u);
L_803803A: cyc -= 2; if (!fz) goto L_8038048;
L_803803C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803803E: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8038040: cyc -= 2; w8(r4 + 14, r0);
L_8038042: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038044: cyc -= 2; r14 = 0x8038048u;
L_8038046: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8038049u; pc = t & ~1u; goto out; }
L_8038048: cyc -= 2; r0 = rd8(r4 + 13);
L_803804A: cyc -= 2; CMP(r0, 0x0u);
L_803804C: cyc -= 2; if (!fz) goto L_8038062;
L_803804E: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8038050: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8038052: cyc -= 2; CMP(r6, r0);
L_8038054: cyc -= 2; if (fn == fv) goto L_8038062;
L_8038056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038058: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803805A: cyc -= 2; r14 = 0x800405Eu;
L_803805C: cyc -= 2; { u32 t = r14 + 666; r14 = 0x803805Fu; pc = t & ~1u; goto out; }
L_803805E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8038060: cyc -= 2; w8(r4 + 13, r0);
L_8038062: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8038064: cyc -= 2; SUBS(r0, 0u, r0);
L_8038066: cyc -= 2; CMP(r6, r0);
L_8038068: cyc -= 2; if (fn == fv) goto L_8038076;
L_803806A: cyc -= 2; r2 = rd8(r4 + 25);
L_803806C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803806E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8038070: cyc -= 2; r0 &= r2; NZ(r0);
L_8038072: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8038074: cyc -= 2; goto L_8038080;
L_8038076: cyc -= 2; r2 = rd8(r4 + 25);
L_8038078: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_803807A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803807C: cyc -= 2; r0 &= r2; NZ(r0);
L_803807E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8038080: cyc -= 2; r0 |= r2; NZ(r0);
L_8038082: cyc -= 2; w8(r4 + 25, r0);
L_8038084: cyc -= 2; r0 = rd8(r4 + 27);
L_8038086: cyc -= 2; r1 &= r0; NZ(r1);
L_8038088: cyc -= 2; r1 |= r2; NZ(r1);
L_803808A: cyc -= 2; w8(r4 + 27, r1);
L_803808C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803808Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1830(void)
{
    REGS();
    switch (pc) {
    case 0x8038090u: goto L_8038090;
    case 0x8038092u: goto L_8038092;
    case 0x8038094u: goto L_8038094;
    case 0x8038096u: goto L_8038096;
    case 0x8038098u: goto L_8038098;
    case 0x803809Au: goto L_803809A;
    case 0x803809Cu: goto L_803809C;
    case 0x803809Eu: goto L_803809E;
    case 0x80380A0u: goto L_80380A0;
    case 0x80380A2u: goto L_80380A2;
    case 0x80380A4u: goto L_80380A4;
    case 0x80380A6u: goto L_80380A6;
    case 0x80380A8u: goto L_80380A8;
    case 0x80380AAu: goto L_80380AA;
    case 0x80380ACu: goto L_80380AC;
    case 0x80380AEu: goto L_80380AE;
    case 0x80380B0u: goto L_80380B0;
    case 0x80380B2u: goto L_80380B2;
    case 0x80380B4u: goto L_80380B4;
    case 0x80380B6u: goto L_80380B6;
    case 0x80380B8u: goto L_80380B8;
    case 0x80380BAu: goto L_80380BA;
    case 0x80380BCu: goto L_80380BC;
    case 0x80380BEu: goto L_80380BE;
    case 0x80380C0u: goto L_80380C0;
    case 0x80380C2u: goto L_80380C2;
    case 0x80380C4u: goto L_80380C4;
    case 0x80380C6u: goto L_80380C6;
    case 0x80380C8u: goto L_80380C8;
    case 0x80380CAu: goto L_80380CA;
    case 0x80380CCu: goto L_80380CC;
    case 0x80380CEu: goto L_80380CE;
    case 0x80380D0u: goto L_80380D0;
    case 0x80380D2u: goto L_80380D2;
    case 0x80380D4u: goto L_80380D4;
    case 0x80380D6u: goto L_80380D6;
    case 0x80380D8u: goto L_80380D8;
    case 0x80380DAu: goto L_80380DA;
    case 0x80380DCu: goto L_80380DC;
    case 0x80380DEu: goto L_80380DE;
    case 0x80380E0u: goto L_80380E0;
    case 0x80380E2u: goto L_80380E2;
    case 0x80380E4u: goto L_80380E4;
    default: goto bad;
    }
L_8038090: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038092: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038094: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8038096: cyc -= 2; r14 = 0x800409Au;
L_8038098: cyc -= 2; { u32 t = r14 + 628; r14 = 0x803809Bu; pc = t & ~1u; goto out; }
L_803809A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803809C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803809E: cyc -= 2; r1 = rd8(r0 + 0);
L_80380A0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80380A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80380A4: cyc -= 2; CMP(r0, 0x0u);
L_80380A6: cyc -= 2; if (fz) goto L_80380E4;
L_80380A8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80380AA: cyc -= 2; ADDS(r2, r2, 0x80u);
L_80380AC: cyc -= 2; r0 = rd8(r2 + 0);
L_80380AE: cyc -= 2; CMP(r0, 0x4u);
L_80380B0: cyc -= 2; if (fc && !fz) goto L_80380D0;
L_80380B2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80380B4: cyc -= 2; w8(r4 + 12, r0);
L_80380B6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80380B8: cyc -= 2; w8(r4 + 14, r0);
L_80380BA: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80380BC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80380BE: cyc -= 2; w32(r4 + 32, r0);
L_80380C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80380C2: cyc -= 2; r14 = 0x80380C6u;
L_80380C4: cyc -= 2; { u32 t = r14 + 34; r14 = 0x80380C7u; pc = t & ~1u; goto out; }
L_80380C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80380C8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80380CA: cyc -= 2; r14 = 0x80040CEu;
L_80380CC: cyc -= 2; { u32 t = r14 + 554; r14 = 0x80380CFu; pc = t & ~1u; goto out; }
L_80380CE: cyc -= 2; goto L_80380E4;
L_80380D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80380D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80380D4: cyc -= 2; w8(r4 + 12, r1);
L_80380D6: cyc -= 2; w8(r2 + 0, r0);
L_80380D8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80380DA: cyc -= 2; w8(r4 + 14, r0);
L_80380DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80380DE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80380E0: cyc -= 2; r14 = 0x80040E4u;
L_80380E2: cyc -= 2; { u32 t = r14 + 532; r14 = 0x80380E5u; pc = t & ~1u; goto out; }
L_80380E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80380E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1831(void)
{
    REGS();
    switch (pc) {
    case 0x80380E8u: goto L_80380E8;
    case 0x80380EAu: goto L_80380EA;
    case 0x80380ECu: goto L_80380EC;
    case 0x80380EEu: goto L_80380EE;
    case 0x80380F0u: goto L_80380F0;
    case 0x80380F2u: goto L_80380F2;
    case 0x80380F4u: goto L_80380F4;
    case 0x80380F6u: goto L_80380F6;
    case 0x80380F8u: goto L_80380F8;
    case 0x80380FAu: goto L_80380FA;
    case 0x80380FCu: goto L_80380FC;
    case 0x80380FEu: goto L_80380FE;
    case 0x8038100u: goto L_8038100;
    case 0x8038102u: goto L_8038102;
    case 0x8038104u: goto L_8038104;
    case 0x8038106u: goto L_8038106;
    case 0x8038108u: goto L_8038108;
    case 0x803810Au: goto L_803810A;
    case 0x803810Cu: goto L_803810C;
    case 0x803810Eu: goto L_803810E;
    case 0x8038110u: goto L_8038110;
    case 0x8038112u: goto L_8038112;
    case 0x8038114u: goto L_8038114;
    case 0x8038116u: goto L_8038116;
    case 0x8038118u: goto L_8038118;
    case 0x803811Au: goto L_803811A;
    case 0x803811Cu: goto L_803811C;
    case 0x803811Eu: goto L_803811E;
    case 0x8038120u: goto L_8038120;
    case 0x8038122u: goto L_8038122;
    case 0x8038124u: goto L_8038124;
    case 0x8038126u: goto L_8038126;
    case 0x8038128u: goto L_8038128;
    case 0x803812Au: goto L_803812A;
    default: goto bad;
    }
L_80380E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80380EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80380EC: cyc -= 2; r14 = 0x80490F0u;
L_80380EE: cyc -= 2; { u32 t = r14 + 3020; r14 = 0x80380F1u; pc = t & ~1u; goto out; }
L_80380F0: cyc -= 2; CMP(r0, 0x0u);
L_80380F2: cyc -= 2; if (!fz) goto L_80380FE;
L_80380F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80380F6: cyc -= 2; r14 = 0x80490FAu;
L_80380F8: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x80380FBu; pc = t & ~1u; goto out; }
L_80380FA: cyc -= 2; w8(r4 + 21, r0);
L_80380FC: cyc -= 2; goto L_803812A;
L_80380FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038100: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8038102: cyc -= 2; r14 = 0x8049106u;
L_8038104: cyc -= 2; { u32 t = r14 + 3058; r14 = 0x8038107u; pc = t & ~1u; goto out; }
L_8038106: cyc -= 2; CMP(r0, 0x0u);
L_8038108: cyc -= 2; if (fz) goto L_8038116;
L_803810A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803810C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803810E: cyc -= 2; r14 = 0x8049112u;
L_8038110: cyc -= 2; { u32 t = r14 + 2958; r14 = 0x8038113u; pc = t & ~1u; goto out; }
L_8038112: cyc -= 2; w8(r4 + 21, r0);
L_8038114: cyc -= 2; goto L_803812A;
L_8038116: cyc -= 2; r14 = 0x800011Au;
L_8038118: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x803811Bu; pc = t & ~1u; goto out; }
L_803811A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_803811C: cyc -= 2; r1 &= r0; NZ(r1);
L_803811E: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8038120: cyc -= 2; r0 = rd8(r4 + 21);
L_8038122: cyc -= 2; ADDS(r1, r1, r0);
L_8038124: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8038126: cyc -= 2; r1 &= r0; NZ(r1);
L_8038128: cyc -= 2; w8(r4 + 21, r1);
L_803812A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803812Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1832(void)
{
    REGS();
    switch (pc) {
    case 0x803812Cu: goto L_803812C;
    case 0x803812Eu: goto L_803812E;
    case 0x8038130u: goto L_8038130;
    case 0x8038132u: goto L_8038132;
    case 0x8038134u: goto L_8038134;
    case 0x8038136u: goto L_8038136;
    case 0x8038138u: goto L_8038138;
    case 0x803813Au: goto L_803813A;
    case 0x803813Cu: goto L_803813C;
    case 0x803813Eu: goto L_803813E;
    case 0x8038140u: goto L_8038140;
    case 0x8038142u: goto L_8038142;
    case 0x8038144u: goto L_8038144;
    case 0x8038146u: goto L_8038146;
    case 0x8038148u: goto L_8038148;
    default: goto bad;
    }
L_803812C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803812E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8038130: cyc -= 2; r14 = 0x8001134u;
L_8038132: cyc -= 2; { u32 t = r14 + 496; r14 = 0x8038135u; pc = t & ~1u; goto out; }
L_8038134: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8038136: cyc -= 2; CMP(r1, 0x0u);
L_8038138: cyc -= 2; if (fz) { pc = 0x8038150u; goto out; }
L_803813A: cyc -= 2; r0 = 0x8001310u;
L_803813C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803813E: cyc -= 2; ADDS(r1, r1, r0);
L_8038140: cyc -= 2; r1 = ldr32(r1 + 0);
L_8038142: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038144: cyc -= 2; r14 = 0x8000148u;
L_8038146: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8038149u; pc = t & ~1u; goto out; }
L_8038148: cyc -= 2; { pc = 0x8038172u; goto out; }
    pc = 0x803814Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1833(void)
{
    REGS();
    switch (pc) {
    case 0x8038150u: goto L_8038150;
    case 0x8038152u: goto L_8038152;
    case 0x8038154u: goto L_8038154;
    case 0x8038156u: goto L_8038156;
    case 0x8038158u: goto L_8038158;
    case 0x803815Au: goto L_803815A;
    case 0x803815Cu: goto L_803815C;
    case 0x803815Eu: goto L_803815E;
    case 0x8038160u: goto L_8038160;
    case 0x8038162u: goto L_8038162;
    case 0x8038164u: goto L_8038164;
    case 0x8038166u: goto L_8038166;
    case 0x8038168u: goto L_8038168;
    case 0x803816Au: goto L_803816A;
    case 0x803816Cu: goto L_803816C;
    case 0x803816Eu: goto L_803816E;
    case 0x8038170u: goto L_8038170;
    case 0x8038172u: goto L_8038172;
    default: goto bad;
    }
L_8038150: cyc -= 2; r4 = 0x80CEBF4u;
L_8038152: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038154: cyc -= 2; r14 = 0x8002158u;
L_8038156: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8038159u; pc = t & ~1u; goto out; }
L_8038158: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803815A: cyc -= 2; ADDS(r0, r0, r4);
L_803815C: cyc -= 2; r1 = ldr32(r0 + 0);
L_803815E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038160: cyc -= 2; r14 = 0x8000164u;
L_8038162: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x8038165u; pc = t & ~1u; goto out; }
L_8038164: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8038166: cyc -= 2; SUBS(r3, 0u, r3);
L_8038168: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803816A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803816C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803816E: cyc -= 2; r14 = 0x804A172u;
L_8038170: cyc -= 2; { u32 t = r14 + 1366; r14 = 0x8038173u; pc = t & ~1u; goto out; }
L_8038172: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038174u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1834(void)
{
    REGS();
    switch (pc) {
    case 0x8038178u: goto L_8038178;
    case 0x803817Au: goto L_803817A;
    case 0x803817Cu: goto L_803817C;
    case 0x803817Eu: goto L_803817E;
    case 0x8038180u: goto L_8038180;
    case 0x8038182u: goto L_8038182;
    case 0x8038184u: goto L_8038184;
    case 0x8038186u: goto L_8038186;
    case 0x8038188u: goto L_8038188;
    default: goto bad;
    }
L_8038178: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803817A: cyc -= 2; r2 = 0x80CEC0Cu;
L_803817C: cyc -= 2; r1 = rd8(r0 + 12);
L_803817E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8038180: cyc -= 2; ADDS(r1, r1, r2);
L_8038182: cyc -= 2; r1 = ldr32(r1 + 0);
L_8038184: cyc -= 2; r14 = 0x8000188u;
L_8038186: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x8038189u; pc = t & ~1u; goto out; }
L_8038188: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803818Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1835(void)
{
    REGS();
    switch (pc) {
    case 0x8038190u: goto L_8038190;
    case 0x8038192u: goto L_8038192;
    case 0x8038194u: goto L_8038194;
    case 0x8038196u: goto L_8038196;
    case 0x8038198u: goto L_8038198;
    case 0x803819Au: goto L_803819A;
    case 0x803819Cu: goto L_803819C;
    case 0x803819Eu: goto L_803819E;
    case 0x80381A0u: goto L_80381A0;
    case 0x80381A2u: goto L_80381A2;
    case 0x80381A4u: goto L_80381A4;
    case 0x80381A6u: goto L_80381A6;
    case 0x80381A8u: goto L_80381A8;
    case 0x80381AAu: goto L_80381AA;
    case 0x80381ACu: goto L_80381AC;
    default: goto bad;
    }
L_8038190: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038192: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038194: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8038196: cyc -= 2; r0 = rd8(r0 + 0);
L_8038198: cyc -= 2; CMP(r0, 0x0u);
L_803819A: cyc -= 2; if (fz) goto L_80381A4;
L_803819C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803819E: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80381A0: cyc -= 2; r14 = 0x804A1A4u;
L_80381A2: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80381A5u; pc = t & ~1u; goto out; }
L_80381A4: cyc -= 2; r1 = 0x80CEBF4u;
L_80381A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80381A8: cyc -= 2; r14 = 0x804A1ACu;
L_80381AA: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x80381ADu; pc = t & ~1u; goto out; }
L_80381AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80381AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1836(void)
{
    REGS();
    switch (pc) {
    case 0x80381B4u: goto L_80381B4;
    case 0x80381B6u: goto L_80381B6;
    case 0x80381B8u: goto L_80381B8;
    case 0x80381BAu: goto L_80381BA;
    case 0x80381BCu: goto L_80381BC;
    case 0x80381BEu: goto L_80381BE;
    case 0x80381C0u: goto L_80381C0;
    case 0x80381C2u: goto L_80381C2;
    case 0x80381C4u: goto L_80381C4;
    case 0x80381C6u: goto L_80381C6;
    case 0x80381C8u: goto L_80381C8;
    case 0x80381CAu: goto L_80381CA;
    case 0x80381CCu: goto L_80381CC;
    case 0x80381CEu: goto L_80381CE;
    case 0x80381D0u: goto L_80381D0;
    case 0x80381D2u: goto L_80381D2;
    case 0x80381D4u: goto L_80381D4;
    default: goto bad;
    }
L_80381B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80381B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80381B8: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_80381BA: cyc -= 2; r1 = rd8(r0 + 0);
L_80381BC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80381BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80381C0: cyc -= 2; CMP(r0, 0x0u);
L_80381C2: cyc -= 2; if (!fz) goto L_80381CA;
L_80381C4: cyc -= 2; r0 = rd8(r4 + 11);
L_80381C6: cyc -= 2; r14 = 0x807C1CAu;
L_80381C8: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x80381CBu; pc = t & ~1u; goto out; }
L_80381CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80381CC: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80381CE: cyc -= 2; r2 = 0x58u; NZ(r2);
L_80381D0: cyc -= 2; r14 = 0x804A1D4u;
L_80381D2: cyc -= 2; { u32 t = r14 + 808; r14 = 0x80381D5u; pc = t & ~1u; goto out; }
L_80381D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80381D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1837(void)
{
    REGS();
    switch (pc) {
    case 0x80381D8u: goto L_80381D8;
    case 0x80381DAu: goto L_80381DA;
    case 0x80381DCu: goto L_80381DC;
    case 0x80381DEu: goto L_80381DE;
    case 0x80381E0u: goto L_80381E0;
    case 0x80381E2u: goto L_80381E2;
    case 0x80381E4u: goto L_80381E4;
    case 0x80381E6u: goto L_80381E6;
    case 0x80381E8u: goto L_80381E8;
    case 0x80381EAu: goto L_80381EA;
    case 0x80381ECu: goto L_80381EC;
    case 0x80381EEu: goto L_80381EE;
    case 0x80381F0u: goto L_80381F0;
    case 0x80381F2u: goto L_80381F2;
    case 0x80381F4u: goto L_80381F4;
    case 0x80381F6u: goto L_80381F6;
    case 0x80381F8u: goto L_80381F8;
    case 0x80381FAu: goto L_80381FA;
    case 0x80381FCu: goto L_80381FC;
    case 0x80381FEu: goto L_80381FE;
    case 0x8038200u: goto L_8038200;
    case 0x8038202u: goto L_8038202;
    case 0x8038204u: goto L_8038204;
    case 0x8038206u: goto L_8038206;
    case 0x8038208u: goto L_8038208;
    case 0x803820Au: goto L_803820A;
    case 0x803820Cu: goto L_803820C;
    case 0x803820Eu: goto L_803820E;
    case 0x8038210u: goto L_8038210;
    case 0x8038212u: goto L_8038212;
    case 0x8038214u: goto L_8038214;
    case 0x8038216u: goto L_8038216;
    case 0x8038218u: goto L_8038218;
    case 0x803821Au: goto L_803821A;
    case 0x803821Cu: goto L_803821C;
    case 0x803821Eu: goto L_803821E;
    case 0x8038220u: goto L_8038220;
    case 0x8038222u: goto L_8038222;
    case 0x8038224u: goto L_8038224;
    case 0x8038226u: goto L_8038226;
    case 0x8038228u: goto L_8038228;
    case 0x803822Au: goto L_803822A;
    case 0x803822Cu: goto L_803822C;
    case 0x803822Eu: goto L_803822E;
    case 0x8038230u: goto L_8038230;
    case 0x8038232u: goto L_8038232;
    case 0x8038234u: goto L_8038234;
    case 0x8038236u: goto L_8038236;
    default: goto bad;
    }
L_80381D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80381DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80381DC: cyc -= 2; r0 = rd8(r4 + 11);
L_80381DE: cyc -= 2; r14 = 0x807C1E2u;
L_80381E0: cyc -= 2; { u32 t = r14 + 1138; r14 = 0x80381E3u; pc = t & ~1u; goto out; }
L_80381E2: cyc -= 2; CMP(r0, 0x0u);
L_80381E4: cyc -= 2; if (fz) goto L_80381EA;
L_80381E6: cyc -= 2; r14 = 0x805E1EAu;
L_80381E8: cyc -= 2; { u32 t = r14 + 30; r14 = 0x80381EBu; pc = t & ~1u; goto out; }
L_80381EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80381EC: cyc -= 2; r14 = 0x804A1F0u;
L_80381EE: cyc -= 2; { u32 t = r14 + 588; r14 = 0x80381F1u; pc = t & ~1u; goto out; }
L_80381F0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80381F2: cyc -= 2; w8(r4 + 20, r0);
L_80381F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80381F6: cyc -= 2; r14 = 0x80381FAu;
L_80381F8: cyc -= 2; { u32 t = r14 + 306; r14 = 0x80381FBu; pc = t & ~1u; goto out; }
L_80381FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80381FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80381FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038200: cyc -= 2; r0 = rd8(r4 + 15);
L_8038202: cyc -= 2; CMP(r0, 0x0u);
L_8038204: cyc -= 2; if (fz) goto L_803820C;
L_8038206: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038208: cyc -= 2; w8(r4 + 15, r0);
L_803820A: cyc -= 2; { pc = 0x803823Cu; goto out; }
L_803820C: cyc -= 2; r5 = 0x3001160u;
L_803820E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038210: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8038212: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8038214: cyc -= 2; r14 = 0x8049218u;
L_8038216: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x8038219u; pc = t & ~1u; goto out; }
L_8038218: cyc -= 2; CMP(r0, 0xFFu);
L_803821A: cyc -= 2; if (!fz) goto L_8038230;
L_803821C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_803821E: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8038220: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8038222: cyc -= 2; r2 = ldrsh(r5 + r0);
L_8038224: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038226: cyc -= 2; r3 = 0x24u; NZ(r3);
L_8038228: cyc -= 2; r14 = 0x806F22Cu;
L_803822A: cyc -= 2; { u32 t = r14 + 1228; r14 = 0x803822Du; pc = t & ~1u; goto out; }
L_803822C: cyc -= 2; CMP(r0, 0x0u);
L_803822E: cyc -= 2; if (fz) { pc = 0x803823Cu; goto out; }
L_8038230: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038232: cyc -= 2; r14 = 0x8038236u;
L_8038234: cyc -= 2; { u32 t = r14 + 302; r14 = 0x8038237u; pc = t & ~1u; goto out; }
L_8038236: cyc -= 2; { pc = 0x8038268u; goto out; }
    pc = 0x8038238u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1838(void)
{
    REGS();
    switch (pc) {
    case 0x803823Cu: goto L_803823C;
    case 0x803823Eu: goto L_803823E;
    case 0x8038240u: goto L_8038240;
    case 0x8038242u: goto L_8038242;
    case 0x8038244u: goto L_8038244;
    case 0x8038246u: goto L_8038246;
    case 0x8038248u: goto L_8038248;
    case 0x803824Au: goto L_803824A;
    case 0x803824Cu: goto L_803824C;
    case 0x803824Eu: goto L_803824E;
    case 0x8038250u: goto L_8038250;
    case 0x8038252u: goto L_8038252;
    case 0x8038254u: goto L_8038254;
    case 0x8038256u: goto L_8038256;
    case 0x8038258u: goto L_8038258;
    case 0x803825Au: goto L_803825A;
    case 0x803825Cu: goto L_803825C;
    case 0x803825Eu: goto L_803825E;
    case 0x8038260u: goto L_8038260;
    case 0x8038262u: goto L_8038262;
    case 0x8038264u: goto L_8038264;
    case 0x8038266u: goto L_8038266;
    case 0x8038268u: goto L_8038268;
    default: goto bad;
    }
L_803823C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803823E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8038240: cyc -= 2; r14 = 0x8004244u;
L_8038242: cyc -= 2; { u32 t = r14 + 202; r14 = 0x8038245u; pc = t & ~1u; goto out; }
L_8038244: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038246: cyc -= 2; r14 = 0x80AE24Au;
L_8038248: cyc -= 2; { u32 t = r14 + 670; r14 = 0x803824Bu; pc = t & ~1u; goto out; }
L_803824A: cyc -= 2; CMP(r0, 0x0u);
L_803824C: cyc -= 2; if (!fz) goto L_8038256;
L_803824E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038250: cyc -= 2; r14 = 0x8038254u;
L_8038252: cyc -= 2; { u32 t = r14 + 216; r14 = 0x8038255u; pc = t & ~1u; goto out; }
L_8038254: cyc -= 2; goto L_8038268;
L_8038256: cyc -= 2; r0 = rd8(r4 + 14);
L_8038258: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803825A: cyc -= 2; w8(r4 + 14, r0);
L_803825C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803825E: cyc -= 2; CMP(r0, 0x0u);
L_8038260: cyc -= 2; if (!fz) goto L_8038268;
L_8038262: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038264: cyc -= 2; r14 = 0x8038268u;
L_8038266: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8038269u; pc = t & ~1u; goto out; }
L_8038268: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803826Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1839(void)
{
    REGS();
    switch (pc) {
    case 0x803826Cu: goto L_803826C;
    case 0x803826Eu: goto L_803826E;
    case 0x8038270u: goto L_8038270;
    case 0x8038272u: goto L_8038272;
    case 0x8038274u: goto L_8038274;
    case 0x8038276u: goto L_8038276;
    case 0x8038278u: goto L_8038278;
    case 0x803827Au: goto L_803827A;
    case 0x803827Cu: goto L_803827C;
    case 0x803827Eu: goto L_803827E;
    case 0x8038280u: goto L_8038280;
    default: goto bad;
    }
L_803826C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803826E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8038270: cyc -= 2; r0 = rd8(r1 + 14);
L_8038272: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038274: cyc -= 2; w8(r1 + 14, r0);
L_8038276: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038278: cyc -= 2; CMP(r0, 0x0u);
L_803827A: cyc -= 2; if (!fz) goto L_8038280;
L_803827C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803827E: cyc -= 2; w8(r1 + 12, r0);
L_8038280: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1840(void)
{
    REGS();
    switch (pc) {
    case 0x8038284u: goto L_8038284;
    case 0x8038286u: goto L_8038286;
    case 0x8038288u: goto L_8038288;
    case 0x803828Au: goto L_803828A;
    case 0x803828Cu: goto L_803828C;
    case 0x803828Eu: goto L_803828E;
    case 0x8038290u: goto L_8038290;
    case 0x8038292u: goto L_8038292;
    case 0x8038294u: goto L_8038294;
    case 0x8038296u: goto L_8038296;
    case 0x8038298u: goto L_8038298;
    case 0x803829Au: goto L_803829A;
    case 0x803829Cu: goto L_803829C;
    case 0x803829Eu: goto L_803829E;
    case 0x80382A0u: goto L_80382A0;
    case 0x80382A2u: goto L_80382A2;
    case 0x80382A4u: goto L_80382A4;
    case 0x80382A6u: goto L_80382A6;
    case 0x80382A8u: goto L_80382A8;
    case 0x80382AAu: goto L_80382AA;
    case 0x80382ACu: goto L_80382AC;
    case 0x80382AEu: goto L_80382AE;
    case 0x80382B0u: goto L_80382B0;
    case 0x80382B2u: goto L_80382B2;
    case 0x80382B4u: goto L_80382B4;
    case 0x80382B6u: goto L_80382B6;
    case 0x80382B8u: goto L_80382B8;
    case 0x80382BAu: goto L_80382BA;
    case 0x80382BCu: goto L_80382BC;
    case 0x80382BEu: goto L_80382BE;
    case 0x80382C0u: goto L_80382C0;
    case 0x80382C2u: goto L_80382C2;
    case 0x80382C4u: goto L_80382C4;
    case 0x80382C6u: goto L_80382C6;
    case 0x80382C8u: goto L_80382C8;
    case 0x80382CAu: goto L_80382CA;
    case 0x80382CCu: goto L_80382CC;
    case 0x80382CEu: goto L_80382CE;
    case 0x80382D0u: goto L_80382D0;
    case 0x80382D2u: goto L_80382D2;
    case 0x80382D4u: goto L_80382D4;
    case 0x80382D6u: goto L_80382D6;
    case 0x80382D8u: goto L_80382D8;
    case 0x80382DAu: goto L_80382DA;
    case 0x80382DCu: goto L_80382DC;
    case 0x80382DEu: goto L_80382DE;
    case 0x80382E0u: goto L_80382E0;
    case 0x80382E2u: goto L_80382E2;
    case 0x80382E4u: goto L_80382E4;
    case 0x80382E6u: goto L_80382E6;
    case 0x80382E8u: goto L_80382E8;
    case 0x80382EAu: goto L_80382EA;
    case 0x80382ECu: goto L_80382EC;
    case 0x80382EEu: goto L_80382EE;
    case 0x80382F0u: goto L_80382F0;
    case 0x80382F2u: goto L_80382F2;
    case 0x80382F4u: goto L_80382F4;
    case 0x80382F6u: goto L_80382F6;
    case 0x80382F8u: goto L_80382F8;
    case 0x80382FAu: goto L_80382FA;
    case 0x80382FCu: goto L_80382FC;
    case 0x80382FEu: goto L_80382FE;
    case 0x8038300u: goto L_8038300;
    case 0x8038302u: goto L_8038302;
    case 0x8038304u: goto L_8038304;
    case 0x8038306u: goto L_8038306;
    case 0x8038308u: goto L_8038308;
    case 0x803830Au: goto L_803830A;
    case 0x803830Cu: goto L_803830C;
    case 0x803830Eu: goto L_803830E;
    case 0x8038310u: goto L_8038310;
    case 0x8038312u: goto L_8038312;
    case 0x8038314u: goto L_8038314;
    case 0x8038316u: goto L_8038316;
    case 0x8038318u: goto L_8038318;
    case 0x803831Au: goto L_803831A;
    case 0x803831Cu: goto L_803831C;
    case 0x803831Eu: goto L_803831E;
    case 0x8038320u: goto L_8038320;
    case 0x8038322u: goto L_8038322;
    case 0x8038324u: goto L_8038324;
    case 0x8038326u: goto L_8038326;
    case 0x8038328u: goto L_8038328;
    case 0x803832Au: goto L_803832A;
    default: goto bad;
    }
L_8038284: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8038286: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038288: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803828A: cyc -= 2; r14 = 0x800428Eu;
L_803828C: cyc -= 2; { u32 t = r14 + 128; r14 = 0x803828Fu; pc = t & ~1u; goto out; }
L_803828E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038290: cyc -= 2; r14 = 0x80AE294u;
L_8038292: cyc -= 2; { u32 t = r14 + 596; r14 = 0x8038295u; pc = t & ~1u; goto out; }
L_8038294: cyc -= 2; CMP(r0, 0x0u);
L_8038296: cyc -= 2; if (!fz) goto L_80382B4;
L_8038298: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803829A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_803829C: cyc -= 2; r0 = rd8(r0 + 0);
L_803829E: cyc -= 2; r1 = rd8(r4 + 21);
L_80382A0: cyc -= 2; CMP(r0, r1);
L_80382A2: cyc -= 2; if (!fz) goto L_80382B0;
L_80382A4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80382A6: cyc -= 2; w8(r4 + 15, r0);
L_80382A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80382AA: cyc -= 2; r14 = 0x80382AEu;
L_80382AC: cyc -= 2; { u32 t = r14 + 126; r14 = 0x80382AFu; pc = t & ~1u; goto out; }
L_80382AE: cyc -= 2; goto L_803832A;
L_80382B0: cyc -= 2; w8(r4 + 21, r0);
L_80382B2: cyc -= 2; goto L_803832A;
L_80382B4: cyc -= 2; r0 = rd8(r4 + 14);
L_80382B6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80382B8: cyc -= 2; w8(r4 + 14, r0);
L_80382BA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80382BC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80382BE: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80382C0: cyc -= 2; r14 = 0x80002C4u;
L_80382C2: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80382C5u; pc = t & ~1u; goto out; }
L_80382C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80382C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80382C8: cyc -= 2; CMP(r0, 0x0u);
L_80382CA: cyc -= 2; if (!fz) goto L_803832A;
L_80382CC: cyc -= 2; w8(r4 + 14, r0);
L_80382CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80382D0: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80382D2: cyc -= 2; r0 = rd8(r0 + 0);
L_80382D4: cyc -= 2; r3 = rd8(r4 + 21);
L_80382D6: cyc -= 2; CMP(r0, r3);
L_80382D8: cyc -= 2; if (!fz) goto L_8038318;
L_80382DA: cyc -= 2; r14 = 0x80002DEu;
L_80382DC: cyc -= 2; { u32 t = r14 + 3002; r14 = 0x80382DFu; pc = t & ~1u; goto out; }
L_80382DE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80382E0: cyc -= 2; r1 &= r0; NZ(r1);
L_80382E2: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80382E4: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
L_80382E6: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80382E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80382EA: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80382EC: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r5 = v << 24; NZ(r5); }
L_80382EE: cyc -= 2; { u32 v = r5; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_80382F0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80382F2: cyc -= 2; r6 = 0x7Au; NZ(r6);
L_80382F4: cyc -= 2; ADDS(r6, r6, r4);
L_80382F6: cyc -= 2; r12 = r6;
L_80382F8: cyc -= 2; r0 = rd8(r2 + 0);
L_80382FA: cyc -= 2; CMP(r3, r0);
L_80382FC: cyc -= 2; if (!fz) goto L_8038308;
L_80382FE: cyc -= 2; r6 = rd8(r6 + 0);
L_8038300: cyc -= 2; CMP(r3, r6);
L_8038302: cyc -= 2; if (!fz) goto L_8038308;
L_8038304: cyc -= 2; SUBS(r0, 0u, r5);
L_8038306: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8038308: cyc -= 2; r0 = rd8(r2 + 0);
L_803830A: cyc -= 2; r3 = r12;
L_803830C: cyc -= 2; w8(r3 + 0, r0);
L_803830E: cyc -= 2; w8(r2 + 0, r1);
L_8038310: cyc -= 2; r0 = rd8(r4 + 21);
L_8038312: cyc -= 2; ADDS(r0, r0, r1);
L_8038314: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8038316: cyc -= 2; r0 &= r1; NZ(r0);
L_8038318: cyc -= 2; w8(r4 + 21, r0);
L_803831A: cyc -= 2; r0 = rd8(r4 + 21);
L_803831C: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_803831E: cyc -= 2; w8(r4 + 20, r0);
L_8038320: cyc -= 2; r1 = rd8(r4 + 20);
L_8038322: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8038324: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038326: cyc -= 2; r14 = 0x800332Au;
L_8038328: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x803832Bu; pc = t & ~1u; goto out; }
L_803832A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803832Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1841(void)
{
    REGS();
    switch (pc) {
    case 0x803832Cu: goto L_803832C;
    case 0x803832Eu: goto L_803832E;
    case 0x8038330u: goto L_8038330;
    case 0x8038332u: goto L_8038332;
    case 0x8038334u: goto L_8038334;
    case 0x8038336u: goto L_8038336;
    case 0x8038338u: goto L_8038338;
    case 0x803833Au: goto L_803833A;
    case 0x803833Cu: goto L_803833C;
    case 0x803833Eu: goto L_803833E;
    case 0x8038340u: goto L_8038340;
    case 0x8038342u: goto L_8038342;
    case 0x8038344u: goto L_8038344;
    case 0x8038346u: goto L_8038346;
    case 0x8038348u: goto L_8038348;
    case 0x803834Au: goto L_803834A;
    case 0x803834Cu: goto L_803834C;
    case 0x803834Eu: goto L_803834E;
    case 0x8038350u: goto L_8038350;
    case 0x8038352u: goto L_8038352;
    case 0x8038354u: goto L_8038354;
    case 0x8038356u: goto L_8038356;
    case 0x8038358u: goto L_8038358;
    case 0x803835Au: goto L_803835A;
    case 0x803835Cu: goto L_803835C;
    default: goto bad;
    }
L_803832C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803832E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038330: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8038332: cyc -= 2; w8(r4 + 12, r0);
L_8038334: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8038336: cyc -= 2; w8(r4 + 14, r0);
L_8038338: cyc -= 2; ADDS(r0, r0, 0xF8u);
L_803833A: cyc -= 2; w16(r4 + 36, r0);
L_803833C: cyc -= 2; r1 = 0x3001160u;
L_803833E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038340: cyc -= 2; r14 = 0x8004344u;
L_8038342: cyc -= 2; { u32 t = r14 + 792; r14 = 0x8038345u; pc = t & ~1u; goto out; }
L_8038344: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8038346: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8038348: cyc -= 2; r0 &= r1; NZ(r0);
L_803834A: cyc -= 2; w8(r4 + 21, r0);
L_803834C: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_803834E: cyc -= 2; r0 = rd8(r4 + 20);
L_8038350: cyc -= 2; CMP(r1, r0);
L_8038352: cyc -= 2; if (fz) goto L_803835C;
L_8038354: cyc -= 2; w8(r4 + 20, r1);
L_8038356: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038358: cyc -= 2; r14 = 0x800335Cu;
L_803835A: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x803835Du; pc = t & ~1u; goto out; }
L_803835C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803835Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1842(void)
{
    REGS();
    switch (pc) {
    case 0x8038364u: goto L_8038364;
    case 0x8038366u: goto L_8038366;
    case 0x8038368u: goto L_8038368;
    case 0x803836Au: goto L_803836A;
    case 0x803836Cu: goto L_803836C;
    case 0x803836Eu: goto L_803836E;
    case 0x8038370u: goto L_8038370;
    case 0x8038372u: goto L_8038372;
    case 0x8038374u: goto L_8038374;
    case 0x8038376u: goto L_8038376;
    case 0x8038378u: goto L_8038378;
    case 0x803837Au: goto L_803837A;
    case 0x803837Cu: goto L_803837C;
    case 0x803837Eu: goto L_803837E;
    case 0x8038380u: goto L_8038380;
    case 0x8038382u: goto L_8038382;
    case 0x8038384u: goto L_8038384;
    case 0x8038386u: goto L_8038386;
    case 0x8038388u: goto L_8038388;
    case 0x803838Au: goto L_803838A;
    case 0x803838Cu: goto L_803838C;
    case 0x803838Eu: goto L_803838E;
    case 0x8038390u: goto L_8038390;
    case 0x8038392u: goto L_8038392;
    case 0x8038394u: goto L_8038394;
    case 0x8038396u: goto L_8038396;
    case 0x8038398u: goto L_8038398;
    case 0x803839Au: goto L_803839A;
    case 0x803839Cu: goto L_803839C;
    case 0x803839Eu: goto L_803839E;
    case 0x80383A0u: goto L_80383A0;
    case 0x80383A2u: goto L_80383A2;
    case 0x80383A4u: goto L_80383A4;
    case 0x80383A6u: goto L_80383A6;
    case 0x80383A8u: goto L_80383A8;
    case 0x80383AAu: goto L_80383AA;
    default: goto bad;
    }
L_8038364: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038366: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038368: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803836A: cyc -= 2; w8(r4 + 12, r0);
L_803836C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803836E: cyc -= 2; w8(r4 + 14, r0);
L_8038370: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8038372: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8038374: cyc -= 2; w16(r4 + 36, r0);
L_8038376: cyc -= 2; r1 = 0x3001160u;
L_8038378: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803837A: cyc -= 2; r14 = 0x800437Eu;
L_803837C: cyc -= 2; { u32 t = r14 + 734; r14 = 0x803837Fu; pc = t & ~1u; goto out; }
L_803837E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8038380: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8038382: cyc -= 2; r0 &= r1; NZ(r0);
L_8038384: cyc -= 2; w8(r4 + 21, r0);
L_8038386: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038388: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803838A: cyc -= 2; w8(r1 + 0, r0);
L_803838C: cyc -= 2; r0 = rd8(r4 + 21);
L_803838E: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8038390: cyc -= 2; w8(r4 + 20, r0);
L_8038392: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8038394: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8038396: cyc -= 2; w8(r1 + 0, r0);
L_8038398: cyc -= 2; ADDS(r1, r1, 0x1u);
L_803839A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803839C: cyc -= 2; SUBS(r0, 0u, r0);
L_803839E: cyc -= 2; w8(r1 + 0, r0);
L_80383A0: cyc -= 2; r1 = rd8(r4 + 20);
L_80383A2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80383A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80383A6: cyc -= 2; r14 = 0x80033AAu;
L_80383A8: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x80383ABu; pc = t & ~1u; goto out; }
L_80383AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80383ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1843(void)
{
    REGS();
    switch (pc) {
    case 0x80383B0u: goto L_80383B0;
    case 0x80383B2u: goto L_80383B2;
    case 0x80383B4u: goto L_80383B4;
    case 0x80383B6u: goto L_80383B6;
    case 0x80383B8u: goto L_80383B8;
    case 0x80383BAu: goto L_80383BA;
    case 0x80383BCu: goto L_80383BC;
    case 0x80383BEu: goto L_80383BE;
    case 0x80383C0u: goto L_80383C0;
    case 0x80383C2u: goto L_80383C2;
    case 0x80383C4u: goto L_80383C4;
    case 0x80383C6u: goto L_80383C6;
    case 0x80383C8u: goto L_80383C8;
    default: goto bad;
    }
L_80383B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80383B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80383B4: cyc -= 2; r1 = 0x80CEC1Cu;
L_80383B6: cyc -= 2; r14 = 0x80003BAu;
L_80383B8: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80383BBu; pc = t & ~1u; goto out; }
L_80383BA: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80383BC: cyc -= 2; SUBS(r3, 0u, r3);
L_80383BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80383C0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80383C2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80383C4: cyc -= 2; r14 = 0x804A3C8u;
L_80383C6: cyc -= 2; { u32 t = r14 + 768; r14 = 0x80383C9u; pc = t & ~1u; goto out; }
L_80383C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80383CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1844(void)
{
    REGS();
    switch (pc) {
    case 0x80383D0u: goto L_80383D0;
    case 0x80383D2u: goto L_80383D2;
    case 0x80383D4u: goto L_80383D4;
    case 0x80383D6u: goto L_80383D6;
    case 0x80383D8u: goto L_80383D8;
    case 0x80383DAu: goto L_80383DA;
    case 0x80383DCu: goto L_80383DC;
    case 0x80383DEu: goto L_80383DE;
    case 0x80383E0u: goto L_80383E0;
    default: goto bad;
    }
L_80383D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80383D2: cyc -= 2; r2 = 0x80CEC34u;
L_80383D4: cyc -= 2; r1 = rd8(r0 + 12);
L_80383D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80383D8: cyc -= 2; ADDS(r1, r1, r2);
L_80383DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80383DC: cyc -= 2; r14 = 0x80003E0u;
L_80383DE: cyc -= 2; { u32 t = r14 + 2908; r14 = 0x80383E1u; pc = t & ~1u; goto out; }
L_80383E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80383E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1845(void)
{
    REGS();
    switch (pc) {
    case 0x80383E8u: goto L_80383E8;
    case 0x80383EAu: goto L_80383EA;
    case 0x80383ECu: goto L_80383EC;
    case 0x80383EEu: goto L_80383EE;
    case 0x80383F0u: goto L_80383F0;
    case 0x80383F2u: goto L_80383F2;
    case 0x80383F4u: goto L_80383F4;
    case 0x80383F6u: goto L_80383F6;
    case 0x80383F8u: goto L_80383F8;
    case 0x80383FAu: goto L_80383FA;
    case 0x80383FCu: goto L_80383FC;
    case 0x80383FEu: goto L_80383FE;
    case 0x8038400u: goto L_8038400;
    case 0x8038402u: goto L_8038402;
    case 0x8038404u: goto L_8038404;
    case 0x8038406u: goto L_8038406;
    case 0x8038408u: goto L_8038408;
    case 0x803840Au: goto L_803840A;
    case 0x803840Cu: goto L_803840C;
    case 0x803840Eu: goto L_803840E;
    case 0x8038410u: goto L_8038410;
    case 0x8038412u: goto L_8038412;
    case 0x8038414u: goto L_8038414;
    case 0x8038416u: goto L_8038416;
    case 0x8038418u: goto L_8038418;
    case 0x803841Au: goto L_803841A;
    case 0x803841Cu: goto L_803841C;
    case 0x803841Eu: goto L_803841E;
    case 0x8038420u: goto L_8038420;
    case 0x8038422u: goto L_8038422;
    case 0x8038424u: goto L_8038424;
    case 0x8038426u: goto L_8038426;
    case 0x8038428u: goto L_8038428;
    case 0x803842Au: goto L_803842A;
    case 0x803842Cu: goto L_803842C;
    default: goto bad;
    }
L_80383E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80383EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80383EC: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80383EE: cyc -= 2; r0 = rd8(r0 + 0);
L_80383F0: cyc -= 2; CMP(r0, 0x0u);
L_80383F2: cyc -= 2; if (fz) goto L_80383FC;
L_80383F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80383F6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80383F8: cyc -= 2; r14 = 0x804A3FCu;
L_80383FA: cyc -= 2; { u32 t = r14 + 796; r14 = 0x80383FDu; pc = t & ~1u; goto out; }
L_80383FC: cyc -= 2; r1 = 0x80CEC1Cu;
L_80383FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038400: cyc -= 2; r14 = 0x804A404u;
L_8038402: cyc -= 2; { u32 t = r14 + 840; r14 = 0x8038405u; pc = t & ~1u; goto out; }
L_8038404: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038406: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8038408: cyc -= 2; r1 = rd8(r0 + 0);
L_803840A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803840C: cyc -= 2; r0 &= r1; NZ(r0);
L_803840E: cyc -= 2; CMP(r0, 0x0u);
L_8038410: cyc -= 2; if (fz) { pc = 0x8038448u; goto out; }
L_8038412: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038414: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8038416: cyc -= 2; r0 = rd8(r0 + 0);
L_8038418: cyc -= 2; CMP(r0, 0x5Au);
L_803841A: cyc -= 2; if (!fz) { pc = 0x8038448u; goto out; }
L_803841C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_803841E: cyc -= 2; r0 &= r1; NZ(r0);
L_8038420: cyc -= 2; CMP(r0, 0x14u);
L_8038422: cyc -= 2; if (fz) { pc = 0x803843Au; goto out; }
L_8038424: cyc -= 2; CMP(r0, 0x14u);
L_8038426: cyc -= 2; if (!fz && fn == fv) { pc = 0x8038434u; goto out; }
L_8038428: cyc -= 2; CMP(r0, 0xEu);
L_803842A: cyc -= 2; if (fz) { pc = 0x8038440u; goto out; }
L_803842C: cyc -= 2; { pc = 0x8038448u; goto out; }
    pc = 0x803842Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1846(void)
{
    REGS();
    switch (pc) {
    case 0x8038434u: goto L_8038434;
    case 0x8038436u: goto L_8038436;
    case 0x8038438u: goto L_8038438;
    case 0x803843Au: goto L_803843A;
    case 0x803843Cu: goto L_803843C;
    case 0x803843Eu: goto L_803843E;
    case 0x8038440u: goto L_8038440;
    case 0x8038442u: goto L_8038442;
    case 0x8038444u: goto L_8038444;
    case 0x8038446u: goto L_8038446;
    case 0x8038448u: goto L_8038448;
    default: goto bad;
    }
L_8038434: cyc -= 2; CMP(r0, 0x15u);
L_8038436: cyc -= 2; if (fz) goto L_8038440;
L_8038438: cyc -= 2; goto L_8038448;
L_803843A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803843C: cyc -= 2; w8(r4 + 12, r0);
L_803843E: cyc -= 2; goto L_8038448;
L_8038440: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038442: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8038444: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8038446: cyc -= 2; w8(r1 + 0, r0);
L_8038448: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803844Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1847(void)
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

void rec_1848(void)
{
    REGS();
    switch (pc) {
    case 0x8038450u: goto L_8038450;
    case 0x8038452u: goto L_8038452;
    case 0x8038454u: goto L_8038454;
    case 0x8038456u: goto L_8038456;
    case 0x8038458u: goto L_8038458;
    case 0x803845Au: goto L_803845A;
    case 0x803845Cu: goto L_803845C;
    case 0x803845Eu: goto L_803845E;
    case 0x8038460u: goto L_8038460;
    case 0x8038462u: goto L_8038462;
    case 0x8038464u: goto L_8038464;
    case 0x8038466u: goto L_8038466;
    case 0x8038468u: goto L_8038468;
    case 0x803846Au: goto L_803846A;
    case 0x803846Cu: goto L_803846C;
    case 0x803846Eu: goto L_803846E;
    case 0x8038470u: goto L_8038470;
    case 0x8038472u: goto L_8038472;
    case 0x8038474u: goto L_8038474;
    case 0x8038476u: goto L_8038476;
    case 0x8038478u: goto L_8038478;
    case 0x803847Au: goto L_803847A;
    case 0x803847Cu: goto L_803847C;
    case 0x803847Eu: goto L_803847E;
    case 0x8038480u: goto L_8038480;
    case 0x8038482u: goto L_8038482;
    case 0x8038484u: goto L_8038484;
    case 0x8038486u: goto L_8038486;
    case 0x8038488u: goto L_8038488;
    case 0x803848Au: goto L_803848A;
    case 0x803848Cu: goto L_803848C;
    case 0x803848Eu: goto L_803848E;
    case 0x8038490u: goto L_8038490;
    case 0x8038492u: goto L_8038492;
    case 0x8038494u: goto L_8038494;
    case 0x8038496u: goto L_8038496;
    case 0x8038498u: goto L_8038498;
    case 0x803849Au: goto L_803849A;
    case 0x803849Cu: goto L_803849C;
    case 0x803849Eu: goto L_803849E;
    case 0x80384A0u: goto L_80384A0;
    case 0x80384A2u: goto L_80384A2;
    default: goto bad;
    }
L_8038450: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8038452: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8038454: cyc -= 2; r14 = 0x8049458u;
L_8038456: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8038459u; pc = t & ~1u; goto out; }
L_8038458: cyc -= 2; r4 = 0x0u; NZ(r4);
L_803845A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_803845C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803845E: cyc -= 2; w8(r6 + 12, r0);
L_8038460: cyc -= 2; r14 = 0x8000464u;
L_8038462: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8038465u; pc = t & ~1u; goto out; }
L_8038464: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8038466: cyc -= 2; r0 &= r1; NZ(r0);
L_8038468: cyc -= 2; w8(r6 + 21, r0);
L_803846A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_803846C: cyc -= 2; w8(r6 + 20, r0);
L_803846E: cyc -= 2; r1 = rd8(r6 + 16);
L_8038470: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038472: cyc -= 2; r0 |= r1; NZ(r0);
L_8038474: cyc -= 2; w8(r6 + 16, r0);
L_8038476: cyc -= 2; w8(r6 + 14, r4);
L_8038478: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803847A: cyc -= 2; w8(r6 + 15, r0);
L_803847C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803847E: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8038480: cyc -= 2; w8(r0 + 0, r4);
L_8038482: cyc -= 2; r14 = 0x8000486u;
L_8038484: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8038487u; pc = t & ~1u; goto out; }
L_8038486: cyc -= 2; r0 &= r5; NZ(r0);
L_8038488: cyc -= 2; ADDS(r1, r6, 0x0u);
L_803848A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_803848C: cyc -= 2; w8(r1 + 0, r0);
L_803848E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8038490: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8038492: cyc -= 2; w8(r0 + 0, r4);
L_8038494: cyc -= 2; SUBS(r1, r1, 0x41u);
L_8038496: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8038498: cyc -= 2; w8(r1 + 0, r0);
L_803849A: cyc -= 2; r1 = rd8(r6 + 20);
L_803849C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803849E: cyc -= 2; r14 = 0x80034A2u;
L_80384A0: cyc -= 2; { u32 t = r14 + 3670; r14 = 0x80384A3u; pc = t & ~1u; goto out; }
L_80384A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80384A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1849(void)
{
    REGS();
    switch (pc) {
    case 0x80384A4u: goto L_80384A4;
    case 0x80384A6u: goto L_80384A6;
    case 0x80384A8u: goto L_80384A8;
    case 0x80384AAu: goto L_80384AA;
    case 0x80384ACu: goto L_80384AC;
    case 0x80384AEu: goto L_80384AE;
    case 0x80384B0u: goto L_80384B0;
    case 0x80384B2u: goto L_80384B2;
    case 0x80384B4u: goto L_80384B4;
    case 0x80384B6u: goto L_80384B6;
    case 0x80384B8u: goto L_80384B8;
    case 0x80384BAu: goto L_80384BA;
    case 0x80384BCu: goto L_80384BC;
    case 0x80384BEu: goto L_80384BE;
    case 0x80384C0u: goto L_80384C0;
    case 0x80384C2u: goto L_80384C2;
    case 0x80384C4u: goto L_80384C4;
    case 0x80384C6u: goto L_80384C6;
    case 0x80384C8u: goto L_80384C8;
    case 0x80384CAu: goto L_80384CA;
    case 0x80384CCu: goto L_80384CC;
    case 0x80384CEu: goto L_80384CE;
    case 0x80384D0u: goto L_80384D0;
    case 0x80384D2u: goto L_80384D2;
    case 0x80384D4u: goto L_80384D4;
    case 0x80384D6u: goto L_80384D6;
    case 0x80384D8u: goto L_80384D8;
    case 0x80384DAu: goto L_80384DA;
    case 0x80384DCu: goto L_80384DC;
    case 0x80384DEu: goto L_80384DE;
    case 0x80384E0u: goto L_80384E0;
    case 0x80384E2u: goto L_80384E2;
    case 0x80384E4u: goto L_80384E4;
    case 0x80384E6u: goto L_80384E6;
    case 0x80384E8u: goto L_80384E8;
    case 0x80384EAu: goto L_80384EA;
    case 0x80384ECu: goto L_80384EC;
    case 0x80384EEu: goto L_80384EE;
    case 0x80384F0u: goto L_80384F0;
    case 0x80384F2u: goto L_80384F2;
    case 0x80384F4u: goto L_80384F4;
    case 0x80384F6u: goto L_80384F6;
    case 0x80384F8u: goto L_80384F8;
    case 0x80384FAu: goto L_80384FA;
    case 0x80384FCu: goto L_80384FC;
    case 0x80384FEu: goto L_80384FE;
    case 0x8038500u: goto L_8038500;
    case 0x8038502u: goto L_8038502;
    case 0x8038504u: goto L_8038504;
    case 0x8038506u: goto L_8038506;
    case 0x8038508u: goto L_8038508;
    case 0x803850Au: goto L_803850A;
    case 0x803850Cu: goto L_803850C;
    case 0x803850Eu: goto L_803850E;
    case 0x8038510u: goto L_8038510;
    case 0x8038512u: goto L_8038512;
    case 0x8038514u: goto L_8038514;
    case 0x8038516u: goto L_8038516;
    case 0x8038518u: goto L_8038518;
    case 0x803851Au: goto L_803851A;
    case 0x803851Cu: goto L_803851C;
    case 0x803851Eu: goto L_803851E;
    case 0x8038520u: goto L_8038520;
    case 0x8038522u: goto L_8038522;
    case 0x8038524u: goto L_8038524;
    case 0x8038526u: goto L_8038526;
    case 0x8038528u: goto L_8038528;
    case 0x803852Au: goto L_803852A;
    case 0x803852Cu: goto L_803852C;
    case 0x803852Eu: goto L_803852E;
    case 0x8038530u: goto L_8038530;
    case 0x8038532u: goto L_8038532;
    case 0x8038534u: goto L_8038534;
    case 0x8038536u: goto L_8038536;
    case 0x8038538u: goto L_8038538;
    default: goto bad;
    }
L_80384A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80384A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80384A8: cyc -= 2; r14 = 0x80384ACu;
L_80384AA: cyc -= 2; { u32 t = r14 + 692; r14 = 0x80384ADu; pc = t & ~1u; goto out; }
L_80384AC: cyc -= 2; r0 = rd8(r4 + 15);
L_80384AE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80384B0: cyc -= 2; w8(r4 + 15, r0);
L_80384B2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80384B4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80384B6: cyc -= 2; CMP(r0, 0x0u);
L_80384B8: cyc -= 2; if (!fz) goto L_8038504;
L_80384BA: cyc -= 2; w8(r4 + 14, r0);
L_80384BC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80384BE: cyc -= 2; w8(r4 + 15, r0);
L_80384C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80384C2: cyc -= 2; r14 = 0x80494C6u;
L_80384C4: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x80384C7u; pc = t & ~1u; goto out; }
L_80384C6: cyc -= 2; CMP(r0, 0x0u);
L_80384C8: cyc -= 2; if (fz) goto L_80384E8;
L_80384CA: cyc -= 2; r1 = rd8(r4 + 20);
L_80384CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80384CE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80384D0: cyc -= 2; r0 = rd8(r0 + 0);
L_80384D2: cyc -= 2; CMP(r0, 0x0u);
L_80384D4: cyc -= 2; if (fz) goto L_80384DA;
L_80384D6: cyc -= 2; ADDS(r1, r1, 0x7u);
L_80384D8: cyc -= 2; goto L_80384DC;
L_80384DA: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80384DC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80384DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80384E0: cyc -= 2; w8(r4 + 20, r0);
L_80384E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80384E4: cyc -= 2; w8(r4 + 21, r0);
L_80384E6: cyc -= 2; goto L_80384FA;
L_80384E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80384EA: cyc -= 2; r14 = 0x80494EEu;
L_80384EC: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x80384EFu; pc = t & ~1u; goto out; }
L_80384EE: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80384F0: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80384F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80384F4: cyc -= 2; w8(r4 + 21, r0);
L_80384F6: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80384F8: cyc -= 2; w8(r4 + 20, r0);
L_80384FA: cyc -= 2; r1 = rd8(r4 + 20);
L_80384FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80384FE: cyc -= 2; r14 = 0x8003502u;
L_8038500: cyc -= 2; { u32 t = r14 + 3574; r14 = 0x8038503u; pc = t & ~1u; goto out; }
L_8038502: cyc -= 2; goto L_8038538;
L_8038504: cyc -= 2; r0 = rd8(r4 + 14);
L_8038506: cyc -= 2; CMP(r0, 0x0u);
L_8038508: cyc -= 2; if (!fz) goto L_8038538;
L_803850A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803850C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803850E: cyc -= 2; r14 = 0x8038512u;
L_8038510: cyc -= 2; { u32 t = r14 + 394; r14 = 0x8038513u; pc = t & ~1u; goto out; }
L_8038512: cyc -= 2; CMP(r0, 0x0u);
L_8038514: cyc -= 2; if (fz) goto L_8038538;
L_8038516: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8038518: cyc -= 2; w8(r4 + 12, r0);
L_803851A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803851C: cyc -= 2; w8(r4 + 15, r0);
L_803851E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8038520: cyc -= 2; w16(r4 + 36, r0);
L_8038522: cyc -= 2; r1 = ldr32(r4 + 84);
L_8038524: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038526: cyc -= 2; r14 = 0x806F52Au;
L_8038528: cyc -= 2; { u32 t = r14 + 450; r14 = 0x803852Bu; pc = t & ~1u; goto out; }
L_803852A: cyc -= 2; w8(r4 + 20, r0);
L_803852C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803852E: cyc -= 2; w8(r4 + 21, r0);
L_8038530: cyc -= 2; r1 = rd8(r4 + 20);
L_8038532: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038534: cyc -= 2; r14 = 0x8003538u;
L_8038536: cyc -= 2; { u32 t = r14 + 3520; r14 = 0x8038539u; pc = t & ~1u; goto out; }
L_8038538: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803853Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1850(void)
{
    REGS();
    switch (pc) {
    case 0x803853Cu: goto L_803853C;
    case 0x803853Eu: goto L_803853E;
    case 0x8038540u: goto L_8038540;
    case 0x8038542u: goto L_8038542;
    case 0x8038544u: goto L_8038544;
    case 0x8038546u: goto L_8038546;
    case 0x8038548u: goto L_8038548;
    case 0x803854Au: goto L_803854A;
    case 0x803854Cu: goto L_803854C;
    case 0x803854Eu: goto L_803854E;
    case 0x8038550u: goto L_8038550;
    case 0x8038552u: goto L_8038552;
    case 0x8038554u: goto L_8038554;
    case 0x8038556u: goto L_8038556;
    case 0x8038558u: goto L_8038558;
    case 0x803855Au: goto L_803855A;
    case 0x803855Cu: goto L_803855C;
    case 0x803855Eu: goto L_803855E;
    case 0x8038560u: goto L_8038560;
    case 0x8038562u: goto L_8038562;
    case 0x8038564u: goto L_8038564;
    case 0x8038566u: goto L_8038566;
    case 0x8038568u: goto L_8038568;
    case 0x803856Au: goto L_803856A;
    case 0x803856Cu: goto L_803856C;
    case 0x803856Eu: goto L_803856E;
    case 0x8038570u: goto L_8038570;
    case 0x8038572u: goto L_8038572;
    case 0x8038574u: goto L_8038574;
    case 0x8038576u: goto L_8038576;
    case 0x8038578u: goto L_8038578;
    case 0x803857Au: goto L_803857A;
    case 0x803857Cu: goto L_803857C;
    case 0x803857Eu: goto L_803857E;
    case 0x8038580u: goto L_8038580;
    case 0x8038582u: goto L_8038582;
    case 0x8038584u: goto L_8038584;
    case 0x8038586u: goto L_8038586;
    case 0x8038588u: goto L_8038588;
    case 0x803858Au: goto L_803858A;
    case 0x803858Cu: goto L_803858C;
    case 0x803858Eu: goto L_803858E;
    case 0x8038590u: goto L_8038590;
    case 0x8038592u: goto L_8038592;
    case 0x8038594u: goto L_8038594;
    case 0x8038596u: goto L_8038596;
    case 0x8038598u: goto L_8038598;
    case 0x803859Au: goto L_803859A;
    case 0x803859Cu: goto L_803859C;
    case 0x803859Eu: goto L_803859E;
    case 0x80385A0u: goto L_80385A0;
    case 0x80385A2u: goto L_80385A2;
    case 0x80385A4u: goto L_80385A4;
    case 0x80385A6u: goto L_80385A6;
    case 0x80385A8u: goto L_80385A8;
    case 0x80385AAu: goto L_80385AA;
    case 0x80385ACu: goto L_80385AC;
    case 0x80385AEu: goto L_80385AE;
    case 0x80385B0u: goto L_80385B0;
    case 0x80385B2u: goto L_80385B2;
    case 0x80385B4u: goto L_80385B4;
    case 0x80385B6u: goto L_80385B6;
    case 0x80385B8u: goto L_80385B8;
    default: goto bad;
    }
L_803853C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803853E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038540: cyc -= 2; r14 = 0x8038544u;
L_8038542: cyc -= 2; { u32 t = r14 + 540; r14 = 0x8038545u; pc = t & ~1u; goto out; }
L_8038544: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038546: cyc -= 2; r1 = 0x60u; NZ(r1);
L_8038548: cyc -= 2; r14 = 0x803854Cu;
L_803854A: cyc -= 2; { u32 t = r14 + 336; r14 = 0x803854Du; pc = t & ~1u; goto out; }
L_803854C: cyc -= 2; CMP(r0, 0x0u);
L_803854E: cyc -= 2; if (fz) goto L_8038574;
L_8038550: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8038552: cyc -= 2; w8(r4 + 12, r0);
L_8038554: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8038556: cyc -= 2; w8(r4 + 15, r0);
L_8038558: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803855A: cyc -= 2; w16(r4 + 36, r0);
L_803855C: cyc -= 2; r1 = ldr32(r4 + 84);
L_803855E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038560: cyc -= 2; r14 = 0x806F564u;
L_8038562: cyc -= 2; { u32 t = r14 + 392; r14 = 0x8038565u; pc = t & ~1u; goto out; }
L_8038564: cyc -= 2; w8(r4 + 20, r0);
L_8038566: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8038568: cyc -= 2; w8(r4 + 21, r0);
L_803856A: cyc -= 2; r1 = rd8(r4 + 20);
L_803856C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803856E: cyc -= 2; r14 = 0x8003572u;
L_8038570: cyc -= 2; { u32 t = r14 + 3462; r14 = 0x8038573u; pc = t & ~1u; goto out; }
L_8038572: cyc -= 2; goto L_80385B8;
L_8038574: cyc -= 2; r0 = rd8(r4 + 15);
L_8038576: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038578: cyc -= 2; w8(r4 + 15, r0);
L_803857A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803857C: cyc -= 2; CMP(r0, 0x0u);
L_803857E: cyc -= 2; if (!fz) goto L_80385B8;
L_8038580: cyc -= 2; r6 = 0x10u; NZ(r6);
L_8038582: cyc -= 2; w8(r4 + 15, r6);
L_8038584: cyc -= 2; r1 = ldr32(r4 + 84);
L_8038586: cyc -= 2; CMP(r1, 0x0u);
L_8038588: cyc -= 2; if (fz) goto L_8038592;
L_803858A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803858C: cyc -= 2; r14 = 0x806F590u;
L_803858E: cyc -= 2; { u32 t = r14 + 348; r14 = 0x8038591u; pc = t & ~1u; goto out; }
L_8038590: cyc -= 2; goto L_80385A8;
L_8038592: cyc -= 2; r5 = rd8(r4 + 20);
L_8038594: cyc -= 2; r14 = 0x8000598u;
L_8038596: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x8038599u; pc = t & ~1u; goto out; }
L_8038598: cyc -= 2; r0 &= r6; NZ(r0);
L_803859A: cyc -= 2; CMP(r0, 0x0u);
L_803859C: cyc -= 2; if (fz) goto L_80385A2;
L_803859E: cyc -= 2; ADDS(r1, r5, 0x2u);
L_80385A0: cyc -= 2; goto L_80385A4;
L_80385A2: cyc -= 2; ADDS(r1, r5, 0x6u);
L_80385A4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80385A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80385A8: cyc -= 2; w8(r4 + 20, r0);
L_80385AA: cyc -= 2; r0 = rd8(r4 + 20);
L_80385AC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80385AE: cyc -= 2; w8(r4 + 21, r0);
L_80385B0: cyc -= 2; r1 = rd8(r4 + 20);
L_80385B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80385B4: cyc -= 2; r14 = 0x80035B8u;
L_80385B6: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80385B9u; pc = t & ~1u; goto out; }
L_80385B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80385BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1851(void)
{
    REGS();
    switch (pc) {
    case 0x80385BCu: goto L_80385BC;
    case 0x80385BEu: goto L_80385BE;
    case 0x80385C0u: goto L_80385C0;
    case 0x80385C2u: goto L_80385C2;
    case 0x80385C4u: goto L_80385C4;
    case 0x80385C6u: goto L_80385C6;
    case 0x80385C8u: goto L_80385C8;
    case 0x80385CAu: goto L_80385CA;
    case 0x80385CCu: goto L_80385CC;
    case 0x80385CEu: goto L_80385CE;
    case 0x80385D0u: goto L_80385D0;
    case 0x80385D2u: goto L_80385D2;
    case 0x80385D4u: goto L_80385D4;
    case 0x80385D6u: goto L_80385D6;
    case 0x80385D8u: goto L_80385D8;
    case 0x80385DAu: goto L_80385DA;
    case 0x80385DCu: goto L_80385DC;
    case 0x80385DEu: goto L_80385DE;
    case 0x80385E0u: goto L_80385E0;
    case 0x80385E2u: goto L_80385E2;
    case 0x80385E4u: goto L_80385E4;
    case 0x80385E6u: goto L_80385E6;
    case 0x80385E8u: goto L_80385E8;
    case 0x80385EAu: goto L_80385EA;
    case 0x80385ECu: goto L_80385EC;
    case 0x80385EEu: goto L_80385EE;
    case 0x80385F0u: goto L_80385F0;
    case 0x80385F2u: goto L_80385F2;
    case 0x80385F4u: goto L_80385F4;
    case 0x80385F6u: goto L_80385F6;
    case 0x80385F8u: goto L_80385F8;
    case 0x80385FAu: goto L_80385FA;
    case 0x80385FCu: goto L_80385FC;
    case 0x80385FEu: goto L_80385FE;
    case 0x8038600u: goto L_8038600;
    case 0x8038602u: goto L_8038602;
    case 0x8038604u: goto L_8038604;
    case 0x8038606u: goto L_8038606;
    case 0x8038608u: goto L_8038608;
    case 0x803860Au: goto L_803860A;
    case 0x803860Cu: goto L_803860C;
    case 0x803860Eu: goto L_803860E;
    case 0x8038610u: goto L_8038610;
    case 0x8038612u: goto L_8038612;
    case 0x8038614u: goto L_8038614;
    case 0x8038616u: goto L_8038616;
    case 0x8038618u: goto L_8038618;
    case 0x803861Au: goto L_803861A;
    case 0x803861Cu: goto L_803861C;
    case 0x803861Eu: goto L_803861E;
    case 0x8038620u: goto L_8038620;
    case 0x8038622u: goto L_8038622;
    case 0x8038624u: goto L_8038624;
    default: goto bad;
    }
L_80385BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80385BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80385C0: cyc -= 2; r14 = 0x80385C4u;
L_80385C2: cyc -= 2; { u32 t = r14 + 412; r14 = 0x80385C5u; pc = t & ~1u; goto out; }
L_80385C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80385C6: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80385C8: cyc -= 2; r14 = 0x80385CCu;
L_80385CA: cyc -= 2; { u32 t = r14 + 208; r14 = 0x80385CDu; pc = t & ~1u; goto out; }
L_80385CC: cyc -= 2; CMP(r0, 0x0u);
L_80385CE: cyc -= 2; if (fz) goto L_80385D8;
L_80385D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80385D2: cyc -= 2; r14 = 0x80385D6u;
L_80385D4: cyc -= 2; { u32 t = r14 + 238; r14 = 0x80385D7u; pc = t & ~1u; goto out; }
L_80385D6: cyc -= 2; goto L_8038624;
L_80385D8: cyc -= 2; r0 = rd8(r4 + 15);
L_80385DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80385DC: cyc -= 2; w8(r4 + 15, r0);
L_80385DE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80385E0: cyc -= 2; CMP(r0, 0x0u);
L_80385E2: cyc -= 2; if (!fz) goto L_8038624;
L_80385E4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80385E6: cyc -= 2; w8(r4 + 15, r0);
L_80385E8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80385EA: cyc -= 2; ADDS(r2, r2, 0x81u);
L_80385EC: cyc -= 2; r0 = rd8(r2 + 0);
L_80385EE: cyc -= 2; CMP(r0, 0x0u);
L_80385F0: cyc -= 2; if (!fz) goto L_8038608;
L_80385F2: cyc -= 2; r0 = ldr16(r4 + 36);
L_80385F4: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80385F6: cyc -= 2; w16(r4 + 36, r0);
L_80385F8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80385FA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80385FC: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_80385FE: cyc -= 2; CMP(r0, r1);
L_8038600: cyc -= 2; if (fz || fn != fv) goto L_8038624;
L_8038602: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8038604: cyc -= 2; w8(r2 + 0, r0);
L_8038606: cyc -= 2; goto L_8038624;
L_8038608: cyc -= 2; r2 = ldr16(r4 + 36);
L_803860A: cyc -= 2; r0 = 0x24u; NZ(r0);
L_803860C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_803860E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038610: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8038612: cyc -= 2; CMP(r1, r0);
L_8038614: cyc -= 2; if (fz || fn != fv) goto L_803861E;
L_8038616: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8038618: cyc -= 2; SUBS(r0, r0, 0x50u);
L_803861A: cyc -= 2; w16(r4 + 36, r0);
L_803861C: cyc -= 2; goto L_8038624;
L_803861E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038620: cyc -= 2; r14 = 0x8038624u;
L_8038622: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8038625u; pc = t & ~1u; goto out; }
L_8038624: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1852(void)
{
    REGS();
    switch (pc) {
    case 0x8038628u: goto L_8038628;
    case 0x803862Au: goto L_803862A;
    case 0x803862Cu: goto L_803862C;
    case 0x803862Eu: goto L_803862E;
    case 0x8038630u: goto L_8038630;
    case 0x8038632u: goto L_8038632;
    case 0x8038634u: goto L_8038634;
    case 0x8038636u: goto L_8038636;
    case 0x8038638u: goto L_8038638;
    case 0x803863Au: goto L_803863A;
    case 0x803863Cu: goto L_803863C;
    case 0x803863Eu: goto L_803863E;
    case 0x8038640u: goto L_8038640;
    case 0x8038642u: goto L_8038642;
    case 0x8038644u: goto L_8038644;
    case 0x8038646u: goto L_8038646;
    case 0x8038648u: goto L_8038648;
    case 0x803864Au: goto L_803864A;
    case 0x803864Cu: goto L_803864C;
    case 0x803864Eu: goto L_803864E;
    case 0x8038650u: goto L_8038650;
    case 0x8038652u: goto L_8038652;
    case 0x8038654u: goto L_8038654;
    case 0x8038656u: goto L_8038656;
    case 0x8038658u: goto L_8038658;
    case 0x803865Au: goto L_803865A;
    case 0x803865Cu: goto L_803865C;
    case 0x803865Eu: goto L_803865E;
    case 0x8038660u: goto L_8038660;
    case 0x8038662u: goto L_8038662;
    case 0x8038664u: goto L_8038664;
    case 0x8038666u: goto L_8038666;
    case 0x8038668u: goto L_8038668;
    case 0x803866Au: goto L_803866A;
    case 0x803866Cu: goto L_803866C;
    case 0x803866Eu: goto L_803866E;
    case 0x8038670u: goto L_8038670;
    case 0x8038672u: goto L_8038672;
    case 0x8038674u: goto L_8038674;
    case 0x8038676u: goto L_8038676;
    case 0x8038678u: goto L_8038678;
    case 0x803867Au: goto L_803867A;
    case 0x803867Cu: goto L_803867C;
    case 0x803867Eu: goto L_803867E;
    case 0x8038680u: goto L_8038680;
    case 0x8038682u: goto L_8038682;
    case 0x8038684u: goto L_8038684;
    case 0x8038686u: goto L_8038686;
    case 0x8038688u: goto L_8038688;
    case 0x803868Au: goto L_803868A;
    case 0x803868Cu: goto L_803868C;
    case 0x803868Eu: goto L_803868E;
    case 0x8038690u: goto L_8038690;
    default: goto bad;
    }
L_8038628: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803862A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803862C: cyc -= 2; r14 = 0x8038630u;
L_803862E: cyc -= 2; { u32 t = r14 + 304; r14 = 0x8038631u; pc = t & ~1u; goto out; }
L_8038630: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8038632: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8038634: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038636: cyc -= 2; r14 = 0x800363Au;
L_8038638: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x803863Bu; pc = t & ~1u; goto out; }
L_803863A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803863C: cyc -= 2; CMP(r1, 0x1u);
L_803863E: cyc -= 2; if (!fz) goto L_8038690;
L_8038640: cyc -= 2; w8(r4 + 12, r1);
L_8038642: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8038644: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_8038646: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8038648: cyc -= 2; w8(r2 + 0, r0);
L_803864A: cyc -= 2; w8(r4 + 14, r1);
L_803864C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803864E: cyc -= 2; w8(r4 + 15, r0);
L_8038650: cyc -= 2; w16(r4 + 36, r0);
L_8038652: cyc -= 2; SUBS(r2, r2, 0x16u);
L_8038654: cyc -= 2; r1 = rd8(r2 + 0);
L_8038656: cyc -= 2; SUBS(r0, r0, 0xB9u);
L_8038658: cyc -= 2; r0 &= r1; NZ(r0);
L_803865A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803865C: cyc -= 2; r0 |= r1; NZ(r0);
L_803865E: cyc -= 2; w8(r2 + 0, r0);
L_8038660: cyc -= 2; r0 = 0x92u; NZ(r0);
L_8038662: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8038664: cyc -= 2; r14 = 0x8003668u;
L_8038666: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x8038669u; pc = t & ~1u; goto out; }
L_8038668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803866A: cyc -= 2; r1 = 0x70u; NZ(r1);
L_803866C: cyc -= 2; r14 = 0x801C670u;
L_803866E: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x8038671u; pc = t & ~1u; goto out; }
L_8038670: cyc -= 2; r1 = rd8(r4 + 21);
L_8038672: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8038674: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038676: cyc -= 2; r14 = 0x800367Au;
L_8038678: cyc -= 2; { u32 t = r14 + 3198; r14 = 0x803867Bu; pc = t & ~1u; goto out; }
L_803867A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803867C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803867E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8038680: cyc -= 2; r14 = 0x80A1684u;
L_8038682: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x8038685u; pc = t & ~1u; goto out; }
L_8038684: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8038686: cyc -= 2; CMP(r1, 0x0u);
L_8038688: cyc -= 2; if (fz) goto L_8038690;
L_803868A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803868C: cyc -= 2; r14 = 0x806E690u;
L_803868E: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8038691u; pc = t & ~1u; goto out; }
L_8038690: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038692u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1853(void)
{
    REGS();
    switch (pc) {
    case 0x8038694u: goto L_8038694;
    case 0x8038696u: goto L_8038696;
    case 0x8038698u: goto L_8038698;
    case 0x803869Au: goto L_803869A;
    case 0x803869Cu: goto L_803869C;
    case 0x803869Eu: goto L_803869E;
    case 0x80386A0u: goto L_80386A0;
    case 0x80386A2u: goto L_80386A2;
    case 0x80386A4u: goto L_80386A4;
    case 0x80386A6u: goto L_80386A6;
    case 0x80386A8u: goto L_80386A8;
    case 0x80386AAu: goto L_80386AA;
    case 0x80386ACu: goto L_80386AC;
    case 0x80386AEu: goto L_80386AE;
    case 0x80386B0u: goto L_80386B0;
    case 0x80386B2u: goto L_80386B2;
    case 0x80386B4u: goto L_80386B4;
    case 0x80386B6u: goto L_80386B6;
    case 0x80386B8u: goto L_80386B8;
    case 0x80386BAu: goto L_80386BA;
    case 0x80386BCu: goto L_80386BC;
    case 0x80386BEu: goto L_80386BE;
    case 0x80386C0u: goto L_80386C0;
    case 0x80386C2u: goto L_80386C2;
    default: goto bad;
    }
L_8038694: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8038696: cyc -= 2; r14 = 0x803869Au;
L_8038698: cyc -= 2; { u32 t = r14 + 42; r14 = 0x803869Bu; pc = t & ~1u; goto out; }
L_803869A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803869C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803869E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80386A0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80386A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80386A4: cyc -= 2; r14 = 0x80496A8u;
L_80386A6: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x80386A9u; pc = t & ~1u; goto out; }
L_80386A8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80386AA: cyc -= 2; w32(r4 + 84, r1);
L_80386AC: cyc -= 2; CMP(r1, 0x0u);
L_80386AE: cyc -= 2; if (fz) goto L_80386C0;
L_80386B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80386B2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80386B4: cyc -= 2; r14 = 0x806F6B8u;
L_80386B6: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80386B9u; pc = t & ~1u; goto out; }
L_80386B8: cyc -= 2; CMP(r0, 0x0u);
L_80386BA: cyc -= 2; if (fz) goto L_80386C0;
L_80386BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80386BE: cyc -= 2; goto L_80386C2;
L_80386C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80386C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80386C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1854(void)
{
    REGS();
    switch (pc) {
    case 0x80386C4u: goto L_80386C4;
    case 0x80386C6u: goto L_80386C6;
    case 0x80386C8u: goto L_80386C8;
    case 0x80386CAu: goto L_80386CA;
    case 0x80386CCu: goto L_80386CC;
    case 0x80386CEu: goto L_80386CE;
    case 0x80386D0u: goto L_80386D0;
    case 0x80386D2u: goto L_80386D2;
    case 0x80386D4u: goto L_80386D4;
    case 0x80386D6u: goto L_80386D6;
    case 0x80386D8u: goto L_80386D8;
    case 0x80386DAu: goto L_80386DA;
    case 0x80386DCu: goto L_80386DC;
    case 0x80386DEu: goto L_80386DE;
    case 0x80386E0u: goto L_80386E0;
    case 0x80386E2u: goto L_80386E2;
    case 0x80386E4u: goto L_80386E4;
    case 0x80386E6u: goto L_80386E6;
    case 0x80386E8u: goto L_80386E8;
    case 0x80386EAu: goto L_80386EA;
    case 0x80386ECu: goto L_80386EC;
    case 0x80386EEu: goto L_80386EE;
    case 0x80386F0u: goto L_80386F0;
    case 0x80386F2u: goto L_80386F2;
    case 0x80386F4u: goto L_80386F4;
    case 0x80386F6u: goto L_80386F6;
    case 0x80386F8u: goto L_80386F8;
    case 0x80386FAu: goto L_80386FA;
    case 0x80386FCu: goto L_80386FC;
    case 0x80386FEu: goto L_80386FE;
    case 0x8038700u: goto L_8038700;
    case 0x8038702u: goto L_8038702;
    case 0x8038704u: goto L_8038704;
    case 0x8038706u: goto L_8038706;
    case 0x8038708u: goto L_8038708;
    case 0x803870Au: goto L_803870A;
    case 0x803870Cu: goto L_803870C;
    case 0x803870Eu: goto L_803870E;
    case 0x8038710u: goto L_8038710;
    case 0x8038712u: goto L_8038712;
    case 0x8038714u: goto L_8038714;
    case 0x8038716u: goto L_8038716;
    case 0x8038718u: goto L_8038718;
    case 0x803871Au: goto L_803871A;
    case 0x803871Cu: goto L_803871C;
    case 0x803871Eu: goto L_803871E;
    case 0x8038720u: goto L_8038720;
    case 0x8038722u: goto L_8038722;
    case 0x8038724u: goto L_8038724;
    case 0x8038726u: goto L_8038726;
    case 0x8038728u: goto L_8038728;
    case 0x803872Au: goto L_803872A;
    case 0x803872Cu: goto L_803872C;
    default: goto bad;
    }
L_80386C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80386C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80386C8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80386CA: cyc -= 2; w8(r4 + 12, r0);
L_80386CC: cyc -= 2; r1 = rd8(r4 + 16);
L_80386CE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80386D0: cyc -= 2; r0 |= r1; NZ(r0);
L_80386D2: cyc -= 2; w8(r4 + 16, r0);
L_80386D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80386D6: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80386D8: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80386DA: cyc -= 2; w8(r1 + 0, r0);
L_80386DC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80386DE: cyc -= 2; ADDS(r0, r0, 0xA6u);
L_80386E0: cyc -= 2; w16(r4 + 36, r0);
L_80386E2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80386E4: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80386E6: cyc -= 2; w32(r4 + 32, r0);
L_80386E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80386EA: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80386EC: cyc -= 2; w8(r0 + 0, r1);
L_80386EE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80386F0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80386F2: cyc -= 2; r1 = rd8(r2 + 0);
L_80386F4: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80386F6: cyc -= 2; SUBS(r0, 0u, r0);
L_80386F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80386FA: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80386FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80386FE: cyc -= 2; w8(r2 + 0, r0);
L_8038700: cyc -= 2; r0 = 0x12Bu;
L_8038702: cyc -= 2; r14 = 0x8003706u;
L_8038704: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x8038707u; pc = t & ~1u; goto out; }
L_8038706: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038708: cyc -= 2; r1 = 0x71u; NZ(r1);
L_803870A: cyc -= 2; r14 = 0x801C70Eu;
L_803870C: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x803870Fu; pc = t & ~1u; goto out; }
L_803870E: cyc -= 2; r2 = rd8(r4 + 21);
L_8038710: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8038712: cyc -= 2; r0 &= r2; NZ(r0);
L_8038714: cyc -= 2; CMP(r0, 0x0u);
L_8038716: cyc -= 2; if (fz) { pc = 0x8038734u; goto out; }
L_8038718: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803871A: cyc -= 2; r1 &= r2; NZ(r1);
L_803871C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803871E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_8038720: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8038722: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8038724: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8038726: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038728: cyc -= 2; r14 = 0x800372Cu;
L_803872A: cyc -= 2; { u32 t = r14 + 3020; r14 = 0x803872Du; pc = t & ~1u; goto out; }
L_803872C: cyc -= 2; { pc = 0x8038748u; goto out; }
    pc = 0x803872Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1855(void)
{
    REGS();
    switch (pc) {
    case 0x8038734u: goto L_8038734;
    case 0x8038736u: goto L_8038736;
    case 0x8038738u: goto L_8038738;
    case 0x803873Au: goto L_803873A;
    case 0x803873Cu: goto L_803873C;
    case 0x803873Eu: goto L_803873E;
    case 0x8038740u: goto L_8038740;
    case 0x8038742u: goto L_8038742;
    case 0x8038744u: goto L_8038744;
    case 0x8038746u: goto L_8038746;
    case 0x8038748u: goto L_8038748;
    case 0x803874Au: goto L_803874A;
    case 0x803874Cu: goto L_803874C;
    case 0x803874Eu: goto L_803874E;
    case 0x8038750u: goto L_8038750;
    case 0x8038752u: goto L_8038752;
    case 0x8038754u: goto L_8038754;
    case 0x8038756u: goto L_8038756;
    case 0x8038758u: goto L_8038758;
    case 0x803875Au: goto L_803875A;
    case 0x803875Cu: goto L_803875C;
    case 0x803875Eu: goto L_803875E;
    case 0x8038760u: goto L_8038760;
    case 0x8038762u: goto L_8038762;
    case 0x8038764u: goto L_8038764;
    case 0x8038766u: goto L_8038766;
    case 0x8038768u: goto L_8038768;
    case 0x803876Au: goto L_803876A;
    case 0x803876Cu: goto L_803876C;
    case 0x803876Eu: goto L_803876E;
    case 0x8038770u: goto L_8038770;
    case 0x8038772u: goto L_8038772;
    case 0x8038774u: goto L_8038774;
    case 0x8038776u: goto L_8038776;
    case 0x8038778u: goto L_8038778;
    case 0x803877Au: goto L_803877A;
    case 0x803877Cu: goto L_803877C;
    case 0x803877Eu: goto L_803877E;
    case 0x8038780u: goto L_8038780;
    case 0x8038782u: goto L_8038782;
    case 0x8038784u: goto L_8038784;
    case 0x8038786u: goto L_8038786;
    case 0x8038788u: goto L_8038788;
    case 0x803878Au: goto L_803878A;
    case 0x803878Cu: goto L_803878C;
    case 0x803878Eu: goto L_803878E;
    case 0x8038790u: goto L_8038790;
    case 0x8038792u: goto L_8038792;
    case 0x8038794u: goto L_8038794;
    case 0x8038796u: goto L_8038796;
    case 0x8038798u: goto L_8038798;
    case 0x803879Au: goto L_803879A;
    case 0x803879Cu: goto L_803879C;
    case 0x803879Eu: goto L_803879E;
    case 0x80387A0u: goto L_80387A0;
    case 0x80387A2u: goto L_80387A2;
    case 0x80387A4u: goto L_80387A4;
    case 0x80387A6u: goto L_80387A6;
    case 0x80387A8u: goto L_80387A8;
    case 0x80387AAu: goto L_80387AA;
    case 0x80387ACu: goto L_80387AC;
    case 0x80387AEu: goto L_80387AE;
    case 0x80387B0u: goto L_80387B0;
    case 0x80387B2u: goto L_80387B2;
    case 0x80387B4u: goto L_80387B4;
    case 0x80387B6u: goto L_80387B6;
    case 0x80387B8u: goto L_80387B8;
    case 0x80387BAu: goto L_80387BA;
    case 0x80387BCu: goto L_80387BC;
    case 0x80387BEu: goto L_80387BE;
    case 0x80387C0u: goto L_80387C0;
    case 0x80387C2u: goto L_80387C2;
    case 0x80387C4u: goto L_80387C4;
    case 0x80387C6u: goto L_80387C6;
    case 0x80387C8u: goto L_80387C8;
    case 0x80387CAu: goto L_80387CA;
    case 0x80387CCu: goto L_80387CC;
    case 0x80387CEu: goto L_80387CE;
    case 0x80387D0u: goto L_80387D0;
    case 0x80387D2u: goto L_80387D2;
    case 0x80387D4u: goto L_80387D4;
    default: goto bad;
    }
L_8038734: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8038736: cyc -= 2; r1 &= r2; NZ(r1);
L_8038738: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803873A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_803873C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803873E: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8038740: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8038742: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038744: cyc -= 2; r14 = 0x8003748u;
L_8038746: cyc -= 2; { u32 t = r14 + 2992; r14 = 0x8038749u; pc = t & ~1u; goto out; }
L_8038748: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803874A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803874C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803874E: cyc -= 2; r14 = 0x80A1752u;
L_8038750: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x8038753u; pc = t & ~1u; goto out; }
L_8038752: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8038754: cyc -= 2; CMP(r1, 0x0u);
L_8038756: cyc -= 2; if (fz) goto L_803875E;
L_8038758: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803875A: cyc -= 2; r14 = 0x806E75Eu;
L_803875C: cyc -= 2; { u32 t = r14 + 3474; r14 = 0x803875Fu; pc = t & ~1u; goto out; }
L_803875E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8038760: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8038762: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038764: cyc -= 2; r0 = rd8(r4 + 12);
L_8038766: cyc -= 2; CMP(r0, 0x4u);
L_8038768: cyc -= 2; if (fz) { pc = 0x8038800u; goto out; }
L_803876A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803876C: cyc -= 2; ADDS(r5, r5, 0x82u);
L_803876E: cyc -= 2; r0 = rd8(r5 + 0);
L_8038770: cyc -= 2; CMP(r0, 0x0u);
L_8038772: cyc -= 2; if (!fz) { pc = 0x8038800u; goto out; }
L_8038774: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8038776: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8038778: cyc -= 2; r2 = 0x3000BF0u;
L_803877A: cyc -= 2; r1 = ldr16(r2 + 6);
L_803877C: cyc -= 2; SUBS(r0, r0, r1);
L_803877E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8038780: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8038782: cyc -= 2; r0 &= r3; NZ(r0);
L_8038784: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8038786: cyc -= 2; r1 = ldrsh(r4 + r6);
L_8038788: cyc -= 2; r2 = ldr16(r2 + 8);
L_803878A: cyc -= 2; SUBS(r1, r1, r2);
L_803878C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_803878E: cyc -= 2; r1 &= r3; NZ(r1);
L_8038790: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8038792: cyc -= 2; r0 |= r1; NZ(r0);
L_8038794: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038796: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8038798: cyc -= 2; r1 = rd8(r1 + 0);
L_803879A: cyc -= 2; r14 = 0x7FFF79Eu;
L_803879C: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x803879Fu; pc = t & ~1u; goto out; }
L_803879E: cyc -= 2; CMP(r0, 0xFu);
L_80387A0: cyc -= 2; if (fz) goto L_80387A6;
L_80387A2: cyc -= 2; CMP(r0, 0x2Au);
L_80387A4: cyc -= 2; if (!fz) goto L_80387AA;
L_80387A6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80387A8: cyc -= 2; w8(r5 + 0, r0);
L_80387AA: cyc -= 2; r0 = rd8(r4 + 21);
L_80387AC: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80387AE: cyc -= 2; r1 = 0x80CEC4Cu;
L_80387B0: cyc -= 2; ADDS(r0, r0, r1);
L_80387B2: cyc -= 2; r5 = rd8(r4 + 21);
L_80387B4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80387B6: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80387B8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80387BA: cyc -= 2; r2 = ldrsb(r0 + r2);
L_80387BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80387BE: cyc -= 2; r14 = 0x7FFF7C2u;
L_80387C0: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x80387C3u; pc = t & ~1u; goto out; }
L_80387C2: cyc -= 2; CMP(r0, 0xFu);
L_80387C4: cyc -= 2; if (fz) goto L_80387CA;
L_80387C6: cyc -= 2; CMP(r0, 0x2Au);
L_80387C8: cyc -= 2; if (!fz) { pc = 0x80387E0u; goto out; }
L_80387CA: cyc -= 2; r0 = rd8(r4 + 21);
L_80387CC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80387CE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80387D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80387D2: cyc -= 2; w8(r4 + 21, r0);
L_80387D4: cyc -= 2; { pc = 0x80387EEu; goto out; }
    pc = 0x80387D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1856(void)
{
    REGS();
    switch (pc) {
    case 0x80387E0u: goto L_80387E0;
    case 0x80387E2u: goto L_80387E2;
    case 0x80387E4u: goto L_80387E4;
    case 0x80387E6u: goto L_80387E6;
    case 0x80387E8u: goto L_80387E8;
    case 0x80387EAu: goto L_80387EA;
    case 0x80387ECu: goto L_80387EC;
    case 0x80387EEu: goto L_80387EE;
    case 0x80387F0u: goto L_80387F0;
    case 0x80387F2u: goto L_80387F2;
    case 0x80387F4u: goto L_80387F4;
    case 0x80387F6u: goto L_80387F6;
    case 0x80387F8u: goto L_80387F8;
    case 0x80387FAu: goto L_80387FA;
    case 0x80387FCu: goto L_80387FC;
    case 0x80387FEu: goto L_80387FE;
    case 0x8038800u: goto L_8038800;
    case 0x8038802u: goto L_8038802;
    case 0x8038804u: goto L_8038804;
    case 0x8038806u: goto L_8038806;
    case 0x8038808u: goto L_8038808;
    case 0x803880Au: goto L_803880A;
    case 0x803880Cu: goto L_803880C;
    case 0x803880Eu: goto L_803880E;
    case 0x8038810u: goto L_8038810;
    case 0x8038812u: goto L_8038812;
    case 0x8038814u: goto L_8038814;
    case 0x8038816u: goto L_8038816;
    case 0x8038818u: goto L_8038818;
    case 0x803881Au: goto L_803881A;
    case 0x803881Cu: goto L_803881C;
    case 0x803881Eu: goto L_803881E;
    case 0x8038820u: goto L_8038820;
    case 0x8038822u: goto L_8038822;
    default: goto bad;
    }
L_80387E0: cyc -= 2; r0 = ldr16(r4 + 42);
L_80387E2: cyc -= 2; CMP(r0, 0x0u);
L_80387E4: cyc -= 2; if (fz) goto L_80387EE;
L_80387E6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80387E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80387EA: cyc -= 2; r14 = 0x80037EEu;
L_80387EC: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x80387EFu; pc = t & ~1u; goto out; }
L_80387EE: cyc -= 2; r0 = rd8(r4 + 21);
L_80387F0: cyc -= 2; CMP(r5, r0);
L_80387F2: cyc -= 2; if (fz) goto L_8038800;
L_80387F4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80387F6: cyc -= 2; w8(r4 + 20, r0);
L_80387F8: cyc -= 2; r1 = rd8(r4 + 20);
L_80387FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80387FC: cyc -= 2; r14 = 0x8003800u;
L_80387FE: cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8038801u; pc = t & ~1u; goto out; }
L_8038800: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038802: cyc -= 2; r14 = 0x8003806u;
L_8038804: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x8038807u; pc = t & ~1u; goto out; }
L_8038806: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038808: cyc -= 2; ADDS(r1, r1, 0x82u);
L_803880A: cyc -= 2; r0 = rd8(r1 + 0);
L_803880C: cyc -= 2; CMP(r0, 0x0u);
L_803880E: cyc -= 2; if (!fz) goto L_8038818;
L_8038810: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038812: cyc -= 2; r14 = 0x80AD816u;
L_8038814: cyc -= 2; { u32 t = r14 + 3282; r14 = 0x8038817u; pc = t & ~1u; goto out; }
L_8038816: cyc -= 2; goto L_8038822;
L_8038818: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803881A: cyc -= 2; w8(r1 + 0, r0);
L_803881C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803881E: cyc -= 2; r14 = 0x806E822u;
L_8038820: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x8038823u; pc = t & ~1u; goto out; }
L_8038822: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1857(void)
{
    REGS();
    switch (pc) {
    case 0x8038824u: goto L_8038824;
    case 0x8038826u: goto L_8038826;
    case 0x8038828u: goto L_8038828;
    case 0x803882Au: goto L_803882A;
    case 0x803882Cu: goto L_803882C;
    case 0x803882Eu: goto L_803882E;
    case 0x8038830u: goto L_8038830;
    case 0x8038832u: goto L_8038832;
    case 0x8038834u: goto L_8038834;
    case 0x8038836u: goto L_8038836;
    case 0x8038838u: goto L_8038838;
    case 0x803883Au: goto L_803883A;
    case 0x803883Cu: goto L_803883C;
    default: goto bad;
    }
L_8038824: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038826: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038828: cyc -= 2; r1 = 0x80CED2Cu;
L_803882A: cyc -= 2; r14 = 0x800082Eu;
L_803882C: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x803882Fu; pc = t & ~1u; goto out; }
L_803882E: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8038830: cyc -= 2; SUBS(r3, 0u, r3);
L_8038832: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038834: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038836: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8038838: cyc -= 2; r14 = 0x804983Cu;
L_803883A: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x803883Du; pc = t & ~1u; goto out; }
L_803883C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803883Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1858(void)
{
    REGS();
    switch (pc) {
    case 0x8038844u: goto L_8038844;
    case 0x8038846u: goto L_8038846;
    case 0x8038848u: goto L_8038848;
    case 0x803884Au: goto L_803884A;
    case 0x803884Cu: goto L_803884C;
    case 0x803884Eu: goto L_803884E;
    case 0x8038850u: goto L_8038850;
    case 0x8038852u: goto L_8038852;
    case 0x8038854u: goto L_8038854;
    default: goto bad;
    }
L_8038844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8038846: cyc -= 2; r2 = 0x80CED44u;
L_8038848: cyc -= 2; r1 = rd8(r0 + 12);
L_803884A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803884C: cyc -= 2; ADDS(r1, r1, r2);
L_803884E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8038850: cyc -= 2; r14 = 0x8000854u;
L_8038852: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8038855u; pc = t & ~1u; goto out; }
L_8038854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1859(void)
{
    REGS();
    switch (pc) {
    case 0x803885Cu: goto L_803885C;
    case 0x803885Eu: goto L_803885E;
    case 0x8038860u: goto L_8038860;
    case 0x8038862u: goto L_8038862;
    case 0x8038864u: goto L_8038864;
    case 0x8038866u: goto L_8038866;
    case 0x8038868u: goto L_8038868;
    case 0x803886Au: goto L_803886A;
    case 0x803886Cu: goto L_803886C;
    case 0x803886Eu: goto L_803886E;
    case 0x8038870u: goto L_8038870;
    case 0x8038872u: goto L_8038872;
    case 0x8038874u: goto L_8038874;
    case 0x8038876u: goto L_8038876;
    case 0x8038878u: goto L_8038878;
    case 0x803887Au: goto L_803887A;
    case 0x803887Cu: goto L_803887C;
    case 0x803887Eu: goto L_803887E;
    case 0x8038880u: goto L_8038880;
    case 0x8038882u: goto L_8038882;
    case 0x8038884u: goto L_8038884;
    case 0x8038886u: goto L_8038886;
    case 0x8038888u: goto L_8038888;
    case 0x803888Au: goto L_803888A;
    case 0x803888Cu: goto L_803888C;
    case 0x803888Eu: goto L_803888E;
    case 0x8038890u: goto L_8038890;
    case 0x8038892u: goto L_8038892;
    case 0x8038894u: goto L_8038894;
    case 0x8038896u: goto L_8038896;
    case 0x8038898u: goto L_8038898;
    case 0x803889Au: goto L_803889A;
    case 0x803889Cu: goto L_803889C;
    case 0x803889Eu: goto L_803889E;
    case 0x80388A0u: goto L_80388A0;
    case 0x80388A2u: goto L_80388A2;
    case 0x80388A4u: goto L_80388A4;
    case 0x80388A6u: goto L_80388A6;
    case 0x80388A8u: goto L_80388A8;
    case 0x80388AAu: goto L_80388AA;
    case 0x80388ACu: goto L_80388AC;
    case 0x80388AEu: goto L_80388AE;
    case 0x80388B0u: goto L_80388B0;
    case 0x80388B2u: goto L_80388B2;
    case 0x80388B4u: goto L_80388B4;
    case 0x80388B6u: goto L_80388B6;
    default: goto bad;
    }
L_803885C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803885E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038860: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8038862: cyc -= 2; ADDS(r6, r6, 0x43u);
L_8038864: cyc -= 2; r0 = rd8(r6 + 0);
L_8038866: cyc -= 2; CMP(r0, 0x0u);
L_8038868: cyc -= 2; if (fz) goto L_8038872;
L_803886A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803886C: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_803886E: cyc -= 2; r14 = 0x8049872u;
L_8038870: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8038873u; pc = t & ~1u; goto out; }
L_8038872: cyc -= 2; r1 = 0x80CED2Cu;
L_8038874: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038876: cyc -= 2; r14 = 0x804987Au;
L_8038878: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x803887Bu; pc = t & ~1u; goto out; }
L_803887A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803887C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803887E: cyc -= 2; r1 = rd8(r0 + 0);
L_8038880: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038882: cyc -= 2; r0 &= r1; NZ(r0);
L_8038884: cyc -= 2; CMP(r0, 0x0u);
L_8038886: cyc -= 2; if (fz) { pc = 0x80388EEu; goto out; }
L_8038888: cyc -= 2; r0 = rd8(r4 + 12);
L_803888A: cyc -= 2; CMP(r0, 0x4u);
L_803888C: cyc -= 2; if (fz) { pc = 0x80388EEu; goto out; }
L_803888E: cyc -= 2; r5 = ldr32(r4 + 84);
L_8038890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038892: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8038894: cyc -= 2; r0 = rd8(r0 + 0);
L_8038896: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8038898: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_803889A: cyc -= 2; w8(r1 + 0, r0);
L_803889C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803889E: cyc -= 2; ADDS(r2, r2, 0x3Eu);
L_80388A0: cyc -= 2; r1 = rd8(r2 + 0);
L_80388A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80388A4: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80388A6: cyc -= 2; w8(r0 + 0, r1);
L_80388A8: cyc -= 2; r0 = rd8(r6 + 0);
L_80388AA: cyc -= 2; CMP(r0, 0x0u);
L_80388AC: cyc -= 2; if (fz) { pc = 0x80388BCu; goto out; }
L_80388AE: cyc -= 2; r1 = rd8(r5 + 16);
L_80388B0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80388B2: cyc -= 2; r0 &= r1; NZ(r0);
L_80388B4: cyc -= 2; w8(r5 + 16, r0);
L_80388B6: cyc -= 2; { pc = 0x80388EEu; goto out; }
    pc = 0x80388B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1860(void)
{
    REGS();
    switch (pc) {
    case 0x80388BCu: goto L_80388BC;
    case 0x80388BEu: goto L_80388BE;
    case 0x80388C0u: goto L_80388C0;
    case 0x80388C2u: goto L_80388C2;
    case 0x80388C4u: goto L_80388C4;
    case 0x80388C6u: goto L_80388C6;
    case 0x80388C8u: goto L_80388C8;
    case 0x80388CAu: goto L_80388CA;
    case 0x80388CCu: goto L_80388CC;
    case 0x80388CEu: goto L_80388CE;
    case 0x80388D0u: goto L_80388D0;
    case 0x80388D2u: goto L_80388D2;
    case 0x80388D4u: goto L_80388D4;
    case 0x80388D6u: goto L_80388D6;
    case 0x80388D8u: goto L_80388D8;
    case 0x80388DAu: goto L_80388DA;
    case 0x80388DCu: goto L_80388DC;
    case 0x80388DEu: goto L_80388DE;
    case 0x80388E0u: goto L_80388E0;
    case 0x80388E2u: goto L_80388E2;
    case 0x80388E4u: goto L_80388E4;
    case 0x80388E6u: goto L_80388E6;
    case 0x80388E8u: goto L_80388E8;
    case 0x80388EAu: goto L_80388EA;
    case 0x80388ECu: goto L_80388EC;
    case 0x80388EEu: goto L_80388EE;
    default: goto bad;
    }
L_80388BC: cyc -= 2; r0 = rd8(r4 + 12);
L_80388BE: cyc -= 2; CMP(r0, 0x1u);
L_80388C0: cyc -= 2; if (!fz) goto L_80388EE;
L_80388C2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80388C4: cyc -= 2; ADDS(r0, r0, 0x12u);
L_80388C6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80388C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80388CA: cyc -= 2; w8(r5 + 21, r0);
L_80388CC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80388CE: cyc -= 2; w8(r5 + 20, r0);
L_80388D0: cyc -= 2; r0 = rd8(r2 + 0);
L_80388D2: cyc -= 2; ADDS(r0, r0, 0x14u);
L_80388D4: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80388D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80388D8: cyc -= 2; w8(r4 + 21, r0);
L_80388DA: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80388DC: cyc -= 2; w8(r4 + 20, r0);
L_80388DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80388E0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80388E2: cyc -= 2; r14 = 0x80388E6u;
L_80388E4: cyc -= 2; { u32 t = r14 + 782; r14 = 0x80388E7u; pc = t & ~1u; goto out; }
L_80388E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80388E8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80388EA: cyc -= 2; r14 = 0x80388EEu;
L_80388EC: cyc -= 2; { u32 t = r14 + 774; r14 = 0x80388EFu; pc = t & ~1u; goto out; }
L_80388EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80388F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1861(void)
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

void rec_1862(void)
{
    REGS();
    switch (pc) {
    case 0x80388F4u: goto L_80388F4;
    case 0x80388F6u: goto L_80388F6;
    case 0x80388F8u: goto L_80388F8;
    case 0x80388FAu: goto L_80388FA;
    case 0x80388FCu: goto L_80388FC;
    case 0x80388FEu: goto L_80388FE;
    case 0x8038900u: goto L_8038900;
    case 0x8038902u: goto L_8038902;
    case 0x8038904u: goto L_8038904;
    case 0x8038906u: goto L_8038906;
    case 0x8038908u: goto L_8038908;
    case 0x803890Au: goto L_803890A;
    case 0x803890Cu: goto L_803890C;
    case 0x803890Eu: goto L_803890E;
    case 0x8038910u: goto L_8038910;
    case 0x8038912u: goto L_8038912;
    case 0x8038914u: goto L_8038914;
    case 0x8038916u: goto L_8038916;
    case 0x8038918u: goto L_8038918;
    case 0x803891Au: goto L_803891A;
    case 0x803891Cu: goto L_803891C;
    case 0x803891Eu: goto L_803891E;
    case 0x8038920u: goto L_8038920;
    case 0x8038922u: goto L_8038922;
    case 0x8038924u: goto L_8038924;
    case 0x8038926u: goto L_8038926;
    case 0x8038928u: goto L_8038928;
    case 0x803892Au: goto L_803892A;
    case 0x803892Cu: goto L_803892C;
    case 0x803892Eu: goto L_803892E;
    case 0x8038930u: goto L_8038930;
    case 0x8038932u: goto L_8038932;
    case 0x8038934u: goto L_8038934;
    case 0x8038936u: goto L_8038936;
    case 0x8038938u: goto L_8038938;
    case 0x803893Au: goto L_803893A;
    case 0x803893Cu: goto L_803893C;
    case 0x803893Eu: goto L_803893E;
    case 0x8038940u: goto L_8038940;
    case 0x8038942u: goto L_8038942;
    case 0x8038944u: goto L_8038944;
    case 0x8038946u: goto L_8038946;
    case 0x8038948u: goto L_8038948;
    case 0x803894Au: goto L_803894A;
    case 0x803894Cu: goto L_803894C;
    case 0x803894Eu: goto L_803894E;
    case 0x8038950u: goto L_8038950;
    case 0x8038952u: goto L_8038952;
    case 0x8038954u: goto L_8038954;
    case 0x8038956u: goto L_8038956;
    default: goto bad;
    }
L_80388F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80388F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80388F8: cyc -= 2; r0 = 0x13u; NZ(r0);
L_80388FA: cyc -= 2; r14 = 0x80A68FEu;
L_80388FC: cyc -= 2; { u32 t = r14 + 3546; r14 = 0x80388FFu; pc = t & ~1u; goto out; }
L_80388FE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8038900: cyc -= 2; CMP(r6, 0x0u);
L_8038902: cyc -= 2; if (fz) goto L_8038956;
L_8038904: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038906: cyc -= 2; r14 = 0x804990Au;
L_8038908: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x803890Bu; pc = t & ~1u; goto out; }
L_803890A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_803890C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803890E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8038910: cyc -= 2; w8(r5 + 12, r0);
L_8038912: cyc -= 2; r1 = rd8(r5 + 24);
L_8038914: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8038916: cyc -= 2; r0 &= r1; NZ(r0);
L_8038918: cyc -= 2; r0 |= r2; NZ(r0);
L_803891A: cyc -= 2; w8(r5 + 24, r0);
L_803891C: cyc -= 2; r1 = rd8(r5 + 16);
L_803891E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038920: cyc -= 2; r0 |= r1; NZ(r0);
L_8038922: cyc -= 2; w8(r5 + 16, r0);
L_8038924: cyc -= 2; w32(r5 + 84, r6);
L_8038926: cyc -= 2; r14 = 0x800092Au;
L_8038928: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x803892Bu; pc = t & ~1u; goto out; }
L_803892A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803892C: cyc -= 2; r0 &= r1; NZ(r0);
L_803892E: cyc -= 2; w8(r5 + 20, r0);
L_8038930: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038932: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8038934: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038936: cyc -= 2; w16(r0 + 0, r4);
L_8038938: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803893A: cyc -= 2; w8(r0 + 0, r1);
L_803893C: cyc -= 2; w32(r6 + 80, r5);
L_803893E: cyc -= 2; w8(r6 + 10, r1);
L_8038940: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8038942: cyc -= 2; w8(r6 + 20, r0);
L_8038944: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038946: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8038948: cyc -= 2; r1 = rd8(r0 + 0);
L_803894A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803894C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_803894E: cyc -= 2; w8(r0 + 0, r1);
L_8038950: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038952: cyc -= 2; r14 = 0x8038956u;
L_8038954: cyc -= 2; { u32 t = r14 + 450; r14 = 0x8038957u; pc = t & ~1u; goto out; }
L_8038956: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1863(void)
{
    REGS();
    switch (pc) {
    case 0x8038958u: goto L_8038958;
    case 0x803895Au: goto L_803895A;
    case 0x803895Cu: goto L_803895C;
    case 0x803895Eu: goto L_803895E;
    case 0x8038960u: goto L_8038960;
    case 0x8038962u: goto L_8038962;
    case 0x8038964u: goto L_8038964;
    case 0x8038966u: goto L_8038966;
    case 0x8038968u: goto L_8038968;
    case 0x803896Au: goto L_803896A;
    case 0x803896Cu: goto L_803896C;
    case 0x803896Eu: goto L_803896E;
    case 0x8038970u: goto L_8038970;
    case 0x8038972u: goto L_8038972;
    case 0x8038974u: goto L_8038974;
    case 0x8038976u: goto L_8038976;
    case 0x8038978u: goto L_8038978;
    case 0x803897Au: goto L_803897A;
    case 0x803897Cu: goto L_803897C;
    case 0x803897Eu: goto L_803897E;
    case 0x8038980u: goto L_8038980;
    case 0x8038982u: goto L_8038982;
    case 0x8038984u: goto L_8038984;
    case 0x8038986u: goto L_8038986;
    case 0x8038988u: goto L_8038988;
    case 0x803898Au: goto L_803898A;
    case 0x803898Cu: goto L_803898C;
    case 0x803898Eu: goto L_803898E;
    case 0x8038990u: goto L_8038990;
    case 0x8038992u: goto L_8038992;
    case 0x8038994u: goto L_8038994;
    case 0x8038996u: goto L_8038996;
    case 0x8038998u: goto L_8038998;
    case 0x803899Au: goto L_803899A;
    case 0x803899Cu: goto L_803899C;
    case 0x803899Eu: goto L_803899E;
    case 0x80389A0u: goto L_80389A0;
    case 0x80389A2u: goto L_80389A2;
    case 0x80389A4u: goto L_80389A4;
    case 0x80389A6u: goto L_80389A6;
    case 0x80389A8u: goto L_80389A8;
    case 0x80389AAu: goto L_80389AA;
    case 0x80389ACu: goto L_80389AC;
    case 0x80389AEu: goto L_80389AE;
    case 0x80389B0u: goto L_80389B0;
    case 0x80389B2u: goto L_80389B2;
    case 0x80389B4u: goto L_80389B4;
    case 0x80389B6u: goto L_80389B6;
    case 0x80389B8u: goto L_80389B8;
    case 0x80389BAu: goto L_80389BA;
    case 0x80389BCu: goto L_80389BC;
    case 0x80389BEu: goto L_80389BE;
    case 0x80389C0u: goto L_80389C0;
    case 0x80389C2u: goto L_80389C2;
    case 0x80389C4u: goto L_80389C4;
    case 0x80389C6u: goto L_80389C6;
    case 0x80389C8u: goto L_80389C8;
    case 0x80389CAu: goto L_80389CA;
    case 0x80389CCu: goto L_80389CC;
    case 0x80389CEu: goto L_80389CE;
    case 0x80389D0u: goto L_80389D0;
    case 0x80389D2u: goto L_80389D2;
    case 0x80389D4u: goto L_80389D4;
    case 0x80389D6u: goto L_80389D6;
    case 0x80389D8u: goto L_80389D8;
    case 0x80389DAu: goto L_80389DA;
    case 0x80389DCu: goto L_80389DC;
    case 0x80389DEu: goto L_80389DE;
    default: goto bad;
    }
L_8038958: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803895A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803895C: cyc -= 2; r6 = ldr32(r4 + 84);
L_803895E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038960: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8038962: cyc -= 2; r0 = ldr16(r1 + 0);
L_8038964: cyc -= 2; CMP(r0, 0x0u);
L_8038966: cyc -= 2; if (fz) goto L_8038978;
L_8038968: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803896A: cyc -= 2; w16(r1 + 0, r0);
L_803896C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803896E: cyc -= 2; CMP(r0, 0x0u);
L_8038970: cyc -= 2; if (!fz) goto L_80389D8;
L_8038972: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038974: cyc -= 2; w16(r4 + 36, r0);
L_8038976: cyc -= 2; goto L_80389D8;
L_8038978: cyc -= 2; r0 = rd8(r4 + 15);
L_803897A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803897C: cyc -= 2; w8(r4 + 15, r0);
L_803897E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038980: cyc -= 2; CMP(r0, 0x0u);
L_8038982: cyc -= 2; if (!fz) goto L_8038992;
L_8038984: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038986: cyc -= 2; r14 = 0x803898Au;
L_8038988: cyc -= 2; { u32 t = r14 + 398; r14 = 0x803898Bu; pc = t & ~1u; goto out; }
L_803898A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803898C: cyc -= 2; r14 = 0x8038990u;
L_803898E: cyc -= 2; { u32 t = r14 + 524; r14 = 0x8038991u; pc = t & ~1u; goto out; }
L_8038990: cyc -= 2; goto L_80389D8;
L_8038992: cyc -= 2; r0 = rd8(r4 + 14);
L_8038994: cyc -= 2; CMP(r0, 0x0u);
L_8038996: cyc -= 2; if (fz) goto L_803899E;
L_8038998: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803899A: cyc -= 2; w8(r4 + 14, r0);
L_803899C: cyc -= 2; goto L_80389D8;
L_803899E: cyc -= 2; r0 = ldr16(r4 + 42);
L_80389A0: cyc -= 2; CMP(r0, 0x0u);
L_80389A2: cyc -= 2; if (fz) goto L_80389D8;
L_80389A4: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80389A6: cyc -= 2; w8(r4 + 14, r0);
L_80389A8: cyc -= 2; r1 = rd8(r6 + 20);
L_80389AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80389AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80389AE: cyc -= 2; CMP(r0, 0x0u);
L_80389B0: cyc -= 2; if (!fz) goto L_80389CC;
L_80389B2: cyc -= 2; r5 = rd8(r6 + 20);
L_80389B4: cyc -= 2; r14 = 0x80009B8u;
L_80389B6: cyc -= 2; { u32 t = r14 + 1248; r14 = 0x80389B9u; pc = t & ~1u; goto out; }
L_80389B8: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80389BA: cyc -= 2; r1 &= r0; NZ(r1);
L_80389BC: cyc -= 2; CMP(r1, 0x0u);
L_80389BE: cyc -= 2; if (fz) goto L_80389C4;
L_80389C0: cyc -= 2; ADDS(r1, r5, 0x1u);
L_80389C2: cyc -= 2; goto L_80389C6;
L_80389C4: cyc -= 2; ADDS(r1, r5, 0x7u);
L_80389C6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80389C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80389CA: cyc -= 2; w8(r6 + 20, r0);
L_80389CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80389CE: cyc -= 2; r14 = 0x80389D2u;
L_80389D0: cyc -= 2; { u32 t = r14 + 326; r14 = 0x80389D3u; pc = t & ~1u; goto out; }
L_80389D2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80389D4: cyc -= 2; r14 = 0x80389D8u;
L_80389D6: cyc -= 2; { u32 t = r14 + 452; r14 = 0x80389D9u; pc = t & ~1u; goto out; }
L_80389D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80389DA: cyc -= 2; r14 = 0x80389DEu;
L_80389DC: cyc -= 2; { u32 t = r14 + 290; r14 = 0x80389DFu; pc = t & ~1u; goto out; }
L_80389DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80389E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1864(void)
{
    REGS();
    switch (pc) {
    case 0x80389E0u: goto L_80389E0;
    case 0x80389E2u: goto L_80389E2;
    case 0x80389E4u: goto L_80389E4;
    case 0x80389E6u: goto L_80389E6;
    case 0x80389E8u: goto L_80389E8;
    case 0x80389EAu: goto L_80389EA;
    case 0x80389ECu: goto L_80389EC;
    case 0x80389EEu: goto L_80389EE;
    case 0x80389F0u: goto L_80389F0;
    case 0x80389F2u: goto L_80389F2;
    case 0x80389F4u: goto L_80389F4;
    case 0x80389F6u: goto L_80389F6;
    case 0x80389F8u: goto L_80389F8;
    case 0x80389FAu: goto L_80389FA;
    case 0x80389FCu: goto L_80389FC;
    case 0x80389FEu: goto L_80389FE;
    case 0x8038A00u: goto L_8038A00;
    case 0x8038A02u: goto L_8038A02;
    case 0x8038A04u: goto L_8038A04;
    case 0x8038A06u: goto L_8038A06;
    case 0x8038A08u: goto L_8038A08;
    case 0x8038A0Au: goto L_8038A0A;
    case 0x8038A0Cu: goto L_8038A0C;
    case 0x8038A0Eu: goto L_8038A0E;
    case 0x8038A10u: goto L_8038A10;
    case 0x8038A12u: goto L_8038A12;
    case 0x8038A14u: goto L_8038A14;
    case 0x8038A16u: goto L_8038A16;
    case 0x8038A18u: goto L_8038A18;
    case 0x8038A1Au: goto L_8038A1A;
    case 0x8038A1Cu: goto L_8038A1C;
    case 0x8038A1Eu: goto L_8038A1E;
    case 0x8038A20u: goto L_8038A20;
    case 0x8038A22u: goto L_8038A22;
    case 0x8038A24u: goto L_8038A24;
    case 0x8038A26u: goto L_8038A26;
    case 0x8038A28u: goto L_8038A28;
    case 0x8038A2Au: goto L_8038A2A;
    case 0x8038A2Cu: goto L_8038A2C;
    case 0x8038A2Eu: goto L_8038A2E;
    case 0x8038A30u: goto L_8038A30;
    case 0x8038A32u: goto L_8038A32;
    case 0x8038A34u: goto L_8038A34;
    case 0x8038A36u: goto L_8038A36;
    case 0x8038A38u: goto L_8038A38;
    case 0x8038A3Au: goto L_8038A3A;
    case 0x8038A3Cu: goto L_8038A3C;
    case 0x8038A3Eu: goto L_8038A3E;
    case 0x8038A40u: goto L_8038A40;
    case 0x8038A42u: goto L_8038A42;
    case 0x8038A44u: goto L_8038A44;
    case 0x8038A46u: goto L_8038A46;
    case 0x8038A48u: goto L_8038A48;
    case 0x8038A4Au: goto L_8038A4A;
    case 0x8038A4Cu: goto L_8038A4C;
    case 0x8038A4Eu: goto L_8038A4E;
    case 0x8038A50u: goto L_8038A50;
    case 0x8038A52u: goto L_8038A52;
    case 0x8038A54u: goto L_8038A54;
    case 0x8038A56u: goto L_8038A56;
    case 0x8038A58u: goto L_8038A58;
    case 0x8038A5Au: goto L_8038A5A;
    case 0x8038A5Cu: goto L_8038A5C;
    case 0x8038A5Eu: goto L_8038A5E;
    case 0x8038A60u: goto L_8038A60;
    case 0x8038A62u: goto L_8038A62;
    case 0x8038A64u: goto L_8038A64;
    case 0x8038A66u: goto L_8038A66;
    case 0x8038A68u: goto L_8038A68;
    case 0x8038A6Au: goto L_8038A6A;
    case 0x8038A6Cu: goto L_8038A6C;
    case 0x8038A6Eu: goto L_8038A6E;
    case 0x8038A70u: goto L_8038A70;
    case 0x8038A72u: goto L_8038A72;
    case 0x8038A74u: goto L_8038A74;
    default: goto bad;
    }
L_80389E0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80389E2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80389E4: cyc -= 2; r6 = ldr32(r5 + 84);
L_80389E6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80389E8: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80389EA: cyc -= 2; r0 = ldr16(r1 + 0);
L_80389EC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80389EE: cyc -= 2; w16(r1 + 0, r0);
L_80389F0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80389F2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
L_80389F4: cyc -= 2; CMP(r7, 0x0u);
L_80389F6: cyc -= 2; if (!fz) goto L_8038A30;
L_80389F8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80389FA: cyc -= 2; w8(r5 + 12, r1);
L_80389FC: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80389FE: cyc -= 2; ADDS(r2, r2, 0x82u);
L_8038A00: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8038A02: cyc -= 2; w8(r2 + 0, r0);
L_8038A04: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038A06: cyc -= 2; w16(r5 + 36, r0);
L_8038A08: cyc -= 2; r4 = 0x20u; NZ(r4);
L_8038A0A: cyc -= 2; w8(r5 + 15, r4);
L_8038A0C: cyc -= 2; w8(r6 + 12, r1);
L_8038A0E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8038A10: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8038A12: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8038A14: cyc -= 2; w8(r1 + 0, r0);
L_8038A16: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8038A18: cyc -= 2; w8(r6 + 20, r0);
L_8038A1A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038A1C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038A1E: cyc -= 2; r14 = 0x8038A22u;
L_8038A20: cyc -= 2; { u32 t = r14 + 466; r14 = 0x8038A23u; pc = t & ~1u; goto out; }
L_8038A22: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8038A24: cyc -= 2; r14 = 0x8038A28u;
L_8038A26: cyc -= 2; { u32 t = r14 + 372; r14 = 0x8038A29u; pc = t & ~1u; goto out; }
L_8038A28: cyc -= 2; w8(r6 + 15, r4);
L_8038A2A: cyc -= 2; w32(r6 + 80, r7);
L_8038A2C: cyc -= 2; w32(r6 + 84, r5);
L_8038A2E: cyc -= 2; goto L_8038A6E;
L_8038A30: cyc -= 2; r0 = rd8(r5 + 15);
L_8038A32: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038A34: cyc -= 2; w8(r5 + 15, r0);
L_8038A36: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038A38: cyc -= 2; CMP(r0, 0x0u);
L_8038A3A: cyc -= 2; if (!fz) goto L_8038A6E;
L_8038A3C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8038A3E: cyc -= 2; w8(r5 + 15, r0);
L_8038A40: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038A42: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038A44: cyc -= 2; r14 = 0x8049A48u;
L_8038A46: cyc -= 2; { u32 t = r14 + 600; r14 = 0x8038A49u; pc = t & ~1u; goto out; }
L_8038A48: cyc -= 2; w8(r5 + 21, r0);
L_8038A4A: cyc -= 2; r0 = rd8(r5 + 21);
L_8038A4C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8038A4E: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8038A50: cyc -= 2; r0 &= r1; NZ(r0);
L_8038A52: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8038A54: cyc -= 2; w8(r6 + 20, r1);
L_8038A56: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8038A58: cyc -= 2; r0 &= r1; NZ(r0);
L_8038A5A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8038A5C: cyc -= 2; w8(r5 + 20, r0);
L_8038A5E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038A60: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038A62: cyc -= 2; r14 = 0x8038A66u;
L_8038A64: cyc -= 2; { u32 t = r14 + 398; r14 = 0x8038A67u; pc = t & ~1u; goto out; }
L_8038A66: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8038A68: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8038A6A: cyc -= 2; r14 = 0x8038A6Eu;
L_8038A6C: cyc -= 2; { u32 t = r14 + 390; r14 = 0x8038A6Fu; pc = t & ~1u; goto out; }
L_8038A6E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038A70: cyc -= 2; r14 = 0x8038A74u;
L_8038A72: cyc -= 2; { u32 t = r14 + 140; r14 = 0x8038A75u; pc = t & ~1u; goto out; }
L_8038A74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038A76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1865(void)
{
    REGS();
    switch (pc) {
    case 0x8038A78u: goto L_8038A78;
    case 0x8038A7Au: goto L_8038A7A;
    case 0x8038A7Cu: goto L_8038A7C;
    case 0x8038A7Eu: goto L_8038A7E;
    case 0x8038A80u: goto L_8038A80;
    case 0x8038A82u: goto L_8038A82;
    case 0x8038A84u: goto L_8038A84;
    case 0x8038A86u: goto L_8038A86;
    case 0x8038A88u: goto L_8038A88;
    case 0x8038A8Au: goto L_8038A8A;
    case 0x8038A8Cu: goto L_8038A8C;
    case 0x8038A8Eu: goto L_8038A8E;
    case 0x8038A90u: goto L_8038A90;
    case 0x8038A92u: goto L_8038A92;
    case 0x8038A94u: goto L_8038A94;
    case 0x8038A96u: goto L_8038A96;
    case 0x8038A98u: goto L_8038A98;
    case 0x8038A9Au: goto L_8038A9A;
    case 0x8038A9Cu: goto L_8038A9C;
    case 0x8038A9Eu: goto L_8038A9E;
    case 0x8038AA0u: goto L_8038AA0;
    case 0x8038AA2u: goto L_8038AA2;
    case 0x8038AA4u: goto L_8038AA4;
    case 0x8038AA6u: goto L_8038AA6;
    case 0x8038AA8u: goto L_8038AA8;
    case 0x8038AAAu: goto L_8038AAA;
    case 0x8038AACu: goto L_8038AAC;
    case 0x8038AAEu: goto L_8038AAE;
    case 0x8038AB0u: goto L_8038AB0;
    case 0x8038AB2u: goto L_8038AB2;
    case 0x8038AB4u: goto L_8038AB4;
    case 0x8038AB6u: goto L_8038AB6;
    case 0x8038AB8u: goto L_8038AB8;
    case 0x8038ABAu: goto L_8038ABA;
    case 0x8038ABCu: goto L_8038ABC;
    case 0x8038ABEu: goto L_8038ABE;
    case 0x8038AC0u: goto L_8038AC0;
    case 0x8038AC2u: goto L_8038AC2;
    case 0x8038AC4u: goto L_8038AC4;
    case 0x8038AC6u: goto L_8038AC6;
    case 0x8038AC8u: goto L_8038AC8;
    case 0x8038ACAu: goto L_8038ACA;
    case 0x8038ACCu: goto L_8038ACC;
    case 0x8038ACEu: goto L_8038ACE;
    default: goto bad;
    }
L_8038A78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038A7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038A7C: cyc -= 2; r0 = rd8(r4 + 15);
L_8038A7E: cyc -= 2; CMP(r0, 0x0u);
L_8038A80: cyc -= 2; if (fz) goto L_8038A88;
L_8038A82: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038A84: cyc -= 2; w8(r4 + 15, r0);
L_8038A86: cyc -= 2; goto L_8038ACE;
L_8038A88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038A8A: cyc -= 2; r14 = 0x8003A8Eu;
L_8038A8C: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8038A8Fu; pc = t & ~1u; goto out; }
L_8038A8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038A90: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8038A92: cyc -= 2; r1 = rd8(r0 + 0);
L_8038A94: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8038A96: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8038A98: cyc -= 2; r0 &= r1; NZ(r0);
L_8038A9A: cyc -= 2; CMP(r0, 0x0u);
L_8038A9C: cyc -= 2; if (fz) goto L_8038ACE;
L_8038A9E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8038AA0: cyc -= 2; w8(r4 + 12, r0);
L_8038AA2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038AA4: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8038AA6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8038AA8: cyc -= 2; w8(r1 + 0, r0);
L_8038AAA: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8038AAC: cyc -= 2; w8(r4 + 14, r0);
L_8038AAE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8038AB0: cyc -= 2; w8(r4 + 15, r0);
L_8038AB2: cyc -= 2; r0 = rd8(r4 + 20);
L_8038AB4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8038AB6: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8038AB8: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8038ABA: cyc -= 2; r0 &= r1; NZ(r0);
L_8038ABC: cyc -= 2; w8(r4 + 21, r0);
L_8038ABE: cyc -= 2; w16(r4 + 36, r2);
L_8038AC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038AC2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038AC4: cyc -= 2; r14 = 0x8038AC8u;
L_8038AC6: cyc -= 2; { u32 t = r14 + 300; r14 = 0x8038AC9u; pc = t & ~1u; goto out; }
L_8038AC8: cyc -= 2; r0 = 0x15Bu;
L_8038ACA: cyc -= 2; r14 = 0x8003ACEu;
L_8038ACC: cyc -= 2; { u32 t = r14 + 2642; r14 = 0x8038ACFu; pc = t & ~1u; goto out; }
L_8038ACE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038AD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1866(void)
{
    REGS();
    switch (pc) {
    case 0x8038AD4u: goto L_8038AD4;
    case 0x8038AD6u: goto L_8038AD6;
    case 0x8038AD8u: goto L_8038AD8;
    case 0x8038ADAu: goto L_8038ADA;
    case 0x8038ADCu: goto L_8038ADC;
    case 0x8038ADEu: goto L_8038ADE;
    case 0x8038AE0u: goto L_8038AE0;
    case 0x8038AE2u: goto L_8038AE2;
    case 0x8038AE4u: goto L_8038AE4;
    case 0x8038AE6u: goto L_8038AE6;
    case 0x8038AE8u: goto L_8038AE8;
    case 0x8038AEAu: goto L_8038AEA;
    case 0x8038AECu: goto L_8038AEC;
    case 0x8038AEEu: goto L_8038AEE;
    case 0x8038AF0u: goto L_8038AF0;
    case 0x8038AF2u: goto L_8038AF2;
    case 0x8038AF4u: goto L_8038AF4;
    case 0x8038AF6u: goto L_8038AF6;
    case 0x8038AF8u: goto L_8038AF8;
    case 0x8038AFAu: goto L_8038AFA;
    case 0x8038AFCu: goto L_8038AFC;
    default: goto bad;
    }
L_8038AD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038AD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038AD8: cyc -= 2; r14 = 0x80ADADCu;
L_8038ADA: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x8038ADDu; pc = t & ~1u; goto out; }
L_8038ADC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038ADE: cyc -= 2; r14 = 0x8003AE2u;
L_8038AE0: cyc -= 2; { u32 t = r14 + 2158; r14 = 0x8038AE3u; pc = t & ~1u; goto out; }
L_8038AE2: cyc -= 2; r0 = rd8(r4 + 15);
L_8038AE4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038AE6: cyc -= 2; w8(r4 + 15, r0);
L_8038AE8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038AEA: cyc -= 2; CMP(r0, 0x0u);
L_8038AEC: cyc -= 2; if (!fz) goto L_8038AFC;
L_8038AEE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8038AF0: cyc -= 2; w8(r4 + 15, r0);
L_8038AF2: cyc -= 2; r0 = rd8(r4 + 21);
L_8038AF4: cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_8038AF6: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8038AF8: cyc -= 2; r0 &= r1; NZ(r0);
L_8038AFA: cyc -= 2; w8(r4 + 21, r0);
L_8038AFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1867(void)
{
    REGS();
    switch (pc) {
    case 0x8038B00u: goto L_8038B00;
    case 0x8038B02u: goto L_8038B02;
    case 0x8038B04u: goto L_8038B04;
    case 0x8038B06u: goto L_8038B06;
    case 0x8038B08u: goto L_8038B08;
    case 0x8038B0Au: goto L_8038B0A;
    case 0x8038B0Cu: goto L_8038B0C;
    case 0x8038B0Eu: goto L_8038B0E;
    case 0x8038B10u: goto L_8038B10;
    case 0x8038B12u: goto L_8038B12;
    case 0x8038B14u: goto L_8038B14;
    default: goto bad;
    }
L_8038B00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038B02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038B04: cyc -= 2; r14 = 0x8003B08u;
L_8038B06: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8038B09u; pc = t & ~1u; goto out; }
L_8038B08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038B0A: cyc -= 2; r14 = 0x80ADB0Eu;
L_8038B0C: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x8038B0Fu; pc = t & ~1u; goto out; }
L_8038B0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038B10: cyc -= 2; r14 = 0x8003B14u;
L_8038B12: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x8038B15u; pc = t & ~1u; goto out; }
L_8038B14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038B16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1868(void)
{
    REGS();
    switch (pc) {
    case 0x8038B18u: goto L_8038B18;
    case 0x8038B1Au: goto L_8038B1A;
    case 0x8038B1Cu: goto L_8038B1C;
    case 0x8038B1Eu: goto L_8038B1E;
    case 0x8038B20u: goto L_8038B20;
    case 0x8038B22u: goto L_8038B22;
    case 0x8038B24u: goto L_8038B24;
    case 0x8038B26u: goto L_8038B26;
    case 0x8038B28u: goto L_8038B28;
    case 0x8038B2Au: goto L_8038B2A;
    case 0x8038B2Cu: goto L_8038B2C;
    case 0x8038B2Eu: goto L_8038B2E;
    case 0x8038B30u: goto L_8038B30;
    case 0x8038B32u: goto L_8038B32;
    case 0x8038B34u: goto L_8038B34;
    case 0x8038B36u: goto L_8038B36;
    case 0x8038B38u: goto L_8038B38;
    case 0x8038B3Au: goto L_8038B3A;
    case 0x8038B3Cu: goto L_8038B3C;
    case 0x8038B3Eu: goto L_8038B3E;
    case 0x8038B40u: goto L_8038B40;
    case 0x8038B42u: goto L_8038B42;
    case 0x8038B44u: goto L_8038B44;
    case 0x8038B46u: goto L_8038B46;
    case 0x8038B48u: goto L_8038B48;
    case 0x8038B4Au: goto L_8038B4A;
    case 0x8038B4Cu: goto L_8038B4C;
    case 0x8038B4Eu: goto L_8038B4E;
    case 0x8038B50u: goto L_8038B50;
    case 0x8038B52u: goto L_8038B52;
    case 0x8038B54u: goto L_8038B54;
    case 0x8038B56u: goto L_8038B56;
    case 0x8038B58u: goto L_8038B58;
    default: goto bad;
    }
L_8038B18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8038B1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038B1C: cyc -= 2; r14 = 0x8000B20u;
L_8038B1E: cyc -= 2; { u32 t = r14 + 888; r14 = 0x8038B21u; pc = t & ~1u; goto out; }
L_8038B20: cyc -= 2; r1 = 0x80CED58u;
L_8038B22: cyc -= 2; r5 = 0x7u; NZ(r5);
L_8038B24: cyc -= 2; r0 &= r5; NZ(r0);
L_8038B26: cyc -= 2; ADDS(r0, r0, r1);
L_8038B28: cyc -= 2; r0 = rd8(r0 + 0);
L_8038B2A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038B2C: cyc -= 2; w8(r4 + 15, r0);
L_8038B2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038B30: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8038B32: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8038B34: cyc -= 2; w8(r0 + 0, r3);
L_8038B36: cyc -= 2; r0 = ldr32(r4 + 84);
L_8038B38: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8038B3A: cyc -= 2; w8(r0 + 0, r1);
L_8038B3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038B3E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8038B40: cyc -= 2; r0 = rd8(r1 + 0);
L_8038B42: cyc -= 2; CMP(r0, 0x0u);
L_8038B44: cyc -= 2; if (!fz) { pc = 0x8038B60u; goto out; }
L_8038B46: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8038B48: cyc -= 2; w8(r1 + 0, r0);
L_8038B4A: cyc -= 2; r0 = rd8(r4 + 20);
L_8038B4C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8038B4E: cyc -= 2; w8(r4 + 21, r0);
L_8038B50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038B52: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038B54: cyc -= 2; r14 = 0x8038B58u;
L_8038B56: cyc -= 2; { u32 t = r14 + 156; r14 = 0x8038B59u; pc = t & ~1u; goto out; }
L_8038B58: cyc -= 2; { pc = 0x8038B9Au; goto out; }
    pc = 0x8038B5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1869(void)
{
    REGS();
    switch (pc) {
    case 0x8038B60u: goto L_8038B60;
    case 0x8038B62u: goto L_8038B62;
    case 0x8038B64u: goto L_8038B64;
    case 0x8038B66u: goto L_8038B66;
    case 0x8038B68u: goto L_8038B68;
    case 0x8038B6Au: goto L_8038B6A;
    case 0x8038B6Cu: goto L_8038B6C;
    case 0x8038B6Eu: goto L_8038B6E;
    case 0x8038B70u: goto L_8038B70;
    case 0x8038B72u: goto L_8038B72;
    case 0x8038B74u: goto L_8038B74;
    case 0x8038B76u: goto L_8038B76;
    case 0x8038B78u: goto L_8038B78;
    case 0x8038B7Au: goto L_8038B7A;
    case 0x8038B7Cu: goto L_8038B7C;
    case 0x8038B7Eu: goto L_8038B7E;
    case 0x8038B80u: goto L_8038B80;
    case 0x8038B82u: goto L_8038B82;
    case 0x8038B84u: goto L_8038B84;
    case 0x8038B86u: goto L_8038B86;
    case 0x8038B88u: goto L_8038B88;
    case 0x8038B8Au: goto L_8038B8A;
    case 0x8038B8Cu: goto L_8038B8C;
    case 0x8038B8Eu: goto L_8038B8E;
    case 0x8038B90u: goto L_8038B90;
    case 0x8038B92u: goto L_8038B92;
    case 0x8038B94u: goto L_8038B94;
    case 0x8038B96u: goto L_8038B96;
    case 0x8038B98u: goto L_8038B98;
    case 0x8038B9Au: goto L_8038B9A;
    default: goto bad;
    }
L_8038B60: cyc -= 2; r2 = ldr32(r4 + 84);
L_8038B62: cyc -= 2; r1 = rd8(r2 + 20);
L_8038B64: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8038B66: cyc -= 2; r0 &= r1; NZ(r0);
L_8038B68: cyc -= 2; CMP(r0, 0x0u);
L_8038B6A: cyc -= 2; if (fz) goto L_8038B84;
L_8038B6C: cyc -= 2; r2 = rd8(r2 + 20);
L_8038B6E: cyc -= 2; r1 = rd8(r4 + 20);
L_8038B70: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8038B72: cyc -= 2; r0 &= r5; NZ(r0);
L_8038B74: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8038B76: cyc -= 2; CMP(r2, r0);
L_8038B78: cyc -= 2; if (!fz) goto L_8038B7C;
L_8038B7A: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8038B7C: cyc -= 2; ADDS(r3, r3, r1);
L_8038B7E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8038B80: cyc -= 2; r3 &= r0; NZ(r3);
L_8038B82: cyc -= 2; goto L_8038B88;
L_8038B84: cyc -= 2; r3 = rd8(r2 + 20);
L_8038B86: cyc -= 2; r1 = rd8(r4 + 20);
L_8038B88: cyc -= 2; CMP(r3, r1);
L_8038B8A: cyc -= 2; if (fz) goto L_8038B9A;
L_8038B8C: cyc -= 2; w8(r4 + 20, r3);
L_8038B8E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8038B90: cyc -= 2; w8(r4 + 21, r0);
L_8038B92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038B94: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038B96: cyc -= 2; r14 = 0x8038B9Au;
L_8038B98: cyc -= 2; { u32 t = r14 + 90; r14 = 0x8038B9Bu; pc = t & ~1u; goto out; }
L_8038B9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038B9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1870(void)
{
    REGS();
    switch (pc) {
    case 0x8038B9Cu: goto L_8038B9C;
    case 0x8038B9Eu: goto L_8038B9E;
    case 0x8038BA0u: goto L_8038BA0;
    case 0x8038BA2u: goto L_8038BA2;
    case 0x8038BA4u: goto L_8038BA4;
    case 0x8038BA6u: goto L_8038BA6;
    case 0x8038BA8u: goto L_8038BA8;
    case 0x8038BAAu: goto L_8038BAA;
    case 0x8038BACu: goto L_8038BAC;
    case 0x8038BAEu: goto L_8038BAE;
    case 0x8038BB0u: goto L_8038BB0;
    case 0x8038BB2u: goto L_8038BB2;
    case 0x8038BB4u: goto L_8038BB4;
    case 0x8038BB6u: goto L_8038BB6;
    case 0x8038BB8u: goto L_8038BB8;
    case 0x8038BBAu: goto L_8038BBA;
    case 0x8038BBCu: goto L_8038BBC;
    case 0x8038BBEu: goto L_8038BBE;
    case 0x8038BC0u: goto L_8038BC0;
    case 0x8038BC2u: goto L_8038BC2;
    case 0x8038BC4u: goto L_8038BC4;
    default: goto bad;
    }
L_8038B9C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8038B9E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8038BA0: cyc -= 2; r14 = 0x8000BA4u;
L_8038BA2: cyc -= 2; { u32 t = r14 + 756; r14 = 0x8038BA5u; pc = t & ~1u; goto out; }
L_8038BA4: cyc -= 2; r1 = 0x80CED60u;
L_8038BA6: cyc -= 2; r6 = 0x7u; NZ(r6);
L_8038BA8: cyc -= 2; r0 &= r6; NZ(r0);
L_8038BAA: cyc -= 2; ADDS(r0, r0, r1);
L_8038BAC: cyc -= 2; r0 = rd8(r0 + 0);
L_8038BAE: cyc -= 2; w8(r5 + 15, r0);
L_8038BB0: cyc -= 2; r0 = ldr32(r5 + 80);
L_8038BB2: cyc -= 2; r4 = rd8(r0 + 20);
L_8038BB4: cyc -= 2; r0 = rd8(r5 + 20);
L_8038BB6: cyc -= 2; CMP(r0, 0xFFu);
L_8038BB8: cyc -= 2; if (!fz) { pc = 0x8038BCCu; goto out; }
L_8038BBA: cyc -= 2; w8(r5 + 20, r4);
L_8038BBC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038BBE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8038BC0: cyc -= 2; r14 = 0x8038BC4u;
L_8038BC2: cyc -= 2; { u32 t = r14 + 48; r14 = 0x8038BC5u; pc = t & ~1u; goto out; }
L_8038BC4: cyc -= 2; { pc = 0x8038BECu; goto out; }
    pc = 0x8038BC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1871(void)
{
    REGS();
    switch (pc) {
    case 0x8038BCCu: goto L_8038BCC;
    case 0x8038BCEu: goto L_8038BCE;
    case 0x8038BD0u: goto L_8038BD0;
    case 0x8038BD2u: goto L_8038BD2;
    case 0x8038BD4u: goto L_8038BD4;
    case 0x8038BD6u: goto L_8038BD6;
    case 0x8038BD8u: goto L_8038BD8;
    case 0x8038BDAu: goto L_8038BDA;
    case 0x8038BDCu: goto L_8038BDC;
    case 0x8038BDEu: goto L_8038BDE;
    case 0x8038BE0u: goto L_8038BE0;
    case 0x8038BE2u: goto L_8038BE2;
    case 0x8038BE4u: goto L_8038BE4;
    case 0x8038BE6u: goto L_8038BE6;
    case 0x8038BE8u: goto L_8038BE8;
    case 0x8038BEAu: goto L_8038BEA;
    case 0x8038BECu: goto L_8038BEC;
    default: goto bad;
    }
L_8038BCC: cyc -= 2; r14 = 0x8000BD0u;
L_8038BCE: cyc -= 2; { u32 t = r14 + 712; r14 = 0x8038BD1u; pc = t & ~1u; goto out; }
L_8038BD0: cyc -= 2; r1 = 0x80CED68u;
L_8038BD2: cyc -= 2; r0 &= r6; NZ(r0);
L_8038BD4: cyc -= 2; ADDS(r0, r0, r1);
L_8038BD6: cyc -= 2; r0 = rd8(r0 + 0);
L_8038BD8: cyc -= 2; ADDS(r4, r0, r4);
L_8038BDA: cyc -= 2; r4 &= r6; NZ(r4);
L_8038BDC: cyc -= 2; r0 = rd8(r5 + 20);
L_8038BDE: cyc -= 2; CMP(r4, r0);
L_8038BE0: cyc -= 2; if (fz) goto L_8038BEC;
L_8038BE2: cyc -= 2; w8(r5 + 20, r4);
L_8038BE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038BE6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8038BE8: cyc -= 2; r14 = 0x8038BECu;
L_8038BEA: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8038BEDu; pc = t & ~1u; goto out; }
L_8038BEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1872(void)
{
    REGS();
    switch (pc) {
    case 0x8038BF4u: goto L_8038BF4;
    case 0x8038BF6u: goto L_8038BF6;
    case 0x8038BF8u: goto L_8038BF8;
    case 0x8038BFAu: goto L_8038BFA;
    case 0x8038BFCu: goto L_8038BFC;
    case 0x8038BFEu: goto L_8038BFE;
    case 0x8038C00u: goto L_8038C00;
    case 0x8038C02u: goto L_8038C02;
    case 0x8038C04u: goto L_8038C04;
    case 0x8038C06u: goto L_8038C06;
    case 0x8038C08u: goto L_8038C08;
    case 0x8038C0Au: goto L_8038C0A;
    case 0x8038C0Cu: goto L_8038C0C;
    case 0x8038C0Eu: goto L_8038C0E;
    case 0x8038C10u: goto L_8038C10;
    default: goto bad;
    }
L_8038BF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8038BF6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8038BF8: cyc -= 2; r2 = rd8(r3 + 20);
L_8038BFA: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8038BFC: cyc -= 2; r0 = rd8(r0 + 0);
L_8038BFE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8038C00: cyc -= 2; r2 |= r0; NZ(r2);
L_8038C02: cyc -= 2; CMP(r1, 0x0u);
L_8038C04: cyc -= 2; if (!fz) goto L_8038C08;
L_8038C06: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8038C08: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8038C0A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8038C0C: cyc -= 2; r14 = 0x8003C10u;
L_8038C0E: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8038C11u; pc = t & ~1u; goto out; }
L_8038C10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038C12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1873(void)
{
    REGS();
    switch (pc) {
    case 0x8038C14u: goto L_8038C14;
    case 0x8038C16u: goto L_8038C16;
    case 0x8038C18u: goto L_8038C18;
    case 0x8038C1Au: goto L_8038C1A;
    case 0x8038C1Cu: goto L_8038C1C;
    case 0x8038C1Eu: goto L_8038C1E;
    case 0x8038C20u: goto L_8038C20;
    case 0x8038C22u: goto L_8038C22;
    case 0x8038C24u: goto L_8038C24;
    case 0x8038C26u: goto L_8038C26;
    case 0x8038C28u: goto L_8038C28;
    case 0x8038C2Au: goto L_8038C2A;
    case 0x8038C2Cu: goto L_8038C2C;
    case 0x8038C2Eu: goto L_8038C2E;
    case 0x8038C30u: goto L_8038C30;
    default: goto bad;
    }
L_8038C14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8038C16: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8038C18: cyc -= 2; r14 = 0x8000C1Cu;
L_8038C1A: cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8038C1Du; pc = t & ~1u; goto out; }
L_8038C1C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8038C1E: cyc -= 2; CMP(r1, 0x0u);
L_8038C20: cyc -= 2; if (fz) { pc = 0x8038C38u; goto out; }
L_8038C22: cyc -= 2; r0 = 0x8001310u;
L_8038C24: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8038C26: cyc -= 2; ADDS(r1, r1, r0);
L_8038C28: cyc -= 2; r1 = ldr32(r1 + 0);
L_8038C2A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038C2C: cyc -= 2; r14 = 0x8000C30u;
L_8038C2E: cyc -= 2; { u32 t = r14 + 780; r14 = 0x8038C31u; pc = t & ~1u; goto out; }
L_8038C30: cyc -= 2; { pc = 0x8038C60u; goto out; }
    pc = 0x8038C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1874(void)
{
    REGS();
    switch (pc) {
    case 0x8038C38u: goto L_8038C38;
    case 0x8038C3Au: goto L_8038C3A;
    case 0x8038C3Cu: goto L_8038C3C;
    case 0x8038C3Eu: goto L_8038C3E;
    case 0x8038C40u: goto L_8038C40;
    case 0x8038C42u: goto L_8038C42;
    case 0x8038C44u: goto L_8038C44;
    case 0x8038C46u: goto L_8038C46;
    case 0x8038C48u: goto L_8038C48;
    case 0x8038C4Au: goto L_8038C4A;
    case 0x8038C4Cu: goto L_8038C4C;
    case 0x8038C4Eu: goto L_8038C4E;
    case 0x8038C50u: goto L_8038C50;
    case 0x8038C52u: goto L_8038C52;
    case 0x8038C54u: goto L_8038C54;
    case 0x8038C56u: goto L_8038C56;
    case 0x8038C58u: goto L_8038C58;
    case 0x8038C5Au: goto L_8038C5A;
    case 0x8038C5Cu: goto L_8038C5C;
    case 0x8038C5Eu: goto L_8038C5E;
    case 0x8038C60u: goto L_8038C60;
    default: goto bad;
    }
L_8038C38: cyc -= 2; r4 = 0x80CEEA4u;
L_8038C3A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038C3C: cyc -= 2; r14 = 0x8001C40u;
L_8038C3E: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8038C41u; pc = t & ~1u; goto out; }
L_8038C40: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8038C42: cyc -= 2; ADDS(r0, r0, r4);
L_8038C44: cyc -= 2; r1 = ldr32(r0 + 0);
L_8038C46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038C48: cyc -= 2; r14 = 0x8000C4Cu;
L_8038C4A: cyc -= 2; { u32 t = r14 + 752; r14 = 0x8038C4Du; pc = t & ~1u; goto out; }
L_8038C4C: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8038C4E: cyc -= 2; SUBS(r3, 0u, r3);
L_8038C50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038C52: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038C54: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8038C56: cyc -= 2; r14 = 0x8049C5Au;
L_8038C58: cyc -= 2; { u32 t = r14 + 2670; r14 = 0x8038C5Bu; pc = t & ~1u; goto out; }
L_8038C5A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8038C5C: cyc -= 2; r14 = 0x8038C60u;
L_8038C5E: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8038C61u; pc = t & ~1u; goto out; }
L_8038C60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1875(void)
{
    REGS();
    switch (pc) {
    case 0x8038C68u: goto L_8038C68;
    case 0x8038C6Au: goto L_8038C6A;
    case 0x8038C6Cu: goto L_8038C6C;
    case 0x8038C6Eu: goto L_8038C6E;
    case 0x8038C70u: goto L_8038C70;
    case 0x8038C72u: goto L_8038C72;
    case 0x8038C74u: goto L_8038C74;
    case 0x8038C76u: goto L_8038C76;
    case 0x8038C78u: goto L_8038C78;
    default: goto bad;
    }
L_8038C68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8038C6A: cyc -= 2; r2 = 0x80CEEBCu;
L_8038C6C: cyc -= 2; r1 = rd8(r0 + 12);
L_8038C6E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8038C70: cyc -= 2; ADDS(r1, r1, r2);
L_8038C72: cyc -= 2; r1 = ldr32(r1 + 0);
L_8038C74: cyc -= 2; r14 = 0x8000C78u;
L_8038C76: cyc -= 2; { u32 t = r14 + 708; r14 = 0x8038C79u; pc = t & ~1u; goto out; }
L_8038C78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038C7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1876(void)
{
    REGS();
    switch (pc) {
    case 0x8038C80u: goto L_8038C80;
    case 0x8038C82u: goto L_8038C82;
    case 0x8038C84u: goto L_8038C84;
    case 0x8038C86u: goto L_8038C86;
    case 0x8038C88u: goto L_8038C88;
    case 0x8038C8Au: goto L_8038C8A;
    case 0x8038C8Cu: goto L_8038C8C;
    case 0x8038C8Eu: goto L_8038C8E;
    case 0x8038C90u: goto L_8038C90;
    case 0x8038C92u: goto L_8038C92;
    case 0x8038C94u: goto L_8038C94;
    case 0x8038C96u: goto L_8038C96;
    case 0x8038C98u: goto L_8038C98;
    case 0x8038C9Au: goto L_8038C9A;
    case 0x8038C9Cu: goto L_8038C9C;
    case 0x8038C9Eu: goto L_8038C9E;
    case 0x8038CA0u: goto L_8038CA0;
    case 0x8038CA2u: goto L_8038CA2;
    case 0x8038CA4u: goto L_8038CA4;
    case 0x8038CA6u: goto L_8038CA6;
    case 0x8038CA8u: goto L_8038CA8;
    case 0x8038CAAu: goto L_8038CAA;
    case 0x8038CACu: goto L_8038CAC;
    case 0x8038CAEu: goto L_8038CAE;
    case 0x8038CB0u: goto L_8038CB0;
    case 0x8038CB2u: goto L_8038CB2;
    case 0x8038CB4u: goto L_8038CB4;
    case 0x8038CB6u: goto L_8038CB6;
    case 0x8038CB8u: goto L_8038CB8;
    case 0x8038CBAu: goto L_8038CBA;
    case 0x8038CBCu: goto L_8038CBC;
    case 0x8038CBEu: goto L_8038CBE;
    case 0x8038CC0u: goto L_8038CC0;
    case 0x8038CC2u: goto L_8038CC2;
    case 0x8038CC4u: goto L_8038CC4;
    case 0x8038CC6u: goto L_8038CC6;
    case 0x8038CC8u: goto L_8038CC8;
    case 0x8038CCAu: goto L_8038CCA;
    case 0x8038CCCu: goto L_8038CCC;
    case 0x8038CCEu: goto L_8038CCE;
    case 0x8038CD0u: goto L_8038CD0;
    case 0x8038CD2u: goto L_8038CD2;
    case 0x8038CD4u: goto L_8038CD4;
    case 0x8038CD6u: goto L_8038CD6;
    case 0x8038CD8u: goto L_8038CD8;
    case 0x8038CDAu: goto L_8038CDA;
    case 0x8038CDCu: goto L_8038CDC;
    default: goto bad;
    }
L_8038C80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8038C82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038C84: cyc -= 2; r0 = rd8(r4 + 10);
L_8038C86: cyc -= 2; CMP(r0, 0x2u);
L_8038C88: cyc -= 2; if (fz) goto L_8038CC2;
L_8038C8A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8038C8C: cyc -= 2; ADDS(r5, r5, 0x7Au);
L_8038C8E: cyc -= 2; r0 = rd8(r5 + 0);
L_8038C90: cyc -= 2; CMP(r0, 0x0u);
L_8038C92: cyc -= 2; if (!fz) goto L_8038CAE;
L_8038C94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8038C96: cyc -= 2; r14 = 0x807BC9Au;
L_8038C98: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x8038C9Bu; pc = t & ~1u; goto out; }
L_8038C9A: cyc -= 2; CMP(r0, 0x0u);
L_8038C9C: cyc -= 2; if (!fz) goto L_8038CAE;
L_8038C9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038CA0: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8038CA2: cyc -= 2; r0 = rd8(r0 + 0);
L_8038CA4: cyc -= 2; CMP(r0, 0xBFu);
L_8038CA6: cyc -= 2; if (fc && !fz) goto L_8038CB6;
L_8038CA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8038CAA: cyc -= 2; w8(r5 + 0, r0);
L_8038CAC: cyc -= 2; goto L_8038CB6;
L_8038CAE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038CB0: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8038CB2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8038CB4: cyc -= 2; w8(r1 + 0, r0);
L_8038CB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038CB8: cyc -= 2; r14 = 0x8038CBCu;
L_8038CBA: cyc -= 2; { u32 t = r14 + 1228; r14 = 0x8038CBDu; pc = t & ~1u; goto out; }
L_8038CBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038CBE: cyc -= 2; r14 = 0x8038CC2u;
L_8038CC0: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8038CC3u; pc = t & ~1u; goto out; }
L_8038CC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038CC4: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8038CC6: cyc -= 2; r0 = rd8(r0 + 0);
L_8038CC8: cyc -= 2; CMP(r0, 0x0u);
L_8038CCA: cyc -= 2; if (fz) goto L_8038CD4;
L_8038CCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038CCE: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8038CD0: cyc -= 2; r14 = 0x8049CD4u;
L_8038CD2: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x8038CD5u; pc = t & ~1u; goto out; }
L_8038CD4: cyc -= 2; r1 = 0x80CEEA4u;
L_8038CD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038CD8: cyc -= 2; r14 = 0x8049CDCu;
L_8038CDA: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x8038CDDu; pc = t & ~1u; goto out; }
L_8038CDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1877(void)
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

void rec_1878(void)
{
    REGS();
    switch (pc) {
    case 0x8038CE8u: goto L_8038CE8;
    case 0x8038CEAu: goto L_8038CEA;
    case 0x8038CECu: goto L_8038CEC;
    case 0x8038CEEu: goto L_8038CEE;
    case 0x8038CF0u: goto L_8038CF0;
    case 0x8038CF2u: goto L_8038CF2;
    case 0x8038CF4u: goto L_8038CF4;
    case 0x8038CF6u: goto L_8038CF6;
    case 0x8038CF8u: goto L_8038CF8;
    case 0x8038CFAu: goto L_8038CFA;
    case 0x8038CFCu: goto L_8038CFC;
    case 0x8038CFEu: goto L_8038CFE;
    case 0x8038D00u: goto L_8038D00;
    case 0x8038D02u: goto L_8038D02;
    case 0x8038D04u: goto L_8038D04;
    case 0x8038D06u: goto L_8038D06;
    case 0x8038D08u: goto L_8038D08;
    case 0x8038D0Au: goto L_8038D0A;
    case 0x8038D0Cu: goto L_8038D0C;
    default: goto bad;
    }
L_8038CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038CEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038CEC: cyc -= 2; r14 = 0x8049CF0u;
L_8038CEE: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8038CF1u; pc = t & ~1u; goto out; }
L_8038CF0: cyc -= 2; r0 = rd8(r4 + 10);
L_8038CF2: cyc -= 2; CMP(r0, 0x2u);
L_8038CF4: cyc -= 2; if (fz) goto L_8038D06;
L_8038CF6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8038CF8: cyc -= 2; w8(r4 + 11, r0);
L_8038CFA: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8038CFC: cyc -= 2; w8(r4 + 22, r0);
L_8038CFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038D00: cyc -= 2; r14 = 0x8038D04u;
L_8038D02: cyc -= 2; { u32 t = r14 + 908; r14 = 0x8038D05u; pc = t & ~1u; goto out; }
L_8038D04: cyc -= 2; goto L_8038D0C;
L_8038D06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038D08: cyc -= 2; r14 = 0x8038D0Cu;
L_8038D0A: cyc -= 2; { u32 t = r14 + 932; r14 = 0x8038D0Du; pc = t & ~1u; goto out; }
L_8038D0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1879(void)
{
    REGS();
    switch (pc) {
    case 0x8038D10u: goto L_8038D10;
    case 0x8038D12u: goto L_8038D12;
    case 0x8038D14u: goto L_8038D14;
    case 0x8038D16u: goto L_8038D16;
    case 0x8038D18u: goto L_8038D18;
    case 0x8038D1Au: goto L_8038D1A;
    case 0x8038D1Cu: goto L_8038D1C;
    case 0x8038D1Eu: goto L_8038D1E;
    case 0x8038D20u: goto L_8038D20;
    case 0x8038D22u: goto L_8038D22;
    case 0x8038D24u: goto L_8038D24;
    case 0x8038D26u: goto L_8038D26;
    case 0x8038D28u: goto L_8038D28;
    case 0x8038D2Au: goto L_8038D2A;
    case 0x8038D2Cu: goto L_8038D2C;
    default: goto bad;
    }
L_8038D10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038D12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038D14: cyc -= 2; r0 = rd8(r4 + 14);
L_8038D16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038D18: cyc -= 2; w8(r4 + 14, r0);
L_8038D1A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038D1C: cyc -= 2; CMP(r0, 0x0u);
L_8038D1E: cyc -= 2; if (!fz) goto L_8038D26;
L_8038D20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038D22: cyc -= 2; r14 = 0x8038D26u;
L_8038D24: cyc -= 2; { u32 t = r14 + 614; r14 = 0x8038D27u; pc = t & ~1u; goto out; }
L_8038D26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038D28: cyc -= 2; r14 = 0x8038D2Cu;
L_8038D2A: cyc -= 2; { u32 t = r14 + 1244; r14 = 0x8038D2Du; pc = t & ~1u; goto out; }
L_8038D2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038D2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1880(void)
{
    REGS();
    switch (pc) {
    case 0x8038D30u: goto L_8038D30;
    case 0x8038D32u: goto L_8038D32;
    case 0x8038D34u: goto L_8038D34;
    case 0x8038D36u: goto L_8038D36;
    case 0x8038D38u: goto L_8038D38;
    case 0x8038D3Au: goto L_8038D3A;
    case 0x8038D3Cu: goto L_8038D3C;
    case 0x8038D3Eu: goto L_8038D3E;
    case 0x8038D40u: goto L_8038D40;
    default: goto bad;
    }
L_8038D30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8038D32: cyc -= 2; r2 = 0x80CEED8u;
L_8038D34: cyc -= 2; r1 = rd8(r0 + 13);
L_8038D36: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8038D38: cyc -= 2; ADDS(r1, r1, r2);
L_8038D3A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8038D3C: cyc -= 2; r14 = 0x8000D40u;
L_8038D3E: cyc -= 2; { u32 t = r14 + 508; r14 = 0x8038D41u; pc = t & ~1u; goto out; }
L_8038D40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038D42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1881(void)
{
    REGS();
    switch (pc) {
    case 0x8038D48u: goto L_8038D48;
    case 0x8038D4Au: goto L_8038D4A;
    case 0x8038D4Cu: goto L_8038D4C;
    case 0x8038D4Eu: goto L_8038D4E;
    case 0x8038D50u: goto L_8038D50;
    case 0x8038D52u: goto L_8038D52;
    case 0x8038D54u: goto L_8038D54;
    case 0x8038D56u: goto L_8038D56;
    case 0x8038D58u: goto L_8038D58;
    case 0x8038D5Au: goto L_8038D5A;
    case 0x8038D5Cu: goto L_8038D5C;
    case 0x8038D5Eu: goto L_8038D5E;
    case 0x8038D60u: goto L_8038D60;
    case 0x8038D62u: goto L_8038D62;
    case 0x8038D64u: goto L_8038D64;
    case 0x8038D66u: goto L_8038D66;
    case 0x8038D68u: goto L_8038D68;
    case 0x8038D6Au: goto L_8038D6A;
    case 0x8038D6Cu: goto L_8038D6C;
    case 0x8038D6Eu: goto L_8038D6E;
    case 0x8038D70u: goto L_8038D70;
    case 0x8038D72u: goto L_8038D72;
    case 0x8038D74u: goto L_8038D74;
    case 0x8038D76u: goto L_8038D76;
    case 0x8038D78u: goto L_8038D78;
    case 0x8038D7Au: goto L_8038D7A;
    case 0x8038D7Cu: goto L_8038D7C;
    case 0x8038D7Eu: goto L_8038D7E;
    default: goto bad;
    }
L_8038D48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8038D4A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8038D4C: cyc -= 2; w8(r0 + 13, r1);
L_8038D4E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8038D50: cyc -= 2; w8(r0 + 14, r1);
L_8038D52: cyc -= 2; r2 = 0x80CEEE8u;
L_8038D54: cyc -= 2; r1 = rd8(r0 + 10);
L_8038D56: cyc -= 2; ADDS(r1, r1, r2);
L_8038D58: cyc -= 2; r1 = rd8(r1 + 0);
L_8038D5A: cyc -= 2; w8(r0 + 15, r1);
L_8038D5C: cyc -= 2; r2 = rd8(r0 + 16);
L_8038D5E: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8038D60: cyc -= 2; r1 &= r2; NZ(r1);
L_8038D62: cyc -= 2; w8(r0 + 16, r1);
L_8038D64: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8038D66: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8038D68: cyc -= 2; r2 = rd8(r3 + 0);
L_8038D6A: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8038D6C: cyc -= 2; SUBS(r1, 0u, r1);
L_8038D6E: cyc -= 2; r1 &= r2; NZ(r1);
L_8038D70: cyc -= 2; w8(r3 + 0, r1);
L_8038D72: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8038D74: cyc -= 2; r14 = 0x8003D78u;
L_8038D76: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x8038D79u; pc = t & ~1u; goto out; }
L_8038D78: cyc -= 2; r0 = 0x1D9u;
L_8038D7A: cyc -= 2; r14 = 0x8003D7Eu;
L_8038D7C: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8038D7Fu; pc = t & ~1u; goto out; }
L_8038D7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1882(void)
{
    REGS();
    switch (pc) {
    case 0x8038D88u: goto L_8038D88;
    case 0x8038D8Au: goto L_8038D8A;
    case 0x8038D8Cu: goto L_8038D8C;
    case 0x8038D8Eu: goto L_8038D8E;
    case 0x8038D90u: goto L_8038D90;
    case 0x8038D92u: goto L_8038D92;
    case 0x8038D94u: goto L_8038D94;
    case 0x8038D96u: goto L_8038D96;
    case 0x8038D98u: goto L_8038D98;
    case 0x8038D9Au: goto L_8038D9A;
    case 0x8038D9Cu: goto L_8038D9C;
    case 0x8038D9Eu: goto L_8038D9E;
    case 0x8038DA0u: goto L_8038DA0;
    case 0x8038DA2u: goto L_8038DA2;
    case 0x8038DA4u: goto L_8038DA4;
    case 0x8038DA6u: goto L_8038DA6;
    case 0x8038DA8u: goto L_8038DA8;
    case 0x8038DAAu: goto L_8038DAA;
    case 0x8038DACu: goto L_8038DAC;
    case 0x8038DAEu: goto L_8038DAE;
    case 0x8038DB0u: goto L_8038DB0;
    case 0x8038DB2u: goto L_8038DB2;
    case 0x8038DB4u: goto L_8038DB4;
    case 0x8038DB6u: goto L_8038DB6;
    case 0x8038DB8u: goto L_8038DB8;
    case 0x8038DBAu: goto L_8038DBA;
    case 0x8038DBCu: goto L_8038DBC;
    case 0x8038DBEu: goto L_8038DBE;
    case 0x8038DC0u: goto L_8038DC0;
    case 0x8038DC2u: goto L_8038DC2;
    case 0x8038DC4u: goto L_8038DC4;
    case 0x8038DC6u: goto L_8038DC6;
    case 0x8038DC8u: goto L_8038DC8;
    case 0x8038DCAu: goto L_8038DCA;
    case 0x8038DCCu: goto L_8038DCC;
    case 0x8038DCEu: goto L_8038DCE;
    case 0x8038DD0u: goto L_8038DD0;
    case 0x8038DD2u: goto L_8038DD2;
    case 0x8038DD4u: goto L_8038DD4;
    case 0x8038DD6u: goto L_8038DD6;
    case 0x8038DD8u: goto L_8038DD8;
    case 0x8038DDAu: goto L_8038DDA;
    case 0x8038DDCu: goto L_8038DDC;
    case 0x8038DDEu: goto L_8038DDE;
    case 0x8038DE0u: goto L_8038DE0;
    case 0x8038DE2u: goto L_8038DE2;
    case 0x8038DE4u: goto L_8038DE4;
    case 0x8038DE6u: goto L_8038DE6;
    case 0x8038DE8u: goto L_8038DE8;
    case 0x8038DEAu: goto L_8038DEA;
    case 0x8038DECu: goto L_8038DEC;
    case 0x8038DEEu: goto L_8038DEE;
    case 0x8038DF0u: goto L_8038DF0;
    case 0x8038DF2u: goto L_8038DF2;
    case 0x8038DF4u: goto L_8038DF4;
    case 0x8038DF6u: goto L_8038DF6;
    case 0x8038DF8u: goto L_8038DF8;
    case 0x8038DFAu: goto L_8038DFA;
    case 0x8038DFCu: goto L_8038DFC;
    case 0x8038DFEu: goto L_8038DFE;
    case 0x8038E00u: goto L_8038E00;
    case 0x8038E02u: goto L_8038E02;
    case 0x8038E04u: goto L_8038E04;
    case 0x8038E06u: goto L_8038E06;
    case 0x8038E08u: goto L_8038E08;
    case 0x8038E0Au: goto L_8038E0A;
    case 0x8038E0Cu: goto L_8038E0C;
    case 0x8038E0Eu: goto L_8038E0E;
    case 0x8038E10u: goto L_8038E10;
    case 0x8038E12u: goto L_8038E12;
    case 0x8038E14u: goto L_8038E14;
    case 0x8038E16u: goto L_8038E16;
    case 0x8038E18u: goto L_8038E18;
    default: goto bad;
    }
L_8038D88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038D8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038D8C: cyc -= 2; r0 = rd8(r4 + 15);
L_8038D8E: cyc -= 2; CMP(r0, 0x0u);
L_8038D90: cyc -= 2; if (fz) goto L_8038DE0;
L_8038D92: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038D94: cyc -= 2; w8(r4 + 15, r0);
L_8038D96: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038D98: cyc -= 2; CMP(r0, 0x0u);
L_8038D9A: cyc -= 2; if (!fz) goto L_8038DE0;
L_8038D9C: cyc -= 2; r14 = 0x8077DA0u;
L_8038D9E: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x8038DA1u; pc = t & ~1u; goto out; }
L_8038DA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038DA2: cyc -= 2; r14 = 0x8038DA6u;
L_8038DA4: cyc -= 2; { u32 t = r14 + 994; r14 = 0x8038DA7u; pc = t & ~1u; goto out; }
L_8038DA6: cyc -= 2; r0 = rd8(r4 + 16);
L_8038DA8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8038DAA: cyc -= 2; r0 |= r1; NZ(r0);
L_8038DAC: cyc -= 2; w8(r4 + 16, r0);
L_8038DAE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8038DB0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8038DB2: cyc -= 2; r1 = rd8(r2 + 0);
L_8038DB4: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8038DB6: cyc -= 2; SUBS(r0, 0u, r0);
L_8038DB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8038DBA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8038DBC: cyc -= 2; r0 |= r1; NZ(r0);
L_8038DBE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8038DC0: cyc -= 2; SUBS(r1, 0u, r1);
L_8038DC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8038DC4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8038DC6: cyc -= 2; r0 |= r1; NZ(r0);
L_8038DC8: cyc -= 2; w8(r2 + 0, r0);
L_8038DCA: cyc -= 2; r14 = 0x8000DCEu;
L_8038DCC: cyc -= 2; { u32 t = r14 + 202; r14 = 0x8038DCFu; pc = t & ~1u; goto out; }
L_8038DCE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8038DD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8038DD2: cyc -= 2; w8(r4 + 21, r0);
L_8038DD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038DD6: cyc -= 2; r14 = 0x80ADDDAu;
L_8038DD8: cyc -= 2; { u32 t = r14 + 1806; r14 = 0x8038DDBu; pc = t & ~1u; goto out; }
L_8038DDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038DDC: cyc -= 2; r14 = 0x8015DE0u;
L_8038DDE: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8038DE1u; pc = t & ~1u; goto out; }
L_8038DE0: cyc -= 2; r0 = rd8(r4 + 14);
L_8038DE2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038DE4: cyc -= 2; w8(r4 + 14, r0);
L_8038DE6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038DE8: cyc -= 2; CMP(r0, 0x0u);
L_8038DEA: cyc -= 2; if (!fz) goto L_8038E12;
L_8038DEC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8038DEE: cyc -= 2; w8(r4 + 14, r0);
L_8038DF0: cyc -= 2; r14 = 0x8000DF4u;
L_8038DF2: cyc -= 2; { u32 t = r14 + 164; r14 = 0x8038DF5u; pc = t & ~1u; goto out; }
L_8038DF4: cyc -= 2; r3 = rd8(r4 + 24);
L_8038DF6: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r2 = v << 25; NZ(r2); }
L_8038DF8: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_8038DFA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8038DFC: cyc -= 2; r1 &= r0; NZ(r1);
L_8038DFE: cyc -= 2; r2 ^= r1; NZ(r2);
L_8038E00: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8038E02: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8038E04: cyc -= 2; SUBS(r0, 0u, r0);
L_8038E06: cyc -= 2; r0 &= r3; NZ(r0);
L_8038E08: cyc -= 2; r0 |= r2; NZ(r0);
L_8038E0A: cyc -= 2; w8(r4 + 24, r0);
L_8038E0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E0E: cyc -= 2; r14 = 0x8038E12u;
L_8038E10: cyc -= 2; { u32 t = r14 + 958; r14 = 0x8038E13u; pc = t & ~1u; goto out; }
L_8038E12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E14: cyc -= 2; r14 = 0x8003E18u;
L_8038E16: cyc -= 2; { u32 t = r14 + 1268; r14 = 0x8038E19u; pc = t & ~1u; goto out; }
L_8038E18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038E1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1883(void)
{
    REGS();
    switch (pc) {
    case 0x8038E1Cu: goto L_8038E1C;
    case 0x8038E1Eu: goto L_8038E1E;
    case 0x8038E20u: goto L_8038E20;
    case 0x8038E22u: goto L_8038E22;
    case 0x8038E24u: goto L_8038E24;
    case 0x8038E26u: goto L_8038E26;
    case 0x8038E28u: goto L_8038E28;
    case 0x8038E2Au: goto L_8038E2A;
    case 0x8038E2Cu: goto L_8038E2C;
    case 0x8038E2Eu: goto L_8038E2E;
    case 0x8038E30u: goto L_8038E30;
    case 0x8038E32u: goto L_8038E32;
    case 0x8038E34u: goto L_8038E34;
    case 0x8038E36u: goto L_8038E36;
    case 0x8038E38u: goto L_8038E38;
    case 0x8038E3Au: goto L_8038E3A;
    case 0x8038E3Cu: goto L_8038E3C;
    case 0x8038E3Eu: goto L_8038E3E;
    case 0x8038E40u: goto L_8038E40;
    case 0x8038E42u: goto L_8038E42;
    case 0x8038E44u: goto L_8038E44;
    case 0x8038E46u: goto L_8038E46;
    case 0x8038E48u: goto L_8038E48;
    case 0x8038E4Au: goto L_8038E4A;
    case 0x8038E4Cu: goto L_8038E4C;
    case 0x8038E4Eu: goto L_8038E4E;
    default: goto bad;
    }
L_8038E1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038E1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038E20: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8038E22: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8038E24: cyc -= 2; r1 = rd8(r2 + 0);
L_8038E26: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8038E28: cyc -= 2; SUBS(r0, 0u, r0);
L_8038E2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8038E2C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8038E2E: cyc -= 2; r0 |= r1; NZ(r0);
L_8038E30: cyc -= 2; w8(r2 + 0, r0);
L_8038E32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E34: cyc -= 2; r14 = 0x8038E38u;
L_8038E36: cyc -= 2; { u32 t = r14 + 560; r14 = 0x8038E39u; pc = t & ~1u; goto out; }
L_8038E38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E3A: cyc -= 2; r14 = 0x8003E3Eu;
L_8038E3C: cyc -= 2; { u32 t = r14 + 1230; r14 = 0x8038E3Fu; pc = t & ~1u; goto out; }
L_8038E3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8038E40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8038E42: cyc -= 2; r2 = rd8(r0 + 16);
L_8038E44: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8038E46: cyc -= 2; r1 |= r2; NZ(r1);
L_8038E48: cyc -= 2; w8(r0 + 16, r1);
L_8038E4A: cyc -= 2; r14 = 0x8038E4Eu;
L_8038E4C: cyc -= 2; { u32 t = r14 + 826; r14 = 0x8038E4Fu; pc = t & ~1u; goto out; }
L_8038E4E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038E50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1884(void)
{
    REGS();
    switch (pc) {
    case 0x8038E50u: goto L_8038E50;
    case 0x8038E52u: goto L_8038E52;
    case 0x8038E54u: goto L_8038E54;
    case 0x8038E56u: goto L_8038E56;
    case 0x8038E58u: goto L_8038E58;
    case 0x8038E5Au: goto L_8038E5A;
    case 0x8038E5Cu: goto L_8038E5C;
    case 0x8038E5Eu: goto L_8038E5E;
    case 0x8038E60u: goto L_8038E60;
    case 0x8038E62u: goto L_8038E62;
    case 0x8038E64u: goto L_8038E64;
    case 0x8038E66u: goto L_8038E66;
    case 0x8038E68u: goto L_8038E68;
    case 0x8038E6Au: goto L_8038E6A;
    case 0x8038E6Cu: goto L_8038E6C;
    case 0x8038E6Eu: goto L_8038E6E;
    case 0x8038E70u: goto L_8038E70;
    case 0x8038E72u: goto L_8038E72;
    case 0x8038E74u: goto L_8038E74;
    case 0x8038E76u: goto L_8038E76;
    case 0x8038E78u: goto L_8038E78;
    case 0x8038E7Au: goto L_8038E7A;
    case 0x8038E7Cu: goto L_8038E7C;
    case 0x8038E7Eu: goto L_8038E7E;
    case 0x8038E80u: goto L_8038E80;
    case 0x8038E82u: goto L_8038E82;
    case 0x8038E84u: goto L_8038E84;
    case 0x8038E86u: goto L_8038E86;
    case 0x8038E88u: goto L_8038E88;
    case 0x8038E8Au: goto L_8038E8A;
    case 0x8038E8Cu: goto L_8038E8C;
    default: goto bad;
    }
L_8038E50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038E52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038E54: cyc -= 2; r14 = 0x80ADE58u;
L_8038E56: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x8038E59u; pc = t & ~1u; goto out; }
L_8038E58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E5A: cyc -= 2; r14 = 0x8003E5Eu;
L_8038E5C: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x8038E5Fu; pc = t & ~1u; goto out; }
L_8038E5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E60: cyc -= 2; r14 = 0x8038E64u;
L_8038E62: cyc -= 2; { u32 t = r14 + 932; r14 = 0x8038E65u; pc = t & ~1u; goto out; }
L_8038E64: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8038E66: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8038E68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E6A: cyc -= 2; r14 = 0x8003E6Eu;
L_8038E6C: cyc -= 2; { u32 t = r14 + 494; r14 = 0x8038E6Fu; pc = t & ~1u; goto out; }
L_8038E6E: cyc -= 2; CMP(r0, 0x0u);
L_8038E70: cyc -= 2; if (!fz) goto L_8038E8C;
L_8038E72: cyc -= 2; r0 = rd8(r4 + 14);
L_8038E74: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8038E76: cyc -= 2; w8(r4 + 14, r0);
L_8038E78: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8038E7A: cyc -= 2; CMP(r0, 0x0u);
L_8038E7C: cyc -= 2; if (!fz) goto L_8038E86;
L_8038E7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E80: cyc -= 2; r14 = 0x8038E84u;
L_8038E82: cyc -= 2; { u32 t = r14 + 264; r14 = 0x8038E85u; pc = t & ~1u; goto out; }
L_8038E84: cyc -= 2; goto L_8038E8C;
L_8038E86: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038E88: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8038E8A: cyc -= 2; w32(r4 + 32, r0);
L_8038E8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038E8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1885(void)
{
    REGS();
    switch (pc) {
    case 0x8038E90u: goto L_8038E90;
    case 0x8038E92u: goto L_8038E92;
    case 0x8038E94u: goto L_8038E94;
    case 0x8038E96u: goto L_8038E96;
    case 0x8038E98u: goto L_8038E98;
    case 0x8038E9Au: goto L_8038E9A;
    case 0x8038E9Cu: goto L_8038E9C;
    case 0x8038E9Eu: goto L_8038E9E;
    case 0x8038EA0u: goto L_8038EA0;
    case 0x8038EA2u: goto L_8038EA2;
    case 0x8038EA4u: goto L_8038EA4;
    case 0x8038EA6u: goto L_8038EA6;
    case 0x8038EA8u: goto L_8038EA8;
    case 0x8038EAAu: goto L_8038EAA;
    case 0x8038EACu: goto L_8038EAC;
    case 0x8038EAEu: goto L_8038EAE;
    case 0x8038EB0u: goto L_8038EB0;
    case 0x8038EB2u: goto L_8038EB2;
    case 0x8038EB4u: goto L_8038EB4;
    case 0x8038EB6u: goto L_8038EB6;
    case 0x8038EB8u: goto L_8038EB8;
    case 0x8038EBAu: goto L_8038EBA;
    case 0x8038EBCu: goto L_8038EBC;
    case 0x8038EBEu: goto L_8038EBE;
    case 0x8038EC0u: goto L_8038EC0;
    case 0x8038EC2u: goto L_8038EC2;
    case 0x8038EC4u: goto L_8038EC4;
    case 0x8038EC6u: goto L_8038EC6;
    case 0x8038EC8u: goto L_8038EC8;
    case 0x8038ECAu: goto L_8038ECA;
    case 0x8038ECCu: goto L_8038ECC;
    case 0x8038ECEu: goto L_8038ECE;
    case 0x8038ED0u: goto L_8038ED0;
    case 0x8038ED2u: goto L_8038ED2;
    case 0x8038ED4u: goto L_8038ED4;
    case 0x8038ED6u: goto L_8038ED6;
    case 0x8038ED8u: goto L_8038ED8;
    case 0x8038EDAu: goto L_8038EDA;
    case 0x8038EDCu: goto L_8038EDC;
    case 0x8038EDEu: goto L_8038EDE;
    case 0x8038EE0u: goto L_8038EE0;
    case 0x8038EE2u: goto L_8038EE2;
    case 0x8038EE4u: goto L_8038EE4;
    case 0x8038EE6u: goto L_8038EE6;
    case 0x8038EE8u: goto L_8038EE8;
    case 0x8038EEAu: goto L_8038EEA;
    case 0x8038EECu: goto L_8038EEC;
    case 0x8038EEEu: goto L_8038EEE;
    case 0x8038EF0u: goto L_8038EF0;
    case 0x8038EF2u: goto L_8038EF2;
    case 0x8038EF4u: goto L_8038EF4;
    case 0x8038EF6u: goto L_8038EF6;
    case 0x8038EF8u: goto L_8038EF8;
    case 0x8038EFAu: goto L_8038EFA;
    default: goto bad;
    }
L_8038E90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038E92: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038E94: cyc -= 2; r14 = 0x8038E98u;
L_8038E96: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8038E99u; pc = t & ~1u; goto out; }
L_8038E98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038E9A: cyc -= 2; r14 = 0x8003E9Eu;
L_8038E9C: cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8038E9Fu; pc = t & ~1u; goto out; }
L_8038E9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038EA0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8038EA2: cyc -= 2; r1 = rd8(r0 + 0);
L_8038EA4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038EA6: cyc -= 2; r0 &= r1; NZ(r0);
L_8038EA8: cyc -= 2; CMP(r0, 0x0u);
L_8038EAA: cyc -= 2; if (fz) goto L_8038EB2;
L_8038EAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038EAE: cyc -= 2; r14 = 0x8038EB2u;
L_8038EB0: cyc -= 2; { u32 t = r14 + 218; r14 = 0x8038EB3u; pc = t & ~1u; goto out; }
L_8038EB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8038EB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038EB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038EB8: cyc -= 2; r0 = 0x3001160u;
L_8038EBA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038EBC: cyc -= 2; r14 = 0x8003EC0u;
L_8038EBE: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x8038EC1u; pc = t & ~1u; goto out; }
L_8038EC0: cyc -= 2; w8(r4 + 21, r0);
L_8038EC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038EC4: cyc -= 2; r14 = 0x8038EC8u;
L_8038EC6: cyc -= 2; { u32 t = r14 + 416; r14 = 0x8038EC9u; pc = t & ~1u; goto out; }
L_8038EC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038ECA: cyc -= 2; r14 = 0x80ADECEu;
L_8038ECC: cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8038ECFu; pc = t & ~1u; goto out; }
L_8038ECE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8038ED0: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8038ED2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038ED4: cyc -= 2; r14 = 0x8003ED8u;
L_8038ED6: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8038ED9u; pc = t & ~1u; goto out; }
L_8038ED8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038EDA: cyc -= 2; r14 = 0x8003EDEu;
L_8038EDC: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x8038EDFu; pc = t & ~1u; goto out; }
L_8038EDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038EE0: cyc -= 2; r14 = 0x8038EE4u;
L_8038EE2: cyc -= 2; { u32 t = r14 + 804; r14 = 0x8038EE5u; pc = t & ~1u; goto out; }
L_8038EE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8038EE6: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8038EE8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8038EEA: cyc -= 2; SUBS(r2, r0, 0x1u);
L_8038EEC: cyc -= 2; w16(r1 + 0, r2);
L_8038EEE: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8038EF0: cyc -= 2; CMP(r0, 0x0u);
L_8038EF2: cyc -= 2; if (!fz) { pc = 0x8038F00u; goto out; }
L_8038EF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038EF6: cyc -= 2; r14 = 0x8038EFAu;
L_8038EF8: cyc -= 2; { u32 t = r14 + 406; r14 = 0x8038EFBu; pc = t & ~1u; goto out; }
L_8038EFA: cyc -= 2; { pc = 0x8038F0Eu; goto out; }
    pc = 0x8038EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1886(void)
{
    REGS();
    switch (pc) {
    case 0x8038F00u: goto L_8038F00;
    case 0x8038F02u: goto L_8038F02;
    case 0x8038F04u: goto L_8038F04;
    case 0x8038F06u: goto L_8038F06;
    case 0x8038F08u: goto L_8038F08;
    case 0x8038F0Au: goto L_8038F0A;
    case 0x8038F0Cu: goto L_8038F0C;
    case 0x8038F0Eu: goto L_8038F0E;
    case 0x8038F10u: goto L_8038F10;
    case 0x8038F12u: goto L_8038F12;
    case 0x8038F14u: goto L_8038F14;
    case 0x8038F16u: goto L_8038F16;
    case 0x8038F18u: goto L_8038F18;
    case 0x8038F1Au: goto L_8038F1A;
    case 0x8038F1Cu: goto L_8038F1C;
    case 0x8038F1Eu: goto L_8038F1E;
    case 0x8038F20u: goto L_8038F20;
    case 0x8038F22u: goto L_8038F22;
    case 0x8038F24u: goto L_8038F24;
    case 0x8038F26u: goto L_8038F26;
    case 0x8038F28u: goto L_8038F28;
    case 0x8038F2Au: goto L_8038F2A;
    case 0x8038F2Cu: goto L_8038F2C;
    case 0x8038F2Eu: goto L_8038F2E;
    case 0x8038F30u: goto L_8038F30;
    case 0x8038F32u: goto L_8038F32;
    case 0x8038F34u: goto L_8038F34;
    case 0x8038F36u: goto L_8038F36;
    case 0x8038F38u: goto L_8038F38;
    case 0x8038F3Au: goto L_8038F3A;
    case 0x8038F3Cu: goto L_8038F3C;
    case 0x8038F3Eu: goto L_8038F3E;
    case 0x8038F40u: goto L_8038F40;
    case 0x8038F42u: goto L_8038F42;
    case 0x8038F44u: goto L_8038F44;
    case 0x8038F46u: goto L_8038F46;
    case 0x8038F48u: goto L_8038F48;
    case 0x8038F4Au: goto L_8038F4A;
    case 0x8038F4Cu: goto L_8038F4C;
    case 0x8038F4Eu: goto L_8038F4E;
    case 0x8038F50u: goto L_8038F50;
    case 0x8038F52u: goto L_8038F52;
    case 0x8038F54u: goto L_8038F54;
    case 0x8038F56u: goto L_8038F56;
    case 0x8038F58u: goto L_8038F58;
    case 0x8038F5Au: goto L_8038F5A;
    case 0x8038F5Cu: goto L_8038F5C;
    case 0x8038F5Eu: goto L_8038F5E;
    case 0x8038F60u: goto L_8038F60;
    case 0x8038F62u: goto L_8038F62;
    default: goto bad;
    }
L_8038F00: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8038F02: cyc -= 2; r2 &= r0; NZ(r2);
L_8038F04: cyc -= 2; CMP(r2, 0x0u);
L_8038F06: cyc -= 2; if (!fz) goto L_8038F0E;
L_8038F08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F0A: cyc -= 2; r14 = 0x8038F0Eu;
L_8038F0C: cyc -= 2; { u32 t = r14 + 706; r14 = 0x8038F0Fu; pc = t & ~1u; goto out; }
L_8038F0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8038F10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8038F12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038F14: cyc -= 2; r1 = rd8(r4 + 14);
L_8038F16: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8038F18: cyc -= 2; w8(r4 + 14, r0);
L_8038F1A: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8038F1C: cyc -= 2; r0 &= r1; NZ(r0);
L_8038F1E: cyc -= 2; CMP(r0, 0x0u);
L_8038F20: cyc -= 2; if (!fz) goto L_8038F28;
L_8038F22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F24: cyc -= 2; r14 = 0x8038F28u;
L_8038F26: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8038F29u; pc = t & ~1u; goto out; }
L_8038F28: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8038F2A: cyc -= 2; ADDS(r2, r2, 0x78u);
L_8038F2C: cyc -= 2; r1 = ldr16(r2 + 0);
L_8038F2E: cyc -= 2; CMP(r1, 0x0u);
L_8038F30: cyc -= 2; if (fz) { pc = 0x8038F6Cu; goto out; }
L_8038F32: cyc -= 2; r3 = 0xFFFFu;
L_8038F34: cyc -= 2; ADDS(r0, r1, r3);
L_8038F36: cyc -= 2; w16(r2 + 0, r0);
L_8038F38: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8038F3A: cyc -= 2; r0 &= r1; NZ(r0);
L_8038F3C: cyc -= 2; CMP(r0, 0x0u);
L_8038F3E: cyc -= 2; if (!fz) goto L_8038F50;
L_8038F40: cyc -= 2; r1 = 0x3001160u;
L_8038F42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F44: cyc -= 2; r14 = 0x8003F48u;
L_8038F46: cyc -= 2; { u32 t = r14 + 1812; r14 = 0x8038F49u; pc = t & ~1u; goto out; }
L_8038F48: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8038F4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F4C: cyc -= 2; r14 = 0x8003F50u;
L_8038F4E: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8038F51u; pc = t & ~1u; goto out; }
L_8038F50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F52: cyc -= 2; r14 = 0x8038F56u;
L_8038F54: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8038F57u; pc = t & ~1u; goto out; }
L_8038F56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F58: cyc -= 2; r14 = 0x806EF5Cu;
L_8038F5A: cyc -= 2; { u32 t = r14 + 384; r14 = 0x8038F5Du; pc = t & ~1u; goto out; }
L_8038F5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F5E: cyc -= 2; r14 = 0x8003F62u;
L_8038F60: cyc -= 2; { u32 t = r14 + 938; r14 = 0x8038F63u; pc = t & ~1u; goto out; }
L_8038F62: cyc -= 2; { pc = 0x8038F88u; goto out; }
    pc = 0x8038F64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1887(void)
{
    REGS();
    switch (pc) {
    case 0x8038F6Cu: goto L_8038F6C;
    case 0x8038F6Eu: goto L_8038F6E;
    case 0x8038F70u: goto L_8038F70;
    case 0x8038F72u: goto L_8038F72;
    case 0x8038F74u: goto L_8038F74;
    case 0x8038F76u: goto L_8038F76;
    case 0x8038F78u: goto L_8038F78;
    case 0x8038F7Au: goto L_8038F7A;
    case 0x8038F7Cu: goto L_8038F7C;
    case 0x8038F7Eu: goto L_8038F7E;
    case 0x8038F80u: goto L_8038F80;
    case 0x8038F82u: goto L_8038F82;
    case 0x8038F84u: goto L_8038F84;
    case 0x8038F86u: goto L_8038F86;
    case 0x8038F88u: goto L_8038F88;
    default: goto bad;
    }
L_8038F6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F6E: cyc -= 2; r14 = 0x806EF72u;
L_8038F70: cyc -= 2; { u32 t = r14 + 362; r14 = 0x8038F73u; pc = t & ~1u; goto out; }
L_8038F72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F74: cyc -= 2; r14 = 0x8003F78u;
L_8038F76: cyc -= 2; { u32 t = r14 + 916; r14 = 0x8038F79u; pc = t & ~1u; goto out; }
L_8038F78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F7A: cyc -= 2; r14 = 0x8038F7Eu;
L_8038F7C: cyc -= 2; { u32 t = r14 + 366; r14 = 0x8038F7Fu; pc = t & ~1u; goto out; }
L_8038F7E: cyc -= 2; CMP(r0, 0x0u);
L_8038F80: cyc -= 2; if (fz) goto L_8038F88;
L_8038F82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038F84: cyc -= 2; r14 = 0x805DF88u;
L_8038F86: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8038F89u; pc = t & ~1u; goto out; }
L_8038F88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8038F8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1888(void)
{
    REGS();
    switch (pc) {
    case 0x8038F8Cu: goto L_8038F8C;
    case 0x8038F8Eu: goto L_8038F8E;
    case 0x8038F90u: goto L_8038F90;
    case 0x8038F92u: goto L_8038F92;
    case 0x8038F94u: goto L_8038F94;
    case 0x8038F96u: goto L_8038F96;
    case 0x8038F98u: goto L_8038F98;
    case 0x8038F9Au: goto L_8038F9A;
    case 0x8038F9Cu: goto L_8038F9C;
    case 0x8038F9Eu: goto L_8038F9E;
    case 0x8038FA0u: goto L_8038FA0;
    case 0x8038FA2u: goto L_8038FA2;
    case 0x8038FA4u: goto L_8038FA4;
    case 0x8038FA6u: goto L_8038FA6;
    case 0x8038FA8u: goto L_8038FA8;
    case 0x8038FAAu: goto L_8038FAA;
    case 0x8038FACu: goto L_8038FAC;
    case 0x8038FAEu: goto L_8038FAE;
    case 0x8038FB0u: goto L_8038FB0;
    case 0x8038FB2u: goto L_8038FB2;
    case 0x8038FB4u: goto L_8038FB4;
    case 0x8038FB6u: goto L_8038FB6;
    case 0x8038FB8u: goto L_8038FB8;
    case 0x8038FBAu: goto L_8038FBA;
    case 0x8038FBCu: goto L_8038FBC;
    case 0x8038FBEu: goto L_8038FBE;
    case 0x8038FC0u: goto L_8038FC0;
    case 0x8038FC2u: goto L_8038FC2;
    case 0x8038FC4u: goto L_8038FC4;
    case 0x8038FC6u: goto L_8038FC6;
    case 0x8038FC8u: goto L_8038FC8;
    case 0x8038FCAu: goto L_8038FCA;
    case 0x8038FCCu: goto L_8038FCC;
    case 0x8038FCEu: goto L_8038FCE;
    case 0x8038FD0u: goto L_8038FD0;
    case 0x8038FD2u: goto L_8038FD2;
    case 0x8038FD4u: goto L_8038FD4;
    default: goto bad;
    }
L_8038F8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8038F8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8038F90: cyc -= 2; r14 = 0x7FFFF94u;
L_8038F92: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8038F95u; pc = t & ~1u; goto out; }
L_8038F94: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8038F96: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8038F98: cyc -= 2; r5 &= r3; NZ(r5);
L_8038F9A: cyc -= 2; CMP(r3, 0x3u);
L_8038F9C: cyc -= 2; if (!fz) goto L_8038FB2;
L_8038F9E: cyc -= 2; r0 = rd8(r4 + 12);
L_8038FA0: cyc -= 2; CMP(r0, 0x3u);
L_8038FA2: cyc -= 2; if (fz) goto L_8038FAC;
L_8038FA4: cyc -= 2; CMP(r0, 0x4u);
L_8038FA6: cyc -= 2; if (fz) goto L_8038FB0;
L_8038FA8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8038FAA: cyc -= 2; goto L_8038FB2;
L_8038FAC: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8038FAE: cyc -= 2; goto L_8038FB2;
L_8038FB0: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8038FB2: cyc -= 2; CMP(r5, 0x1u);
L_8038FB4: cyc -= 2; if (fz) { pc = 0x8038FDCu; goto out; }
L_8038FB6: cyc -= 2; CMP(r5, 0x2u);
L_8038FB8: cyc -= 2; if (fz) { pc = 0x803901Au; goto out; }
L_8038FBA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8038FBC: cyc -= 2; w8(r4 + 12, r0);
L_8038FBE: cyc -= 2; r2 = 0x80CEEEAu;
L_8038FC0: cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8038FC2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8038FC4: cyc -= 2; r0 &= r1; NZ(r0);
L_8038FC6: cyc -= 2; ADDS(r0, r0, r2);
L_8038FC8: cyc -= 2; r0 = rd8(r0 + 0);
L_8038FCA: cyc -= 2; w8(r4 + 14, r0);
L_8038FCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038FCE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8038FD0: cyc -= 2; r14 = 0x8003FD4u;
L_8038FD2: cyc -= 2; { u32 t = r14 + 804; r14 = 0x8038FD5u; pc = t & ~1u; goto out; }
L_8038FD4: cyc -= 2; { pc = 0x803902Cu; goto out; }
    pc = 0x8038FD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1889(void)
{
    REGS();
    switch (pc) {
    case 0x8038FDCu: goto L_8038FDC;
    case 0x8038FDEu: goto L_8038FDE;
    case 0x8038FE0u: goto L_8038FE0;
    case 0x8038FE2u: goto L_8038FE2;
    case 0x8038FE4u: goto L_8038FE4;
    case 0x8038FE6u: goto L_8038FE6;
    case 0x8038FE8u: goto L_8038FE8;
    case 0x8038FEAu: goto L_8038FEA;
    case 0x8038FECu: goto L_8038FEC;
    case 0x8038FEEu: goto L_8038FEE;
    case 0x8038FF0u: goto L_8038FF0;
    case 0x8038FF2u: goto L_8038FF2;
    case 0x8038FF4u: goto L_8038FF4;
    case 0x8038FF6u: goto L_8038FF6;
    case 0x8038FF8u: goto L_8038FF8;
    case 0x8038FFAu: goto L_8038FFA;
    case 0x8038FFCu: goto L_8038FFC;
    case 0x8038FFEu: goto L_8038FFE;
    case 0x8039000u: goto L_8039000;
    case 0x8039002u: goto L_8039002;
    case 0x8039004u: goto L_8039004;
    case 0x8039006u: goto L_8039006;
    case 0x8039008u: goto L_8039008;
    case 0x803900Au: goto L_803900A;
    case 0x803900Cu: goto L_803900C;
    case 0x803900Eu: goto L_803900E;
    case 0x8039010u: goto L_8039010;
    case 0x8039012u: goto L_8039012;
    case 0x8039014u: goto L_8039014;
    case 0x8039016u: goto L_8039016;
    case 0x8039018u: goto L_8039018;
    case 0x803901Au: goto L_803901A;
    case 0x803901Cu: goto L_803901C;
    case 0x803901Eu: goto L_803901E;
    case 0x8039020u: goto L_8039020;
    case 0x8039022u: goto L_8039022;
    case 0x8039024u: goto L_8039024;
    case 0x8039026u: goto L_8039026;
    case 0x8039028u: goto L_8039028;
    case 0x803902Au: goto L_803902A;
    case 0x803902Cu: goto L_803902C;
    default: goto bad;
    }
L_8038FDC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8038FDE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8038FE0: cyc -= 2; w8(r4 + 12, r0);
L_8038FE2: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8038FE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8038FE6: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8038FE8: cyc -= 2; w8(r4 + 14, r0);
L_8038FEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8038FEC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8038FEE: cyc -= 2; w32(r4 + 32, r0);
L_8038FF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038FF2: cyc -= 2; r14 = 0x8038FF6u;
L_8038FF4: cyc -= 2; { u32 t = r14 + 58; r14 = 0x8038FF7u; pc = t & ~1u; goto out; }
L_8038FF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8038FF8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8038FFA: cyc -= 2; r14 = 0x8003FFEu;
L_8038FFC: cyc -= 2; { u32 t = r14 + 762; r14 = 0x8038FFFu; pc = t & ~1u; goto out; }
L_8038FFE: cyc -= 2; r14 = 0x8000002u;
L_8039000: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x8039003u; pc = t & ~1u; goto out; }
L_8039002: cyc -= 2; r0 &= r5; NZ(r0);
L_8039004: cyc -= 2; CMP(r0, 0x0u);
L_8039006: cyc -= 2; if (fz) goto L_803902C;
L_8039008: cyc -= 2; r14 = 0x800000Cu;
L_803900A: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x803900Du; pc = t & ~1u; goto out; }
L_803900C: cyc -= 2; r5 &= r0; NZ(r5);
L_803900E: cyc -= 2; r1 = 0xEBu; NZ(r1);
L_8039010: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8039012: cyc -= 2; ADDS(r0, r5, r1);
L_8039014: cyc -= 2; r14 = 0x8004018u;
L_8039016: cyc -= 2; { u32 t = r14 + 1288; r14 = 0x8039019u; pc = t & ~1u; goto out; }
L_8039018: cyc -= 2; goto L_803902C;
L_803901A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803901C: cyc -= 2; w8(r4 + 12, r0);
L_803901E: cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8039020: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039022: cyc -= 2; r1 &= r0; NZ(r1);
L_8039024: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8039026: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039028: cyc -= 2; r14 = 0x800402Cu;
L_803902A: cyc -= 2; { u32 t = r14 + 716; r14 = 0x803902Du; pc = t & ~1u; goto out; }
L_803902C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803902Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1890(void)
{
    REGS();
    switch (pc) {
    case 0x8039030u: goto L_8039030;
    case 0x8039032u: goto L_8039032;
    case 0x8039034u: goto L_8039034;
    case 0x8039036u: goto L_8039036;
    case 0x8039038u: goto L_8039038;
    case 0x803903Au: goto L_803903A;
    case 0x803903Cu: goto L_803903C;
    case 0x803903Eu: goto L_803903E;
    case 0x8039040u: goto L_8039040;
    case 0x8039042u: goto L_8039042;
    case 0x8039044u: goto L_8039044;
    case 0x8039046u: goto L_8039046;
    case 0x8039048u: goto L_8039048;
    case 0x803904Au: goto L_803904A;
    case 0x803904Cu: goto L_803904C;
    case 0x803904Eu: goto L_803904E;
    case 0x8039050u: goto L_8039050;
    case 0x8039052u: goto L_8039052;
    case 0x8039054u: goto L_8039054;
    case 0x8039056u: goto L_8039056;
    case 0x8039058u: goto L_8039058;
    case 0x803905Au: goto L_803905A;
    case 0x803905Cu: goto L_803905C;
    case 0x803905Eu: goto L_803905E;
    case 0x8039060u: goto L_8039060;
    case 0x8039062u: goto L_8039062;
    case 0x8039064u: goto L_8039064;
    default: goto bad;
    }
L_8039030: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8039032: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039034: cyc -= 2; r14 = 0x8000038u;
L_8039036: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8039039u; pc = t & ~1u; goto out; }
L_8039038: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803903A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803903C: cyc -= 2; r14 = 0x8049040u;
L_803903E: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x8039041u; pc = t & ~1u; goto out; }
L_8039040: cyc -= 2; CMP(r0, 0x0u);
L_8039042: cyc -= 2; if (fz) goto L_8039050;
L_8039044: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039046: cyc -= 2; r0 &= r5; NZ(r0);
L_8039048: cyc -= 2; CMP(r0, 0x0u);
L_803904A: cyc -= 2; if (fz) goto L_8039050;
L_803904C: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_803904E: cyc -= 2; goto L_8039058;
L_8039050: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039052: cyc -= 2; r14 = 0x8049056u;
L_8039054: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x8039057u; pc = t & ~1u; goto out; }
L_8039056: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8039058: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_803905A: cyc -= 2; r0 &= r1; NZ(r0);
L_803905C: cyc -= 2; w8(r4 + 21, r0);
L_803905E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039060: cyc -= 2; r14 = 0x8039064u;
L_8039062: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8039065u; pc = t & ~1u; goto out; }
L_8039064: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1891(void)
{
    REGS();
    switch (pc) {
    case 0x8039068u: goto L_8039068;
    case 0x803906Au: goto L_803906A;
    case 0x803906Cu: goto L_803906C;
    case 0x803906Eu: goto L_803906E;
    case 0x8039070u: goto L_8039070;
    case 0x8039072u: goto L_8039072;
    case 0x8039074u: goto L_8039074;
    case 0x8039076u: goto L_8039076;
    case 0x8039078u: goto L_8039078;
    case 0x803907Au: goto L_803907A;
    case 0x803907Cu: goto L_803907C;
    case 0x803907Eu: goto L_803907E;
    case 0x8039080u: goto L_8039080;
    case 0x8039082u: goto L_8039082;
    case 0x8039084u: goto L_8039084;
    case 0x8039086u: goto L_8039086;
    case 0x8039088u: goto L_8039088;
    case 0x803908Au: goto L_803908A;
    case 0x803908Cu: goto L_803908C;
    default: goto bad;
    }
L_8039068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803906A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803906C: cyc -= 2; r1 = rd8(r3 + 21);
L_803906E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8039070: cyc -= 2; r0 &= r1; NZ(r0);
L_8039072: cyc -= 2; CMP(r0, 0x0u);
L_8039074: cyc -= 2; if (fz) goto L_803908C;
L_8039076: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8039078: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803907A: cyc -= 2; r1 ^= r0; NZ(r1);
L_803907C: cyc -= 2; r1 &= r0; NZ(r1);
L_803907E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8039080: cyc -= 2; r2 = rd8(r3 + 24);
L_8039082: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8039084: cyc -= 2; SUBS(r0, 0u, r0);
L_8039086: cyc -= 2; r0 &= r2; NZ(r0);
L_8039088: cyc -= 2; r0 |= r1; NZ(r0);
L_803908A: cyc -= 2; w8(r3 + 24, r0);
L_803908C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803908Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1892(void)
{
    REGS();
    switch (pc) {
    case 0x8039090u: goto L_8039090;
    case 0x8039092u: goto L_8039092;
    case 0x8039094u: goto L_8039094;
    case 0x8039096u: goto L_8039096;
    case 0x8039098u: goto L_8039098;
    case 0x803909Au: goto L_803909A;
    case 0x803909Cu: goto L_803909C;
    case 0x803909Eu: goto L_803909E;
    case 0x80390A0u: goto L_80390A0;
    case 0x80390A2u: goto L_80390A2;
    case 0x80390A4u: goto L_80390A4;
    case 0x80390A6u: goto L_80390A6;
    case 0x80390A8u: goto L_80390A8;
    default: goto bad;
    }
L_8039090: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039092: cyc -= 2; r2 = 0x80CEEEEu;
L_8039094: cyc -= 2; r1 = rd8(r0 + 10);
L_8039096: cyc -= 2; ADDS(r1, r1, r2);
L_8039098: cyc -= 2; r1 = rd8(r1 + 0);
L_803909A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803909C: cyc -= 2; w16(r0 + 36, r1);
L_803909E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80390A0: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80390A2: cyc -= 2; w8(r1 + 0, r2);
L_80390A4: cyc -= 2; r14 = 0x80380A8u;
L_80390A6: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x80390A9u; pc = t & ~1u; goto out; }
L_80390A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80390AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1893(void)
{
    REGS();
    switch (pc) {
    case 0x80390B0u: goto L_80390B0;
    case 0x80390B2u: goto L_80390B2;
    case 0x80390B4u: goto L_80390B4;
    case 0x80390B6u: goto L_80390B6;
    case 0x80390B8u: goto L_80390B8;
    case 0x80390BAu: goto L_80390BA;
    case 0x80390BCu: goto L_80390BC;
    case 0x80390BEu: goto L_80390BE;
    case 0x80390C0u: goto L_80390C0;
    case 0x80390C2u: goto L_80390C2;
    case 0x80390C4u: goto L_80390C4;
    case 0x80390C6u: goto L_80390C6;
    case 0x80390C8u: goto L_80390C8;
    case 0x80390CAu: goto L_80390CA;
    case 0x80390CCu: goto L_80390CC;
    case 0x80390CEu: goto L_80390CE;
    case 0x80390D0u: goto L_80390D0;
    case 0x80390D2u: goto L_80390D2;
    case 0x80390D4u: goto L_80390D4;
    case 0x80390D6u: goto L_80390D6;
    case 0x80390D8u: goto L_80390D8;
    case 0x80390DAu: goto L_80390DA;
    case 0x80390DCu: goto L_80390DC;
    case 0x80390DEu: goto L_80390DE;
    case 0x80390E0u: goto L_80390E0;
    case 0x80390E2u: goto L_80390E2;
    default: goto bad;
    }
L_80390B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80390B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80390B4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80390B6: cyc -= 2; w8(r4 + 12, r0);
L_80390B8: cyc -= 2; r14 = 0x80000BCu;
L_80390BA: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80390BDu; pc = t & ~1u; goto out; }
L_80390BC: cyc -= 2; w8(r4 + 14, r0);
L_80390BE: cyc -= 2; r1 = 0x3001160u;
L_80390C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80390C2: cyc -= 2; r14 = 0x80040C6u;
L_80390C4: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x80390C7u; pc = t & ~1u; goto out; }
L_80390C6: cyc -= 2; w8(r4 + 21, r0);
L_80390C8: cyc -= 2; r0 = 0xFFFCu;
L_80390CA: cyc -= 2; w16(r4 + 54, r0);
L_80390CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80390CE: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80390D0: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80390D2: cyc -= 2; w16(r1 + 0, r0);
L_80390D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80390D6: cyc -= 2; r14 = 0x80380DAu;
L_80390D8: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80390DBu; pc = t & ~1u; goto out; }
L_80390DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80390DC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80390DE: cyc -= 2; r14 = 0x80040E2u;
L_80390E0: cyc -= 2; { u32 t = r14 + 534; r14 = 0x80390E3u; pc = t & ~1u; goto out; }
L_80390E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80390E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1894(void)
{
    REGS();
    switch (pc) {
    case 0x80390ECu: goto L_80390EC;
    case 0x80390EEu: goto L_80390EE;
    case 0x80390F0u: goto L_80390F0;
    case 0x80390F2u: goto L_80390F2;
    case 0x80390F4u: goto L_80390F4;
    case 0x80390F6u: goto L_80390F6;
    case 0x80390F8u: goto L_80390F8;
    case 0x80390FAu: goto L_80390FA;
    case 0x80390FCu: goto L_80390FC;
    case 0x80390FEu: goto L_80390FE;
    case 0x8039100u: goto L_8039100;
    case 0x8039102u: goto L_8039102;
    case 0x8039104u: goto L_8039104;
    case 0x8039106u: goto L_8039106;
    case 0x8039108u: goto L_8039108;
    case 0x803910Au: goto L_803910A;
    case 0x803910Cu: goto L_803910C;
    case 0x803910Eu: goto L_803910E;
    case 0x8039110u: goto L_8039110;
    case 0x8039112u: goto L_8039112;
    case 0x8039114u: goto L_8039114;
    case 0x8039116u: goto L_8039116;
    case 0x8039118u: goto L_8039118;
    default: goto bad;
    }
L_80390EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80390EE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80390F0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80390F2: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80390F4: cyc -= 2; r3 = 0x3000BF0u;
L_80390F6: cyc -= 2; r4 = 0xAu; NZ(r4);
L_80390F8: cyc -= 2; r1 = ldrsh(r3 + r4);
L_80390FA: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80390FC: cyc -= 2; SUBS(r0, r0, r1);
L_80390FE: cyc -= 2; r1 = 0x84u; NZ(r1);
L_8039100: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8039102: cyc -= 2; CMP(r0, r1);
L_8039104: cyc -= 2; if (fc && !fz) { pc = 0x8039120u; goto out; }
L_8039106: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8039108: cyc -= 2; r1 = ldrsh(r2 + r0);
L_803910A: cyc -= 2; r2 = 0xCu; NZ(r2);
L_803910C: cyc -= 2; r0 = ldrsh(r3 + r2);
L_803910E: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8039110: cyc -= 2; SUBS(r1, r1, r0);
L_8039112: cyc -= 2; CMP(r1, 0xB8u);
L_8039114: cyc -= 2; if (fc && !fz) { pc = 0x8039120u; goto out; }
L_8039116: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8039118: cyc -= 2; { pc = 0x8039122u; goto out; }
    pc = 0x803911Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1895(void)
{
    REGS();
    switch (pc) {
    case 0x8039120u: goto L_8039120;
    case 0x8039122u: goto L_8039122;
    case 0x8039124u: goto L_8039124;
    case 0x8039126u: goto L_8039126;
    case 0x8039128u: goto L_8039128;
    case 0x803912Au: goto L_803912A;
    case 0x803912Cu: goto L_803912C;
    case 0x803912Eu: goto L_803912E;
    case 0x8039130u: goto L_8039130;
    case 0x8039132u: goto L_8039132;
    case 0x8039134u: goto L_8039134;
    case 0x8039136u: goto L_8039136;
    case 0x8039138u: goto L_8039138;
    case 0x803913Au: goto L_803913A;
    case 0x803913Cu: goto L_803913C;
    case 0x803913Eu: goto L_803913E;
    case 0x8039140u: goto L_8039140;
    case 0x8039142u: goto L_8039142;
    case 0x8039144u: goto L_8039144;
    case 0x8039146u: goto L_8039146;
    case 0x8039148u: goto L_8039148;
    case 0x803914Au: goto L_803914A;
    case 0x803914Cu: goto L_803914C;
    case 0x803914Eu: goto L_803914E;
    case 0x8039150u: goto L_8039150;
    case 0x8039152u: goto L_8039152;
    case 0x8039154u: goto L_8039154;
    case 0x8039156u: goto L_8039156;
    case 0x8039158u: goto L_8039158;
    case 0x803915Au: goto L_803915A;
    case 0x803915Cu: goto L_803915C;
    case 0x803915Eu: goto L_803915E;
    case 0x8039160u: goto L_8039160;
    case 0x8039162u: goto L_8039162;
    case 0x8039164u: goto L_8039164;
    case 0x8039166u: goto L_8039166;
    case 0x8039168u: goto L_8039168;
    case 0x803916Au: goto L_803916A;
    case 0x803916Cu: goto L_803916C;
    case 0x803916Eu: goto L_803916E;
    case 0x8039170u: goto L_8039170;
    case 0x8039172u: goto L_8039172;
    case 0x8039174u: goto L_8039174;
    case 0x8039176u: goto L_8039176;
    case 0x8039178u: goto L_8039178;
    case 0x803917Au: goto L_803917A;
    case 0x803917Cu: goto L_803917C;
    default: goto bad;
    }
L_8039120: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039122: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039124: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8039126: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8039128: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_803912A: cyc -= 2; r0 = rd8(r0 + 0);
L_803912C: cyc -= 2; CMP(r0, 0x0u);
L_803912E: cyc -= 2; if (fz) goto L_803917C;
L_8039130: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8039132: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8039134: cyc -= 2; r1 = rd8(r2 + 0);
L_8039136: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8039138: cyc -= 2; w8(r2 + 0, r0);
L_803913A: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_803913C: cyc -= 2; r0 &= r1; NZ(r0);
L_803913E: cyc -= 2; CMP(r0, 0x0u);
L_8039140: cyc -= 2; if (!fz) goto L_803917C;
L_8039142: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8039144: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8039146: cyc -= 2; r14 = 0x804A14Au;
L_8039148: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x803914Bu; pc = t & ~1u; goto out; }
L_803914A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803914C: cyc -= 2; CMP(r4, 0x0u);
L_803914E: cyc -= 2; if (fz) goto L_803917C;
L_8039150: cyc -= 2; r14 = 0x8000154u;
L_8039152: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8039155u; pc = t & ~1u; goto out; }
L_8039154: cyc -= 2; r1 = 0x17u; NZ(r1);
L_8039156: cyc -= 2; r1 &= r0; NZ(r1);
L_8039158: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803915A: cyc -= 2; r0 = 0x80CEEF0u;
L_803915C: cyc -= 2; ADDS(r1, r1, r0);
L_803915E: cyc -= 2; r2 = 0x3000BF0u;
L_8039160: cyc -= 2; r0 = ldr16(r1 + 0);
L_8039162: cyc -= 2; r3 = ldr16(r2 + 10);
L_8039164: cyc -= 2; ADDS(r0, r0, r3);
L_8039166: cyc -= 2; w16(r4 + 46, r0);
L_8039168: cyc -= 2; r0 = ldr16(r1 + 2);
L_803916A: cyc -= 2; r2 = ldr16(r2 + 12);
L_803916C: cyc -= 2; ADDS(r0, r0, r2);
L_803916E: cyc -= 2; w16(r4 + 50, r0);
L_8039170: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039172: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8039174: cyc -= 2; r1 = rd8(r0 + 0);
L_8039176: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039178: cyc -= 2; ADDS(r0, r0, 0x38u);
L_803917A: cyc -= 2; w8(r0 + 0, r1);
L_803917C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803917Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1896(void)
{
    REGS();
    switch (pc) {
    case 0x8039188u: goto L_8039188;
    case 0x803918Au: goto L_803918A;
    case 0x803918Cu: goto L_803918C;
    case 0x803918Eu: goto L_803918E;
    case 0x8039190u: goto L_8039190;
    case 0x8039192u: goto L_8039192;
    case 0x8039194u: goto L_8039194;
    case 0x8039196u: goto L_8039196;
    case 0x8039198u: goto L_8039198;
    case 0x803919Au: goto L_803919A;
    case 0x803919Cu: goto L_803919C;
    case 0x803919Eu: goto L_803919E;
    case 0x80391A0u: goto L_80391A0;
    case 0x80391A2u: goto L_80391A2;
    case 0x80391A4u: goto L_80391A4;
    case 0x80391A6u: goto L_80391A6;
    case 0x80391A8u: goto L_80391A8;
    case 0x80391AAu: goto L_80391AA;
    case 0x80391ACu: goto L_80391AC;
    case 0x80391AEu: goto L_80391AE;
    case 0x80391B0u: goto L_80391B0;
    case 0x80391B2u: goto L_80391B2;
    case 0x80391B4u: goto L_80391B4;
    case 0x80391B6u: goto L_80391B6;
    case 0x80391B8u: goto L_80391B8;
    case 0x80391BAu: goto L_80391BA;
    case 0x80391BCu: goto L_80391BC;
    case 0x80391BEu: goto L_80391BE;
    case 0x80391C0u: goto L_80391C0;
    case 0x80391C2u: goto L_80391C2;
    default: goto bad;
    }
L_8039188: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803918A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803918C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803918E: cyc -= 2; w8(r2 + 12, r0);
L_8039190: cyc -= 2; r1 = 0x80CEF50u;
L_8039192: cyc -= 2; r0 = rd8(r2 + 10);
L_8039194: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8039196: cyc -= 2; ADDS(r0, r0, r1);
L_8039198: cyc -= 2; r0 = ldr16(r0 + 0);
L_803919A: cyc -= 2; w16(r2 + 36, r0);
L_803919C: cyc -= 2; r1 = 0x80CEF54u;
L_803919E: cyc -= 2; r0 = rd8(r2 + 10);
L_80391A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80391A2: cyc -= 2; ADDS(r0, r0, r1);
L_80391A4: cyc -= 2; r1 = ldr16(r0 + 0);
L_80391A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80391A8: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80391AA: cyc -= 2; w16(r0 + 0, r1);
L_80391AC: cyc -= 2; SUBS(r0, r0, 0x20u);
L_80391AE: cyc -= 2; r0 = rd8(r0 + 0);
L_80391B0: cyc -= 2; CMP(r0, 0x4u);
L_80391B2: cyc -= 2; if (fz) goto L_80391BC;
L_80391B4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80391B6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80391B8: cyc -= 2; r14 = 0x80041BCu;
L_80391BA: cyc -= 2; { u32 t = r14 + 316; r14 = 0x80391BDu; pc = t & ~1u; goto out; }
L_80391BC: cyc -= 2; r0 = 0x1D9u;
L_80391BE: cyc -= 2; r14 = 0x80041C2u;
L_80391C0: cyc -= 2; { u32 t = r14 + 862; r14 = 0x80391C3u; pc = t & ~1u; goto out; }
L_80391C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80391C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1897(void)
{
    REGS();
    switch (pc) {
    case 0x80391D0u: goto L_80391D0;
    case 0x80391D2u: goto L_80391D2;
    case 0x80391D4u: goto L_80391D4;
    case 0x80391D6u: goto L_80391D6;
    case 0x80391D8u: goto L_80391D8;
    case 0x80391DAu: goto L_80391DA;
    case 0x80391DCu: goto L_80391DC;
    case 0x80391DEu: goto L_80391DE;
    case 0x80391E0u: goto L_80391E0;
    case 0x80391E2u: goto L_80391E2;
    case 0x80391E4u: goto L_80391E4;
    case 0x80391E6u: goto L_80391E6;
    case 0x80391E8u: goto L_80391E8;
    case 0x80391EAu: goto L_80391EA;
    case 0x80391ECu: goto L_80391EC;
    case 0x80391EEu: goto L_80391EE;
    case 0x80391F0u: goto L_80391F0;
    case 0x80391F2u: goto L_80391F2;
    case 0x80391F4u: goto L_80391F4;
    case 0x80391F6u: goto L_80391F6;
    case 0x80391F8u: goto L_80391F8;
    case 0x80391FAu: goto L_80391FA;
    case 0x80391FCu: goto L_80391FC;
    case 0x80391FEu: goto L_80391FE;
    default: goto bad;
    }
L_80391D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80391D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80391D4: cyc -= 2; r0 = 0x80CEF5Au;
L_80391D6: cyc -= 2; r1 = rd8(r4 + 10);
L_80391D8: cyc -= 2; ADDS(r1, r1, r0);
L_80391DA: cyc -= 2; r1 = rd8(r1 + 0);
L_80391DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80391DE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80391E0: cyc -= 2; r14 = 0x80A11E4u;
L_80391E2: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x80391E5u; pc = t & ~1u; goto out; }
L_80391E4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80391E6: cyc -= 2; CMP(r2, 0x0u);
L_80391E8: cyc -= 2; if (fz) goto L_80391FE;
L_80391EA: cyc -= 2; r0 = 0x80CEF58u;
L_80391EC: cyc -= 2; r1 = rd8(r4 + 24);
L_80391EE: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_80391F0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80391F2: cyc -= 2; ADDS(r1, r1, r0);
L_80391F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80391F6: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80391F8: cyc -= 2; r1 = ldr16(r2 + 46);
L_80391FA: cyc -= 2; ADDS(r0, r0, r1);
L_80391FC: cyc -= 2; w16(r2 + 46, r0);
L_80391FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1898(void)
{
    REGS();
    switch (pc) {
    case 0x8039208u: goto L_8039208;
    case 0x803920Au: goto L_803920A;
    case 0x803920Cu: goto L_803920C;
    case 0x803920Eu: goto L_803920E;
    case 0x8039210u: goto L_8039210;
    case 0x8039212u: goto L_8039212;
    case 0x8039214u: goto L_8039214;
    case 0x8039216u: goto L_8039216;
    case 0x8039218u: goto L_8039218;
    default: goto bad;
    }
L_8039208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803920A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803920C: cyc -= 2; r0 = rd8(r1 + 11);
L_803920E: cyc -= 2; CMP(r0, 0x0u);
L_8039210: cyc -= 2; if (!fz) goto L_8039218;
L_8039212: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8039214: cyc -= 2; r14 = 0x8078218u;
L_8039216: cyc -= 2; { u32 t = r14 + 324; r14 = 0x8039219u; pc = t & ~1u; goto out; }
L_8039218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803921Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1899(void)
{
    REGS();
    switch (pc) {
    case 0x803921Cu: goto L_803921C;
    case 0x803921Eu: goto L_803921E;
    case 0x8039220u: goto L_8039220;
    case 0x8039222u: goto L_8039222;
    case 0x8039224u: goto L_8039224;
    case 0x8039226u: goto L_8039226;
    case 0x8039228u: goto L_8039228;
    case 0x803922Au: goto L_803922A;
    case 0x803922Cu: goto L_803922C;
    case 0x803922Eu: goto L_803922E;
    case 0x8039230u: goto L_8039230;
    case 0x8039232u: goto L_8039232;
    case 0x8039234u: goto L_8039234;
    default: goto bad;
    }
L_803921C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803921E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039220: cyc -= 2; r1 = 0x80CEFD0u;
L_8039222: cyc -= 2; r14 = 0x8001226u;
L_8039224: cyc -= 2; { u32 t = r14 + 192; r14 = 0x8039227u; pc = t & ~1u; goto out; }
L_8039226: cyc -= 2; r3 = 0x12u; NZ(r3);
L_8039228: cyc -= 2; SUBS(r3, 0u, r3);
L_803922A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803922C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803922E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8039230: cyc -= 2; r14 = 0x804A234u;
L_8039232: cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8039235u; pc = t & ~1u; goto out; }
L_8039234: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1900(void)
{
    REGS();
    switch (pc) {
    case 0x803923Cu: goto L_803923C;
    case 0x803923Eu: goto L_803923E;
    case 0x8039240u: goto L_8039240;
    case 0x8039242u: goto L_8039242;
    case 0x8039244u: goto L_8039244;
    case 0x8039246u: goto L_8039246;
    case 0x8039248u: goto L_8039248;
    case 0x803924Au: goto L_803924A;
    case 0x803924Cu: goto L_803924C;
    case 0x803924Eu: goto L_803924E;
    case 0x8039250u: goto L_8039250;
    case 0x8039252u: goto L_8039252;
    case 0x8039254u: goto L_8039254;
    case 0x8039256u: goto L_8039256;
    case 0x8039258u: goto L_8039258;
    case 0x803925Au: goto L_803925A;
    case 0x803925Cu: goto L_803925C;
    case 0x803925Eu: goto L_803925E;
    case 0x8039260u: goto L_8039260;
    case 0x8039262u: goto L_8039262;
    case 0x8039264u: goto L_8039264;
    case 0x8039266u: goto L_8039266;
    case 0x8039268u: goto L_8039268;
    default: goto bad;
    }
L_803923C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803923E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039240: cyc -= 2; r0 = 0x80CEFE8u;
L_8039242: cyc -= 2; r1 = rd8(r4 + 12);
L_8039244: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8039246: cyc -= 2; ADDS(r1, r1, r0);
L_8039248: cyc -= 2; r1 = ldr32(r1 + 0);
L_803924A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803924C: cyc -= 2; r14 = 0x8000250u;
L_803924E: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x8039251u; pc = t & ~1u; goto out; }
L_8039250: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039252: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8039254: cyc -= 2; r0 = rd8(r1 + 0);
L_8039256: cyc -= 2; CMP(r0, 0x0u);
L_8039258: cyc -= 2; if (fz) { pc = 0x803927Cu; goto out; }
L_803925A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803925C: cyc -= 2; w8(r1 + 0, r0);
L_803925E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8039260: cyc -= 2; CMP(r0, 0x0u);
L_8039262: cyc -= 2; if (fz) { pc = 0x8039270u; goto out; }
L_8039264: cyc -= 2; SUBS(r1, r1, 0x3Du);
L_8039266: cyc -= 2; r0 = 0x45u; NZ(r0);
L_8039268: cyc -= 2; { pc = 0x803927Au; goto out; }
    pc = 0x803926Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1901(void)
{
    REGS();
    switch (pc) {
    case 0x8039270u: goto L_8039270;
    case 0x8039272u: goto L_8039272;
    case 0x8039274u: goto L_8039274;
    case 0x8039276u: goto L_8039276;
    case 0x8039278u: goto L_8039278;
    case 0x803927Au: goto L_803927A;
    case 0x803927Cu: goto L_803927C;
    case 0x803927Eu: goto L_803927E;
    case 0x8039280u: goto L_8039280;
    case 0x8039282u: goto L_8039282;
    case 0x8039284u: goto L_8039284;
    case 0x8039286u: goto L_8039286;
    case 0x8039288u: goto L_8039288;
    case 0x803928Au: goto L_803928A;
    case 0x803928Cu: goto L_803928C;
    case 0x803928Eu: goto L_803928E;
    case 0x8039290u: goto L_8039290;
    case 0x8039292u: goto L_8039292;
    case 0x8039294u: goto L_8039294;
    case 0x8039296u: goto L_8039296;
    case 0x8039298u: goto L_8039298;
    case 0x803929Au: goto L_803929A;
    case 0x803929Cu: goto L_803929C;
    case 0x803929Eu: goto L_803929E;
    case 0x80392A0u: goto L_80392A0;
    case 0x80392A2u: goto L_80392A2;
    case 0x80392A4u: goto L_80392A4;
    case 0x80392A6u: goto L_80392A6;
    case 0x80392A8u: goto L_80392A8;
    case 0x80392AAu: goto L_80392AA;
    default: goto bad;
    }
L_8039270: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039272: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8039274: cyc -= 2; r0 = rd8(r0 + 0);
L_8039276: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039278: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803927A: cyc -= 2; w8(r1 + 0, r0);
L_803927C: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803927E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8039280: cyc -= 2; CMP(r1, 0x0u);
L_8039282: cyc -= 2; if (fz) goto L_80392AA;
L_8039284: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8039286: cyc -= 2; SUBS(r0, 0u, r0);
L_8039288: cyc -= 2; CMP(r1, r0);
L_803928A: cyc -= 2; if (fn == fv) goto L_80392A4;
L_803928C: cyc -= 2; r2 = rd8(r4 + 27);
L_803928E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8039290: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8039292: cyc -= 2; r0 &= r2; NZ(r0);
L_8039294: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8039296: cyc -= 2; r0 |= r2; NZ(r0);
L_8039298: cyc -= 2; w8(r4 + 27, r0);
L_803929A: cyc -= 2; r0 = rd8(r4 + 25);
L_803929C: cyc -= 2; r1 &= r0; NZ(r1);
L_803929E: cyc -= 2; r1 |= r2; NZ(r1);
L_80392A0: cyc -= 2; w8(r4 + 25, r1);
L_80392A2: cyc -= 2; goto L_80392AA;
L_80392A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80392A6: cyc -= 2; r14 = 0x80162AAu;
L_80392A8: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x80392ABu; pc = t & ~1u; goto out; }
L_80392AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80392ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1902(void)
{
    REGS();
    switch (pc) {
    case 0x80392ACu: goto L_80392AC;
    case 0x80392AEu: goto L_80392AE;
    case 0x80392B0u: goto L_80392B0;
    case 0x80392B2u: goto L_80392B2;
    case 0x80392B4u: goto L_80392B4;
    case 0x80392B6u: goto L_80392B6;
    case 0x80392B8u: goto L_80392B8;
    case 0x80392BAu: goto L_80392BA;
    case 0x80392BCu: goto L_80392BC;
    case 0x80392BEu: goto L_80392BE;
    case 0x80392C0u: goto L_80392C0;
    case 0x80392C2u: goto L_80392C2;
    case 0x80392C4u: goto L_80392C4;
    case 0x80392C6u: goto L_80392C6;
    case 0x80392C8u: goto L_80392C8;
    case 0x80392CAu: goto L_80392CA;
    case 0x80392CCu: goto L_80392CC;
    case 0x80392CEu: goto L_80392CE;
    case 0x80392D0u: goto L_80392D0;
    case 0x80392D2u: goto L_80392D2;
    case 0x80392D4u: goto L_80392D4;
    case 0x80392D6u: goto L_80392D6;
    case 0x80392D8u: goto L_80392D8;
    case 0x80392DAu: goto L_80392DA;
    case 0x80392DCu: goto L_80392DC;
    case 0x80392DEu: goto L_80392DE;
    case 0x80392E0u: goto L_80392E0;
    case 0x80392E2u: goto L_80392E2;
    case 0x80392E4u: goto L_80392E4;
    case 0x80392E6u: goto L_80392E6;
    case 0x80392E8u: goto L_80392E8;
    case 0x80392EAu: goto L_80392EA;
    case 0x80392ECu: goto L_80392EC;
    case 0x80392EEu: goto L_80392EE;
    case 0x80392F0u: goto L_80392F0;
    case 0x80392F2u: goto L_80392F2;
    case 0x80392F4u: goto L_80392F4;
    case 0x80392F6u: goto L_80392F6;
    case 0x80392F8u: goto L_80392F8;
    case 0x80392FAu: goto L_80392FA;
    case 0x80392FCu: goto L_80392FC;
    case 0x80392FEu: goto L_80392FE;
    case 0x8039300u: goto L_8039300;
    case 0x8039302u: goto L_8039302;
    case 0x8039304u: goto L_8039304;
    case 0x8039306u: goto L_8039306;
    case 0x8039308u: goto L_8039308;
    case 0x803930Au: goto L_803930A;
    case 0x803930Cu: goto L_803930C;
    case 0x803930Eu: goto L_803930E;
    case 0x8039310u: goto L_8039310;
    case 0x8039312u: goto L_8039312;
    case 0x8039314u: goto L_8039314;
    case 0x8039316u: goto L_8039316;
    case 0x8039318u: goto L_8039318;
    case 0x803931Au: goto L_803931A;
    case 0x803931Cu: goto L_803931C;
    case 0x803931Eu: goto L_803931E;
    case 0x8039320u: goto L_8039320;
    case 0x8039322u: goto L_8039322;
    case 0x8039324u: goto L_8039324;
    case 0x8039326u: goto L_8039326;
    case 0x8039328u: goto L_8039328;
    case 0x803932Au: goto L_803932A;
    case 0x803932Cu: goto L_803932C;
    case 0x803932Eu: goto L_803932E;
    case 0x8039330u: goto L_8039330;
    case 0x8039332u: goto L_8039332;
    case 0x8039334u: goto L_8039334;
    case 0x8039336u: goto L_8039336;
    case 0x8039338u: goto L_8039338;
    case 0x803933Au: goto L_803933A;
    case 0x803933Cu: goto L_803933C;
    case 0x803933Eu: goto L_803933E;
    case 0x8039340u: goto L_8039340;
    case 0x8039342u: goto L_8039342;
    case 0x8039344u: goto L_8039344;
    case 0x8039346u: goto L_8039346;
    case 0x8039348u: goto L_8039348;
    case 0x803934Au: goto L_803934A;
    case 0x803934Cu: goto L_803934C;
    case 0x803934Eu: goto L_803934E;
    case 0x8039350u: goto L_8039350;
    case 0x8039352u: goto L_8039352;
    case 0x8039354u: goto L_8039354;
    case 0x8039356u: goto L_8039356;
    case 0x8039358u: goto L_8039358;
    case 0x803935Au: goto L_803935A;
    case 0x803935Cu: goto L_803935C;
    case 0x803935Eu: goto L_803935E;
    case 0x8039360u: goto L_8039360;
    case 0x8039362u: goto L_8039362;
    case 0x8039364u: goto L_8039364;
    case 0x8039366u: goto L_8039366;
    case 0x8039368u: goto L_8039368;
    case 0x803936Au: goto L_803936A;
    case 0x803936Cu: goto L_803936C;
    case 0x803936Eu: goto L_803936E;
    case 0x8039370u: goto L_8039370;
    case 0x8039372u: goto L_8039372;
    case 0x8039374u: goto L_8039374;
    case 0x8039376u: goto L_8039376;
    case 0x8039378u: goto L_8039378;
    case 0x803937Au: goto L_803937A;
    case 0x803937Cu: goto L_803937C;
    case 0x803937Eu: goto L_803937E;
    case 0x8039380u: goto L_8039380;
    case 0x8039382u: goto L_8039382;
    default: goto bad;
    }
L_80392AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80392AE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80392B0: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80392B2: cyc -= 2; r0 = rd8(r0 + 0);
L_80392B4: cyc -= 2; CMP(r0, 0x44u);
L_80392B6: cyc -= 2; if (!fz) goto L_8039300;
L_80392B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80392BA: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80392BC: cyc -= 2; r0 = rd8(r0 + 0);
L_80392BE: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80392C0: cyc -= 2; r1 &= r0; NZ(r1);
L_80392C2: cyc -= 2; CMP(r1, 0x6u);
L_80392C4: cyc -= 2; if (!fz && fn == fv) goto L_8039300;
L_80392C6: cyc -= 2; CMP(r1, 0x4u);
L_80392C8: cyc -= 2; if (fn != fv) goto L_8039300;
L_80392CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80392CC: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80392CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80392D0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80392D2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80392D4: cyc -= 2; CMP(r0, 0x0u);
L_80392D6: cyc -= 2; if (!fz && fn == fv) goto L_8039300;
L_80392D8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80392DA: cyc -= 2; w8(r5 + 12, r0);
L_80392DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80392DE: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80392E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80392E2: cyc -= 2; w8(r5 + 21, r0);
L_80392E4: cyc -= 2; r0 = rd8(r5 + 21);
L_80392E6: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80392E8: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80392EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80392EC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80392EE: cyc -= 2; r0 ^= r1; NZ(r0);
L_80392F0: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_80392F2: cyc -= 2; w8(r5 + 20, r0);
L_80392F4: cyc -= 2; r0 = 0x90u; NZ(r0);
L_80392F6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80392F8: cyc -= 2; w16(r5 + 36, r0);
L_80392FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80392FC: cyc -= 2; r14 = 0x8039300u;
L_80392FE: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x8039301u; pc = t & ~1u; goto out; }
L_8039300: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039302: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8039304: cyc -= 2; r2 = rd8(r0 + 0);
L_8039306: cyc -= 2; CMP(r2, 0x9Du);
L_8039308: cyc -= 2; if (!fz) goto L_8039368;
L_803930A: cyc -= 2; r1 = ldr32(r5 + 84);
L_803930C: cyc -= 2; CMP(r1, 0x0u);
L_803930E: cyc -= 2; if (!fz) goto L_803933A;
L_8039310: cyc -= 2; r0 = rd8(r5 + 12);
L_8039312: cyc -= 2; CMP(r0, 0x8u);
L_8039314: cyc -= 2; if (fc && !fz) goto L_803935C;
L_8039316: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039318: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803931A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_803931C: cyc -= 2; r14 = 0x804A320u;
L_803931E: cyc -= 2; { u32 t = r14 + 904; r14 = 0x8039321u; pc = t & ~1u; goto out; }
L_8039320: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8039322: cyc -= 2; CMP(r1, 0x0u);
L_8039324: cyc -= 2; if (fz) goto L_803934C;
L_8039326: cyc -= 2; r0 = rd8(r5 + 20);
L_8039328: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803932A: cyc -= 2; w8(r1 + 30, r0);
L_803932C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803932E: cyc -= 2; w8(r1 + 11, r0);
L_8039330: cyc -= 2; r0 = 0xC3u; NZ(r0);
L_8039332: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8039334: cyc -= 2; r14 = 0x8004338u;
L_8039336: cyc -= 2; { u32 t = r14 + 488; r14 = 0x8039339u; pc = t & ~1u; goto out; }
L_8039338: cyc -= 2; goto L_803934C;
L_803933A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803933C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803933E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8039340: cyc -= 2; w8(r0 + 0, r2);
L_8039342: cyc -= 2; r0 = 0xC3u; NZ(r0);
L_8039344: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8039346: cyc -= 2; r14 = 0x800434Au;
L_8039348: cyc -= 2; { u32 t = r14 + 470; r14 = 0x803934Bu; pc = t & ~1u; goto out; }
L_803934A: cyc -= 2; w32(r5 + 84, r4);
L_803934C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803934E: cyc -= 2; r14 = 0x8039352u;
L_8039350: cyc -= 2; { u32 t = r14 + 1638; r14 = 0x8039353u; pc = t & ~1u; goto out; }
L_8039352: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8039354: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8039356: cyc -= 2; r0 = ldr16(r1 + 0);
L_8039358: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803935A: cyc -= 2; w16(r1 + 0, r0);
L_803935C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803935E: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_8039360: cyc -= 2; r1 = rd8(r2 + 0);
L_8039362: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_8039364: cyc -= 2; r0 &= r1; NZ(r0);
L_8039366: cyc -= 2; w8(r2 + 0, r0);
L_8039368: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803936A: cyc -= 2; ADDS(r0, r0, 0x43u);
L_803936C: cyc -= 2; r0 = rd8(r0 + 0);
L_803936E: cyc -= 2; CMP(r0, 0x0u);
L_8039370: cyc -= 2; if (fz) goto L_803937A;
L_8039372: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039374: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8039376: cyc -= 2; r14 = 0x804A37Au;
L_8039378: cyc -= 2; { u32 t = r14 + 926; r14 = 0x803937Bu; pc = t & ~1u; goto out; }
L_803937A: cyc -= 2; r1 = 0x80CEFD0u;
L_803937C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803937E: cyc -= 2; r14 = 0x804A382u;
L_8039380: cyc -= 2; { u32 t = r14 + 970; r14 = 0x8039383u; pc = t & ~1u; goto out; }
L_8039382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1903(void)
{
    REGS();
    switch (pc) {
    case 0x8039388u: goto L_8039388;
    case 0x803938Au: goto L_803938A;
    case 0x803938Cu: goto L_803938C;
    case 0x803938Eu: goto L_803938E;
    case 0x8039390u: goto L_8039390;
    case 0x8039392u: goto L_8039392;
    case 0x8039394u: goto L_8039394;
    case 0x8039396u: goto L_8039396;
    case 0x8039398u: goto L_8039398;
    case 0x803939Au: goto L_803939A;
    case 0x803939Cu: goto L_803939C;
    case 0x803939Eu: goto L_803939E;
    case 0x80393A0u: goto L_80393A0;
    case 0x80393A2u: goto L_80393A2;
    case 0x80393A4u: goto L_80393A4;
    default: goto bad;
    }
L_8039388: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803938A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803938C: cyc -= 2; r0 = rd8(r1 + 10);
L_803938E: cyc -= 2; CMP(r0, 0x0u);
L_8039390: cyc -= 2; if (!fz) goto L_803939E;
L_8039392: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8039394: cyc -= 2; r1 = 0xF3u; NZ(r1);
L_8039396: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8039398: cyc -= 2; r14 = 0x804A39Cu;
L_803939A: cyc -= 2; { u32 t = r14 + 352; r14 = 0x803939Du; pc = t & ~1u; goto out; }
L_803939C: cyc -= 2; goto L_80393A4;
L_803939E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80393A0: cyc -= 2; r14 = 0x804A3A4u;
L_80393A2: cyc -= 2; { u32 t = r14 + 332; r14 = 0x80393A5u; pc = t & ~1u; goto out; }
L_80393A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80393A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1904(void)
{
    REGS();
    switch (pc) {
    case 0x80393A8u: goto L_80393A8;
    case 0x80393AAu: goto L_80393AA;
    case 0x80393ACu: goto L_80393AC;
    case 0x80393AEu: goto L_80393AE;
    case 0x80393B0u: goto L_80393B0;
    case 0x80393B2u: goto L_80393B2;
    case 0x80393B4u: goto L_80393B4;
    case 0x80393B6u: goto L_80393B6;
    case 0x80393B8u: goto L_80393B8;
    case 0x80393BAu: goto L_80393BA;
    case 0x80393BCu: goto L_80393BC;
    case 0x80393BEu: goto L_80393BE;
    case 0x80393C0u: goto L_80393C0;
    case 0x80393C2u: goto L_80393C2;
    case 0x80393C4u: goto L_80393C4;
    default: goto bad;
    }
L_80393A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80393AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80393AC: cyc -= 2; r14 = 0x806E3B0u;
L_80393AE: cyc -= 2; { u32 t = r14 + 2992; r14 = 0x80393B1u; pc = t & ~1u; goto out; }
L_80393B0: cyc -= 2; CMP(r0, 0x0u);
L_80393B2: cyc -= 2; if (fz) goto L_80393C4;
L_80393B4: cyc -= 2; r0 = 0x80CF018u;
L_80393B6: cyc -= 2; r1 = rd8(r4 + 13);
L_80393B8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80393BA: cyc -= 2; ADDS(r1, r1, r0);
L_80393BC: cyc -= 2; r1 = ldr32(r1 + 0);
L_80393BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80393C0: cyc -= 2; r14 = 0x80003C4u;
L_80393C2: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x80393C5u; pc = t & ~1u; goto out; }
L_80393C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80393C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1905(void)
{
    REGS();
    switch (pc) {
    case 0x80393CCu: goto L_80393CC;
    case 0x80393CEu: goto L_80393CE;
    case 0x80393D0u: goto L_80393D0;
    case 0x80393D2u: goto L_80393D2;
    case 0x80393D4u: goto L_80393D4;
    default: goto bad;
    }
L_80393CC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80393CE: cyc -= 2; w8(r0 + 13, r1);
L_80393D0: cyc -= 2; r1 = 0x5Au; NZ(r1);
L_80393D2: cyc -= 2; w8(r0 + 29, r1);
L_80393D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80393D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1906(void)
{
    REGS();
    switch (pc) {
    case 0x80393D8u: goto L_80393D8;
    case 0x80393DAu: goto L_80393DA;
    case 0x80393DCu: goto L_80393DC;
    case 0x80393DEu: goto L_80393DE;
    case 0x80393E0u: goto L_80393E0;
    case 0x80393E2u: goto L_80393E2;
    case 0x80393E4u: goto L_80393E4;
    case 0x80393E6u: goto L_80393E6;
    case 0x80393E8u: goto L_80393E8;
    case 0x80393EAu: goto L_80393EA;
    case 0x80393ECu: goto L_80393EC;
    case 0x80393EEu: goto L_80393EE;
    case 0x80393F0u: goto L_80393F0;
    case 0x80393F2u: goto L_80393F2;
    case 0x80393F4u: goto L_80393F4;
    case 0x80393F6u: goto L_80393F6;
    case 0x80393F8u: goto L_80393F8;
    case 0x80393FAu: goto L_80393FA;
    case 0x80393FCu: goto L_80393FC;
    case 0x80393FEu: goto L_80393FE;
    case 0x8039400u: goto L_8039400;
    case 0x8039402u: goto L_8039402;
    case 0x8039404u: goto L_8039404;
    case 0x8039406u: goto L_8039406;
    case 0x8039408u: goto L_8039408;
    case 0x803940Au: goto L_803940A;
    case 0x803940Cu: goto L_803940C;
    case 0x803940Eu: goto L_803940E;
    case 0x8039410u: goto L_8039410;
    case 0x8039412u: goto L_8039412;
    case 0x8039414u: goto L_8039414;
    case 0x8039416u: goto L_8039416;
    case 0x8039418u: goto L_8039418;
    case 0x803941Au: goto L_803941A;
    case 0x803941Cu: goto L_803941C;
    case 0x803941Eu: goto L_803941E;
    case 0x8039420u: goto L_8039420;
    case 0x8039422u: goto L_8039422;
    case 0x8039424u: goto L_8039424;
    case 0x8039426u: goto L_8039426;
    case 0x8039428u: goto L_8039428;
    case 0x803942Au: goto L_803942A;
    case 0x803942Cu: goto L_803942C;
    case 0x803942Eu: goto L_803942E;
    case 0x8039430u: goto L_8039430;
    case 0x8039432u: goto L_8039432;
    case 0x8039434u: goto L_8039434;
    case 0x8039436u: goto L_8039436;
    case 0x8039438u: goto L_8039438;
    default: goto bad;
    }
L_80393D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80393DA: cyc -= 2; r14 = 0x806E3DEu;
L_80393DC: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x80393DFu; pc = t & ~1u; goto out; }
L_80393DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80393E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80393E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80393E4: cyc -= 2; r2 = ldr32(r4 + 84);
L_80393E6: cyc -= 2; CMP(r2, 0x0u);
L_80393E8: cyc -= 2; if (!fz) goto L_8039404;
L_80393EA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80393EC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80393EE: cyc -= 2; r14 = 0x804A3F2u;
L_80393F0: cyc -= 2; { u32 t = r14 + 694; r14 = 0x80393F3u; pc = t & ~1u; goto out; }
L_80393F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80393F4: cyc -= 2; CMP(r2, 0x0u);
L_80393F6: cyc -= 2; if (fz) goto L_803940C;
L_80393F8: cyc -= 2; r0 = rd8(r4 + 20);
L_80393FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80393FC: cyc -= 2; w8(r2 + 30, r0);
L_80393FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039400: cyc -= 2; w8(r2 + 11, r0);
L_8039402: cyc -= 2; goto L_803940C;
L_8039404: cyc -= 2; r1 = rd8(r2 + 16);
L_8039406: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8039408: cyc -= 2; r0 |= r1; NZ(r0);
L_803940A: cyc -= 2; w8(r2 + 16, r0);
L_803940C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803940E: cyc -= 2; w32(r4 + 84, r0);
L_8039410: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8039412: cyc -= 2; ADDS(r3, r3, 0x3Au);
L_8039414: cyc -= 2; r2 = rd8(r3 + 0);
L_8039416: cyc -= 2; r1 = 0xFBu; NZ(r1);
L_8039418: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803941A: cyc -= 2; r0 &= r2; NZ(r0);
L_803941C: cyc -= 2; w8(r3 + 0, r0);
L_803941E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8039420: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_8039422: cyc -= 2; r0 = rd8(r2 + 0);
L_8039424: cyc -= 2; r1 &= r0; NZ(r1);
L_8039426: cyc -= 2; w8(r2 + 0, r1);
L_8039428: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803942A: cyc -= 2; r14 = 0x803942Eu;
L_803942C: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x803942Fu; pc = t & ~1u; goto out; }
L_803942E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039430: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8039432: cyc -= 2; r0 = ldr16(r1 + 0);
L_8039434: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8039436: cyc -= 2; w16(r1 + 0, r0);
L_8039438: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803943Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1907(void)
{
    REGS();
    switch (pc) {
    case 0x803943Cu: goto L_803943C;
    case 0x803943Eu: goto L_803943E;
    case 0x8039440u: goto L_8039440;
    case 0x8039442u: goto L_8039442;
    case 0x8039444u: goto L_8039444;
    case 0x8039446u: goto L_8039446;
    case 0x8039448u: goto L_8039448;
    case 0x803944Au: goto L_803944A;
    case 0x803944Cu: goto L_803944C;
    case 0x803944Eu: goto L_803944E;
    case 0x8039450u: goto L_8039450;
    case 0x8039452u: goto L_8039452;
    case 0x8039454u: goto L_8039454;
    case 0x8039456u: goto L_8039456;
    case 0x8039458u: goto L_8039458;
    case 0x803945Au: goto L_803945A;
    case 0x803945Cu: goto L_803945C;
    case 0x803945Eu: goto L_803945E;
    case 0x8039460u: goto L_8039460;
    case 0x8039462u: goto L_8039462;
    case 0x8039464u: goto L_8039464;
    case 0x8039466u: goto L_8039466;
    case 0x8039468u: goto L_8039468;
    case 0x803946Au: goto L_803946A;
    case 0x803946Cu: goto L_803946C;
    case 0x803946Eu: goto L_803946E;
    case 0x8039470u: goto L_8039470;
    case 0x8039472u: goto L_8039472;
    case 0x8039474u: goto L_8039474;
    case 0x8039476u: goto L_8039476;
    case 0x8039478u: goto L_8039478;
    case 0x803947Au: goto L_803947A;
    case 0x803947Cu: goto L_803947C;
    case 0x803947Eu: goto L_803947E;
    case 0x8039480u: goto L_8039480;
    case 0x8039482u: goto L_8039482;
    case 0x8039484u: goto L_8039484;
    case 0x8039486u: goto L_8039486;
    case 0x8039488u: goto L_8039488;
    case 0x803948Au: goto L_803948A;
    case 0x803948Cu: goto L_803948C;
    case 0x803948Eu: goto L_803948E;
    case 0x8039490u: goto L_8039490;
    case 0x8039492u: goto L_8039492;
    case 0x8039494u: goto L_8039494;
    case 0x8039496u: goto L_8039496;
    case 0x8039498u: goto L_8039498;
    case 0x803949Au: goto L_803949A;
    default: goto bad;
    }
L_803943C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803943E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039440: cyc -= 2; r14 = 0x8049444u;
L_8039442: cyc -= 2; { u32 t = r14 + 4088; r14 = 0x8039445u; pc = t & ~1u; goto out; }
L_8039444: cyc -= 2; r14 = 0x8000448u;
L_8039446: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8039449u; pc = t & ~1u; goto out; }
L_8039448: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803944A: cyc -= 2; r0 &= r1; NZ(r0);
L_803944C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803944E: cyc -= 2; w8(r4 + 20, r0);
L_8039450: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039452: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8039454: cyc -= 2; w8(r0 + 0, r1);
L_8039456: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8039458: cyc -= 2; w8(r0 + 0, r1);
L_803945A: cyc -= 2; SUBS(r0, r0, 0x3Du);
L_803945C: cyc -= 2; r0 = rd8(r0 + 0);
L_803945E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039460: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8039462: cyc -= 2; w8(r1 + 0, r0);
L_8039464: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039466: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8039468: cyc -= 2; r14 = 0x803946Cu;
L_803946A: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x803946Du; pc = t & ~1u; goto out; }
L_803946C: cyc -= 2; r0 = rd8(r4 + 11);
L_803946E: cyc -= 2; CMP(r0, 0x0u);
L_8039470: cyc -= 2; if (!fz) goto L_803947A;
L_8039472: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039474: cyc -= 2; r14 = 0x8039478u;
L_8039476: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x8039479u; pc = t & ~1u; goto out; }
L_8039478: cyc -= 2; goto L_803949A;
L_803947A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803947C: cyc -= 2; w8(r4 + 12, r0);
L_803947E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8039480: cyc -= 2; w8(r4 + 21, r0);
L_8039482: cyc -= 2; r1 = 0x3001160u;
L_8039484: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039486: cyc -= 2; r14 = 0x800448Au;
L_8039488: cyc -= 2; { u32 t = r14 + 466; r14 = 0x803948Bu; pc = t & ~1u; goto out; }
L_803948A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803948C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803948E: cyc -= 2; r0 &= r1; NZ(r0);
L_8039490: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8039492: cyc -= 2; w8(r4 + 20, r0);
L_8039494: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039496: cyc -= 2; r14 = 0x803949Au;
L_8039498: cyc -= 2; { u32 t = r14 + 754; r14 = 0x803949Bu; pc = t & ~1u; goto out; }
L_803949A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803949Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1908(void)
{
    REGS();
    switch (pc) {
    case 0x80394A0u: goto L_80394A0;
    case 0x80394A2u: goto L_80394A2;
    case 0x80394A4u: goto L_80394A4;
    case 0x80394A6u: goto L_80394A6;
    case 0x80394A8u: goto L_80394A8;
    case 0x80394AAu: goto L_80394AA;
    case 0x80394ACu: goto L_80394AC;
    case 0x80394AEu: goto L_80394AE;
    case 0x80394B0u: goto L_80394B0;
    case 0x80394B2u: goto L_80394B2;
    case 0x80394B4u: goto L_80394B4;
    case 0x80394B6u: goto L_80394B6;
    case 0x80394B8u: goto L_80394B8;
    case 0x80394BAu: goto L_80394BA;
    case 0x80394BCu: goto L_80394BC;
    case 0x80394BEu: goto L_80394BE;
    case 0x80394C0u: goto L_80394C0;
    case 0x80394C2u: goto L_80394C2;
    case 0x80394C4u: goto L_80394C4;
    case 0x80394C6u: goto L_80394C6;
    case 0x80394C8u: goto L_80394C8;
    case 0x80394CAu: goto L_80394CA;
    case 0x80394CCu: goto L_80394CC;
    case 0x80394CEu: goto L_80394CE;
    case 0x80394D0u: goto L_80394D0;
    case 0x80394D2u: goto L_80394D2;
    case 0x80394D4u: goto L_80394D4;
    case 0x80394D6u: goto L_80394D6;
    case 0x80394D8u: goto L_80394D8;
    default: goto bad;
    }
L_80394A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80394A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80394A4: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80394A6: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80394A8: cyc -= 2; r14 = 0x80034ACu;
L_80394AA: cyc -= 2; { u32 t = r14 + 2992; r14 = 0x80394ADu; pc = t & ~1u; goto out; }
L_80394AC: cyc -= 2; CMP(r0, 0x0u);
L_80394AE: cyc -= 2; if (!fz) goto L_80394D8;
L_80394B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80394B2: cyc -= 2; r14 = 0x80394B6u;
L_80394B4: cyc -= 2; { u32 t = r14 + 530; r14 = 0x80394B7u; pc = t & ~1u; goto out; }
L_80394B6: cyc -= 2; CMP(r0, 0x0u);
L_80394B8: cyc -= 2; if (!fz) goto L_80394D8;
L_80394BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80394BC: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80394BE: cyc -= 2; r0 = ldr16(r1 + 0);
L_80394C0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80394C2: cyc -= 2; w16(r1 + 0, r0);
L_80394C4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80394C6: cyc -= 2; CMP(r0, 0x0u);
L_80394C8: cyc -= 2; if (!fz) goto L_80394D8;
L_80394CA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80394CC: cyc -= 2; w8(r4 + 12, r0);
L_80394CE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80394D0: cyc -= 2; w8(r4 + 14, r0);
L_80394D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80394D4: cyc -= 2; r14 = 0x80394D8u;
L_80394D6: cyc -= 2; { u32 t = r14 + 752; r14 = 0x80394D9u; pc = t & ~1u; goto out; }
L_80394D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80394DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1909(void)
{
    REGS();
    switch (pc) {
    case 0x80394DCu: goto L_80394DC;
    case 0x80394DEu: goto L_80394DE;
    case 0x80394E0u: goto L_80394E0;
    case 0x80394E2u: goto L_80394E2;
    case 0x80394E4u: goto L_80394E4;
    case 0x80394E6u: goto L_80394E6;
    case 0x80394E8u: goto L_80394E8;
    case 0x80394EAu: goto L_80394EA;
    case 0x80394ECu: goto L_80394EC;
    case 0x80394EEu: goto L_80394EE;
    case 0x80394F0u: goto L_80394F0;
    case 0x80394F2u: goto L_80394F2;
    case 0x80394F4u: goto L_80394F4;
    case 0x80394F6u: goto L_80394F6;
    case 0x80394F8u: goto L_80394F8;
    case 0x80394FAu: goto L_80394FA;
    case 0x80394FCu: goto L_80394FC;
    case 0x80394FEu: goto L_80394FE;
    case 0x8039500u: goto L_8039500;
    case 0x8039502u: goto L_8039502;
    case 0x8039504u: goto L_8039504;
    case 0x8039506u: goto L_8039506;
    case 0x8039508u: goto L_8039508;
    case 0x803950Au: goto L_803950A;
    case 0x803950Cu: goto L_803950C;
    case 0x803950Eu: goto L_803950E;
    case 0x8039510u: goto L_8039510;
    case 0x8039512u: goto L_8039512;
    case 0x8039514u: goto L_8039514;
    case 0x8039516u: goto L_8039516;
    case 0x8039518u: goto L_8039518;
    case 0x803951Au: goto L_803951A;
    case 0x803951Cu: goto L_803951C;
    case 0x803951Eu: goto L_803951E;
    case 0x8039520u: goto L_8039520;
    case 0x8039522u: goto L_8039522;
    case 0x8039524u: goto L_8039524;
    case 0x8039526u: goto L_8039526;
    case 0x8039528u: goto L_8039528;
    case 0x803952Au: goto L_803952A;
    case 0x803952Cu: goto L_803952C;
    case 0x803952Eu: goto L_803952E;
    case 0x8039530u: goto L_8039530;
    case 0x8039532u: goto L_8039532;
    case 0x8039534u: goto L_8039534;
    case 0x8039536u: goto L_8039536;
    case 0x8039538u: goto L_8039538;
    case 0x803953Au: goto L_803953A;
    case 0x803953Cu: goto L_803953C;
    case 0x803953Eu: goto L_803953E;
    case 0x8039540u: goto L_8039540;
    case 0x8039542u: goto L_8039542;
    case 0x8039544u: goto L_8039544;
    default: goto bad;
    }
L_80394DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80394DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80394E0: cyc -= 2; r14 = 0x80394E4u;
L_80394E2: cyc -= 2; { u32 t = r14 + 484; r14 = 0x80394E5u; pc = t & ~1u; goto out; }
L_80394E4: cyc -= 2; CMP(r0, 0x0u);
L_80394E6: cyc -= 2; if (!fz) goto L_80394FA;
L_80394E8: cyc -= 2; r0 = rd8(r4 + 14);
L_80394EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80394EC: cyc -= 2; w8(r4 + 14, r0);
L_80394EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80394F0: cyc -= 2; CMP(r0, 0x0u);
L_80394F2: cyc -= 2; if (!fz) goto L_80394FA;
L_80394F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80394F6: cyc -= 2; r14 = 0x80394FAu;
L_80394F8: cyc -= 2; { u32 t = r14 + 930; r14 = 0x80394FBu; pc = t & ~1u; goto out; }
L_80394FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80394FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80394FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039500: cyc -= 2; r14 = 0x8039504u;
L_8039502: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8039505u; pc = t & ~1u; goto out; }
L_8039504: cyc -= 2; CMP(r0, 0x0u);
L_8039506: cyc -= 2; if (!fz) goto L_8039544;
L_8039508: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803950A: cyc -= 2; r14 = 0x80AD50Eu;
L_803950C: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x803950Fu; pc = t & ~1u; goto out; }
L_803950E: cyc -= 2; CMP(r0, 0x0u);
L_8039510: cyc -= 2; if (fz) goto L_8039530;
L_8039512: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039514: cyc -= 2; r14 = 0x8003518u;
L_8039516: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x8039519u; pc = t & ~1u; goto out; }
L_8039518: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803951A: cyc -= 2; ADDS(r1, r1, 0x78u);
L_803951C: cyc -= 2; r0 = ldr16(r1 + 0);
L_803951E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8039520: cyc -= 2; w16(r1 + 0, r0);
L_8039522: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8039524: cyc -= 2; CMP(r0, 0x0u);
L_8039526: cyc -= 2; if (!fz) goto L_8039544;
L_8039528: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803952A: cyc -= 2; r14 = 0x803952Eu;
L_803952C: cyc -= 2; { u32 t = r14 + 974; r14 = 0x803952Fu; pc = t & ~1u; goto out; }
L_803952E: cyc -= 2; goto L_8039544;
L_8039530: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8039532: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8039534: cyc -= 2; r0 = rd8(r2 + 0);
L_8039536: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8039538: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803953A: cyc -= 2; r0 |= r1; NZ(r0);
L_803953C: cyc -= 2; w8(r2 + 0, r0);
L_803953E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039540: cyc -= 2; r14 = 0x8039544u;
L_8039542: cyc -= 2; { u32 t = r14 + 952; r14 = 0x8039545u; pc = t & ~1u; goto out; }
L_8039544: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039546u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1910(void)
{
    REGS();
    switch (pc) {
    case 0x8039548u: goto L_8039548;
    case 0x803954Au: goto L_803954A;
    case 0x803954Cu: goto L_803954C;
    case 0x803954Eu: goto L_803954E;
    case 0x8039550u: goto L_8039550;
    case 0x8039552u: goto L_8039552;
    case 0x8039554u: goto L_8039554;
    case 0x8039556u: goto L_8039556;
    case 0x8039558u: goto L_8039558;
    case 0x803955Au: goto L_803955A;
    case 0x803955Cu: goto L_803955C;
    case 0x803955Eu: goto L_803955E;
    case 0x8039560u: goto L_8039560;
    case 0x8039562u: goto L_8039562;
    case 0x8039564u: goto L_8039564;
    case 0x8039566u: goto L_8039566;
    case 0x8039568u: goto L_8039568;
    case 0x803956Au: goto L_803956A;
    case 0x803956Cu: goto L_803956C;
    case 0x803956Eu: goto L_803956E;
    case 0x8039570u: goto L_8039570;
    case 0x8039572u: goto L_8039572;
    case 0x8039574u: goto L_8039574;
    case 0x8039576u: goto L_8039576;
    case 0x8039578u: goto L_8039578;
    case 0x803957Au: goto L_803957A;
    case 0x803957Cu: goto L_803957C;
    case 0x803957Eu: goto L_803957E;
    case 0x8039580u: goto L_8039580;
    case 0x8039582u: goto L_8039582;
    case 0x8039584u: goto L_8039584;
    case 0x8039586u: goto L_8039586;
    case 0x8039588u: goto L_8039588;
    case 0x803958Au: goto L_803958A;
    case 0x803958Cu: goto L_803958C;
    case 0x803958Eu: goto L_803958E;
    case 0x8039590u: goto L_8039590;
    case 0x8039592u: goto L_8039592;
    case 0x8039594u: goto L_8039594;
    default: goto bad;
    }
L_8039548: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803954A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803954C: cyc -= 2; r14 = 0x80AD550u;
L_803954E: cyc -= 2; { u32 t = r14 + 4080; r14 = 0x8039551u; pc = t & ~1u; goto out; }
L_8039550: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8039552: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8039554: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039556: cyc -= 2; r14 = 0x800355Au;
L_8039558: cyc -= 2; { u32 t = r14 + 2818; r14 = 0x803955Bu; pc = t & ~1u; goto out; }
L_803955A: cyc -= 2; CMP(r0, 0x0u);
L_803955C: cyc -= 2; if (!fz) goto L_8039572;
L_803955E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039560: cyc -= 2; r14 = 0x8039564u;
L_8039562: cyc -= 2; { u32 t = r14 + 920; r14 = 0x8039565u; pc = t & ~1u; goto out; }
L_8039564: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039566: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8039568: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_803956A: cyc -= 2; w8(r1 + 0, r0);
L_803956C: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_803956E: cyc -= 2; r14 = 0x8003572u;
L_8039570: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8039573u; pc = t & ~1u; goto out; }
L_8039572: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039574: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8039576: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039578: cyc -= 2; r14 = 0x80AD57Cu;
L_803957A: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x803957Du; pc = t & ~1u; goto out; }
L_803957C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_803957E: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8039580: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039582: cyc -= 2; r14 = 0x8003586u;
L_8039584: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x8039587u; pc = t & ~1u; goto out; }
L_8039586: cyc -= 2; r0 = ldr32(r4 + 32);
L_8039588: cyc -= 2; CMP(r0, 0x0u);
L_803958A: cyc -= 2; if (fn == fv) goto L_8039594;
L_803958C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803958E: cyc -= 2; w8(r4 + 12, r0);
L_8039590: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8039592: cyc -= 2; w8(r4 + 14, r0);
L_8039594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1911(void)
{
    REGS();
    switch (pc) {
    case 0x8039598u: goto L_8039598;
    case 0x803959Au: goto L_803959A;
    case 0x803959Cu: goto L_803959C;
    case 0x803959Eu: goto L_803959E;
    case 0x80395A0u: goto L_80395A0;
    case 0x80395A2u: goto L_80395A2;
    case 0x80395A4u: goto L_80395A4;
    case 0x80395A6u: goto L_80395A6;
    case 0x80395A8u: goto L_80395A8;
    case 0x80395AAu: goto L_80395AA;
    case 0x80395ACu: goto L_80395AC;
    case 0x80395AEu: goto L_80395AE;
    case 0x80395B0u: goto L_80395B0;
    case 0x80395B2u: goto L_80395B2;
    case 0x80395B4u: goto L_80395B4;
    case 0x80395B6u: goto L_80395B6;
    case 0x80395B8u: goto L_80395B8;
    case 0x80395BAu: goto L_80395BA;
    case 0x80395BCu: goto L_80395BC;
    case 0x80395BEu: goto L_80395BE;
    case 0x80395C0u: goto L_80395C0;
    case 0x80395C2u: goto L_80395C2;
    case 0x80395C4u: goto L_80395C4;
    case 0x80395C6u: goto L_80395C6;
    case 0x80395C8u: goto L_80395C8;
    case 0x80395CAu: goto L_80395CA;
    case 0x80395CCu: goto L_80395CC;
    case 0x80395CEu: goto L_80395CE;
    case 0x80395D0u: goto L_80395D0;
    case 0x80395D2u: goto L_80395D2;
    case 0x80395D4u: goto L_80395D4;
    case 0x80395D6u: goto L_80395D6;
    case 0x80395D8u: goto L_80395D8;
    case 0x80395DAu: goto L_80395DA;
    default: goto bad;
    }
L_8039598: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803959A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803959C: cyc -= 2; r0 = rd8(r2 + 14);
L_803959E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80395A0: cyc -= 2; CMP(r1, 0x0u);
L_80395A2: cyc -= 2; if (fz) goto L_80395AA;
L_80395A4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80395A6: cyc -= 2; w8(r2 + 14, r0);
L_80395A8: cyc -= 2; goto L_80395DA;
L_80395AA: cyc -= 2; r0 = ldr16(r2 + 54);
L_80395AC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80395AE: cyc -= 2; w16(r2 + 54, r0);
L_80395B0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80395B2: cyc -= 2; CMP(r0, 0x0u);
L_80395B4: cyc -= 2; if (fn != fv) goto L_80395DA;
L_80395B6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80395B8: cyc -= 2; w8(r2 + 12, r0);
L_80395BA: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80395BC: cyc -= 2; w8(r2 + 14, r0);
L_80395BE: cyc -= 2; w16(r2 + 54, r1);
L_80395C0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80395C2: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80395C4: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80395C6: cyc -= 2; w8(r1 + 0, r0);
L_80395C8: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80395CA: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80395CC: cyc -= 2; w8(r1 + 0, r0);
L_80395CE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80395D0: cyc -= 2; r14 = 0x80395D4u;
L_80395D2: cyc -= 2; { u32 t = r14 + 864; r14 = 0x80395D5u; pc = t & ~1u; goto out; }
L_80395D4: cyc -= 2; r0 = 0x14Bu;
L_80395D6: cyc -= 2; r14 = 0x80035DAu;
L_80395D8: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80395DBu; pc = t & ~1u; goto out; }
L_80395DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80395DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1912(void)
{
    REGS();
    switch (pc) {
    case 0x80395E0u: goto L_80395E0;
    case 0x80395E2u: goto L_80395E2;
    case 0x80395E4u: goto L_80395E4;
    case 0x80395E6u: goto L_80395E6;
    case 0x80395E8u: goto L_80395E8;
    case 0x80395EAu: goto L_80395EA;
    case 0x80395ECu: goto L_80395EC;
    case 0x80395EEu: goto L_80395EE;
    case 0x80395F0u: goto L_80395F0;
    case 0x80395F2u: goto L_80395F2;
    case 0x80395F4u: goto L_80395F4;
    case 0x80395F6u: goto L_80395F6;
    case 0x80395F8u: goto L_80395F8;
    case 0x80395FAu: goto L_80395FA;
    case 0x80395FCu: goto L_80395FC;
    case 0x80395FEu: goto L_80395FE;
    case 0x8039600u: goto L_8039600;
    case 0x8039602u: goto L_8039602;
    case 0x8039604u: goto L_8039604;
    case 0x8039606u: goto L_8039606;
    case 0x8039608u: goto L_8039608;
    case 0x803960Au: goto L_803960A;
    case 0x803960Cu: goto L_803960C;
    case 0x803960Eu: goto L_803960E;
    case 0x8039610u: goto L_8039610;
    case 0x8039612u: goto L_8039612;
    case 0x8039614u: goto L_8039614;
    case 0x8039616u: goto L_8039616;
    case 0x8039618u: goto L_8039618;
    case 0x803961Au: goto L_803961A;
    case 0x803961Cu: goto L_803961C;
    case 0x803961Eu: goto L_803961E;
    case 0x8039620u: goto L_8039620;
    case 0x8039622u: goto L_8039622;
    case 0x8039624u: goto L_8039624;
    case 0x8039626u: goto L_8039626;
    case 0x8039628u: goto L_8039628;
    case 0x803962Au: goto L_803962A;
    default: goto bad;
    }
L_80395E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80395E2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80395E4: cyc -= 2; r0 = rd8(r1 + 14);
L_80395E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80395E8: cyc -= 2; w8(r1 + 14, r0);
L_80395EA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80395EC: cyc -= 2; CMP(r0, 0x0u);
L_80395EE: cyc -= 2; if (!fz) goto L_80395F6;
L_80395F0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80395F2: cyc -= 2; r14 = 0x80395F6u;
L_80395F4: cyc -= 2; { u32 t = r14 + 774; r14 = 0x80395F7u; pc = t & ~1u; goto out; }
L_80395F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80395F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80395FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80395FC: cyc -= 2; r14 = 0x8003600u;
L_80395FE: cyc -= 2; { u32 t = r14 + 3408; r14 = 0x8039601u; pc = t & ~1u; goto out; }
L_8039600: cyc -= 2; r0 = rd8(r4 + 14);
L_8039602: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8039604: cyc -= 2; w8(r4 + 14, r1);
L_8039606: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8039608: cyc -= 2; CMP(r0, 0x0u);
L_803960A: cyc -= 2; if (!fz) goto L_803961C;
L_803960C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803960E: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8039610: cyc -= 2; r14 = 0x8039614u;
L_8039612: cyc -= 2; { u32 t = r14 + 860; r14 = 0x8039615u; pc = t & ~1u; goto out; }
L_8039614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039616: cyc -= 2; r14 = 0x803961Au;
L_8039618: cyc -= 2; { u32 t = r14 + 738; r14 = 0x803961Bu; pc = t & ~1u; goto out; }
L_803961A: cyc -= 2; goto L_803962A;
L_803961C: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_803961E: cyc -= 2; r1 &= r0; NZ(r1);
L_8039620: cyc -= 2; CMP(r1, 0x0u);
L_8039622: cyc -= 2; if (!fz) goto L_803962A;
L_8039624: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039626: cyc -= 2; r14 = 0x803962Au;
L_8039628: cyc -= 2; { u32 t = r14 + 870; r14 = 0x803962Bu; pc = t & ~1u; goto out; }
L_803962A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803962Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1913(void)
{
    REGS();
    switch (pc) {
    case 0x803962Cu: goto L_803962C;
    case 0x803962Eu: goto L_803962E;
    case 0x8039630u: goto L_8039630;
    case 0x8039632u: goto L_8039632;
    case 0x8039634u: goto L_8039634;
    case 0x8039636u: goto L_8039636;
    case 0x8039638u: goto L_8039638;
    case 0x803963Au: goto L_803963A;
    case 0x803963Cu: goto L_803963C;
    case 0x803963Eu: goto L_803963E;
    case 0x8039640u: goto L_8039640;
    case 0x8039642u: goto L_8039642;
    case 0x8039644u: goto L_8039644;
    case 0x8039646u: goto L_8039646;
    case 0x8039648u: goto L_8039648;
    case 0x803964Au: goto L_803964A;
    case 0x803964Cu: goto L_803964C;
    case 0x803964Eu: goto L_803964E;
    case 0x8039650u: goto L_8039650;
    case 0x8039652u: goto L_8039652;
    case 0x8039654u: goto L_8039654;
    case 0x8039656u: goto L_8039656;
    case 0x8039658u: goto L_8039658;
    case 0x803965Au: goto L_803965A;
    case 0x803965Cu: goto L_803965C;
    case 0x803965Eu: goto L_803965E;
    case 0x8039660u: goto L_8039660;
    case 0x8039662u: goto L_8039662;
    case 0x8039664u: goto L_8039664;
    case 0x8039666u: goto L_8039666;
    case 0x8039668u: goto L_8039668;
    case 0x803966Au: goto L_803966A;
    case 0x803966Cu: goto L_803966C;
    case 0x803966Eu: goto L_803966E;
    case 0x8039670u: goto L_8039670;
    case 0x8039672u: goto L_8039672;
    case 0x8039674u: goto L_8039674;
    case 0x8039676u: goto L_8039676;
    case 0x8039678u: goto L_8039678;
    default: goto bad;
    }
L_803962C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803962E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039630: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8039632: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8039634: cyc -= 2; r14 = 0x8003638u;
L_8039636: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8039639u; pc = t & ~1u; goto out; }
L_8039638: cyc -= 2; CMP(r0, 0x0u);
L_803963A: cyc -= 2; if (!fz) goto L_8039652;
L_803963C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803963E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8039640: cyc -= 2; r0 = ldr16(r1 + 0);
L_8039642: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8039644: cyc -= 2; w16(r1 + 0, r0);
L_8039646: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8039648: cyc -= 2; CMP(r0, 0x0u);
L_803964A: cyc -= 2; if (!fz) goto L_8039652;
L_803964C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803964E: cyc -= 2; r14 = 0x8039652u;
L_8039650: cyc -= 2; { u32 t = r14 + 910; r14 = 0x8039653u; pc = t & ~1u; goto out; }
L_8039652: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039654: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8039656: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039658: cyc -= 2; r14 = 0x80AD65Cu;
L_803965A: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x803965Du; pc = t & ~1u; goto out; }
L_803965C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803965E: cyc -= 2; r14 = 0x8003662u;
L_8039660: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x8039663u; pc = t & ~1u; goto out; }
L_8039662: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039664: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8039666: cyc -= 2; r0 = ldr16(r1 + 0);
L_8039668: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803966A: cyc -= 2; w16(r1 + 0, r0);
L_803966C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803966E: cyc -= 2; CMP(r0, 0x0u);
L_8039670: cyc -= 2; if (!fz) goto L_8039678;
L_8039672: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039674: cyc -= 2; r14 = 0x8039678u;
L_8039676: cyc -= 2; { u32 t = r14 + 972; r14 = 0x8039679u; pc = t & ~1u; goto out; }
L_8039678: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803967Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1914(void)
{
    REGS();
    switch (pc) {
    case 0x803967Cu: goto L_803967C;
    case 0x803967Eu: goto L_803967E;
    case 0x8039680u: goto L_8039680;
    case 0x8039682u: goto L_8039682;
    case 0x8039684u: goto L_8039684;
    case 0x8039686u: goto L_8039686;
    case 0x8039688u: goto L_8039688;
    case 0x803968Au: goto L_803968A;
    case 0x803968Cu: goto L_803968C;
    case 0x803968Eu: goto L_803968E;
    case 0x8039690u: goto L_8039690;
    case 0x8039692u: goto L_8039692;
    case 0x8039694u: goto L_8039694;
    case 0x8039696u: goto L_8039696;
    case 0x8039698u: goto L_8039698;
    case 0x803969Au: goto L_803969A;
    case 0x803969Cu: goto L_803969C;
    case 0x803969Eu: goto L_803969E;
    case 0x80396A0u: goto L_80396A0;
    case 0x80396A2u: goto L_80396A2;
    case 0x80396A4u: goto L_80396A4;
    case 0x80396A6u: goto L_80396A6;
    case 0x80396A8u: goto L_80396A8;
    case 0x80396AAu: goto L_80396AA;
    case 0x80396ACu: goto L_80396AC;
    case 0x80396AEu: goto L_80396AE;
    case 0x80396B0u: goto L_80396B0;
    case 0x80396B2u: goto L_80396B2;
    case 0x80396B4u: goto L_80396B4;
    case 0x80396B6u: goto L_80396B6;
    case 0x80396B8u: goto L_80396B8;
    case 0x80396BAu: goto L_80396BA;
    case 0x80396BCu: goto L_80396BC;
    case 0x80396BEu: goto L_80396BE;
    case 0x80396C0u: goto L_80396C0;
    case 0x80396C2u: goto L_80396C2;
    case 0x80396C4u: goto L_80396C4;
    case 0x80396C6u: goto L_80396C6;
    default: goto bad;
    }
L_803967C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803967E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039680: cyc -= 2; r14 = 0x8003684u;
L_8039682: cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8039685u; pc = t & ~1u; goto out; }
L_8039684: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039686: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8039688: cyc -= 2; r1 = rd8(r0 + 0);
L_803968A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803968C: cyc -= 2; r0 &= r1; NZ(r0);
L_803968E: cyc -= 2; CMP(r0, 0x0u);
L_8039690: cyc -= 2; if (fz) goto L_80396C6;
L_8039692: cyc -= 2; r0 = rd8(r4 + 11);
L_8039694: cyc -= 2; CMP(r0, 0x1u);
L_8039696: cyc -= 2; if (!fz) goto L_80396AA;
L_8039698: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803969A: cyc -= 2; r14 = 0x803969Eu;
L_803969C: cyc -= 2; { u32 t = r14 + 606; r14 = 0x803969Fu; pc = t & ~1u; goto out; }
L_803969E: cyc -= 2; r0 = ldr32(r4 + 84);
L_80396A0: cyc -= 2; r14 = 0x805D6A4u;
L_80396A2: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x80396A5u; pc = t & ~1u; goto out; }
L_80396A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80396A6: cyc -= 2; w32(r4 + 84, r0);
L_80396A8: cyc -= 2; goto L_80396B0;
L_80396AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80396AC: cyc -= 2; r14 = 0x80396B0u;
L_80396AE: cyc -= 2; { u32 t = r14 + 776; r14 = 0x80396B1u; pc = t & ~1u; goto out; }
L_80396B0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80396B2: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_80396B4: cyc -= 2; r1 = rd8(r2 + 0);
L_80396B6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80396B8: cyc -= 2; r0 |= r1; NZ(r0);
L_80396BA: cyc -= 2; w8(r2 + 0, r0);
L_80396BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80396BE: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80396C0: cyc -= 2; r0 = ldr16(r1 + 0);
L_80396C2: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80396C4: cyc -= 2; w16(r1 + 0, r0);
L_80396C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80396C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1915(void)
{
    REGS();
    switch (pc) {
    case 0x80396C8u: goto L_80396C8;
    case 0x80396CAu: goto L_80396CA;
    case 0x80396CCu: goto L_80396CC;
    case 0x80396CEu: goto L_80396CE;
    case 0x80396D0u: goto L_80396D0;
    case 0x80396D2u: goto L_80396D2;
    case 0x80396D4u: goto L_80396D4;
    case 0x80396D6u: goto L_80396D6;
    case 0x80396D8u: goto L_80396D8;
    case 0x80396DAu: goto L_80396DA;
    case 0x80396DCu: goto L_80396DC;
    case 0x80396DEu: goto L_80396DE;
    case 0x80396E0u: goto L_80396E0;
    case 0x80396E2u: goto L_80396E2;
    case 0x80396E4u: goto L_80396E4;
    case 0x80396E6u: goto L_80396E6;
    case 0x80396E8u: goto L_80396E8;
    case 0x80396EAu: goto L_80396EA;
    case 0x80396ECu: goto L_80396EC;
    case 0x80396EEu: goto L_80396EE;
    case 0x80396F0u: goto L_80396F0;
    case 0x80396F2u: goto L_80396F2;
    case 0x80396F4u: goto L_80396F4;
    case 0x80396F6u: goto L_80396F6;
    case 0x80396F8u: goto L_80396F8;
    case 0x80396FAu: goto L_80396FA;
    case 0x80396FCu: goto L_80396FC;
    case 0x80396FEu: goto L_80396FE;
    case 0x8039700u: goto L_8039700;
    case 0x8039702u: goto L_8039702;
    case 0x8039704u: goto L_8039704;
    case 0x8039706u: goto L_8039706;
    case 0x8039708u: goto L_8039708;
    case 0x803970Au: goto L_803970A;
    case 0x803970Cu: goto L_803970C;
    case 0x803970Eu: goto L_803970E;
    case 0x8039710u: goto L_8039710;
    case 0x8039712u: goto L_8039712;
    case 0x8039714u: goto L_8039714;
    case 0x8039716u: goto L_8039716;
    case 0x8039718u: goto L_8039718;
    case 0x803971Au: goto L_803971A;
    case 0x803971Cu: goto L_803971C;
    case 0x803971Eu: goto L_803971E;
    case 0x8039720u: goto L_8039720;
    case 0x8039722u: goto L_8039722;
    case 0x8039724u: goto L_8039724;
    case 0x8039726u: goto L_8039726;
    case 0x8039728u: goto L_8039728;
    case 0x803972Au: goto L_803972A;
    case 0x803972Cu: goto L_803972C;
    case 0x803972Eu: goto L_803972E;
    case 0x8039730u: goto L_8039730;
    case 0x8039732u: goto L_8039732;
    case 0x8039734u: goto L_8039734;
    case 0x8039736u: goto L_8039736;
    case 0x8039738u: goto L_8039738;
    case 0x803973Au: goto L_803973A;
    case 0x803973Cu: goto L_803973C;
    case 0x803973Eu: goto L_803973E;
    case 0x8039740u: goto L_8039740;
    case 0x8039742u: goto L_8039742;
    case 0x8039744u: goto L_8039744;
    default: goto bad;
    }
L_80396C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80396CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80396CC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80396CE: cyc -= 2; ADDS(r5, r5, 0x7Au);
L_80396D0: cyc -= 2; r0 = rd8(r5 + 0);
L_80396D2: cyc -= 2; CMP(r0, 0x0u);
L_80396D4: cyc -= 2; if (fz) goto L_80396DA;
L_80396D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80396D8: cyc -= 2; w8(r5 + 0, r0);
L_80396DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80396DC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80396DE: cyc -= 2; r14 = 0x80496E2u;
L_80396E0: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x80396E3u; pc = t & ~1u; goto out; }
L_80396E2: cyc -= 2; CMP(r0, 0x0u);
L_80396E4: cyc -= 2; if (fz) { pc = 0x8039788u; goto out; }
L_80396E6: cyc -= 2; r0 = rd8(r5 + 0);
L_80396E8: cyc -= 2; CMP(r0, 0x0u);
L_80396EA: cyc -= 2; if (!fz) { pc = 0x8039788u; goto out; }
L_80396EC: cyc -= 2; r0 = rd8(r4 + 10);
L_80396EE: cyc -= 2; CMP(r0, 0x0u);
L_80396F0: cyc -= 2; if (!fz) { pc = 0x803974Cu; goto out; }
L_80396F2: cyc -= 2; r5 = 0x20000B0u;
L_80396F4: cyc -= 2; r0 = ldr32(r5 + 0);
L_80396F6: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80396F8: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80396FA: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80396FC: cyc -= 2; r2 = ldrsh(r0 + r3);
L_80396FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039700: cyc -= 2; r3 = 0x24u; NZ(r3);
L_8039702: cyc -= 2; r14 = 0x806E706u;
L_8039704: cyc -= 2; { u32 t = r14 + 4082; r14 = 0x8039707u; pc = t & ~1u; goto out; }
L_8039706: cyc -= 2; CMP(r0, 0x0u);
L_8039708: cyc -= 2; if (fz) { pc = 0x8039788u; goto out; }
L_803970A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803970C: cyc -= 2; w8(r4 + 12, r0);
L_803970E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8039710: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8039712: cyc -= 2; w16(r4 + 36, r0);
L_8039714: cyc -= 2; r1 = ldr32(r5 + 0);
L_8039716: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039718: cyc -= 2; r14 = 0x800371Cu;
L_803971A: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x803971Du; pc = t & ~1u; goto out; }
L_803971C: cyc -= 2; w8(r4 + 21, r0);
L_803971E: cyc -= 2; r0 = rd8(r4 + 21);
L_8039720: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8039722: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8039724: cyc -= 2; r0 &= r1; NZ(r0);
L_8039726: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_8039728: cyc -= 2; w8(r4 + 20, r0);
L_803972A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803972C: cyc -= 2; r14 = 0x8039730u;
L_803972E: cyc -= 2; { u32 t = r14 + 92; r14 = 0x8039731u; pc = t & ~1u; goto out; }
L_8039730: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039732: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8039734: cyc -= 2; r0 = 0x46u; NZ(r0);
L_8039736: cyc -= 2; w8(r1 + 0, r0);
L_8039738: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_803973A: cyc -= 2; w8(r1 + 0, r0);
L_803973C: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_803973E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8039740: cyc -= 2; w32(r4 + 32, r0);
L_8039742: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039744: cyc -= 2; { pc = 0x803978Au; goto out; }
    pc = 0x8039746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1916(void)
{
    REGS();
    switch (pc) {
    case 0x803974Cu: goto L_803974C;
    case 0x803974Eu: goto L_803974E;
    case 0x8039750u: goto L_8039750;
    case 0x8039752u: goto L_8039752;
    case 0x8039754u: goto L_8039754;
    case 0x8039756u: goto L_8039756;
    case 0x8039758u: goto L_8039758;
    case 0x803975Au: goto L_803975A;
    case 0x803975Cu: goto L_803975C;
    case 0x803975Eu: goto L_803975E;
    case 0x8039760u: goto L_8039760;
    case 0x8039762u: goto L_8039762;
    case 0x8039764u: goto L_8039764;
    case 0x8039766u: goto L_8039766;
    case 0x8039768u: goto L_8039768;
    case 0x803976Au: goto L_803976A;
    case 0x803976Cu: goto L_803976C;
    case 0x803976Eu: goto L_803976E;
    case 0x8039770u: goto L_8039770;
    case 0x8039772u: goto L_8039772;
    case 0x8039774u: goto L_8039774;
    case 0x8039776u: goto L_8039776;
    case 0x8039778u: goto L_8039778;
    case 0x803977Au: goto L_803977A;
    case 0x803977Cu: goto L_803977C;
    case 0x803977Eu: goto L_803977E;
    case 0x8039780u: goto L_8039780;
    case 0x8039782u: goto L_8039782;
    default: goto bad;
    }
L_803974C: cyc -= 2; r5 = 0x20000B0u;
L_803974E: cyc -= 2; r0 = ldr32(r5 + 0);
L_8039750: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8039752: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8039754: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8039756: cyc -= 2; r2 = ldrsh(r0 + r3);
L_8039758: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803975A: cyc -= 2; r3 = 0x48u; NZ(r3);
L_803975C: cyc -= 2; r14 = 0x806E760u;
L_803975E: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x8039761u; pc = t & ~1u; goto out; }
L_8039760: cyc -= 2; CMP(r0, 0x0u);
L_8039762: cyc -= 2; if (fz) { pc = 0x8039788u; goto out; }
L_8039764: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8039766: cyc -= 2; w8(r4 + 12, r0);
L_8039768: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_803976A: cyc -= 2; w8(r4 + 14, r0);
L_803976C: cyc -= 2; r1 = ldr32(r5 + 0);
L_803976E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039770: cyc -= 2; r14 = 0x8003774u;
L_8039772: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8039775u; pc = t & ~1u; goto out; }
L_8039774: cyc -= 2; w8(r4 + 21, r0);
L_8039776: cyc -= 2; r1 = rd8(r4 + 20);
L_8039778: cyc -= 2; ADDS(r1, r1, 0xCu);
L_803977A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803977C: cyc -= 2; r14 = 0x8003780u;
L_803977E: cyc -= 2; { u32 t = r14 + 3012; r14 = 0x8039781u; pc = t & ~1u; goto out; }
L_8039780: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039782: cyc -= 2; { pc = 0x803978Au; goto out; }
    pc = 0x8039784u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1917(void)
{
    REGS();
    switch (pc) {
    case 0x8039788u: goto L_8039788;
    case 0x803978Au: goto L_803978A;
    case 0x803978Cu: goto L_803978C;
    case 0x803978Eu: goto L_803978E;
    case 0x8039790u: goto L_8039790;
    case 0x8039792u: goto L_8039792;
    case 0x8039794u: goto L_8039794;
    case 0x8039796u: goto L_8039796;
    case 0x8039798u: goto L_8039798;
    case 0x803979Au: goto L_803979A;
    case 0x803979Cu: goto L_803979C;
    case 0x803979Eu: goto L_803979E;
    case 0x80397A0u: goto L_80397A0;
    case 0x80397A2u: goto L_80397A2;
    case 0x80397A4u: goto L_80397A4;
    case 0x80397A6u: goto L_80397A6;
    case 0x80397A8u: goto L_80397A8;
    case 0x80397AAu: goto L_80397AA;
    case 0x80397ACu: goto L_80397AC;
    case 0x80397AEu: goto L_80397AE;
    case 0x80397B0u: goto L_80397B0;
    case 0x80397B2u: goto L_80397B2;
    case 0x80397B4u: goto L_80397B4;
    case 0x80397B6u: goto L_80397B6;
    case 0x80397B8u: goto L_80397B8;
    case 0x80397BAu: goto L_80397BA;
    case 0x80397BCu: goto L_80397BC;
    case 0x80397BEu: goto L_80397BE;
    case 0x80397C0u: goto L_80397C0;
    case 0x80397C2u: goto L_80397C2;
    default: goto bad;
    }
L_8039788: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803978A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803978C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803978E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8039790: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8039792: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8039794: cyc -= 2; w32(r2 + 32, r0);
L_8039796: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8039798: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_803979A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803979C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_803979E: cyc -= 2; CMP(r0, 0x0u);
L_80397A0: cyc -= 2; if (!fz) goto L_80397A6;
L_80397A2: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_80397A4: cyc -= 2; w8(r1 + 0, r0);
L_80397A6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80397A8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80397AA: cyc -= 2; r0 = 0x45u; NZ(r0);
L_80397AC: cyc -= 2; w8(r1 + 0, r0);
L_80397AE: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80397B0: cyc -= 2; w8(r1 + 0, r0);
L_80397B2: cyc -= 2; r1 = rd8(r2 + 20);
L_80397B4: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80397B6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80397B8: cyc -= 2; r14 = 0x80037BCu;
L_80397BA: cyc -= 2; { u32 t = r14 + 2952; r14 = 0x80397BDu; pc = t & ~1u; goto out; }
L_80397BC: cyc -= 2; r0 = 0x12Bu;
L_80397BE: cyc -= 2; r14 = 0x80037C2u;
L_80397C0: cyc -= 2; { u32 t = r14 + 3422; r14 = 0x80397C3u; pc = t & ~1u; goto out; }
L_80397C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80397C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1918(void)
{
    REGS();
    switch (pc) {
    case 0x80397C8u: goto L_80397C8;
    case 0x80397CAu: goto L_80397CA;
    case 0x80397CCu: goto L_80397CC;
    case 0x80397CEu: goto L_80397CE;
    case 0x80397D0u: goto L_80397D0;
    case 0x80397D2u: goto L_80397D2;
    case 0x80397D4u: goto L_80397D4;
    case 0x80397D6u: goto L_80397D6;
    case 0x80397D8u: goto L_80397D8;
    case 0x80397DAu: goto L_80397DA;
    case 0x80397DCu: goto L_80397DC;
    case 0x80397DEu: goto L_80397DE;
    case 0x80397E0u: goto L_80397E0;
    case 0x80397E2u: goto L_80397E2;
    case 0x80397E4u: goto L_80397E4;
    case 0x80397E6u: goto L_80397E6;
    case 0x80397E8u: goto L_80397E8;
    case 0x80397EAu: goto L_80397EA;
    case 0x80397ECu: goto L_80397EC;
    case 0x80397EEu: goto L_80397EE;
    case 0x80397F0u: goto L_80397F0;
    case 0x80397F2u: goto L_80397F2;
    case 0x80397F4u: goto L_80397F4;
    case 0x80397F6u: goto L_80397F6;
    case 0x80397F8u: goto L_80397F8;
    case 0x80397FAu: goto L_80397FA;
    case 0x80397FCu: goto L_80397FC;
    case 0x80397FEu: goto L_80397FE;
    case 0x8039800u: goto L_8039800;
    case 0x8039802u: goto L_8039802;
    case 0x8039804u: goto L_8039804;
    case 0x8039806u: goto L_8039806;
    case 0x8039808u: goto L_8039808;
    case 0x803980Au: goto L_803980A;
    case 0x803980Cu: goto L_803980C;
    case 0x803980Eu: goto L_803980E;
    case 0x8039810u: goto L_8039810;
    case 0x8039812u: goto L_8039812;
    case 0x8039814u: goto L_8039814;
    case 0x8039816u: goto L_8039816;
    case 0x8039818u: goto L_8039818;
    case 0x803981Au: goto L_803981A;
    case 0x803981Cu: goto L_803981C;
    case 0x803981Eu: goto L_803981E;
    case 0x8039820u: goto L_8039820;
    case 0x8039822u: goto L_8039822;
    case 0x8039824u: goto L_8039824;
    case 0x8039826u: goto L_8039826;
    case 0x8039828u: goto L_8039828;
    default: goto bad;
    }
L_80397C8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80397CA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80397CC: cyc -= 2; r14 = 0x80397D0u;
L_80397CE: cyc -= 2; { u32 t = r14 + 96; r14 = 0x80397D1u; pc = t & ~1u; goto out; }
L_80397D0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80397D2: cyc -= 2; r0 = rd8(r5 + 20);
L_80397D4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_80397D6: cyc -= 2; ADDS(r0, r6, 0x4u);
L_80397D8: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80397DA: cyc -= 2; r0 &= r1; NZ(r0);
L_80397DC: cyc -= 2; CMP(r0, r4);
L_80397DE: cyc -= 2; if (!fz) goto L_80397FC;
L_80397E0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80397E2: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_80397E4: cyc -= 2; r0 = rd8(r1 + 0);
L_80397E6: cyc -= 2; CMP(r0, 0x3u);
L_80397E8: cyc -= 2; if (!fz) goto L_8039828;
L_80397EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80397EC: cyc -= 2; w8(r1 + 0, r0);
L_80397EE: cyc -= 2; r14 = 0x80007F2u;
L_80397F0: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x80397F3u; pc = t & ~1u; goto out; }
L_80397F2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80397F4: cyc -= 2; r1 &= r0; NZ(r1);
L_80397F6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80397F8: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80397FA: cyc -= 2; ADDS(r6, r6, r1);
L_80397FC: cyc -= 2; SUBS(r0, r6, r4);
L_80397FE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8039800: cyc -= 2; r0 &= r1; NZ(r0);
L_8039802: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_8039804: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039806: cyc -= 2; r4 ^= r0; NZ(r4);
L_8039808: cyc -= 2; r1 = 0x80CF024u;
L_803980A: cyc -= 2; r0 = rd8(r5 + 20);
L_803980C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803980E: cyc -= 2; ADDS(r0, r0, r4);
L_8039810: cyc -= 2; ADDS(r0, r0, r1);
L_8039812: cyc -= 2; r1 = rd8(r0 + 0);
L_8039814: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039816: cyc -= 2; r14 = 0x800381Au;
L_8039818: cyc -= 2; { u32 t = r14 + 2858; r14 = 0x803981Bu; pc = t & ~1u; goto out; }
L_803981A: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803981C: cyc -= 2; r1 = rd8(r5 + 20);
L_803981E: cyc -= 2; ADDS(r0, r0, r1);
L_8039820: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8039822: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8039824: cyc -= 2; r0 &= r1; NZ(r0);
L_8039826: cyc -= 2; w8(r5 + 20, r0);
L_8039828: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803982Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1919(void)
{
    REGS();
    switch (pc) {
    case 0x8039830u: goto L_8039830;
    case 0x8039832u: goto L_8039832;
    case 0x8039834u: goto L_8039834;
    case 0x8039836u: goto L_8039836;
    case 0x8039838u: goto L_8039838;
    case 0x803983Au: goto L_803983A;
    case 0x803983Cu: goto L_803983C;
    case 0x803983Eu: goto L_803983E;
    case 0x8039840u: goto L_8039840;
    case 0x8039842u: goto L_8039842;
    case 0x8039844u: goto L_8039844;
    case 0x8039846u: goto L_8039846;
    case 0x8039848u: goto L_8039848;
    case 0x803984Au: goto L_803984A;
    case 0x803984Cu: goto L_803984C;
    case 0x803984Eu: goto L_803984E;
    case 0x8039850u: goto L_8039850;
    case 0x8039852u: goto L_8039852;
    case 0x8039854u: goto L_8039854;
    case 0x8039856u: goto L_8039856;
    case 0x8039858u: goto L_8039858;
    case 0x803985Au: goto L_803985A;
    case 0x803985Cu: goto L_803985C;
    case 0x803985Eu: goto L_803985E;
    case 0x8039860u: goto L_8039860;
    case 0x8039862u: goto L_8039862;
    case 0x8039864u: goto L_8039864;
    case 0x8039866u: goto L_8039866;
    case 0x8039868u: goto L_8039868;
    case 0x803986Au: goto L_803986A;
    case 0x803986Cu: goto L_803986C;
    default: goto bad;
    }
L_8039830: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8039832: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039834: cyc -= 2; r14 = 0x8000838u;
L_8039836: cyc -= 2; { u32 t = r14 + 1632; r14 = 0x8039839u; pc = t & ~1u; goto out; }
L_8039838: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803983A: cyc -= 2; r0 = rd8(r4 + 10);
L_803983C: cyc -= 2; CMP(r0, 0x0u);
L_803983E: cyc -= 2; if (!fz) { pc = 0x8039878u; goto out; }
L_8039840: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039842: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8039844: cyc -= 2; r14 = 0x8049848u;
L_8039846: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8039849u; pc = t & ~1u; goto out; }
L_8039848: cyc -= 2; CMP(r0, 0x0u);
L_803984A: cyc -= 2; if (fz) { pc = 0x8039878u; goto out; }
L_803984C: cyc -= 2; r0 = 0x20000B0u;
L_803984E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8039850: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8039852: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8039854: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8039856: cyc -= 2; r2 = ldrsh(r0 + r3);
L_8039858: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803985A: cyc -= 2; r3 = 0x58u; NZ(r3);
L_803985C: cyc -= 2; r14 = 0x806E860u;
L_803985E: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x8039861u; pc = t & ~1u; goto out; }
L_8039860: cyc -= 2; CMP(r0, 0x0u);
L_8039862: cyc -= 2; if (fz) { pc = 0x8039878u; goto out; }
L_8039864: cyc -= 2; r1 = 0x3001160u;
L_8039866: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039868: cyc -= 2; r14 = 0x800386Cu;
L_803986A: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x803986Du; pc = t & ~1u; goto out; }
L_803986C: cyc -= 2; { pc = 0x8039898u; goto out; }
    pc = 0x803986Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1920(void)
{
    REGS();
    switch (pc) {
    case 0x8039878u: goto L_8039878;
    case 0x803987Au: goto L_803987A;
    case 0x803987Cu: goto L_803987C;
    case 0x803987Eu: goto L_803987E;
    case 0x8039880u: goto L_8039880;
    case 0x8039882u: goto L_8039882;
    case 0x8039884u: goto L_8039884;
    case 0x8039886u: goto L_8039886;
    case 0x8039888u: goto L_8039888;
    case 0x803988Au: goto L_803988A;
    case 0x803988Cu: goto L_803988C;
    case 0x803988Eu: goto L_803988E;
    case 0x8039890u: goto L_8039890;
    case 0x8039892u: goto L_8039892;
    case 0x8039894u: goto L_8039894;
    case 0x8039896u: goto L_8039896;
    case 0x8039898u: goto L_8039898;
    default: goto bad;
    }
L_8039878: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803987A: cyc -= 2; r14 = 0x804987Eu;
L_803987C: cyc -= 2; { u32 t = r14 + 1086; r14 = 0x803987Fu; pc = t & ~1u; goto out; }
L_803987E: cyc -= 2; CMP(r0, 0x0u);
L_8039880: cyc -= 2; if (!fz) goto L_8039892;
L_8039882: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8039884: cyc -= 2; r0 &= r5; NZ(r0);
L_8039886: cyc -= 2; CMP(r0, 0x0u);
L_8039888: cyc -= 2; if (fz) goto L_8039892;
L_803988A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803988C: cyc -= 2; r14 = 0x8049890u;
L_803988E: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8039891u; pc = t & ~1u; goto out; }
L_8039890: cyc -= 2; goto L_8039898;
L_8039892: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8039894: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8039896: cyc -= 2; r0 &= r1; NZ(r0);
L_8039898: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803989Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1921(void)
{
    REGS();
    switch (pc) {
    case 0x803989Cu: goto L_803989C;
    case 0x803989Eu: goto L_803989E;
    case 0x80398A0u: goto L_80398A0;
    case 0x80398A2u: goto L_80398A2;
    case 0x80398A4u: goto L_80398A4;
    case 0x80398A6u: goto L_80398A6;
    case 0x80398A8u: goto L_80398A8;
    case 0x80398AAu: goto L_80398AA;
    case 0x80398ACu: goto L_80398AC;
    case 0x80398AEu: goto L_80398AE;
    case 0x80398B0u: goto L_80398B0;
    case 0x80398B2u: goto L_80398B2;
    case 0x80398B4u: goto L_80398B4;
    case 0x80398B6u: goto L_80398B6;
    case 0x80398B8u: goto L_80398B8;
    case 0x80398BAu: goto L_80398BA;
    case 0x80398BCu: goto L_80398BC;
    case 0x80398BEu: goto L_80398BE;
    case 0x80398C0u: goto L_80398C0;
    case 0x80398C2u: goto L_80398C2;
    case 0x80398C4u: goto L_80398C4;
    case 0x80398C6u: goto L_80398C6;
    case 0x80398C8u: goto L_80398C8;
    case 0x80398CAu: goto L_80398CA;
    case 0x80398CCu: goto L_80398CC;
    case 0x80398CEu: goto L_80398CE;
    case 0x80398D0u: goto L_80398D0;
    case 0x80398D2u: goto L_80398D2;
    case 0x80398D4u: goto L_80398D4;
    case 0x80398D6u: goto L_80398D6;
    case 0x80398D8u: goto L_80398D8;
    case 0x80398DAu: goto L_80398DA;
    case 0x80398DCu: goto L_80398DC;
    case 0x80398DEu: goto L_80398DE;
    case 0x80398E0u: goto L_80398E0;
    case 0x80398E2u: goto L_80398E2;
    case 0x80398E4u: goto L_80398E4;
    case 0x80398E6u: goto L_80398E6;
    default: goto bad;
    }
L_803989C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803989E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80398A0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80398A2: cyc -= 2; w8(r4 + 12, r0);
L_80398A4: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80398A6: cyc -= 2; w16(r4 + 36, r0);
L_80398A8: cyc -= 2; r0 = rd8(r4 + 20);
L_80398AA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80398AC: cyc -= 2; w8(r4 + 21, r0);
L_80398AE: cyc -= 2; r14 = 0x80008B2u;
L_80398B0: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x80398B3u; pc = t & ~1u; goto out; }
L_80398B2: cyc -= 2; r2 = 0x80CF02Cu;
L_80398B4: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80398B6: cyc -= 2; r1 &= r0; NZ(r1);
L_80398B8: cyc -= 2; ADDS(r1, r1, r2);
L_80398BA: cyc -= 2; r1 = rd8(r1 + 0);
L_80398BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80398BE: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80398C0: cyc -= 2; w16(r0 + 0, r1);
L_80398C2: cyc -= 2; r1 = rd8(r4 + 21);
L_80398C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80398C6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80398C8: cyc -= 2; r14 = 0x80AD8CCu;
L_80398CA: cyc -= 2; { u32 t = r14 + 544; r14 = 0x80398CDu; pc = t & ~1u; goto out; }
L_80398CC: cyc -= 2; r1 = 0x80CF03Cu;
L_80398CE: cyc -= 2; r2 = rd8(r4 + 20);
L_80398D0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80398D2: cyc -= 2; ADDS(r0, r0, r1);
L_80398D4: cyc -= 2; r1 = ldr16(r0 + 0);
L_80398D6: cyc -= 2; r0 = ldr16(r4 + 42);
L_80398D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80398DA: cyc -= 2; CMP(r0, 0x0u);
L_80398DC: cyc -= 2; if (fz) { pc = 0x80398F0u; goto out; }
L_80398DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80398E0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80398E2: cyc -= 2; r14 = 0x80038E6u;
L_80398E4: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x80398E7u; pc = t & ~1u; goto out; }
L_80398E6: cyc -= 2; { pc = 0x80398F8u; goto out; }
    pc = 0x80398E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1922(void)
{
    REGS();
    switch (pc) {
    case 0x80398F0u: goto L_80398F0;
    case 0x80398F2u: goto L_80398F2;
    case 0x80398F4u: goto L_80398F4;
    case 0x80398F6u: goto L_80398F6;
    case 0x80398F8u: goto L_80398F8;
    default: goto bad;
    }
L_80398F0: cyc -= 2; ADDS(r1, r2, 0x4u);
L_80398F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80398F4: cyc -= 2; r14 = 0x80038F8u;
L_80398F6: cyc -= 2; { u32 t = r14 + 2636; r14 = 0x80398F9u; pc = t & ~1u; goto out; }
L_80398F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80398FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1923(void)
{
    REGS();
    switch (pc) {
    case 0x80398FCu: goto L_80398FC;
    case 0x80398FEu: goto L_80398FE;
    case 0x8039900u: goto L_8039900;
    case 0x8039902u: goto L_8039902;
    case 0x8039904u: goto L_8039904;
    case 0x8039906u: goto L_8039906;
    case 0x8039908u: goto L_8039908;
    case 0x803990Au: goto L_803990A;
    case 0x803990Cu: goto L_803990C;
    case 0x803990Eu: goto L_803990E;
    case 0x8039910u: goto L_8039910;
    case 0x8039912u: goto L_8039912;
    case 0x8039914u: goto L_8039914;
    case 0x8039916u: goto L_8039916;
    case 0x8039918u: goto L_8039918;
    case 0x803991Au: goto L_803991A;
    case 0x803991Cu: goto L_803991C;
    case 0x803991Eu: goto L_803991E;
    case 0x8039920u: goto L_8039920;
    case 0x8039922u: goto L_8039922;
    case 0x8039924u: goto L_8039924;
    case 0x8039926u: goto L_8039926;
    case 0x8039928u: goto L_8039928;
    case 0x803992Au: goto L_803992A;
    case 0x803992Cu: goto L_803992C;
    default: goto bad;
    }
L_80398FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80398FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039900: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039902: cyc -= 2; w8(r4 + 12, r0);
L_8039904: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039906: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8039908: cyc -= 2; r0 = 0x44u; NZ(r0);
L_803990A: cyc -= 2; w8(r1 + 0, r0);
L_803990C: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_803990E: cyc -= 2; w8(r1 + 0, r0);
L_8039910: cyc -= 2; r14 = 0x8000914u;
L_8039912: cyc -= 2; { u32 t = r14 + 1412; r14 = 0x8039915u; pc = t & ~1u; goto out; }
L_8039914: cyc -= 2; r2 = 0x80CF044u;
L_8039916: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8039918: cyc -= 2; r1 &= r0; NZ(r1);
L_803991A: cyc -= 2; ADDS(r1, r1, r2);
L_803991C: cyc -= 2; r1 = rd8(r1 + 0);
L_803991E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039920: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8039922: cyc -= 2; w16(r0 + 0, r1);
L_8039924: cyc -= 2; r1 = rd8(r4 + 20);
L_8039926: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039928: cyc -= 2; r14 = 0x800392Cu;
L_803992A: cyc -= 2; { u32 t = r14 + 2584; r14 = 0x803992Du; pc = t & ~1u; goto out; }
L_803992C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803992Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1924(void)
{
    REGS();
    switch (pc) {
    case 0x8039934u: goto L_8039934;
    case 0x8039936u: goto L_8039936;
    case 0x8039938u: goto L_8039938;
    case 0x803993Au: goto L_803993A;
    case 0x803993Cu: goto L_803993C;
    case 0x803993Eu: goto L_803993E;
    case 0x8039940u: goto L_8039940;
    case 0x8039942u: goto L_8039942;
    case 0x8039944u: goto L_8039944;
    case 0x8039946u: goto L_8039946;
    case 0x8039948u: goto L_8039948;
    case 0x803994Au: goto L_803994A;
    case 0x803994Cu: goto L_803994C;
    case 0x803994Eu: goto L_803994E;
    case 0x8039950u: goto L_8039950;
    case 0x8039952u: goto L_8039952;
    case 0x8039954u: goto L_8039954;
    case 0x8039956u: goto L_8039956;
    case 0x8039958u: goto L_8039958;
    case 0x803995Au: goto L_803995A;
    case 0x803995Cu: goto L_803995C;
    case 0x803995Eu: goto L_803995E;
    case 0x8039960u: goto L_8039960;
    case 0x8039962u: goto L_8039962;
    case 0x8039964u: goto L_8039964;
    case 0x8039966u: goto L_8039966;
    case 0x8039968u: goto L_8039968;
    case 0x803996Au: goto L_803996A;
    case 0x803996Cu: goto L_803996C;
    case 0x803996Eu: goto L_803996E;
    default: goto bad;
    }
L_8039934: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8039936: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039938: cyc -= 2; r1 = 0x11u; NZ(r1);
L_803993A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803993C: cyc -= 2; r14 = 0x80A1940u;
L_803993E: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8039941u; pc = t & ~1u; goto out; }
L_8039940: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8039942: cyc -= 2; CMP(r1, 0x0u);
L_8039944: cyc -= 2; if (fz) goto L_8039952;
L_8039946: cyc -= 2; r0 = ldr16(r1 + 46);
L_8039948: cyc -= 2; SUBS(r0, r0, 0x4u);
L_803994A: cyc -= 2; w16(r1 + 46, r0);
L_803994C: cyc -= 2; r0 = ldr16(r1 + 50);
L_803994E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8039950: cyc -= 2; w16(r1 + 50, r0);
L_8039952: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039954: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8039956: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8039958: cyc -= 2; r14 = 0x80A195Cu;
L_803995A: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x803995Du; pc = t & ~1u; goto out; }
L_803995C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803995E: cyc -= 2; CMP(r1, 0x0u);
L_8039960: cyc -= 2; if (fz) goto L_803996E;
L_8039962: cyc -= 2; r0 = ldr16(r1 + 46);
L_8039964: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8039966: cyc -= 2; w16(r1 + 46, r0);
L_8039968: cyc -= 2; r0 = ldr16(r1 + 50);
L_803996A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_803996C: cyc -= 2; w16(r1 + 50, r0);
L_803996E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039970u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1925(void)
{
    REGS();
    switch (pc) {
    case 0x8039970u: goto L_8039970;
    case 0x8039972u: goto L_8039972;
    case 0x8039974u: goto L_8039974;
    case 0x8039976u: goto L_8039976;
    case 0x8039978u: goto L_8039978;
    case 0x803997Au: goto L_803997A;
    case 0x803997Cu: goto L_803997C;
    case 0x803997Eu: goto L_803997E;
    case 0x8039980u: goto L_8039980;
    case 0x8039982u: goto L_8039982;
    case 0x8039984u: goto L_8039984;
    case 0x8039986u: goto L_8039986;
    case 0x8039988u: goto L_8039988;
    case 0x803998Au: goto L_803998A;
    default: goto bad;
    }
L_8039970: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8039972: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039974: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8039976: cyc -= 2; r14 = 0x800097Au;
L_8039978: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x803997Bu; pc = t & ~1u; goto out; }
L_803997A: cyc -= 2; r2 = 0x80CF054u;
L_803997C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803997E: cyc -= 2; r1 &= r0; NZ(r1);
L_8039980: cyc -= 2; ADDS(r1, r1, r2);
L_8039982: cyc -= 2; r0 = rd8(r1 + 0);
L_8039984: cyc -= 2; ADDS(r0, r0, r5);
L_8039986: cyc -= 2; ADDS(r4, r4, 0x7Au);
L_8039988: cyc -= 2; w8(r4 + 0, r0);
L_803998A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803998Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1926(void)
{
    REGS();
    switch (pc) {
    case 0x8039990u: goto L_8039990;
    case 0x8039992u: goto L_8039992;
    case 0x8039994u: goto L_8039994;
    case 0x8039996u: goto L_8039996;
    case 0x8039998u: goto L_8039998;
    case 0x803999Au: goto L_803999A;
    case 0x803999Cu: goto L_803999C;
    case 0x803999Eu: goto L_803999E;
    case 0x80399A0u: goto L_80399A0;
    case 0x80399A2u: goto L_80399A2;
    case 0x80399A4u: goto L_80399A4;
    case 0x80399A6u: goto L_80399A6;
    case 0x80399A8u: goto L_80399A8;
    case 0x80399AAu: goto L_80399AA;
    case 0x80399ACu: goto L_80399AC;
    case 0x80399AEu: goto L_80399AE;
    case 0x80399B0u: goto L_80399B0;
    case 0x80399B2u: goto L_80399B2;
    case 0x80399B4u: goto L_80399B4;
    default: goto bad;
    }
L_8039990: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8039992: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039994: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8039996: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8039998: cyc -= 2; r14 = 0x804999Cu;
L_803999A: cyc -= 2; { u32 t = r14 + 3340; r14 = 0x803999Du; pc = t & ~1u; goto out; }
L_803999C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803999E: cyc -= 2; CMP(r1, 0x0u);
L_80399A0: cyc -= 2; if (fz) goto L_80399B4;
L_80399A2: cyc -= 2; r0 = rd8(r4 + 21);
L_80399A4: cyc -= 2; w8(r1 + 21, r0);
L_80399A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80399A8: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80399AA: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80399AC: cyc -= 2; w8(r1 + 0, r0);
L_80399AE: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_80399B0: cyc -= 2; r14 = 0x80039B4u;
L_80399B2: cyc -= 2; { u32 t = r14 + 2924; r14 = 0x80399B5u; pc = t & ~1u; goto out; }
L_80399B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80399B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1927(void)
{
    REGS();
    switch (pc) {
    case 0x80399B8u: goto L_80399B8;
    case 0x80399BAu: goto L_80399BA;
    case 0x80399BCu: goto L_80399BC;
    case 0x80399BEu: goto L_80399BE;
    case 0x80399C0u: goto L_80399C0;
    case 0x80399C2u: goto L_80399C2;
    case 0x80399C4u: goto L_80399C4;
    case 0x80399C6u: goto L_80399C6;
    case 0x80399C8u: goto L_80399C8;
    case 0x80399CAu: goto L_80399CA;
    case 0x80399CCu: goto L_80399CC;
    case 0x80399CEu: goto L_80399CE;
    case 0x80399D0u: goto L_80399D0;
    case 0x80399D2u: goto L_80399D2;
    case 0x80399D4u: goto L_80399D4;
    case 0x80399D6u: goto L_80399D6;
    case 0x80399D8u: goto L_80399D8;
    case 0x80399DAu: goto L_80399DA;
    case 0x80399DCu: goto L_80399DC;
    default: goto bad;
    }
L_80399B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80399BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80399BC: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80399BE: cyc -= 2; w8(r2 + 12, r0);
L_80399C0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80399C2: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80399C4: cyc -= 2; r0 = 0x47u; NZ(r0);
L_80399C6: cyc -= 2; w8(r1 + 0, r0);
L_80399C8: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80399CA: cyc -= 2; w8(r1 + 0, r0);
L_80399CC: cyc -= 2; SUBS(r1, r1, 0x5u);
L_80399CE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80399D0: cyc -= 2; w16(r1 + 0, r0);
L_80399D2: cyc -= 2; r1 = rd8(r2 + 20);
L_80399D4: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80399D6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80399D8: cyc -= 2; r14 = 0x80039DCu;
L_80399DA: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80399DDu; pc = t & ~1u; goto out; }
L_80399DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80399DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1928(void)
{
    REGS();
    switch (pc) {
    case 0x80399E0u: goto L_80399E0;
    case 0x80399E2u: goto L_80399E2;
    case 0x80399E4u: goto L_80399E4;
    case 0x80399E6u: goto L_80399E6;
    case 0x80399E8u: goto L_80399E8;
    case 0x80399EAu: goto L_80399EA;
    case 0x80399ECu: goto L_80399EC;
    case 0x80399EEu: goto L_80399EE;
    case 0x80399F0u: goto L_80399F0;
    case 0x80399F2u: goto L_80399F2;
    case 0x80399F4u: goto L_80399F4;
    case 0x80399F6u: goto L_80399F6;
    case 0x80399F8u: goto L_80399F8;
    case 0x80399FAu: goto L_80399FA;
    case 0x80399FCu: goto L_80399FC;
    case 0x80399FEu: goto L_80399FE;
    case 0x8039A00u: goto L_8039A00;
    case 0x8039A02u: goto L_8039A02;
    case 0x8039A04u: goto L_8039A04;
    case 0x8039A06u: goto L_8039A06;
    case 0x8039A08u: goto L_8039A08;
    case 0x8039A0Au: goto L_8039A0A;
    case 0x8039A0Cu: goto L_8039A0C;
    case 0x8039A0Eu: goto L_8039A0E;
    case 0x8039A10u: goto L_8039A10;
    case 0x8039A12u: goto L_8039A12;
    case 0x8039A14u: goto L_8039A14;
    case 0x8039A16u: goto L_8039A16;
    case 0x8039A18u: goto L_8039A18;
    case 0x8039A1Au: goto L_8039A1A;
    case 0x8039A1Cu: goto L_8039A1C;
    case 0x8039A1Eu: goto L_8039A1E;
    case 0x8039A20u: goto L_8039A20;
    case 0x8039A22u: goto L_8039A22;
    case 0x8039A24u: goto L_8039A24;
    default: goto bad;
    }
L_80399E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80399E2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80399E4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80399E6: cyc -= 2; w8(r5 + 12, r0);
L_80399E8: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80399EA: cyc -= 2; w16(r5 + 36, r0);
L_80399EC: cyc -= 2; r14 = 0x80009F0u;
L_80399EE: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80399F1u; pc = t & ~1u; goto out; }
L_80399F0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80399F2: cyc -= 2; r1 = 0x80CF058u;
L_80399F4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80399F6: cyc -= 2; r0 &= r4; NZ(r0);
L_80399F8: cyc -= 2; ADDS(r0, r0, r1);
L_80399FA: cyc -= 2; r1 = rd8(r0 + 0);
L_80399FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80399FE: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8039A00: cyc -= 2; w16(r0 + 0, r1);
L_8039A02: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_8039A04: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039A06: cyc -= 2; r14 = 0x8049A0Au;
L_8039A08: cyc -= 2; { u32 t = r14 + 690; r14 = 0x8039A0Bu; pc = t & ~1u; goto out; }
L_8039A0A: cyc -= 2; CMP(r0, 0x0u);
L_8039A0C: cyc -= 2; if (!fz) { pc = 0x8039A2Cu; goto out; }
L_8039A0E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8039A10: cyc -= 2; r0 &= r4; NZ(r0);
L_8039A12: cyc -= 2; CMP(r0, 0x0u);
L_8039A14: cyc -= 2; if (fz) { pc = 0x8039A2Cu; goto out; }
L_8039A16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039A18: cyc -= 2; r14 = 0x8049A1Cu;
L_8039A1A: cyc -= 2; { u32 t = r14 + 484; r14 = 0x8039A1Du; pc = t & ~1u; goto out; }
L_8039A1C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8039A1E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8039A20: cyc -= 2; r0 &= r1; NZ(r0);
L_8039A22: cyc -= 2; w8(r5 + 21, r0);
L_8039A24: cyc -= 2; { pc = 0x8039A32u; goto out; }
    pc = 0x8039A26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1929(void)
{
    REGS();
    switch (pc) {
    case 0x8039A2Cu: goto L_8039A2C;
    case 0x8039A2Eu: goto L_8039A2E;
    case 0x8039A30u: goto L_8039A30;
    case 0x8039A32u: goto L_8039A32;
    case 0x8039A34u: goto L_8039A34;
    case 0x8039A36u: goto L_8039A36;
    case 0x8039A38u: goto L_8039A38;
    case 0x8039A3Au: goto L_8039A3A;
    case 0x8039A3Cu: goto L_8039A3C;
    case 0x8039A3Eu: goto L_8039A3E;
    case 0x8039A40u: goto L_8039A40;
    case 0x8039A42u: goto L_8039A42;
    case 0x8039A44u: goto L_8039A44;
    case 0x8039A46u: goto L_8039A46;
    case 0x8039A48u: goto L_8039A48;
    case 0x8039A4Au: goto L_8039A4A;
    case 0x8039A4Cu: goto L_8039A4C;
    case 0x8039A4Eu: goto L_8039A4E;
    case 0x8039A50u: goto L_8039A50;
    case 0x8039A52u: goto L_8039A52;
    case 0x8039A54u: goto L_8039A54;
    case 0x8039A56u: goto L_8039A56;
    case 0x8039A58u: goto L_8039A58;
    case 0x8039A5Au: goto L_8039A5A;
    case 0x8039A5Cu: goto L_8039A5C;
    case 0x8039A5Eu: goto L_8039A5E;
    case 0x8039A60u: goto L_8039A60;
    case 0x8039A62u: goto L_8039A62;
    case 0x8039A64u: goto L_8039A64;
    case 0x8039A66u: goto L_8039A66;
    case 0x8039A68u: goto L_8039A68;
    case 0x8039A6Au: goto L_8039A6A;
    case 0x8039A6Cu: goto L_8039A6C;
    case 0x8039A6Eu: goto L_8039A6E;
    case 0x8039A70u: goto L_8039A70;
    case 0x8039A72u: goto L_8039A72;
    case 0x8039A74u: goto L_8039A74;
    case 0x8039A76u: goto L_8039A76;
    case 0x8039A78u: goto L_8039A78;
    case 0x8039A7Au: goto L_8039A7A;
    case 0x8039A7Cu: goto L_8039A7C;
    case 0x8039A7Eu: goto L_8039A7E;
    case 0x8039A80u: goto L_8039A80;
    case 0x8039A82u: goto L_8039A82;
    case 0x8039A84u: goto L_8039A84;
    default: goto bad;
    }
L_8039A2C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8039A2E: cyc -= 2; r4 &= r0; NZ(r4);
L_8039A30: cyc -= 2; w8(r5 + 21, r4);
L_8039A32: cyc -= 2; r0 = rd8(r5 + 21);
L_8039A34: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8039A36: cyc -= 2; w8(r5 + 20, r0);
L_8039A38: cyc -= 2; r1 = rd8(r5 + 20);
L_8039A3A: cyc -= 2; ADDS(r1, r1, 0x14u);
L_8039A3C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039A3E: cyc -= 2; r14 = 0x8003A42u;
L_8039A40: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8039A43u; pc = t & ~1u; goto out; }
L_8039A42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039A44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8039A46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039A48: cyc -= 2; r14 = 0x8039A4Cu;
L_8039A4A: cyc -= 2; { u32 t = r14 + 76; r14 = 0x8039A4Du; pc = t & ~1u; goto out; }
L_8039A4C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8039A4E: cyc -= 2; r0 = 0xFFFFu;
L_8039A50: cyc -= 2; CMP(r5, r0);
L_8039A52: cyc -= 2; if (fz) { pc = 0x8039A90u; goto out; }
L_8039A54: cyc -= 2; r2 = rd8(r4 + 11);
L_8039A56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039A58: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8039A5A: cyc -= 2; r14 = 0x8049A5Eu;
L_8039A5C: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x8039A5Fu; pc = t & ~1u; goto out; }
L_8039A5E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8039A60: cyc -= 2; CMP(r1, 0x0u);
L_8039A62: cyc -= 2; if (fz) { pc = 0x8039A90u; goto out; }
L_8039A64: cyc -= 2; w32(r1 + 80, r4);
L_8039A66: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8039A68: cyc -= 2; w8(r4 + 12, r0);
L_8039A6A: cyc -= 2; w32(r4 + 84, r1);
L_8039A6C: cyc -= 2; r1 = rd8(r4 + 20);
L_8039A6E: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8039A70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039A72: cyc -= 2; r14 = 0x8003A76u;
L_8039A74: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8039A77u; pc = t & ~1u; goto out; }
L_8039A76: cyc -= 2; r0 = 0x4067u;
L_8039A78: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039A7A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8039A7C: cyc -= 2; r2 = rd8(r1 + 0);
L_8039A7E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8039A80: cyc -= 2; r14 = 0x7FFFA84u;
L_8039A82: cyc -= 2; { u32 t = r14 + 1826; r14 = 0x8039A85u; pc = t & ~1u; goto out; }
L_8039A84: cyc -= 2; { pc = 0x8039A96u; goto out; }
    pc = 0x8039A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1930(void)
{
    REGS();
    switch (pc) {
    case 0x8039A90u: goto L_8039A90;
    case 0x8039A92u: goto L_8039A92;
    case 0x8039A94u: goto L_8039A94;
    case 0x8039A96u: goto L_8039A96;
    case 0x8039A98u: goto L_8039A98;
    case 0x8039A9Au: goto L_8039A9A;
    case 0x8039A9Cu: goto L_8039A9C;
    case 0x8039A9Eu: goto L_8039A9E;
    case 0x8039AA0u: goto L_8039AA0;
    case 0x8039AA2u: goto L_8039AA2;
    case 0x8039AA4u: goto L_8039AA4;
    case 0x8039AA6u: goto L_8039AA6;
    case 0x8039AA8u: goto L_8039AA8;
    case 0x8039AAAu: goto L_8039AAA;
    case 0x8039AACu: goto L_8039AAC;
    case 0x8039AAEu: goto L_8039AAE;
    case 0x8039AB0u: goto L_8039AB0;
    case 0x8039AB2u: goto L_8039AB2;
    case 0x8039AB4u: goto L_8039AB4;
    case 0x8039AB6u: goto L_8039AB6;
    case 0x8039AB8u: goto L_8039AB8;
    case 0x8039ABAu: goto L_8039ABA;
    case 0x8039ABCu: goto L_8039ABC;
    case 0x8039ABEu: goto L_8039ABE;
    case 0x8039AC0u: goto L_8039AC0;
    case 0x8039AC2u: goto L_8039AC2;
    case 0x8039AC4u: goto L_8039AC4;
    case 0x8039AC6u: goto L_8039AC6;
    case 0x8039AC8u: goto L_8039AC8;
    case 0x8039ACAu: goto L_8039ACA;
    case 0x8039ACCu: goto L_8039ACC;
    case 0x8039ACEu: goto L_8039ACE;
    case 0x8039AD0u: goto L_8039AD0;
    case 0x8039AD2u: goto L_8039AD2;
    case 0x8039AD4u: goto L_8039AD4;
    case 0x8039AD6u: goto L_8039AD6;
    case 0x8039AD8u: goto L_8039AD8;
    case 0x8039ADAu: goto L_8039ADA;
    case 0x8039ADCu: goto L_8039ADC;
    case 0x8039ADEu: goto L_8039ADE;
    case 0x8039AE0u: goto L_8039AE0;
    case 0x8039AE2u: goto L_8039AE2;
    case 0x8039AE4u: goto L_8039AE4;
    case 0x8039AE6u: goto L_8039AE6;
    case 0x8039AE8u: goto L_8039AE8;
    case 0x8039AEAu: goto L_8039AEA;
    case 0x8039AECu: goto L_8039AEC;
    case 0x8039AEEu: goto L_8039AEE;
    case 0x8039AF0u: goto L_8039AF0;
    case 0x8039AF2u: goto L_8039AF2;
    case 0x8039AF4u: goto L_8039AF4;
    case 0x8039AF6u: goto L_8039AF6;
    default: goto bad;
    }
L_8039A90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039A92: cyc -= 2; r14 = 0x8038A96u;
L_8039A94: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8039A97u; pc = t & ~1u; goto out; }
L_8039A96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039A98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8039A9A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8039A9C: cyc -= 2; r0 = ldr32(r6 + 84);
L_8039A9E: cyc -= 2; CMP(r0, 0x0u);
L_8039AA0: cyc -= 2; if (!fz) goto L_8039AF4;
L_8039AA2: cyc -= 2; r2 = rd8(r6 + 20);
L_8039AA4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8039AA6: cyc -= 2; r0 = 0x80CF05Cu;
L_8039AA8: cyc -= 2; ADDS(r2, r2, r0);
L_8039AAA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8039AAC: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8039AAE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8039AB0: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8039AB2: cyc -= 2; ADDS(r0, r0, r1);
L_8039AB4: cyc -= 2; r4 = 0x3000BF0u;
L_8039AB6: cyc -= 2; r1 = ldr16(r4 + 6);
L_8039AB8: cyc -= 2; SUBS(r0, r0, r1);
L_8039ABA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_8039ABC: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8039ABE: cyc -= 2; r5 &= r3; NZ(r5);
L_8039AC0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8039AC2: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8039AC4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8039AC6: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8039AC8: cyc -= 2; ADDS(r0, r0, r1);
L_8039ACA: cyc -= 2; r1 = ldr16(r4 + 8);
L_8039ACC: cyc -= 2; SUBS(r0, r0, r1);
L_8039ACE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8039AD0: cyc -= 2; r0 &= r3; NZ(r0);
L_8039AD2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8039AD4: cyc -= 2; r5 |= r0; NZ(r5);
L_8039AD6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8039AD8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8039ADA: cyc -= 2; r1 = rd8(r0 + 0);
L_8039ADC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039ADE: cyc -= 2; r14 = 0x7FFFAE2u;
L_8039AE0: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x8039AE3u; pc = t & ~1u; goto out; }
L_8039AE2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8039AE4: cyc -= 2; r1 = 0x80CF064u;
L_8039AE6: cyc -= 2; r0 = ldr16(r1 + 0);
L_8039AE8: cyc -= 2; CMP(r0, r2);
L_8039AEA: cyc -= 2; if (fz) { pc = 0x8039B08u; goto out; }
L_8039AEC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8039AEE: cyc -= 2; r0 = ldr16(r1 + 0);
L_8039AF0: cyc -= 2; CMP(r0, 0x0u);
L_8039AF2: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8039AE6u; goto out; } goto L_8039AE6; }
L_8039AF4: cyc -= 2; r0 = 0xFFFFu;
L_8039AF6: cyc -= 2; { pc = 0x8039B0Eu; goto out; }
    pc = 0x8039AF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1931(void)
{
    REGS();
    switch (pc) {
    case 0x8039B08u: goto L_8039B08;
    case 0x8039B0Au: goto L_8039B0A;
    case 0x8039B0Cu: goto L_8039B0C;
    case 0x8039B0Eu: goto L_8039B0E;
    case 0x8039B10u: goto L_8039B10;
    case 0x8039B12u: goto L_8039B12;
    case 0x8039B14u: goto L_8039B14;
    case 0x8039B16u: goto L_8039B16;
    case 0x8039B18u: goto L_8039B18;
    case 0x8039B1Au: goto L_8039B1A;
    case 0x8039B1Cu: goto L_8039B1C;
    case 0x8039B1Eu: goto L_8039B1E;
    case 0x8039B20u: goto L_8039B20;
    case 0x8039B22u: goto L_8039B22;
    case 0x8039B24u: goto L_8039B24;
    case 0x8039B26u: goto L_8039B26;
    case 0x8039B28u: goto L_8039B28;
    case 0x8039B2Au: goto L_8039B2A;
    case 0x8039B2Cu: goto L_8039B2C;
    default: goto bad;
    }
L_8039B08: cyc -= 2; r0 = ldr16(r1 + 2);
L_8039B0A: cyc -= 2; w8(r6 + 11, r0);
L_8039B0C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039B0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039B10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8039B12: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8039B14: cyc -= 2; r14 = 0x8000B18u;
L_8039B16: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x8039B19u; pc = t & ~1u; goto out; }
L_8039B18: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8039B1A: cyc -= 2; CMP(r1, 0x0u);
L_8039B1C: cyc -= 2; if (fz) { pc = 0x8039B34u; goto out; }
L_8039B1E: cyc -= 2; r0 = 0x8001310u;
L_8039B20: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8039B22: cyc -= 2; ADDS(r1, r1, r0);
L_8039B24: cyc -= 2; r1 = ldr32(r1 + 0);
L_8039B26: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039B28: cyc -= 2; r14 = 0x8000B2Cu;
L_8039B2A: cyc -= 2; { u32 t = r14 + 1040; r14 = 0x8039B2Du; pc = t & ~1u; goto out; }
L_8039B2C: cyc -= 2; { pc = 0x8039B48u; goto out; }
    pc = 0x8039B2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1932(void)
{
    REGS();
    switch (pc) {
    case 0x8039B34u: goto L_8039B34;
    case 0x8039B36u: goto L_8039B36;
    case 0x8039B38u: goto L_8039B38;
    case 0x8039B3Au: goto L_8039B3A;
    case 0x8039B3Cu: goto L_8039B3C;
    case 0x8039B3Eu: goto L_8039B3E;
    case 0x8039B40u: goto L_8039B40;
    case 0x8039B42u: goto L_8039B42;
    case 0x8039B44u: goto L_8039B44;
    case 0x8039B46u: goto L_8039B46;
    case 0x8039B48u: goto L_8039B48;
    default: goto bad;
    }
L_8039B34: cyc -= 2; r4 = 0x80CF2B0u;
L_8039B36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039B38: cyc -= 2; r14 = 0x8001B3Cu;
L_8039B3A: cyc -= 2; { u32 t = r14 + 3336; r14 = 0x8039B3Du; pc = t & ~1u; goto out; }
L_8039B3C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8039B3E: cyc -= 2; ADDS(r0, r0, r4);
L_8039B40: cyc -= 2; r1 = ldr32(r0 + 0);
L_8039B42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039B44: cyc -= 2; r14 = 0x8000B48u;
L_8039B46: cyc -= 2; { u32 t = r14 + 1012; r14 = 0x8039B49u; pc = t & ~1u; goto out; }
L_8039B48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039B4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1933(void)
{
    REGS();
    switch (pc) {
    case 0x8039B50u: goto L_8039B50;
    case 0x8039B52u: goto L_8039B52;
    case 0x8039B54u: goto L_8039B54;
    case 0x8039B56u: goto L_8039B56;
    case 0x8039B58u: goto L_8039B58;
    case 0x8039B5Au: goto L_8039B5A;
    case 0x8039B5Cu: goto L_8039B5C;
    case 0x8039B5Eu: goto L_8039B5E;
    case 0x8039B60u: goto L_8039B60;
    default: goto bad;
    }
L_8039B50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039B52: cyc -= 2; r2 = 0x80CF2C8u;
L_8039B54: cyc -= 2; r1 = rd8(r0 + 12);
L_8039B56: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8039B58: cyc -= 2; ADDS(r1, r1, r2);
L_8039B5A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8039B5C: cyc -= 2; r14 = 0x8000B60u;
L_8039B5E: cyc -= 2; { u32 t = r14 + 988; r14 = 0x8039B61u; pc = t & ~1u; goto out; }
L_8039B60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039B62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1934(void)
{
    REGS();
    switch (pc) {
    case 0x8039B68u: goto L_8039B68;
    case 0x8039B6Au: goto L_8039B6A;
    case 0x8039B6Cu: goto L_8039B6C;
    case 0x8039B6Eu: goto L_8039B6E;
    case 0x8039B70u: goto L_8039B70;
    case 0x8039B72u: goto L_8039B72;
    case 0x8039B74u: goto L_8039B74;
    case 0x8039B76u: goto L_8039B76;
    case 0x8039B78u: goto L_8039B78;
    case 0x8039B7Au: goto L_8039B7A;
    case 0x8039B7Cu: goto L_8039B7C;
    case 0x8039B7Eu: goto L_8039B7E;
    case 0x8039B80u: goto L_8039B80;
    case 0x8039B82u: goto L_8039B82;
    case 0x8039B84u: goto L_8039B84;
    case 0x8039B86u: goto L_8039B86;
    case 0x8039B88u: goto L_8039B88;
    case 0x8039B8Au: goto L_8039B8A;
    case 0x8039B8Cu: goto L_8039B8C;
    case 0x8039B8Eu: goto L_8039B8E;
    case 0x8039B90u: goto L_8039B90;
    case 0x8039B92u: goto L_8039B92;
    case 0x8039B94u: goto L_8039B94;
    case 0x8039B96u: goto L_8039B96;
    case 0x8039B98u: goto L_8039B98;
    case 0x8039B9Au: goto L_8039B9A;
    case 0x8039B9Cu: goto L_8039B9C;
    case 0x8039B9Eu: goto L_8039B9E;
    case 0x8039BA0u: goto L_8039BA0;
    case 0x8039BA2u: goto L_8039BA2;
    case 0x8039BA4u: goto L_8039BA4;
    case 0x8039BA6u: goto L_8039BA6;
    case 0x8039BA8u: goto L_8039BA8;
    case 0x8039BAAu: goto L_8039BAA;
    case 0x8039BACu: goto L_8039BAC;
    case 0x8039BAEu: goto L_8039BAE;
    case 0x8039BB0u: goto L_8039BB0;
    case 0x8039BB2u: goto L_8039BB2;
    case 0x8039BB4u: goto L_8039BB4;
    case 0x8039BB6u: goto L_8039BB6;
    case 0x8039BB8u: goto L_8039BB8;
    case 0x8039BBAu: goto L_8039BBA;
    case 0x8039BBCu: goto L_8039BBC;
    case 0x8039BBEu: goto L_8039BBE;
    case 0x8039BC0u: goto L_8039BC0;
    case 0x8039BC2u: goto L_8039BC2;
    case 0x8039BC4u: goto L_8039BC4;
    case 0x8039BC6u: goto L_8039BC6;
    case 0x8039BC8u: goto L_8039BC8;
    case 0x8039BCAu: goto L_8039BCA;
    case 0x8039BCCu: goto L_8039BCC;
    case 0x8039BCEu: goto L_8039BCE;
    default: goto bad;
    }
L_8039B68: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8039B6A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8039B6C: cyc -= 2; r14 = 0x8039B70u;
L_8039B6E: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8039B71u; pc = t & ~1u; goto out; }
L_8039B70: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039B72: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8039B74: cyc -= 2; r0 = rd8(r0 + 0);
L_8039B76: cyc -= 2; CMP(r0, 0x9Du);
L_8039B78: cyc -= 2; if (!fz) { pc = 0x8039BD4u; goto out; }
L_8039B7A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8039B7C: cyc -= 2; w8(r5 + 12, r0);
L_8039B7E: cyc -= 2; r1 = rd8(r5 + 16);
L_8039B80: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8039B82: cyc -= 2; r0 &= r1; NZ(r0);
L_8039B84: cyc -= 2; w8(r5 + 16, r0);
L_8039B86: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8039B88: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8039B8A: cyc -= 2; w32(r5 + 32, r0);
L_8039B8C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8039B8E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8039B90: cyc -= 2; r1 = rd8(r2 + 0);
L_8039B92: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8039B94: cyc -= 2; SUBS(r0, 0u, r0);
L_8039B96: cyc -= 2; r0 &= r1; NZ(r0);
L_8039B98: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8039B9A: cyc -= 2; r0 |= r1; NZ(r0);
L_8039B9C: cyc -= 2; w8(r2 + 0, r0);
L_8039B9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039BA0: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8039BA2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8039BA4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8039BA6: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8039BA8: cyc -= 2; r3 = 0x3000BF0u;
L_8039BAA: cyc -= 2; r2 = ldr16(r3 + 6);
L_8039BAC: cyc -= 2; SUBS(r1, r1, r2);
L_8039BAE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8039BB0: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8039BB2: cyc -= 2; r1 &= r4; NZ(r1);
L_8039BB4: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8039BB6: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8039BB8: cyc -= 2; r3 = ldr16(r3 + 8);
L_8039BBA: cyc -= 2; SUBS(r2, r2, r3);
L_8039BBC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8039BBE: cyc -= 2; r2 &= r4; NZ(r2);
L_8039BC0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8039BC2: cyc -= 2; r1 |= r2; NZ(r1);
L_8039BC4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8039BC6: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8039BC8: cyc -= 2; r2 = rd8(r2 + 0);
L_8039BCA: cyc -= 2; r14 = 0x7FFFBCEu;
L_8039BCC: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8039BCFu; pc = t & ~1u; goto out; }
L_8039BCE: cyc -= 2; { pc = 0x8039BE2u; goto out; }
    pc = 0x8039BD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1935(void)
{
    REGS();
    switch (pc) {
    case 0x8039BD4u: goto L_8039BD4;
    case 0x8039BD6u: goto L_8039BD6;
    case 0x8039BD8u: goto L_8039BD8;
    case 0x8039BDAu: goto L_8039BDA;
    case 0x8039BDCu: goto L_8039BDC;
    case 0x8039BDEu: goto L_8039BDE;
    case 0x8039BE0u: goto L_8039BE0;
    case 0x8039BE2u: goto L_8039BE2;
    case 0x8039BE4u: goto L_8039BE4;
    case 0x8039BE6u: goto L_8039BE6;
    case 0x8039BE8u: goto L_8039BE8;
    case 0x8039BEAu: goto L_8039BEA;
    default: goto bad;
    }
L_8039BD4: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8039BD6: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8039BD8: cyc -= 2; CMP(r0, 0x0u);
L_8039BDA: cyc -= 2; if (fz) goto L_8039BE2;
L_8039BDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039BDE: cyc -= 2; r14 = 0x8039BE2u;
L_8039BE0: cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8039BE3u; pc = t & ~1u; goto out; }
L_8039BE2: cyc -= 2; r1 = 0x80CF2B0u;
L_8039BE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039BE6: cyc -= 2; r14 = 0x8049BEAu;
L_8039BE8: cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8039BEBu; pc = t & ~1u; goto out; }
L_8039BEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039BECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1936(void)
{
    REGS();
    switch (pc) {
    case 0x8039BF0u: goto L_8039BF0;
    case 0x8039BF2u: goto L_8039BF2;
    case 0x8039BF4u: goto L_8039BF4;
    case 0x8039BF6u: goto L_8039BF6;
    case 0x8039BF8u: goto L_8039BF8;
    case 0x8039BFAu: goto L_8039BFA;
    case 0x8039BFCu: goto L_8039BFC;
    case 0x8039BFEu: goto L_8039BFE;
    case 0x8039C00u: goto L_8039C00;
    default: goto bad;
    }
L_8039BF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039BF2: cyc -= 2; r2 = 0x80CF2E8u;
L_8039BF4: cyc -= 2; r1 = rd8(r0 + 13);
L_8039BF6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8039BF8: cyc -= 2; ADDS(r1, r1, r2);
L_8039BFA: cyc -= 2; r1 = ldr32(r1 + 0);
L_8039BFC: cyc -= 2; r14 = 0x8000C00u;
L_8039BFE: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8039C01u; pc = t & ~1u; goto out; }
L_8039C00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1937(void)
{
    REGS();
    switch (pc) {
    case 0x8039C08u: goto L_8039C08;
    case 0x8039C0Au: goto L_8039C0A;
    case 0x8039C0Cu: goto L_8039C0C;
    case 0x8039C0Eu: goto L_8039C0E;
    case 0x8039C10u: goto L_8039C10;
    case 0x8039C12u: goto L_8039C12;
    case 0x8039C14u: goto L_8039C14;
    case 0x8039C16u: goto L_8039C16;
    case 0x8039C18u: goto L_8039C18;
    case 0x8039C1Au: goto L_8039C1A;
    case 0x8039C1Cu: goto L_8039C1C;
    default: goto bad;
    }
L_8039C08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8039C0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039C0C: cyc -= 2; r14 = 0x8039C10u;
L_8039C0E: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x8039C11u; pc = t & ~1u; goto out; }
L_8039C10: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8039C12: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039C14: cyc -= 2; w8(r4 + 13, r0);
L_8039C16: cyc -= 2; w8(r4 + 14, r1);
L_8039C18: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8039C1A: cyc -= 2; w8(r4 + 29, r0);
L_8039C1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039C1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1938(void)
{
    REGS();
    switch (pc) {
    case 0x8039C20u: goto L_8039C20;
    case 0x8039C22u: goto L_8039C22;
    case 0x8039C24u: goto L_8039C24;
    case 0x8039C26u: goto L_8039C26;
    case 0x8039C28u: goto L_8039C28;
    case 0x8039C2Au: goto L_8039C2A;
    case 0x8039C2Cu: goto L_8039C2C;
    case 0x8039C2Eu: goto L_8039C2E;
    case 0x8039C30u: goto L_8039C30;
    case 0x8039C32u: goto L_8039C32;
    case 0x8039C34u: goto L_8039C34;
    case 0x8039C36u: goto L_8039C36;
    case 0x8039C38u: goto L_8039C38;
    case 0x8039C3Au: goto L_8039C3A;
    case 0x8039C3Cu: goto L_8039C3C;
    case 0x8039C3Eu: goto L_8039C3E;
    case 0x8039C40u: goto L_8039C40;
    case 0x8039C42u: goto L_8039C42;
    case 0x8039C44u: goto L_8039C44;
    case 0x8039C46u: goto L_8039C46;
    case 0x8039C48u: goto L_8039C48;
    case 0x8039C4Au: goto L_8039C4A;
    case 0x8039C4Cu: goto L_8039C4C;
    case 0x8039C4Eu: goto L_8039C4E;
    default: goto bad;
    }
L_8039C20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8039C22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039C24: cyc -= 2; r14 = 0x8039C28u;
L_8039C26: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x8039C29u; pc = t & ~1u; goto out; }
L_8039C28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039C2A: cyc -= 2; r14 = 0x806EC2Eu;
L_8039C2C: cyc -= 2; { u32 t = r14 + 818; r14 = 0x8039C2Fu; pc = t & ~1u; goto out; }
L_8039C2E: cyc -= 2; CMP(r0, 0x0u);
L_8039C30: cyc -= 2; if (fz) goto L_8039C3A;
L_8039C32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039C34: cyc -= 2; r14 = 0x806EC38u;
L_8039C36: cyc -= 2; { u32 t = r14 + 752; r14 = 0x8039C39u; pc = t & ~1u; goto out; }
L_8039C38: cyc -= 2; goto L_8039C4E;
L_8039C3A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039C3C: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8039C3E: cyc -= 2; w8(r1 + 0, r0);
L_8039C40: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8039C42: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8039C44: cyc -= 2; CMP(r0, 0x0u);
L_8039C46: cyc -= 2; if (fz) goto L_8039C4E;
L_8039C48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039C4A: cyc -= 2; r14 = 0x8039C4Eu;
L_8039C4C: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8039C4Fu; pc = t & ~1u; goto out; }
L_8039C4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039C50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1939(void)
{
    REGS();
    switch (pc) {
    case 0x8039C50u: goto L_8039C50;
    case 0x8039C52u: goto L_8039C52;
    case 0x8039C54u: goto L_8039C54;
    case 0x8039C56u: goto L_8039C56;
    case 0x8039C58u: goto L_8039C58;
    case 0x8039C5Au: goto L_8039C5A;
    case 0x8039C5Cu: goto L_8039C5C;
    case 0x8039C5Eu: goto L_8039C5E;
    case 0x8039C60u: goto L_8039C60;
    case 0x8039C62u: goto L_8039C62;
    case 0x8039C64u: goto L_8039C64;
    case 0x8039C66u: goto L_8039C66;
    case 0x8039C68u: goto L_8039C68;
    case 0x8039C6Au: goto L_8039C6A;
    case 0x8039C6Cu: goto L_8039C6C;
    case 0x8039C6Eu: goto L_8039C6E;
    case 0x8039C70u: goto L_8039C70;
    case 0x8039C72u: goto L_8039C72;
    case 0x8039C74u: goto L_8039C74;
    case 0x8039C76u: goto L_8039C76;
    case 0x8039C78u: goto L_8039C78;
    case 0x8039C7Au: goto L_8039C7A;
    case 0x8039C7Cu: goto L_8039C7C;
    case 0x8039C7Eu: goto L_8039C7E;
    case 0x8039C80u: goto L_8039C80;
    case 0x8039C82u: goto L_8039C82;
    case 0x8039C84u: goto L_8039C84;
    case 0x8039C86u: goto L_8039C86;
    case 0x8039C88u: goto L_8039C88;
    case 0x8039C8Au: goto L_8039C8A;
    case 0x8039C8Cu: goto L_8039C8C;
    case 0x8039C8Eu: goto L_8039C8E;
    case 0x8039C90u: goto L_8039C90;
    case 0x8039C92u: goto L_8039C92;
    case 0x8039C94u: goto L_8039C94;
    case 0x8039C96u: goto L_8039C96;
    case 0x8039C98u: goto L_8039C98;
    case 0x8039C9Au: goto L_8039C9A;
    case 0x8039C9Cu: goto L_8039C9C;
    case 0x8039C9Eu: goto L_8039C9E;
    case 0x8039CA0u: goto L_8039CA0;
    case 0x8039CA2u: goto L_8039CA2;
    case 0x8039CA4u: goto L_8039CA4;
    case 0x8039CA6u: goto L_8039CA6;
    case 0x8039CA8u: goto L_8039CA8;
    case 0x8039CAAu: goto L_8039CAA;
    default: goto bad;
    }
L_8039C50: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8039C52: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8039C54: cyc -= 2; r4 = rd8(r5 + 14);
L_8039C56: cyc -= 2; CMP(r4, 0x0u);
L_8039C58: cyc -= 2; if (!fz) goto L_8039C9A;
L_8039C5A: cyc -= 2; r14 = 0x8039C5Eu;
L_8039C5C: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8039C5Fu; pc = t & ~1u; goto out; }
L_8039C5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039C60: cyc -= 2; w8(r5 + 14, r0);
L_8039C62: cyc -= 2; r0 = 0xFFFFu;
L_8039C64: cyc -= 2; w16(r5 + 54, r0);
L_8039C66: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039C68: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8039C6A: cyc -= 2; w8(r0 + 0, r4);
L_8039C6C: cyc -= 2; ADDS(r0, r0, 0x12u);
L_8039C6E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8039C70: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8039C72: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8039C74: cyc -= 2; r3 = 0x3000BF0u;
L_8039C76: cyc -= 2; r2 = ldr16(r3 + 6);
L_8039C78: cyc -= 2; SUBS(r1, r1, r2);
L_8039C7A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8039C7C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8039C7E: cyc -= 2; r1 &= r4; NZ(r1);
L_8039C80: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8039C82: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8039C84: cyc -= 2; r3 = ldr16(r3 + 8);
L_8039C86: cyc -= 2; SUBS(r2, r2, r3);
L_8039C88: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8039C8A: cyc -= 2; r2 &= r4; NZ(r2);
L_8039C8C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8039C8E: cyc -= 2; r1 |= r2; NZ(r1);
L_8039C90: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8039C92: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8039C94: cyc -= 2; r2 = rd8(r2 + 0);
L_8039C96: cyc -= 2; r14 = 0x7FFFC9Au;
L_8039C98: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8039C9Bu; pc = t & ~1u; goto out; }
L_8039C9A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039C9C: cyc -= 2; r14 = 0x806ECA0u;
L_8039C9E: cyc -= 2; { u32 t = r14 + 704; r14 = 0x8039CA1u; pc = t & ~1u; goto out; }
L_8039CA0: cyc -= 2; CMP(r0, 0x0u);
L_8039CA2: cyc -= 2; if (fz) { pc = 0x8039CB4u; goto out; }
L_8039CA4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039CA6: cyc -= 2; r14 = 0x806ECAAu;
L_8039CA8: cyc -= 2; { u32 t = r14 + 378; r14 = 0x8039CABu; pc = t & ~1u; goto out; }
L_8039CAA: cyc -= 2; { pc = 0x8039CBAu; goto out; }
    pc = 0x8039CACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1940(void)
{
    REGS();
    switch (pc) {
    case 0x8039CB4u: goto L_8039CB4;
    case 0x8039CB6u: goto L_8039CB6;
    case 0x8039CB8u: goto L_8039CB8;
    case 0x8039CBAu: goto L_8039CBA;
    case 0x8039CBCu: goto L_8039CBC;
    case 0x8039CBEu: goto L_8039CBE;
    case 0x8039CC0u: goto L_8039CC0;
    case 0x8039CC2u: goto L_8039CC2;
    case 0x8039CC4u: goto L_8039CC4;
    case 0x8039CC6u: goto L_8039CC6;
    case 0x8039CC8u: goto L_8039CC8;
    case 0x8039CCAu: goto L_8039CCA;
    case 0x8039CCCu: goto L_8039CCC;
    case 0x8039CCEu: goto L_8039CCE;
    case 0x8039CD0u: goto L_8039CD0;
    case 0x8039CD2u: goto L_8039CD2;
    default: goto bad;
    }
L_8039CB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039CB6: cyc -= 2; r14 = 0x8039CBAu;
L_8039CB8: cyc -= 2; { u32 t = r14 + 918; r14 = 0x8039CBBu; pc = t & ~1u; goto out; }
L_8039CBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039CBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039CBE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8039CC0: cyc -= 2; r0 = 0x3003F80u;
L_8039CC2: cyc -= 2; r1 = rd8(r0 + 28);
L_8039CC4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8039CC6: cyc -= 2; r0 &= r1; NZ(r0);
L_8039CC8: cyc -= 2; CMP(r0, 0x0u);
L_8039CCA: cyc -= 2; if (!fz) goto L_8039CD2;
L_8039CCC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8039CCE: cyc -= 2; r14 = 0x8039CD2u;
L_8039CD0: cyc -= 2; { u32 t = r14 + 894; r14 = 0x8039CD3u; pc = t & ~1u; goto out; }
L_8039CD2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1941(void)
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

void rec_1942(void)
{
    REGS();
    switch (pc) {
    case 0x8039CDCu: goto L_8039CDC;
    case 0x8039CDEu: goto L_8039CDE;
    case 0x8039CE0u: goto L_8039CE0;
    case 0x8039CE2u: goto L_8039CE2;
    case 0x8039CE4u: goto L_8039CE4;
    case 0x8039CE6u: goto L_8039CE6;
    case 0x8039CE8u: goto L_8039CE8;
    case 0x8039CEAu: goto L_8039CEA;
    case 0x8039CECu: goto L_8039CEC;
    case 0x8039CEEu: goto L_8039CEE;
    case 0x8039CF0u: goto L_8039CF0;
    case 0x8039CF2u: goto L_8039CF2;
    case 0x8039CF4u: goto L_8039CF4;
    case 0x8039CF6u: goto L_8039CF6;
    case 0x8039CF8u: goto L_8039CF8;
    case 0x8039CFAu: goto L_8039CFA;
    case 0x8039CFCu: goto L_8039CFC;
    case 0x8039CFEu: goto L_8039CFE;
    case 0x8039D00u: goto L_8039D00;
    case 0x8039D02u: goto L_8039D02;
    case 0x8039D04u: goto L_8039D04;
    case 0x8039D06u: goto L_8039D06;
    case 0x8039D08u: goto L_8039D08;
    case 0x8039D0Au: goto L_8039D0A;
    case 0x8039D0Cu: goto L_8039D0C;
    case 0x8039D0Eu: goto L_8039D0E;
    case 0x8039D10u: goto L_8039D10;
    case 0x8039D12u: goto L_8039D12;
    case 0x8039D14u: goto L_8039D14;
    case 0x8039D16u: goto L_8039D16;
    case 0x8039D18u: goto L_8039D18;
    case 0x8039D1Au: goto L_8039D1A;
    case 0x8039D1Cu: goto L_8039D1C;
    case 0x8039D1Eu: goto L_8039D1E;
    case 0x8039D20u: goto L_8039D20;
    case 0x8039D22u: goto L_8039D22;
    case 0x8039D24u: goto L_8039D24;
    case 0x8039D26u: goto L_8039D26;
    case 0x8039D28u: goto L_8039D28;
    case 0x8039D2Au: goto L_8039D2A;
    case 0x8039D2Cu: goto L_8039D2C;
    case 0x8039D2Eu: goto L_8039D2E;
    case 0x8039D30u: goto L_8039D30;
    case 0x8039D32u: goto L_8039D32;
    case 0x8039D34u: goto L_8039D34;
    case 0x8039D36u: goto L_8039D36;
    case 0x8039D38u: goto L_8039D38;
    case 0x8039D3Au: goto L_8039D3A;
    case 0x8039D3Cu: goto L_8039D3C;
    case 0x8039D3Eu: goto L_8039D3E;
    default: goto bad;
    }
L_8039CDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039CDE: cyc -= 2; r14 = 0x8039CE2u;
L_8039CE0: cyc -= 2; { u32 t = r14 + 878; r14 = 0x8039CE3u; pc = t & ~1u; goto out; }
L_8039CE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039CE4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8039CE6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8039CE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8039CEA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039CEC: cyc -= 2; w8(r5 + 12, r0);
L_8039CEE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8039CF0: cyc -= 2; w8(r5 + 28, r0);
L_8039CF2: cyc -= 2; w8(r5 + 22, r1);
L_8039CF4: cyc -= 2; r0 = ldr16(r5 + 50);
L_8039CF6: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8039CF8: cyc -= 2; w16(r5 + 50, r0);
L_8039CFA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8039CFC: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8039CFE: cyc -= 2; r1 = 0x3000BF0u;
L_8039D00: cyc -= 2; r0 = ldr16(r1 + 6);
L_8039D02: cyc -= 2; SUBS(r4, r4, r0);
L_8039D04: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8039D06: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8039D08: cyc -= 2; r4 &= r2; NZ(r4);
L_8039D0A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8039D0C: cyc -= 2; r0 = ldrsh(r5 + r3);
L_8039D0E: cyc -= 2; r1 = ldr16(r1 + 8);
L_8039D10: cyc -= 2; SUBS(r0, r0, r1);
L_8039D12: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8039D14: cyc -= 2; r0 &= r2; NZ(r0);
L_8039D16: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8039D18: cyc -= 2; r4 |= r0; NZ(r4);
L_8039D1A: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8039D1C: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8039D1E: cyc -= 2; r1 = rd8(r6 + 0);
L_8039D20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039D22: cyc -= 2; r14 = 0x7FFFD26u;
L_8039D24: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8039D27u; pc = t & ~1u; goto out; }
L_8039D26: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8039D28: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8039D2A: cyc -= 2; w16(r1 + 0, r0);
L_8039D2C: cyc -= 2; r0 = 0x4060u;
L_8039D2E: cyc -= 2; r2 = rd8(r6 + 0);
L_8039D30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8039D32: cyc -= 2; r14 = 0x7FFFD36u;
L_8039D34: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8039D37u; pc = t & ~1u; goto out; }
L_8039D36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039D38: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8039D3A: cyc -= 2; r14 = 0x8003D3Eu;
L_8039D3C: cyc -= 2; { u32 t = r14 + 1466; r14 = 0x8039D3Fu; pc = t & ~1u; goto out; }
L_8039D3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1943(void)
{
    REGS();
    switch (pc) {
    case 0x8039D48u: goto L_8039D48;
    case 0x8039D4Au: goto L_8039D4A;
    case 0x8039D4Cu: goto L_8039D4C;
    case 0x8039D4Eu: goto L_8039D4E;
    case 0x8039D50u: goto L_8039D50;
    case 0x8039D52u: goto L_8039D52;
    case 0x8039D54u: goto L_8039D54;
    case 0x8039D56u: goto L_8039D56;
    case 0x8039D58u: goto L_8039D58;
    case 0x8039D5Au: goto L_8039D5A;
    case 0x8039D5Cu: goto L_8039D5C;
    case 0x8039D5Eu: goto L_8039D5E;
    case 0x8039D60u: goto L_8039D60;
    case 0x8039D62u: goto L_8039D62;
    case 0x8039D64u: goto L_8039D64;
    case 0x8039D66u: goto L_8039D66;
    case 0x8039D68u: goto L_8039D68;
    case 0x8039D6Au: goto L_8039D6A;
    case 0x8039D6Cu: goto L_8039D6C;
    case 0x8039D6Eu: goto L_8039D6E;
    case 0x8039D70u: goto L_8039D70;
    case 0x8039D72u: goto L_8039D72;
    case 0x8039D74u: goto L_8039D74;
    case 0x8039D76u: goto L_8039D76;
    case 0x8039D78u: goto L_8039D78;
    case 0x8039D7Au: goto L_8039D7A;
    case 0x8039D7Cu: goto L_8039D7C;
    case 0x8039D7Eu: goto L_8039D7E;
    case 0x8039D80u: goto L_8039D80;
    case 0x8039D82u: goto L_8039D82;
    case 0x8039D84u: goto L_8039D84;
    case 0x8039D86u: goto L_8039D86;
    case 0x8039D88u: goto L_8039D88;
    case 0x8039D8Au: goto L_8039D8A;
    case 0x8039D8Cu: goto L_8039D8C;
    case 0x8039D8Eu: goto L_8039D8E;
    case 0x8039D90u: goto L_8039D90;
    case 0x8039D92u: goto L_8039D92;
    case 0x8039D94u: goto L_8039D94;
    case 0x8039D96u: goto L_8039D96;
    case 0x8039D98u: goto L_8039D98;
    case 0x8039D9Au: goto L_8039D9A;
    case 0x8039D9Cu: goto L_8039D9C;
    case 0x8039D9Eu: goto L_8039D9E;
    default: goto bad;
    }
L_8039D48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8039D4A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8039D4C: cyc -= 2; r14 = 0x8039D50u;
L_8039D4E: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8039D51u; pc = t & ~1u; goto out; }
L_8039D50: cyc -= 2; r0 = rd8(r5 + 10);
L_8039D52: cyc -= 2; CMP(r0, 0x0u);
L_8039D54: cyc -= 2; if (!fz) { pc = 0x8039DA8u; goto out; }
L_8039D56: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039D58: cyc -= 2; r14 = 0x7FFFD5Cu;
L_8039D5A: cyc -= 2; { u32 t = r14 + 1420; r14 = 0x8039D5Du; pc = t & ~1u; goto out; }
L_8039D5C: cyc -= 2; r1 = 0x4073u;
L_8039D5E: cyc -= 2; CMP(r0, r1);
L_8039D60: cyc -= 2; if (!fz) goto L_8039D98;
L_8039D62: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039D64: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8039D66: cyc -= 2; r0 = ldr16(r0 + 0);
L_8039D68: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8039D6A: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8039D6C: cyc -= 2; r3 = 0x3000BF0u;
L_8039D6E: cyc -= 2; r2 = ldr16(r3 + 6);
L_8039D70: cyc -= 2; SUBS(r1, r1, r2);
L_8039D72: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8039D74: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8039D76: cyc -= 2; r1 &= r4; NZ(r1);
L_8039D78: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8039D7A: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8039D7C: cyc -= 2; r3 = ldr16(r3 + 8);
L_8039D7E: cyc -= 2; SUBS(r2, r2, r3);
L_8039D80: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8039D82: cyc -= 2; r2 &= r4; NZ(r2);
L_8039D84: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8039D86: cyc -= 2; r1 |= r2; NZ(r1);
L_8039D88: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8039D8A: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8039D8C: cyc -= 2; r2 = rd8(r2 + 0);
L_8039D8E: cyc -= 2; r14 = 0x7FFFD92u;
L_8039D90: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x8039D93u; pc = t & ~1u; goto out; }
L_8039D92: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039D94: cyc -= 2; r14 = 0x8039D98u;
L_8039D96: cyc -= 2; { u32 t = r14 + 696; r14 = 0x8039D99u; pc = t & ~1u; goto out; }
L_8039D98: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039D9A: cyc -= 2; r14 = 0x8077D9Eu;
L_8039D9C: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8039D9Fu; pc = t & ~1u; goto out; }
L_8039D9E: cyc -= 2; { pc = 0x8039E36u; goto out; }
    pc = 0x8039DA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1944(void)
{
    REGS();
    switch (pc) {
    case 0x8039DA8u: goto L_8039DA8;
    case 0x8039DAAu: goto L_8039DAA;
    case 0x8039DACu: goto L_8039DAC;
    case 0x8039DAEu: goto L_8039DAE;
    case 0x8039DB0u: goto L_8039DB0;
    case 0x8039DB2u: goto L_8039DB2;
    case 0x8039DB4u: goto L_8039DB4;
    case 0x8039DB6u: goto L_8039DB6;
    case 0x8039DB8u: goto L_8039DB8;
    case 0x8039DBAu: goto L_8039DBA;
    case 0x8039DBCu: goto L_8039DBC;
    case 0x8039DBEu: goto L_8039DBE;
    case 0x8039DC0u: goto L_8039DC0;
    case 0x8039DC2u: goto L_8039DC2;
    case 0x8039DC4u: goto L_8039DC4;
    case 0x8039DC6u: goto L_8039DC6;
    case 0x8039DC8u: goto L_8039DC8;
    case 0x8039DCAu: goto L_8039DCA;
    case 0x8039DCCu: goto L_8039DCC;
    case 0x8039DCEu: goto L_8039DCE;
    case 0x8039DD0u: goto L_8039DD0;
    case 0x8039DD2u: goto L_8039DD2;
    case 0x8039DD4u: goto L_8039DD4;
    case 0x8039DD6u: goto L_8039DD6;
    case 0x8039DD8u: goto L_8039DD8;
    default: goto bad;
    }
L_8039DA8: cyc -= 2; r0 = 0x3003F80u;
L_8039DAA: cyc -= 2; r0 = ldr32(r0 + 48);
L_8039DAC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8039DAE: cyc -= 2; r0 &= r1; NZ(r0);
L_8039DB0: cyc -= 2; CMP(r0, 0x0u);
L_8039DB2: cyc -= 2; if (!fz) { pc = 0x8039E36u; goto out; }
L_8039DB4: cyc -= 2; r2 = 0x3001160u;
L_8039DB6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8039DB8: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8039DBA: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8039DBC: cyc -= 2; r2 = ldrsh(r2 + r6);
L_8039DBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039DC0: cyc -= 2; r3 = 0x30u; NZ(r3);
L_8039DC2: cyc -= 2; r14 = 0x806EDC6u;
L_8039DC4: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x8039DC7u; pc = t & ~1u; goto out; }
L_8039DC6: cyc -= 2; CMP(r0, 0x0u);
L_8039DC8: cyc -= 2; if (fz) { pc = 0x8039E36u; goto out; }
L_8039DCA: cyc -= 2; r0 = rd8(r5 + 10);
L_8039DCC: cyc -= 2; CMP(r0, 0x1u);
L_8039DCE: cyc -= 2; if (!fz) { pc = 0x8039DE4u; goto out; }
L_8039DD0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8039DD2: cyc -= 2; w8(r5 + 12, r0);
L_8039DD4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8039DD6: cyc -= 2; w8(r5 + 14, r0);
L_8039DD8: cyc -= 2; { pc = 0x8039E36u; goto out; }
    pc = 0x8039DDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1945(void)
{
    REGS();
    switch (pc) {
    case 0x8039DE4u: goto L_8039DE4;
    case 0x8039DE6u: goto L_8039DE6;
    case 0x8039DE8u: goto L_8039DE8;
    case 0x8039DEAu: goto L_8039DEA;
    case 0x8039DECu: goto L_8039DEC;
    case 0x8039DEEu: goto L_8039DEE;
    case 0x8039DF0u: goto L_8039DF0;
    case 0x8039DF2u: goto L_8039DF2;
    case 0x8039DF4u: goto L_8039DF4;
    case 0x8039DF6u: goto L_8039DF6;
    case 0x8039DF8u: goto L_8039DF8;
    case 0x8039DFAu: goto L_8039DFA;
    case 0x8039DFCu: goto L_8039DFC;
    case 0x8039DFEu: goto L_8039DFE;
    case 0x8039E00u: goto L_8039E00;
    case 0x8039E02u: goto L_8039E02;
    case 0x8039E04u: goto L_8039E04;
    case 0x8039E06u: goto L_8039E06;
    case 0x8039E08u: goto L_8039E08;
    case 0x8039E0Au: goto L_8039E0A;
    case 0x8039E0Cu: goto L_8039E0C;
    case 0x8039E0Eu: goto L_8039E0E;
    case 0x8039E10u: goto L_8039E10;
    case 0x8039E12u: goto L_8039E12;
    case 0x8039E14u: goto L_8039E14;
    case 0x8039E16u: goto L_8039E16;
    case 0x8039E18u: goto L_8039E18;
    case 0x8039E1Au: goto L_8039E1A;
    case 0x8039E1Cu: goto L_8039E1C;
    case 0x8039E1Eu: goto L_8039E1E;
    case 0x8039E20u: goto L_8039E20;
    case 0x8039E22u: goto L_8039E22;
    case 0x8039E24u: goto L_8039E24;
    case 0x8039E26u: goto L_8039E26;
    case 0x8039E28u: goto L_8039E28;
    case 0x8039E2Au: goto L_8039E2A;
    case 0x8039E2Cu: goto L_8039E2C;
    case 0x8039E2Eu: goto L_8039E2E;
    case 0x8039E30u: goto L_8039E30;
    case 0x8039E32u: goto L_8039E32;
    case 0x8039E34u: goto L_8039E34;
    case 0x8039E36u: goto L_8039E36;
    default: goto bad;
    }
L_8039DE4: cyc -= 2; r1 = rd8(r5 + 10);
L_8039DE6: cyc -= 2; SUBS(r1, r1, 0x2u);
L_8039DE8: cyc -= 2; r0 = 0x42u; NZ(r0);
L_8039DEA: cyc -= 2; r14 = 0x8049DEEu;
L_8039DEC: cyc -= 2; { u32 t = r14 + 2446; r14 = 0x8039DEFu; pc = t & ~1u; goto out; }
L_8039DEE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8039DF0: cyc -= 2; CMP(r2, 0x0u);
L_8039DF2: cyc -= 2; if (fz) goto L_8039E36;
L_8039DF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039DF6: cyc -= 2; w8(r2 + 11, r0);
L_8039DF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039DFA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8039DFC: cyc -= 2; r14 = 0x806EE00u;
L_8039DFE: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8039E01u; pc = t & ~1u; goto out; }
L_8039E00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039E02: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8039E04: cyc -= 2; r0 = ldr16(r0 + 0);
L_8039E06: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8039E08: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8039E0A: cyc -= 2; r3 = 0x3000BF0u;
L_8039E0C: cyc -= 2; r2 = ldr16(r3 + 6);
L_8039E0E: cyc -= 2; SUBS(r1, r1, r2);
L_8039E10: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8039E12: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8039E14: cyc -= 2; r1 &= r4; NZ(r1);
L_8039E16: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8039E18: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8039E1A: cyc -= 2; r3 = ldr16(r3 + 8);
L_8039E1C: cyc -= 2; SUBS(r2, r2, r3);
L_8039E1E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8039E20: cyc -= 2; r2 &= r4; NZ(r2);
L_8039E22: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8039E24: cyc -= 2; r1 |= r2; NZ(r1);
L_8039E26: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8039E28: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8039E2A: cyc -= 2; r2 = rd8(r2 + 0);
L_8039E2C: cyc -= 2; r14 = 0x7FFFE30u;
L_8039E2E: cyc -= 2; { u32 t = r14 + 886; r14 = 0x8039E31u; pc = t & ~1u; goto out; }
L_8039E30: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039E32: cyc -= 2; r14 = 0x805DE36u;
L_8039E34: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8039E37u; pc = t & ~1u; goto out; }
L_8039E36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039E38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1946(void)
{
    REGS();
    switch (pc) {
    case 0x8039E3Cu: goto L_8039E3C;
    case 0x8039E3Eu: goto L_8039E3E;
    case 0x8039E40u: goto L_8039E40;
    case 0x8039E42u: goto L_8039E42;
    case 0x8039E44u: goto L_8039E44;
    case 0x8039E46u: goto L_8039E46;
    case 0x8039E48u: goto L_8039E48;
    case 0x8039E4Au: goto L_8039E4A;
    case 0x8039E4Cu: goto L_8039E4C;
    default: goto bad;
    }
L_8039E3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039E3E: cyc -= 2; r2 = 0x80CF300u;
L_8039E40: cyc -= 2; r1 = rd8(r0 + 13);
L_8039E42: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8039E44: cyc -= 2; ADDS(r1, r1, r2);
L_8039E46: cyc -= 2; r1 = ldr32(r1 + 0);
L_8039E48: cyc -= 2; r14 = 0x8000E4Cu;
L_8039E4A: cyc -= 2; { u32 t = r14 + 240; r14 = 0x8039E4Du; pc = t & ~1u; goto out; }
L_8039E4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1947(void)
{
    REGS();
    switch (pc) {
    case 0x8039E54u: goto L_8039E54;
    case 0x8039E56u: goto L_8039E56;
    case 0x8039E58u: goto L_8039E58;
    case 0x8039E5Au: goto L_8039E5A;
    case 0x8039E5Cu: goto L_8039E5C;
    case 0x8039E5Eu: goto L_8039E5E;
    case 0x8039E60u: goto L_8039E60;
    case 0x8039E62u: goto L_8039E62;
    case 0x8039E64u: goto L_8039E64;
    case 0x8039E66u: goto L_8039E66;
    case 0x8039E68u: goto L_8039E68;
    case 0x8039E6Au: goto L_8039E6A;
    case 0x8039E6Cu: goto L_8039E6C;
    case 0x8039E6Eu: goto L_8039E6E;
    case 0x8039E70u: goto L_8039E70;
    case 0x8039E72u: goto L_8039E72;
    case 0x8039E74u: goto L_8039E74;
    case 0x8039E76u: goto L_8039E76;
    case 0x8039E78u: goto L_8039E78;
    case 0x8039E7Au: goto L_8039E7A;
    case 0x8039E7Cu: goto L_8039E7C;
    case 0x8039E7Eu: goto L_8039E7E;
    case 0x8039E80u: goto L_8039E80;
    case 0x8039E82u: goto L_8039E82;
    case 0x8039E84u: goto L_8039E84;
    case 0x8039E86u: goto L_8039E86;
    case 0x8039E88u: goto L_8039E88;
    case 0x8039E8Au: goto L_8039E8A;
    case 0x8039E8Cu: goto L_8039E8C;
    case 0x8039E8Eu: goto L_8039E8E;
    case 0x8039E90u: goto L_8039E90;
    case 0x8039E92u: goto L_8039E92;
    case 0x8039E94u: goto L_8039E94;
    case 0x8039E96u: goto L_8039E96;
    case 0x8039E98u: goto L_8039E98;
    case 0x8039E9Au: goto L_8039E9A;
    case 0x8039E9Cu: goto L_8039E9C;
    case 0x8039E9Eu: goto L_8039E9E;
    case 0x8039EA0u: goto L_8039EA0;
    case 0x8039EA2u: goto L_8039EA2;
    case 0x8039EA4u: goto L_8039EA4;
    case 0x8039EA6u: goto L_8039EA6;
    case 0x8039EA8u: goto L_8039EA8;
    case 0x8039EAAu: goto L_8039EAA;
    case 0x8039EACu: goto L_8039EAC;
    default: goto bad;
    }
L_8039E54: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8039E56: cyc -= 2; r12 = r0;
L_8039E58: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8039E5A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8039E5C: cyc -= 2; r1 = r12;
L_8039E5E: cyc -= 2; w8(r1 + 13, r0);
L_8039E60: cyc -= 2; r1 = rd8(r1 + 16);
L_8039E62: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8039E64: cyc -= 2; r0 &= r1; NZ(r0);
L_8039E66: cyc -= 2; r3 = r12;
L_8039E68: cyc -= 2; w8(r3 + 16, r0);
L_8039E6A: cyc -= 2; w16(r3 + 42, r2);
L_8039E6C: cyc -= 2; r0 = 0x80FC884u;
L_8039E6E: cyc -= 2; w32(r3 + 72, r0);
L_8039E70: cyc -= 2; r0 = 0x3001160u;
L_8039E72: cyc -= 2; r0 = rd8(r0 + 20);
L_8039E74: cyc -= 2; r1 = r12;
L_8039E76: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8039E78: cyc -= 2; w8(r1 + 0, r0);
L_8039E7A: cyc -= 2; r0 = r12;
L_8039E7C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8039E7E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8039E80: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8039E82: cyc -= 2; r1 = ldrsh(r3 + r5);
L_8039E84: cyc -= 2; r3 = 0x3000BF0u;
L_8039E86: cyc -= 2; r2 = ldr16(r3 + 6);
L_8039E88: cyc -= 2; SUBS(r1, r1, r2);
L_8039E8A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8039E8C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8039E8E: cyc -= 2; r1 &= r4; NZ(r1);
L_8039E90: cyc -= 2; r6 = r12;
L_8039E92: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8039E94: cyc -= 2; r2 = ldrsh(r6 + r5);
L_8039E96: cyc -= 2; r3 = ldr16(r3 + 8);
L_8039E98: cyc -= 2; SUBS(r2, r2, r3);
L_8039E9A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8039E9C: cyc -= 2; r2 &= r4; NZ(r2);
L_8039E9E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8039EA0: cyc -= 2; r1 |= r2; NZ(r1);
L_8039EA2: cyc -= 2; r2 = r12;
L_8039EA4: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8039EA6: cyc -= 2; r2 = rd8(r2 + 0);
L_8039EA8: cyc -= 2; r14 = 0x7FFFEACu;
L_8039EAA: cyc -= 2; { u32 t = r14 + 762; r14 = 0x8039EADu; pc = t & ~1u; goto out; }
L_8039EAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039EAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1948(void)
{
    REGS();
    switch (pc) {
    case 0x8039EBCu: goto L_8039EBC;
    case 0x8039EBEu: goto L_8039EBE;
    case 0x8039EC0u: goto L_8039EC0;
    case 0x8039EC2u: goto L_8039EC2;
    case 0x8039EC4u: goto L_8039EC4;
    case 0x8039EC6u: goto L_8039EC6;
    case 0x8039EC8u: goto L_8039EC8;
    case 0x8039ECAu: goto L_8039ECA;
    case 0x8039ECCu: goto L_8039ECC;
    case 0x8039ECEu: goto L_8039ECE;
    case 0x8039ED0u: goto L_8039ED0;
    case 0x8039ED2u: goto L_8039ED2;
    case 0x8039ED4u: goto L_8039ED4;
    case 0x8039ED6u: goto L_8039ED6;
    case 0x8039ED8u: goto L_8039ED8;
    case 0x8039EDAu: goto L_8039EDA;
    case 0x8039EDCu: goto L_8039EDC;
    case 0x8039EDEu: goto L_8039EDE;
    case 0x8039EE0u: goto L_8039EE0;
    default: goto bad;
    }
L_8039EBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039EBE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8039EC0: cyc -= 2; r0 = 0x3001160u;
L_8039EC2: cyc -= 2; r1 = 0x76u; NZ(r1);
L_8039EC4: cyc -= 2; ADDS(r1, r1, r3);
L_8039EC6: cyc -= 2; r12 = r1;
L_8039EC8: cyc -= 2; r2 = rd8(r0 + 20);
L_8039ECA: cyc -= 2; r0 = rd8(r1 + 0);
L_8039ECC: cyc -= 2; CMP(r2, r0);
L_8039ECE: cyc -= 2; if (fz) goto L_8039EE0;
L_8039ED0: cyc -= 2; SUBS(r0, r2, r0);
L_8039ED2: cyc -= 2; r1 = rd8(r3 + 30);
L_8039ED4: cyc -= 2; ADDS(r0, r0, r1);
L_8039ED6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8039ED8: cyc -= 2; r0 &= r1; NZ(r0);
L_8039EDA: cyc -= 2; w8(r3 + 30, r0);
L_8039EDC: cyc -= 2; r0 = r12;
L_8039EDE: cyc -= 2; w8(r0 + 0, r2);
L_8039EE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1949(void)
{
    REGS();
    switch (pc) {
    case 0x8039EE8u: goto L_8039EE8;
    case 0x8039EEAu: goto L_8039EEA;
    case 0x8039EECu: goto L_8039EEC;
    case 0x8039EEEu: goto L_8039EEE;
    case 0x8039EF0u: goto L_8039EF0;
    case 0x8039EF2u: goto L_8039EF2;
    case 0x8039EF4u: goto L_8039EF4;
    case 0x8039EF6u: goto L_8039EF6;
    case 0x8039EF8u: goto L_8039EF8;
    case 0x8039EFAu: goto L_8039EFA;
    case 0x8039EFCu: goto L_8039EFC;
    case 0x8039EFEu: goto L_8039EFE;
    case 0x8039F00u: goto L_8039F00;
    case 0x8039F02u: goto L_8039F02;
    case 0x8039F04u: goto L_8039F04;
    case 0x8039F06u: goto L_8039F06;
    case 0x8039F08u: goto L_8039F08;
    case 0x8039F0Au: goto L_8039F0A;
    case 0x8039F0Cu: goto L_8039F0C;
    case 0x8039F0Eu: goto L_8039F0E;
    case 0x8039F10u: goto L_8039F10;
    case 0x8039F12u: goto L_8039F12;
    case 0x8039F14u: goto L_8039F14;
    case 0x8039F16u: goto L_8039F16;
    case 0x8039F18u: goto L_8039F18;
    case 0x8039F1Au: goto L_8039F1A;
    default: goto bad;
    }
L_8039EE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039EEA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8039EEC: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8039EEE: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8039EF0: cyc -= 2; r1 = rd8(r3 + 0);
L_8039EF2: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8039EF4: cyc -= 2; SUBS(r0, 0u, r0);
L_8039EF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8039EF8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8039EFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8039EFC: cyc -= 2; w8(r3 + 0, r0);
L_8039EFE: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8039F00: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8039F02: cyc -= 2; CMP(r0, 0x0u);
L_8039F04: cyc -= 2; if (fz) goto L_8039F0C;
L_8039F06: cyc -= 2; r0 = ldr16(r2 + 42);
L_8039F08: cyc -= 2; CMP(r0, 0x0u);
L_8039F0A: cyc -= 2; if (fz) goto L_8039F12;
L_8039F0C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8039F0E: cyc -= 2; r14 = 0x8039F12u;
L_8039F10: cyc -= 2; { u32 t = r14 + 318; r14 = 0x8039F13u; pc = t & ~1u; goto out; }
L_8039F12: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8039F14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8039F16: cyc -= 2; r14 = 0x8039F1Au;
L_8039F18: cyc -= 2; { u32 t = r14 + 310; r14 = 0x8039F1Bu; pc = t & ~1u; goto out; }
L_8039F1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039F1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1950(void)
{
    REGS();
    switch (pc) {
    case 0x8039F1Cu: goto L_8039F1C;
    case 0x8039F1Eu: goto L_8039F1E;
    case 0x8039F20u: goto L_8039F20;
    case 0x8039F22u: goto L_8039F22;
    case 0x8039F24u: goto L_8039F24;
    case 0x8039F26u: goto L_8039F26;
    case 0x8039F28u: goto L_8039F28;
    case 0x8039F2Au: goto L_8039F2A;
    case 0x8039F2Cu: goto L_8039F2C;
    case 0x8039F2Eu: goto L_8039F2E;
    case 0x8039F30u: goto L_8039F30;
    case 0x8039F32u: goto L_8039F32;
    case 0x8039F34u: goto L_8039F34;
    case 0x8039F36u: goto L_8039F36;
    case 0x8039F38u: goto L_8039F38;
    case 0x8039F3Au: goto L_8039F3A;
    case 0x8039F3Cu: goto L_8039F3C;
    case 0x8039F3Eu: goto L_8039F3E;
    case 0x8039F40u: goto L_8039F40;
    case 0x8039F42u: goto L_8039F42;
    case 0x8039F44u: goto L_8039F44;
    case 0x8039F46u: goto L_8039F46;
    case 0x8039F48u: goto L_8039F48;
    case 0x8039F4Au: goto L_8039F4A;
    case 0x8039F4Cu: goto L_8039F4C;
    case 0x8039F4Eu: goto L_8039F4E;
    case 0x8039F50u: goto L_8039F50;
    case 0x8039F52u: goto L_8039F52;
    case 0x8039F54u: goto L_8039F54;
    case 0x8039F56u: goto L_8039F56;
    case 0x8039F58u: goto L_8039F58;
    case 0x8039F5Au: goto L_8039F5A;
    case 0x8039F5Cu: goto L_8039F5C;
    case 0x8039F5Eu: goto L_8039F5E;
    case 0x8039F60u: goto L_8039F60;
    case 0x8039F62u: goto L_8039F62;
    case 0x8039F64u: goto L_8039F64;
    case 0x8039F66u: goto L_8039F66;
    case 0x8039F68u: goto L_8039F68;
    case 0x8039F6Au: goto L_8039F6A;
    case 0x8039F6Cu: goto L_8039F6C;
    case 0x8039F6Eu: goto L_8039F6E;
    case 0x8039F70u: goto L_8039F70;
    case 0x8039F72u: goto L_8039F72;
    case 0x8039F74u: goto L_8039F74;
    case 0x8039F76u: goto L_8039F76;
    case 0x8039F78u: goto L_8039F78;
    case 0x8039F7Au: goto L_8039F7A;
    case 0x8039F7Cu: goto L_8039F7C;
    case 0x8039F7Eu: goto L_8039F7E;
    case 0x8039F80u: goto L_8039F80;
    case 0x8039F82u: goto L_8039F82;
    case 0x8039F84u: goto L_8039F84;
    case 0x8039F86u: goto L_8039F86;
    case 0x8039F88u: goto L_8039F88;
    case 0x8039F8Au: goto L_8039F8A;
    case 0x8039F8Cu: goto L_8039F8C;
    case 0x8039F8Eu: goto L_8039F8E;
    case 0x8039F90u: goto L_8039F90;
    case 0x8039F92u: goto L_8039F92;
    case 0x8039F94u: goto L_8039F94;
    case 0x8039F96u: goto L_8039F96;
    case 0x8039F98u: goto L_8039F98;
    case 0x8039F9Au: goto L_8039F9A;
    case 0x8039F9Cu: goto L_8039F9C;
    case 0x8039F9Eu: goto L_8039F9E;
    case 0x8039FA0u: goto L_8039FA0;
    case 0x8039FA2u: goto L_8039FA2;
    case 0x8039FA4u: goto L_8039FA4;
    case 0x8039FA6u: goto L_8039FA6;
    case 0x8039FA8u: goto L_8039FA8;
    case 0x8039FAAu: goto L_8039FAA;
    default: goto bad;
    }
L_8039F1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8039F1E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8039F20: cyc -= 2; r14 = 0x8039F24u;
L_8039F22: cyc -= 2; { u32 t = r14 + 332; r14 = 0x8039F25u; pc = t & ~1u; goto out; }
L_8039F24: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8039F26: cyc -= 2; ADDS(r3, r3, 0x62u);
L_8039F28: cyc -= 2; r2 = 0x80CF310u;
L_8039F2A: cyc -= 2; r1 = rd8(r5 + 14);
L_8039F2C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8039F2E: cyc -= 2; r0 &= r1; NZ(r0);
L_8039F30: cyc -= 2; ADDS(r0, r0, r2);
L_8039F32: cyc -= 2; r0 = rd8(r0 + 0);
L_8039F34: cyc -= 2; r1 = rd8(r3 + 0);
L_8039F36: cyc -= 2; ADDS(r0, r0, r1);
L_8039F38: cyc -= 2; w8(r3 + 0, r0);
L_8039F3A: cyc -= 2; r0 = rd8(r5 + 14);
L_8039F3C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8039F3E: cyc -= 2; w8(r5 + 14, r0);
L_8039F40: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8039F42: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_8039F44: cyc -= 2; CMP(r4, 0x0u);
L_8039F46: cyc -= 2; if (!fz) goto L_8039FAA;
L_8039F48: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8039F4A: cyc -= 2; w8(r5 + 12, r0);
L_8039F4C: cyc -= 2; r0 = rd8(r5 + 16);
L_8039F4E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8039F50: cyc -= 2; r0 |= r1; NZ(r0);
L_8039F52: cyc -= 2; w8(r5 + 16, r0);
L_8039F54: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8039F56: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8039F58: cyc -= 2; r1 = rd8(r2 + 0);
L_8039F5A: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8039F5C: cyc -= 2; SUBS(r0, 0u, r0);
L_8039F5E: cyc -= 2; r0 &= r1; NZ(r0);
L_8039F60: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8039F62: cyc -= 2; r0 |= r1; NZ(r0);
L_8039F64: cyc -= 2; w8(r2 + 0, r0);
L_8039F66: cyc -= 2; w8(r3 + 0, r4);
L_8039F68: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8039F6A: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8039F6C: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8039F6E: cyc -= 2; w8(r1 + 0, r0);
L_8039F70: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8039F72: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8039F74: cyc -= 2; w8(r1 + 0, r0);
L_8039F76: cyc -= 2; r0 = 0x80FC890u;
L_8039F78: cyc -= 2; w32(r5 + 72, r0);
L_8039F7A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8039F7C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8039F7E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8039F80: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8039F82: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8039F84: cyc -= 2; r3 = 0x3000BF0u;
L_8039F86: cyc -= 2; r2 = ldr16(r3 + 6);
L_8039F88: cyc -= 2; SUBS(r1, r1, r2);
L_8039F8A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8039F8C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8039F8E: cyc -= 2; r1 &= r4; NZ(r1);
L_8039F90: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8039F92: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8039F94: cyc -= 2; r3 = ldr16(r3 + 8);
L_8039F96: cyc -= 2; SUBS(r2, r2, r3);
L_8039F98: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8039F9A: cyc -= 2; r2 &= r4; NZ(r2);
L_8039F9C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8039F9E: cyc -= 2; r1 |= r2; NZ(r1);
L_8039FA0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8039FA2: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8039FA4: cyc -= 2; r2 = rd8(r2 + 0);
L_8039FA6: cyc -= 2; r14 = 0x7FFFFAAu;
L_8039FA8: cyc -= 2; { u32 t = r14 + 508; r14 = 0x8039FABu; pc = t & ~1u; goto out; }
L_8039FAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039FACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1951(void)
{
    REGS();
    switch (pc) {
    case 0x8039FB8u: goto L_8039FB8;
    case 0x8039FBAu: goto L_8039FBA;
    case 0x8039FBCu: goto L_8039FBC;
    case 0x8039FBEu: goto L_8039FBE;
    case 0x8039FC0u: goto L_8039FC0;
    case 0x8039FC2u: goto L_8039FC2;
    case 0x8039FC4u: goto L_8039FC4;
    case 0x8039FC6u: goto L_8039FC6;
    case 0x8039FC8u: goto L_8039FC8;
    case 0x8039FCAu: goto L_8039FCA;
    case 0x8039FCCu: goto L_8039FCC;
    case 0x8039FCEu: goto L_8039FCE;
    case 0x8039FD0u: goto L_8039FD0;
    case 0x8039FD2u: goto L_8039FD2;
    case 0x8039FD4u: goto L_8039FD4;
    case 0x8039FD6u: goto L_8039FD6;
    case 0x8039FD8u: goto L_8039FD8;
    case 0x8039FDAu: goto L_8039FDA;
    case 0x8039FDCu: goto L_8039FDC;
    case 0x8039FDEu: goto L_8039FDE;
    case 0x8039FE0u: goto L_8039FE0;
    case 0x8039FE2u: goto L_8039FE2;
    case 0x8039FE4u: goto L_8039FE4;
    case 0x8039FE6u: goto L_8039FE6;
    default: goto bad;
    }
L_8039FB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8039FBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039FBC: cyc -= 2; r14 = 0x8003FC0u;
L_8039FBE: cyc -= 2; { u32 t = r14 + 844; r14 = 0x8039FC1u; pc = t & ~1u; goto out; }
L_8039FC0: cyc -= 2; r0 = ldr32(r4 + 52);
L_8039FC2: cyc -= 2; r1 = 0xFFFF0000u;
L_8039FC4: cyc -= 2; ADDS(r0, r0, r1);
L_8039FC6: cyc -= 2; w32(r4 + 52, r0);
L_8039FC8: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8039FCA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8039FCC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8039FCE: cyc -= 2; SUBS(r0, 0u, r0);
L_8039FD0: cyc -= 2; CMP(r1, r0);
L_8039FD2: cyc -= 2; if (!fz && fn == fv) goto L_8039FE6;
L_8039FD4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8039FD6: cyc -= 2; w8(r4 + 12, r0);
L_8039FD8: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8039FDA: cyc -= 2; w8(r4 + 14, r0);
L_8039FDC: cyc -= 2; r1 = 0x3001160u;
L_8039FDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8039FE0: cyc -= 2; r14 = 0x8003FE4u;
L_8039FE2: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8039FE5u; pc = t & ~1u; goto out; }
L_8039FE4: cyc -= 2; w8(r4 + 21, r0);
L_8039FE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8039FE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1952(void)
{
    REGS();
    switch (pc) {
    case 0x8039FF0u: goto L_8039FF0;
    case 0x8039FF2u: goto L_8039FF2;
    case 0x8039FF4u: goto L_8039FF4;
    case 0x8039FF6u: goto L_8039FF6;
    case 0x8039FF8u: goto L_8039FF8;
    case 0x8039FFAu: goto L_8039FFA;
    case 0x8039FFCu: goto L_8039FFC;
    case 0x8039FFEu: goto L_8039FFE;
    case 0x803A000u: goto L_803A000;
    case 0x803A002u: goto L_803A002;
    case 0x803A004u: goto L_803A004;
    case 0x803A006u: goto L_803A006;
    case 0x803A008u: goto L_803A008;
    default: goto bad;
    }
L_8039FF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8039FF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8039FF4: cyc -= 2; r14 = 0x8003FF8u;
L_8039FF6: cyc -= 2; { u32 t = r14 + 788; r14 = 0x8039FF9u; pc = t & ~1u; goto out; }
L_8039FF8: cyc -= 2; r0 = rd8(r4 + 14);
L_8039FFA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8039FFC: cyc -= 2; w8(r4 + 14, r0);
L_8039FFE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A000: cyc -= 2; CMP(r0, 0x0u);
L_803A002: cyc -= 2; if (!fz) goto L_803A008;
L_803A004: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803A006: cyc -= 2; w8(r4 + 12, r0);
L_803A008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A00Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1953(void)
{
    REGS();
    switch (pc) {
    case 0x803A00Cu: goto L_803A00C;
    case 0x803A00Eu: goto L_803A00E;
    case 0x803A010u: goto L_803A010;
    case 0x803A012u: goto L_803A012;
    case 0x803A014u: goto L_803A014;
    case 0x803A016u: goto L_803A016;
    case 0x803A018u: goto L_803A018;
    case 0x803A01Au: goto L_803A01A;
    case 0x803A01Cu: goto L_803A01C;
    case 0x803A01Eu: goto L_803A01E;
    case 0x803A020u: goto L_803A020;
    case 0x803A022u: goto L_803A022;
    case 0x803A024u: goto L_803A024;
    case 0x803A026u: goto L_803A026;
    case 0x803A028u: goto L_803A028;
    case 0x803A02Au: goto L_803A02A;
    case 0x803A02Cu: goto L_803A02C;
    case 0x803A02Eu: goto L_803A02E;
    case 0x803A030u: goto L_803A030;
    case 0x803A032u: goto L_803A032;
    case 0x803A034u: goto L_803A034;
    case 0x803A036u: goto L_803A036;
    case 0x803A038u: goto L_803A038;
    case 0x803A03Au: goto L_803A03A;
    case 0x803A03Cu: goto L_803A03C;
    case 0x803A03Eu: goto L_803A03E;
    case 0x803A040u: goto L_803A040;
    case 0x803A042u: goto L_803A042;
    case 0x803A044u: goto L_803A044;
    case 0x803A046u: goto L_803A046;
    case 0x803A048u: goto L_803A048;
    case 0x803A04Au: goto L_803A04A;
    case 0x803A04Cu: goto L_803A04C;
    case 0x803A04Eu: goto L_803A04E;
    default: goto bad;
    }
L_803A00C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A00E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A010: cyc -= 2; r14 = 0x8004014u;
L_803A012: cyc -= 2; { u32 t = r14 + 760; r14 = 0x803A015u; pc = t & ~1u; goto out; }
L_803A014: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A016: cyc -= 2; r14 = 0x80AE01Au;
L_803A018: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x803A01Bu; pc = t & ~1u; goto out; }
L_803A01A: cyc -= 2; r0 = ldr16(r4 + 42);
L_803A01C: cyc -= 2; CMP(r0, 0x0u);
L_803A01E: cyc -= 2; if (fz) goto L_803A026;
L_803A020: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A022: cyc -= 2; r14 = 0x803A026u;
L_803A024: cyc -= 2; { u32 t = r14 + 42; r14 = 0x803A027u; pc = t & ~1u; goto out; }
L_803A026: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803A028: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A02A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A02C: cyc -= 2; r0 = ldr32(r4 + 32);
L_803A02E: cyc -= 2; CMP(r0, 0x0u);
L_803A030: cyc -= 2; if (fn == fv) goto L_803A03A;
L_803A032: cyc -= 2; r0 = rd8(r4 + 24);
L_803A034: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803A036: cyc -= 2; r0 |= r1; NZ(r0);
L_803A038: cyc -= 2; w8(r4 + 24, r0);
L_803A03A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803A03C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_803A03E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A040: cyc -= 2; r14 = 0x8004044u;
L_803A042: cyc -= 2; { u32 t = r14 + 24; r14 = 0x803A045u; pc = t & ~1u; goto out; }
L_803A044: cyc -= 2; CMP(r0, 0x0u);
L_803A046: cyc -= 2; if (!fz) goto L_803A04E;
L_803A048: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A04A: cyc -= 2; r14 = 0x803A04Eu;
L_803A04C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x803A04Fu; pc = t & ~1u; goto out; }
L_803A04E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1954(void)
{
    REGS();
    switch (pc) {
    case 0x803A050u: goto L_803A050;
    case 0x803A052u: goto L_803A052;
    case 0x803A054u: goto L_803A054;
    case 0x803A056u: goto L_803A056;
    case 0x803A058u: goto L_803A058;
    case 0x803A05Au: goto L_803A05A;
    case 0x803A05Cu: goto L_803A05C;
    case 0x803A05Eu: goto L_803A05E;
    case 0x803A060u: goto L_803A060;
    case 0x803A062u: goto L_803A062;
    case 0x803A064u: goto L_803A064;
    case 0x803A066u: goto L_803A066;
    case 0x803A068u: goto L_803A068;
    case 0x803A06Au: goto L_803A06A;
    case 0x803A06Cu: goto L_803A06C;
    default: goto bad;
    }
L_803A050: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A052: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A054: cyc -= 2; r1 = rd8(r4 + 11);
L_803A056: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803A058: cyc -= 2; r3 = 0x0u; NZ(r3);
L_803A05A: cyc -= 2; r14 = 0x808205Eu;
L_803A05C: cyc -= 2; { u32 t = r14 + 522; r14 = 0x803A05Fu; pc = t & ~1u; goto out; }
L_803A05E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803A060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A062: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_803A064: cyc -= 2; r14 = 0x80A2068u;
L_803A066: cyc -= 2; { u32 t = r14 + 352; r14 = 0x803A069u; pc = t & ~1u; goto out; }
L_803A068: cyc -= 2; r14 = 0x805E06Cu;
L_803A06A: cyc -= 2; { u32 t = r14 + 412; r14 = 0x803A06Du; pc = t & ~1u; goto out; }
L_803A06C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A06Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1955(void)
{
    REGS();
    switch (pc) {
    case 0x803A070u: goto L_803A070;
    case 0x803A072u: goto L_803A072;
    case 0x803A074u: goto L_803A074;
    case 0x803A076u: goto L_803A076;
    case 0x803A078u: goto L_803A078;
    case 0x803A07Au: goto L_803A07A;
    case 0x803A07Cu: goto L_803A07C;
    case 0x803A07Eu: goto L_803A07E;
    case 0x803A080u: goto L_803A080;
    case 0x803A082u: goto L_803A082;
    case 0x803A084u: goto L_803A084;
    case 0x803A086u: goto L_803A086;
    case 0x803A088u: goto L_803A088;
    case 0x803A08Au: goto L_803A08A;
    case 0x803A08Cu: goto L_803A08C;
    case 0x803A08Eu: goto L_803A08E;
    case 0x803A090u: goto L_803A090;
    case 0x803A092u: goto L_803A092;
    case 0x803A094u: goto L_803A094;
    case 0x803A096u: goto L_803A096;
    case 0x803A098u: goto L_803A098;
    case 0x803A09Au: goto L_803A09A;
    case 0x803A09Cu: goto L_803A09C;
    case 0x803A09Eu: goto L_803A09E;
    case 0x803A0A0u: goto L_803A0A0;
    case 0x803A0A2u: goto L_803A0A2;
    case 0x803A0A4u: goto L_803A0A4;
    case 0x803A0A6u: goto L_803A0A6;
    case 0x803A0A8u: goto L_803A0A8;
    case 0x803A0AAu: goto L_803A0AA;
    case 0x803A0ACu: goto L_803A0AC;
    case 0x803A0AEu: goto L_803A0AE;
    case 0x803A0B0u: goto L_803A0B0;
    case 0x803A0B2u: goto L_803A0B2;
    case 0x803A0B4u: goto L_803A0B4;
    case 0x803A0B6u: goto L_803A0B6;
    case 0x803A0B8u: goto L_803A0B8;
    default: goto bad;
    }
L_803A070: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803A072: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803A074: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_803A076: cyc -= 2; r0 = ldrsh(r5 + r1);
L_803A078: cyc -= 2; r3 = 0x3000BF0u;
L_803A07A: cyc -= 2; r1 = ldr16(r3 + 6);
L_803A07C: cyc -= 2; SUBS(r0, r0, r1);
L_803A07E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_803A080: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_803A082: cyc -= 2; r4 &= r2; NZ(r4);
L_803A084: cyc -= 2; r1 = 0x32u; NZ(r1);
L_803A086: cyc -= 2; r0 = ldrsh(r5 + r1);
L_803A088: cyc -= 2; r1 = ldr16(r3 + 8);
L_803A08A: cyc -= 2; SUBS(r0, r0, r1);
L_803A08C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_803A08E: cyc -= 2; r0 &= r2; NZ(r0);
L_803A090: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_803A092: cyc -= 2; r4 |= r0; NZ(r4);
L_803A094: cyc -= 2; ADDS(r6, r5, 0x0u);
L_803A096: cyc -= 2; ADDS(r6, r6, 0x38u);
L_803A098: cyc -= 2; r1 = rd8(r6 + 0);
L_803A09A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A09C: cyc -= 2; r14 = 0x80000A0u;
L_803A09E: cyc -= 2; { u32 t = r14 + 386; r14 = 0x803A0A1u; pc = t & ~1u; goto out; }
L_803A0A0: cyc -= 2; r1 = 0x4067u;
L_803A0A2: cyc -= 2; CMP(r0, r1);
L_803A0A4: cyc -= 2; if (!fz) goto L_803A0B8;
L_803A0A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803A0A8: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803A0AA: cyc -= 2; r0 = ldr16(r0 + 0);
L_803A0AC: cyc -= 2; r2 = rd8(r6 + 0);
L_803A0AE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803A0B0: cyc -= 2; r14 = 0x80000B4u;
L_803A0B2: cyc -= 2; { u32 t = r14 + 242; r14 = 0x803A0B5u; pc = t & ~1u; goto out; }
L_803A0B4: cyc -= 2; r14 = 0x805E0B8u;
L_803A0B6: cyc -= 2; { u32 t = r14 + 336; r14 = 0x803A0B9u; pc = t & ~1u; goto out; }
L_803A0B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A0BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1956(void)
{
    REGS();
    switch (pc) {
    case 0x803A0C4u: goto L_803A0C4;
    case 0x803A0C6u: goto L_803A0C6;
    case 0x803A0C8u: goto L_803A0C8;
    case 0x803A0CAu: goto L_803A0CA;
    case 0x803A0CCu: goto L_803A0CC;
    case 0x803A0CEu: goto L_803A0CE;
    case 0x803A0D0u: goto L_803A0D0;
    case 0x803A0D2u: goto L_803A0D2;
    case 0x803A0D4u: goto L_803A0D4;
    case 0x803A0D6u: goto L_803A0D6;
    case 0x803A0D8u: goto L_803A0D8;
    case 0x803A0DAu: goto L_803A0DA;
    default: goto bad;
    }
L_803A0C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803A0C6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803A0C8: cyc -= 2; r4 = 0x80CF340u;
L_803A0CA: cyc -= 2; r14 = 0x80020CEu;
L_803A0CC: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x803A0CFu; pc = t & ~1u; goto out; }
L_803A0CE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803A0D0: cyc -= 2; ADDS(r0, r0, r4);
L_803A0D2: cyc -= 2; r1 = ldr32(r0 + 0);
L_803A0D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803A0D6: cyc -= 2; r14 = 0x80000DAu;
L_803A0D8: cyc -= 2; { u32 t = r14 + 3682; r14 = 0x803A0DBu; pc = t & ~1u; goto out; }
L_803A0DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A0DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1957(void)
{
    REGS();
    switch (pc) {
    case 0x803A0E0u: goto L_803A0E0;
    case 0x803A0E2u: goto L_803A0E2;
    case 0x803A0E4u: goto L_803A0E4;
    case 0x803A0E6u: goto L_803A0E6;
    case 0x803A0E8u: goto L_803A0E8;
    case 0x803A0EAu: goto L_803A0EA;
    case 0x803A0ECu: goto L_803A0EC;
    case 0x803A0EEu: goto L_803A0EE;
    case 0x803A0F0u: goto L_803A0F0;
    default: goto bad;
    }
L_803A0E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803A0E2: cyc -= 2; r2 = 0x80CF358u;
L_803A0E4: cyc -= 2; r1 = rd8(r0 + 10);
L_803A0E6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803A0E8: cyc -= 2; ADDS(r1, r1, r2);
L_803A0EA: cyc -= 2; r1 = ldr32(r1 + 0);
L_803A0EC: cyc -= 2; r14 = 0x80000F0u;
L_803A0EE: cyc -= 2; { u32 t = r14 + 3660; r14 = 0x803A0F1u; pc = t & ~1u; goto out; }
L_803A0F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A0F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1958(void)
{
    REGS();
    switch (pc) {
    case 0x803A0F8u: goto L_803A0F8;
    case 0x803A0FAu: goto L_803A0FA;
    case 0x803A0FCu: goto L_803A0FC;
    case 0x803A0FEu: goto L_803A0FE;
    case 0x803A100u: goto L_803A100;
    case 0x803A102u: goto L_803A102;
    case 0x803A104u: goto L_803A104;
    case 0x803A106u: goto L_803A106;
    case 0x803A108u: goto L_803A108;
    case 0x803A10Au: goto L_803A10A;
    case 0x803A10Cu: goto L_803A10C;
    case 0x803A10Eu: goto L_803A10E;
    case 0x803A110u: goto L_803A110;
    case 0x803A112u: goto L_803A112;
    case 0x803A114u: goto L_803A114;
    case 0x803A116u: goto L_803A116;
    case 0x803A118u: goto L_803A118;
    case 0x803A11Au: goto L_803A11A;
    case 0x803A11Cu: goto L_803A11C;
    case 0x803A11Eu: goto L_803A11E;
    case 0x803A120u: goto L_803A120;
    case 0x803A122u: goto L_803A122;
    case 0x803A124u: goto L_803A124;
    case 0x803A126u: goto L_803A126;
    case 0x803A128u: goto L_803A128;
    case 0x803A12Au: goto L_803A12A;
    case 0x803A12Cu: goto L_803A12C;
    case 0x803A12Eu: goto L_803A12E;
    case 0x803A130u: goto L_803A130;
    case 0x803A132u: goto L_803A132;
    case 0x803A134u: goto L_803A134;
    case 0x803A136u: goto L_803A136;
    case 0x803A138u: goto L_803A138;
    case 0x803A13Au: goto L_803A13A;
    case 0x803A13Cu: goto L_803A13C;
    case 0x803A13Eu: goto L_803A13E;
    case 0x803A140u: goto L_803A140;
    case 0x803A142u: goto L_803A142;
    case 0x803A144u: goto L_803A144;
    case 0x803A146u: goto L_803A146;
    case 0x803A148u: goto L_803A148;
    case 0x803A14Au: goto L_803A14A;
    case 0x803A14Cu: goto L_803A14C;
    case 0x803A14Eu: goto L_803A14E;
    case 0x803A150u: goto L_803A150;
    case 0x803A152u: goto L_803A152;
    case 0x803A154u: goto L_803A154;
    case 0x803A156u: goto L_803A156;
    case 0x803A158u: goto L_803A158;
    case 0x803A15Au: goto L_803A15A;
    case 0x803A15Cu: goto L_803A15C;
    case 0x803A15Eu: goto L_803A15E;
    case 0x803A160u: goto L_803A160;
    case 0x803A162u: goto L_803A162;
    case 0x803A164u: goto L_803A164;
    case 0x803A166u: goto L_803A166;
    case 0x803A168u: goto L_803A168;
    case 0x803A16Au: goto L_803A16A;
    case 0x803A16Cu: goto L_803A16C;
    case 0x803A16Eu: goto L_803A16E;
    case 0x803A170u: goto L_803A170;
    case 0x803A172u: goto L_803A172;
    case 0x803A174u: goto L_803A174;
    case 0x803A176u: goto L_803A176;
    case 0x803A178u: goto L_803A178;
    default: goto bad;
    }
L_803A0F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803A0FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A0FC: cyc -= 2; r3 = rd8(r4 + 10);
L_803A0FE: cyc -= 2; CMP(r3, 0x1u);
L_803A100: cyc -= 2; if (fc && !fz) { pc = 0x803A1AEu; goto out; }
L_803A102: cyc -= 2; r0 = rd8(r4 + 12);
L_803A104: cyc -= 2; CMP(r0, 0x2Bu);
L_803A106: cyc -= 2; if (fz) { pc = 0x803A180u; goto out; }
L_803A108: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A10A: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803A10C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803A10E: cyc -= 2; r1 = ldrsb(r0 + r1);
L_803A110: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803A112: cyc -= 2; CMP(r1, 0x0u);
L_803A114: cyc -= 2; if (fz || fn != fv) { pc = 0x803A1AEu; goto out; }
L_803A116: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A118: cyc -= 2; r0 = rd8(r0 + 0);
L_803A11A: cyc -= 2; CMP(r0, 0x95u);
L_803A11C: cyc -= 2; if (fz) goto L_803A122;
L_803A11E: cyc -= 2; CMP(r0, 0x8Eu);
L_803A120: cyc -= 2; if (!fz) { pc = 0x803A1AEu; goto out; }
L_803A122: cyc -= 2; r0 = 0x28u; NZ(r0);
L_803A124: cyc -= 2; w8(r4 + 12, r0);
L_803A126: cyc -= 2; r1 = rd8(r4 + 16);
L_803A128: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803A12A: cyc -= 2; r0 &= r1; NZ(r0);
L_803A12C: cyc -= 2; w8(r4 + 16, r0);
L_803A12E: cyc -= 2; r2 = ldr32(r4 + 80);
L_803A130: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803A132: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803A134: cyc -= 2; r1 = rd8(r0 + 0);
L_803A136: cyc -= 2; CMP(r3, 0x0u);
L_803A138: cyc -= 2; if (!fz) goto L_803A13E;
L_803A13A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803A13C: cyc -= 2; goto L_803A140;
L_803A13E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803A140: cyc -= 2; r1 |= r0; NZ(r1);
L_803A142: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803A144: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803A146: cyc -= 2; w8(r0 + 0, r1);
L_803A148: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A14A: cyc -= 2; r2 = rd8(r0 + 0);
L_803A14C: cyc -= 2; r1 = rd8(r4 + 10);
L_803A14E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803A150: cyc -= 2; CMP(r1, 0x0u);
L_803A152: cyc -= 2; if (!fz) goto L_803A158;
L_803A154: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803A156: cyc -= 2; goto L_803A15A;
L_803A158: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803A15A: cyc -= 2; r0 |= r2; NZ(r0);
L_803A15C: cyc -= 2; w8(r3 + 0, r0);
L_803A15E: cyc -= 2; r2 = ldr32(r4 + 84);
L_803A160: cyc -= 2; r1 = rd8(r5 + 0);
L_803A162: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803A164: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803A166: cyc -= 2; w8(r0 + 0, r1);
L_803A168: cyc -= 2; r2 = ldr32(r4 + 116);
L_803A16A: cyc -= 2; r1 = rd8(r5 + 0);
L_803A16C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803A16E: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803A170: cyc -= 2; w8(r0 + 0, r1);
L_803A172: cyc -= 2; r0 = 0x127u;
L_803A174: cyc -= 2; r14 = 0x80A2178u;
L_803A176: cyc -= 2; { u32 t = r14 + 2312; r14 = 0x803A179u; pc = t & ~1u; goto out; }
L_803A178: cyc -= 2; { pc = 0x803A1AEu; goto out; }
    pc = 0x803A17Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1959(void)
{
    REGS();
    switch (pc) {
    case 0x803A180u: goto L_803A180;
    case 0x803A182u: goto L_803A182;
    case 0x803A184u: goto L_803A184;
    case 0x803A186u: goto L_803A186;
    case 0x803A188u: goto L_803A188;
    case 0x803A18Au: goto L_803A18A;
    case 0x803A18Cu: goto L_803A18C;
    case 0x803A18Eu: goto L_803A18E;
    case 0x803A190u: goto L_803A190;
    case 0x803A192u: goto L_803A192;
    case 0x803A194u: goto L_803A194;
    case 0x803A196u: goto L_803A196;
    case 0x803A198u: goto L_803A198;
    case 0x803A19Au: goto L_803A19A;
    case 0x803A19Cu: goto L_803A19C;
    case 0x803A19Eu: goto L_803A19E;
    case 0x803A1A0u: goto L_803A1A0;
    case 0x803A1A2u: goto L_803A1A2;
    case 0x803A1A4u: goto L_803A1A4;
    case 0x803A1A6u: goto L_803A1A6;
    case 0x803A1A8u: goto L_803A1A8;
    case 0x803A1AAu: goto L_803A1AA;
    case 0x803A1ACu: goto L_803A1AC;
    case 0x803A1AEu: goto L_803A1AE;
    case 0x803A1B0u: goto L_803A1B0;
    case 0x803A1B2u: goto L_803A1B2;
    case 0x803A1B4u: goto L_803A1B4;
    case 0x803A1B6u: goto L_803A1B6;
    default: goto bad;
    }
L_803A180: cyc -= 2; r2 = ldr32(r4 + 84);
L_803A182: cyc -= 2; ADDS(r3, r4, 0x0u);
L_803A184: cyc -= 2; ADDS(r3, r3, 0x3Du);
L_803A186: cyc -= 2; r1 = rd8(r3 + 0);
L_803A188: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803A18A: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803A18C: cyc -= 2; w8(r0 + 0, r1);
L_803A18E: cyc -= 2; r2 = ldr32(r4 + 116);
L_803A190: cyc -= 2; r1 = rd8(r3 + 0);
L_803A192: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803A194: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_803A196: cyc -= 2; w8(r0 + 0, r1);
L_803A198: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A19A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_803A19C: cyc -= 2; r14 = 0x80041A0u;
L_803A19E: cyc -= 2; { u32 t = r14 + 344; r14 = 0x803A1A1u; pc = t & ~1u; goto out; }
L_803A1A0: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A1A2: cyc -= 2; r1 = 0x9u; NZ(r1);
L_803A1A4: cyc -= 2; r14 = 0x80041A8u;
L_803A1A6: cyc -= 2; { u32 t = r14 + 412; r14 = 0x803A1A9u; pc = t & ~1u; goto out; }
L_803A1A8: cyc -= 2; r0 = 0x127u;
L_803A1AA: cyc -= 2; r14 = 0x80A21AEu;
L_803A1AC: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x803A1AFu; pc = t & ~1u; goto out; }
L_803A1AE: cyc -= 2; r1 = 0x80CF340u;
L_803A1B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A1B2: cyc -= 2; r14 = 0x804A1B6u;
L_803A1B4: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x803A1B7u; pc = t & ~1u; goto out; }
L_803A1B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A1B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1960(void)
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

void rec_1961(void)
{
    REGS();
    switch (pc) {
    case 0x803A1C4u: goto L_803A1C4;
    case 0x803A1C6u: goto L_803A1C6;
    case 0x803A1C8u: goto L_803A1C8;
    case 0x803A1CAu: goto L_803A1CA;
    case 0x803A1CCu: goto L_803A1CC;
    case 0x803A1CEu: goto L_803A1CE;
    case 0x803A1D0u: goto L_803A1D0;
    case 0x803A1D2u: goto L_803A1D2;
    case 0x803A1D4u: goto L_803A1D4;
    case 0x803A1D6u: goto L_803A1D6;
    case 0x803A1D8u: goto L_803A1D8;
    case 0x803A1DAu: goto L_803A1DA;
    case 0x803A1DCu: goto L_803A1DC;
    case 0x803A1DEu: goto L_803A1DE;
    default: goto bad;
    }
L_803A1C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A1C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A1C8: cyc -= 2; r1 = 0x80CF368u;
L_803A1CA: cyc -= 2; r0 = rd8(r4 + 12);
L_803A1CC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803A1CE: cyc -= 2; ADDS(r0, r0, r1);
L_803A1D0: cyc -= 2; r1 = ldr32(r0 + 0);
L_803A1D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A1D4: cyc -= 2; r14 = 0x80001D8u;
L_803A1D6: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x803A1D9u; pc = t & ~1u; goto out; }
L_803A1D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A1DA: cyc -= 2; r14 = 0x803B1DEu;
L_803A1DC: cyc -= 2; { u32 t = r14 + 714; r14 = 0x803A1DFu; pc = t & ~1u; goto out; }
L_803A1DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A1E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1962(void)
{
    REGS();
    switch (pc) {
    case 0x803A1E4u: goto L_803A1E4;
    case 0x803A1E6u: goto L_803A1E6;
    case 0x803A1E8u: goto L_803A1E8;
    case 0x803A1EAu: goto L_803A1EA;
    case 0x803A1ECu: goto L_803A1EC;
    case 0x803A1EEu: goto L_803A1EE;
    case 0x803A1F0u: goto L_803A1F0;
    case 0x803A1F2u: goto L_803A1F2;
    case 0x803A1F4u: goto L_803A1F4;
    case 0x803A1F6u: goto L_803A1F6;
    case 0x803A1F8u: goto L_803A1F8;
    case 0x803A1FAu: goto L_803A1FA;
    case 0x803A1FCu: goto L_803A1FC;
    case 0x803A1FEu: goto L_803A1FE;
    case 0x803A200u: goto L_803A200;
    case 0x803A202u: goto L_803A202;
    case 0x803A204u: goto L_803A204;
    case 0x803A206u: goto L_803A206;
    case 0x803A208u: goto L_803A208;
    case 0x803A20Au: goto L_803A20A;
    case 0x803A20Cu: goto L_803A20C;
    case 0x803A20Eu: goto L_803A20E;
    case 0x803A210u: goto L_803A210;
    case 0x803A212u: goto L_803A212;
    case 0x803A214u: goto L_803A214;
    case 0x803A216u: goto L_803A216;
    case 0x803A218u: goto L_803A218;
    case 0x803A21Au: goto L_803A21A;
    case 0x803A21Cu: goto L_803A21C;
    case 0x803A21Eu: goto L_803A21E;
    case 0x803A220u: goto L_803A220;
    case 0x803A222u: goto L_803A222;
    case 0x803A224u: goto L_803A224;
    case 0x803A226u: goto L_803A226;
    case 0x803A228u: goto L_803A228;
    case 0x803A22Au: goto L_803A22A;
    case 0x803A22Cu: goto L_803A22C;
    case 0x803A22Eu: goto L_803A22E;
    case 0x803A230u: goto L_803A230;
    case 0x803A232u: goto L_803A232;
    case 0x803A234u: goto L_803A234;
    default: goto bad;
    }
L_803A1E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A1E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A1E8: cyc -= 2; r0 = 0x3003DBCu;
L_803A1EA: cyc -= 2; r0 = rd8(r0 + 0);
L_803A1EC: cyc -= 2; CMP(r0, 0x44u);
L_803A1EE: cyc -= 2; if (fc && !fz) { pc = 0x803A2D0u; goto out; }
L_803A1F0: cyc -= 2; r0 = rd8(r4 + 10);
L_803A1F2: cyc -= 2; CMP(r0, 0x0u);
L_803A1F4: cyc -= 2; if (!fz) { pc = 0x803A23Cu; goto out; }
L_803A1F6: cyc -= 2; r0 = 0x38u; NZ(r0);
L_803A1F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803A1FA: cyc -= 2; r14 = 0x804A1FEu;
L_803A1FC: cyc -= 2; { u32 t = r14 + 1406; r14 = 0x803A1FFu; pc = t & ~1u; goto out; }
L_803A1FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803A200: cyc -= 2; w32(r1 + 80, r4);
L_803A202: cyc -= 2; w32(r4 + 84, r1);
L_803A204: cyc -= 2; r0 = 0x44u; NZ(r0);
L_803A206: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803A208: cyc -= 2; r14 = 0x804A20Cu;
L_803A20A: cyc -= 2; { u32 t = r14 + 1392; r14 = 0x803A20Du; pc = t & ~1u; goto out; }
L_803A20C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803A20E: cyc -= 2; w32(r1 + 80, r4);
L_803A210: cyc -= 2; w32(r4 + 116, r1);
L_803A212: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_803A214: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803A216: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803A218: cyc -= 2; r14 = 0x80A121Cu;
L_803A21A: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x803A21Du; pc = t & ~1u; goto out; }
L_803A21C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803A21E: cyc -= 2; w32(r1 + 80, r4);
L_803A220: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A222: cyc -= 2; w32(r1 + 84, r0);
L_803A224: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A226: cyc -= 2; r2 = 0x80u; NZ(r2);
L_803A228: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
L_803A22A: cyc -= 2; r3 = 0x80u; NZ(r3);
L_803A22C: cyc -= 2; { u32 v = r3; fc = (v >> 18) & 1; r3 = v << 14; NZ(r3); }
L_803A22E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803A230: cyc -= 2; r14 = 0x806F234u;
L_803A232: cyc -= 2; { u32 t = r14 + 596; r14 = 0x803A235u; pc = t & ~1u; goto out; }
L_803A234: cyc -= 2; { pc = 0x803A280u; goto out; }
    pc = 0x803A236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1963(void)
{
    REGS();
    switch (pc) {
    case 0x803A23Cu: goto L_803A23C;
    case 0x803A23Eu: goto L_803A23E;
    case 0x803A240u: goto L_803A240;
    case 0x803A242u: goto L_803A242;
    case 0x803A244u: goto L_803A244;
    case 0x803A246u: goto L_803A246;
    case 0x803A248u: goto L_803A248;
    case 0x803A24Au: goto L_803A24A;
    case 0x803A24Cu: goto L_803A24C;
    case 0x803A24Eu: goto L_803A24E;
    case 0x803A250u: goto L_803A250;
    case 0x803A252u: goto L_803A252;
    case 0x803A254u: goto L_803A254;
    case 0x803A256u: goto L_803A256;
    case 0x803A258u: goto L_803A258;
    case 0x803A25Au: goto L_803A25A;
    case 0x803A25Cu: goto L_803A25C;
    case 0x803A25Eu: goto L_803A25E;
    case 0x803A260u: goto L_803A260;
    case 0x803A262u: goto L_803A262;
    case 0x803A264u: goto L_803A264;
    case 0x803A266u: goto L_803A266;
    case 0x803A268u: goto L_803A268;
    case 0x803A26Au: goto L_803A26A;
    case 0x803A26Cu: goto L_803A26C;
    case 0x803A26Eu: goto L_803A26E;
    case 0x803A270u: goto L_803A270;
    case 0x803A272u: goto L_803A272;
    case 0x803A274u: goto L_803A274;
    case 0x803A276u: goto L_803A276;
    case 0x803A278u: goto L_803A278;
    case 0x803A27Au: goto L_803A27A;
    case 0x803A27Cu: goto L_803A27C;
    case 0x803A27Eu: goto L_803A27E;
    case 0x803A280u: goto L_803A280;
    case 0x803A282u: goto L_803A282;
    case 0x803A284u: goto L_803A284;
    case 0x803A286u: goto L_803A286;
    case 0x803A288u: goto L_803A288;
    case 0x803A28Au: goto L_803A28A;
    case 0x803A28Cu: goto L_803A28C;
    case 0x803A28Eu: goto L_803A28E;
    case 0x803A290u: goto L_803A290;
    case 0x803A292u: goto L_803A292;
    case 0x803A294u: goto L_803A294;
    case 0x803A296u: goto L_803A296;
    case 0x803A298u: goto L_803A298;
    case 0x803A29Au: goto L_803A29A;
    case 0x803A29Cu: goto L_803A29C;
    case 0x803A29Eu: goto L_803A29E;
    case 0x803A2A0u: goto L_803A2A0;
    case 0x803A2A2u: goto L_803A2A2;
    case 0x803A2A4u: goto L_803A2A4;
    case 0x803A2A6u: goto L_803A2A6;
    case 0x803A2A8u: goto L_803A2A8;
    case 0x803A2AAu: goto L_803A2AA;
    case 0x803A2ACu: goto L_803A2AC;
    case 0x803A2AEu: goto L_803A2AE;
    case 0x803A2B0u: goto L_803A2B0;
    case 0x803A2B2u: goto L_803A2B2;
    case 0x803A2B4u: goto L_803A2B4;
    case 0x803A2B6u: goto L_803A2B6;
    case 0x803A2B8u: goto L_803A2B8;
    default: goto bad;
    }
L_803A23C: cyc -= 2; r0 = 0x38u; NZ(r0);
L_803A23E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803A240: cyc -= 2; r14 = 0x804A244u;
L_803A242: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x803A245u; pc = t & ~1u; goto out; }
L_803A244: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803A246: cyc -= 2; w32(r1 + 80, r4);
L_803A248: cyc -= 2; w32(r4 + 84, r1);
L_803A24A: cyc -= 2; r0 = 0x44u; NZ(r0);
L_803A24C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803A24E: cyc -= 2; r14 = 0x804A252u;
L_803A250: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x803A253u; pc = t & ~1u; goto out; }
L_803A252: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803A254: cyc -= 2; w32(r1 + 80, r4);
L_803A256: cyc -= 2; w32(r4 + 116, r1);
L_803A258: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_803A25A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803A25C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803A25E: cyc -= 2; r14 = 0x80A1262u;
L_803A260: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x803A263u; pc = t & ~1u; goto out; }
L_803A262: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803A264: cyc -= 2; w32(r1 + 80, r4);
L_803A266: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A268: cyc -= 2; w32(r1 + 84, r0);
L_803A26A: cyc -= 2; r0 = rd8(r4 + 24);
L_803A26C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_803A26E: cyc -= 2; r0 |= r1; NZ(r0);
L_803A270: cyc -= 2; w8(r4 + 24, r0);
L_803A272: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A274: cyc -= 2; r2 = 0xFFF00000u;
L_803A276: cyc -= 2; r3 = 0x80u; NZ(r3);
L_803A278: cyc -= 2; { u32 v = r3; fc = (v >> 18) & 1; r3 = v << 14; NZ(r3); }
L_803A27A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803A27C: cyc -= 2; r14 = 0x806F280u;
L_803A27E: cyc -= 2; { u32 t = r14 + 520; r14 = 0x803A281u; pc = t & ~1u; goto out; }
L_803A280: cyc -= 2; r0 = 0x30010A0u;
L_803A282: cyc -= 2; ADDS(r0, r0, 0x38u);
L_803A284: cyc -= 2; r0 = rd8(r0 + 0);
L_803A286: cyc -= 2; CMP(r0, 0x0u);
L_803A288: cyc -= 2; if (fz) { pc = 0x803A2C4u; goto out; }
L_803A28A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803A28C: cyc -= 2; w8(r4 + 12, r0);
L_803A28E: cyc -= 2; r1 = rd8(r4 + 16);
L_803A290: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A292: cyc -= 2; r0 |= r1; NZ(r0);
L_803A294: cyc -= 2; w8(r4 + 16, r0);
L_803A296: cyc -= 2; r2 = rd8(r4 + 24);
L_803A298: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803A29A: cyc -= 2; SUBS(r1, 0u, r1);
L_803A29C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803A29E: cyc -= 2; r0 &= r2; NZ(r0);
L_803A2A0: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803A2A2: cyc -= 2; r0 |= r3; NZ(r0);
L_803A2A4: cyc -= 2; w8(r4 + 24, r0);
L_803A2A6: cyc -= 2; r2 = ldr32(r4 + 84);
L_803A2A8: cyc -= 2; r0 = rd8(r2 + 24);
L_803A2AA: cyc -= 2; r1 &= r0; NZ(r1);
L_803A2AC: cyc -= 2; r1 |= r3; NZ(r1);
L_803A2AE: cyc -= 2; w8(r2 + 24, r1);
L_803A2B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A2B2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803A2B4: cyc -= 2; r14 = 0x80042B8u;
L_803A2B6: cyc -= 2; { u32 t = r14 + 64; r14 = 0x803A2B9u; pc = t & ~1u; goto out; }
L_803A2B8: cyc -= 2; { pc = 0x803A2D0u; goto out; }
    pc = 0x803A2BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1964(void)
{
    REGS();
    switch (pc) {
    case 0x803A2C4u: goto L_803A2C4;
    case 0x803A2C6u: goto L_803A2C6;
    case 0x803A2C8u: goto L_803A2C8;
    case 0x803A2CAu: goto L_803A2CA;
    case 0x803A2CCu: goto L_803A2CC;
    case 0x803A2CEu: goto L_803A2CE;
    case 0x803A2D0u: goto L_803A2D0;
    default: goto bad;
    }
L_803A2C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803A2C6: cyc -= 2; w8(r4 + 12, r0);
L_803A2C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A2CA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803A2CC: cyc -= 2; r14 = 0x80042D0u;
L_803A2CE: cyc -= 2; { u32 t = r14 + 40; r14 = 0x803A2D1u; pc = t & ~1u; goto out; }
L_803A2D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A2D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1965(void)
{
    REGS();
    switch (pc) {
    case 0x803A2D4u: goto L_803A2D4;
    case 0x803A2D6u: goto L_803A2D6;
    case 0x803A2D8u: goto L_803A2D8;
    case 0x803A2DAu: goto L_803A2DA;
    case 0x803A2DCu: goto L_803A2DC;
    case 0x803A2DEu: goto L_803A2DE;
    case 0x803A2E0u: goto L_803A2E0;
    case 0x803A2E2u: goto L_803A2E2;
    case 0x803A2E4u: goto L_803A2E4;
    case 0x803A2E6u: goto L_803A2E6;
    case 0x803A2E8u: goto L_803A2E8;
    case 0x803A2EAu: goto L_803A2EA;
    case 0x803A2ECu: goto L_803A2EC;
    case 0x803A2EEu: goto L_803A2EE;
    case 0x803A2F0u: goto L_803A2F0;
    case 0x803A2F2u: goto L_803A2F2;
    case 0x803A2F4u: goto L_803A2F4;
    case 0x803A2F6u: goto L_803A2F6;
    case 0x803A2F8u: goto L_803A2F8;
    case 0x803A2FAu: goto L_803A2FA;
    case 0x803A2FCu: goto L_803A2FC;
    case 0x803A2FEu: goto L_803A2FE;
    case 0x803A300u: goto L_803A300;
    case 0x803A302u: goto L_803A302;
    case 0x803A304u: goto L_803A304;
    case 0x803A306u: goto L_803A306;
    case 0x803A308u: goto L_803A308;
    case 0x803A30Au: goto L_803A30A;
    case 0x803A30Cu: goto L_803A30C;
    default: goto bad;
    }
L_803A2D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A2D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A2D8: cyc -= 2; r2 = 0x80CE498u;
L_803A2DA: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A2DC: cyc -= 2; r0 = rd8(r0 + 15);
L_803A2DE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A2E0: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A2E2: cyc -= 2; r1 = rd8(r4 + 10);
L_803A2E4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A2E6: cyc -= 2; ADDS(r0, r0, r1);
L_803A2E8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A2EA: cyc -= 2; r0 &= r1; NZ(r0);
L_803A2EC: cyc -= 2; ADDS(r0, r0, r2);
L_803A2EE: cyc -= 2; r0 = rd8(r0 + 0);
L_803A2F0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A2F2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A2F4: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A2F6: cyc -= 2; w16(r4 + 54, r0);
L_803A2F8: cyc -= 2; r0 = rd8(r4 + 13);
L_803A2FA: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_803A2FC: cyc -= 2; r1 &= r0; NZ(r1);
L_803A2FE: cyc -= 2; CMP(r1, 0xBu);
L_803A300: cyc -= 2; if (!fc || fz) goto L_803A304;
L_803A302: cyc -= 2; { pc = 0x803A49Cu; goto out; }
L_803A304: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803A306: cyc -= 2; r1 = 0x803A318u;
L_803A308: cyc -= 2; ADDS(r0, r0, r1);
L_803A30A: cyc -= 2; r0 = ldr32(r0 + 0);
L_803A30C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803A30Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1966(void)
{
    REGS();
    switch (pc) {
    case 0x803A348u: goto L_803A348;
    case 0x803A34Au: goto L_803A34A;
    case 0x803A34Cu: goto L_803A34C;
    case 0x803A34Eu: goto L_803A34E;
    case 0x803A350u: goto L_803A350;
    case 0x803A352u: goto L_803A352;
    case 0x803A354u: goto L_803A354;
    case 0x803A356u: goto L_803A356;
    case 0x803A358u: goto L_803A358;
    case 0x803A35Au: goto L_803A35A;
    case 0x803A35Cu: goto L_803A35C;
    case 0x803A35Eu: goto L_803A35E;
    case 0x803A360u: goto L_803A360;
    case 0x803A362u: goto L_803A362;
    case 0x803A364u: goto L_803A364;
    case 0x803A366u: goto L_803A366;
    case 0x803A368u: goto L_803A368;
    case 0x803A36Au: goto L_803A36A;
    case 0x803A36Cu: goto L_803A36C;
    case 0x803A36Eu: goto L_803A36E;
    case 0x803A370u: goto L_803A370;
    case 0x803A372u: goto L_803A372;
    case 0x803A374u: goto L_803A374;
    case 0x803A376u: goto L_803A376;
    case 0x803A378u: goto L_803A378;
    case 0x803A37Au: goto L_803A37A;
    case 0x803A37Cu: goto L_803A37C;
    case 0x803A37Eu: goto L_803A37E;
    case 0x803A380u: goto L_803A380;
    case 0x803A382u: goto L_803A382;
    case 0x803A384u: goto L_803A384;
    case 0x803A386u: goto L_803A386;
    case 0x803A388u: goto L_803A388;
    case 0x803A38Au: goto L_803A38A;
    case 0x803A38Cu: goto L_803A38C;
    case 0x803A38Eu: goto L_803A38E;
    case 0x803A390u: goto L_803A390;
    case 0x803A392u: goto L_803A392;
    case 0x803A394u: goto L_803A394;
    case 0x803A396u: goto L_803A396;
    case 0x803A398u: goto L_803A398;
    case 0x803A39Au: goto L_803A39A;
    case 0x803A39Cu: goto L_803A39C;
    case 0x803A39Eu: goto L_803A39E;
    case 0x803A3A0u: goto L_803A3A0;
    case 0x803A3A2u: goto L_803A3A2;
    case 0x803A3A4u: goto L_803A3A4;
    case 0x803A3A6u: goto L_803A3A6;
    case 0x803A3A8u: goto L_803A3A8;
    case 0x803A3AAu: goto L_803A3AA;
    case 0x803A3ACu: goto L_803A3AC;
    case 0x803A3AEu: goto L_803A3AE;
    case 0x803A3B0u: goto L_803A3B0;
    case 0x803A3B2u: goto L_803A3B2;
    case 0x803A3B4u: goto L_803A3B4;
    case 0x803A3B6u: goto L_803A3B6;
    case 0x803A3B8u: goto L_803A3B8;
    case 0x803A3BAu: goto L_803A3BA;
    case 0x803A3BCu: goto L_803A3BC;
    case 0x803A3BEu: goto L_803A3BE;
    case 0x803A3C0u: goto L_803A3C0;
    case 0x803A3C2u: goto L_803A3C2;
    case 0x803A3C4u: goto L_803A3C4;
    case 0x803A3C6u: goto L_803A3C6;
    case 0x803A3C8u: goto L_803A3C8;
    case 0x803A3CAu: goto L_803A3CA;
    case 0x803A3CCu: goto L_803A3CC;
    case 0x803A3CEu: goto L_803A3CE;
    case 0x803A3D0u: goto L_803A3D0;
    case 0x803A3D2u: goto L_803A3D2;
    case 0x803A3D4u: goto L_803A3D4;
    case 0x803A3D6u: goto L_803A3D6;
    case 0x803A3D8u: goto L_803A3D8;
    case 0x803A3DAu: goto L_803A3DA;
    case 0x803A3DCu: goto L_803A3DC;
    case 0x803A3DEu: goto L_803A3DE;
    case 0x803A3E0u: goto L_803A3E0;
    case 0x803A3E2u: goto L_803A3E2;
    case 0x803A3E4u: goto L_803A3E4;
    case 0x803A3E6u: goto L_803A3E6;
    case 0x803A3E8u: goto L_803A3E8;
    case 0x803A3EAu: goto L_803A3EA;
    case 0x803A3ECu: goto L_803A3EC;
    case 0x803A3EEu: goto L_803A3EE;
    case 0x803A3F0u: goto L_803A3F0;
    case 0x803A3F2u: goto L_803A3F2;
    case 0x803A3F4u: goto L_803A3F4;
    case 0x803A3F6u: goto L_803A3F6;
    case 0x803A3F8u: goto L_803A3F8;
    case 0x803A3FAu: goto L_803A3FA;
    case 0x803A3FCu: goto L_803A3FC;
    case 0x803A3FEu: goto L_803A3FE;
    case 0x803A400u: goto L_803A400;
    case 0x803A402u: goto L_803A402;
    case 0x803A404u: goto L_803A404;
    case 0x803A406u: goto L_803A406;
    case 0x803A408u: goto L_803A408;
    case 0x803A40Au: goto L_803A40A;
    case 0x803A40Cu: goto L_803A40C;
    case 0x803A40Eu: goto L_803A40E;
    case 0x803A410u: goto L_803A410;
    case 0x803A412u: goto L_803A412;
    case 0x803A414u: goto L_803A414;
    case 0x803A416u: goto L_803A416;
    case 0x803A418u: goto L_803A418;
    case 0x803A41Au: goto L_803A41A;
    case 0x803A41Cu: goto L_803A41C;
    case 0x803A41Eu: goto L_803A41E;
    case 0x803A420u: goto L_803A420;
    case 0x803A422u: goto L_803A422;
    case 0x803A424u: goto L_803A424;
    case 0x803A426u: goto L_803A426;
    case 0x803A428u: goto L_803A428;
    case 0x803A42Au: goto L_803A42A;
    case 0x803A42Cu: goto L_803A42C;
    case 0x803A42Eu: goto L_803A42E;
    case 0x803A430u: goto L_803A430;
    case 0x803A432u: goto L_803A432;
    case 0x803A434u: goto L_803A434;
    case 0x803A436u: goto L_803A436;
    case 0x803A438u: goto L_803A438;
    case 0x803A43Au: goto L_803A43A;
    case 0x803A43Cu: goto L_803A43C;
    case 0x803A43Eu: goto L_803A43E;
    case 0x803A440u: goto L_803A440;
    case 0x803A442u: goto L_803A442;
    case 0x803A444u: goto L_803A444;
    case 0x803A446u: goto L_803A446;
    case 0x803A448u: goto L_803A448;
    case 0x803A44Au: goto L_803A44A;
    case 0x803A44Cu: goto L_803A44C;
    case 0x803A44Eu: goto L_803A44E;
    case 0x803A450u: goto L_803A450;
    case 0x803A452u: goto L_803A452;
    case 0x803A454u: goto L_803A454;
    case 0x803A456u: goto L_803A456;
    case 0x803A458u: goto L_803A458;
    case 0x803A45Au: goto L_803A45A;
    case 0x803A45Cu: goto L_803A45C;
    case 0x803A45Eu: goto L_803A45E;
    case 0x803A460u: goto L_803A460;
    case 0x803A462u: goto L_803A462;
    case 0x803A464u: goto L_803A464;
    case 0x803A466u: goto L_803A466;
    case 0x803A468u: goto L_803A468;
    case 0x803A46Au: goto L_803A46A;
    case 0x803A46Cu: goto L_803A46C;
    case 0x803A46Eu: goto L_803A46E;
    case 0x803A470u: goto L_803A470;
    case 0x803A472u: goto L_803A472;
    case 0x803A474u: goto L_803A474;
    case 0x803A476u: goto L_803A476;
    case 0x803A478u: goto L_803A478;
    case 0x803A47Au: goto L_803A47A;
    case 0x803A47Cu: goto L_803A47C;
    case 0x803A47Eu: goto L_803A47E;
    case 0x803A480u: goto L_803A480;
    case 0x803A482u: goto L_803A482;
    case 0x803A484u: goto L_803A484;
    case 0x803A486u: goto L_803A486;
    case 0x803A488u: goto L_803A488;
    case 0x803A48Au: goto L_803A48A;
    case 0x803A48Cu: goto L_803A48C;
    case 0x803A48Eu: goto L_803A48E;
    case 0x803A490u: goto L_803A490;
    case 0x803A492u: goto L_803A492;
    case 0x803A494u: goto L_803A494;
    case 0x803A496u: goto L_803A496;
    case 0x803A498u: goto L_803A498;
    case 0x803A49Au: goto L_803A49A;
    case 0x803A49Cu: goto L_803A49C;
    case 0x803A49Eu: goto L_803A49E;
    case 0x803A4A0u: goto L_803A4A0;
    case 0x803A4A2u: goto L_803A4A2;
    case 0x803A4A4u: goto L_803A4A4;
    case 0x803A4A6u: goto L_803A4A6;
    case 0x803A4A8u: goto L_803A4A8;
    case 0x803A4AAu: goto L_803A4AA;
    case 0x803A4ACu: goto L_803A4AC;
    case 0x803A4AEu: goto L_803A4AE;
    case 0x803A4B0u: goto L_803A4B0;
    case 0x803A4B2u: goto L_803A4B2;
    case 0x803A4B4u: goto L_803A4B4;
    case 0x803A4B6u: goto L_803A4B6;
    default: goto bad;
    }
L_803A348: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803A34A: cyc -= 2; w8(r4 + 13, r0);
L_803A34C: cyc -= 2; r2 = ldr32(r4 + 84);
L_803A34E: cyc -= 2; r1 = rd8(r2 + 24);
L_803A350: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803A352: cyc -= 2; r0 &= r1; NZ(r0);
L_803A354: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803A356: cyc -= 2; r0 |= r1; NZ(r0);
L_803A358: cyc -= 2; w8(r2 + 24, r0);
L_803A35A: cyc -= 2; r1 = rd8(r2 + 25);
L_803A35C: cyc -= 2; r0 = 0xDu; NZ(r0);
L_803A35E: cyc -= 2; SUBS(r0, 0u, r0);
L_803A360: cyc -= 2; r0 &= r1; NZ(r0);
L_803A362: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803A364: cyc -= 2; r0 |= r1; NZ(r0);
L_803A366: cyc -= 2; w8(r2 + 25, r0);
L_803A368: cyc -= 2; goto L_803A4B6;
L_803A36A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803A36C: cyc -= 2; w8(r4 + 13, r0);
L_803A36E: cyc -= 2; r1 = rd8(r4 + 24);
L_803A370: cyc -= 2; SUBS(r0, r0, 0x8u);
L_803A372: cyc -= 2; r0 &= r1; NZ(r0);
L_803A374: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803A376: cyc -= 2; r0 |= r1; NZ(r0);
L_803A378: cyc -= 2; w8(r4 + 24, r0);
L_803A37A: cyc -= 2; r2 = ldr32(r4 + 84);
L_803A37C: cyc -= 2; r1 = rd8(r2 + 25);
L_803A37E: cyc -= 2; r0 = 0xDu; NZ(r0);
L_803A380: cyc -= 2; SUBS(r0, 0u, r0);
L_803A382: cyc -= 2; r0 &= r1; NZ(r0);
L_803A384: cyc -= 2; w8(r2 + 25, r0);
L_803A386: cyc -= 2; goto L_803A4B6;
L_803A388: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A38A: cyc -= 2; r14 = 0x800338Eu;
L_803A38C: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x803A38Fu; pc = t & ~1u; goto out; }
L_803A38E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A390: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803A392: cyc -= 2; r1 = rd8(r0 + 0);
L_803A394: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A396: cyc -= 2; r0 &= r1; NZ(r0);
L_803A398: cyc -= 2; CMP(r0, 0x0u);
L_803A39A: cyc -= 2; if (!fz) goto L_803A39E;
L_803A39C: cyc -= 2; goto L_803A4B6;
L_803A39E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803A3A0: cyc -= 2; w8(r4 + 13, r0);
L_803A3A2: cyc -= 2; goto L_803A4B6;
L_803A3A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A3A6: cyc -= 2; r14 = 0x803B3AAu;
L_803A3A8: cyc -= 2; { u32 t = r14 + 170; r14 = 0x803A3ABu; pc = t & ~1u; goto out; }
L_803A3AA: cyc -= 2; CMP(r0, 0x0u);
L_803A3AC: cyc -= 2; if (!fz) goto L_803A3B6;
L_803A3AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A3B0: cyc -= 2; r14 = 0x806E3B4u;
L_803A3B2: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x803A3B5u; pc = t & ~1u; goto out; }
L_803A3B4: cyc -= 2; goto L_803A4B6;
L_803A3B6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803A3B8: cyc -= 2; w8(r4 + 11, r0);
L_803A3BA: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803A3BC: cyc -= 2; goto L_803A486;
L_803A3BE: cyc -= 2; r0 = rd8(r4 + 14);
L_803A3C0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803A3C2: cyc -= 2; w8(r4 + 14, r0);
L_803A3C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A3C6: cyc -= 2; CMP(r0, 0x0u);
L_803A3C8: cyc -= 2; if (!fz) goto L_803A4B6;
L_803A3CA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803A3CC: cyc -= 2; w8(r4 + 13, r0);
L_803A3CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A3D0: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803A3D2: cyc -= 2; r14 = 0x80033D6u;
L_803A3D4: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x803A3D7u; pc = t & ~1u; goto out; }
L_803A3D6: cyc -= 2; goto L_803A4B6;
L_803A3D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A3DA: cyc -= 2; r14 = 0x80033DEu;
L_803A3DC: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x803A3DFu; pc = t & ~1u; goto out; }
L_803A3DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A3E0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803A3E2: cyc -= 2; r1 = rd8(r0 + 0);
L_803A3E4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A3E6: cyc -= 2; r0 &= r1; NZ(r0);
L_803A3E8: cyc -= 2; CMP(r0, 0x0u);
L_803A3EA: cyc -= 2; if (fz) goto L_803A4B6;
L_803A3EC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803A3EE: cyc -= 2; w8(r4 + 13, r0);
L_803A3F0: cyc -= 2; r1 = rd8(r4 + 24);
L_803A3F2: cyc -= 2; SUBS(r0, r0, 0xCu);
L_803A3F4: cyc -= 2; r0 &= r1; NZ(r0);
L_803A3F6: cyc -= 2; w8(r4 + 24, r0);
L_803A3F8: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A3FA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803A3FC: cyc -= 2; r14 = 0x8003400u;
L_803A3FE: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x803A401u; pc = t & ~1u; goto out; }
L_803A400: cyc -= 2; r0 = 0xB7u; NZ(r0);
L_803A402: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803A404: cyc -= 2; r14 = 0x80A2408u;
L_803A406: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x803A409u; pc = t & ~1u; goto out; }
L_803A408: cyc -= 2; goto L_803A4B6;
L_803A40A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A40C: cyc -= 2; r14 = 0x803B410u;
L_803A40E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x803A411u; pc = t & ~1u; goto out; }
L_803A410: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A412: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803A414: cyc -= 2; r1 = rd8(r0 + 0);
L_803A416: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A418: cyc -= 2; r0 &= r1; NZ(r0);
L_803A41A: cyc -= 2; CMP(r0, 0x0u);
L_803A41C: cyc -= 2; if (fz) goto L_803A4B6;
L_803A41E: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803A420: cyc -= 2; goto L_803A486;
L_803A422: cyc -= 2; r0 = rd8(r4 + 14);
L_803A424: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803A426: cyc -= 2; w8(r4 + 14, r0);
L_803A428: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A42A: cyc -= 2; CMP(r0, 0x0u);
L_803A42C: cyc -= 2; if (!fz) goto L_803A4B6;
L_803A42E: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803A430: cyc -= 2; w8(r4 + 13, r0);
L_803A432: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A434: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803A436: cyc -= 2; r14 = 0x800343Au;
L_803A438: cyc -= 2; { u32 t = r14 + 3850; r14 = 0x803A43Bu; pc = t & ~1u; goto out; }
L_803A43A: cyc -= 2; goto L_803A4B6;
L_803A43C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A43E: cyc -= 2; r14 = 0x803B442u;
L_803A440: cyc -= 2; { u32 t = r14 + 138; r14 = 0x803A443u; pc = t & ~1u; goto out; }
L_803A442: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A444: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803A446: cyc -= 2; r1 = rd8(r0 + 0);
L_803A448: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A44A: cyc -= 2; r0 &= r1; NZ(r0);
L_803A44C: cyc -= 2; CMP(r0, 0x0u);
L_803A44E: cyc -= 2; if (fz) goto L_803A4B6;
L_803A450: cyc -= 2; r0 = 0xBu; NZ(r0);
L_803A452: cyc -= 2; w8(r4 + 13, r0);
L_803A454: cyc -= 2; r1 = rd8(r4 + 24);
L_803A456: cyc -= 2; SUBS(r0, r0, 0xFu);
L_803A458: cyc -= 2; r0 &= r1; NZ(r0);
L_803A45A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803A45C: cyc -= 2; r0 |= r1; NZ(r0);
L_803A45E: cyc -= 2; w8(r4 + 24, r0);
L_803A460: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A462: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803A464: cyc -= 2; r14 = 0x8003468u;
L_803A466: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x803A469u; pc = t & ~1u; goto out; }
L_803A468: cyc -= 2; goto L_803A4B6;
L_803A46A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A46C: cyc -= 2; r14 = 0x8003470u;
L_803A46E: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x803A471u; pc = t & ~1u; goto out; }
L_803A470: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A472: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803A474: cyc -= 2; r1 = rd8(r0 + 0);
L_803A476: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A478: cyc -= 2; r0 &= r1; NZ(r0);
L_803A47A: cyc -= 2; CMP(r0, 0x0u);
L_803A47C: cyc -= 2; if (fz) goto L_803A4B6;
L_803A47E: cyc -= 2; r0 = rd8(r4 + 11);
L_803A480: cyc -= 2; CMP(r0, 0x0u);
L_803A482: cyc -= 2; if (fz) goto L_803A48E;
L_803A484: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803A486: cyc -= 2; w8(r4 + 13, r0);
L_803A488: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803A48A: cyc -= 2; w8(r4 + 14, r0);
L_803A48C: cyc -= 2; goto L_803A4B6;
L_803A48E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803A490: cyc -= 2; w8(r4 + 11, r0);
L_803A492: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803A494: cyc -= 2; w8(r4 + 13, r0);
L_803A496: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803A498: cyc -= 2; w8(r4 + 14, r0);
L_803A49A: cyc -= 2; goto L_803A4B6;
L_803A49C: cyc -= 2; r0 = rd8(r4 + 14);
L_803A49E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803A4A0: cyc -= 2; w8(r4 + 14, r0);
L_803A4A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A4A4: cyc -= 2; CMP(r0, 0x0u);
L_803A4A6: cyc -= 2; if (!fz) goto L_803A4B6;
L_803A4A8: cyc -= 2; r0 = rd8(r4 + 16);
L_803A4AA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803A4AC: cyc -= 2; r0 |= r1; NZ(r0);
L_803A4AE: cyc -= 2; w8(r4 + 16, r0);
L_803A4B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A4B2: cyc -= 2; r14 = 0x803A4B6u;
L_803A4B4: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x803A4B7u; pc = t & ~1u; goto out; }
L_803A4B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A4B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1967(void)
{
    REGS();
    switch (pc) {
    case 0x803A4B8u: goto L_803A4B8;
    case 0x803A4BAu: goto L_803A4BA;
    case 0x803A4BCu: goto L_803A4BC;
    case 0x803A4BEu: goto L_803A4BE;
    case 0x803A4C0u: goto L_803A4C0;
    case 0x803A4C2u: goto L_803A4C2;
    case 0x803A4C4u: goto L_803A4C4;
    case 0x803A4C6u: goto L_803A4C6;
    case 0x803A4C8u: goto L_803A4C8;
    case 0x803A4CAu: goto L_803A4CA;
    case 0x803A4CCu: goto L_803A4CC;
    case 0x803A4CEu: goto L_803A4CE;
    case 0x803A4D0u: goto L_803A4D0;
    case 0x803A4D2u: goto L_803A4D2;
    case 0x803A4D4u: goto L_803A4D4;
    case 0x803A4D6u: goto L_803A4D6;
    case 0x803A4D8u: goto L_803A4D8;
    case 0x803A4DAu: goto L_803A4DA;
    case 0x803A4DCu: goto L_803A4DC;
    case 0x803A4DEu: goto L_803A4DE;
    case 0x803A4E0u: goto L_803A4E0;
    case 0x803A4E2u: goto L_803A4E2;
    case 0x803A4E4u: goto L_803A4E4;
    case 0x803A4E6u: goto L_803A4E6;
    case 0x803A4E8u: goto L_803A4E8;
    case 0x803A4EAu: goto L_803A4EA;
    case 0x803A4ECu: goto L_803A4EC;
    case 0x803A4EEu: goto L_803A4EE;
    case 0x803A4F0u: goto L_803A4F0;
    case 0x803A4F2u: goto L_803A4F2;
    case 0x803A4F4u: goto L_803A4F4;
    case 0x803A4F6u: goto L_803A4F6;
    default: goto bad;
    }
L_803A4B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A4BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A4BC: cyc -= 2; r14 = 0x803B4C0u;
L_803A4BE: cyc -= 2; { u32 t = r14 + 112; r14 = 0x803A4C1u; pc = t & ~1u; goto out; }
L_803A4C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A4C2: cyc -= 2; r14 = 0x80034C6u;
L_803A4C4: cyc -= 2; { u32 t = r14 + 3722; r14 = 0x803A4C7u; pc = t & ~1u; goto out; }
L_803A4C6: cyc -= 2; r2 = 0x80CE498u;
L_803A4C8: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A4CA: cyc -= 2; r0 = rd8(r0 + 15);
L_803A4CC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A4CE: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A4D0: cyc -= 2; r1 = rd8(r4 + 10);
L_803A4D2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A4D4: cyc -= 2; ADDS(r0, r0, r1);
L_803A4D6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A4D8: cyc -= 2; r0 &= r1; NZ(r0);
L_803A4DA: cyc -= 2; ADDS(r0, r0, r2);
L_803A4DC: cyc -= 2; r0 = rd8(r0 + 0);
L_803A4DE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A4E0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A4E2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A4E4: cyc -= 2; w16(r4 + 54, r0);
L_803A4E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A4E8: cyc -= 2; r14 = 0x803A4ECu;
L_803A4EA: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x803A4EDu; pc = t & ~1u; goto out; }
L_803A4EC: cyc -= 2; CMP(r0, 0x0u);
L_803A4EE: cyc -= 2; if (!fz) goto L_803A4F6;
L_803A4F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A4F2: cyc -= 2; r14 = 0x806E4F6u;
L_803A4F4: cyc -= 2; { u32 t = r14 + 3046; r14 = 0x803A4F7u; pc = t & ~1u; goto out; }
L_803A4F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A4F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1968(void)
{
    REGS();
    switch (pc) {
    case 0x803A4FCu: goto L_803A4FC;
    case 0x803A4FEu: goto L_803A4FE;
    case 0x803A500u: goto L_803A500;
    case 0x803A502u: goto L_803A502;
    case 0x803A504u: goto L_803A504;
    case 0x803A506u: goto L_803A506;
    case 0x803A508u: goto L_803A508;
    case 0x803A50Au: goto L_803A50A;
    case 0x803A50Cu: goto L_803A50C;
    case 0x803A50Eu: goto L_803A50E;
    case 0x803A510u: goto L_803A510;
    case 0x803A512u: goto L_803A512;
    case 0x803A514u: goto L_803A514;
    case 0x803A516u: goto L_803A516;
    case 0x803A518u: goto L_803A518;
    case 0x803A51Au: goto L_803A51A;
    case 0x803A51Cu: goto L_803A51C;
    case 0x803A51Eu: goto L_803A51E;
    case 0x803A520u: goto L_803A520;
    case 0x803A522u: goto L_803A522;
    case 0x803A524u: goto L_803A524;
    case 0x803A526u: goto L_803A526;
    case 0x803A528u: goto L_803A528;
    case 0x803A52Au: goto L_803A52A;
    case 0x803A52Cu: goto L_803A52C;
    case 0x803A52Eu: goto L_803A52E;
    case 0x803A530u: goto L_803A530;
    default: goto bad;
    }
L_803A4FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A4FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A500: cyc -= 2; r2 = 0x80CE498u;
L_803A502: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A504: cyc -= 2; r0 = rd8(r0 + 15);
L_803A506: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A508: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A50A: cyc -= 2; r1 = rd8(r4 + 10);
L_803A50C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A50E: cyc -= 2; ADDS(r0, r0, r1);
L_803A510: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A512: cyc -= 2; r0 &= r1; NZ(r0);
L_803A514: cyc -= 2; ADDS(r0, r0, r2);
L_803A516: cyc -= 2; r0 = rd8(r0 + 0);
L_803A518: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A51A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A51C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A51E: cyc -= 2; w16(r4 + 54, r0);
L_803A520: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A522: cyc -= 2; r14 = 0x803A526u;
L_803A524: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x803A527u; pc = t & ~1u; goto out; }
L_803A526: cyc -= 2; CMP(r0, 0x0u);
L_803A528: cyc -= 2; if (fz) { pc = 0x803A538u; goto out; }
L_803A52A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A52C: cyc -= 2; r14 = 0x803A530u;
L_803A52E: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x803A531u; pc = t & ~1u; goto out; }
L_803A530: cyc -= 2; { pc = 0x803A53Eu; goto out; }
    pc = 0x803A532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1969(void)
{
    REGS();
    switch (pc) {
    case 0x803A538u: goto L_803A538;
    case 0x803A53Au: goto L_803A53A;
    case 0x803A53Cu: goto L_803A53C;
    case 0x803A53Eu: goto L_803A53E;
    case 0x803A540u: goto L_803A540;
    case 0x803A542u: goto L_803A542;
    case 0x803A544u: goto L_803A544;
    case 0x803A546u: goto L_803A546;
    case 0x803A548u: goto L_803A548;
    case 0x803A54Au: goto L_803A54A;
    case 0x803A54Cu: goto L_803A54C;
    case 0x803A54Eu: goto L_803A54E;
    case 0x803A550u: goto L_803A550;
    case 0x803A552u: goto L_803A552;
    case 0x803A554u: goto L_803A554;
    case 0x803A556u: goto L_803A556;
    case 0x803A558u: goto L_803A558;
    case 0x803A55Au: goto L_803A55A;
    case 0x803A55Cu: goto L_803A55C;
    case 0x803A55Eu: goto L_803A55E;
    case 0x803A560u: goto L_803A560;
    case 0x803A562u: goto L_803A562;
    case 0x803A564u: goto L_803A564;
    case 0x803A566u: goto L_803A566;
    case 0x803A568u: goto L_803A568;
    case 0x803A56Au: goto L_803A56A;
    case 0x803A56Cu: goto L_803A56C;
    case 0x803A56Eu: goto L_803A56E;
    case 0x803A570u: goto L_803A570;
    case 0x803A572u: goto L_803A572;
    case 0x803A574u: goto L_803A574;
    default: goto bad;
    }
L_803A538: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A53A: cyc -= 2; r14 = 0x806E53Eu;
L_803A53C: cyc -= 2; { u32 t = r14 + 2974; r14 = 0x803A53Fu; pc = t & ~1u; goto out; }
L_803A53E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803A540: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803A542: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803A544: cyc -= 2; w8(r0 + 12, r1);
L_803A546: cyc -= 2; r2 = rd8(r0 + 16);
L_803A548: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_803A54A: cyc -= 2; r1 &= r2; NZ(r1);
L_803A54C: cyc -= 2; w8(r0 + 16, r1);
L_803A54E: cyc -= 2; r3 = 0x80CE498u;
L_803A550: cyc -= 2; r1 = ldr32(r0 + 80);
L_803A552: cyc -= 2; r1 = rd8(r1 + 15);
L_803A554: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_803A556: cyc -= 2; ADDS(r1, r1, 0x3u);
L_803A558: cyc -= 2; r2 = rd8(r0 + 10);
L_803A55A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_803A55C: cyc -= 2; ADDS(r1, r1, r2);
L_803A55E: cyc -= 2; r2 = 0x7u; NZ(r2);
L_803A560: cyc -= 2; r1 &= r2; NZ(r1);
L_803A562: cyc -= 2; ADDS(r1, r1, r3);
L_803A564: cyc -= 2; r1 = rd8(r1 + 0);
L_803A566: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_803A568: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_803A56A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803A56C: cyc -= 2; w16(r0 + 54, r1);
L_803A56E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803A570: cyc -= 2; r14 = 0x8003574u;
L_803A572: cyc -= 2; { u32 t = r14 + 3460; r14 = 0x803A575u; pc = t & ~1u; goto out; }
L_803A574: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1970(void)
{
    REGS();
    switch (pc) {
    case 0x803A57Cu: goto L_803A57C;
    case 0x803A57Eu: goto L_803A57E;
    case 0x803A580u: goto L_803A580;
    case 0x803A582u: goto L_803A582;
    case 0x803A584u: goto L_803A584;
    case 0x803A586u: goto L_803A586;
    case 0x803A588u: goto L_803A588;
    case 0x803A58Au: goto L_803A58A;
    case 0x803A58Cu: goto L_803A58C;
    case 0x803A58Eu: goto L_803A58E;
    case 0x803A590u: goto L_803A590;
    case 0x803A592u: goto L_803A592;
    case 0x803A594u: goto L_803A594;
    case 0x803A596u: goto L_803A596;
    case 0x803A598u: goto L_803A598;
    case 0x803A59Au: goto L_803A59A;
    case 0x803A59Cu: goto L_803A59C;
    case 0x803A59Eu: goto L_803A59E;
    case 0x803A5A0u: goto L_803A5A0;
    case 0x803A5A2u: goto L_803A5A2;
    case 0x803A5A4u: goto L_803A5A4;
    case 0x803A5A6u: goto L_803A5A6;
    case 0x803A5A8u: goto L_803A5A8;
    case 0x803A5AAu: goto L_803A5AA;
    case 0x803A5ACu: goto L_803A5AC;
    case 0x803A5AEu: goto L_803A5AE;
    case 0x803A5B0u: goto L_803A5B0;
    case 0x803A5B2u: goto L_803A5B2;
    case 0x803A5B4u: goto L_803A5B4;
    case 0x803A5B6u: goto L_803A5B6;
    case 0x803A5B8u: goto L_803A5B8;
    case 0x803A5BAu: goto L_803A5BA;
    case 0x803A5BCu: goto L_803A5BC;
    case 0x803A5BEu: goto L_803A5BE;
    case 0x803A5C0u: goto L_803A5C0;
    case 0x803A5C2u: goto L_803A5C2;
    case 0x803A5C4u: goto L_803A5C4;
    case 0x803A5C6u: goto L_803A5C6;
    case 0x803A5C8u: goto L_803A5C8;
    default: goto bad;
    }
L_803A57C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A57E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A580: cyc -= 2; r2 = 0x80CE498u;
L_803A582: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A584: cyc -= 2; r0 = rd8(r0 + 15);
L_803A586: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A588: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A58A: cyc -= 2; r1 = rd8(r4 + 10);
L_803A58C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A58E: cyc -= 2; ADDS(r0, r0, r1);
L_803A590: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A592: cyc -= 2; r0 &= r1; NZ(r0);
L_803A594: cyc -= 2; ADDS(r0, r0, r2);
L_803A596: cyc -= 2; r0 = rd8(r0 + 0);
L_803A598: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A59A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A59C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A59E: cyc -= 2; w16(r4 + 54, r0);
L_803A5A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A5A2: cyc -= 2; r14 = 0x80035A6u;
L_803A5A4: cyc -= 2; { u32 t = r14 + 3430; r14 = 0x803A5A7u; pc = t & ~1u; goto out; }
L_803A5A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A5A8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803A5AA: cyc -= 2; r1 = rd8(r0 + 0);
L_803A5AC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A5AE: cyc -= 2; r0 &= r1; NZ(r0);
L_803A5B0: cyc -= 2; CMP(r0, 0x0u);
L_803A5B2: cyc -= 2; if (fz) goto L_803A5C8;
L_803A5B4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803A5B6: cyc -= 2; w8(r4 + 12, r0);
L_803A5B8: cyc -= 2; r1 = rd8(r4 + 24);
L_803A5BA: cyc -= 2; SUBS(r0, r0, 0xAu);
L_803A5BC: cyc -= 2; r0 &= r1; NZ(r0);
L_803A5BE: cyc -= 2; w8(r4 + 24, r0);
L_803A5C0: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A5C2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803A5C4: cyc -= 2; r14 = 0x80035C8u;
L_803A5C6: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x803A5C9u; pc = t & ~1u; goto out; }
L_803A5C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A5CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1971(void)
{
    REGS();
    switch (pc) {
    case 0x803A5D0u: goto L_803A5D0;
    case 0x803A5D2u: goto L_803A5D2;
    case 0x803A5D4u: goto L_803A5D4;
    case 0x803A5D6u: goto L_803A5D6;
    case 0x803A5D8u: goto L_803A5D8;
    case 0x803A5DAu: goto L_803A5DA;
    case 0x803A5DCu: goto L_803A5DC;
    case 0x803A5DEu: goto L_803A5DE;
    case 0x803A5E0u: goto L_803A5E0;
    case 0x803A5E2u: goto L_803A5E2;
    case 0x803A5E4u: goto L_803A5E4;
    case 0x803A5E6u: goto L_803A5E6;
    case 0x803A5E8u: goto L_803A5E8;
    case 0x803A5EAu: goto L_803A5EA;
    case 0x803A5ECu: goto L_803A5EC;
    case 0x803A5EEu: goto L_803A5EE;
    case 0x803A5F0u: goto L_803A5F0;
    case 0x803A5F2u: goto L_803A5F2;
    case 0x803A5F4u: goto L_803A5F4;
    case 0x803A5F6u: goto L_803A5F6;
    case 0x803A5F8u: goto L_803A5F8;
    case 0x803A5FAu: goto L_803A5FA;
    case 0x803A5FCu: goto L_803A5FC;
    case 0x803A5FEu: goto L_803A5FE;
    case 0x803A600u: goto L_803A600;
    case 0x803A602u: goto L_803A602;
    case 0x803A604u: goto L_803A604;
    case 0x803A606u: goto L_803A606;
    case 0x803A608u: goto L_803A608;
    case 0x803A60Au: goto L_803A60A;
    case 0x803A60Cu: goto L_803A60C;
    case 0x803A60Eu: goto L_803A60E;
    case 0x803A610u: goto L_803A610;
    default: goto bad;
    }
L_803A5D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803A5D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A5D4: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A5D6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803A5D8: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_803A5DA: cyc -= 2; r1 = rd8(r5 + 0);
L_803A5DC: cyc -= 2; r6 = 0x80u; NZ(r6);
L_803A5DE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803A5E0: cyc -= 2; r0 &= r1; NZ(r0);
L_803A5E2: cyc -= 2; CMP(r0, 0x0u);
L_803A5E4: cyc -= 2; if (fz) { pc = 0x803A618u; goto out; }
L_803A5E6: cyc -= 2; r2 = ldr16(r4 + 54);
L_803A5E8: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803A5EA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_803A5EC: cyc -= 2; r0 = 0x50u; NZ(r0);
L_803A5EE: cyc -= 2; SUBS(r0, 0u, r0);
L_803A5F0: cyc -= 2; CMP(r1, r0);
L_803A5F2: cyc -= 2; if (fz || fn != fv) goto L_803A5F8;
L_803A5F4: cyc -= 2; SUBS(r0, r2, 0x2u);
L_803A5F6: cyc -= 2; { pc = 0x803A64Cu; goto out; }
L_803A5F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803A5FA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803A5FC: cyc -= 2; w8(r4 + 12, r0);
L_803A5FE: cyc -= 2; w8(r4 + 14, r1);
L_803A600: cyc -= 2; r1 = 0x3001160u;
L_803A602: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A604: cyc -= 2; r14 = 0x8004608u;
L_803A606: cyc -= 2; { u32 t = r14 + 84; r14 = 0x803A609u; pc = t & ~1u; goto out; }
L_803A608: cyc -= 2; w8(r4 + 21, r0);
L_803A60A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_803A60C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803A60E: cyc -= 2; w16(r4 + 36, r0);
L_803A610: cyc -= 2; { pc = 0x803A64Eu; goto out; }
    pc = 0x803A612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1972(void)
{
    REGS();
    switch (pc) {
    case 0x803A618u: goto L_803A618;
    case 0x803A61Au: goto L_803A61A;
    case 0x803A61Cu: goto L_803A61C;
    case 0x803A61Eu: goto L_803A61E;
    case 0x803A620u: goto L_803A620;
    case 0x803A622u: goto L_803A622;
    case 0x803A624u: goto L_803A624;
    case 0x803A626u: goto L_803A626;
    case 0x803A628u: goto L_803A628;
    case 0x803A62Au: goto L_803A62A;
    case 0x803A62Cu: goto L_803A62C;
    case 0x803A62Eu: goto L_803A62E;
    case 0x803A630u: goto L_803A630;
    case 0x803A632u: goto L_803A632;
    case 0x803A634u: goto L_803A634;
    case 0x803A636u: goto L_803A636;
    case 0x803A638u: goto L_803A638;
    case 0x803A63Au: goto L_803A63A;
    case 0x803A63Cu: goto L_803A63C;
    case 0x803A63Eu: goto L_803A63E;
    case 0x803A640u: goto L_803A640;
    case 0x803A642u: goto L_803A642;
    case 0x803A644u: goto L_803A644;
    case 0x803A646u: goto L_803A646;
    case 0x803A648u: goto L_803A648;
    case 0x803A64Au: goto L_803A64A;
    case 0x803A64Cu: goto L_803A64C;
    case 0x803A64Eu: goto L_803A64E;
    default: goto bad;
    }
L_803A618: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A61A: cyc -= 2; r14 = 0x803A61Eu;
L_803A61C: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x803A61Fu; pc = t & ~1u; goto out; }
L_803A61E: cyc -= 2; r1 = rd8(r5 + 0);
L_803A620: cyc -= 2; ADDS(r0, r6, 0x0u);
L_803A622: cyc -= 2; r0 &= r1; NZ(r0);
L_803A624: cyc -= 2; CMP(r0, 0x0u);
L_803A626: cyc -= 2; if (fz) goto L_803A62E;
L_803A628: cyc -= 2; r0 = 0x157u;
L_803A62A: cyc -= 2; r14 = 0x80A262Eu;
L_803A62C: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x803A62Fu; pc = t & ~1u; goto out; }
L_803A62E: cyc -= 2; r2 = 0x80CE498u;
L_803A630: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A632: cyc -= 2; r0 = rd8(r0 + 15);
L_803A634: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A636: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A638: cyc -= 2; r1 = rd8(r4 + 10);
L_803A63A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A63C: cyc -= 2; ADDS(r0, r0, r1);
L_803A63E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A640: cyc -= 2; r0 &= r1; NZ(r0);
L_803A642: cyc -= 2; ADDS(r0, r0, r2);
L_803A644: cyc -= 2; r0 = rd8(r0 + 0);
L_803A646: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A648: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A64A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A64C: cyc -= 2; w16(r4 + 54, r0);
L_803A64E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A650u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1973(void)
{
    REGS();
    switch (pc) {
    case 0x803A658u: goto L_803A658;
    case 0x803A65Au: goto L_803A65A;
    case 0x803A65Cu: goto L_803A65C;
    case 0x803A65Eu: goto L_803A65E;
    case 0x803A660u: goto L_803A660;
    case 0x803A662u: goto L_803A662;
    case 0x803A664u: goto L_803A664;
    case 0x803A666u: goto L_803A666;
    case 0x803A668u: goto L_803A668;
    case 0x803A66Au: goto L_803A66A;
    case 0x803A66Cu: goto L_803A66C;
    case 0x803A66Eu: goto L_803A66E;
    case 0x803A670u: goto L_803A670;
    case 0x803A672u: goto L_803A672;
    case 0x803A674u: goto L_803A674;
    case 0x803A676u: goto L_803A676;
    case 0x803A678u: goto L_803A678;
    case 0x803A67Au: goto L_803A67A;
    case 0x803A67Cu: goto L_803A67C;
    case 0x803A67Eu: goto L_803A67E;
    case 0x803A680u: goto L_803A680;
    case 0x803A682u: goto L_803A682;
    case 0x803A684u: goto L_803A684;
    case 0x803A686u: goto L_803A686;
    case 0x803A688u: goto L_803A688;
    case 0x803A68Au: goto L_803A68A;
    case 0x803A68Cu: goto L_803A68C;
    case 0x803A68Eu: goto L_803A68E;
    default: goto bad;
    }
L_803A658: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A65A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A65C: cyc -= 2; r14 = 0x803A660u;
L_803A65E: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x803A661u; pc = t & ~1u; goto out; }
L_803A660: cyc -= 2; CMP(r0, 0x0u);
L_803A662: cyc -= 2; if (fz) goto L_803A66E;
L_803A664: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803A666: cyc -= 2; w8(r4 + 12, r0);
L_803A668: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803A66A: cyc -= 2; w8(r4 + 14, r0);
L_803A66C: cyc -= 2; goto L_803A68E;
L_803A66E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A670: cyc -= 2; r14 = 0x803A674u;
L_803A672: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x803A675u; pc = t & ~1u; goto out; }
L_803A674: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A676: cyc -= 2; r14 = 0x806E67Au;
L_803A678: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803A67Bu; pc = t & ~1u; goto out; }
L_803A67A: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A67C: cyc -= 2; r1 = 0x32u; NZ(r1);
L_803A67E: cyc -= 2; r0 = ldrsh(r0 + r1);
L_803A680: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803A682: cyc -= 2; ADDS(r1, r1, 0x8u);
L_803A684: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803A686: cyc -= 2; r0 = ldrsh(r4 + r2);
L_803A688: cyc -= 2; CMP(r1, r0);
L_803A68A: cyc -= 2; if (fz || fn != fv) goto L_803A68E;
L_803A68C: cyc -= 2; w16(r4 + 50, r1);
L_803A68E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A690u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1974(void)
{
    REGS();
    switch (pc) {
    case 0x803A690u: goto L_803A690;
    case 0x803A692u: goto L_803A692;
    case 0x803A694u: goto L_803A694;
    case 0x803A696u: goto L_803A696;
    case 0x803A698u: goto L_803A698;
    case 0x803A69Au: goto L_803A69A;
    case 0x803A69Cu: goto L_803A69C;
    case 0x803A69Eu: goto L_803A69E;
    case 0x803A6A0u: goto L_803A6A0;
    case 0x803A6A2u: goto L_803A6A2;
    case 0x803A6A4u: goto L_803A6A4;
    case 0x803A6A6u: goto L_803A6A6;
    case 0x803A6A8u: goto L_803A6A8;
    case 0x803A6AAu: goto L_803A6AA;
    case 0x803A6ACu: goto L_803A6AC;
    default: goto bad;
    }
L_803A690: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803A692: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803A694: cyc -= 2; r0 = rd8(r1 + 14);
L_803A696: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803A698: cyc -= 2; w8(r1 + 14, r0);
L_803A69A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A69C: cyc -= 2; CMP(r0, 0x0u);
L_803A69E: cyc -= 2; if (!fz) goto L_803A6AC;
L_803A6A0: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803A6A2: cyc -= 2; w8(r1 + 12, r0);
L_803A6A4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803A6A6: cyc -= 2; r1 = 0x16u; NZ(r1);
L_803A6A8: cyc -= 2; r14 = 0x803B6ACu;
L_803A6AA: cyc -= 2; { u32 t = r14 + 428; r14 = 0x803A6ADu; pc = t & ~1u; goto out; }
L_803A6AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A6AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1975(void)
{
    REGS();
    switch (pc) {
    case 0x803A6B0u: goto L_803A6B0;
    case 0x803A6B2u: goto L_803A6B2;
    case 0x803A6B4u: goto L_803A6B4;
    case 0x803A6B6u: goto L_803A6B6;
    case 0x803A6B8u: goto L_803A6B8;
    case 0x803A6BAu: goto L_803A6BA;
    case 0x803A6BCu: goto L_803A6BC;
    case 0x803A6BEu: goto L_803A6BE;
    case 0x803A6C0u: goto L_803A6C0;
    case 0x803A6C2u: goto L_803A6C2;
    case 0x803A6C4u: goto L_803A6C4;
    case 0x803A6C6u: goto L_803A6C6;
    case 0x803A6C8u: goto L_803A6C8;
    case 0x803A6CAu: goto L_803A6CA;
    case 0x803A6CCu: goto L_803A6CC;
    case 0x803A6CEu: goto L_803A6CE;
    case 0x803A6D0u: goto L_803A6D0;
    case 0x803A6D2u: goto L_803A6D2;
    case 0x803A6D4u: goto L_803A6D4;
    case 0x803A6D6u: goto L_803A6D6;
    case 0x803A6D8u: goto L_803A6D8;
    case 0x803A6DAu: goto L_803A6DA;
    case 0x803A6DCu: goto L_803A6DC;
    case 0x803A6DEu: goto L_803A6DE;
    case 0x803A6E0u: goto L_803A6E0;
    case 0x803A6E2u: goto L_803A6E2;
    case 0x803A6E4u: goto L_803A6E4;
    case 0x803A6E6u: goto L_803A6E6;
    case 0x803A6E8u: goto L_803A6E8;
    case 0x803A6EAu: goto L_803A6EA;
    case 0x803A6ECu: goto L_803A6EC;
    case 0x803A6EEu: goto L_803A6EE;
    default: goto bad;
    }
L_803A6B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803A6B2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803A6B4: cyc -= 2; r0 = ldr16(r3 + 54);
L_803A6B6: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A6B8: cyc -= 2; w16(r3 + 54, r0);
L_803A6BA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803A6BC: cyc -= 2; CMP(r0, 0x0u);
L_803A6BE: cyc -= 2; if (fn != fv) goto L_803A6EE;
L_803A6C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803A6C2: cyc -= 2; w16(r3 + 54, r0);
L_803A6C4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803A6C6: cyc -= 2; w8(r3 + 12, r0);
L_803A6C8: cyc -= 2; w8(r3 + 14, r0);
L_803A6CA: cyc -= 2; r1 = ldr32(r3 + 80);
L_803A6CC: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_803A6CE: cyc -= 2; r2 = rd8(r1 + 0);
L_803A6D0: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803A6D2: cyc -= 2; r0 |= r2; NZ(r0);
L_803A6D4: cyc -= 2; w8(r1 + 0, r0);
L_803A6D6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803A6D8: cyc -= 2; r1 = 0x13u; NZ(r1);
L_803A6DA: cyc -= 2; r14 = 0x803B6DEu;
L_803A6DC: cyc -= 2; { u32 t = r14 + 378; r14 = 0x803A6DFu; pc = t & ~1u; goto out; }
L_803A6DE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803A6E0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803A6E2: cyc -= 2; r14 = 0x807F6E6u;
L_803A6E4: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x803A6E7u; pc = t & ~1u; goto out; }
L_803A6E6: cyc -= 2; r0 = 0xACu; NZ(r0);
L_803A6E8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803A6EA: cyc -= 2; r14 = 0x80A26EEu;
L_803A6EC: cyc -= 2; { u32 t = r14 + 914; r14 = 0x803A6EFu; pc = t & ~1u; goto out; }
L_803A6EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A6F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1976(void)
{
    REGS();
    switch (pc) {
    case 0x803A6F0u: goto L_803A6F0;
    case 0x803A6F2u: goto L_803A6F2;
    case 0x803A6F4u: goto L_803A6F4;
    case 0x803A6F6u: goto L_803A6F6;
    case 0x803A6F8u: goto L_803A6F8;
    case 0x803A6FAu: goto L_803A6FA;
    case 0x803A6FCu: goto L_803A6FC;
    case 0x803A6FEu: goto L_803A6FE;
    case 0x803A700u: goto L_803A700;
    case 0x803A702u: goto L_803A702;
    case 0x803A704u: goto L_803A704;
    case 0x803A706u: goto L_803A706;
    case 0x803A708u: goto L_803A708;
    case 0x803A70Au: goto L_803A70A;
    case 0x803A70Cu: goto L_803A70C;
    case 0x803A70Eu: goto L_803A70E;
    case 0x803A710u: goto L_803A710;
    case 0x803A712u: goto L_803A712;
    case 0x803A714u: goto L_803A714;
    case 0x803A716u: goto L_803A716;
    case 0x803A718u: goto L_803A718;
    case 0x803A71Au: goto L_803A71A;
    case 0x803A71Cu: goto L_803A71C;
    case 0x803A71Eu: goto L_803A71E;
    case 0x803A720u: goto L_803A720;
    case 0x803A722u: goto L_803A722;
    case 0x803A724u: goto L_803A724;
    case 0x803A726u: goto L_803A726;
    case 0x803A728u: goto L_803A728;
    case 0x803A72Au: goto L_803A72A;
    case 0x803A72Cu: goto L_803A72C;
    case 0x803A72Eu: goto L_803A72E;
    case 0x803A730u: goto L_803A730;
    case 0x803A732u: goto L_803A732;
    case 0x803A734u: goto L_803A734;
    case 0x803A736u: goto L_803A736;
    case 0x803A738u: goto L_803A738;
    default: goto bad;
    }
L_803A6F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803A6F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803A6F4: cyc -= 2; r0 = rd8(r2 + 14);
L_803A6F6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803A6F8: cyc -= 2; w8(r2 + 14, r0);
L_803A6FA: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_803A6FC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A6FE: cyc -= 2; CMP(r0, 0x0u);
L_803A700: cyc -= 2; if (!fz) goto L_803A71A;
L_803A702: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803A704: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_803A706: cyc -= 2; r0 = rd8(r1 + 0);
L_803A708: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803A70A: cyc -= 2; w8(r1 + 0, r0);
L_803A70C: cyc -= 2; r0 &= r3; NZ(r0);
L_803A70E: cyc -= 2; CMP(r0, 0x0u);
L_803A710: cyc -= 2; if (fz) goto L_803A716;
L_803A712: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803A714: cyc -= 2; goto L_803A718;
L_803A716: cyc -= 2; r0 = 0xBu; NZ(r0);
L_803A718: cyc -= 2; w8(r2 + 12, r0);
L_803A71A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803A71C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803A71E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803A720: cyc -= 2; r3 = ldr16(r2 + 54);
L_803A722: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803A724: cyc -= 2; r1 = ldrsh(r2 + r0);
L_803A726: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803A728: cyc -= 2; SUBS(r0, 0u, r0);
L_803A72A: cyc -= 2; CMP(r1, r0);
L_803A72C: cyc -= 2; if (fz || fn != fv) goto L_803A734;
L_803A72E: cyc -= 2; SUBS(r0, r3, 0x1u);
L_803A730: cyc -= 2; w16(r2 + 54, r0);
L_803A732: cyc -= 2; goto L_803A738;
L_803A734: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803A736: cyc -= 2; w8(r2 + 12, r0);
L_803A738: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A73Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1977(void)
{
    REGS();
    switch (pc) {
    case 0x803A73Cu: goto L_803A73C;
    case 0x803A73Eu: goto L_803A73E;
    case 0x803A740u: goto L_803A740;
    case 0x803A742u: goto L_803A742;
    case 0x803A744u: goto L_803A744;
    case 0x803A746u: goto L_803A746;
    case 0x803A748u: goto L_803A748;
    case 0x803A74Au: goto L_803A74A;
    case 0x803A74Cu: goto L_803A74C;
    case 0x803A74Eu: goto L_803A74E;
    case 0x803A750u: goto L_803A750;
    case 0x803A752u: goto L_803A752;
    case 0x803A754u: goto L_803A754;
    case 0x803A756u: goto L_803A756;
    case 0x803A758u: goto L_803A758;
    case 0x803A75Au: goto L_803A75A;
    case 0x803A75Cu: goto L_803A75C;
    case 0x803A75Eu: goto L_803A75E;
    case 0x803A760u: goto L_803A760;
    case 0x803A762u: goto L_803A762;
    case 0x803A764u: goto L_803A764;
    case 0x803A766u: goto L_803A766;
    case 0x803A768u: goto L_803A768;
    case 0x803A76Au: goto L_803A76A;
    case 0x803A76Cu: goto L_803A76C;
    case 0x803A76Eu: goto L_803A76E;
    case 0x803A770u: goto L_803A770;
    case 0x803A772u: goto L_803A772;
    case 0x803A774u: goto L_803A774;
    case 0x803A776u: goto L_803A776;
    default: goto bad;
    }
L_803A73C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A73E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A740: cyc -= 2; r2 = 0x80CE498u;
L_803A742: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A744: cyc -= 2; r0 = rd8(r0 + 15);
L_803A746: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A748: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A74A: cyc -= 2; r1 = rd8(r4 + 10);
L_803A74C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A74E: cyc -= 2; ADDS(r0, r0, r1);
L_803A750: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A752: cyc -= 2; r0 &= r1; NZ(r0);
L_803A754: cyc -= 2; ADDS(r0, r0, r2);
L_803A756: cyc -= 2; r0 = rd8(r0 + 0);
L_803A758: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A75A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A75C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A75E: cyc -= 2; w16(r4 + 54, r0);
L_803A760: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A762: cyc -= 2; r14 = 0x803A766u;
L_803A764: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x803A767u; pc = t & ~1u; goto out; }
L_803A766: cyc -= 2; CMP(r0, 0x0u);
L_803A768: cyc -= 2; if (fz) { pc = 0x803A77Cu; goto out; }
L_803A76A: cyc -= 2; r0 = 0xDu; NZ(r0);
L_803A76C: cyc -= 2; w8(r4 + 12, r0);
L_803A76E: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A770: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803A772: cyc -= 2; r14 = 0x8003776u;
L_803A774: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x803A777u; pc = t & ~1u; goto out; }
L_803A776: cyc -= 2; { pc = 0x803A782u; goto out; }
    pc = 0x803A778u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1978(void)
{
    REGS();
    switch (pc) {
    case 0x803A77Cu: goto L_803A77C;
    case 0x803A77Eu: goto L_803A77E;
    case 0x803A780u: goto L_803A780;
    case 0x803A782u: goto L_803A782;
    case 0x803A784u: goto L_803A784;
    case 0x803A786u: goto L_803A786;
    case 0x803A788u: goto L_803A788;
    case 0x803A78Au: goto L_803A78A;
    case 0x803A78Cu: goto L_803A78C;
    case 0x803A78Eu: goto L_803A78E;
    case 0x803A790u: goto L_803A790;
    case 0x803A792u: goto L_803A792;
    case 0x803A794u: goto L_803A794;
    case 0x803A796u: goto L_803A796;
    case 0x803A798u: goto L_803A798;
    case 0x803A79Au: goto L_803A79A;
    case 0x803A79Cu: goto L_803A79C;
    case 0x803A79Eu: goto L_803A79E;
    case 0x803A7A0u: goto L_803A7A0;
    case 0x803A7A2u: goto L_803A7A2;
    case 0x803A7A4u: goto L_803A7A4;
    case 0x803A7A6u: goto L_803A7A6;
    case 0x803A7A8u: goto L_803A7A8;
    case 0x803A7AAu: goto L_803A7AA;
    case 0x803A7ACu: goto L_803A7AC;
    case 0x803A7AEu: goto L_803A7AE;
    case 0x803A7B0u: goto L_803A7B0;
    case 0x803A7B2u: goto L_803A7B2;
    case 0x803A7B4u: goto L_803A7B4;
    case 0x803A7B6u: goto L_803A7B6;
    case 0x803A7B8u: goto L_803A7B8;
    case 0x803A7BAu: goto L_803A7BA;
    case 0x803A7BCu: goto L_803A7BC;
    case 0x803A7BEu: goto L_803A7BE;
    case 0x803A7C0u: goto L_803A7C0;
    case 0x803A7C2u: goto L_803A7C2;
    case 0x803A7C4u: goto L_803A7C4;
    case 0x803A7C6u: goto L_803A7C6;
    case 0x803A7C8u: goto L_803A7C8;
    case 0x803A7CAu: goto L_803A7CA;
    case 0x803A7CCu: goto L_803A7CC;
    case 0x803A7CEu: goto L_803A7CE;
    case 0x803A7D0u: goto L_803A7D0;
    case 0x803A7D2u: goto L_803A7D2;
    case 0x803A7D4u: goto L_803A7D4;
    default: goto bad;
    }
L_803A77C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A77E: cyc -= 2; r14 = 0x806E782u;
L_803A780: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x803A783u; pc = t & ~1u; goto out; }
L_803A782: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803A784: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A786: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A788: cyc -= 2; r2 = 0x80CE498u;
L_803A78A: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A78C: cyc -= 2; r0 = rd8(r0 + 15);
L_803A78E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A790: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A792: cyc -= 2; r1 = rd8(r4 + 10);
L_803A794: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A796: cyc -= 2; ADDS(r0, r0, r1);
L_803A798: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A79A: cyc -= 2; r0 &= r1; NZ(r0);
L_803A79C: cyc -= 2; ADDS(r0, r0, r2);
L_803A79E: cyc -= 2; r0 = rd8(r0 + 0);
L_803A7A0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A7A2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A7A4: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A7A6: cyc -= 2; w16(r4 + 54, r0);
L_803A7A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A7AA: cyc -= 2; r14 = 0x803A7AEu;
L_803A7AC: cyc -= 2; { u32 t = r14 + 3358; r14 = 0x803A7AFu; pc = t & ~1u; goto out; }
L_803A7AE: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A7B0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803A7B2: cyc -= 2; r1 = rd8(r0 + 0);
L_803A7B4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A7B6: cyc -= 2; r0 &= r1; NZ(r0);
L_803A7B8: cyc -= 2; CMP(r0, 0x0u);
L_803A7BA: cyc -= 2; if (fz) goto L_803A7D4;
L_803A7BC: cyc -= 2; r0 = 0xEu; NZ(r0);
L_803A7BE: cyc -= 2; w8(r4 + 12, r0);
L_803A7C0: cyc -= 2; r1 = rd8(r4 + 24);
L_803A7C2: cyc -= 2; SUBS(r0, r0, 0x12u);
L_803A7C4: cyc -= 2; r0 &= r1; NZ(r0);
L_803A7C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803A7C8: cyc -= 2; r0 |= r1; NZ(r0);
L_803A7CA: cyc -= 2; w8(r4 + 24, r0);
L_803A7CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A7CE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803A7D0: cyc -= 2; r14 = 0x80037D4u;
L_803A7D2: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x803A7D5u; pc = t & ~1u; goto out; }
L_803A7D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A7D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1979(void)
{
    REGS();
    switch (pc) {
    case 0x803A7DCu: goto L_803A7DC;
    case 0x803A7DEu: goto L_803A7DE;
    case 0x803A7E0u: goto L_803A7E0;
    case 0x803A7E2u: goto L_803A7E2;
    case 0x803A7E4u: goto L_803A7E4;
    case 0x803A7E6u: goto L_803A7E6;
    case 0x803A7E8u: goto L_803A7E8;
    case 0x803A7EAu: goto L_803A7EA;
    case 0x803A7ECu: goto L_803A7EC;
    case 0x803A7EEu: goto L_803A7EE;
    case 0x803A7F0u: goto L_803A7F0;
    case 0x803A7F2u: goto L_803A7F2;
    case 0x803A7F4u: goto L_803A7F4;
    case 0x803A7F6u: goto L_803A7F6;
    case 0x803A7F8u: goto L_803A7F8;
    case 0x803A7FAu: goto L_803A7FA;
    case 0x803A7FCu: goto L_803A7FC;
    case 0x803A7FEu: goto L_803A7FE;
    case 0x803A800u: goto L_803A800;
    case 0x803A802u: goto L_803A802;
    case 0x803A804u: goto L_803A804;
    case 0x803A806u: goto L_803A806;
    case 0x803A808u: goto L_803A808;
    case 0x803A80Au: goto L_803A80A;
    case 0x803A80Cu: goto L_803A80C;
    case 0x803A80Eu: goto L_803A80E;
    case 0x803A810u: goto L_803A810;
    case 0x803A812u: goto L_803A812;
    case 0x803A814u: goto L_803A814;
    case 0x803A816u: goto L_803A816;
    case 0x803A818u: goto L_803A818;
    case 0x803A81Au: goto L_803A81A;
    case 0x803A81Cu: goto L_803A81C;
    case 0x803A81Eu: goto L_803A81E;
    case 0x803A820u: goto L_803A820;
    case 0x803A822u: goto L_803A822;
    default: goto bad;
    }
L_803A7DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A7DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A7E0: cyc -= 2; r2 = 0x80CE498u;
L_803A7E2: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A7E4: cyc -= 2; r0 = rd8(r0 + 15);
L_803A7E6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A7E8: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A7EA: cyc -= 2; r1 = rd8(r4 + 10);
L_803A7EC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A7EE: cyc -= 2; ADDS(r0, r0, r1);
L_803A7F0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A7F2: cyc -= 2; r0 &= r1; NZ(r0);
L_803A7F4: cyc -= 2; ADDS(r0, r0, r2);
L_803A7F6: cyc -= 2; r0 = rd8(r0 + 0);
L_803A7F8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A7FA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A7FC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A7FE: cyc -= 2; w16(r4 + 54, r0);
L_803A800: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A802: cyc -= 2; r14 = 0x8003806u;
L_803A804: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x803A807u; pc = t & ~1u; goto out; }
L_803A806: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A808: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803A80A: cyc -= 2; r1 = rd8(r0 + 0);
L_803A80C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A80E: cyc -= 2; r0 &= r1; NZ(r0);
L_803A810: cyc -= 2; CMP(r0, 0x0u);
L_803A812: cyc -= 2; if (fz) goto L_803A822;
L_803A814: cyc -= 2; r1 = rd8(r4 + 16);
L_803A816: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A818: cyc -= 2; r0 |= r1; NZ(r0);
L_803A81A: cyc -= 2; w8(r4 + 16, r0);
L_803A81C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A81E: cyc -= 2; r14 = 0x803A822u;
L_803A820: cyc -= 2; { u32 t = r14 + 3306; r14 = 0x803A823u; pc = t & ~1u; goto out; }
L_803A822: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1980(void)
{
    REGS();
    switch (pc) {
    case 0x803A828u: goto L_803A828;
    case 0x803A82Au: goto L_803A82A;
    case 0x803A82Cu: goto L_803A82C;
    case 0x803A82Eu: goto L_803A82E;
    case 0x803A830u: goto L_803A830;
    case 0x803A832u: goto L_803A832;
    case 0x803A834u: goto L_803A834;
    case 0x803A836u: goto L_803A836;
    case 0x803A838u: goto L_803A838;
    case 0x803A83Au: goto L_803A83A;
    case 0x803A83Cu: goto L_803A83C;
    case 0x803A83Eu: goto L_803A83E;
    case 0x803A840u: goto L_803A840;
    case 0x803A842u: goto L_803A842;
    case 0x803A844u: goto L_803A844;
    case 0x803A846u: goto L_803A846;
    case 0x803A848u: goto L_803A848;
    case 0x803A84Au: goto L_803A84A;
    case 0x803A84Cu: goto L_803A84C;
    case 0x803A84Eu: goto L_803A84E;
    case 0x803A850u: goto L_803A850;
    case 0x803A852u: goto L_803A852;
    case 0x803A854u: goto L_803A854;
    case 0x803A856u: goto L_803A856;
    case 0x803A858u: goto L_803A858;
    case 0x803A85Au: goto L_803A85A;
    case 0x803A85Cu: goto L_803A85C;
    case 0x803A85Eu: goto L_803A85E;
    case 0x803A860u: goto L_803A860;
    case 0x803A862u: goto L_803A862;
    case 0x803A864u: goto L_803A864;
    case 0x803A866u: goto L_803A866;
    case 0x803A868u: goto L_803A868;
    case 0x803A86Au: goto L_803A86A;
    case 0x803A86Cu: goto L_803A86C;
    case 0x803A86Eu: goto L_803A86E;
    case 0x803A870u: goto L_803A870;
    case 0x803A872u: goto L_803A872;
    default: goto bad;
    }
L_803A828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A82A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A82C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803A82E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803A830: cyc -= 2; w8(r4 + 12, r0);
L_803A832: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803A834: cyc -= 2; w8(r4 + 14, r0);
L_803A836: cyc -= 2; w8(r4 + 21, r1);
L_803A838: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A83A: cyc -= 2; w16(r4 + 36, r0);
L_803A83C: cyc -= 2; r2 = 0x80CE498u;
L_803A83E: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A840: cyc -= 2; r0 = rd8(r0 + 15);
L_803A842: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A844: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A846: cyc -= 2; r1 = rd8(r4 + 10);
L_803A848: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A84A: cyc -= 2; ADDS(r0, r0, r1);
L_803A84C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A84E: cyc -= 2; r0 &= r1; NZ(r0);
L_803A850: cyc -= 2; ADDS(r0, r0, r2);
L_803A852: cyc -= 2; r0 = rd8(r0 + 0);
L_803A854: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A856: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A858: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A85A: cyc -= 2; w16(r4 + 54, r0);
L_803A85C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A85E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803A860: cyc -= 2; r14 = 0x8003864u;
L_803A862: cyc -= 2; { u32 t = r14 + 2708; r14 = 0x803A865u; pc = t & ~1u; goto out; }
L_803A864: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A866: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803A868: cyc -= 2; r14 = 0x800386Cu;
L_803A86A: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x803A86Du; pc = t & ~1u; goto out; }
L_803A86C: cyc -= 2; r0 = 0x153u;
L_803A86E: cyc -= 2; r14 = 0x80A2872u;
L_803A870: cyc -= 2; { u32 t = r14 + 526; r14 = 0x803A873u; pc = t & ~1u; goto out; }
L_803A872: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A874u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1981(void)
{
    REGS();
    switch (pc) {
    case 0x803A87Cu: goto L_803A87C;
    case 0x803A87Eu: goto L_803A87E;
    case 0x803A880u: goto L_803A880;
    case 0x803A882u: goto L_803A882;
    case 0x803A884u: goto L_803A884;
    case 0x803A886u: goto L_803A886;
    case 0x803A888u: goto L_803A888;
    case 0x803A88Au: goto L_803A88A;
    case 0x803A88Cu: goto L_803A88C;
    case 0x803A88Eu: goto L_803A88E;
    case 0x803A890u: goto L_803A890;
    case 0x803A892u: goto L_803A892;
    case 0x803A894u: goto L_803A894;
    case 0x803A896u: goto L_803A896;
    case 0x803A898u: goto L_803A898;
    case 0x803A89Au: goto L_803A89A;
    case 0x803A89Cu: goto L_803A89C;
    case 0x803A89Eu: goto L_803A89E;
    case 0x803A8A0u: goto L_803A8A0;
    case 0x803A8A2u: goto L_803A8A2;
    case 0x803A8A4u: goto L_803A8A4;
    case 0x803A8A6u: goto L_803A8A6;
    case 0x803A8A8u: goto L_803A8A8;
    case 0x803A8AAu: goto L_803A8AA;
    case 0x803A8ACu: goto L_803A8AC;
    case 0x803A8AEu: goto L_803A8AE;
    case 0x803A8B0u: goto L_803A8B0;
    case 0x803A8B2u: goto L_803A8B2;
    case 0x803A8B4u: goto L_803A8B4;
    case 0x803A8B6u: goto L_803A8B6;
    case 0x803A8B8u: goto L_803A8B8;
    case 0x803A8BAu: goto L_803A8BA;
    case 0x803A8BCu: goto L_803A8BC;
    case 0x803A8BEu: goto L_803A8BE;
    case 0x803A8C0u: goto L_803A8C0;
    case 0x803A8C2u: goto L_803A8C2;
    case 0x803A8C4u: goto L_803A8C4;
    case 0x803A8C6u: goto L_803A8C6;
    case 0x803A8C8u: goto L_803A8C8;
    case 0x803A8CAu: goto L_803A8CA;
    case 0x803A8CCu: goto L_803A8CC;
    case 0x803A8CEu: goto L_803A8CE;
    case 0x803A8D0u: goto L_803A8D0;
    case 0x803A8D2u: goto L_803A8D2;
    case 0x803A8D4u: goto L_803A8D4;
    case 0x803A8D6u: goto L_803A8D6;
    case 0x803A8D8u: goto L_803A8D8;
    case 0x803A8DAu: goto L_803A8DA;
    case 0x803A8DCu: goto L_803A8DC;
    case 0x803A8DEu: goto L_803A8DE;
    case 0x803A8E0u: goto L_803A8E0;
    default: goto bad;
    }
L_803A87C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A87E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A880: cyc -= 2; r2 = 0x80CE498u;
L_803A882: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A884: cyc -= 2; r0 = rd8(r0 + 15);
L_803A886: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A888: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A88A: cyc -= 2; r1 = rd8(r4 + 10);
L_803A88C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A88E: cyc -= 2; ADDS(r0, r0, r1);
L_803A890: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A892: cyc -= 2; r0 &= r1; NZ(r0);
L_803A894: cyc -= 2; ADDS(r0, r0, r2);
L_803A896: cyc -= 2; r0 = rd8(r0 + 0);
L_803A898: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A89A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A89C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A89E: cyc -= 2; w16(r4 + 54, r0);
L_803A8A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A8A2: cyc -= 2; r14 = 0x80038A6u;
L_803A8A4: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x803A8A7u; pc = t & ~1u; goto out; }
L_803A8A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A8A8: cyc -= 2; r14 = 0x803A8ACu;
L_803A8AA: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x803A8ADu; pc = t & ~1u; goto out; }
L_803A8AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A8AE: cyc -= 2; r14 = 0x806E8B2u;
L_803A8B0: cyc -= 2; { u32 t = r14 + 2090; r14 = 0x803A8B3u; pc = t & ~1u; goto out; }
L_803A8B2: cyc -= 2; r0 = rd8(r4 + 14);
L_803A8B4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803A8B6: cyc -= 2; w8(r4 + 14, r0);
L_803A8B8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A8BA: cyc -= 2; CMP(r0, 0x0u);
L_803A8BC: cyc -= 2; if (!fz) goto L_803A8E0;
L_803A8BE: cyc -= 2; r0 = 0x11u; NZ(r0);
L_803A8C0: cyc -= 2; w8(r4 + 12, r0);
L_803A8C2: cyc -= 2; r0 = rd8(r4 + 10);
L_803A8C4: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_803A8C6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_803A8C8: cyc -= 2; w8(r4 + 21, r0);
L_803A8CA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803A8CC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803A8CE: cyc -= 2; w16(r4 + 36, r0);
L_803A8D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A8D2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A8D4: cyc -= 2; r14 = 0x80038D8u;
L_803A8D6: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x803A8D9u; pc = t & ~1u; goto out; }
L_803A8D8: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A8DA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803A8DC: cyc -= 2; r14 = 0x80038E0u;
L_803A8DE: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x803A8E1u; pc = t & ~1u; goto out; }
L_803A8E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1982(void)
{
    REGS();
    switch (pc) {
    case 0x803A8E8u: goto L_803A8E8;
    case 0x803A8EAu: goto L_803A8EA;
    case 0x803A8ECu: goto L_803A8EC;
    case 0x803A8EEu: goto L_803A8EE;
    case 0x803A8F0u: goto L_803A8F0;
    case 0x803A8F2u: goto L_803A8F2;
    case 0x803A8F4u: goto L_803A8F4;
    case 0x803A8F6u: goto L_803A8F6;
    case 0x803A8F8u: goto L_803A8F8;
    case 0x803A8FAu: goto L_803A8FA;
    case 0x803A8FCu: goto L_803A8FC;
    case 0x803A8FEu: goto L_803A8FE;
    case 0x803A900u: goto L_803A900;
    case 0x803A902u: goto L_803A902;
    case 0x803A904u: goto L_803A904;
    case 0x803A906u: goto L_803A906;
    case 0x803A908u: goto L_803A908;
    case 0x803A90Au: goto L_803A90A;
    case 0x803A90Cu: goto L_803A90C;
    case 0x803A90Eu: goto L_803A90E;
    case 0x803A910u: goto L_803A910;
    case 0x803A912u: goto L_803A912;
    case 0x803A914u: goto L_803A914;
    case 0x803A916u: goto L_803A916;
    case 0x803A918u: goto L_803A918;
    case 0x803A91Au: goto L_803A91A;
    case 0x803A91Cu: goto L_803A91C;
    case 0x803A91Eu: goto L_803A91E;
    case 0x803A920u: goto L_803A920;
    case 0x803A922u: goto L_803A922;
    case 0x803A924u: goto L_803A924;
    case 0x803A926u: goto L_803A926;
    case 0x803A928u: goto L_803A928;
    case 0x803A92Au: goto L_803A92A;
    case 0x803A92Cu: goto L_803A92C;
    case 0x803A92Eu: goto L_803A92E;
    case 0x803A930u: goto L_803A930;
    case 0x803A932u: goto L_803A932;
    case 0x803A934u: goto L_803A934;
    case 0x803A936u: goto L_803A936;
    case 0x803A938u: goto L_803A938;
    case 0x803A93Au: goto L_803A93A;
    case 0x803A93Cu: goto L_803A93C;
    case 0x803A93Eu: goto L_803A93E;
    case 0x803A940u: goto L_803A940;
    case 0x803A942u: goto L_803A942;
    case 0x803A944u: goto L_803A944;
    case 0x803A946u: goto L_803A946;
    case 0x803A948u: goto L_803A948;
    case 0x803A94Au: goto L_803A94A;
    case 0x803A94Cu: goto L_803A94C;
    case 0x803A94Eu: goto L_803A94E;
    case 0x803A950u: goto L_803A950;
    case 0x803A952u: goto L_803A952;
    case 0x803A954u: goto L_803A954;
    case 0x803A956u: goto L_803A956;
    case 0x803A958u: goto L_803A958;
    case 0x803A95Au: goto L_803A95A;
    case 0x803A95Cu: goto L_803A95C;
    case 0x803A95Eu: goto L_803A95E;
    case 0x803A960u: goto L_803A960;
    case 0x803A962u: goto L_803A962;
    case 0x803A964u: goto L_803A964;
    case 0x803A966u: goto L_803A966;
    case 0x803A968u: goto L_803A968;
    default: goto bad;
    }
L_803A8E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803A8EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A8EC: cyc -= 2; r2 = 0x80CE498u;
L_803A8EE: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A8F0: cyc -= 2; r0 = rd8(r0 + 15);
L_803A8F2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A8F4: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A8F6: cyc -= 2; r1 = rd8(r4 + 10);
L_803A8F8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A8FA: cyc -= 2; ADDS(r0, r0, r1);
L_803A8FC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A8FE: cyc -= 2; r0 &= r1; NZ(r0);
L_803A900: cyc -= 2; ADDS(r0, r0, r2);
L_803A902: cyc -= 2; r0 = rd8(r0 + 0);
L_803A904: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A906: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A908: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A90A: cyc -= 2; w16(r4 + 54, r0);
L_803A90C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A90E: cyc -= 2; r14 = 0x8003912u;
L_803A910: cyc -= 2; { u32 t = r14 + 2554; r14 = 0x803A913u; pc = t & ~1u; goto out; }
L_803A912: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A914: cyc -= 2; r14 = 0x803A918u;
L_803A916: cyc -= 2; { u32 t = r14 + 2996; r14 = 0x803A919u; pc = t & ~1u; goto out; }
L_803A918: cyc -= 2; r0 = rd8(r4 + 14);
L_803A91A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803A91C: cyc -= 2; w8(r4 + 14, r0);
L_803A91E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_803A920: cyc -= 2; r0 &= r1; NZ(r0);
L_803A922: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803A924: cyc -= 2; r0 &= r1; NZ(r0);
L_803A926: cyc -= 2; CMP(r0, 0x0u);
L_803A928: cyc -= 2; if (!fz) goto L_803A932;
L_803A92A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A92C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803A92E: cyc -= 2; r14 = 0x8003932u;
L_803A930: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x803A933u; pc = t & ~1u; goto out; }
L_803A932: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A934: cyc -= 2; r14 = 0x806E938u;
L_803A936: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x803A939u; pc = t & ~1u; goto out; }
L_803A938: cyc -= 2; r0 = rd8(r4 + 21);
L_803A93A: cyc -= 2; CMP(r0, 0x10u);
L_803A93C: cyc -= 2; if (!fz) goto L_803A968;
L_803A93E: cyc -= 2; r0 = 0x12u; NZ(r0);
L_803A940: cyc -= 2; w8(r4 + 12, r0);
L_803A942: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803A944: cyc -= 2; w8(r4 + 14, r0);
L_803A946: cyc -= 2; r2 = rd8(r4 + 16);
L_803A948: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_803A94A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_803A94C: cyc -= 2; r0 &= r2; NZ(r0);
L_803A94E: cyc -= 2; w8(r4 + 16, r0);
L_803A950: cyc -= 2; r2 = ldr32(r4 + 116);
L_803A952: cyc -= 2; r0 = rd8(r2 + 16);
L_803A954: cyc -= 2; r1 &= r0; NZ(r1);
L_803A956: cyc -= 2; w8(r2 + 16, r1);
L_803A958: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A95A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803A95C: cyc -= 2; r14 = 0x8003960u;
L_803A95E: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x803A961u; pc = t & ~1u; goto out; }
L_803A960: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A962: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803A964: cyc -= 2; r14 = 0x8003968u;
L_803A966: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x803A969u; pc = t & ~1u; goto out; }
L_803A968: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803A96Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1983(void)
{
    REGS();
    switch (pc) {
    case 0x803A970u: goto L_803A970;
    case 0x803A972u: goto L_803A972;
    case 0x803A974u: goto L_803A974;
    case 0x803A976u: goto L_803A976;
    case 0x803A978u: goto L_803A978;
    case 0x803A97Au: goto L_803A97A;
    case 0x803A97Cu: goto L_803A97C;
    case 0x803A97Eu: goto L_803A97E;
    case 0x803A980u: goto L_803A980;
    case 0x803A982u: goto L_803A982;
    case 0x803A984u: goto L_803A984;
    case 0x803A986u: goto L_803A986;
    case 0x803A988u: goto L_803A988;
    case 0x803A98Au: goto L_803A98A;
    case 0x803A98Cu: goto L_803A98C;
    case 0x803A98Eu: goto L_803A98E;
    case 0x803A990u: goto L_803A990;
    case 0x803A992u: goto L_803A992;
    case 0x803A994u: goto L_803A994;
    case 0x803A996u: goto L_803A996;
    case 0x803A998u: goto L_803A998;
    case 0x803A99Au: goto L_803A99A;
    case 0x803A99Cu: goto L_803A99C;
    case 0x803A99Eu: goto L_803A99E;
    case 0x803A9A0u: goto L_803A9A0;
    case 0x803A9A2u: goto L_803A9A2;
    case 0x803A9A4u: goto L_803A9A4;
    case 0x803A9A6u: goto L_803A9A6;
    case 0x803A9A8u: goto L_803A9A8;
    case 0x803A9AAu: goto L_803A9AA;
    case 0x803A9ACu: goto L_803A9AC;
    case 0x803A9AEu: goto L_803A9AE;
    case 0x803A9B0u: goto L_803A9B0;
    case 0x803A9B2u: goto L_803A9B2;
    case 0x803A9B4u: goto L_803A9B4;
    case 0x803A9B6u: goto L_803A9B6;
    case 0x803A9B8u: goto L_803A9B8;
    case 0x803A9BAu: goto L_803A9BA;
    case 0x803A9BCu: goto L_803A9BC;
    case 0x803A9BEu: goto L_803A9BE;
    case 0x803A9C0u: goto L_803A9C0;
    case 0x803A9C2u: goto L_803A9C2;
    case 0x803A9C4u: goto L_803A9C4;
    case 0x803A9C6u: goto L_803A9C6;
    case 0x803A9C8u: goto L_803A9C8;
    case 0x803A9CAu: goto L_803A9CA;
    case 0x803A9CCu: goto L_803A9CC;
    case 0x803A9CEu: goto L_803A9CE;
    case 0x803A9D0u: goto L_803A9D0;
    case 0x803A9D2u: goto L_803A9D2;
    case 0x803A9D4u: goto L_803A9D4;
    case 0x803A9D6u: goto L_803A9D6;
    case 0x803A9D8u: goto L_803A9D8;
    case 0x803A9DAu: goto L_803A9DA;
    case 0x803A9DCu: goto L_803A9DC;
    case 0x803A9DEu: goto L_803A9DE;
    case 0x803A9E0u: goto L_803A9E0;
    case 0x803A9E2u: goto L_803A9E2;
    case 0x803A9E4u: goto L_803A9E4;
    case 0x803A9E6u: goto L_803A9E6;
    case 0x803A9E8u: goto L_803A9E8;
    case 0x803A9EAu: goto L_803A9EA;
    case 0x803A9ECu: goto L_803A9EC;
    case 0x803A9EEu: goto L_803A9EE;
    case 0x803A9F0u: goto L_803A9F0;
    case 0x803A9F2u: goto L_803A9F2;
    case 0x803A9F4u: goto L_803A9F4;
    case 0x803A9F6u: goto L_803A9F6;
    case 0x803A9F8u: goto L_803A9F8;
    case 0x803A9FAu: goto L_803A9FA;
    case 0x803A9FCu: goto L_803A9FC;
    case 0x803A9FEu: goto L_803A9FE;
    default: goto bad;
    }
L_803A970: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803A972: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803A974: cyc -= 2; r2 = 0x80CE498u;
L_803A976: cyc -= 2; r0 = ldr32(r4 + 80);
L_803A978: cyc -= 2; r0 = rd8(r0 + 15);
L_803A97A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803A97C: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803A97E: cyc -= 2; r1 = rd8(r4 + 10);
L_803A980: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803A982: cyc -= 2; ADDS(r0, r0, r1);
L_803A984: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803A986: cyc -= 2; r0 &= r1; NZ(r0);
L_803A988: cyc -= 2; ADDS(r0, r0, r2);
L_803A98A: cyc -= 2; r0 = rd8(r0 + 0);
L_803A98C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803A98E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803A990: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803A992: cyc -= 2; w16(r4 + 54, r0);
L_803A994: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A996: cyc -= 2; r14 = 0x803A99Au;
L_803A998: cyc -= 2; { u32 t = r14 + 3654; r14 = 0x803A99Bu; pc = t & ~1u; goto out; }
L_803A99A: cyc -= 2; CMP(r0, 0x0u);
L_803A99C: cyc -= 2; if (!fz) goto L_803A9FE;
L_803A99E: cyc -= 2; r1 = rd8(r4 + 10);
L_803A9A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803A9A2: cyc -= 2; r0 ^= r1; NZ(r0);
L_803A9A4: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_803A9A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803A9A8: cyc -= 2; ADDS(r5, r5, 0x8u);
L_803A9AA: cyc -= 2; r0 = rd8(r4 + 14);
L_803A9AC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803A9AE: cyc -= 2; w8(r4 + 14, r0);
L_803A9B0: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_803A9B2: cyc -= 2; r0 &= r1; NZ(r0);
L_803A9B4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803A9B6: cyc -= 2; r0 &= r1; NZ(r0);
L_803A9B8: cyc -= 2; CMP(r0, 0x0u);
L_803A9BA: cyc -= 2; if (!fz) goto L_803A9C4;
L_803A9BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A9BE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803A9C0: cyc -= 2; r14 = 0x80039C4u;
L_803A9C2: cyc -= 2; { u32 t = r14 + 3178; r14 = 0x803A9C5u; pc = t & ~1u; goto out; }
L_803A9C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A9C6: cyc -= 2; r14 = 0x806E9CAu;
L_803A9C8: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x803A9CBu; pc = t & ~1u; goto out; }
L_803A9CA: cyc -= 2; r0 = rd8(r4 + 21);
L_803A9CC: cyc -= 2; CMP(r0, r5);
L_803A9CE: cyc -= 2; if (fz) goto L_803A9DE;
L_803A9D0: cyc -= 2; r0 = 0x3001160u;
L_803A9D2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803A9D4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803A9D6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803A9D8: cyc -= 2; r0 = ldrsh(r0 + r2);
L_803A9DA: cyc -= 2; CMP(r1, r0);
L_803A9DC: cyc -= 2; if (fn != fv) goto L_803A9FE;
L_803A9DE: cyc -= 2; r0 = 0x13u; NZ(r0);
L_803A9E0: cyc -= 2; w8(r4 + 12, r0);
L_803A9E2: cyc -= 2; r1 = rd8(r4 + 24);
L_803A9E4: cyc -= 2; SUBS(r0, r0, 0x17u);
L_803A9E6: cyc -= 2; r0 &= r1; NZ(r0);
L_803A9E8: cyc -= 2; w8(r4 + 24, r0);
L_803A9EA: cyc -= 2; w8(r4 + 21, r5);
L_803A9EC: cyc -= 2; r0 = 0x3001160u;
L_803A9EE: cyc -= 2; r1 = ldr16(r0 + 46);
L_803A9F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803A9F2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803A9F4: cyc -= 2; w16(r0 + 0, r1);
L_803A9F6: cyc -= 2; r0 = ldr32(r4 + 84);
L_803A9F8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803A9FA: cyc -= 2; r14 = 0x80039FEu;
L_803A9FC: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x803A9FFu; pc = t & ~1u; goto out; }
L_803A9FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AA00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1984(void)
{
    REGS();
    switch (pc) {
    case 0x803AA08u: goto L_803AA08;
    case 0x803AA0Au: goto L_803AA0A;
    case 0x803AA0Cu: goto L_803AA0C;
    case 0x803AA0Eu: goto L_803AA0E;
    case 0x803AA10u: goto L_803AA10;
    case 0x803AA12u: goto L_803AA12;
    case 0x803AA14u: goto L_803AA14;
    case 0x803AA16u: goto L_803AA16;
    case 0x803AA18u: goto L_803AA18;
    case 0x803AA1Au: goto L_803AA1A;
    case 0x803AA1Cu: goto L_803AA1C;
    case 0x803AA1Eu: goto L_803AA1E;
    case 0x803AA20u: goto L_803AA20;
    case 0x803AA22u: goto L_803AA22;
    case 0x803AA24u: goto L_803AA24;
    case 0x803AA26u: goto L_803AA26;
    case 0x803AA28u: goto L_803AA28;
    case 0x803AA2Au: goto L_803AA2A;
    case 0x803AA2Cu: goto L_803AA2C;
    case 0x803AA2Eu: goto L_803AA2E;
    case 0x803AA30u: goto L_803AA30;
    case 0x803AA32u: goto L_803AA32;
    case 0x803AA34u: goto L_803AA34;
    case 0x803AA36u: goto L_803AA36;
    case 0x803AA38u: goto L_803AA38;
    case 0x803AA3Au: goto L_803AA3A;
    case 0x803AA3Cu: goto L_803AA3C;
    case 0x803AA3Eu: goto L_803AA3E;
    case 0x803AA40u: goto L_803AA40;
    case 0x803AA42u: goto L_803AA42;
    case 0x803AA44u: goto L_803AA44;
    case 0x803AA46u: goto L_803AA46;
    case 0x803AA48u: goto L_803AA48;
    case 0x803AA4Au: goto L_803AA4A;
    case 0x803AA4Cu: goto L_803AA4C;
    case 0x803AA4Eu: goto L_803AA4E;
    case 0x803AA50u: goto L_803AA50;
    case 0x803AA52u: goto L_803AA52;
    case 0x803AA54u: goto L_803AA54;
    case 0x803AA56u: goto L_803AA56;
    case 0x803AA58u: goto L_803AA58;
    case 0x803AA5Au: goto L_803AA5A;
    case 0x803AA5Cu: goto L_803AA5C;
    case 0x803AA5Eu: goto L_803AA5E;
    case 0x803AA60u: goto L_803AA60;
    case 0x803AA62u: goto L_803AA62;
    case 0x803AA64u: goto L_803AA64;
    case 0x803AA66u: goto L_803AA66;
    case 0x803AA68u: goto L_803AA68;
    case 0x803AA6Au: goto L_803AA6A;
    case 0x803AA6Cu: goto L_803AA6C;
    case 0x803AA6Eu: goto L_803AA6E;
    case 0x803AA70u: goto L_803AA70;
    case 0x803AA72u: goto L_803AA72;
    case 0x803AA74u: goto L_803AA74;
    case 0x803AA76u: goto L_803AA76;
    case 0x803AA78u: goto L_803AA78;
    case 0x803AA7Au: goto L_803AA7A;
    default: goto bad;
    }
L_803AA08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AA0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AA0C: cyc -= 2; r2 = 0x80CE498u;
L_803AA0E: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AA10: cyc -= 2; r0 = rd8(r0 + 15);
L_803AA12: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AA14: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803AA16: cyc -= 2; r1 = rd8(r4 + 10);
L_803AA18: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803AA1A: cyc -= 2; ADDS(r0, r0, r1);
L_803AA1C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803AA1E: cyc -= 2; r0 &= r1; NZ(r0);
L_803AA20: cyc -= 2; ADDS(r0, r0, r2);
L_803AA22: cyc -= 2; r0 = rd8(r0 + 0);
L_803AA24: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AA26: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803AA28: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803AA2A: cyc -= 2; w16(r4 + 54, r0);
L_803AA2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AA2E: cyc -= 2; r14 = 0x803AA32u;
L_803AA30: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x803AA33u; pc = t & ~1u; goto out; }
L_803AA32: cyc -= 2; CMP(r0, 0x0u);
L_803AA34: cyc -= 2; if (!fz) goto L_803AA7A;
L_803AA36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AA38: cyc -= 2; r14 = 0x806EA3Cu;
L_803AA3A: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x803AA3Du; pc = t & ~1u; goto out; }
L_803AA3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AA3E: cyc -= 2; r14 = 0x803AA42u;
L_803AA40: cyc -= 2; { u32 t = r14 + 3106; r14 = 0x803AA43u; pc = t & ~1u; goto out; }
L_803AA42: cyc -= 2; CMP(r0, 0x0u);
L_803AA44: cyc -= 2; if (fz) goto L_803AA7A;
L_803AA46: cyc -= 2; r0 = 0x14u; NZ(r0);
L_803AA48: cyc -= 2; w8(r4 + 12, r0);
L_803AA4A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803AA4C: cyc -= 2; w16(r4 + 36, r0);
L_803AA4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AA50: cyc -= 2; r1 = 0xAu; NZ(r1);
L_803AA52: cyc -= 2; r14 = 0x8003A56u;
L_803AA54: cyc -= 2; { u32 t = r14 + 2210; r14 = 0x803AA57u; pc = t & ~1u; goto out; }
L_803AA56: cyc -= 2; r2 = ldr32(r4 + 116);
L_803AA58: cyc -= 2; r1 = rd8(r2 + 16);
L_803AA5A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AA5C: cyc -= 2; r0 |= r1; NZ(r0);
L_803AA5E: cyc -= 2; w8(r2 + 16, r0);
L_803AA60: cyc -= 2; r2 = ldr32(r4 + 84);
L_803AA62: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803AA64: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803AA66: cyc -= 2; r0 = 0x13u; NZ(r0);
L_803AA68: cyc -= 2; w8(r1 + 0, r0);
L_803AA6A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803AA6C: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803AA6E: cyc -= 2; r14 = 0x8003A72u;
L_803AA70: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x803AA73u; pc = t & ~1u; goto out; }
L_803AA72: cyc -= 2; r0 = 0xB7u; NZ(r0);
L_803AA74: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803AA76: cyc -= 2; r14 = 0x80A2A7Au;
L_803AA78: cyc -= 2; { u32 t = r14 + 6; r14 = 0x803AA7Bu; pc = t & ~1u; goto out; }
L_803AA7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1985(void)
{
    REGS();
    switch (pc) {
    case 0x803AA80u: goto L_803AA80;
    case 0x803AA82u: goto L_803AA82;
    case 0x803AA84u: goto L_803AA84;
    case 0x803AA86u: goto L_803AA86;
    case 0x803AA88u: goto L_803AA88;
    case 0x803AA8Au: goto L_803AA8A;
    case 0x803AA8Cu: goto L_803AA8C;
    case 0x803AA8Eu: goto L_803AA8E;
    case 0x803AA90u: goto L_803AA90;
    case 0x803AA92u: goto L_803AA92;
    case 0x803AA94u: goto L_803AA94;
    case 0x803AA96u: goto L_803AA96;
    case 0x803AA98u: goto L_803AA98;
    case 0x803AA9Au: goto L_803AA9A;
    case 0x803AA9Cu: goto L_803AA9C;
    case 0x803AA9Eu: goto L_803AA9E;
    case 0x803AAA0u: goto L_803AAA0;
    case 0x803AAA2u: goto L_803AAA2;
    case 0x803AAA4u: goto L_803AAA4;
    case 0x803AAA6u: goto L_803AAA6;
    case 0x803AAA8u: goto L_803AAA8;
    case 0x803AAAAu: goto L_803AAAA;
    case 0x803AAACu: goto L_803AAAC;
    case 0x803AAAEu: goto L_803AAAE;
    case 0x803AAB0u: goto L_803AAB0;
    case 0x803AAB2u: goto L_803AAB2;
    case 0x803AAB4u: goto L_803AAB4;
    case 0x803AAB6u: goto L_803AAB6;
    case 0x803AAB8u: goto L_803AAB8;
    case 0x803AABAu: goto L_803AABA;
    case 0x803AABCu: goto L_803AABC;
    case 0x803AABEu: goto L_803AABE;
    case 0x803AAC0u: goto L_803AAC0;
    case 0x803AAC2u: goto L_803AAC2;
    case 0x803AAC4u: goto L_803AAC4;
    case 0x803AAC6u: goto L_803AAC6;
    default: goto bad;
    }
L_803AA80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AA82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AA84: cyc -= 2; r2 = 0x80CE498u;
L_803AA86: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AA88: cyc -= 2; r0 = rd8(r0 + 15);
L_803AA8A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AA8C: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803AA8E: cyc -= 2; r1 = rd8(r4 + 10);
L_803AA90: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803AA92: cyc -= 2; ADDS(r0, r0, r1);
L_803AA94: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803AA96: cyc -= 2; r0 &= r1; NZ(r0);
L_803AA98: cyc -= 2; ADDS(r0, r0, r2);
L_803AA9A: cyc -= 2; r0 = rd8(r0 + 0);
L_803AA9C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AA9E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803AAA0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803AAA2: cyc -= 2; w16(r4 + 54, r0);
L_803AAA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AAA6: cyc -= 2; r14 = 0x806EAAAu;
L_803AAA8: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x803AAABu; pc = t & ~1u; goto out; }
L_803AAAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AAAC: cyc -= 2; r14 = 0x803AAB0u;
L_803AAAE: cyc -= 2; { u32 t = r14 + 2588; r14 = 0x803AAB1u; pc = t & ~1u; goto out; }
L_803AAB0: cyc -= 2; r0 = ldr32(r4 + 84);
L_803AAB2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803AAB4: cyc -= 2; r1 = rd8(r0 + 0);
L_803AAB6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AAB8: cyc -= 2; r0 &= r1; NZ(r0);
L_803AABA: cyc -= 2; CMP(r0, 0x0u);
L_803AABC: cyc -= 2; if (fz) goto L_803AAC6;
L_803AABE: cyc -= 2; r0 = 0x15u; NZ(r0);
L_803AAC0: cyc -= 2; w8(r4 + 12, r0);
L_803AAC2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803AAC4: cyc -= 2; w8(r4 + 14, r0);
L_803AAC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AAC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1986(void)
{
    REGS();
    switch (pc) {
    case 0x803AACCu: goto L_803AACC;
    case 0x803AACEu: goto L_803AACE;
    case 0x803AAD0u: goto L_803AAD0;
    case 0x803AAD2u: goto L_803AAD2;
    case 0x803AAD4u: goto L_803AAD4;
    case 0x803AAD6u: goto L_803AAD6;
    case 0x803AAD8u: goto L_803AAD8;
    case 0x803AADAu: goto L_803AADA;
    case 0x803AADCu: goto L_803AADC;
    case 0x803AADEu: goto L_803AADE;
    case 0x803AAE0u: goto L_803AAE0;
    case 0x803AAE2u: goto L_803AAE2;
    case 0x803AAE4u: goto L_803AAE4;
    case 0x803AAE6u: goto L_803AAE6;
    case 0x803AAE8u: goto L_803AAE8;
    case 0x803AAEAu: goto L_803AAEA;
    case 0x803AAECu: goto L_803AAEC;
    case 0x803AAEEu: goto L_803AAEE;
    case 0x803AAF0u: goto L_803AAF0;
    case 0x803AAF2u: goto L_803AAF2;
    case 0x803AAF4u: goto L_803AAF4;
    case 0x803AAF6u: goto L_803AAF6;
    case 0x803AAF8u: goto L_803AAF8;
    case 0x803AAFAu: goto L_803AAFA;
    case 0x803AAFCu: goto L_803AAFC;
    case 0x803AAFEu: goto L_803AAFE;
    case 0x803AB00u: goto L_803AB00;
    case 0x803AB02u: goto L_803AB02;
    case 0x803AB04u: goto L_803AB04;
    case 0x803AB06u: goto L_803AB06;
    case 0x803AB08u: goto L_803AB08;
    case 0x803AB0Au: goto L_803AB0A;
    case 0x803AB0Cu: goto L_803AB0C;
    case 0x803AB0Eu: goto L_803AB0E;
    case 0x803AB10u: goto L_803AB10;
    case 0x803AB12u: goto L_803AB12;
    case 0x803AB14u: goto L_803AB14;
    case 0x803AB16u: goto L_803AB16;
    case 0x803AB18u: goto L_803AB18;
    case 0x803AB1Au: goto L_803AB1A;
    case 0x803AB1Cu: goto L_803AB1C;
    default: goto bad;
    }
L_803AACC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AACE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AAD0: cyc -= 2; r2 = 0x80CE498u;
L_803AAD2: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AAD4: cyc -= 2; r0 = rd8(r0 + 15);
L_803AAD6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AAD8: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803AADA: cyc -= 2; r1 = rd8(r4 + 10);
L_803AADC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803AADE: cyc -= 2; ADDS(r0, r0, r1);
L_803AAE0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803AAE2: cyc -= 2; r0 &= r1; NZ(r0);
L_803AAE4: cyc -= 2; ADDS(r0, r0, r2);
L_803AAE6: cyc -= 2; r0 = rd8(r0 + 0);
L_803AAE8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AAEA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803AAEC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803AAEE: cyc -= 2; w16(r4 + 54, r0);
L_803AAF0: cyc -= 2; r0 = rd8(r4 + 14);
L_803AAF2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AAF4: cyc -= 2; w8(r4 + 14, r0);
L_803AAF6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AAF8: cyc -= 2; CMP(r0, 0x0u);
L_803AAFA: cyc -= 2; if (!fz) goto L_803AB1C;
L_803AAFC: cyc -= 2; r0 = 0x16u; NZ(r0);
L_803AAFE: cyc -= 2; w8(r4 + 12, r0);
L_803AB00: cyc -= 2; r1 = rd8(r4 + 24);
L_803AB02: cyc -= 2; SUBS(r0, r0, 0x1Au);
L_803AB04: cyc -= 2; r0 &= r1; NZ(r0);
L_803AB06: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803AB08: cyc -= 2; r0 |= r1; NZ(r0);
L_803AB0A: cyc -= 2; w8(r4 + 24, r0);
L_803AB0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AB0E: cyc -= 2; r1 = 0xBu; NZ(r1);
L_803AB10: cyc -= 2; r14 = 0x8003B14u;
L_803AB12: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x803AB15u; pc = t & ~1u; goto out; }
L_803AB14: cyc -= 2; r0 = ldr32(r4 + 84);
L_803AB16: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803AB18: cyc -= 2; r14 = 0x8003B1Cu;
L_803AB1A: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x803AB1Du; pc = t & ~1u; goto out; }
L_803AB1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1987(void)
{
    REGS();
    switch (pc) {
    case 0x803AB24u: goto L_803AB24;
    case 0x803AB26u: goto L_803AB26;
    case 0x803AB28u: goto L_803AB28;
    case 0x803AB2Au: goto L_803AB2A;
    case 0x803AB2Cu: goto L_803AB2C;
    case 0x803AB2Eu: goto L_803AB2E;
    case 0x803AB30u: goto L_803AB30;
    case 0x803AB32u: goto L_803AB32;
    case 0x803AB34u: goto L_803AB34;
    case 0x803AB36u: goto L_803AB36;
    case 0x803AB38u: goto L_803AB38;
    case 0x803AB3Au: goto L_803AB3A;
    case 0x803AB3Cu: goto L_803AB3C;
    case 0x803AB3Eu: goto L_803AB3E;
    case 0x803AB40u: goto L_803AB40;
    case 0x803AB42u: goto L_803AB42;
    case 0x803AB44u: goto L_803AB44;
    case 0x803AB46u: goto L_803AB46;
    case 0x803AB48u: goto L_803AB48;
    case 0x803AB4Au: goto L_803AB4A;
    case 0x803AB4Cu: goto L_803AB4C;
    case 0x803AB4Eu: goto L_803AB4E;
    case 0x803AB50u: goto L_803AB50;
    case 0x803AB52u: goto L_803AB52;
    case 0x803AB54u: goto L_803AB54;
    case 0x803AB56u: goto L_803AB56;
    case 0x803AB58u: goto L_803AB58;
    case 0x803AB5Au: goto L_803AB5A;
    case 0x803AB5Cu: goto L_803AB5C;
    case 0x803AB5Eu: goto L_803AB5E;
    case 0x803AB60u: goto L_803AB60;
    case 0x803AB62u: goto L_803AB62;
    case 0x803AB64u: goto L_803AB64;
    case 0x803AB66u: goto L_803AB66;
    case 0x803AB68u: goto L_803AB68;
    case 0x803AB6Au: goto L_803AB6A;
    case 0x803AB6Cu: goto L_803AB6C;
    case 0x803AB6Eu: goto L_803AB6E;
    case 0x803AB70u: goto L_803AB70;
    case 0x803AB72u: goto L_803AB72;
    case 0x803AB74u: goto L_803AB74;
    case 0x803AB76u: goto L_803AB76;
    case 0x803AB78u: goto L_803AB78;
    case 0x803AB7Au: goto L_803AB7A;
    case 0x803AB7Cu: goto L_803AB7C;
    case 0x803AB7Eu: goto L_803AB7E;
    case 0x803AB80u: goto L_803AB80;
    case 0x803AB82u: goto L_803AB82;
    case 0x803AB84u: goto L_803AB84;
    default: goto bad;
    }
L_803AB24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AB26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AB28: cyc -= 2; r2 = 0x80CE498u;
L_803AB2A: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AB2C: cyc -= 2; r0 = rd8(r0 + 15);
L_803AB2E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AB30: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803AB32: cyc -= 2; r1 = rd8(r4 + 10);
L_803AB34: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803AB36: cyc -= 2; ADDS(r0, r0, r1);
L_803AB38: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803AB3A: cyc -= 2; r0 &= r1; NZ(r0);
L_803AB3C: cyc -= 2; ADDS(r0, r0, r2);
L_803AB3E: cyc -= 2; r0 = rd8(r0 + 0);
L_803AB40: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AB42: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803AB44: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803AB46: cyc -= 2; w16(r4 + 54, r0);
L_803AB48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AB4A: cyc -= 2; r14 = 0x8003B4Eu;
L_803AB4C: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x803AB4Fu; pc = t & ~1u; goto out; }
L_803AB4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AB50: cyc -= 2; r14 = 0x803AB54u;
L_803AB52: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x803AB55u; pc = t & ~1u; goto out; }
L_803AB54: cyc -= 2; r0 = ldr32(r4 + 84);
L_803AB56: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803AB58: cyc -= 2; r1 = rd8(r0 + 0);
L_803AB5A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AB5C: cyc -= 2; r0 &= r1; NZ(r0);
L_803AB5E: cyc -= 2; CMP(r0, 0x0u);
L_803AB60: cyc -= 2; if (fz) goto L_803AB84;
L_803AB62: cyc -= 2; r0 = 0x17u; NZ(r0);
L_803AB64: cyc -= 2; w8(r4 + 12, r0);
L_803AB66: cyc -= 2; r1 = rd8(r4 + 16);
L_803AB68: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AB6A: cyc -= 2; r0 |= r1; NZ(r0);
L_803AB6C: cyc -= 2; w8(r4 + 16, r0);
L_803AB6E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803AB70: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803AB72: cyc -= 2; w16(r4 + 36, r0);
L_803AB74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AB76: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803AB78: cyc -= 2; r14 = 0x8003B7Cu;
L_803AB7A: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x803AB7Du; pc = t & ~1u; goto out; }
L_803AB7C: cyc -= 2; r0 = ldr32(r4 + 84);
L_803AB7E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803AB80: cyc -= 2; r14 = 0x8003B84u;
L_803AB82: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x803AB85u; pc = t & ~1u; goto out; }
L_803AB84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1988(void)
{
    REGS();
    switch (pc) {
    case 0x803AB8Cu: goto L_803AB8C;
    case 0x803AB8Eu: goto L_803AB8E;
    case 0x803AB90u: goto L_803AB90;
    case 0x803AB92u: goto L_803AB92;
    case 0x803AB94u: goto L_803AB94;
    case 0x803AB96u: goto L_803AB96;
    case 0x803AB98u: goto L_803AB98;
    case 0x803AB9Au: goto L_803AB9A;
    case 0x803AB9Cu: goto L_803AB9C;
    case 0x803AB9Eu: goto L_803AB9E;
    case 0x803ABA0u: goto L_803ABA0;
    case 0x803ABA2u: goto L_803ABA2;
    case 0x803ABA4u: goto L_803ABA4;
    case 0x803ABA6u: goto L_803ABA6;
    case 0x803ABA8u: goto L_803ABA8;
    case 0x803ABAAu: goto L_803ABAA;
    case 0x803ABACu: goto L_803ABAC;
    case 0x803ABAEu: goto L_803ABAE;
    case 0x803ABB0u: goto L_803ABB0;
    case 0x803ABB2u: goto L_803ABB2;
    case 0x803ABB4u: goto L_803ABB4;
    case 0x803ABB6u: goto L_803ABB6;
    case 0x803ABB8u: goto L_803ABB8;
    case 0x803ABBAu: goto L_803ABBA;
    case 0x803ABBCu: goto L_803ABBC;
    case 0x803ABBEu: goto L_803ABBE;
    case 0x803ABC0u: goto L_803ABC0;
    default: goto bad;
    }
L_803AB8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AB8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AB90: cyc -= 2; r2 = 0x80CE498u;
L_803AB92: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AB94: cyc -= 2; r0 = rd8(r0 + 15);
L_803AB96: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AB98: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803AB9A: cyc -= 2; r1 = rd8(r4 + 10);
L_803AB9C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803AB9E: cyc -= 2; ADDS(r0, r0, r1);
L_803ABA0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803ABA2: cyc -= 2; r0 &= r1; NZ(r0);
L_803ABA4: cyc -= 2; ADDS(r0, r0, r2);
L_803ABA6: cyc -= 2; r0 = rd8(r0 + 0);
L_803ABA8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ABAA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803ABAC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803ABAE: cyc -= 2; w16(r4 + 54, r0);
L_803ABB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ABB2: cyc -= 2; r14 = 0x803ABB6u;
L_803ABB4: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x803ABB7u; pc = t & ~1u; goto out; }
L_803ABB6: cyc -= 2; CMP(r0, 0x0u);
L_803ABB8: cyc -= 2; if (fz) { pc = 0x803ABC8u; goto out; }
L_803ABBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ABBC: cyc -= 2; r14 = 0x803ABC0u;
L_803ABBE: cyc -= 2; { u32 t = r14 + 2380; r14 = 0x803ABC1u; pc = t & ~1u; goto out; }
L_803ABC0: cyc -= 2; { pc = 0x803ABCEu; goto out; }
    pc = 0x803ABC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1989(void)
{
    REGS();
    switch (pc) {
    case 0x803ABC8u: goto L_803ABC8;
    case 0x803ABCAu: goto L_803ABCA;
    case 0x803ABCCu: goto L_803ABCC;
    case 0x803ABCEu: goto L_803ABCE;
    case 0x803ABD0u: goto L_803ABD0;
    case 0x803ABD2u: goto L_803ABD2;
    case 0x803ABD4u: goto L_803ABD4;
    case 0x803ABD6u: goto L_803ABD6;
    case 0x803ABD8u: goto L_803ABD8;
    case 0x803ABDAu: goto L_803ABDA;
    case 0x803ABDCu: goto L_803ABDC;
    case 0x803ABDEu: goto L_803ABDE;
    case 0x803ABE0u: goto L_803ABE0;
    case 0x803ABE2u: goto L_803ABE2;
    case 0x803ABE4u: goto L_803ABE4;
    case 0x803ABE6u: goto L_803ABE6;
    case 0x803ABE8u: goto L_803ABE8;
    case 0x803ABEAu: goto L_803ABEA;
    case 0x803ABECu: goto L_803ABEC;
    case 0x803ABEEu: goto L_803ABEE;
    case 0x803ABF0u: goto L_803ABF0;
    case 0x803ABF2u: goto L_803ABF2;
    case 0x803ABF4u: goto L_803ABF4;
    case 0x803ABF6u: goto L_803ABF6;
    case 0x803ABF8u: goto L_803ABF8;
    case 0x803ABFAu: goto L_803ABFA;
    case 0x803ABFCu: goto L_803ABFC;
    case 0x803ABFEu: goto L_803ABFE;
    case 0x803AC00u: goto L_803AC00;
    case 0x803AC02u: goto L_803AC02;
    case 0x803AC04u: goto L_803AC04;
    case 0x803AC06u: goto L_803AC06;
    case 0x803AC08u: goto L_803AC08;
    case 0x803AC0Au: goto L_803AC0A;
    case 0x803AC0Cu: goto L_803AC0C;
    case 0x803AC0Eu: goto L_803AC0E;
    case 0x803AC10u: goto L_803AC10;
    case 0x803AC12u: goto L_803AC12;
    case 0x803AC14u: goto L_803AC14;
    default: goto bad;
    }
L_803ABC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ABCA: cyc -= 2; r14 = 0x806EBCEu;
L_803ABCC: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x803ABCFu; pc = t & ~1u; goto out; }
L_803ABCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803ABD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803ABD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803ABD4: cyc -= 2; r2 = 0x80CE498u;
L_803ABD6: cyc -= 2; r0 = ldr32(r4 + 80);
L_803ABD8: cyc -= 2; r0 = rd8(r0 + 15);
L_803ABDA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803ABDC: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803ABDE: cyc -= 2; r1 = rd8(r4 + 10);
L_803ABE0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803ABE2: cyc -= 2; ADDS(r0, r0, r1);
L_803ABE4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803ABE6: cyc -= 2; r0 &= r1; NZ(r0);
L_803ABE8: cyc -= 2; ADDS(r0, r0, r2);
L_803ABEA: cyc -= 2; r0 = rd8(r0 + 0);
L_803ABEC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ABEE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803ABF0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803ABF2: cyc -= 2; w16(r4 + 54, r0);
L_803ABF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ABF6: cyc -= 2; r14 = 0x8003BFAu;
L_803ABF8: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x803ABFBu; pc = t & ~1u; goto out; }
L_803ABFA: cyc -= 2; r0 = rd8(r4 + 14);
L_803ABFC: cyc -= 2; CMP(r0, 0x0u);
L_803ABFE: cyc -= 2; if (!fz) { pc = 0x803AC24u; goto out; }
L_803AC00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AC02: cyc -= 2; r14 = 0x803AC06u;
L_803AC04: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x803AC07u; pc = t & ~1u; goto out; }
L_803AC06: cyc -= 2; CMP(r0, 0x0u);
L_803AC08: cyc -= 2; if (fz) { pc = 0x803AC1Cu; goto out; }
L_803AC0A: cyc -= 2; r0 = 0x19u; NZ(r0);
L_803AC0C: cyc -= 2; w8(r4 + 12, r0);
L_803AC0E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803AC10: cyc -= 2; w8(r4 + 13, r0);
L_803AC12: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803AC14: cyc -= 2; { pc = 0x803AC26u; goto out; }
    pc = 0x803AC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1990(void)
{
    REGS();
    switch (pc) {
    case 0x803AC1Cu: goto L_803AC1C;
    case 0x803AC1Eu: goto L_803AC1E;
    case 0x803AC20u: goto L_803AC20;
    case 0x803AC22u: goto L_803AC22;
    case 0x803AC24u: goto L_803AC24;
    case 0x803AC26u: goto L_803AC26;
    case 0x803AC28u: goto L_803AC28;
    case 0x803AC2Au: goto L_803AC2A;
    case 0x803AC2Cu: goto L_803AC2C;
    case 0x803AC2Eu: goto L_803AC2E;
    case 0x803AC30u: goto L_803AC30;
    case 0x803AC32u: goto L_803AC32;
    case 0x803AC34u: goto L_803AC34;
    case 0x803AC36u: goto L_803AC36;
    case 0x803AC38u: goto L_803AC38;
    case 0x803AC3Au: goto L_803AC3A;
    case 0x803AC3Cu: goto L_803AC3C;
    case 0x803AC3Eu: goto L_803AC3E;
    case 0x803AC40u: goto L_803AC40;
    case 0x803AC42u: goto L_803AC42;
    case 0x803AC44u: goto L_803AC44;
    default: goto bad;
    }
L_803AC1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AC1E: cyc -= 2; r14 = 0x806EC22u;
L_803AC20: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x803AC23u; pc = t & ~1u; goto out; }
L_803AC22: cyc -= 2; goto L_803AC28;
L_803AC24: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AC26: cyc -= 2; w8(r4 + 14, r0);
L_803AC28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AC2A: cyc -= 2; r14 = 0x803AC2Eu;
L_803AC2C: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x803AC2Fu; pc = t & ~1u; goto out; }
L_803AC2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803AC30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AC32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AC34: cyc -= 2; r0 = rd8(r4 + 13);
L_803AC36: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AC38: cyc -= 2; CMP(r0, 0x4u);
L_803AC3A: cyc -= 2; if (fc && !fz) { pc = 0x803AC60u; goto out; }
L_803AC3C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803AC3E: cyc -= 2; r1 = 0x803AC4Cu;
L_803AC40: cyc -= 2; ADDS(r0, r0, r1);
L_803AC42: cyc -= 2; r0 = ldr32(r0 + 0);
L_803AC44: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803AC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1991(void)
{
    REGS();
    switch (pc) {
    case 0x803AC60u: goto L_803AC60;
    case 0x803AC62u: goto L_803AC62;
    case 0x803AC64u: goto L_803AC64;
    case 0x803AC66u: goto L_803AC66;
    case 0x803AC68u: goto L_803AC68;
    case 0x803AC6Au: goto L_803AC6A;
    case 0x803AC6Cu: goto L_803AC6C;
    case 0x803AC6Eu: goto L_803AC6E;
    case 0x803AC70u: goto L_803AC70;
    case 0x803AC72u: goto L_803AC72;
    case 0x803AC74u: goto L_803AC74;
    case 0x803AC76u: goto L_803AC76;
    case 0x803AC78u: goto L_803AC78;
    case 0x803AC7Au: goto L_803AC7A;
    case 0x803AC7Cu: goto L_803AC7C;
    case 0x803AC7Eu: goto L_803AC7E;
    case 0x803AC80u: goto L_803AC80;
    case 0x803AC82u: goto L_803AC82;
    case 0x803AC84u: goto L_803AC84;
    case 0x803AC86u: goto L_803AC86;
    case 0x803AC88u: goto L_803AC88;
    case 0x803AC8Au: goto L_803AC8A;
    case 0x803AC8Cu: goto L_803AC8C;
    case 0x803AC8Eu: goto L_803AC8E;
    case 0x803AC90u: goto L_803AC90;
    case 0x803AC92u: goto L_803AC92;
    case 0x803AC94u: goto L_803AC94;
    case 0x803AC96u: goto L_803AC96;
    case 0x803AC98u: goto L_803AC98;
    case 0x803AC9Au: goto L_803AC9A;
    case 0x803AC9Cu: goto L_803AC9C;
    case 0x803AC9Eu: goto L_803AC9E;
    case 0x803ACA0u: goto L_803ACA0;
    case 0x803ACA2u: goto L_803ACA2;
    case 0x803ACA4u: goto L_803ACA4;
    case 0x803ACA6u: goto L_803ACA6;
    case 0x803ACA8u: goto L_803ACA8;
    case 0x803ACAAu: goto L_803ACAA;
    case 0x803ACACu: goto L_803ACAC;
    case 0x803ACAEu: goto L_803ACAE;
    case 0x803ACB0u: goto L_803ACB0;
    case 0x803ACB2u: goto L_803ACB2;
    case 0x803ACB4u: goto L_803ACB4;
    case 0x803ACB6u: goto L_803ACB6;
    case 0x803ACB8u: goto L_803ACB8;
    case 0x803ACBAu: goto L_803ACBA;
    case 0x803ACBCu: goto L_803ACBC;
    case 0x803ACBEu: goto L_803ACBE;
    case 0x803ACC0u: goto L_803ACC0;
    case 0x803ACC2u: goto L_803ACC2;
    case 0x803ACC4u: goto L_803ACC4;
    case 0x803ACC6u: goto L_803ACC6;
    case 0x803ACC8u: goto L_803ACC8;
    case 0x803ACCAu: goto L_803ACCA;
    case 0x803ACCCu: goto L_803ACCC;
    case 0x803ACCEu: goto L_803ACCE;
    case 0x803ACD0u: goto L_803ACD0;
    case 0x803ACD2u: goto L_803ACD2;
    case 0x803ACD4u: goto L_803ACD4;
    case 0x803ACD6u: goto L_803ACD6;
    case 0x803ACD8u: goto L_803ACD8;
    case 0x803ACDAu: goto L_803ACDA;
    case 0x803ACDCu: goto L_803ACDC;
    case 0x803ACDEu: goto L_803ACDE;
    case 0x803ACE0u: goto L_803ACE0;
    case 0x803ACE2u: goto L_803ACE2;
    case 0x803ACE4u: goto L_803ACE4;
    case 0x803ACE6u: goto L_803ACE6;
    case 0x803ACE8u: goto L_803ACE8;
    case 0x803ACEAu: goto L_803ACEA;
    case 0x803ACECu: goto L_803ACEC;
    case 0x803ACEEu: goto L_803ACEE;
    case 0x803ACF0u: goto L_803ACF0;
    case 0x803ACF2u: goto L_803ACF2;
    case 0x803ACF4u: goto L_803ACF4;
    case 0x803ACF6u: goto L_803ACF6;
    case 0x803ACF8u: goto L_803ACF8;
    case 0x803ACFAu: goto L_803ACFA;
    case 0x803ACFCu: goto L_803ACFC;
    case 0x803ACFEu: goto L_803ACFE;
    case 0x803AD00u: goto L_803AD00;
    case 0x803AD02u: goto L_803AD02;
    case 0x803AD04u: goto L_803AD04;
    case 0x803AD06u: goto L_803AD06;
    case 0x803AD08u: goto L_803AD08;
    case 0x803AD0Au: goto L_803AD0A;
    case 0x803AD0Cu: goto L_803AD0C;
    case 0x803AD0Eu: goto L_803AD0E;
    case 0x803AD10u: goto L_803AD10;
    case 0x803AD12u: goto L_803AD12;
    case 0x803AD14u: goto L_803AD14;
    case 0x803AD16u: goto L_803AD16;
    case 0x803AD18u: goto L_803AD18;
    case 0x803AD1Au: goto L_803AD1A;
    default: goto bad;
    }
L_803AC60: cyc -= 2; r0 = rd8(r4 + 14);
L_803AC62: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AC64: cyc -= 2; w8(r4 + 14, r0);
L_803AC66: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AC68: cyc -= 2; CMP(r0, 0x0u);
L_803AC6A: cyc -= 2; if (!fz) goto L_803AD14;
L_803AC6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803AC6E: cyc -= 2; w8(r4 + 13, r0);
L_803AC70: cyc -= 2; goto L_803AD14;
L_803AC72: cyc -= 2; r0 = ldr16(r4 + 54);
L_803AC74: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AC76: cyc -= 2; w16(r4 + 54, r0);
L_803AC78: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803AC7A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_803AC7C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_803AC7E: cyc -= 2; SUBS(r1, 0u, r1);
L_803AC80: cyc -= 2; CMP(r0, r1);
L_803AC82: cyc -= 2; if (fn == fv) goto L_803AD14;
L_803AC84: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803AC86: cyc -= 2; w8(r4 + 13, r0);
L_803AC88: cyc -= 2; goto L_803AD14;
L_803AC8A: cyc -= 2; r0 = ldr16(r4 + 54);
L_803AC8C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803AC8E: cyc -= 2; w16(r4 + 54, r0);
L_803AC90: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803AC92: cyc -= 2; CMP(r0, 0x0u);
L_803AC94: cyc -= 2; if (fn != fv) goto L_803AD14;
L_803AC96: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803AC98: cyc -= 2; w16(r4 + 54, r0);
L_803AC9A: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803AC9C: cyc -= 2; w8(r4 + 14, r0);
L_803AC9E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803ACA0: cyc -= 2; w8(r4 + 13, r0);
L_803ACA2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803ACA4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803ACA6: cyc -= 2; r14 = 0x807FCAAu;
L_803ACA8: cyc -= 2; { u32 t = r14 + 1690; r14 = 0x803ACABu; pc = t & ~1u; goto out; }
L_803ACAA: cyc -= 2; r0 = 0xACu; NZ(r0);
L_803ACAC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803ACAE: cyc -= 2; r14 = 0x80A1CB2u;
L_803ACB0: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x803ACB3u; pc = t & ~1u; goto out; }
L_803ACB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ACB4: cyc -= 2; r14 = 0x803ACB8u;
L_803ACB6: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x803ACB9u; pc = t & ~1u; goto out; }
L_803ACB8: cyc -= 2; goto L_803AD14;
L_803ACBA: cyc -= 2; r0 = rd8(r4 + 14);
L_803ACBC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803ACBE: cyc -= 2; w8(r4 + 14, r0);
L_803ACC0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ACC2: cyc -= 2; CMP(r0, 0x0u);
L_803ACC4: cyc -= 2; if (!fz) goto L_803AD14;
L_803ACC6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803ACC8: cyc -= 2; w8(r4 + 13, r0);
L_803ACCA: cyc -= 2; goto L_803AD14;
L_803ACCC: cyc -= 2; r0 = ldr16(r4 + 54);
L_803ACCE: cyc -= 2; SUBS(r0, r0, 0x2u);
L_803ACD0: cyc -= 2; w16(r4 + 54, r0);
L_803ACD2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803ACD4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_803ACD6: cyc -= 2; r1 = 0x28u; NZ(r1);
L_803ACD8: cyc -= 2; SUBS(r1, 0u, r1);
L_803ACDA: cyc -= 2; CMP(r0, r1);
L_803ACDC: cyc -= 2; if (fn == fv) goto L_803AD14;
L_803ACDE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803ACE0: cyc -= 2; w8(r4 + 13, r0);
L_803ACE2: cyc -= 2; goto L_803AD14;
L_803ACE4: cyc -= 2; r0 = ldr16(r4 + 54);
L_803ACE6: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803ACE8: cyc -= 2; w16(r4 + 54, r0);
L_803ACEA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803ACEC: cyc -= 2; CMP(r0, 0x0u);
L_803ACEE: cyc -= 2; if (fn != fv) goto L_803AD14;
L_803ACF0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803ACF2: cyc -= 2; w16(r4 + 54, r0);
L_803ACF4: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_803ACF6: cyc -= 2; w8(r4 + 12, r0);
L_803ACF8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_803ACFA: cyc -= 2; w8(r4 + 14, r0);
L_803ACFC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803ACFE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803AD00: cyc -= 2; r14 = 0x807FD04u;
L_803AD02: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x803AD05u; pc = t & ~1u; goto out; }
L_803AD04: cyc -= 2; r0 = 0xACu; NZ(r0);
L_803AD06: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803AD08: cyc -= 2; r14 = 0x80A1D0Cu;
L_803AD0A: cyc -= 2; { u32 t = r14 + 3444; r14 = 0x803AD0Du; pc = t & ~1u; goto out; }
L_803AD0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AD0E: cyc -= 2; r14 = 0x803AD12u;
L_803AD10: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x803AD13u; pc = t & ~1u; goto out; }
L_803AD12: cyc -= 2; goto L_803AD1A;
L_803AD14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AD16: cyc -= 2; r14 = 0x803AD1Au;
L_803AD18: cyc -= 2; { u32 t = r14 + 2682; r14 = 0x803AD1Bu; pc = t & ~1u; goto out; }
L_803AD1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AD1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1992(void)
{
    REGS();
    switch (pc) {
    case 0x803AD1Cu: goto L_803AD1C;
    case 0x803AD1Eu: goto L_803AD1E;
    case 0x803AD20u: goto L_803AD20;
    case 0x803AD22u: goto L_803AD22;
    case 0x803AD24u: goto L_803AD24;
    case 0x803AD26u: goto L_803AD26;
    case 0x803AD28u: goto L_803AD28;
    case 0x803AD2Au: goto L_803AD2A;
    case 0x803AD2Cu: goto L_803AD2C;
    case 0x803AD2Eu: goto L_803AD2E;
    case 0x803AD30u: goto L_803AD30;
    case 0x803AD32u: goto L_803AD32;
    case 0x803AD34u: goto L_803AD34;
    case 0x803AD36u: goto L_803AD36;
    case 0x803AD38u: goto L_803AD38;
    case 0x803AD3Au: goto L_803AD3A;
    case 0x803AD3Cu: goto L_803AD3C;
    case 0x803AD3Eu: goto L_803AD3E;
    case 0x803AD40u: goto L_803AD40;
    case 0x803AD42u: goto L_803AD42;
    case 0x803AD44u: goto L_803AD44;
    case 0x803AD46u: goto L_803AD46;
    case 0x803AD48u: goto L_803AD48;
    case 0x803AD4Au: goto L_803AD4A;
    case 0x803AD4Cu: goto L_803AD4C;
    case 0x803AD4Eu: goto L_803AD4E;
    case 0x803AD50u: goto L_803AD50;
    case 0x803AD52u: goto L_803AD52;
    case 0x803AD54u: goto L_803AD54;
    case 0x803AD56u: goto L_803AD56;
    case 0x803AD58u: goto L_803AD58;
    case 0x803AD5Au: goto L_803AD5A;
    case 0x803AD5Cu: goto L_803AD5C;
    case 0x803AD5Eu: goto L_803AD5E;
    case 0x803AD60u: goto L_803AD60;
    case 0x803AD62u: goto L_803AD62;
    default: goto bad;
    }
L_803AD1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AD1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AD20: cyc -= 2; r0 = rd8(r4 + 14);
L_803AD22: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AD24: cyc -= 2; w8(r4 + 14, r0);
L_803AD26: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AD28: cyc -= 2; CMP(r0, 0x0u);
L_803AD2A: cyc -= 2; if (!fz) goto L_803AD5C;
L_803AD2C: cyc -= 2; r0 = 0x16u; NZ(r0);
L_803AD2E: cyc -= 2; w8(r4 + 12, r0);
L_803AD30: cyc -= 2; r1 = rd8(r4 + 24);
L_803AD32: cyc -= 2; SUBS(r0, r0, 0x1Au);
L_803AD34: cyc -= 2; r0 &= r1; NZ(r0);
L_803AD36: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803AD38: cyc -= 2; r0 |= r1; NZ(r0);
L_803AD3A: cyc -= 2; w8(r4 + 24, r0);
L_803AD3C: cyc -= 2; r2 = ldr32(r4 + 116);
L_803AD3E: cyc -= 2; r0 = rd8(r2 + 16);
L_803AD40: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803AD42: cyc -= 2; r0 |= r1; NZ(r0);
L_803AD44: cyc -= 2; w8(r2 + 16, r0);
L_803AD46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AD48: cyc -= 2; r1 = 0xBu; NZ(r1);
L_803AD4A: cyc -= 2; r14 = 0x8003D4Eu;
L_803AD4C: cyc -= 2; { u32 t = r14 + 1450; r14 = 0x803AD4Fu; pc = t & ~1u; goto out; }
L_803AD4E: cyc -= 2; r0 = ldr32(r4 + 84);
L_803AD50: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803AD52: cyc -= 2; r14 = 0x8003D56u;
L_803AD54: cyc -= 2; { u32 t = r14 + 1518; r14 = 0x803AD57u; pc = t & ~1u; goto out; }
L_803AD56: cyc -= 2; r14 = 0x803AD5Au;
L_803AD58: cyc -= 2; { u32 t = r14 + 2478; r14 = 0x803AD5Bu; pc = t & ~1u; goto out; }
L_803AD5A: cyc -= 2; goto L_803AD62;
L_803AD5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AD5E: cyc -= 2; r14 = 0x803AD62u;
L_803AD60: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x803AD63u; pc = t & ~1u; goto out; }
L_803AD62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AD64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1993(void)
{
    REGS();
    switch (pc) {
    case 0x803AD64u: goto L_803AD64;
    case 0x803AD66u: goto L_803AD66;
    case 0x803AD68u: goto L_803AD68;
    case 0x803AD6Au: goto L_803AD6A;
    case 0x803AD6Cu: goto L_803AD6C;
    case 0x803AD6Eu: goto L_803AD6E;
    case 0x803AD70u: goto L_803AD70;
    case 0x803AD72u: goto L_803AD72;
    case 0x803AD74u: goto L_803AD74;
    case 0x803AD76u: goto L_803AD76;
    case 0x803AD78u: goto L_803AD78;
    case 0x803AD7Au: goto L_803AD7A;
    case 0x803AD7Cu: goto L_803AD7C;
    case 0x803AD7Eu: goto L_803AD7E;
    case 0x803AD80u: goto L_803AD80;
    case 0x803AD82u: goto L_803AD82;
    case 0x803AD84u: goto L_803AD84;
    case 0x803AD86u: goto L_803AD86;
    case 0x803AD88u: goto L_803AD88;
    case 0x803AD8Au: goto L_803AD8A;
    case 0x803AD8Cu: goto L_803AD8C;
    case 0x803AD8Eu: goto L_803AD8E;
    case 0x803AD90u: goto L_803AD90;
    case 0x803AD92u: goto L_803AD92;
    case 0x803AD94u: goto L_803AD94;
    case 0x803AD96u: goto L_803AD96;
    case 0x803AD98u: goto L_803AD98;
    case 0x803AD9Au: goto L_803AD9A;
    case 0x803AD9Cu: goto L_803AD9C;
    case 0x803AD9Eu: goto L_803AD9E;
    case 0x803ADA0u: goto L_803ADA0;
    case 0x803ADA2u: goto L_803ADA2;
    case 0x803ADA4u: goto L_803ADA4;
    case 0x803ADA6u: goto L_803ADA6;
    case 0x803ADA8u: goto L_803ADA8;
    case 0x803ADAAu: goto L_803ADAA;
    case 0x803ADACu: goto L_803ADAC;
    case 0x803ADAEu: goto L_803ADAE;
    case 0x803ADB0u: goto L_803ADB0;
    case 0x803ADB2u: goto L_803ADB2;
    default: goto bad;
    }
L_803AD64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AD66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AD68: cyc -= 2; r2 = 0x80CE498u;
L_803AD6A: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AD6C: cyc -= 2; r0 = rd8(r0 + 15);
L_803AD6E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AD70: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803AD72: cyc -= 2; r1 = rd8(r4 + 10);
L_803AD74: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803AD76: cyc -= 2; ADDS(r0, r0, r1);
L_803AD78: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803AD7A: cyc -= 2; r0 &= r1; NZ(r0);
L_803AD7C: cyc -= 2; ADDS(r0, r0, r2);
L_803AD7E: cyc -= 2; r0 = rd8(r0 + 0);
L_803AD80: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AD82: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803AD84: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803AD86: cyc -= 2; w16(r4 + 54, r0);
L_803AD88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AD8A: cyc -= 2; r14 = 0x8003D8Eu;
L_803AD8C: cyc -= 2; { u32 t = r14 + 1474; r14 = 0x803AD8Fu; pc = t & ~1u; goto out; }
L_803AD8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AD90: cyc -= 2; r14 = 0x8003D94u;
L_803AD92: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x803AD95u; pc = t & ~1u; goto out; }
L_803AD94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AD96: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803AD98: cyc -= 2; r1 = rd8(r0 + 0);
L_803AD9A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AD9C: cyc -= 2; r0 &= r1; NZ(r0);
L_803AD9E: cyc -= 2; CMP(r0, 0x0u);
L_803ADA0: cyc -= 2; if (fz) goto L_803ADB2;
L_803ADA2: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_803ADA4: cyc -= 2; w8(r4 + 12, r0);
L_803ADA6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803ADA8: cyc -= 2; w8(r4 + 14, r0);
L_803ADAA: cyc -= 2; r1 = rd8(r4 + 24);
L_803ADAC: cyc -= 2; SUBS(r0, r0, 0x22u);
L_803ADAE: cyc -= 2; r0 &= r1; NZ(r0);
L_803ADB0: cyc -= 2; w8(r4 + 24, r0);
L_803ADB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803ADB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1994(void)
{
    REGS();
    switch (pc) {
    case 0x803ADB8u: goto L_803ADB8;
    case 0x803ADBAu: goto L_803ADBA;
    case 0x803ADBCu: goto L_803ADBC;
    case 0x803ADBEu: goto L_803ADBE;
    case 0x803ADC0u: goto L_803ADC0;
    case 0x803ADC2u: goto L_803ADC2;
    case 0x803ADC4u: goto L_803ADC4;
    case 0x803ADC6u: goto L_803ADC6;
    case 0x803ADC8u: goto L_803ADC8;
    case 0x803ADCAu: goto L_803ADCA;
    case 0x803ADCCu: goto L_803ADCC;
    case 0x803ADCEu: goto L_803ADCE;
    case 0x803ADD0u: goto L_803ADD0;
    case 0x803ADD2u: goto L_803ADD2;
    case 0x803ADD4u: goto L_803ADD4;
    case 0x803ADD6u: goto L_803ADD6;
    case 0x803ADD8u: goto L_803ADD8;
    case 0x803ADDAu: goto L_803ADDA;
    case 0x803ADDCu: goto L_803ADDC;
    case 0x803ADDEu: goto L_803ADDE;
    case 0x803ADE0u: goto L_803ADE0;
    case 0x803ADE2u: goto L_803ADE2;
    case 0x803ADE4u: goto L_803ADE4;
    case 0x803ADE6u: goto L_803ADE6;
    case 0x803ADE8u: goto L_803ADE8;
    case 0x803ADEAu: goto L_803ADEA;
    case 0x803ADECu: goto L_803ADEC;
    case 0x803ADEEu: goto L_803ADEE;
    case 0x803ADF0u: goto L_803ADF0;
    case 0x803ADF2u: goto L_803ADF2;
    case 0x803ADF4u: goto L_803ADF4;
    case 0x803ADF6u: goto L_803ADF6;
    case 0x803ADF8u: goto L_803ADF8;
    case 0x803ADFAu: goto L_803ADFA;
    case 0x803ADFCu: goto L_803ADFC;
    case 0x803ADFEu: goto L_803ADFE;
    case 0x803AE00u: goto L_803AE00;
    case 0x803AE02u: goto L_803AE02;
    case 0x803AE04u: goto L_803AE04;
    case 0x803AE06u: goto L_803AE06;
    case 0x803AE08u: goto L_803AE08;
    case 0x803AE0Au: goto L_803AE0A;
    case 0x803AE0Cu: goto L_803AE0C;
    case 0x803AE0Eu: goto L_803AE0E;
    case 0x803AE10u: goto L_803AE10;
    case 0x803AE12u: goto L_803AE12;
    case 0x803AE14u: goto L_803AE14;
    case 0x803AE16u: goto L_803AE16;
    case 0x803AE18u: goto L_803AE18;
    default: goto bad;
    }
L_803ADB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803ADBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803ADBC: cyc -= 2; r2 = 0x80CE498u;
L_803ADBE: cyc -= 2; r0 = ldr32(r4 + 80);
L_803ADC0: cyc -= 2; r0 = rd8(r0 + 15);
L_803ADC2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803ADC4: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803ADC6: cyc -= 2; r1 = rd8(r4 + 10);
L_803ADC8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803ADCA: cyc -= 2; ADDS(r0, r0, r1);
L_803ADCC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803ADCE: cyc -= 2; r0 &= r1; NZ(r0);
L_803ADD0: cyc -= 2; ADDS(r0, r0, r2);
L_803ADD2: cyc -= 2; r0 = rd8(r0 + 0);
L_803ADD4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ADD6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803ADD8: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803ADDA: cyc -= 2; w16(r4 + 54, r0);
L_803ADDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803ADDE: cyc -= 2; r14 = 0x8003DE2u;
L_803ADE0: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x803ADE3u; pc = t & ~1u; goto out; }
L_803ADE2: cyc -= 2; r0 = rd8(r4 + 14);
L_803ADE4: cyc -= 2; CMP(r0, 0x0u);
L_803ADE6: cyc -= 2; if (fz) goto L_803ADF2;
L_803ADE8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803ADEA: cyc -= 2; w8(r4 + 14, r0);
L_803ADEC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803ADEE: cyc -= 2; CMP(r0, 0x0u);
L_803ADF0: cyc -= 2; if (!fz) { pc = 0x803AE20u; goto out; }
L_803ADF2: cyc -= 2; r0 = ldr32(r4 + 80);
L_803ADF4: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803ADF6: cyc -= 2; r1 = rd8(r0 + 0);
L_803ADF8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803ADFA: cyc -= 2; r0 &= r1; NZ(r0);
L_803ADFC: cyc -= 2; CMP(r0, 0x0u);
L_803ADFE: cyc -= 2; if (fz) { pc = 0x803AE20u; goto out; }
L_803AE00: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_803AE02: cyc -= 2; w8(r4 + 12, r0);
L_803AE04: cyc -= 2; r1 = rd8(r4 + 24);
L_803AE06: cyc -= 2; SUBS(r0, r0, 0x21u);
L_803AE08: cyc -= 2; r0 &= r1; NZ(r0);
L_803AE0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803AE0C: cyc -= 2; r0 |= r1; NZ(r0);
L_803AE0E: cyc -= 2; w8(r4 + 24, r0);
L_803AE10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AE12: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803AE14: cyc -= 2; r14 = 0x8003E18u;
L_803AE16: cyc -= 2; { u32 t = r14 + 1248; r14 = 0x803AE19u; pc = t & ~1u; goto out; }
L_803AE18: cyc -= 2; { pc = 0x803AE30u; goto out; }
    pc = 0x803AE1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1995(void)
{
    REGS();
    switch (pc) {
    case 0x803AE20u: goto L_803AE20;
    case 0x803AE22u: goto L_803AE22;
    case 0x803AE24u: goto L_803AE24;
    case 0x803AE26u: goto L_803AE26;
    case 0x803AE28u: goto L_803AE28;
    case 0x803AE2Au: goto L_803AE2A;
    case 0x803AE2Cu: goto L_803AE2C;
    case 0x803AE2Eu: goto L_803AE2E;
    case 0x803AE30u: goto L_803AE30;
    default: goto bad;
    }
L_803AE20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AE22: cyc -= 2; r14 = 0x803AE26u;
L_803AE24: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x803AE27u; pc = t & ~1u; goto out; }
L_803AE26: cyc -= 2; CMP(r0, 0x0u);
L_803AE28: cyc -= 2; if (!fz) goto L_803AE30;
L_803AE2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AE2C: cyc -= 2; r14 = 0x806EE30u;
L_803AE2E: cyc -= 2; { u32 t = r14 + 684; r14 = 0x803AE31u; pc = t & ~1u; goto out; }
L_803AE30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AE32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1996(void)
{
    REGS();
    switch (pc) {
    case 0x803AE34u: goto L_803AE34;
    case 0x803AE36u: goto L_803AE36;
    case 0x803AE38u: goto L_803AE38;
    case 0x803AE3Au: goto L_803AE3A;
    case 0x803AE3Cu: goto L_803AE3C;
    case 0x803AE3Eu: goto L_803AE3E;
    case 0x803AE40u: goto L_803AE40;
    case 0x803AE42u: goto L_803AE42;
    case 0x803AE44u: goto L_803AE44;
    case 0x803AE46u: goto L_803AE46;
    case 0x803AE48u: goto L_803AE48;
    case 0x803AE4Au: goto L_803AE4A;
    case 0x803AE4Cu: goto L_803AE4C;
    case 0x803AE4Eu: goto L_803AE4E;
    case 0x803AE50u: goto L_803AE50;
    case 0x803AE52u: goto L_803AE52;
    case 0x803AE54u: goto L_803AE54;
    case 0x803AE56u: goto L_803AE56;
    case 0x803AE58u: goto L_803AE58;
    case 0x803AE5Au: goto L_803AE5A;
    case 0x803AE5Cu: goto L_803AE5C;
    case 0x803AE5Eu: goto L_803AE5E;
    case 0x803AE60u: goto L_803AE60;
    case 0x803AE62u: goto L_803AE62;
    case 0x803AE64u: goto L_803AE64;
    case 0x803AE66u: goto L_803AE66;
    case 0x803AE68u: goto L_803AE68;
    case 0x803AE6Au: goto L_803AE6A;
    case 0x803AE6Cu: goto L_803AE6C;
    case 0x803AE6Eu: goto L_803AE6E;
    case 0x803AE70u: goto L_803AE70;
    case 0x803AE72u: goto L_803AE72;
    case 0x803AE74u: goto L_803AE74;
    case 0x803AE76u: goto L_803AE76;
    case 0x803AE78u: goto L_803AE78;
    case 0x803AE7Au: goto L_803AE7A;
    case 0x803AE7Cu: goto L_803AE7C;
    case 0x803AE7Eu: goto L_803AE7E;
    case 0x803AE80u: goto L_803AE80;
    default: goto bad;
    }
L_803AE34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AE36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AE38: cyc -= 2; r2 = 0x80CE498u;
L_803AE3A: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AE3C: cyc -= 2; r0 = rd8(r0 + 15);
L_803AE3E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AE40: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803AE42: cyc -= 2; r1 = rd8(r4 + 10);
L_803AE44: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803AE46: cyc -= 2; ADDS(r0, r0, r1);
L_803AE48: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803AE4A: cyc -= 2; r0 &= r1; NZ(r0);
L_803AE4C: cyc -= 2; ADDS(r0, r0, r2);
L_803AE4E: cyc -= 2; r0 = rd8(r0 + 0);
L_803AE50: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AE52: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803AE54: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803AE56: cyc -= 2; w16(r4 + 54, r0);
L_803AE58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AE5A: cyc -= 2; r14 = 0x8003E5Eu;
L_803AE5C: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x803AE5Fu; pc = t & ~1u; goto out; }
L_803AE5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AE60: cyc -= 2; r14 = 0x8003E64u;
L_803AE62: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x803AE65u; pc = t & ~1u; goto out; }
L_803AE64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AE66: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803AE68: cyc -= 2; r1 = rd8(r0 + 0);
L_803AE6A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AE6C: cyc -= 2; r0 &= r1; NZ(r0);
L_803AE6E: cyc -= 2; CMP(r0, 0x0u);
L_803AE70: cyc -= 2; if (fz) goto L_803AE80;
L_803AE72: cyc -= 2; r1 = rd8(r4 + 16);
L_803AE74: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AE76: cyc -= 2; r0 |= r1; NZ(r0);
L_803AE78: cyc -= 2; w8(r4 + 16, r0);
L_803AE7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AE7C: cyc -= 2; r14 = 0x803AE80u;
L_803AE7E: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x803AE81u; pc = t & ~1u; goto out; }
L_803AE80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1997(void)
{
    REGS();
    switch (pc) {
    case 0x803AE88u: goto L_803AE88;
    case 0x803AE8Au: goto L_803AE8A;
    case 0x803AE8Cu: goto L_803AE8C;
    case 0x803AE8Eu: goto L_803AE8E;
    case 0x803AE90u: goto L_803AE90;
    case 0x803AE92u: goto L_803AE92;
    case 0x803AE94u: goto L_803AE94;
    case 0x803AE96u: goto L_803AE96;
    case 0x803AE98u: goto L_803AE98;
    case 0x803AE9Au: goto L_803AE9A;
    case 0x803AE9Cu: goto L_803AE9C;
    case 0x803AE9Eu: goto L_803AE9E;
    case 0x803AEA0u: goto L_803AEA0;
    case 0x803AEA2u: goto L_803AEA2;
    case 0x803AEA4u: goto L_803AEA4;
    case 0x803AEA6u: goto L_803AEA6;
    case 0x803AEA8u: goto L_803AEA8;
    case 0x803AEAAu: goto L_803AEAA;
    case 0x803AEACu: goto L_803AEAC;
    case 0x803AEAEu: goto L_803AEAE;
    case 0x803AEB0u: goto L_803AEB0;
    case 0x803AEB2u: goto L_803AEB2;
    case 0x803AEB4u: goto L_803AEB4;
    case 0x803AEB6u: goto L_803AEB6;
    case 0x803AEB8u: goto L_803AEB8;
    default: goto bad;
    }
L_803AE88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AE8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AE8C: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_803AE8E: cyc -= 2; w8(r4 + 12, r0);
L_803AE90: cyc -= 2; r1 = rd8(r4 + 16);
L_803AE92: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803AE94: cyc -= 2; r0 &= r1; NZ(r0);
L_803AE96: cyc -= 2; w8(r4 + 16, r0);
L_803AE98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AE9A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_803AE9C: cyc -= 2; r14 = 0x8003EA0u;
L_803AE9E: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x803AEA1u; pc = t & ~1u; goto out; }
L_803AEA0: cyc -= 2; r2 = 0x80CE498u;
L_803AEA2: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AEA4: cyc -= 2; r0 = rd8(r0 + 15);
L_803AEA6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AEA8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803AEAA: cyc -= 2; r0 &= r1; NZ(r0);
L_803AEAC: cyc -= 2; ADDS(r0, r0, r2);
L_803AEAE: cyc -= 2; r0 = rd8(r0 + 0);
L_803AEB0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AEB2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803AEB4: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803AEB6: cyc -= 2; w16(r4 + 54, r0);
L_803AEB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AEBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1998(void)
{
    REGS();
    switch (pc) {
    case 0x803AEC0u: goto L_803AEC0;
    case 0x803AEC2u: goto L_803AEC2;
    case 0x803AEC4u: goto L_803AEC4;
    case 0x803AEC6u: goto L_803AEC6;
    case 0x803AEC8u: goto L_803AEC8;
    case 0x803AECAu: goto L_803AECA;
    case 0x803AECCu: goto L_803AECC;
    case 0x803AECEu: goto L_803AECE;
    case 0x803AED0u: goto L_803AED0;
    case 0x803AED2u: goto L_803AED2;
    case 0x803AED4u: goto L_803AED4;
    case 0x803AED6u: goto L_803AED6;
    case 0x803AED8u: goto L_803AED8;
    case 0x803AEDAu: goto L_803AEDA;
    case 0x803AEDCu: goto L_803AEDC;
    case 0x803AEDEu: goto L_803AEDE;
    case 0x803AEE0u: goto L_803AEE0;
    case 0x803AEE2u: goto L_803AEE2;
    case 0x803AEE4u: goto L_803AEE4;
    case 0x803AEE6u: goto L_803AEE6;
    case 0x803AEE8u: goto L_803AEE8;
    case 0x803AEEAu: goto L_803AEEA;
    case 0x803AEECu: goto L_803AEEC;
    case 0x803AEEEu: goto L_803AEEE;
    case 0x803AEF0u: goto L_803AEF0;
    case 0x803AEF2u: goto L_803AEF2;
    case 0x803AEF4u: goto L_803AEF4;
    case 0x803AEF6u: goto L_803AEF6;
    case 0x803AEF8u: goto L_803AEF8;
    case 0x803AEFAu: goto L_803AEFA;
    case 0x803AEFCu: goto L_803AEFC;
    case 0x803AEFEu: goto L_803AEFE;
    case 0x803AF00u: goto L_803AF00;
    case 0x803AF02u: goto L_803AF02;
    case 0x803AF04u: goto L_803AF04;
    case 0x803AF06u: goto L_803AF06;
    case 0x803AF08u: goto L_803AF08;
    case 0x803AF0Au: goto L_803AF0A;
    default: goto bad;
    }
L_803AEC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AEC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AEC4: cyc -= 2; r14 = 0x8003EC8u;
L_803AEC6: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x803AEC9u; pc = t & ~1u; goto out; }
L_803AEC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803AECA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803AECC: cyc -= 2; r1 = rd8(r0 + 0);
L_803AECE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AED0: cyc -= 2; r0 &= r1; NZ(r0);
L_803AED2: cyc -= 2; CMP(r0, 0x0u);
L_803AED4: cyc -= 2; if (fz) goto L_803AEEA;
L_803AED6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803AED8: cyc -= 2; w8(r4 + 12, r0);
L_803AEDA: cyc -= 2; r1 = rd8(r4 + 24);
L_803AEDC: cyc -= 2; SUBS(r0, r0, 0x24u);
L_803AEDE: cyc -= 2; r0 &= r1; NZ(r0);
L_803AEE0: cyc -= 2; w8(r4 + 24, r0);
L_803AEE2: cyc -= 2; r0 = ldr32(r4 + 84);
L_803AEE4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803AEE6: cyc -= 2; r14 = 0x8003EEAu;
L_803AEE8: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x803AEEBu; pc = t & ~1u; goto out; }
L_803AEEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803AEEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AEEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AEF0: cyc -= 2; r14 = 0x803AEF4u;
L_803AEF2: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x803AEF5u; pc = t & ~1u; goto out; }
L_803AEF4: cyc -= 2; r0 = ldr32(r4 + 84);
L_803AEF6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803AEF8: cyc -= 2; r1 = rd8(r0 + 0);
L_803AEFA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803AEFC: cyc -= 2; r0 &= r1; NZ(r0);
L_803AEFE: cyc -= 2; CMP(r0, 0x0u);
L_803AF00: cyc -= 2; if (fz) goto L_803AF0A;
L_803AF02: cyc -= 2; r0 = 0x21u; NZ(r0);
L_803AF04: cyc -= 2; w8(r4 + 12, r0);
L_803AF06: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803AF08: cyc -= 2; w8(r4 + 14, r0);
L_803AF0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1999(void)
{
    REGS();
    switch (pc) {
    case 0x803AF0Cu: goto L_803AF0C;
    case 0x803AF0Eu: goto L_803AF0E;
    case 0x803AF10u: goto L_803AF10;
    case 0x803AF12u: goto L_803AF12;
    case 0x803AF14u: goto L_803AF14;
    case 0x803AF16u: goto L_803AF16;
    case 0x803AF18u: goto L_803AF18;
    case 0x803AF1Au: goto L_803AF1A;
    case 0x803AF1Cu: goto L_803AF1C;
    case 0x803AF1Eu: goto L_803AF1E;
    case 0x803AF20u: goto L_803AF20;
    case 0x803AF22u: goto L_803AF22;
    case 0x803AF24u: goto L_803AF24;
    case 0x803AF26u: goto L_803AF26;
    case 0x803AF28u: goto L_803AF28;
    case 0x803AF2Au: goto L_803AF2A;
    case 0x803AF2Cu: goto L_803AF2C;
    case 0x803AF2Eu: goto L_803AF2E;
    case 0x803AF30u: goto L_803AF30;
    case 0x803AF32u: goto L_803AF32;
    case 0x803AF34u: goto L_803AF34;
    case 0x803AF36u: goto L_803AF36;
    case 0x803AF38u: goto L_803AF38;
    case 0x803AF3Au: goto L_803AF3A;
    case 0x803AF3Cu: goto L_803AF3C;
    case 0x803AF3Eu: goto L_803AF3E;
    case 0x803AF40u: goto L_803AF40;
    case 0x803AF42u: goto L_803AF42;
    case 0x803AF44u: goto L_803AF44;
    case 0x803AF46u: goto L_803AF46;
    case 0x803AF48u: goto L_803AF48;
    case 0x803AF4Au: goto L_803AF4A;
    case 0x803AF4Cu: goto L_803AF4C;
    default: goto bad;
    }
L_803AF0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803AF0E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803AF10: cyc -= 2; r0 = rd8(r2 + 14);
L_803AF12: cyc -= 2; CMP(r0, 0x0u);
L_803AF14: cyc -= 2; if (fz) goto L_803AF1A;
L_803AF16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AF18: cyc -= 2; goto L_803AF34;
L_803AF1A: cyc -= 2; r3 = ldr16(r2 + 54);
L_803AF1C: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803AF1E: cyc -= 2; r1 = ldrsh(r2 + r0);
L_803AF20: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803AF22: cyc -= 2; SUBS(r0, 0u, r0);
L_803AF24: cyc -= 2; CMP(r1, r0);
L_803AF26: cyc -= 2; if (fz || fn != fv) goto L_803AF2E;
L_803AF28: cyc -= 2; SUBS(r0, r3, 0x2u);
L_803AF2A: cyc -= 2; w16(r2 + 54, r0);
L_803AF2C: cyc -= 2; goto L_803AF36;
L_803AF2E: cyc -= 2; r0 = 0x22u; NZ(r0);
L_803AF30: cyc -= 2; w8(r2 + 12, r0);
L_803AF32: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803AF34: cyc -= 2; w8(r2 + 14, r0);
L_803AF36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803AF38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803AF3A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803AF3C: cyc -= 2; r0 = rd8(r1 + 14);
L_803AF3E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803AF40: cyc -= 2; w8(r1 + 14, r0);
L_803AF42: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AF44: cyc -= 2; CMP(r0, 0x0u);
L_803AF46: cyc -= 2; if (!fz) goto L_803AF4C;
L_803AF48: cyc -= 2; r0 = 0x23u; NZ(r0);
L_803AF4A: cyc -= 2; w8(r1 + 12, r0);
L_803AF4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AF4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2000(void)
{
    REGS();
    switch (pc) {
    case 0x803AF50u: goto L_803AF50;
    case 0x803AF52u: goto L_803AF52;
    case 0x803AF54u: goto L_803AF54;
    case 0x803AF56u: goto L_803AF56;
    case 0x803AF58u: goto L_803AF58;
    case 0x803AF5Au: goto L_803AF5A;
    case 0x803AF5Cu: goto L_803AF5C;
    case 0x803AF5Eu: goto L_803AF5E;
    case 0x803AF60u: goto L_803AF60;
    case 0x803AF62u: goto L_803AF62;
    case 0x803AF64u: goto L_803AF64;
    case 0x803AF66u: goto L_803AF66;
    case 0x803AF68u: goto L_803AF68;
    case 0x803AF6Au: goto L_803AF6A;
    case 0x803AF6Cu: goto L_803AF6C;
    case 0x803AF6Eu: goto L_803AF6E;
    case 0x803AF70u: goto L_803AF70;
    case 0x803AF72u: goto L_803AF72;
    case 0x803AF74u: goto L_803AF74;
    case 0x803AF76u: goto L_803AF76;
    case 0x803AF78u: goto L_803AF78;
    case 0x803AF7Au: goto L_803AF7A;
    case 0x803AF7Cu: goto L_803AF7C;
    case 0x803AF7Eu: goto L_803AF7E;
    case 0x803AF80u: goto L_803AF80;
    case 0x803AF82u: goto L_803AF82;
    case 0x803AF84u: goto L_803AF84;
    case 0x803AF86u: goto L_803AF86;
    case 0x803AF88u: goto L_803AF88;
    default: goto bad;
    }
L_803AF50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803AF52: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803AF54: cyc -= 2; r1 = ldr16(r3 + 54);
L_803AF56: cyc -= 2; r2 = 0x36u; NZ(r2);
L_803AF58: cyc -= 2; r0 = ldrsh(r3 + r2);
L_803AF5A: cyc -= 2; CMP(r0, 0x0u);
L_803AF5C: cyc -= 2; if (fn == fv) goto L_803AF64;
L_803AF5E: cyc -= 2; ADDS(r0, r1, 0x4u);
L_803AF60: cyc -= 2; w16(r3 + 54, r0);
L_803AF62: cyc -= 2; goto L_803AF88;
L_803AF64: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803AF66: cyc -= 2; r0 = 0x24u; NZ(r0);
L_803AF68: cyc -= 2; w8(r3 + 12, r0);
L_803AF6A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_803AF6C: cyc -= 2; w8(r3 + 14, r0);
L_803AF6E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_803AF70: cyc -= 2; ADDS(r1, r1, 0x84u);
L_803AF72: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803AF74: cyc -= 2; w8(r1 + 0, r0);
L_803AF76: cyc -= 2; w16(r3 + 54, r2);
L_803AF78: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_803AF7A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803AF7C: cyc -= 2; r14 = 0x807FF80u;
L_803AF7E: cyc -= 2; { u32 t = r14 + 964; r14 = 0x803AF81u; pc = t & ~1u; goto out; }
L_803AF80: cyc -= 2; r0 = 0xACu; NZ(r0);
L_803AF82: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803AF84: cyc -= 2; r14 = 0x80A1F88u;
L_803AF86: cyc -= 2; { u32 t = r14 + 2808; r14 = 0x803AF89u; pc = t & ~1u; goto out; }
L_803AF88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AF8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2001(void)
{
    REGS();
    switch (pc) {
    case 0x803AF8Cu: goto L_803AF8C;
    case 0x803AF8Eu: goto L_803AF8E;
    case 0x803AF90u: goto L_803AF90;
    case 0x803AF92u: goto L_803AF92;
    case 0x803AF94u: goto L_803AF94;
    case 0x803AF96u: goto L_803AF96;
    case 0x803AF98u: goto L_803AF98;
    case 0x803AF9Au: goto L_803AF9A;
    case 0x803AF9Cu: goto L_803AF9C;
    case 0x803AF9Eu: goto L_803AF9E;
    case 0x803AFA0u: goto L_803AFA0;
    case 0x803AFA2u: goto L_803AFA2;
    case 0x803AFA4u: goto L_803AFA4;
    case 0x803AFA6u: goto L_803AFA6;
    case 0x803AFA8u: goto L_803AFA8;
    case 0x803AFAAu: goto L_803AFAA;
    case 0x803AFACu: goto L_803AFAC;
    case 0x803AFAEu: goto L_803AFAE;
    case 0x803AFB0u: goto L_803AFB0;
    case 0x803AFB2u: goto L_803AFB2;
    case 0x803AFB4u: goto L_803AFB4;
    case 0x803AFB6u: goto L_803AFB6;
    case 0x803AFB8u: goto L_803AFB8;
    default: goto bad;
    }
L_803AF8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803AF8E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803AF90: cyc -= 2; r0 = rd8(r2 + 14);
L_803AF92: cyc -= 2; SUBS(r1, r0, 0x1u);
L_803AF94: cyc -= 2; w8(r2 + 14, r1);
L_803AF96: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AF98: cyc -= 2; CMP(r0, 0x0u);
L_803AF9A: cyc -= 2; if (!fz) goto L_803AFA2;
L_803AF9C: cyc -= 2; r0 = 0x25u; NZ(r0);
L_803AF9E: cyc -= 2; w8(r2 + 12, r0);
L_803AFA0: cyc -= 2; goto L_803AFB8;
L_803AFA2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803AFA4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803AFA6: cyc -= 2; CMP(r0, 0x46u);
L_803AFA8: cyc -= 2; if (!fc || fz) goto L_803AFB8;
L_803AFAA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803AFAC: cyc -= 2; r1 &= r0; NZ(r1);
L_803AFAE: cyc -= 2; CMP(r1, 0x0u);
L_803AFB0: cyc -= 2; if (!fz) goto L_803AFB8;
L_803AFB2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803AFB4: cyc -= 2; r14 = 0x803AFB8u;
L_803AFB6: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x803AFB9u; pc = t & ~1u; goto out; }
L_803AFB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AFBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2002(void)
{
    REGS();
    switch (pc) {
    case 0x803AFBCu: goto L_803AFBC;
    case 0x803AFBEu: goto L_803AFBE;
    case 0x803AFC0u: goto L_803AFC0;
    case 0x803AFC2u: goto L_803AFC2;
    case 0x803AFC4u: goto L_803AFC4;
    case 0x803AFC6u: goto L_803AFC6;
    case 0x803AFC8u: goto L_803AFC8;
    case 0x803AFCAu: goto L_803AFCA;
    case 0x803AFCCu: goto L_803AFCC;
    case 0x803AFCEu: goto L_803AFCE;
    case 0x803AFD0u: goto L_803AFD0;
    case 0x803AFD2u: goto L_803AFD2;
    case 0x803AFD4u: goto L_803AFD4;
    case 0x803AFD6u: goto L_803AFD6;
    case 0x803AFD8u: goto L_803AFD8;
    case 0x803AFDAu: goto L_803AFDA;
    case 0x803AFDCu: goto L_803AFDC;
    case 0x803AFDEu: goto L_803AFDE;
    case 0x803AFE0u: goto L_803AFE0;
    default: goto bad;
    }
L_803AFBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803AFBE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803AFC0: cyc -= 2; r3 = ldr16(r2 + 54);
L_803AFC2: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803AFC4: cyc -= 2; r1 = ldrsh(r2 + r0);
L_803AFC6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_803AFC8: cyc -= 2; SUBS(r0, 0u, r0);
L_803AFCA: cyc -= 2; CMP(r1, r0);
L_803AFCC: cyc -= 2; if (fz || fn != fv) goto L_803AFD4;
L_803AFCE: cyc -= 2; SUBS(r0, r3, 0x1u);
L_803AFD0: cyc -= 2; w16(r2 + 54, r0);
L_803AFD2: cyc -= 2; goto L_803AFE0;
L_803AFD4: cyc -= 2; r0 = 0x26u; NZ(r0);
L_803AFD6: cyc -= 2; w8(r2 + 12, r0);
L_803AFD8: cyc -= 2; r0 = ldr32(r2 + 84);
L_803AFDA: cyc -= 2; r1 = 0x6u; NZ(r1);
L_803AFDC: cyc -= 2; r14 = 0x8003FE0u;
L_803AFDE: cyc -= 2; { u32 t = r14 + 868; r14 = 0x803AFE1u; pc = t & ~1u; goto out; }
L_803AFE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803AFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2003(void)
{
    REGS();
    switch (pc) {
    case 0x803AFE4u: goto L_803AFE4;
    case 0x803AFE6u: goto L_803AFE6;
    case 0x803AFE8u: goto L_803AFE8;
    case 0x803AFEAu: goto L_803AFEA;
    case 0x803AFECu: goto L_803AFEC;
    case 0x803AFEEu: goto L_803AFEE;
    case 0x803AFF0u: goto L_803AFF0;
    case 0x803AFF2u: goto L_803AFF2;
    case 0x803AFF4u: goto L_803AFF4;
    case 0x803AFF6u: goto L_803AFF6;
    case 0x803AFF8u: goto L_803AFF8;
    case 0x803AFFAu: goto L_803AFFA;
    case 0x803AFFCu: goto L_803AFFC;
    case 0x803AFFEu: goto L_803AFFE;
    case 0x803B000u: goto L_803B000;
    case 0x803B002u: goto L_803B002;
    case 0x803B004u: goto L_803B004;
    case 0x803B006u: goto L_803B006;
    case 0x803B008u: goto L_803B008;
    case 0x803B00Au: goto L_803B00A;
    case 0x803B00Cu: goto L_803B00C;
    case 0x803B00Eu: goto L_803B00E;
    case 0x803B010u: goto L_803B010;
    case 0x803B012u: goto L_803B012;
    case 0x803B014u: goto L_803B014;
    case 0x803B016u: goto L_803B016;
    case 0x803B018u: goto L_803B018;
    case 0x803B01Au: goto L_803B01A;
    case 0x803B01Cu: goto L_803B01C;
    case 0x803B01Eu: goto L_803B01E;
    case 0x803B020u: goto L_803B020;
    case 0x803B022u: goto L_803B022;
    case 0x803B024u: goto L_803B024;
    case 0x803B026u: goto L_803B026;
    case 0x803B028u: goto L_803B028;
    case 0x803B02Au: goto L_803B02A;
    case 0x803B02Cu: goto L_803B02C;
    case 0x803B02Eu: goto L_803B02E;
    case 0x803B030u: goto L_803B030;
    case 0x803B032u: goto L_803B032;
    case 0x803B034u: goto L_803B034;
    case 0x803B036u: goto L_803B036;
    case 0x803B038u: goto L_803B038;
    case 0x803B03Au: goto L_803B03A;
    case 0x803B03Cu: goto L_803B03C;
    default: goto bad;
    }
L_803AFE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803AFE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803AFE8: cyc -= 2; r2 = 0x80CE498u;
L_803AFEA: cyc -= 2; r0 = ldr32(r4 + 80);
L_803AFEC: cyc -= 2; r0 = rd8(r0 + 15);
L_803AFEE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803AFF0: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803AFF2: cyc -= 2; r1 = rd8(r4 + 10);
L_803AFF4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803AFF6: cyc -= 2; ADDS(r0, r0, r1);
L_803AFF8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803AFFA: cyc -= 2; r0 &= r1; NZ(r0);
L_803AFFC: cyc -= 2; ADDS(r0, r0, r2);
L_803AFFE: cyc -= 2; r0 = rd8(r0 + 0);
L_803B000: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B002: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803B004: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803B006: cyc -= 2; w16(r4 + 54, r0);
L_803B008: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B00A: cyc -= 2; r14 = 0x803B00Eu;
L_803B00C: cyc -= 2; { u32 t = r14 + 1214; r14 = 0x803B00Fu; pc = t & ~1u; goto out; }
L_803B00E: cyc -= 2; r0 = ldr32(r4 + 84);
L_803B010: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803B012: cyc -= 2; r1 = rd8(r0 + 0);
L_803B014: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B016: cyc -= 2; r0 &= r1; NZ(r0);
L_803B018: cyc -= 2; CMP(r0, 0x0u);
L_803B01A: cyc -= 2; if (fz) goto L_803B03C;
L_803B01C: cyc -= 2; r0 = 0x27u; NZ(r0);
L_803B01E: cyc -= 2; w8(r4 + 12, r0);
L_803B020: cyc -= 2; r1 = rd8(r4 + 24);
L_803B022: cyc -= 2; SUBS(r0, r0, 0x2Bu);
L_803B024: cyc -= 2; r0 &= r1; NZ(r0);
L_803B026: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B028: cyc -= 2; r0 |= r1; NZ(r0);
L_803B02A: cyc -= 2; w8(r4 + 24, r0);
L_803B02C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B02E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803B030: cyc -= 2; r14 = 0x8004034u;
L_803B032: cyc -= 2; { u32 t = r14 + 708; r14 = 0x803B035u; pc = t & ~1u; goto out; }
L_803B034: cyc -= 2; r0 = ldr32(r4 + 84);
L_803B036: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803B038: cyc -= 2; r14 = 0x800403Cu;
L_803B03A: cyc -= 2; { u32 t = r14 + 776; r14 = 0x803B03Du; pc = t & ~1u; goto out; }
L_803B03C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B03Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2004(void)
{
    REGS();
    switch (pc) {
    case 0x803B044u: goto L_803B044;
    case 0x803B046u: goto L_803B046;
    case 0x803B048u: goto L_803B048;
    case 0x803B04Au: goto L_803B04A;
    case 0x803B04Cu: goto L_803B04C;
    case 0x803B04Eu: goto L_803B04E;
    case 0x803B050u: goto L_803B050;
    case 0x803B052u: goto L_803B052;
    case 0x803B054u: goto L_803B054;
    case 0x803B056u: goto L_803B056;
    case 0x803B058u: goto L_803B058;
    case 0x803B05Au: goto L_803B05A;
    case 0x803B05Cu: goto L_803B05C;
    case 0x803B05Eu: goto L_803B05E;
    case 0x803B060u: goto L_803B060;
    case 0x803B062u: goto L_803B062;
    case 0x803B064u: goto L_803B064;
    case 0x803B066u: goto L_803B066;
    case 0x803B068u: goto L_803B068;
    case 0x803B06Au: goto L_803B06A;
    case 0x803B06Cu: goto L_803B06C;
    case 0x803B06Eu: goto L_803B06E;
    case 0x803B070u: goto L_803B070;
    case 0x803B072u: goto L_803B072;
    case 0x803B074u: goto L_803B074;
    case 0x803B076u: goto L_803B076;
    case 0x803B078u: goto L_803B078;
    case 0x803B07Au: goto L_803B07A;
    case 0x803B07Cu: goto L_803B07C;
    case 0x803B07Eu: goto L_803B07E;
    case 0x803B080u: goto L_803B080;
    case 0x803B082u: goto L_803B082;
    case 0x803B084u: goto L_803B084;
    case 0x803B086u: goto L_803B086;
    default: goto bad;
    }
L_803B044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B046: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B048: cyc -= 2; r14 = 0x800404Cu;
L_803B04A: cyc -= 2; { u32 t = r14 + 772; r14 = 0x803B04Du; pc = t & ~1u; goto out; }
L_803B04C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B04E: cyc -= 2; r14 = 0x8004052u;
L_803B050: cyc -= 2; { u32 t = r14 + 698; r14 = 0x803B053u; pc = t & ~1u; goto out; }
L_803B052: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B054: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803B056: cyc -= 2; r1 = rd8(r0 + 0);
L_803B058: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B05A: cyc -= 2; r0 &= r1; NZ(r0);
L_803B05C: cyc -= 2; CMP(r0, 0x0u);
L_803B05E: cyc -= 2; if (fz) goto L_803B06E;
L_803B060: cyc -= 2; r1 = rd8(r4 + 16);
L_803B062: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B064: cyc -= 2; r0 |= r1; NZ(r0);
L_803B066: cyc -= 2; w8(r4 + 16, r0);
L_803B068: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B06A: cyc -= 2; r14 = 0x803B06Eu;
L_803B06C: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x803B06Fu; pc = t & ~1u; goto out; }
L_803B06E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B070: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803B072: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803B074: cyc -= 2; r0 = 0x29u; NZ(r0);
L_803B076: cyc -= 2; w8(r2 + 12, r0);
L_803B078: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_803B07A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_803B07C: cyc -= 2; w32(r2 + 32, r0);
L_803B07E: cyc -= 2; r0 = rd8(r2 + 10);
L_803B080: cyc -= 2; CMP(r0, 0x0u);
L_803B082: cyc -= 2; if (!fz) { pc = 0x803B08Cu; goto out; }
L_803B084: cyc -= 2; r0 = 0x80FC8A8u;
L_803B086: cyc -= 2; { pc = 0x803B08Eu; goto out; }
    pc = 0x803B088u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2005(void)
{
    REGS();
    switch (pc) {
    case 0x803B08Cu: goto L_803B08C;
    case 0x803B08Eu: goto L_803B08E;
    case 0x803B090u: goto L_803B090;
    case 0x803B092u: goto L_803B092;
    case 0x803B094u: goto L_803B094;
    case 0x803B096u: goto L_803B096;
    case 0x803B098u: goto L_803B098;
    case 0x803B09Au: goto L_803B09A;
    case 0x803B09Cu: goto L_803B09C;
    case 0x803B09Eu: goto L_803B09E;
    case 0x803B0A0u: goto L_803B0A0;
    case 0x803B0A2u: goto L_803B0A2;
    case 0x803B0A4u: goto L_803B0A4;
    case 0x803B0A6u: goto L_803B0A6;
    case 0x803B0A8u: goto L_803B0A8;
    case 0x803B0AAu: goto L_803B0AA;
    default: goto bad;
    }
L_803B08C: cyc -= 2; r0 = 0x80FC8B8u;
L_803B08E: cyc -= 2; w32(r2 + 72, r0);
L_803B090: cyc -= 2; r0 = ldr32(r2 + 116);
L_803B092: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803B094: cyc -= 2; w8(r0 + 12, r1);
L_803B096: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803B098: cyc -= 2; r1 = 0x20u; NZ(r1);
L_803B09A: cyc -= 2; w8(r0 + 0, r1);
L_803B09C: cyc -= 2; r0 = ldr32(r2 + 84);
L_803B09E: cyc -= 2; r1 = 0x9u; NZ(r1);
L_803B0A0: cyc -= 2; r14 = 0x80040A4u;
L_803B0A2: cyc -= 2; { u32 t = r14 + 672; r14 = 0x803B0A5u; pc = t & ~1u; goto out; }
L_803B0A4: cyc -= 2; r0 = 0x14Fu;
L_803B0A6: cyc -= 2; r14 = 0x80A20AAu;
L_803B0A8: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x803B0ABu; pc = t & ~1u; goto out; }
L_803B0AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B0ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2006(void)
{
    REGS();
    switch (pc) {
    case 0x803B0B4u: goto L_803B0B4;
    case 0x803B0B6u: goto L_803B0B6;
    case 0x803B0B8u: goto L_803B0B8;
    case 0x803B0BAu: goto L_803B0BA;
    case 0x803B0BCu: goto L_803B0BC;
    case 0x803B0BEu: goto L_803B0BE;
    case 0x803B0C0u: goto L_803B0C0;
    case 0x803B0C2u: goto L_803B0C2;
    case 0x803B0C4u: goto L_803B0C4;
    case 0x803B0C6u: goto L_803B0C6;
    case 0x803B0C8u: goto L_803B0C8;
    case 0x803B0CAu: goto L_803B0CA;
    case 0x803B0CCu: goto L_803B0CC;
    case 0x803B0CEu: goto L_803B0CE;
    case 0x803B0D0u: goto L_803B0D0;
    case 0x803B0D2u: goto L_803B0D2;
    case 0x803B0D4u: goto L_803B0D4;
    case 0x803B0D6u: goto L_803B0D6;
    case 0x803B0D8u: goto L_803B0D8;
    case 0x803B0DAu: goto L_803B0DA;
    case 0x803B0DCu: goto L_803B0DC;
    case 0x803B0DEu: goto L_803B0DE;
    case 0x803B0E0u: goto L_803B0E0;
    case 0x803B0E2u: goto L_803B0E2;
    case 0x803B0E4u: goto L_803B0E4;
    case 0x803B0E6u: goto L_803B0E6;
    case 0x803B0E8u: goto L_803B0E8;
    default: goto bad;
    }
L_803B0B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B0B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B0B8: cyc -= 2; r0 = ldr32(r4 + 84);
L_803B0BA: cyc -= 2; r14 = 0x80040BEu;
L_803B0BC: cyc -= 2; { u32 t = r14 + 658; r14 = 0x803B0BFu; pc = t & ~1u; goto out; }
L_803B0BE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_803B0C0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_803B0C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B0C4: cyc -= 2; r14 = 0x80030C8u;
L_803B0C6: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x803B0C9u; pc = t & ~1u; goto out; }
L_803B0C8: cyc -= 2; CMP(r0, 0x0u);
L_803B0CA: cyc -= 2; if (!fz) goto L_803B0E8;
L_803B0CC: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_803B0CE: cyc -= 2; w8(r4 + 12, r0);
L_803B0D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B0D2: cyc -= 2; r1 = 0x16u; NZ(r1);
L_803B0D4: cyc -= 2; r14 = 0x80040D8u;
L_803B0D6: cyc -= 2; { u32 t = r14 + 544; r14 = 0x803B0D9u; pc = t & ~1u; goto out; }
L_803B0D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B0DA: cyc -= 2; r1 = 0x14u; NZ(r1);
L_803B0DC: cyc -= 2; r14 = 0x803B0E0u;
L_803B0DE: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x803B0E1u; pc = t & ~1u; goto out; }
L_803B0E0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803B0E2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803B0E4: cyc -= 2; r14 = 0x80800E8u;
L_803B0E6: cyc -= 2; { u32 t = r14 + 604; r14 = 0x803B0E9u; pc = t & ~1u; goto out; }
L_803B0E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2007(void)
{
    REGS();
    switch (pc) {
    case 0x803B0ECu: goto L_803B0EC;
    case 0x803B0EEu: goto L_803B0EE;
    case 0x803B0F0u: goto L_803B0F0;
    case 0x803B0F2u: goto L_803B0F2;
    case 0x803B0F4u: goto L_803B0F4;
    case 0x803B0F6u: goto L_803B0F6;
    case 0x803B0F8u: goto L_803B0F8;
    case 0x803B0FAu: goto L_803B0FA;
    case 0x803B0FCu: goto L_803B0FC;
    case 0x803B0FEu: goto L_803B0FE;
    case 0x803B100u: goto L_803B100;
    case 0x803B102u: goto L_803B102;
    case 0x803B104u: goto L_803B104;
    case 0x803B106u: goto L_803B106;
    case 0x803B108u: goto L_803B108;
    case 0x803B10Au: goto L_803B10A;
    case 0x803B10Cu: goto L_803B10C;
    case 0x803B10Eu: goto L_803B10E;
    case 0x803B110u: goto L_803B110;
    case 0x803B112u: goto L_803B112;
    case 0x803B114u: goto L_803B114;
    case 0x803B116u: goto L_803B116;
    case 0x803B118u: goto L_803B118;
    case 0x803B11Au: goto L_803B11A;
    case 0x803B11Cu: goto L_803B11C;
    case 0x803B11Eu: goto L_803B11E;
    case 0x803B120u: goto L_803B120;
    case 0x803B122u: goto L_803B122;
    case 0x803B124u: goto L_803B124;
    default: goto bad;
    }
L_803B0EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B0EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B0F0: cyc -= 2; r14 = 0x80040F4u;
L_803B0F2: cyc -= 2; { u32 t = r14 + 536; r14 = 0x803B0F5u; pc = t & ~1u; goto out; }
L_803B0F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B0F6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803B0F8: cyc -= 2; r1 = rd8(r0 + 0);
L_803B0FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B0FC: cyc -= 2; r0 &= r1; NZ(r0);
L_803B0FE: cyc -= 2; CMP(r0, 0x0u);
L_803B100: cyc -= 2; if (fz) goto L_803B124;
L_803B102: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_803B104: cyc -= 2; w8(r4 + 12, r0);
L_803B106: cyc -= 2; r1 = rd8(r4 + 16);
L_803B108: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B10A: cyc -= 2; r0 |= r1; NZ(r0);
L_803B10C: cyc -= 2; w8(r4 + 16, r0);
L_803B10E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B110: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803B112: cyc -= 2; r0 = 0x18u; NZ(r0);
L_803B114: cyc -= 2; w8(r1 + 0, r0);
L_803B116: cyc -= 2; ADDS(r1, r1, 0x6u);
L_803B118: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_803B11A: cyc -= 2; w8(r1 + 0, r0);
L_803B11C: cyc -= 2; ADDS(r1, r1, 0x39u);
L_803B11E: cyc -= 2; r0 = 0x96u; NZ(r0);
L_803B120: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803B122: cyc -= 2; w16(r1 + 0, r0);
L_803B124: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2008(void)
{
    REGS();
    switch (pc) {
    case 0x803B128u: goto L_803B128;
    case 0x803B12Au: goto L_803B12A;
    case 0x803B12Cu: goto L_803B12C;
    case 0x803B12Eu: goto L_803B12E;
    case 0x803B130u: goto L_803B130;
    case 0x803B132u: goto L_803B132;
    case 0x803B134u: goto L_803B134;
    case 0x803B136u: goto L_803B136;
    case 0x803B138u: goto L_803B138;
    case 0x803B13Au: goto L_803B13A;
    case 0x803B13Cu: goto L_803B13C;
    case 0x803B13Eu: goto L_803B13E;
    case 0x803B140u: goto L_803B140;
    case 0x803B142u: goto L_803B142;
    case 0x803B144u: goto L_803B144;
    case 0x803B146u: goto L_803B146;
    case 0x803B148u: goto L_803B148;
    case 0x803B14Au: goto L_803B14A;
    case 0x803B14Cu: goto L_803B14C;
    case 0x803B14Eu: goto L_803B14E;
    case 0x803B150u: goto L_803B150;
    case 0x803B152u: goto L_803B152;
    case 0x803B154u: goto L_803B154;
    case 0x803B156u: goto L_803B156;
    case 0x803B158u: goto L_803B158;
    case 0x803B15Au: goto L_803B15A;
    case 0x803B15Cu: goto L_803B15C;
    case 0x803B15Eu: goto L_803B15E;
    case 0x803B160u: goto L_803B160;
    case 0x803B162u: goto L_803B162;
    case 0x803B164u: goto L_803B164;
    case 0x803B166u: goto L_803B166;
    case 0x803B168u: goto L_803B168;
    case 0x803B16Au: goto L_803B16A;
    case 0x803B16Cu: goto L_803B16C;
    case 0x803B16Eu: goto L_803B16E;
    case 0x803B170u: goto L_803B170;
    case 0x803B172u: goto L_803B172;
    case 0x803B174u: goto L_803B174;
    case 0x803B176u: goto L_803B176;
    case 0x803B178u: goto L_803B178;
    case 0x803B17Au: goto L_803B17A;
    case 0x803B17Cu: goto L_803B17C;
    case 0x803B17Eu: goto L_803B17E;
    case 0x803B180u: goto L_803B180;
    case 0x803B182u: goto L_803B182;
    case 0x803B184u: goto L_803B184;
    case 0x803B186u: goto L_803B186;
    case 0x803B188u: goto L_803B188;
    case 0x803B18Au: goto L_803B18A;
    case 0x803B18Cu: goto L_803B18C;
    case 0x803B18Eu: goto L_803B18E;
    case 0x803B190u: goto L_803B190;
    case 0x803B192u: goto L_803B192;
    case 0x803B194u: goto L_803B194;
    case 0x803B196u: goto L_803B196;
    case 0x803B198u: goto L_803B198;
    case 0x803B19Au: goto L_803B19A;
    case 0x803B19Cu: goto L_803B19C;
    case 0x803B19Eu: goto L_803B19E;
    case 0x803B1A0u: goto L_803B1A0;
    case 0x803B1A2u: goto L_803B1A2;
    case 0x803B1A4u: goto L_803B1A4;
    case 0x803B1A6u: goto L_803B1A6;
    case 0x803B1A8u: goto L_803B1A8;
    case 0x803B1AAu: goto L_803B1AA;
    case 0x803B1ACu: goto L_803B1AC;
    case 0x803B1AEu: goto L_803B1AE;
    case 0x803B1B0u: goto L_803B1B0;
    case 0x803B1B2u: goto L_803B1B2;
    case 0x803B1B4u: goto L_803B1B4;
    case 0x803B1B6u: goto L_803B1B6;
    case 0x803B1B8u: goto L_803B1B8;
    case 0x803B1BAu: goto L_803B1BA;
    case 0x803B1BCu: goto L_803B1BC;
    case 0x803B1BEu: goto L_803B1BE;
    case 0x803B1C0u: goto L_803B1C0;
    case 0x803B1C2u: goto L_803B1C2;
    case 0x803B1C4u: goto L_803B1C4;
    case 0x803B1C6u: goto L_803B1C6;
    case 0x803B1C8u: goto L_803B1C8;
    case 0x803B1CAu: goto L_803B1CA;
    case 0x803B1CCu: goto L_803B1CC;
    case 0x803B1CEu: goto L_803B1CE;
    case 0x803B1D0u: goto L_803B1D0;
    case 0x803B1D2u: goto L_803B1D2;
    case 0x803B1D4u: goto L_803B1D4;
    case 0x803B1D6u: goto L_803B1D6;
    case 0x803B1D8u: goto L_803B1D8;
    case 0x803B1DAu: goto L_803B1DA;
    case 0x803B1DCu: goto L_803B1DC;
    case 0x803B1DEu: goto L_803B1DE;
    case 0x803B1E0u: goto L_803B1E0;
    case 0x803B1E2u: goto L_803B1E2;
    case 0x803B1E4u: goto L_803B1E4;
    case 0x803B1E6u: goto L_803B1E6;
    case 0x803B1E8u: goto L_803B1E8;
    case 0x803B1EAu: goto L_803B1EA;
    case 0x803B1ECu: goto L_803B1EC;
    case 0x803B1EEu: goto L_803B1EE;
    case 0x803B1F0u: goto L_803B1F0;
    case 0x803B1F2u: goto L_803B1F2;
    default: goto bad;
    }
L_803B128: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803B12A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803B12C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803B12E: cyc -= 2; r1 = rd8(r0 + 0);
L_803B130: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B132: cyc -= 2; r0 &= r1; NZ(r0);
L_803B134: cyc -= 2; CMP(r0, 0x0u);
L_803B136: cyc -= 2; if (!fz) goto L_803B144;
L_803B138: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B13A: cyc -= 2; r14 = 0x800413Eu;
L_803B13C: cyc -= 2; { u32 t = r14 + 462; r14 = 0x803B13Fu; pc = t & ~1u; goto out; }
L_803B13E: cyc -= 2; r0 = ldr32(r5 + 84);
L_803B140: cyc -= 2; r14 = 0x8004144u;
L_803B142: cyc -= 2; { u32 t = r14 + 524; r14 = 0x803B145u; pc = t & ~1u; goto out; }
L_803B144: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B146: cyc -= 2; ADDS(r0, r0, 0x45u);
L_803B148: cyc -= 2; r0 = rd8(r0 + 0);
L_803B14A: cyc -= 2; CMP(r0, 0xF4u);
L_803B14C: cyc -= 2; if (fc && !fz) { pc = 0x803B228u; goto out; }
L_803B14E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_803B150: cyc -= 2; w8(r5 + 12, r0);
L_803B152: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803B154: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803B156: cyc -= 2; r0 = 0x5DCu;
L_803B158: cyc -= 2; w16(r1 + 0, r0);
L_803B15A: cyc -= 2; r1 = rd8(r5 + 24);
L_803B15C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803B15E: cyc -= 2; SUBS(r0, 0u, r0);
L_803B160: cyc -= 2; r0 &= r1; NZ(r0);
L_803B162: cyc -= 2; w8(r5 + 24, r0);
L_803B164: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803B166: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803B168: cyc -= 2; r0 = 0x14u; NZ(r0);
L_803B16A: cyc -= 2; w8(r1 + 0, r0);
L_803B16C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B16E: cyc -= 2; r1 = 0x51u; NZ(r1);
L_803B170: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B172: cyc -= 2; r14 = 0x80A2176u;
L_803B174: cyc -= 2; { u32 t = r14 + 82; r14 = 0x803B177u; pc = t & ~1u; goto out; }
L_803B176: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B178: cyc -= 2; CMP(r4, 0x0u);
L_803B17A: cyc -= 2; if (fz) goto L_803B1AA;
L_803B17C: cyc -= 2; r0 = ldr32(r5 + 72);
L_803B17E: cyc -= 2; r0 = rd8(r0 + 0);
L_803B180: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B182: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803B184: cyc -= 2; r1 = ldr16(r4 + 46);
L_803B186: cyc -= 2; ADDS(r0, r0, r1);
L_803B188: cyc -= 2; w16(r4 + 46, r0);
L_803B18A: cyc -= 2; r0 = ldr32(r5 + 72);
L_803B18C: cyc -= 2; r0 = rd8(r0 + 1);
L_803B18E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B190: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803B192: cyc -= 2; r1 = ldr16(r4 + 50);
L_803B194: cyc -= 2; ADDS(r0, r0, r1);
L_803B196: cyc -= 2; w16(r4 + 50, r0);
L_803B198: cyc -= 2; ADDS(r2, r4, 0x0u);
L_803B19A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_803B19C: cyc -= 2; r1 = rd8(r2 + 0);
L_803B19E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803B1A0: cyc -= 2; SUBS(r0, 0u, r0);
L_803B1A2: cyc -= 2; r0 &= r1; NZ(r0);
L_803B1A4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803B1A6: cyc -= 2; r0 |= r1; NZ(r0);
L_803B1A8: cyc -= 2; w8(r2 + 0, r0);
L_803B1AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803B1AC: cyc -= 2; r1 = 0x5Eu; NZ(r1);
L_803B1AE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B1B0: cyc -= 2; r14 = 0x80A11B4u;
L_803B1B2: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x803B1B5u; pc = t & ~1u; goto out; }
L_803B1B4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B1B6: cyc -= 2; CMP(r4, 0x0u);
L_803B1B8: cyc -= 2; if (fz) goto L_803B1D8;
L_803B1BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803B1BC: cyc -= 2; w8(r4 + 14, r0);
L_803B1BE: cyc -= 2; r0 = 0x90u; NZ(r0);
L_803B1C0: cyc -= 2; w8(r4 + 21, r0);
L_803B1C2: cyc -= 2; r0 = ldr32(r5 + 72);
L_803B1C4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B1C6: cyc -= 2; r2 = ldrsb(r0 + r2);
L_803B1C8: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_803B1CA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803B1CC: cyc -= 2; r3 = ldrsb(r0 + r3);
L_803B1CE: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_803B1D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B1D2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B1D4: cyc -= 2; r14 = 0x806F1D8u;
L_803B1D6: cyc -= 2; { u32 t = r14 + 688; r14 = 0x803B1D9u; pc = t & ~1u; goto out; }
L_803B1D8: cyc -= 2; r4 = ldr32(r5 + 116);
L_803B1DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B1DC: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803B1DE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_803B1E0: cyc -= 2; w8(r1 + 0, r0);
L_803B1E2: cyc -= 2; r4 = ldr32(r5 + 80);
L_803B1E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B1E6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803B1E8: cyc -= 2; r1 = rd8(r0 + 0);
L_803B1EA: cyc -= 2; r0 = rd8(r5 + 10);
L_803B1EC: cyc -= 2; CMP(r0, 0x0u);
L_803B1EE: cyc -= 2; if (!fz) { pc = 0x803B1F8u; goto out; }
L_803B1F0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803B1F2: cyc -= 2; { pc = 0x803B1FAu; goto out; }
    pc = 0x803B1F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2009(void)
{
    REGS();
    switch (pc) {
    case 0x803B1F8u: goto L_803B1F8;
    case 0x803B1FAu: goto L_803B1FA;
    case 0x803B1FCu: goto L_803B1FC;
    case 0x803B1FEu: goto L_803B1FE;
    case 0x803B200u: goto L_803B200;
    case 0x803B202u: goto L_803B202;
    case 0x803B204u: goto L_803B204;
    case 0x803B206u: goto L_803B206;
    case 0x803B208u: goto L_803B208;
    case 0x803B20Au: goto L_803B20A;
    case 0x803B20Cu: goto L_803B20C;
    case 0x803B20Eu: goto L_803B20E;
    case 0x803B210u: goto L_803B210;
    case 0x803B212u: goto L_803B212;
    case 0x803B214u: goto L_803B214;
    case 0x803B216u: goto L_803B216;
    case 0x803B218u: goto L_803B218;
    case 0x803B21Au: goto L_803B21A;
    case 0x803B21Cu: goto L_803B21C;
    case 0x803B21Eu: goto L_803B21E;
    case 0x803B220u: goto L_803B220;
    case 0x803B222u: goto L_803B222;
    case 0x803B224u: goto L_803B224;
    case 0x803B226u: goto L_803B226;
    case 0x803B228u: goto L_803B228;
    case 0x803B22Au: goto L_803B22A;
    case 0x803B22Cu: goto L_803B22C;
    case 0x803B22Eu: goto L_803B22E;
    case 0x803B230u: goto L_803B230;
    case 0x803B232u: goto L_803B232;
    case 0x803B234u: goto L_803B234;
    case 0x803B236u: goto L_803B236;
    case 0x803B238u: goto L_803B238;
    case 0x803B23Au: goto L_803B23A;
    case 0x803B23Cu: goto L_803B23C;
    case 0x803B23Eu: goto L_803B23E;
    default: goto bad;
    }
L_803B1F8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_803B1FA: cyc -= 2; r1 |= r0; NZ(r1);
L_803B1FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B1FE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803B200: cyc -= 2; w8(r0 + 0, r1);
L_803B202: cyc -= 2; r0 = 0xCu; NZ(r0);
L_803B204: cyc -= 2; r0 &= r1; NZ(r0);
L_803B206: cyc -= 2; CMP(r0, 0xCu);
L_803B208: cyc -= 2; if (!fz) goto L_803B23E;
L_803B20A: cyc -= 2; r0 = 0xBu; NZ(r0);
L_803B20C: cyc -= 2; w8(r4 + 12, r0);
L_803B20E: cyc -= 2; r0 = 0x78u; NZ(r0);
L_803B210: cyc -= 2; w8(r4 + 14, r0);
L_803B212: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803B214: cyc -= 2; w32(r4 + 32, r0);
L_803B216: cyc -= 2; r0 = ldr32(r4 + 116);
L_803B218: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_803B21A: cyc -= 2; r1 = 0xE1u; NZ(r1);
L_803B21C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_803B21E: cyc -= 2; w16(r0 + 0, r1);
L_803B220: cyc -= 2; r0 = ldr32(r4 + 120);
L_803B222: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_803B224: cyc -= 2; w16(r0 + 0, r1);
L_803B226: cyc -= 2; goto L_803B23E;
L_803B228: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803B22A: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803B22C: cyc -= 2; r0 = ldr16(r1 + 0);
L_803B22E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803B230: cyc -= 2; w16(r1 + 0, r0);
L_803B232: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803B234: cyc -= 2; CMP(r0, 0x0u);
L_803B236: cyc -= 2; if (!fz) goto L_803B23E;
L_803B238: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B23A: cyc -= 2; r14 = 0x803B23Eu;
L_803B23C: cyc -= 2; { u32 t = r14 + 982; r14 = 0x803B23Fu; pc = t & ~1u; goto out; }
L_803B23E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B240u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2010(void)
{
    REGS();
    switch (pc) {
    case 0x803B240u: goto L_803B240;
    case 0x803B242u: goto L_803B242;
    case 0x803B244u: goto L_803B244;
    case 0x803B246u: goto L_803B246;
    case 0x803B248u: goto L_803B248;
    case 0x803B24Au: goto L_803B24A;
    case 0x803B24Cu: goto L_803B24C;
    case 0x803B24Eu: goto L_803B24E;
    case 0x803B250u: goto L_803B250;
    case 0x803B252u: goto L_803B252;
    case 0x803B254u: goto L_803B254;
    case 0x803B256u: goto L_803B256;
    case 0x803B258u: goto L_803B258;
    case 0x803B25Au: goto L_803B25A;
    case 0x803B25Cu: goto L_803B25C;
    case 0x803B25Eu: goto L_803B25E;
    case 0x803B260u: goto L_803B260;
    case 0x803B262u: goto L_803B262;
    case 0x803B264u: goto L_803B264;
    case 0x803B266u: goto L_803B266;
    case 0x803B268u: goto L_803B268;
    case 0x803B26Au: goto L_803B26A;
    case 0x803B26Cu: goto L_803B26C;
    case 0x803B26Eu: goto L_803B26E;
    case 0x803B270u: goto L_803B270;
    case 0x803B272u: goto L_803B272;
    case 0x803B274u: goto L_803B274;
    case 0x803B276u: goto L_803B276;
    case 0x803B278u: goto L_803B278;
    case 0x803B27Au: goto L_803B27A;
    default: goto bad;
    }
L_803B240: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B242: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B244: cyc -= 2; r14 = 0x8004248u;
L_803B246: cyc -= 2; { u32 t = r14 + 196; r14 = 0x803B249u; pc = t & ~1u; goto out; }
L_803B248: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B24A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803B24C: cyc -= 2; r1 = rd8(r0 + 0);
L_803B24E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B250: cyc -= 2; r0 &= r1; NZ(r0);
L_803B252: cyc -= 2; CMP(r0, 0x0u);
L_803B254: cyc -= 2; if (fz) goto L_803B27A;
L_803B256: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B258: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_803B25A: cyc -= 2; w8(r4 + 12, r0);
L_803B25C: cyc -= 2; r1 = rd8(r4 + 24);
L_803B25E: cyc -= 2; SUBS(r0, r0, 0x31u);
L_803B260: cyc -= 2; r0 &= r1; NZ(r0);
L_803B262: cyc -= 2; w8(r4 + 24, r0);
L_803B264: cyc -= 2; r0 = ldr32(r4 + 116);
L_803B266: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803B268: cyc -= 2; w8(r0 + 12, r1);
L_803B26A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803B26C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803B26E: cyc -= 2; w8(r1 + 0, r2);
L_803B270: cyc -= 2; ADDS(r1, r1, 0x4u);
L_803B272: cyc -= 2; w16(r1 + 0, r2);
L_803B274: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803B276: cyc -= 2; r14 = 0x800427Au;
L_803B278: cyc -= 2; { u32 t = r14 + 126; r14 = 0x803B27Bu; pc = t & ~1u; goto out; }
L_803B27A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B27Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2011(void)
{
    REGS();
    switch (pc) {
    case 0x803B27Cu: goto L_803B27C;
    case 0x803B27Eu: goto L_803B27E;
    case 0x803B280u: goto L_803B280;
    case 0x803B282u: goto L_803B282;
    case 0x803B284u: goto L_803B284;
    case 0x803B286u: goto L_803B286;
    case 0x803B288u: goto L_803B288;
    case 0x803B28Au: goto L_803B28A;
    case 0x803B28Cu: goto L_803B28C;
    case 0x803B28Eu: goto L_803B28E;
    case 0x803B290u: goto L_803B290;
    case 0x803B292u: goto L_803B292;
    case 0x803B294u: goto L_803B294;
    case 0x803B296u: goto L_803B296;
    case 0x803B298u: goto L_803B298;
    case 0x803B29Au: goto L_803B29A;
    case 0x803B29Cu: goto L_803B29C;
    case 0x803B29Eu: goto L_803B29E;
    case 0x803B2A0u: goto L_803B2A0;
    case 0x803B2A2u: goto L_803B2A2;
    case 0x803B2A4u: goto L_803B2A4;
    default: goto bad;
    }
L_803B27C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B27E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803B280: cyc -= 2; r4 = ldr32(r2 + 116);
L_803B282: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B284: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803B286: cyc -= 2; r1 = rd8(r0 + 0);
L_803B288: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B28A: cyc -= 2; r0 &= r1; NZ(r0);
L_803B28C: cyc -= 2; CMP(r0, 0x0u);
L_803B28E: cyc -= 2; if (fz) goto L_803B2A4;
L_803B290: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_803B292: cyc -= 2; w8(r2 + 12, r0);
L_803B294: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803B296: cyc -= 2; r1 = 0x13u; NZ(r1);
L_803B298: cyc -= 2; r14 = 0x803B29Cu;
L_803B29A: cyc -= 2; { u32 t = r14 + 1468; r14 = 0x803B29Du; pc = t & ~1u; goto out; }
L_803B29C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B29E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803B2A0: cyc -= 2; r14 = 0x80042A4u;
L_803B2A2: cyc -= 2; { u32 t = r14 + 84; r14 = 0x803B2A5u; pc = t & ~1u; goto out; }
L_803B2A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B2A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2012(void)
{
    REGS();
    switch (pc) {
    case 0x803B2A8u: goto L_803B2A8;
    case 0x803B2AAu: goto L_803B2AA;
    case 0x803B2ACu: goto L_803B2AC;
    case 0x803B2AEu: goto L_803B2AE;
    case 0x803B2B0u: goto L_803B2B0;
    case 0x803B2B2u: goto L_803B2B2;
    case 0x803B2B4u: goto L_803B2B4;
    case 0x803B2B6u: goto L_803B2B6;
    case 0x803B2B8u: goto L_803B2B8;
    case 0x803B2BAu: goto L_803B2BA;
    case 0x803B2BCu: goto L_803B2BC;
    case 0x803B2BEu: goto L_803B2BE;
    case 0x803B2C0u: goto L_803B2C0;
    case 0x803B2C2u: goto L_803B2C2;
    case 0x803B2C4u: goto L_803B2C4;
    case 0x803B2C6u: goto L_803B2C6;
    case 0x803B2C8u: goto L_803B2C8;
    default: goto bad;
    }
L_803B2A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803B2AA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803B2AC: cyc -= 2; r3 = ldr16(r2 + 54);
L_803B2AE: cyc -= 2; r0 = 0x36u; NZ(r0);
L_803B2B0: cyc -= 2; r1 = ldrsh(r2 + r0);
L_803B2B2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_803B2B4: cyc -= 2; SUBS(r0, 0u, r0);
L_803B2B6: cyc -= 2; CMP(r1, r0);
L_803B2B8: cyc -= 2; if (fz || fn != fv) goto L_803B2C0;
L_803B2BA: cyc -= 2; SUBS(r0, r3, 0x1u);
L_803B2BC: cyc -= 2; w16(r2 + 54, r0);
L_803B2BE: cyc -= 2; goto L_803B2C8;
L_803B2C0: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_803B2C2: cyc -= 2; w8(r2 + 12, r0);
L_803B2C4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_803B2C6: cyc -= 2; w8(r2 + 14, r0);
L_803B2C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2013(void)
{
    REGS();
    switch (pc) {
    case 0x803B2CCu: goto L_803B2CC;
    case 0x803B2CEu: goto L_803B2CE;
    case 0x803B2D0u: goto L_803B2D0;
    case 0x803B2D2u: goto L_803B2D2;
    case 0x803B2D4u: goto L_803B2D4;
    case 0x803B2D6u: goto L_803B2D6;
    case 0x803B2D8u: goto L_803B2D8;
    case 0x803B2DAu: goto L_803B2DA;
    case 0x803B2DCu: goto L_803B2DC;
    case 0x803B2DEu: goto L_803B2DE;
    case 0x803B2E0u: goto L_803B2E0;
    case 0x803B2E2u: goto L_803B2E2;
    case 0x803B2E4u: goto L_803B2E4;
    case 0x803B2E6u: goto L_803B2E6;
    case 0x803B2E8u: goto L_803B2E8;
    case 0x803B2EAu: goto L_803B2EA;
    case 0x803B2ECu: goto L_803B2EC;
    case 0x803B2EEu: goto L_803B2EE;
    case 0x803B2F0u: goto L_803B2F0;
    case 0x803B2F2u: goto L_803B2F2;
    case 0x803B2F4u: goto L_803B2F4;
    case 0x803B2F6u: goto L_803B2F6;
    case 0x803B2F8u: goto L_803B2F8;
    case 0x803B2FAu: goto L_803B2FA;
    case 0x803B2FCu: goto L_803B2FC;
    case 0x803B2FEu: goto L_803B2FE;
    case 0x803B300u: goto L_803B300;
    default: goto bad;
    }
L_803B2CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803B2CE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803B2D0: cyc -= 2; r2 = 0x80CE498u;
L_803B2D2: cyc -= 2; r0 = ldr32(r3 + 80);
L_803B2D4: cyc -= 2; r0 = rd8(r0 + 15);
L_803B2D6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803B2D8: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803B2DA: cyc -= 2; r1 = rd8(r3 + 10);
L_803B2DC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803B2DE: cyc -= 2; ADDS(r0, r0, r1);
L_803B2E0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803B2E2: cyc -= 2; r0 &= r1; NZ(r0);
L_803B2E4: cyc -= 2; ADDS(r0, r0, r2);
L_803B2E6: cyc -= 2; r0 = rd8(r0 + 0);
L_803B2E8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B2EA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803B2EC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803B2EE: cyc -= 2; w16(r3 + 54, r0);
L_803B2F0: cyc -= 2; r0 = rd8(r3 + 14);
L_803B2F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803B2F4: cyc -= 2; w8(r3 + 14, r0);
L_803B2F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B2F8: cyc -= 2; CMP(r0, 0x0u);
L_803B2FA: cyc -= 2; if (!fz) goto L_803B300;
L_803B2FC: cyc -= 2; r0 = 0x30u; NZ(r0);
L_803B2FE: cyc -= 2; w8(r3 + 12, r0);
L_803B300: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2014(void)
{
    REGS();
    switch (pc) {
    case 0x803B308u: goto L_803B308;
    case 0x803B30Au: goto L_803B30A;
    case 0x803B30Cu: goto L_803B30C;
    case 0x803B30Eu: goto L_803B30E;
    case 0x803B310u: goto L_803B310;
    case 0x803B312u: goto L_803B312;
    case 0x803B314u: goto L_803B314;
    case 0x803B316u: goto L_803B316;
    case 0x803B318u: goto L_803B318;
    case 0x803B31Au: goto L_803B31A;
    case 0x803B31Cu: goto L_803B31C;
    case 0x803B31Eu: goto L_803B31E;
    case 0x803B320u: goto L_803B320;
    case 0x803B322u: goto L_803B322;
    case 0x803B324u: goto L_803B324;
    case 0x803B326u: goto L_803B326;
    case 0x803B328u: goto L_803B328;
    case 0x803B32Au: goto L_803B32A;
    case 0x803B32Cu: goto L_803B32C;
    case 0x803B32Eu: goto L_803B32E;
    case 0x803B330u: goto L_803B330;
    case 0x803B332u: goto L_803B332;
    case 0x803B334u: goto L_803B334;
    case 0x803B336u: goto L_803B336;
    case 0x803B338u: goto L_803B338;
    case 0x803B33Au: goto L_803B33A;
    case 0x803B33Cu: goto L_803B33C;
    case 0x803B33Eu: goto L_803B33E;
    case 0x803B340u: goto L_803B340;
    case 0x803B342u: goto L_803B342;
    case 0x803B344u: goto L_803B344;
    case 0x803B346u: goto L_803B346;
    case 0x803B348u: goto L_803B348;
    case 0x803B34Au: goto L_803B34A;
    case 0x803B34Cu: goto L_803B34C;
    case 0x803B34Eu: goto L_803B34E;
    case 0x803B350u: goto L_803B350;
    case 0x803B352u: goto L_803B352;
    case 0x803B354u: goto L_803B354;
    case 0x803B356u: goto L_803B356;
    default: goto bad;
    }
L_803B308: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B30A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B30C: cyc -= 2; r2 = 0x80CE498u;
L_803B30E: cyc -= 2; r0 = ldr32(r4 + 80);
L_803B310: cyc -= 2; r0 = rd8(r0 + 15);
L_803B312: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803B314: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803B316: cyc -= 2; r1 = rd8(r4 + 10);
L_803B318: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803B31A: cyc -= 2; ADDS(r0, r0, r1);
L_803B31C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803B31E: cyc -= 2; r0 &= r1; NZ(r0);
L_803B320: cyc -= 2; ADDS(r0, r0, r2);
L_803B322: cyc -= 2; r0 = rd8(r0 + 0);
L_803B324: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B326: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803B328: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803B32A: cyc -= 2; w16(r4 + 54, r0);
L_803B32C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B32E: cyc -= 2; r14 = 0x803B332u;
L_803B330: cyc -= 2; { u32 t = r14 + 290; r14 = 0x803B333u; pc = t & ~1u; goto out; }
L_803B332: cyc -= 2; CMP(r0, 0x0u);
L_803B334: cyc -= 2; if (fz) { pc = 0x803B35Cu; goto out; }
L_803B336: cyc -= 2; r0 = 0x31u; NZ(r0);
L_803B338: cyc -= 2; w8(r4 + 12, r0);
L_803B33A: cyc -= 2; r1 = rd8(r4 + 24);
L_803B33C: cyc -= 2; SUBS(r0, r0, 0x35u);
L_803B33E: cyc -= 2; r0 &= r1; NZ(r0);
L_803B340: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B342: cyc -= 2; r0 |= r1; NZ(r0);
L_803B344: cyc -= 2; w8(r4 + 24, r0);
L_803B346: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B348: cyc -= 2; r1 = 0x4u; NZ(r1);
L_803B34A: cyc -= 2; r14 = 0x800334Eu;
L_803B34C: cyc -= 2; { u32 t = r14 + 4010; r14 = 0x803B34Fu; pc = t & ~1u; goto out; }
L_803B34E: cyc -= 2; r0 = ldr32(r4 + 84);
L_803B350: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803B352: cyc -= 2; r14 = 0x8003356u;
L_803B354: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x803B357u; pc = t & ~1u; goto out; }
L_803B356: cyc -= 2; { pc = 0x803B362u; goto out; }
    pc = 0x803B358u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2015(void)
{
    REGS();
    switch (pc) {
    case 0x803B35Cu: goto L_803B35C;
    case 0x803B35Eu: goto L_803B35E;
    case 0x803B360u: goto L_803B360;
    case 0x803B362u: goto L_803B362;
    case 0x803B364u: goto L_803B364;
    case 0x803B366u: goto L_803B366;
    case 0x803B368u: goto L_803B368;
    case 0x803B36Au: goto L_803B36A;
    case 0x803B36Cu: goto L_803B36C;
    case 0x803B36Eu: goto L_803B36E;
    case 0x803B370u: goto L_803B370;
    case 0x803B372u: goto L_803B372;
    case 0x803B374u: goto L_803B374;
    case 0x803B376u: goto L_803B376;
    case 0x803B378u: goto L_803B378;
    case 0x803B37Au: goto L_803B37A;
    case 0x803B37Cu: goto L_803B37C;
    case 0x803B37Eu: goto L_803B37E;
    case 0x803B380u: goto L_803B380;
    case 0x803B382u: goto L_803B382;
    case 0x803B384u: goto L_803B384;
    case 0x803B386u: goto L_803B386;
    case 0x803B388u: goto L_803B388;
    case 0x803B38Au: goto L_803B38A;
    case 0x803B38Cu: goto L_803B38C;
    case 0x803B38Eu: goto L_803B38E;
    case 0x803B390u: goto L_803B390;
    case 0x803B392u: goto L_803B392;
    case 0x803B394u: goto L_803B394;
    case 0x803B396u: goto L_803B396;
    case 0x803B398u: goto L_803B398;
    case 0x803B39Au: goto L_803B39A;
    case 0x803B39Cu: goto L_803B39C;
    case 0x803B39Eu: goto L_803B39E;
    case 0x803B3A0u: goto L_803B3A0;
    case 0x803B3A2u: goto L_803B3A2;
    case 0x803B3A4u: goto L_803B3A4;
    case 0x803B3A6u: goto L_803B3A6;
    case 0x803B3A8u: goto L_803B3A8;
    case 0x803B3AAu: goto L_803B3AA;
    case 0x803B3ACu: goto L_803B3AC;
    default: goto bad;
    }
L_803B35C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B35E: cyc -= 2; r14 = 0x806E362u;
L_803B360: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x803B363u; pc = t & ~1u; goto out; }
L_803B362: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B364: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803B366: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B368: cyc -= 2; r2 = 0x80CE498u;
L_803B36A: cyc -= 2; r0 = ldr32(r4 + 80);
L_803B36C: cyc -= 2; r0 = rd8(r0 + 15);
L_803B36E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_803B370: cyc -= 2; ADDS(r0, r0, 0x3u);
L_803B372: cyc -= 2; r1 = rd8(r4 + 10);
L_803B374: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803B376: cyc -= 2; ADDS(r0, r0, r1);
L_803B378: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803B37A: cyc -= 2; r0 &= r1; NZ(r0);
L_803B37C: cyc -= 2; ADDS(r0, r0, r2);
L_803B37E: cyc -= 2; r0 = rd8(r0 + 0);
L_803B380: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B382: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803B384: cyc -= 2; ADDS(r0, r0, 0x4u);
L_803B386: cyc -= 2; w16(r4 + 54, r0);
L_803B388: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B38A: cyc -= 2; r14 = 0x800338Eu;
L_803B38C: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x803B38Fu; pc = t & ~1u; goto out; }
L_803B38E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B390: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803B392: cyc -= 2; r1 = rd8(r0 + 0);
L_803B394: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B396: cyc -= 2; r0 &= r1; NZ(r0);
L_803B398: cyc -= 2; CMP(r0, 0x0u);
L_803B39A: cyc -= 2; if (fz) { pc = 0x803B3ECu; goto out; }
L_803B39C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B39E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803B3A0: cyc -= 2; r0 = 0x17u; NZ(r0);
L_803B3A2: cyc -= 2; w8(r1 + 0, r0);
L_803B3A4: cyc -= 2; r0 = rd8(r4 + 10);
L_803B3A6: cyc -= 2; CMP(r0, 0x0u);
L_803B3A8: cyc -= 2; if (!fz) { pc = 0x803B3B8u; goto out; }
L_803B3AA: cyc -= 2; r0 = 0x80FC8A0u;
L_803B3AC: cyc -= 2; { pc = 0x803B3BAu; goto out; }
    pc = 0x803B3AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2016(void)
{
    REGS();
    switch (pc) {
    case 0x803B3B8u: goto L_803B3B8;
    case 0x803B3BAu: goto L_803B3BA;
    case 0x803B3BCu: goto L_803B3BC;
    case 0x803B3BEu: goto L_803B3BE;
    case 0x803B3C0u: goto L_803B3C0;
    case 0x803B3C2u: goto L_803B3C2;
    case 0x803B3C4u: goto L_803B3C4;
    case 0x803B3C6u: goto L_803B3C6;
    case 0x803B3C8u: goto L_803B3C8;
    case 0x803B3CAu: goto L_803B3CA;
    case 0x803B3CCu: goto L_803B3CC;
    case 0x803B3CEu: goto L_803B3CE;
    case 0x803B3D0u: goto L_803B3D0;
    case 0x803B3D2u: goto L_803B3D2;
    case 0x803B3D4u: goto L_803B3D4;
    default: goto bad;
    }
L_803B3B8: cyc -= 2; r0 = 0x80FC8B0u;
L_803B3BA: cyc -= 2; w32(r4 + 72, r0);
L_803B3BC: cyc -= 2; r0 = ldr32(r4 + 80);
L_803B3BE: cyc -= 2; r2 = rd8(r4 + 10);
L_803B3C0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_803B3C2: cyc -= 2; CMP(r2, 0x0u);
L_803B3C4: cyc -= 2; if (!fz) goto L_803B3C8;
L_803B3C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B3C8: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803B3CA: cyc -= 2; r3 = rd8(r0 + 0);
L_803B3CC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803B3CE: cyc -= 2; CMP(r2, 0x0u);
L_803B3D0: cyc -= 2; if (!fz) { pc = 0x803B3DCu; goto out; }
L_803B3D2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803B3D4: cyc -= 2; { pc = 0x803B3DEu; goto out; }
    pc = 0x803B3D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2017(void)
{
    REGS();
    switch (pc) {
    case 0x803B3DCu: goto L_803B3DC;
    case 0x803B3DEu: goto L_803B3DE;
    case 0x803B3E0u: goto L_803B3E0;
    case 0x803B3E2u: goto L_803B3E2;
    case 0x803B3E4u: goto L_803B3E4;
    case 0x803B3E6u: goto L_803B3E6;
    case 0x803B3E8u: goto L_803B3E8;
    case 0x803B3EAu: goto L_803B3EA;
    case 0x803B3ECu: goto L_803B3EC;
    default: goto bad;
    }
L_803B3DC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803B3DE: cyc -= 2; r1 |= r0; NZ(r1);
L_803B3E0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803B3E2: cyc -= 2; r0 &= ~r1; NZ(r0);
L_803B3E4: cyc -= 2; w8(r5 + 0, r0);
L_803B3E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B3E8: cyc -= 2; r14 = 0x803B3ECu;
L_803B3EA: cyc -= 2; { u32 t = r14 + 288; r14 = 0x803B3EDu; pc = t & ~1u; goto out; }
L_803B3EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B3EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2018(void)
{
    REGS();
    switch (pc) {
    case 0x803B3F0u: goto L_803B3F0;
    case 0x803B3F2u: goto L_803B3F2;
    case 0x803B3F4u: goto L_803B3F4;
    case 0x803B3F6u: goto L_803B3F6;
    case 0x803B3F8u: goto L_803B3F8;
    case 0x803B3FAu: goto L_803B3FA;
    case 0x803B3FCu: goto L_803B3FC;
    case 0x803B3FEu: goto L_803B3FE;
    case 0x803B400u: goto L_803B400;
    case 0x803B402u: goto L_803B402;
    case 0x803B404u: goto L_803B404;
    case 0x803B406u: goto L_803B406;
    case 0x803B408u: goto L_803B408;
    case 0x803B40Au: goto L_803B40A;
    case 0x803B40Cu: goto L_803B40C;
    case 0x803B40Eu: goto L_803B40E;
    case 0x803B410u: goto L_803B410;
    case 0x803B412u: goto L_803B412;
    case 0x803B414u: goto L_803B414;
    case 0x803B416u: goto L_803B416;
    case 0x803B418u: goto L_803B418;
    case 0x803B41Au: goto L_803B41A;
    case 0x803B41Cu: goto L_803B41C;
    case 0x803B41Eu: goto L_803B41E;
    case 0x803B420u: goto L_803B420;
    case 0x803B422u: goto L_803B422;
    case 0x803B424u: goto L_803B424;
    case 0x803B426u: goto L_803B426;
    case 0x803B428u: goto L_803B428;
    case 0x803B42Au: goto L_803B42A;
    case 0x803B42Cu: goto L_803B42C;
    case 0x803B42Eu: goto L_803B42E;
    case 0x803B430u: goto L_803B430;
    case 0x803B432u: goto L_803B432;
    case 0x803B434u: goto L_803B434;
    case 0x803B436u: goto L_803B436;
    case 0x803B438u: goto L_803B438;
    case 0x803B43Au: goto L_803B43A;
    case 0x803B43Cu: goto L_803B43C;
    default: goto bad;
    }
L_803B3F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B3F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B3F4: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_803B3F6: cyc -= 2; r1 = ldr16(r0 + 0);
L_803B3F8: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_803B3FA: cyc -= 2; r0 &= r1; NZ(r0);
L_803B3FC: cyc -= 2; CMP(r0, 0x0u);
L_803B3FE: cyc -= 2; if (!fz) goto L_803B426;
L_803B400: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_803B402: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B404: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B406: cyc -= 2; r14 = 0x80A140Au;
L_803B408: cyc -= 2; { u32 t = r14 + 3442; r14 = 0x803B40Bu; pc = t & ~1u; goto out; }
L_803B40A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803B40C: cyc -= 2; CMP(r3, 0x0u);
L_803B40E: cyc -= 2; if (fz) goto L_803B426;
L_803B410: cyc -= 2; r0 = 0x80CF434u;
L_803B412: cyc -= 2; r1 = rd8(r4 + 10);
L_803B414: cyc -= 2; ADDS(r1, r1, r0);
L_803B416: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B418: cyc -= 2; r2 = ldrsb(r1 + r2);
L_803B41A: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_803B41C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B41E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_803B420: cyc -= 2; r3 = 0x0u; NZ(r3);
L_803B422: cyc -= 2; r14 = 0x806F426u;
L_803B424: cyc -= 2; { u32 t = r14 + 98; r14 = 0x803B427u; pc = t & ~1u; goto out; }
L_803B426: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B428: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_803B42A: cyc -= 2; r0 = ldr16(r1 + 0);
L_803B42C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803B42E: cyc -= 2; w16(r1 + 0, r0);
L_803B430: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_803B432: cyc -= 2; CMP(r0, 0x0u);
L_803B434: cyc -= 2; if (!fz) goto L_803B43C;
L_803B436: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B438: cyc -= 2; r14 = 0x803B43Cu;
L_803B43A: cyc -= 2; { u32 t = r14 + 472; r14 = 0x803B43Du; pc = t & ~1u; goto out; }
L_803B43C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2019(void)
{
    REGS();
    switch (pc) {
    case 0x803B444u: goto L_803B444;
    case 0x803B446u: goto L_803B446;
    case 0x803B448u: goto L_803B448;
    case 0x803B44Au: goto L_803B44A;
    case 0x803B44Cu: goto L_803B44C;
    case 0x803B44Eu: goto L_803B44E;
    case 0x803B450u: goto L_803B450;
    default: goto bad;
    }
L_803B444: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803B446: cyc -= 2; r1 = 0x3u; NZ(r1);
L_803B448: cyc -= 2; w8(r0 + 12, r1);
L_803B44A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803B44C: cyc -= 2; r14 = 0x8003450u;
L_803B44E: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x803B451u; pc = t & ~1u; goto out; }
L_803B450: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B452u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2020(void)
{
    REGS();
    switch (pc) {
    case 0x803B454u: goto L_803B454;
    case 0x803B456u: goto L_803B456;
    case 0x803B458u: goto L_803B458;
    case 0x803B45Au: goto L_803B45A;
    case 0x803B45Cu: goto L_803B45C;
    case 0x803B45Eu: goto L_803B45E;
    case 0x803B460u: goto L_803B460;
    case 0x803B462u: goto L_803B462;
    case 0x803B464u: goto L_803B464;
    case 0x803B466u: goto L_803B466;
    case 0x803B468u: goto L_803B468;
    case 0x803B46Au: goto L_803B46A;
    case 0x803B46Cu: goto L_803B46C;
    case 0x803B46Eu: goto L_803B46E;
    case 0x803B470u: goto L_803B470;
    case 0x803B472u: goto L_803B472;
    case 0x803B474u: goto L_803B474;
    case 0x803B476u: goto L_803B476;
    case 0x803B478u: goto L_803B478;
    case 0x803B47Au: goto L_803B47A;
    case 0x803B47Cu: goto L_803B47C;
    case 0x803B47Eu: goto L_803B47E;
    case 0x803B480u: goto L_803B480;
    case 0x803B482u: goto L_803B482;
    case 0x803B484u: goto L_803B484;
    case 0x803B486u: goto L_803B486;
    case 0x803B488u: goto L_803B488;
    case 0x803B48Au: goto L_803B48A;
    case 0x803B48Cu: goto L_803B48C;
    case 0x803B48Eu: goto L_803B48E;
    case 0x803B490u: goto L_803B490;
    case 0x803B492u: goto L_803B492;
    case 0x803B494u: goto L_803B494;
    case 0x803B496u: goto L_803B496;
    case 0x803B498u: goto L_803B498;
    default: goto bad;
    }
L_803B454: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803B456: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B458: cyc -= 2; r2 = ldr32(r4 + 80);
L_803B45A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_803B45C: cyc -= 2; r3 = ldrsh(r2 + r0);
L_803B45E: cyc -= 2; r1 = 0x80CF436u;
L_803B460: cyc -= 2; r0 = rd8(r4 + 10);
L_803B462: cyc -= 2; ADDS(r0, r0, r1);
L_803B464: cyc -= 2; r0 = rd8(r0 + 0);
L_803B466: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B468: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803B46A: cyc -= 2; ADDS(r5, r3, r0);
L_803B46C: cyc -= 2; r1 = 0x32u; NZ(r1);
L_803B46E: cyc -= 2; r0 = ldrsh(r2 + r1);
L_803B470: cyc -= 2; ADDS(r6, r0, 0x0u);
L_803B472: cyc -= 2; ADDS(r6, r6, 0x10u);
L_803B474: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B476: cyc -= 2; ADDS(r1, r5, 0x0u);
L_803B478: cyc -= 2; ADDS(r2, r6, 0x0u);
L_803B47A: cyc -= 2; r3 = 0x2u; NZ(r3);
L_803B47C: cyc -= 2; r14 = 0x806F480u;
L_803B47E: cyc -= 2; { u32 t = r14 + 632; r14 = 0x803B481u; pc = t & ~1u; goto out; }
L_803B480: cyc -= 2; CMP(r0, 0x0u);
L_803B482: cyc -= 2; if (!fz) { pc = 0x803B4A0u; goto out; }
L_803B484: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_803B486: cyc -= 2; r0 = ldrsh(r4 + r2);
L_803B488: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803B48A: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803B48C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_803B48E: cyc -= 2; ADDS(r3, r6, 0x0u);
L_803B490: cyc -= 2; r14 = 0x8004494u;
L_803B492: cyc -= 2; { u32 t = r14 + 472; r14 = 0x803B495u; pc = t & ~1u; goto out; }
L_803B494: cyc -= 2; w8(r4 + 21, r0);
L_803B496: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803B498: cyc -= 2; { pc = 0x803B4A6u; goto out; }
    pc = 0x803B49Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2021(void)
{
    REGS();
    switch (pc) {
    case 0x803B4A0u: goto L_803B4A0;
    case 0x803B4A2u: goto L_803B4A2;
    case 0x803B4A4u: goto L_803B4A4;
    case 0x803B4A6u: goto L_803B4A6;
    case 0x803B4A8u: goto L_803B4A8;
    case 0x803B4AAu: goto L_803B4AA;
    case 0x803B4ACu: goto L_803B4AC;
    case 0x803B4AEu: goto L_803B4AE;
    case 0x803B4B0u: goto L_803B4B0;
    case 0x803B4B2u: goto L_803B4B2;
    case 0x803B4B4u: goto L_803B4B4;
    case 0x803B4B6u: goto L_803B4B6;
    case 0x803B4B8u: goto L_803B4B8;
    case 0x803B4BAu: goto L_803B4BA;
    case 0x803B4BCu: goto L_803B4BC;
    case 0x803B4BEu: goto L_803B4BE;
    case 0x803B4C0u: goto L_803B4C0;
    case 0x803B4C2u: goto L_803B4C2;
    default: goto bad;
    }
L_803B4A0: cyc -= 2; w16(r4 + 46, r5);
L_803B4A2: cyc -= 2; w16(r4 + 50, r6);
L_803B4A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803B4A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B4A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B4AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B4AC: cyc -= 2; r1 = ldr32(r4 + 84);
L_803B4AE: cyc -= 2; r3 = 0xFFFF0000u;
L_803B4B0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B4B2: cyc -= 2; r14 = 0x806E4B6u;
L_803B4B4: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x803B4B7u; pc = t & ~1u; goto out; }
L_803B4B6: cyc -= 2; r1 = ldr32(r4 + 116);
L_803B4B8: cyc -= 2; r3 = 0xFFFE0000u;
L_803B4BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B4BC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B4BE: cyc -= 2; r14 = 0x806E4C2u;
L_803B4C0: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x803B4C3u; pc = t & ~1u; goto out; }
L_803B4C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B4C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2022(void)
{
    REGS();
    switch (pc) {
    case 0x803B4CCu: goto L_803B4CC;
    case 0x803B4CEu: goto L_803B4CE;
    case 0x803B4D0u: goto L_803B4D0;
    case 0x803B4D2u: goto L_803B4D2;
    case 0x803B4D4u: goto L_803B4D4;
    case 0x803B4D6u: goto L_803B4D6;
    case 0x803B4D8u: goto L_803B4D8;
    case 0x803B4DAu: goto L_803B4DA;
    case 0x803B4DCu: goto L_803B4DC;
    case 0x803B4DEu: goto L_803B4DE;
    case 0x803B4E0u: goto L_803B4E0;
    case 0x803B4E2u: goto L_803B4E2;
    case 0x803B4E4u: goto L_803B4E4;
    case 0x803B4E6u: goto L_803B4E6;
    case 0x803B4E8u: goto L_803B4E8;
    case 0x803B4EAu: goto L_803B4EA;
    case 0x803B4ECu: goto L_803B4EC;
    case 0x803B4EEu: goto L_803B4EE;
    case 0x803B4F0u: goto L_803B4F0;
    case 0x803B4F2u: goto L_803B4F2;
    case 0x803B4F4u: goto L_803B4F4;
    case 0x803B4F6u: goto L_803B4F6;
    case 0x803B4F8u: goto L_803B4F8;
    case 0x803B4FAu: goto L_803B4FA;
    case 0x803B4FCu: goto L_803B4FC;
    case 0x803B4FEu: goto L_803B4FE;
    case 0x803B500u: goto L_803B500;
    case 0x803B502u: goto L_803B502;
    case 0x803B504u: goto L_803B504;
    case 0x803B506u: goto L_803B506;
    case 0x803B508u: goto L_803B508;
    case 0x803B50Au: goto L_803B50A;
    default: goto bad;
    }
L_803B4CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803B4CE: cyc -= 2; r5 = ldr32(r0 + 116);
L_803B4D0: cyc -= 2; r4 = ldr32(r0 + 84);
L_803B4D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B4D4: cyc -= 2; r14 = 0x80034D8u;
L_803B4D6: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x803B4D9u; pc = t & ~1u; goto out; }
L_803B4D8: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_803B4DA: cyc -= 2; r1 = rd8(r4 + 0);
L_803B4DC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803B4DE: cyc -= 2; r0 &= r1; NZ(r0);
L_803B4E0: cyc -= 2; CMP(r0, 0x0u);
L_803B4E2: cyc -= 2; if (fz) goto L_803B4F8;
L_803B4E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B4E6: cyc -= 2; ADDS(r0, r0, 0x58u);
L_803B4E8: cyc -= 2; r0 = rd8(r0 + 0);
L_803B4EA: cyc -= 2; CMP(r0, 0x1u);
L_803B4EC: cyc -= 2; if (fz) goto L_803B50A;
L_803B4EE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B4F0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B4F2: cyc -= 2; r14 = 0x80034F6u;
L_803B4F4: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x803B4F7u; pc = t & ~1u; goto out; }
L_803B4F6: cyc -= 2; goto L_803B50A;
L_803B4F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B4FA: cyc -= 2; ADDS(r0, r0, 0x58u);
L_803B4FC: cyc -= 2; r0 = rd8(r0 + 0);
L_803B4FE: cyc -= 2; CMP(r0, 0x0u);
L_803B500: cyc -= 2; if (fz) goto L_803B50A;
L_803B502: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B504: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803B506: cyc -= 2; r14 = 0x800350Au;
L_803B508: cyc -= 2; { u32 t = r14 + 3566; r14 = 0x803B50Bu; pc = t & ~1u; goto out; }
L_803B50A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B50Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2023(void)
{
    REGS();
    switch (pc) {
    case 0x803B50Cu: goto L_803B50C;
    case 0x803B50Eu: goto L_803B50E;
    case 0x803B510u: goto L_803B510;
    case 0x803B512u: goto L_803B512;
    case 0x803B514u: goto L_803B514;
    case 0x803B516u: goto L_803B516;
    case 0x803B518u: goto L_803B518;
    case 0x803B51Au: goto L_803B51A;
    case 0x803B51Cu: goto L_803B51C;
    case 0x803B51Eu: goto L_803B51E;
    case 0x803B520u: goto L_803B520;
    case 0x803B522u: goto L_803B522;
    case 0x803B524u: goto L_803B524;
    case 0x803B526u: goto L_803B526;
    case 0x803B528u: goto L_803B528;
    case 0x803B52Au: goto L_803B52A;
    case 0x803B52Cu: goto L_803B52C;
    case 0x803B52Eu: goto L_803B52E;
    case 0x803B530u: goto L_803B530;
    case 0x803B532u: goto L_803B532;
    case 0x803B534u: goto L_803B534;
    case 0x803B536u: goto L_803B536;
    case 0x803B538u: goto L_803B538;
    case 0x803B53Au: goto L_803B53A;
    case 0x803B53Cu: goto L_803B53C;
    case 0x803B53Eu: goto L_803B53E;
    case 0x803B540u: goto L_803B540;
    case 0x803B542u: goto L_803B542;
    case 0x803B544u: goto L_803B544;
    case 0x803B546u: goto L_803B546;
    case 0x803B548u: goto L_803B548;
    case 0x803B54Au: goto L_803B54A;
    case 0x803B54Cu: goto L_803B54C;
    case 0x803B54Eu: goto L_803B54E;
    case 0x803B550u: goto L_803B550;
    case 0x803B552u: goto L_803B552;
    case 0x803B554u: goto L_803B554;
    default: goto bad;
    }
L_803B50C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803B50E: cyc -= 2; r3 = 0x2u; NZ(r3);
L_803B510: cyc -= 2; w8(r0 + 12, r3);
L_803B512: cyc -= 2; r2 = ldr32(r0 + 80);
L_803B514: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803B516: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_803B518: cyc -= 2; r1 = rd8(r1 + 0);
L_803B51A: cyc -= 2; r0 = rd8(r0 + 10);
L_803B51C: cyc -= 2; CMP(r0, 0x0u);
L_803B51E: cyc -= 2; if (!fz) goto L_803B526;
L_803B520: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803B522: cyc -= 2; r1 |= r0; NZ(r1);
L_803B524: cyc -= 2; goto L_803B528;
L_803B526: cyc -= 2; r1 |= r3; NZ(r1);
L_803B528: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803B52A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_803B52C: cyc -= 2; w8(r0 + 0, r1);
L_803B52E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B530: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B532: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B534: cyc -= 2; r1 = 0x3001160u;
L_803B536: cyc -= 2; r14 = 0x800453Au;
L_803B538: cyc -= 2; { u32 t = r14 + 290; r14 = 0x803B53Bu; pc = t & ~1u; goto out; }
L_803B53A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803B53C: cyc -= 2; CMP(r2, 0x9u);
L_803B53E: cyc -= 2; if (fc && !fz) goto L_803B542;
L_803B540: cyc -= 2; r2 = 0xAu; NZ(r2);
L_803B542: cyc -= 2; CMP(r2, 0x16u);
L_803B544: cyc -= 2; if (!fc || fz) goto L_803B548;
L_803B546: cyc -= 2; r2 = 0x16u; NZ(r2);
L_803B548: cyc -= 2; r0 = rd8(r4 + 10);
L_803B54A: cyc -= 2; CMP(r0, 0x0u);
L_803B54C: cyc -= 2; if (!fz) { pc = 0x803B560u; goto out; }
L_803B54E: cyc -= 2; r1 = 0x80CF438u;
L_803B550: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803B552: cyc -= 2; SUBS(r0, r0, 0xAu);
L_803B554: cyc -= 2; { pc = 0x803B566u; goto out; }
    pc = 0x803B556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2024(void)
{
    REGS();
    switch (pc) {
    case 0x803B560u: goto L_803B560;
    case 0x803B562u: goto L_803B562;
    case 0x803B564u: goto L_803B564;
    case 0x803B566u: goto L_803B566;
    case 0x803B568u: goto L_803B568;
    case 0x803B56Au: goto L_803B56A;
    case 0x803B56Cu: goto L_803B56C;
    case 0x803B56Eu: goto L_803B56E;
    case 0x803B570u: goto L_803B570;
    case 0x803B572u: goto L_803B572;
    case 0x803B574u: goto L_803B574;
    case 0x803B576u: goto L_803B576;
    case 0x803B578u: goto L_803B578;
    case 0x803B57Au: goto L_803B57A;
    default: goto bad;
    }
L_803B560: cyc -= 2; r1 = 0x80CF438u;
L_803B562: cyc -= 2; r0 = 0x16u; NZ(r0);
L_803B564: cyc -= 2; SUBS(r0, r0, r2);
L_803B566: cyc -= 2; ADDS(r0, r0, r1);
L_803B568: cyc -= 2; r1 = rd8(r0 + 0);
L_803B56A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B56C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_803B56E: cyc -= 2; r0 = rd8(r0 + 0);
L_803B570: cyc -= 2; CMP(r0, r1);
L_803B572: cyc -= 2; if (fz) goto L_803B57A;
L_803B574: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B576: cyc -= 2; r14 = 0x800357Au;
L_803B578: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x803B57Bu; pc = t & ~1u; goto out; }
L_803B57A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B57Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2025(void)
{
    REGS();
    switch (pc) {
    case 0x803B580u: goto L_803B580;
    case 0x803B582u: goto L_803B582;
    case 0x803B584u: goto L_803B584;
    case 0x803B586u: goto L_803B586;
    case 0x803B588u: goto L_803B588;
    case 0x803B58Au: goto L_803B58A;
    case 0x803B58Cu: goto L_803B58C;
    case 0x803B58Eu: goto L_803B58E;
    case 0x803B590u: goto L_803B590;
    case 0x803B592u: goto L_803B592;
    case 0x803B594u: goto L_803B594;
    case 0x803B596u: goto L_803B596;
    case 0x803B598u: goto L_803B598;
    case 0x803B59Au: goto L_803B59A;
    case 0x803B59Cu: goto L_803B59C;
    case 0x803B59Eu: goto L_803B59E;
    case 0x803B5A0u: goto L_803B5A0;
    case 0x803B5A2u: goto L_803B5A2;
    default: goto bad;
    }
L_803B580: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B582: cyc -= 2; r4 = 0x3001160u;
L_803B584: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_803B586: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803B588: cyc -= 2; r3 = 0x80CF445u;
L_803B58A: cyc -= 2; r2 = rd8(r0 + 10);
L_803B58C: cyc -= 2; ADDS(r2, r2, r3);
L_803B58E: cyc -= 2; r2 = rd8(r2 + 0);
L_803B590: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_803B592: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_803B594: cyc -= 2; ADDS(r1, r1, r2);
L_803B596: cyc -= 2; r3 = 0x32u; NZ(r3);
L_803B598: cyc -= 2; r2 = ldrsh(r4 + r3);
L_803B59A: cyc -= 2; SUBS(r2, r2, 0xCu);
L_803B59C: cyc -= 2; r3 = 0x8u; NZ(r3);
L_803B59E: cyc -= 2; r14 = 0x806F5A2u;
L_803B5A0: cyc -= 2; { u32 t = r14 + 342; r14 = 0x803B5A3u; pc = t & ~1u; goto out; }
L_803B5A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B5A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2026(void)
{
    REGS();
    switch (pc) {
    case 0x803B5ACu: goto L_803B5AC;
    case 0x803B5AEu: goto L_803B5AE;
    case 0x803B5B0u: goto L_803B5B0;
    case 0x803B5B2u: goto L_803B5B2;
    case 0x803B5B4u: goto L_803B5B4;
    case 0x803B5B6u: goto L_803B5B6;
    case 0x803B5B8u: goto L_803B5B8;
    case 0x803B5BAu: goto L_803B5BA;
    case 0x803B5BCu: goto L_803B5BC;
    case 0x803B5BEu: goto L_803B5BE;
    case 0x803B5C0u: goto L_803B5C0;
    case 0x803B5C2u: goto L_803B5C2;
    case 0x803B5C4u: goto L_803B5C4;
    case 0x803B5C6u: goto L_803B5C6;
    case 0x803B5C8u: goto L_803B5C8;
    case 0x803B5CAu: goto L_803B5CA;
    case 0x803B5CCu: goto L_803B5CC;
    case 0x803B5CEu: goto L_803B5CE;
    case 0x803B5D0u: goto L_803B5D0;
    case 0x803B5D2u: goto L_803B5D2;
    case 0x803B5D4u: goto L_803B5D4;
    case 0x803B5D6u: goto L_803B5D6;
    case 0x803B5D8u: goto L_803B5D8;
    case 0x803B5DAu: goto L_803B5DA;
    case 0x803B5DCu: goto L_803B5DC;
    case 0x803B5DEu: goto L_803B5DE;
    case 0x803B5E0u: goto L_803B5E0;
    case 0x803B5E2u: goto L_803B5E2;
    case 0x803B5E4u: goto L_803B5E4;
    case 0x803B5E6u: goto L_803B5E6;
    case 0x803B5E8u: goto L_803B5E8;
    case 0x803B5EAu: goto L_803B5EA;
    case 0x803B5ECu: goto L_803B5EC;
    default: goto bad;
    }
L_803B5AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803B5AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B5B0: cyc -= 2; r2 = 0x3001160u;
L_803B5B2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_803B5B4: cyc -= 2; r3 = ldrsh(r2 + r0);
L_803B5B6: cyc -= 2; r1 = 0x80CF445u;
L_803B5B8: cyc -= 2; r0 = rd8(r4 + 10);
L_803B5BA: cyc -= 2; ADDS(r0, r0, r1);
L_803B5BC: cyc -= 2; r0 = rd8(r0 + 0);
L_803B5BE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B5C0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_803B5C2: cyc -= 2; ADDS(r3, r3, r0);
L_803B5C4: cyc -= 2; r1 = 0x32u; NZ(r1);
L_803B5C6: cyc -= 2; r0 = ldrsh(r2 + r1);
L_803B5C8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803B5CA: cyc -= 2; SUBS(r5, r5, 0xCu);
L_803B5CC: cyc -= 2; r0 = rd8(r4 + 14);
L_803B5CE: cyc -= 2; ADDS(r1, r0, 0x1u);
L_803B5D0: cyc -= 2; w8(r4 + 14, r1);
L_803B5D2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B5D4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803B5D6: cyc -= 2; CMP(r0, 0xB4u);
L_803B5D8: cyc -= 2; if (!fc || fz) { pc = 0x803B5F8u; goto out; }
L_803B5DA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_803B5DC: cyc -= 2; r0 = ldrsh(r4 + r2);
L_803B5DE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803B5E0: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803B5E2: cyc -= 2; ADDS(r2, r3, 0x0u);
L_803B5E4: cyc -= 2; ADDS(r3, r5, 0x0u);
L_803B5E6: cyc -= 2; r14 = 0x80045EAu;
L_803B5E8: cyc -= 2; { u32 t = r14 + 130; r14 = 0x803B5EBu; pc = t & ~1u; goto out; }
L_803B5EA: cyc -= 2; w8(r4 + 21, r0);
L_803B5EC: cyc -= 2; { pc = 0x803B610u; goto out; }
    pc = 0x803B5EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2027(void)
{
    REGS();
    switch (pc) {
    case 0x803B5F8u: goto L_803B5F8;
    case 0x803B5FAu: goto L_803B5FA;
    case 0x803B5FCu: goto L_803B5FC;
    case 0x803B5FEu: goto L_803B5FE;
    case 0x803B600u: goto L_803B600;
    case 0x803B602u: goto L_803B602;
    case 0x803B604u: goto L_803B604;
    case 0x803B606u: goto L_803B606;
    case 0x803B608u: goto L_803B608;
    case 0x803B60Au: goto L_803B60A;
    case 0x803B60Cu: goto L_803B60C;
    case 0x803B60Eu: goto L_803B60E;
    case 0x803B610u: goto L_803B610;
    default: goto bad;
    }
L_803B5F8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_803B5FA: cyc -= 2; r0 = ldrsh(r4 + r1);
L_803B5FC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_803B5FE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_803B600: cyc -= 2; ADDS(r2, r3, 0x0u);
L_803B602: cyc -= 2; ADDS(r3, r5, 0x0u);
L_803B604: cyc -= 2; r14 = 0x8004608u;
L_803B606: cyc -= 2; { u32 t = r14 + 100; r14 = 0x803B609u; pc = t & ~1u; goto out; }
L_803B608: cyc -= 2; ADDS(r1, r0, 0x0u);
L_803B60A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B60C: cyc -= 2; r14 = 0x8004610u;
L_803B60E: cyc -= 2; { u32 t = r14 + 30; r14 = 0x803B611u; pc = t & ~1u; goto out; }
L_803B610: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2028(void)
{
    REGS();
    switch (pc) {
    case 0x803B614u: goto L_803B614;
    case 0x803B616u: goto L_803B616;
    case 0x803B618u: goto L_803B618;
    case 0x803B61Au: goto L_803B61A;
    case 0x803B61Cu: goto L_803B61C;
    case 0x803B61Eu: goto L_803B61E;
    case 0x803B620u: goto L_803B620;
    case 0x803B622u: goto L_803B622;
    case 0x803B624u: goto L_803B624;
    case 0x803B626u: goto L_803B626;
    case 0x803B628u: goto L_803B628;
    case 0x803B62Au: goto L_803B62A;
    case 0x803B62Cu: goto L_803B62C;
    case 0x803B62Eu: goto L_803B62E;
    case 0x803B630u: goto L_803B630;
    case 0x803B632u: goto L_803B632;
    case 0x803B634u: goto L_803B634;
    case 0x803B636u: goto L_803B636;
    case 0x803B638u: goto L_803B638;
    case 0x803B63Au: goto L_803B63A;
    case 0x803B63Cu: goto L_803B63C;
    case 0x803B63Eu: goto L_803B63E;
    case 0x803B640u: goto L_803B640;
    case 0x803B642u: goto L_803B642;
    case 0x803B644u: goto L_803B644;
    case 0x803B646u: goto L_803B646;
    case 0x803B648u: goto L_803B648;
    case 0x803B64Au: goto L_803B64A;
    case 0x803B64Cu: goto L_803B64C;
    case 0x803B64Eu: goto L_803B64E;
    case 0x803B650u: goto L_803B650;
    case 0x803B652u: goto L_803B652;
    case 0x803B654u: goto L_803B654;
    case 0x803B656u: goto L_803B656;
    case 0x803B658u: goto L_803B658;
    case 0x803B65Au: goto L_803B65A;
    case 0x803B65Cu: goto L_803B65C;
    case 0x803B65Eu: goto L_803B65E;
    case 0x803B660u: goto L_803B660;
    default: goto bad;
    }
L_803B614: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B616: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803B618: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_803B61A: cyc -= 2; w8(r2 + 12, r0);
L_803B61C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_803B61E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803B620: cyc -= 2; r0 = 0x14u; NZ(r0);
L_803B622: cyc -= 2; w8(r1 + 0, r0);
L_803B624: cyc -= 2; r3 = ldr32(r2 + 80);
L_803B626: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803B628: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803B62A: cyc -= 2; r1 = rd8(r0 + 0);
L_803B62C: cyc -= 2; r0 = rd8(r2 + 10);
L_803B62E: cyc -= 2; CMP(r0, 0x0u);
L_803B630: cyc -= 2; if (!fz) goto L_803B636;
L_803B632: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803B634: cyc -= 2; goto L_803B638;
L_803B636: cyc -= 2; r0 = 0x20u; NZ(r0);
L_803B638: cyc -= 2; r1 |= r0; NZ(r1);
L_803B63A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803B63C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803B63E: cyc -= 2; w8(r0 + 0, r1);
L_803B640: cyc -= 2; r3 = rd8(r0 + 0);
L_803B642: cyc -= 2; r1 = rd8(r2 + 10);
L_803B644: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B646: cyc -= 2; CMP(r1, 0x0u);
L_803B648: cyc -= 2; if (!fz) goto L_803B650;
L_803B64A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_803B64C: cyc -= 2; SUBS(r0, 0u, r0);
L_803B64E: cyc -= 2; goto L_803B654;
L_803B650: cyc -= 2; r0 = 0x9u; NZ(r0);
L_803B652: cyc -= 2; SUBS(r0, 0u, r0);
L_803B654: cyc -= 2; r0 &= r3; NZ(r0);
L_803B656: cyc -= 2; w8(r4 + 0, r0);
L_803B658: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803B65A: cyc -= 2; r1 = 0x17u; NZ(r1);
L_803B65C: cyc -= 2; r14 = 0x8003660u;
L_803B65E: cyc -= 2; { u32 t = r14 + 3224; r14 = 0x803B661u; pc = t & ~1u; goto out; }
L_803B660: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2029(void)
{
    REGS();
    switch (pc) {
    case 0x803B664u: goto L_803B664;
    case 0x803B666u: goto L_803B666;
    case 0x803B668u: goto L_803B668;
    case 0x803B66Au: goto L_803B66A;
    case 0x803B66Cu: goto L_803B66C;
    case 0x803B66Eu: goto L_803B66E;
    case 0x803B670u: goto L_803B670;
    case 0x803B672u: goto L_803B672;
    case 0x803B674u: goto L_803B674;
    case 0x803B676u: goto L_803B676;
    case 0x803B678u: goto L_803B678;
    case 0x803B67Au: goto L_803B67A;
    case 0x803B67Cu: goto L_803B67C;
    case 0x803B67Eu: goto L_803B67E;
    case 0x803B680u: goto L_803B680;
    case 0x803B682u: goto L_803B682;
    case 0x803B684u: goto L_803B684;
    case 0x803B686u: goto L_803B686;
    case 0x803B688u: goto L_803B688;
    case 0x803B68Au: goto L_803B68A;
    case 0x803B68Cu: goto L_803B68C;
    case 0x803B68Eu: goto L_803B68E;
    case 0x803B690u: goto L_803B690;
    default: goto bad;
    }
L_803B664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803B666: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803B668: cyc -= 2; r0 = rd8(r2 + 10);
L_803B66A: cyc -= 2; CMP(r0, 0x0u);
L_803B66C: cyc -= 2; if (!fz) goto L_803B680;
L_803B66E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803B670: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803B672: cyc -= 2; r1 = ldr16(r0 + 0);
L_803B674: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_803B676: cyc -= 2; r0 = ldrsh(r2 + r3);
L_803B678: cyc -= 2; CMP(r1, r0);
L_803B67A: cyc -= 2; if (fz || fn != fv) goto L_803B68E;
L_803B67C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803B67E: cyc -= 2; goto L_803B690;
L_803B680: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803B682: cyc -= 2; ADDS(r0, r0, 0x80u);
L_803B684: cyc -= 2; r1 = ldr16(r0 + 0);
L_803B686: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_803B688: cyc -= 2; r0 = ldrsh(r2 + r3);
L_803B68A: cyc -= 2; CMP(r1, r0);
L_803B68C: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x803B67Cu; goto out; } goto L_803B67C; }
L_803B68E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803B690: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B692u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2030(void)
{
    REGS();
    switch (pc) {
    case 0x803B694u: goto L_803B694;
    case 0x803B696u: goto L_803B696;
    case 0x803B698u: goto L_803B698;
    case 0x803B69Au: goto L_803B69A;
    case 0x803B69Cu: goto L_803B69C;
    case 0x803B69Eu: goto L_803B69E;
    case 0x803B6A0u: goto L_803B6A0;
    case 0x803B6A2u: goto L_803B6A2;
    case 0x803B6A4u: goto L_803B6A4;
    case 0x803B6A6u: goto L_803B6A6;
    case 0x803B6A8u: goto L_803B6A8;
    case 0x803B6AAu: goto L_803B6AA;
    case 0x803B6ACu: goto L_803B6AC;
    case 0x803B6AEu: goto L_803B6AE;
    case 0x803B6B0u: goto L_803B6B0;
    case 0x803B6B2u: goto L_803B6B2;
    case 0x803B6B4u: goto L_803B6B4;
    case 0x803B6B6u: goto L_803B6B6;
    case 0x803B6B8u: goto L_803B6B8;
    case 0x803B6BAu: goto L_803B6BA;
    case 0x803B6BCu: goto L_803B6BC;
    case 0x803B6BEu: goto L_803B6BE;
    case 0x803B6C0u: goto L_803B6C0;
    case 0x803B6C2u: goto L_803B6C2;
    case 0x803B6C4u: goto L_803B6C4;
    case 0x803B6C6u: goto L_803B6C6;
    case 0x803B6C8u: goto L_803B6C8;
    case 0x803B6CAu: goto L_803B6CA;
    case 0x803B6CCu: goto L_803B6CC;
    case 0x803B6CEu: goto L_803B6CE;
    case 0x803B6D0u: goto L_803B6D0;
    case 0x803B6D2u: goto L_803B6D2;
    case 0x803B6D4u: goto L_803B6D4;
    case 0x803B6D6u: goto L_803B6D6;
    case 0x803B6D8u: goto L_803B6D8;
    case 0x803B6DAu: goto L_803B6DA;
    case 0x803B6DCu: goto L_803B6DC;
    case 0x803B6DEu: goto L_803B6DE;
    case 0x803B6E0u: goto L_803B6E0;
    case 0x803B6E2u: goto L_803B6E2;
    case 0x803B6E4u: goto L_803B6E4;
    case 0x803B6E6u: goto L_803B6E6;
    case 0x803B6E8u: goto L_803B6E8;
    case 0x803B6EAu: goto L_803B6EA;
    case 0x803B6ECu: goto L_803B6EC;
    case 0x803B6EEu: goto L_803B6EE;
    case 0x803B6F0u: goto L_803B6F0;
    case 0x803B6F2u: goto L_803B6F2;
    case 0x803B6F4u: goto L_803B6F4;
    case 0x803B6F6u: goto L_803B6F6;
    case 0x803B6F8u: goto L_803B6F8;
    case 0x803B6FAu: goto L_803B6FA;
    case 0x803B6FCu: goto L_803B6FC;
    case 0x803B6FEu: goto L_803B6FE;
    default: goto bad;
    }
L_803B694: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_803B696: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803B698: cyc -= 2; r0 = rd8(r5 + 15);
L_803B69A: cyc -= 2; CMP(r0, 0x2u);
L_803B69C: cyc -= 2; if (fc && !fz) goto L_803B6FE;
L_803B69E: cyc -= 2; ADDS(r6, r5, 0x0u);
L_803B6A0: cyc -= 2; ADDS(r6, r6, 0x84u);
L_803B6A2: cyc -= 2; r0 = rd8(r6 + 0);
L_803B6A4: cyc -= 2; CMP(r0, 0x0u);
L_803B6A6: cyc -= 2; if (fz) goto L_803B6FE;
L_803B6A8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_803B6AA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B6AC: cyc -= 2; r14 = 0x804A6B0u;
L_803B6AE: cyc -= 2; { u32 t = r14 + 204; r14 = 0x803B6B1u; pc = t & ~1u; goto out; }
L_803B6B0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B6B2: cyc -= 2; CMP(r4, 0x0u);
L_803B6B4: cyc -= 2; if (fz) goto L_803B6FE;
L_803B6B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803B6B8: cyc -= 2; w8(r4 + 11, r0);
L_803B6BA: cyc -= 2; r14 = 0x80006BEu;
L_803B6BC: cyc -= 2; { u32 t = r14 + 2010; r14 = 0x803B6BFu; pc = t & ~1u; goto out; }
L_803B6BE: cyc -= 2; r2 = 0x80CF447u;
L_803B6C0: cyc -= 2; r1 = rd8(r5 + 10);
L_803B6C2: cyc -= 2; ADDS(r1, r1, r2);
L_803B6C4: cyc -= 2; r3 = 0x70u; NZ(r3);
L_803B6C6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_803B6C8: cyc -= 2; r2 &= r3; NZ(r2);
L_803B6CA: cyc -= 2; r1 = rd8(r1 + 0);
L_803B6CC: cyc -= 2; ADDS(r2, r2, r1);
L_803B6CE: cyc -= 2; r3 = 0x3000BF0u;
L_803B6D0: cyc -= 2; r1 = ldr16(r3 + 6);
L_803B6D2: cyc -= 2; ADDS(r1, r1, r2);
L_803B6D4: cyc -= 2; w16(r4 + 46, r1);
L_803B6D6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_803B6D8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803B6DA: cyc -= 2; r0 &= r1; NZ(r0);
L_803B6DC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803B6DE: cyc -= 2; ADDS(r1, r1, r0);
L_803B6E0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_803B6E2: cyc -= 2; ADDS(r1, r1, 0x5Cu);
L_803B6E4: cyc -= 2; r3 = ldr16(r3 + 8);
L_803B6E6: cyc -= 2; ADDS(r1, r1, r3);
L_803B6E8: cyc -= 2; w16(r4 + 50, r1);
L_803B6EA: cyc -= 2; w32(r4 + 80, r5);
L_803B6EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B6EE: cyc -= 2; r14 = 0x80166F2u;
L_803B6F0: cyc -= 2; { u32 t = r14 + 898; r14 = 0x803B6F3u; pc = t & ~1u; goto out; }
L_803B6F2: cyc -= 2; r0 = rd8(r5 + 15);
L_803B6F4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_803B6F6: cyc -= 2; w8(r5 + 15, r0);
L_803B6F8: cyc -= 2; r0 = rd8(r6 + 0);
L_803B6FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803B6FC: cyc -= 2; w8(r6 + 0, r0);
L_803B6FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2031(void)
{
    REGS();
    switch (pc) {
    case 0x803B708u: goto L_803B708;
    case 0x803B70Au: goto L_803B70A;
    case 0x803B70Cu: goto L_803B70C;
    case 0x803B70Eu: goto L_803B70E;
    case 0x803B710u: goto L_803B710;
    case 0x803B712u: goto L_803B712;
    case 0x803B714u: goto L_803B714;
    case 0x803B716u: goto L_803B716;
    case 0x803B718u: goto L_803B718;
    case 0x803B71Au: goto L_803B71A;
    case 0x803B71Cu: goto L_803B71C;
    case 0x803B71Eu: goto L_803B71E;
    case 0x803B720u: goto L_803B720;
    case 0x803B722u: goto L_803B722;
    case 0x803B724u: goto L_803B724;
    case 0x803B726u: goto L_803B726;
    case 0x803B728u: goto L_803B728;
    case 0x803B72Au: goto L_803B72A;
    case 0x803B72Cu: goto L_803B72C;
    case 0x803B72Eu: goto L_803B72E;
    case 0x803B730u: goto L_803B730;
    case 0x803B732u: goto L_803B732;
    case 0x803B734u: goto L_803B734;
    case 0x803B736u: goto L_803B736;
    case 0x803B738u: goto L_803B738;
    case 0x803B73Au: goto L_803B73A;
    case 0x803B73Cu: goto L_803B73C;
    case 0x803B73Eu: goto L_803B73E;
    case 0x803B740u: goto L_803B740;
    case 0x803B742u: goto L_803B742;
    case 0x803B744u: goto L_803B744;
    case 0x803B746u: goto L_803B746;
    case 0x803B748u: goto L_803B748;
    case 0x803B74Au: goto L_803B74A;
    case 0x803B74Cu: goto L_803B74C;
    case 0x803B74Eu: goto L_803B74E;
    case 0x803B750u: goto L_803B750;
    case 0x803B752u: goto L_803B752;
    case 0x803B754u: goto L_803B754;
    case 0x803B756u: goto L_803B756;
    case 0x803B758u: goto L_803B758;
    case 0x803B75Au: goto L_803B75A;
    case 0x803B75Cu: goto L_803B75C;
    case 0x803B75Eu: goto L_803B75E;
    case 0x803B760u: goto L_803B760;
    case 0x803B762u: goto L_803B762;
    default: goto bad;
    }
L_803B708: cyc -= 2; r2 = 0x3003F80u;
L_803B70A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803B70C: cyc -= 2; r0 = 0x41u; NZ(r0);
L_803B70E: cyc -= 2; w8(r2 + 2, r0);
L_803B710: cyc -= 2; w8(r2 + 10, r1);
L_803B712: cyc -= 2; r0 = ldr32(r2 + 48);
L_803B714: cyc -= 2; r1 = 0xFFEFu;
L_803B716: cyc -= 2; r0 &= r1; NZ(r0);
L_803B718: cyc -= 2; w32(r2 + 48, r0);
L_803B71A: cyc -= 2; r3 = 0x3001160u;
L_803B71C: cyc -= 2; r1 = rd8(r3 + 16);
L_803B71E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B720: cyc -= 2; r0 |= r1; NZ(r0);
L_803B722: cyc -= 2; w8(r3 + 16, r0);
L_803B724: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_803B726: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_803B728: cyc -= 2; w32(r3 + 32, r0);
L_803B72A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B72C: cyc -= 2; r0 = 0xFFF6u;
L_803B72E: cyc -= 2; w16(r3 + 54, r0);
L_803B730: cyc -= 2; r0 = 0x10u; NZ(r0);
L_803B732: cyc -= 2; w8(r3 + 21, r0);
L_803B734: cyc -= 2; r0 = 0x4u; NZ(r0);
L_803B736: cyc -= 2; w8(r3 + 20, r0);
L_803B738: cyc -= 2; r0 = 0x29u; NZ(r0);
L_803B73A: cyc -= 2; ADDS(r0, r0, r3);
L_803B73C: cyc -= 2; r12 = r0;
L_803B73E: cyc -= 2; r1 = rd8(r0 + 0);
L_803B740: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803B742: cyc -= 2; SUBS(r0, 0u, r0);
L_803B744: cyc -= 2; r0 &= r1; NZ(r0);
L_803B746: cyc -= 2; r1 = 0x8u; NZ(r1);
L_803B748: cyc -= 2; r0 |= r1; NZ(r0);
L_803B74A: cyc -= 2; r1 = r12;
L_803B74C: cyc -= 2; w8(r1 + 0, r0);
L_803B74E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803B750: cyc -= 2; ADDS(r0, r0, 0x63u);
L_803B752: cyc -= 2; w8(r0 + 0, r2);
L_803B754: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_803B756: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803B758: cyc -= 2; w16(r3 + 36, r0);
L_803B75A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_803B75C: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_803B75E: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_803B760: cyc -= 2; w8(r1 + 0, r0);
L_803B762: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x803B764u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2032(void)
{
    REGS();
    switch (pc) {
    case 0x803B774u: goto L_803B774;
    case 0x803B776u: goto L_803B776;
    case 0x803B778u: goto L_803B778;
    case 0x803B77Au: goto L_803B77A;
    case 0x803B77Cu: goto L_803B77C;
    case 0x803B77Eu: goto L_803B77E;
    case 0x803B780u: goto L_803B780;
    case 0x803B782u: goto L_803B782;
    case 0x803B784u: goto L_803B784;
    case 0x803B786u: goto L_803B786;
    case 0x803B788u: goto L_803B788;
    case 0x803B78Au: goto L_803B78A;
    case 0x803B78Cu: goto L_803B78C;
    case 0x803B78Eu: goto L_803B78E;
    default: goto bad;
    }
L_803B774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B776: cyc -= 2; r4 = 0x3001160u;
L_803B778: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B77A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_803B77C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803B77E: cyc -= 2; w8(r1 + 0, r0);
L_803B780: cyc -= 2; SUBS(r0, r0, 0x22u);
L_803B782: cyc -= 2; r14 = 0x8051786u;
L_803B784: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x803B787u; pc = t & ~1u; goto out; }
L_803B786: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B788: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_803B78A: cyc -= 2; r14 = 0x800378Eu;
L_803B78C: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x803B78Fu; pc = t & ~1u; goto out; }
L_803B78E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2033(void)
{
    REGS();
    switch (pc) {
    case 0x803B794u: goto L_803B794;
    case 0x803B796u: goto L_803B796;
    case 0x803B798u: goto L_803B798;
    case 0x803B79Au: goto L_803B79A;
    case 0x803B79Cu: goto L_803B79C;
    case 0x803B79Eu: goto L_803B79E;
    case 0x803B7A0u: goto L_803B7A0;
    case 0x803B7A2u: goto L_803B7A2;
    case 0x803B7A4u: goto L_803B7A4;
    case 0x803B7A6u: goto L_803B7A6;
    case 0x803B7A8u: goto L_803B7A8;
    case 0x803B7AAu: goto L_803B7AA;
    case 0x803B7ACu: goto L_803B7AC;
    case 0x803B7AEu: goto L_803B7AE;
    case 0x803B7B0u: goto L_803B7B0;
    case 0x803B7B2u: goto L_803B7B2;
    case 0x803B7B4u: goto L_803B7B4;
    case 0x803B7B6u: goto L_803B7B6;
    case 0x803B7B8u: goto L_803B7B8;
    case 0x803B7BAu: goto L_803B7BA;
    case 0x803B7BCu: goto L_803B7BC;
    case 0x803B7BEu: goto L_803B7BE;
    case 0x803B7C0u: goto L_803B7C0;
    case 0x803B7C2u: goto L_803B7C2;
    case 0x803B7C4u: goto L_803B7C4;
    case 0x803B7C6u: goto L_803B7C6;
    case 0x803B7C8u: goto L_803B7C8;
    case 0x803B7CAu: goto L_803B7CA;
    case 0x803B7CCu: goto L_803B7CC;
    case 0x803B7CEu: goto L_803B7CE;
    case 0x803B7D0u: goto L_803B7D0;
    default: goto bad;
    }
L_803B794: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803B796: cyc -= 2; ADDS(r5, r0, 0x0u);
L_803B798: cyc -= 2; r14 = 0x807679Cu;
L_803B79A: cyc -= 2; { u32 t = r14 + 3516; r14 = 0x803B79Du; pc = t & ~1u; goto out; }
L_803B79C: cyc -= 2; r2 = 0x3003F80u;
L_803B79E: cyc -= 2; r1 = rd8(r2 + 26);
L_803B7A0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B7A2: cyc -= 2; r0 |= r1; NZ(r0);
L_803B7A4: cyc -= 2; w8(r2 + 26, r0);
L_803B7A6: cyc -= 2; r4 = 0x3001160u;
L_803B7A8: cyc -= 2; r1 = 0x80CF449u;
L_803B7AA: cyc -= 2; r0 = rd8(r5 + 10);
L_803B7AC: cyc -= 2; ADDS(r0, r0, r1);
L_803B7AE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B7B0: cyc -= 2; r2 = ldrsb(r0 + r2);
L_803B7B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_803B7B4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B7B6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_803B7B8: cyc -= 2; r14 = 0x806E7BCu;
L_803B7BA: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x803B7BDu; pc = t & ~1u; goto out; }
L_803B7BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B7BE: cyc -= 2; ADDS(r1, r1, 0x63u);
L_803B7C0: cyc -= 2; r0 = 0xFAu; NZ(r0);
L_803B7C2: cyc -= 2; w8(r1 + 0, r0);
L_803B7C4: cyc -= 2; ADDS(r4, r4, 0x29u);
L_803B7C6: cyc -= 2; r1 = rd8(r4 + 0);
L_803B7C8: cyc -= 2; r0 = 0x39u; NZ(r0);
L_803B7CA: cyc -= 2; SUBS(r0, 0u, r0);
L_803B7CC: cyc -= 2; r0 &= r1; NZ(r0);
L_803B7CE: cyc -= 2; w8(r4 + 0, r0);
L_803B7D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2034(void)
{
    REGS();
    switch (pc) {
    case 0x803B7E0u: goto L_803B7E0;
    case 0x803B7E2u: goto L_803B7E2;
    case 0x803B7E4u: goto L_803B7E4;
    case 0x803B7E6u: goto L_803B7E6;
    case 0x803B7E8u: goto L_803B7E8;
    case 0x803B7EAu: goto L_803B7EA;
    case 0x803B7ECu: goto L_803B7EC;
    case 0x803B7EEu: goto L_803B7EE;
    case 0x803B7F0u: goto L_803B7F0;
    case 0x803B7F2u: goto L_803B7F2;
    case 0x803B7F4u: goto L_803B7F4;
    case 0x803B7F6u: goto L_803B7F6;
    case 0x803B7F8u: goto L_803B7F8;
    case 0x803B7FAu: goto L_803B7FA;
    case 0x803B7FCu: goto L_803B7FC;
    case 0x803B7FEu: goto L_803B7FE;
    case 0x803B800u: goto L_803B800;
    case 0x803B802u: goto L_803B802;
    case 0x803B804u: goto L_803B804;
    case 0x803B806u: goto L_803B806;
    case 0x803B808u: goto L_803B808;
    case 0x803B80Au: goto L_803B80A;
    case 0x803B80Cu: goto L_803B80C;
    case 0x803B80Eu: goto L_803B80E;
    case 0x803B810u: goto L_803B810;
    case 0x803B812u: goto L_803B812;
    case 0x803B814u: goto L_803B814;
    case 0x803B816u: goto L_803B816;
    case 0x803B818u: goto L_803B818;
    case 0x803B81Au: goto L_803B81A;
    case 0x803B81Cu: goto L_803B81C;
    case 0x803B81Eu: goto L_803B81E;
    case 0x803B820u: goto L_803B820;
    case 0x803B822u: goto L_803B822;
    case 0x803B824u: goto L_803B824;
    case 0x803B826u: goto L_803B826;
    case 0x803B828u: goto L_803B828;
    case 0x803B82Au: goto L_803B82A;
    case 0x803B82Cu: goto L_803B82C;
    case 0x803B82Eu: goto L_803B82E;
    case 0x803B830u: goto L_803B830;
    case 0x803B832u: goto L_803B832;
    case 0x803B834u: goto L_803B834;
    case 0x803B836u: goto L_803B836;
    case 0x803B838u: goto L_803B838;
    case 0x803B83Au: goto L_803B83A;
    case 0x803B83Cu: goto L_803B83C;
    case 0x803B83Eu: goto L_803B83E;
    case 0x803B840u: goto L_803B840;
    default: goto bad;
    }
L_803B7E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B7E2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_803B7E4: cyc -= 2; r4 = ldr32(r3 + 84);
L_803B7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B7E8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_803B7EA: cyc -= 2; r1 = rd8(r0 + 0);
L_803B7EC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B7EE: cyc -= 2; r0 &= r1; NZ(r0);
L_803B7F0: cyc -= 2; CMP(r0, 0x0u);
L_803B7F2: cyc -= 2; if (fz) { pc = 0x803B84Cu; goto out; }
L_803B7F4: cyc -= 2; r0 = 0x3003F80u;
L_803B7F6: cyc -= 2; r0 = ldr32(r0 + 48);
L_803B7F8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_803B7FA: cyc -= 2; r0 &= r1; NZ(r0);
L_803B7FC: cyc -= 2; CMP(r0, 0x0u);
L_803B7FE: cyc -= 2; if (fz) { pc = 0x803B84Cu; goto out; }
L_803B800: cyc -= 2; r0 = 0x18u; NZ(r0);
L_803B802: cyc -= 2; w8(r3 + 12, r0);
L_803B804: cyc -= 2; r0 = 0x44u; NZ(r0);
L_803B806: cyc -= 2; w8(r3 + 14, r0);
L_803B808: cyc -= 2; r1 = rd8(r3 + 24);
L_803B80A: cyc -= 2; SUBS(r0, r0, 0x48u);
L_803B80C: cyc -= 2; r0 &= r1; NZ(r0);
L_803B80E: cyc -= 2; w8(r3 + 24, r0);
L_803B810: cyc -= 2; r1 = 0x3001160u;
L_803B812: cyc -= 2; r2 = rd8(r1 + 16);
L_803B814: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_803B816: cyc -= 2; r0 &= r2; NZ(r0);
L_803B818: cyc -= 2; w8(r1 + 16, r0);
L_803B81A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_803B81C: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_803B81E: cyc -= 2; w8(r1 + 0, r0);
L_803B820: cyc -= 2; ADDS(r0, r3, 0x0u);
L_803B822: cyc -= 2; r14 = 0x803A826u;
L_803B824: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x803B827u; pc = t & ~1u; goto out; }
L_803B826: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B828: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803B82A: cyc -= 2; r0 = 0x13u; NZ(r0);
L_803B82C: cyc -= 2; w8(r1 + 0, r0);
L_803B82E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B830: cyc -= 2; r1 = 0x7u; NZ(r1);
L_803B832: cyc -= 2; r14 = 0x8003836u;
L_803B834: cyc -= 2; { u32 t = r14 + 2830; r14 = 0x803B837u; pc = t & ~1u; goto out; }
L_803B836: cyc -= 2; r0 = 0xB7u; NZ(r0);
L_803B838: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_803B83A: cyc -= 2; r14 = 0x80A283Eu;
L_803B83C: cyc -= 2; { u32 t = r14 + 578; r14 = 0x803B83Fu; pc = t & ~1u; goto out; }
L_803B83E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803B840: cyc -= 2; { pc = 0x803B856u; goto out; }
    pc = 0x803B842u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2035(void)
{
    REGS();
    switch (pc) {
    case 0x803B84Cu: goto L_803B84C;
    case 0x803B84Eu: goto L_803B84E;
    case 0x803B850u: goto L_803B850;
    case 0x803B852u: goto L_803B852;
    case 0x803B854u: goto L_803B854;
    case 0x803B856u: goto L_803B856;
    case 0x803B858u: goto L_803B858;
    case 0x803B85Au: goto L_803B85A;
    case 0x803B85Cu: goto L_803B85C;
    case 0x803B85Eu: goto L_803B85E;
    case 0x803B860u: goto L_803B860;
    case 0x803B862u: goto L_803B862;
    case 0x803B864u: goto L_803B864;
    case 0x803B866u: goto L_803B866;
    case 0x803B868u: goto L_803B868;
    case 0x803B86Au: goto L_803B86A;
    case 0x803B86Cu: goto L_803B86C;
    case 0x803B86Eu: goto L_803B86E;
    case 0x803B870u: goto L_803B870;
    case 0x803B872u: goto L_803B872;
    case 0x803B874u: goto L_803B874;
    case 0x803B876u: goto L_803B876;
    case 0x803B878u: goto L_803B878;
    default: goto bad;
    }
L_803B84C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B84E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_803B850: cyc -= 2; r0 = 0x15u; NZ(r0);
L_803B852: cyc -= 2; w8(r1 + 0, r0);
L_803B854: cyc -= 2; r0 = 0x0u; NZ(r0);
L_803B856: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_803B858: cyc -= 2; r2 = ldr32(r0 + 84);
L_803B85A: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_803B85C: cyc -= 2; w8(r2 + 0, r1);
L_803B85E: cyc -= 2; r2 = ldr32(r0 + 116);
L_803B860: cyc -= 2; ADDS(r0, r2, 0x0u);
L_803B862: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_803B864: cyc -= 2; w8(r0 + 0, r1);
L_803B866: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_803B868: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_803B86A: cyc -= 2; r2 = 0x80CF44Cu;
L_803B86C: cyc -= 2; r1 = rd8(r0 + 12);
L_803B86E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_803B870: cyc -= 2; ADDS(r1, r1, r2);
L_803B872: cyc -= 2; r1 = ldr32(r1 + 0);
L_803B874: cyc -= 2; r14 = 0x8000878u;
L_803B876: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x803B879u; pc = t & ~1u; goto out; }
L_803B878: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B87Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2036(void)
{
    REGS();
    switch (pc) {
    case 0x803B880u: goto L_803B880;
    case 0x803B882u: goto L_803B882;
    case 0x803B884u: goto L_803B884;
    case 0x803B886u: goto L_803B886;
    case 0x803B888u: goto L_803B888;
    case 0x803B88Au: goto L_803B88A;
    case 0x803B88Cu: goto L_803B88C;
    case 0x803B88Eu: goto L_803B88E;
    case 0x803B890u: goto L_803B890;
    case 0x803B892u: goto L_803B892;
    case 0x803B894u: goto L_803B894;
    case 0x803B896u: goto L_803B896;
    case 0x803B898u: goto L_803B898;
    case 0x803B89Au: goto L_803B89A;
    case 0x803B89Cu: goto L_803B89C;
    case 0x803B89Eu: goto L_803B89E;
    case 0x803B8A0u: goto L_803B8A0;
    case 0x803B8A2u: goto L_803B8A2;
    case 0x803B8A4u: goto L_803B8A4;
    case 0x803B8A6u: goto L_803B8A6;
    case 0x803B8A8u: goto L_803B8A8;
    case 0x803B8AAu: goto L_803B8AA;
    case 0x803B8ACu: goto L_803B8AC;
    case 0x803B8AEu: goto L_803B8AE;
    default: goto bad;
    }
L_803B880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_803B882: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B884: cyc -= 2; r0 = 0x30010A0u;
L_803B886: cyc -= 2; ADDS(r0, r0, 0x38u);
L_803B888: cyc -= 2; r0 = rd8(r0 + 0);
L_803B88A: cyc -= 2; CMP(r0, 0x0u);
L_803B88C: cyc -= 2; if (fz) { pc = 0x803B8B4u; goto out; }
L_803B88E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_803B890: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803B892: cyc -= 2; w8(r4 + 12, r0);
L_803B894: cyc -= 2; r1 = rd8(r4 + 24);
L_803B896: cyc -= 2; SUBS(r0, r0, 0x6u);
L_803B898: cyc -= 2; r0 &= r1; NZ(r0);
L_803B89A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_803B89C: cyc -= 2; r0 |= r1; NZ(r0);
L_803B89E: cyc -= 2; w8(r4 + 24, r0);
L_803B8A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B8A2: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803B8A4: cyc -= 2; w8(r0 + 0, r2);
L_803B8A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B8A8: cyc -= 2; r1 = 0xAu; NZ(r1);
L_803B8AA: cyc -= 2; r14 = 0x803B8AEu;
L_803B8AC: cyc -= 2; { u32 t = r14 + 334; r14 = 0x803B8AFu; pc = t & ~1u; goto out; }
L_803B8AE: cyc -= 2; { pc = 0x803B8C0u; goto out; }
    pc = 0x803B8B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2037(void)
{
    REGS();
    switch (pc) {
    case 0x803B8B4u: goto L_803B8B4;
    case 0x803B8B6u: goto L_803B8B6;
    case 0x803B8B8u: goto L_803B8B8;
    case 0x803B8BAu: goto L_803B8BA;
    case 0x803B8BCu: goto L_803B8BC;
    case 0x803B8BEu: goto L_803B8BE;
    case 0x803B8C0u: goto L_803B8C0;
    case 0x803B8C2u: goto L_803B8C2;
    case 0x803B8C4u: goto L_803B8C4;
    case 0x803B8C6u: goto L_803B8C6;
    case 0x803B8C8u: goto L_803B8C8;
    case 0x803B8CAu: goto L_803B8CA;
    case 0x803B8CCu: goto L_803B8CC;
    case 0x803B8CEu: goto L_803B8CE;
    case 0x803B8D0u: goto L_803B8D0;
    case 0x803B8D2u: goto L_803B8D2;
    case 0x803B8D4u: goto L_803B8D4;
    case 0x803B8D6u: goto L_803B8D6;
    case 0x803B8D8u: goto L_803B8D8;
    case 0x803B8DAu: goto L_803B8DA;
    case 0x803B8DCu: goto L_803B8DC;
    case 0x803B8DEu: goto L_803B8DE;
    case 0x803B8E0u: goto L_803B8E0;
    case 0x803B8E2u: goto L_803B8E2;
    case 0x803B8E4u: goto L_803B8E4;
    case 0x803B8E6u: goto L_803B8E6;
    default: goto bad;
    }
L_803B8B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803B8B6: cyc -= 2; w8(r4 + 12, r0);
L_803B8B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B8BA: cyc -= 2; ADDS(r1, r1, 0x74u);
L_803B8BC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_803B8BE: cyc -= 2; w8(r1 + 0, r0);
L_803B8C0: cyc -= 2; r1 = rd8(r4 + 10);
L_803B8C2: cyc -= 2; SUBS(r1, r1, 0x2u);
L_803B8C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_803B8C6: cyc -= 2; r1 &= r0; NZ(r1);
L_803B8C8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_803B8CA: cyc -= 2; r2 = rd8(r4 + 24);
L_803B8CC: cyc -= 2; r0 = 0x41u; NZ(r0);
L_803B8CE: cyc -= 2; SUBS(r0, 0u, r0);
L_803B8D0: cyc -= 2; r0 &= r2; NZ(r0);
L_803B8D2: cyc -= 2; r0 |= r1; NZ(r0);
L_803B8D4: cyc -= 2; w8(r4 + 24, r0);
L_803B8D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B8D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803B8DA: cyc -= 2; r14 = 0x80038DEu;
L_803B8DC: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x803B8DFu; pc = t & ~1u; goto out; }
L_803B8DE: cyc -= 2; r0 = ldr32(r4 + 80);
L_803B8E0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_803B8E2: cyc -= 2; r14 = 0x806E8E6u;
L_803B8E4: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x803B8E7u; pc = t & ~1u; goto out; }
L_803B8E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x803B8E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2038(void)
{
    REGS();
    switch (pc) {
    case 0x803B8E8u: goto L_803B8E8;
    case 0x803B8EAu: goto L_803B8EA;
    case 0x803B8ECu: goto L_803B8EC;
    case 0x803B8EEu: goto L_803B8EE;
    case 0x803B8F0u: goto L_803B8F0;
    case 0x803B8F2u: goto L_803B8F2;
    case 0x803B8F4u: goto L_803B8F4;
    case 0x803B8F6u: goto L_803B8F6;
    case 0x803B8F8u: goto L_803B8F8;
    case 0x803B8FAu: goto L_803B8FA;
    default: goto bad;
    }
L_803B8E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_803B8EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_803B8EC: cyc -= 2; r0 = rd8(r4 + 13);
L_803B8EE: cyc -= 2; CMP(r0, 0x5u);
L_803B8F0: cyc -= 2; if (fc && !fz) { pc = 0x803B9A4u; goto out; }
L_803B8F2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_803B8F4: cyc -= 2; r1 = 0x803B900u;
L_803B8F6: cyc -= 2; ADDS(r0, r0, r1);
L_803B8F8: cyc -= 2; r0 = ldr32(r0 + 0);
L_803B8FA: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x803B8FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2039(void)
{
    REGS();
    switch (pc) {
    case 0x803B918u: goto L_803B918;
    case 0x803B91Au: goto L_803B91A;
    case 0x803B91Cu: goto L_803B91C;
    case 0x803B91Eu: goto L_803B91E;
    case 0x803B920u: goto L_803B920;
    case 0x803B922u: goto L_803B922;
    case 0x803B924u: goto L_803B924;
    case 0x803B926u: goto L_803B926;
    case 0x803B928u: goto L_803B928;
    case 0x803B92Au: goto L_803B92A;
    case 0x803B92Cu: goto L_803B92C;
    case 0x803B92Eu: goto L_803B92E;
    case 0x803B930u: goto L_803B930;
    case 0x803B932u: goto L_803B932;
    case 0x803B934u: goto L_803B934;
    case 0x803B936u: goto L_803B936;
    case 0x803B938u: goto L_803B938;
    case 0x803B93Au: goto L_803B93A;
    case 0x803B93Cu: goto L_803B93C;
    case 0x803B93Eu: goto L_803B93E;
    case 0x803B940u: goto L_803B940;
    case 0x803B942u: goto L_803B942;
    case 0x803B944u: goto L_803B944;
    case 0x803B946u: goto L_803B946;
    case 0x803B948u: goto L_803B948;
    case 0x803B94Au: goto L_803B94A;
    case 0x803B94Cu: goto L_803B94C;
    case 0x803B94Eu: goto L_803B94E;
    case 0x803B950u: goto L_803B950;
    case 0x803B952u: goto L_803B952;
    case 0x803B954u: goto L_803B954;
    case 0x803B956u: goto L_803B956;
    case 0x803B958u: goto L_803B958;
    case 0x803B95Au: goto L_803B95A;
    case 0x803B95Cu: goto L_803B95C;
    case 0x803B95Eu: goto L_803B95E;
    case 0x803B960u: goto L_803B960;
    case 0x803B962u: goto L_803B962;
    case 0x803B964u: goto L_803B964;
    case 0x803B966u: goto L_803B966;
    case 0x803B968u: goto L_803B968;
    case 0x803B96Au: goto L_803B96A;
    case 0x803B96Cu: goto L_803B96C;
    case 0x803B96Eu: goto L_803B96E;
    case 0x803B970u: goto L_803B970;
    case 0x803B972u: goto L_803B972;
    case 0x803B974u: goto L_803B974;
    case 0x803B976u: goto L_803B976;
    case 0x803B978u: goto L_803B978;
    case 0x803B97Au: goto L_803B97A;
    case 0x803B97Cu: goto L_803B97C;
    case 0x803B97Eu: goto L_803B97E;
    default: goto bad;
    }
L_803B918: cyc -= 2; r1 = 0x0u; NZ(r1);
L_803B91A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803B91C: cyc -= 2; w8(r4 + 13, r0);
L_803B91E: cyc -= 2; w8(r4 + 14, r0);
L_803B920: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_803B922: cyc -= 2; w8(r4 + 15, r0);
L_803B924: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B926: cyc -= 2; ADDS(r0, r0, 0x74u);
L_803B928: cyc -= 2; w8(r0 + 0, r1);
L_803B92A: cyc -= 2; r0 = 0x1A9u;
L_803B92C: cyc -= 2; r14 = 0x80A2930u;
L_803B92E: cyc -= 2; { u32 t = r14 + 336; r14 = 0x803B931u; pc = t & ~1u; goto out; }
L_803B930: cyc -= 2; r1 = rd8(r4 + 15);
L_803B932: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B934: cyc -= 2; r14 = 0x803B938u;
L_803B936: cyc -= 2; { u32 t = r14 + 196; r14 = 0x803B939u; pc = t & ~1u; goto out; }
L_803B938: cyc -= 2; ADDS(r0, r4, 0x0u);
L_803B93A: cyc -= 2; ADDS(r0, r0, 0x75u);
L_803B93C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_803B93E: cyc -= 2; ADDS(r5, r5, 0x74u);
L_803B940: cyc -= 2; r1 = rd8(r0 + 0);
L_803B942: cyc -= 2; r0 = rd8(r5 + 0);
L_803B944: cyc -= 2; r0 |= r1; NZ(r0);
L_803B946: cyc -= 2; CMP(r0, 0x0u);
L_803B948: cyc -= 2; if (!fz) goto L_803B950;
L_803B94A: cyc -= 2; r0 = 0x1A9u;
L_803B94C: cyc -= 2; r14 = 0x80A2950u;
L_803B94E: cyc -= 2; { u32 t = r14 + 304; r14 = 0x803B951u; pc = t & ~1u; goto out; }
L_803B950: cyc -= 2; r0 = rd8(r5 + 0);
L_803B952: cyc -= 2; CMP(r0, 0x0u);
L_803B954: cyc -= 2; if (!fz) { pc = 0x803B9D6u; goto out; }
L_803B956: cyc -= 2; r0 = rd8(r4 + 14);
L_803B958: cyc -= 2; SUBS(r0, r0, 0x1u);
L_803B95A: cyc -= 2; w8(r4 + 14, r0);
L_803B95C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B95E: cyc -= 2; CMP(r0, 0x0u);
L_803B960: cyc -= 2; if (!fz) { pc = 0x803B9D6u; goto out; }
L_803B962: cyc -= 2; r0 = 0x2u; NZ(r0);
L_803B964: cyc -= 2; w8(r4 + 14, r0);
L_803B966: cyc -= 2; r0 = rd8(r4 + 15);
L_803B968: cyc -= 2; SUBS(r0, r0, 0x4u);
L_803B96A: cyc -= 2; w8(r4 + 15, r0);
L_803B96C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_803B96E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_803B970: cyc -= 2; CMP(r0, 0xAu);
L_803B972: cyc -= 2; if (!fz) { pc = 0x803B9D6u; goto out; }
L_803B974: cyc -= 2; r0 = ldr32(r4 + 80);
L_803B976: cyc -= 2; r1 = ldr32(r0 + 80);
L_803B978: cyc -= 2; r0 = 0x3u; NZ(r0);
L_803B97A: cyc -= 2; w8(r1 + 13, r0);
L_803B97C: cyc -= 2; w8(r4 + 13, r0);
L_803B97E: cyc -= 2; { pc = 0x803B9D6u; goto out; }
    pc = 0x803B980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

