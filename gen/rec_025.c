#include "rec.h"

void rec_7756(void)
{
    REGS();
    switch (pc) {
    case 0x808FDE8u: goto L_808FDE8;
    case 0x808FDEAu: goto L_808FDEA;
    case 0x808FDECu: goto L_808FDEC;
    case 0x808FDEEu: goto L_808FDEE;
    case 0x808FDF0u: goto L_808FDF0;
    case 0x808FDF2u: goto L_808FDF2;
    case 0x808FDF4u: goto L_808FDF4;
    case 0x808FDF6u: goto L_808FDF6;
    case 0x808FDF8u: goto L_808FDF8;
    case 0x808FDFAu: goto L_808FDFA;
    case 0x808FDFCu: goto L_808FDFC;
    case 0x808FDFEu: goto L_808FDFE;
    case 0x808FE00u: goto L_808FE00;
    case 0x808FE02u: goto L_808FE02;
    case 0x808FE04u: goto L_808FE04;
    case 0x808FE06u: goto L_808FE06;
    case 0x808FE08u: goto L_808FE08;
    case 0x808FE0Au: goto L_808FE0A;
    case 0x808FE0Cu: goto L_808FE0C;
    case 0x808FE0Eu: goto L_808FE0E;
    case 0x808FE10u: goto L_808FE10;
    case 0x808FE12u: goto L_808FE12;
    case 0x808FE14u: goto L_808FE14;
    case 0x808FE16u: goto L_808FE16;
    case 0x808FE18u: goto L_808FE18;
    case 0x808FE1Au: goto L_808FE1A;
    case 0x808FE1Cu: goto L_808FE1C;
    case 0x808FE1Eu: goto L_808FE1E;
    case 0x808FE20u: goto L_808FE20;
    case 0x808FE22u: goto L_808FE22;
    case 0x808FE24u: goto L_808FE24;
    case 0x808FE26u: goto L_808FE26;
    case 0x808FE28u: goto L_808FE28;
    case 0x808FE2Au: goto L_808FE2A;
    case 0x808FE2Cu: goto L_808FE2C;
    case 0x808FE2Eu: goto L_808FE2E;
    case 0x808FE30u: goto L_808FE30;
    case 0x808FE32u: goto L_808FE32;
    case 0x808FE34u: goto L_808FE34;
    case 0x808FE36u: goto L_808FE36;
    case 0x808FE38u: goto L_808FE38;
    case 0x808FE3Au: goto L_808FE3A;
    case 0x808FE3Cu: goto L_808FE3C;
    case 0x808FE3Eu: goto L_808FE3E;
    case 0x808FE40u: goto L_808FE40;
    case 0x808FE42u: goto L_808FE42;
    case 0x808FE44u: goto L_808FE44;
    case 0x808FE46u: goto L_808FE46;
    case 0x808FE48u: goto L_808FE48;
    case 0x808FE4Au: goto L_808FE4A;
    case 0x808FE4Cu: goto L_808FE4C;
    case 0x808FE4Eu: goto L_808FE4E;
    case 0x808FE50u: goto L_808FE50;
    case 0x808FE52u: goto L_808FE52;
    case 0x808FE54u: goto L_808FE54;
    case 0x808FE56u: goto L_808FE56;
    case 0x808FE58u: goto L_808FE58;
    case 0x808FE5Au: goto L_808FE5A;
    case 0x808FE5Cu: goto L_808FE5C;
    case 0x808FE5Eu: goto L_808FE5E;
    case 0x808FE60u: goto L_808FE60;
    case 0x808FE62u: goto L_808FE62;
    case 0x808FE64u: goto L_808FE64;
    case 0x808FE66u: goto L_808FE66;
    case 0x808FE68u: goto L_808FE68;
    case 0x808FE6Au: goto L_808FE6A;
    case 0x808FE6Cu: goto L_808FE6C;
    case 0x808FE6Eu: goto L_808FE6E;
    case 0x808FE70u: goto L_808FE70;
    case 0x808FE72u: goto L_808FE72;
    default: goto bad;
    }
L_808FDE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808FDEA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808FDEC: cyc -= 2; r0 = ldr32(r2 + 80);
L_808FDEE: cyc -= 2; CMP(r0, 0x0u);
L_808FDF0: cyc -= 2; if (fz) goto L_808FE72;
L_808FDF2: cyc -= 2; r0 = rd8(r0 + 13);
L_808FDF4: cyc -= 2; CMP(r0, 0x1u);
L_808FDF6: cyc -= 2; if (fz) goto L_808FE26;
L_808FDF8: cyc -= 2; CMP(r0, 0x1u);
L_808FDFA: cyc -= 2; if (!fz && fn == fv) goto L_808FE02;
L_808FDFC: cyc -= 2; CMP(r0, 0x0u);
L_808FDFE: cyc -= 2; if (fz) goto L_808FE0C;
L_808FE00: cyc -= 2; goto L_808FE72;
L_808FE02: cyc -= 2; CMP(r0, 0x2u);
L_808FE04: cyc -= 2; if (fz) goto L_808FE3C;
L_808FE06: cyc -= 2; CMP(r0, 0x3u);
L_808FE08: cyc -= 2; if (fz) goto L_808FE56;
L_808FE0A: cyc -= 2; goto L_808FE72;
L_808FE0C: cyc -= 2; r1 = rd8(r2 + 25);
L_808FE0E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808FE10: cyc -= 2; r0 &= r1; NZ(r0);
L_808FE12: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808FE14: cyc -= 2; r0 |= r1; NZ(r0);
L_808FE16: cyc -= 2; w8(r2 + 25, r0);
L_808FE18: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808FE1A: cyc -= 2; r1 = rd8(r2 + 0);
L_808FE1C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808FE1E: cyc -= 2; SUBS(r0, 0u, r0);
L_808FE20: cyc -= 2; r0 &= r1; NZ(r0);
L_808FE22: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808FE24: cyc -= 2; goto L_808FE6E;
L_808FE26: cyc -= 2; r0 = rd8(r2 + 25);
L_808FE28: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808FE2A: cyc -= 2; r0 |= r1; NZ(r0);
L_808FE2C: cyc -= 2; w8(r2 + 25, r0);
L_808FE2E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808FE30: cyc -= 2; r1 = rd8(r2 + 0);
L_808FE32: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808FE34: cyc -= 2; SUBS(r0, 0u, r0);
L_808FE36: cyc -= 2; r0 &= r1; NZ(r0);
L_808FE38: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808FE3A: cyc -= 2; goto L_808FE6E;
L_808FE3C: cyc -= 2; r1 = rd8(r2 + 25);
L_808FE3E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808FE40: cyc -= 2; r0 &= r1; NZ(r0);
L_808FE42: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808FE44: cyc -= 2; r0 |= r1; NZ(r0);
L_808FE46: cyc -= 2; w8(r2 + 25, r0);
L_808FE48: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808FE4A: cyc -= 2; r1 = rd8(r2 + 0);
L_808FE4C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808FE4E: cyc -= 2; SUBS(r0, 0u, r0);
L_808FE50: cyc -= 2; r0 &= r1; NZ(r0);
L_808FE52: cyc -= 2; r1 = 0x5u; NZ(r1);
L_808FE54: cyc -= 2; goto L_808FE6E;
L_808FE56: cyc -= 2; r1 = rd8(r2 + 25);
L_808FE58: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808FE5A: cyc -= 2; r0 &= r1; NZ(r0);
L_808FE5C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808FE5E: cyc -= 2; r0 |= r1; NZ(r0);
L_808FE60: cyc -= 2; w8(r2 + 25, r0);
L_808FE62: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808FE64: cyc -= 2; r1 = rd8(r2 + 0);
L_808FE66: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808FE68: cyc -= 2; SUBS(r0, 0u, r0);
L_808FE6A: cyc -= 2; r0 &= r1; NZ(r0);
L_808FE6C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808FE6E: cyc -= 2; r0 |= r1; NZ(r0);
L_808FE70: cyc -= 2; w8(r2 + 0, r0);
L_808FE72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FE74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7757(void)
{
    REGS();
    switch (pc) {
    case 0x808FE74u: goto L_808FE74;
    case 0x808FE76u: goto L_808FE76;
    case 0x808FE78u: goto L_808FE78;
    case 0x808FE7Au: goto L_808FE7A;
    case 0x808FE7Cu: goto L_808FE7C;
    case 0x808FE7Eu: goto L_808FE7E;
    case 0x808FE80u: goto L_808FE80;
    case 0x808FE82u: goto L_808FE82;
    case 0x808FE84u: goto L_808FE84;
    default: goto bad;
    }
L_808FE74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808FE76: cyc -= 2; r2 = 0x8121960u;
L_808FE78: cyc -= 2; r1 = rd8(r0 + 12);
L_808FE7A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808FE7C: cyc -= 2; ADDS(r1, r1, r2);
L_808FE7E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808FE80: cyc -= 2; r14 = 0x8000E84u;
L_808FE82: cyc -= 2; { u32 t = r14 + 184; r14 = 0x808FE85u; pc = t & ~1u; goto out; }
L_808FE84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FE86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7758(void)
{
    REGS();
    switch (pc) {
    case 0x808FE8Cu: goto L_808FE8C;
    case 0x808FE8Eu: goto L_808FE8E;
    case 0x808FE90u: goto L_808FE90;
    case 0x808FE92u: goto L_808FE92;
    case 0x808FE94u: goto L_808FE94;
    case 0x808FE96u: goto L_808FE96;
    case 0x808FE98u: goto L_808FE98;
    case 0x808FE9Au: goto L_808FE9A;
    case 0x808FE9Cu: goto L_808FE9C;
    case 0x808FE9Eu: goto L_808FE9E;
    case 0x808FEA0u: goto L_808FEA0;
    case 0x808FEA2u: goto L_808FEA2;
    case 0x808FEA4u: goto L_808FEA4;
    case 0x808FEA6u: goto L_808FEA6;
    case 0x808FEA8u: goto L_808FEA8;
    case 0x808FEAAu: goto L_808FEAA;
    case 0x808FEACu: goto L_808FEAC;
    case 0x808FEAEu: goto L_808FEAE;
    case 0x808FEB0u: goto L_808FEB0;
    case 0x808FEB2u: goto L_808FEB2;
    case 0x808FEB4u: goto L_808FEB4;
    case 0x808FEB6u: goto L_808FEB6;
    case 0x808FEB8u: goto L_808FEB8;
    case 0x808FEBAu: goto L_808FEBA;
    case 0x808FEBCu: goto L_808FEBC;
    case 0x808FEBEu: goto L_808FEBE;
    case 0x808FEC0u: goto L_808FEC0;
    case 0x808FEC2u: goto L_808FEC2;
    case 0x808FEC4u: goto L_808FEC4;
    case 0x808FEC6u: goto L_808FEC6;
    case 0x808FEC8u: goto L_808FEC8;
    case 0x808FECAu: goto L_808FECA;
    case 0x808FECCu: goto L_808FECC;
    case 0x808FECEu: goto L_808FECE;
    case 0x808FED0u: goto L_808FED0;
    case 0x808FED2u: goto L_808FED2;
    case 0x808FED4u: goto L_808FED4;
    case 0x808FED6u: goto L_808FED6;
    case 0x808FED8u: goto L_808FED8;
    case 0x808FEDAu: goto L_808FEDA;
    case 0x808FEDCu: goto L_808FEDC;
    case 0x808FEDEu: goto L_808FEDE;
    case 0x808FEE0u: goto L_808FEE0;
    case 0x808FEE2u: goto L_808FEE2;
    case 0x808FEE4u: goto L_808FEE4;
    case 0x808FEE6u: goto L_808FEE6;
    case 0x808FEE8u: goto L_808FEE8;
    default: goto bad;
    }
L_808FE8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808FE8E: cyc -= 2; r7 = r9;
L_808FE90: cyc -= 2; r6 = r8_;
L_808FE92: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_808FE94: cyc -= 2; ADDS(r7, r0, 0x0u);
L_808FE96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808FE98: cyc -= 2; r9 = r0;
L_808FE9A: cyc -= 2; r1 = r9;
L_808FE9C: cyc -= 2; w8(r7 + 12, r1);
L_808FE9E: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_808FEA0: cyc -= 2; r2 = ldrsh(r7 + r5);
L_808FEA2: cyc -= 2; r6 = 0x3000BF0u;
L_808FEA4: cyc -= 2; r0 = ldr16(r6 + 6);
L_808FEA6: cyc -= 2; SUBS(r2, r2, r0);
L_808FEA8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808FEAA: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808FEAC: cyc -= 2; r2 &= r4; NZ(r2);
L_808FEAE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808FEB0: cyc -= 2; r0 = ldrsh(r7 + r1);
L_808FEB2: cyc -= 2; r1 = ldr16(r6 + 8);
L_808FEB4: cyc -= 2; SUBS(r0, r0, r1);
L_808FEB6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808FEB8: cyc -= 2; r0 &= r4; NZ(r0);
L_808FEBA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808FEBC: cyc -= 2; r2 |= r0; NZ(r2);
L_808FEBE: cyc -= 2; ADDS(r5, r7, 0x0u);
L_808FEC0: cyc -= 2; ADDS(r5, r5, 0x78u);
L_808FEC2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FEC4: cyc -= 2; r8_ = r0;
L_808FEC6: cyc -= 2; w16(r5 + 0, r2);
L_808FEC8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FECA: cyc -= 2; r14 = 0x808FECEu;
L_808FECC: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x808FECFu; pc = t & ~1u; goto out; }
L_808FECE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FED0: cyc -= 2; ADDS(r0, r0, 0x82u);
L_808FED2: cyc -= 2; r0 = ldr16(r0 + 0);
L_808FED4: cyc -= 2; r1 = 0x7FFFu;
L_808FED6: cyc -= 2; r1 &= r0; NZ(r1);
L_808FED8: cyc -= 2; CMP(r1, 0x80u);
L_808FEDA: cyc -= 2; if (fz) { pc = 0x808FF54u; goto out; }
L_808FEDC: cyc -= 2; CMP(r1, 0x80u);
L_808FEDE: cyc -= 2; if (!fz && fn == fv) { pc = 0x808FEF4u; goto out; }
L_808FEE0: cyc -= 2; CMP(r1, 0x20u);
L_808FEE2: cyc -= 2; if (fz) { pc = 0x808FFBAu; goto out; }
L_808FEE4: cyc -= 2; CMP(r1, 0x40u);
L_808FEE6: cyc -= 2; if (fz) { pc = 0x808FF24u; goto out; }
L_808FEE8: cyc -= 2; { pc = 0x808FFB4u; goto out; }
    pc = 0x808FEEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7759(void)
{
    REGS();
    switch (pc) {
    case 0x808FEF4u: goto L_808FEF4;
    case 0x808FEF6u: goto L_808FEF6;
    case 0x808FEF8u: goto L_808FEF8;
    case 0x808FEFAu: goto L_808FEFA;
    case 0x808FEFCu: goto L_808FEFC;
    case 0x808FEFEu: goto L_808FEFE;
    case 0x808FF00u: goto L_808FF00;
    case 0x808FF02u: goto L_808FF02;
    case 0x808FF04u: goto L_808FF04;
    case 0x808FF06u: goto L_808FF06;
    case 0x808FF08u: goto L_808FF08;
    case 0x808FF0Au: goto L_808FF0A;
    case 0x808FF0Cu: goto L_808FF0C;
    case 0x808FF0Eu: goto L_808FF0E;
    case 0x808FF10u: goto L_808FF10;
    case 0x808FF12u: goto L_808FF12;
    case 0x808FF14u: goto L_808FF14;
    case 0x808FF16u: goto L_808FF16;
    case 0x808FF18u: goto L_808FF18;
    case 0x808FF1Au: goto L_808FF1A;
    case 0x808FF1Cu: goto L_808FF1C;
    case 0x808FF1Eu: goto L_808FF1E;
    case 0x808FF20u: goto L_808FF20;
    case 0x808FF22u: goto L_808FF22;
    case 0x808FF24u: goto L_808FF24;
    case 0x808FF26u: goto L_808FF26;
    case 0x808FF28u: goto L_808FF28;
    case 0x808FF2Au: goto L_808FF2A;
    case 0x808FF2Cu: goto L_808FF2C;
    case 0x808FF2Eu: goto L_808FF2E;
    case 0x808FF30u: goto L_808FF30;
    case 0x808FF32u: goto L_808FF32;
    case 0x808FF34u: goto L_808FF34;
    case 0x808FF36u: goto L_808FF36;
    case 0x808FF38u: goto L_808FF38;
    case 0x808FF3Au: goto L_808FF3A;
    case 0x808FF3Cu: goto L_808FF3C;
    case 0x808FF3Eu: goto L_808FF3E;
    case 0x808FF40u: goto L_808FF40;
    case 0x808FF42u: goto L_808FF42;
    case 0x808FF44u: goto L_808FF44;
    case 0x808FF46u: goto L_808FF46;
    case 0x808FF48u: goto L_808FF48;
    case 0x808FF4Au: goto L_808FF4A;
    case 0x808FF4Cu: goto L_808FF4C;
    default: goto bad;
    }
L_808FEF4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808FEF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808FEF8: cyc -= 2; CMP(r1, r0);
L_808FEFA: cyc -= 2; if (fz) { pc = 0x808FFBAu; goto out; }
L_808FEFC: cyc -= 2; CMP(r1, r0);
L_808FEFE: cyc -= 2; if (!fz && fn == fv) goto L_808FF0A;
L_808FF00: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808FF02: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808FF04: cyc -= 2; CMP(r1, r0);
L_808FF06: cyc -= 2; if (fz) goto L_808FF14;
L_808FF08: cyc -= 2; { pc = 0x808FFB4u; goto out; }
L_808FF0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808FF0C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808FF0E: cyc -= 2; CMP(r1, r0);
L_808FF10: cyc -= 2; if (fz) { pc = 0x808FF98u; goto out; }
L_808FF12: cyc -= 2; { pc = 0x808FFB4u; goto out; }
L_808FF14: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808FF16: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808FF18: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808FF1A: cyc -= 2; w8(r1 + 0, r0);
L_808FF1C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FF1E: cyc -= 2; r14 = 0x8015F22u;
L_808FF20: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x808FF23u; pc = t & ~1u; goto out; }
L_808FF22: cyc -= 2; { pc = 0x808FFBAu; goto out; }
L_808FF24: cyc -= 2; r1 = ldr16(r7 + 50);
L_808FF26: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808FF28: cyc -= 2; SUBS(r0, 0u, r0);
L_808FF2A: cyc -= 2; r0 &= r1; NZ(r0);
L_808FF2C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808FF2E: cyc -= 2; r0 |= r1; NZ(r0);
L_808FF30: cyc -= 2; w16(r7 + 50, r0);
L_808FF32: cyc -= 2; r4 = 0x4017u;
L_808FF34: cyc -= 2; r1 = ldr16(r5 + 0);
L_808FF36: cyc -= 2; SUBS(r1, r1, 0x80u);
L_808FF38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FF3A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808FF3C: cyc -= 2; r14 = 0x7FFFF40u;
L_808FF3E: cyc -= 2; { u32 t = r14 + 614; r14 = 0x808FF41u; pc = t & ~1u; goto out; }
L_808FF40: cyc -= 2; r1 = ldr16(r5 + 0);
L_808FF42: cyc -= 2; SUBS(r1, r1, 0x40u);
L_808FF44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FF46: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808FF48: cyc -= 2; r14 = 0x7FFFF4Cu;
L_808FF4A: cyc -= 2; { u32 t = r14 + 602; r14 = 0x808FF4Du; pc = t & ~1u; goto out; }
L_808FF4C: cyc -= 2; { pc = 0x808FFBAu; goto out; }
    pc = 0x808FF4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7760(void)
{
    REGS();
    switch (pc) {
    case 0x808FF54u: goto L_808FF54;
    case 0x808FF56u: goto L_808FF56;
    case 0x808FF58u: goto L_808FF58;
    case 0x808FF5Au: goto L_808FF5A;
    case 0x808FF5Cu: goto L_808FF5C;
    case 0x808FF5Eu: goto L_808FF5E;
    case 0x808FF60u: goto L_808FF60;
    case 0x808FF62u: goto L_808FF62;
    case 0x808FF64u: goto L_808FF64;
    case 0x808FF66u: goto L_808FF66;
    case 0x808FF68u: goto L_808FF68;
    case 0x808FF6Au: goto L_808FF6A;
    case 0x808FF6Cu: goto L_808FF6C;
    case 0x808FF6Eu: goto L_808FF6E;
    case 0x808FF70u: goto L_808FF70;
    case 0x808FF72u: goto L_808FF72;
    case 0x808FF74u: goto L_808FF74;
    case 0x808FF76u: goto L_808FF76;
    case 0x808FF78u: goto L_808FF78;
    case 0x808FF7Au: goto L_808FF7A;
    case 0x808FF7Cu: goto L_808FF7C;
    case 0x808FF7Eu: goto L_808FF7E;
    case 0x808FF80u: goto L_808FF80;
    case 0x808FF82u: goto L_808FF82;
    case 0x808FF84u: goto L_808FF84;
    case 0x808FF86u: goto L_808FF86;
    case 0x808FF88u: goto L_808FF88;
    case 0x808FF8Au: goto L_808FF8A;
    case 0x808FF8Cu: goto L_808FF8C;
    case 0x808FF8Eu: goto L_808FF8E;
    case 0x808FF90u: goto L_808FF90;
    case 0x808FF92u: goto L_808FF92;
    default: goto bad;
    }
L_808FF54: cyc -= 2; r1 = r8_;
L_808FF56: cyc -= 2; w8(r7 + 30, r1);
L_808FF58: cyc -= 2; r1 = ldr16(r7 + 50);
L_808FF5A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808FF5C: cyc -= 2; SUBS(r0, 0u, r0);
L_808FF5E: cyc -= 2; r0 &= r1; NZ(r0);
L_808FF60: cyc -= 2; r1 = 0x6u; NZ(r1);
L_808FF62: cyc -= 2; r0 |= r1; NZ(r0);
L_808FF64: cyc -= 2; w16(r7 + 50, r0);
L_808FF66: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808FF68: cyc -= 2; r1 = ldrsh(r7 + r2);
L_808FF6A: cyc -= 2; r0 = ldr16(r6 + 6);
L_808FF6C: cyc -= 2; SUBS(r1, r1, r0);
L_808FF6E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808FF70: cyc -= 2; r1 &= r4; NZ(r1);
L_808FF72: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808FF74: cyc -= 2; r0 = ldrsh(r7 + r2);
L_808FF76: cyc -= 2; r2 = ldr16(r6 + 8);
L_808FF78: cyc -= 2; SUBS(r0, r0, r2);
L_808FF7A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808FF7C: cyc -= 2; r0 &= r4; NZ(r0);
L_808FF7E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808FF80: cyc -= 2; r1 |= r0; NZ(r1);
L_808FF82: cyc -= 2; w16(r5 + 0, r1);
L_808FF84: cyc -= 2; r0 = 0x4026u;
L_808FF86: cyc -= 2; r1 = ldr16(r5 + 0);
L_808FF88: cyc -= 2; ADDS(r2, r7, 0x0u);
L_808FF8A: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808FF8C: cyc -= 2; r2 = rd8(r2 + 0);
L_808FF8E: cyc -= 2; r14 = 0x7FFFF92u;
L_808FF90: cyc -= 2; { u32 t = r14 + 532; r14 = 0x808FF93u; pc = t & ~1u; goto out; }
L_808FF92: cyc -= 2; { pc = 0x808FFBAu; goto out; }
    pc = 0x808FF94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7761(void)
{
    REGS();
    switch (pc) {
    case 0x808FF98u: goto L_808FF98;
    case 0x808FF9Au: goto L_808FF9A;
    case 0x808FF9Cu: goto L_808FF9C;
    case 0x808FF9Eu: goto L_808FF9E;
    case 0x808FFA0u: goto L_808FFA0;
    case 0x808FFA2u: goto L_808FFA2;
    case 0x808FFA4u: goto L_808FFA4;
    case 0x808FFA6u: goto L_808FFA6;
    case 0x808FFA8u: goto L_808FFA8;
    case 0x808FFAAu: goto L_808FFAA;
    case 0x808FFACu: goto L_808FFAC;
    case 0x808FFAEu: goto L_808FFAE;
    case 0x808FFB0u: goto L_808FFB0;
    case 0x808FFB2u: goto L_808FFB2;
    case 0x808FFB4u: goto L_808FFB4;
    case 0x808FFB6u: goto L_808FFB6;
    case 0x808FFB8u: goto L_808FFB8;
    case 0x808FFBAu: goto L_808FFBA;
    case 0x808FFBCu: goto L_808FFBC;
    case 0x808FFBEu: goto L_808FFBE;
    case 0x808FFC0u: goto L_808FFC0;
    case 0x808FFC2u: goto L_808FFC2;
    case 0x808FFC4u: goto L_808FFC4;
    case 0x808FFC6u: goto L_808FFC6;
    case 0x808FFC8u: goto L_808FFC8;
    case 0x808FFCAu: goto L_808FFCA;
    case 0x808FFCCu: goto L_808FFCC;
    case 0x808FFCEu: goto L_808FFCE;
    case 0x808FFD0u: goto L_808FFD0;
    case 0x808FFD2u: goto L_808FFD2;
    case 0x808FFD4u: goto L_808FFD4;
    case 0x808FFD6u: goto L_808FFD6;
    case 0x808FFD8u: goto L_808FFD8;
    case 0x808FFDAu: goto L_808FFDA;
    case 0x808FFDCu: goto L_808FFDC;
    case 0x808FFDEu: goto L_808FFDE;
    case 0x808FFE0u: goto L_808FFE0;
    case 0x808FFE2u: goto L_808FFE2;
    case 0x808FFE4u: goto L_808FFE4;
    case 0x808FFE6u: goto L_808FFE6;
    case 0x808FFE8u: goto L_808FFE8;
    case 0x808FFEAu: goto L_808FFEA;
    case 0x808FFECu: goto L_808FFEC;
    case 0x808FFEEu: goto L_808FFEE;
    case 0x808FFF0u: goto L_808FFF0;
    case 0x808FFF2u: goto L_808FFF2;
    case 0x808FFF4u: goto L_808FFF4;
    case 0x808FFF6u: goto L_808FFF6;
    case 0x808FFF8u: goto L_808FFF8;
    case 0x808FFFAu: goto L_808FFFA;
    case 0x808FFFCu: goto L_808FFFC;
    case 0x808FFFEu: goto L_808FFFE;
    case 0x8090000u: goto L_8090000;
    case 0x8090002u: goto L_8090002;
    case 0x8090004u: goto L_8090004;
    case 0x8090006u: goto L_8090006;
    case 0x8090008u: goto L_8090008;
    case 0x809000Au: goto L_809000A;
    case 0x809000Cu: goto L_809000C;
    case 0x809000Eu: goto L_809000E;
    case 0x8090010u: goto L_8090010;
    case 0x8090012u: goto L_8090012;
    case 0x8090014u: goto L_8090014;
    case 0x8090016u: goto L_8090016;
    case 0x8090018u: goto L_8090018;
    case 0x809001Au: goto L_809001A;
    case 0x809001Cu: goto L_809001C;
    case 0x809001Eu: goto L_809001E;
    case 0x8090020u: goto L_8090020;
    case 0x8090022u: goto L_8090022;
    case 0x8090024u: goto L_8090024;
    case 0x8090026u: goto L_8090026;
    case 0x8090028u: goto L_8090028;
    case 0x809002Au: goto L_809002A;
    case 0x809002Cu: goto L_809002C;
    case 0x809002Eu: goto L_809002E;
    case 0x8090030u: goto L_8090030;
    case 0x8090032u: goto L_8090032;
    case 0x8090034u: goto L_8090034;
    case 0x8090036u: goto L_8090036;
    case 0x8090038u: goto L_8090038;
    case 0x809003Au: goto L_809003A;
    case 0x809003Cu: goto L_809003C;
    case 0x809003Eu: goto L_809003E;
    case 0x8090040u: goto L_8090040;
    case 0x8090042u: goto L_8090042;
    case 0x8090044u: goto L_8090044;
    case 0x8090046u: goto L_8090046;
    case 0x8090048u: goto L_8090048;
    case 0x809004Au: goto L_809004A;
    default: goto bad;
    }
L_808FF98: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FF9A: cyc -= 2; r14 = 0x808FF9Eu;
L_808FF9C: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x808FF9Fu; pc = t & ~1u; goto out; }
L_808FF9E: cyc -= 2; r0 = rd8(r7 + 11);
L_808FFA0: cyc -= 2; CMP(r0, 0x0u);
L_808FFA2: cyc -= 2; if (fz) goto L_808FFB4;
L_808FFA4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FFA6: cyc -= 2; ADDS(r0, r0, 0x62u);
L_808FFA8: cyc -= 2; r5 = r9;
L_808FFAA: cyc -= 2; w8(r0 + 0, r5);
L_808FFAC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808FFAE: cyc -= 2; ADDS(r1, r1, 0x80u);
L_808FFB0: cyc -= 2; r0 = 0x30u; NZ(r0);
L_808FFB2: cyc -= 2; w8(r1 + 0, r0);
L_808FFB4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FFB6: cyc -= 2; r14 = 0x808FFBAu;
L_808FFB8: cyc -= 2; { u32 t = r14 + 1158; r14 = 0x808FFBBu; pc = t & ~1u; goto out; }
L_808FFBA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FFBC: cyc -= 2; ADDS(r0, r0, 0x81u);
L_808FFBE: cyc -= 2; r1 = rd8(r0 + 0);
L_808FFC0: cyc -= 2; CMP(r1, 0x10u);
L_808FFC2: cyc -= 2; if (fz) goto L_8090030;
L_808FFC4: cyc -= 2; r0 = 0x70u; NZ(r0);
L_808FFC6: cyc -= 2; r0 &= r1; NZ(r0);
L_808FFC8: cyc -= 2; ADDS(r4, r7, 0x0u);
L_808FFCA: cyc -= 2; ADDS(r4, r4, 0x78u);
L_808FFCC: cyc -= 2; CMP(r0, 0x20u);
L_808FFCE: cyc -= 2; if (fz) goto L_8090002;
L_808FFD0: cyc -= 2; CMP(r0, 0x30u);
L_808FFD2: cyc -= 2; if (!fz) goto L_809000E;
L_808FFD4: cyc -= 2; r0 = ldr16(r4 + 0);
L_808FFD6: cyc -= 2; SUBS(r0, r0, 0x40u);
L_808FFD8: cyc -= 2; w16(r4 + 0, r0);
L_808FFDA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FFDC: cyc -= 2; r14 = 0x808FFE0u;
L_808FFDE: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x808FFE1u; pc = t & ~1u; goto out; }
L_808FFE0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808FFE2: cyc -= 2; r1 = ldrsh(r7 + r0);
L_808FFE4: cyc -= 2; r2 = 0x3000BF0u;
L_808FFE6: cyc -= 2; r0 = ldr16(r2 + 6);
L_808FFE8: cyc -= 2; SUBS(r1, r1, r0);
L_808FFEA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808FFEC: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_808FFEE: cyc -= 2; r1 &= r3; NZ(r1);
L_808FFF0: cyc -= 2; r5 = 0x32u; NZ(r5);
L_808FFF2: cyc -= 2; r0 = ldrsh(r7 + r5);
L_808FFF4: cyc -= 2; r2 = ldr16(r2 + 8);
L_808FFF6: cyc -= 2; SUBS(r0, r0, r2);
L_808FFF8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808FFFA: cyc -= 2; r0 &= r3; NZ(r0);
L_808FFFC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808FFFE: cyc -= 2; r1 |= r0; NZ(r1);
L_8090000: cyc -= 2; w16(r4 + 0, r1);
L_8090002: cyc -= 2; r0 = ldr16(r4 + 0);
L_8090004: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8090006: cyc -= 2; w16(r4 + 0, r0);
L_8090008: cyc -= 2; ADDS(r0, r7, 0x0u);
L_809000A: cyc -= 2; r14 = 0x809000Eu;
L_809000C: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x809000Fu; pc = t & ~1u; goto out; }
L_809000E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8090010: cyc -= 2; r1 = ldrsh(r7 + r0);
L_8090012: cyc -= 2; r2 = 0x3000BF0u;
L_8090014: cyc -= 2; r0 = ldr16(r2 + 6);
L_8090016: cyc -= 2; SUBS(r1, r1, r0);
L_8090018: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809001A: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809001C: cyc -= 2; r1 &= r3; NZ(r1);
L_809001E: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8090020: cyc -= 2; r0 = ldrsh(r7 + r5);
L_8090022: cyc -= 2; r2 = ldr16(r2 + 8);
L_8090024: cyc -= 2; SUBS(r0, r0, r2);
L_8090026: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8090028: cyc -= 2; r0 &= r3; NZ(r0);
L_809002A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809002C: cyc -= 2; r1 |= r0; NZ(r1);
L_809002E: cyc -= 2; w16(r4 + 0, r1);
L_8090030: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8090032: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8090034: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090036: cyc -= 2; r1 = 0x7FFFu;
L_8090038: cyc -= 2; r1 &= r0; NZ(r1);
L_809003A: cyc -= 2; CMP(r1, 0x2u);
L_809003C: cyc -= 2; if (fz) { pc = 0x8090054u; goto out; }
L_809003E: cyc -= 2; CMP(r1, 0x4u);
L_8090040: cyc -= 2; if (!fz) { pc = 0x809009Cu; goto out; }
L_8090042: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8090044: cyc -= 2; r1 = 0x7Eu; NZ(r1);
L_8090046: cyc -= 2; r14 = 0x801D04Au;
L_8090048: cyc -= 2; { u32 t = r14 + 674; r14 = 0x809004Bu; pc = t & ~1u; goto out; }
L_809004A: cyc -= 2; { pc = 0x809009Cu; goto out; }
    pc = 0x809004Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7762(void)
{
    REGS();
    switch (pc) {
    case 0x8090054u: goto L_8090054;
    case 0x8090056u: goto L_8090056;
    case 0x8090058u: goto L_8090058;
    case 0x809005Au: goto L_809005A;
    case 0x809005Cu: goto L_809005C;
    case 0x809005Eu: goto L_809005E;
    case 0x8090060u: goto L_8090060;
    case 0x8090062u: goto L_8090062;
    case 0x8090064u: goto L_8090064;
    case 0x8090066u: goto L_8090066;
    case 0x8090068u: goto L_8090068;
    case 0x809006Au: goto L_809006A;
    case 0x809006Cu: goto L_809006C;
    case 0x809006Eu: goto L_809006E;
    case 0x8090070u: goto L_8090070;
    case 0x8090072u: goto L_8090072;
    case 0x8090074u: goto L_8090074;
    case 0x8090076u: goto L_8090076;
    case 0x8090078u: goto L_8090078;
    case 0x809007Au: goto L_809007A;
    case 0x809007Cu: goto L_809007C;
    case 0x809007Eu: goto L_809007E;
    case 0x8090080u: goto L_8090080;
    case 0x8090082u: goto L_8090082;
    case 0x8090084u: goto L_8090084;
    case 0x8090086u: goto L_8090086;
    case 0x8090088u: goto L_8090088;
    case 0x809008Au: goto L_809008A;
    case 0x809008Cu: goto L_809008C;
    case 0x809008Eu: goto L_809008E;
    case 0x8090090u: goto L_8090090;
    case 0x8090092u: goto L_8090092;
    case 0x8090094u: goto L_8090094;
    case 0x8090096u: goto L_8090096;
    case 0x8090098u: goto L_8090098;
    case 0x809009Au: goto L_809009A;
    case 0x809009Cu: goto L_809009C;
    case 0x809009Eu: goto L_809009E;
    case 0x80900A0u: goto L_80900A0;
    case 0x80900A2u: goto L_80900A2;
    case 0x80900A4u: goto L_80900A4;
    case 0x80900A6u: goto L_80900A6;
    case 0x80900A8u: goto L_80900A8;
    case 0x80900AAu: goto L_80900AA;
    case 0x80900ACu: goto L_80900AC;
    case 0x80900AEu: goto L_80900AE;
    default: goto bad;
    }
L_8090054: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8090056: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8090058: cyc -= 2; r0 = ldr16(r0 + 0);
L_809005A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809005C: cyc -= 2; SUBS(r4, r4, 0x81u);
L_809005E: cyc -= 2; r0 = rd8(r7 + 10);
L_8090060: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8090062: cyc -= 2; r8_ = r1;
L_8090064: cyc -= 2; CMP(r0, 0x1Au);
L_8090066: cyc -= 2; if (fz) goto L_809006C;
L_8090068: cyc -= 2; r2 = 0x3u; NZ(r2);
L_809006A: cyc -= 2; r8_ = r2;
L_809006C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809006E: cyc -= 2; CMP(r5, r8_);
L_8090070: cyc -= 2; if (fc) goto L_809009C;
L_8090072: cyc -= 2; r6 = 0x4026u;
L_8090074: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090076: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090078: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809007A: cyc -= 2; r14 = 0x800007Eu;
L_809007C: cyc -= 2; { u32 t = r14 + 296; r14 = 0x809007Fu; pc = t & ~1u; goto out; }
L_809007E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090080: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090082: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8090084: cyc -= 2; r14 = 0x8000088u;
L_8090086: cyc -= 2; { u32 t = r14 + 286; r14 = 0x8090089u; pc = t & ~1u; goto out; }
L_8090088: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809008A: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809008C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809008E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8090090: cyc -= 2; r14 = 0x8000094u;
L_8090092: cyc -= 2; { u32 t = r14 + 388; r14 = 0x8090095u; pc = t & ~1u; goto out; }
L_8090094: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8090096: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8090098: cyc -= 2; CMP(r5, r8_);
L_809009A: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8090074u; goto out; } goto L_8090074; }
L_809009C: cyc -= 2; r0 = rd8(r7 + 10);
L_809009E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80900A0: cyc -= 2; CMP(r0, 0x3Bu);
L_80900A2: cyc -= 2; if (!fc || fz) goto L_80900A6;
L_80900A4: cyc -= 2; { pc = 0x80902B0u; goto out; }
L_80900A6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80900A8: cyc -= 2; r1 = 0x80900B8u;
L_80900AA: cyc -= 2; ADDS(r0, r0, r1);
L_80900AC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80900AE: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80900B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7763(void)
{
    REGS();
    switch (pc) {
    case 0x80901A8u: goto L_80901A8;
    case 0x80901AAu: goto L_80901AA;
    case 0x80901ACu: goto L_80901AC;
    case 0x80901AEu: goto L_80901AE;
    case 0x80901B0u: goto L_80901B0;
    case 0x80901B2u: goto L_80901B2;
    case 0x80901B4u: goto L_80901B4;
    case 0x80901B6u: goto L_80901B6;
    case 0x80901B8u: goto L_80901B8;
    case 0x80901BAu: goto L_80901BA;
    case 0x80901BCu: goto L_80901BC;
    case 0x80901BEu: goto L_80901BE;
    case 0x80901C0u: goto L_80901C0;
    case 0x80901C2u: goto L_80901C2;
    case 0x80901C4u: goto L_80901C4;
    case 0x80901C6u: goto L_80901C6;
    case 0x80901C8u: goto L_80901C8;
    case 0x80901CAu: goto L_80901CA;
    case 0x80901CCu: goto L_80901CC;
    case 0x80901CEu: goto L_80901CE;
    case 0x80901D0u: goto L_80901D0;
    case 0x80901D2u: goto L_80901D2;
    case 0x80901D4u: goto L_80901D4;
    case 0x80901D6u: goto L_80901D6;
    case 0x80901D8u: goto L_80901D8;
    case 0x80901DAu: goto L_80901DA;
    case 0x80901DCu: goto L_80901DC;
    case 0x80901DEu: goto L_80901DE;
    case 0x80901E0u: goto L_80901E0;
    case 0x80901E2u: goto L_80901E2;
    case 0x80901E4u: goto L_80901E4;
    case 0x80901E6u: goto L_80901E6;
    case 0x80901E8u: goto L_80901E8;
    case 0x80901EAu: goto L_80901EA;
    case 0x80901ECu: goto L_80901EC;
    case 0x80901EEu: goto L_80901EE;
    case 0x80901F0u: goto L_80901F0;
    case 0x80901F2u: goto L_80901F2;
    case 0x80901F4u: goto L_80901F4;
    case 0x80901F6u: goto L_80901F6;
    case 0x80901F8u: goto L_80901F8;
    case 0x80901FAu: goto L_80901FA;
    case 0x80901FCu: goto L_80901FC;
    case 0x80901FEu: goto L_80901FE;
    case 0x8090200u: goto L_8090200;
    case 0x8090202u: goto L_8090202;
    case 0x8090204u: goto L_8090204;
    default: goto bad;
    }
L_80901A8: cyc -= 2; r0 = rd8(r7 + 11);
L_80901AA: cyc -= 2; CMP(r0, 0x0u);
L_80901AC: cyc -= 2; if (!fz) goto L_80901B0;
L_80901AE: cyc -= 2; { pc = 0x80902B0u; goto out; }
L_80901B0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80901B2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80901B4: cyc -= 2; r1 = rd8(r2 + 0);
L_80901B6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80901B8: cyc -= 2; SUBS(r0, 0u, r0);
L_80901BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80901BC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80901BE: cyc -= 2; r0 |= r1; NZ(r0);
L_80901C0: cyc -= 2; w8(r2 + 0, r0);
L_80901C2: cyc -= 2; { pc = 0x80902B0u; goto out; }
L_80901C4: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_80901C6: cyc -= 2; r1 = 0x3Eu; NZ(r1);
L_80901C8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80901CA: cyc -= 2; r14 = 0x80A11CEu;
L_80901CC: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x80901CFu; pc = t & ~1u; goto out; }
L_80901CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80901D0: cyc -= 2; CMP(r4, 0x0u);
L_80901D2: cyc -= 2; if (fz) { pc = 0x80902B0u; goto out; }
L_80901D4: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80901D6: cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r3 = v << 13; NZ(r3); }
L_80901D8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80901DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80901DC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80901DE: cyc -= 2; r14 = 0x806F1E2u;
L_80901E0: cyc -= 2; { u32 t = r14 + 678; r14 = 0x80901E3u; pc = t & ~1u; goto out; }
L_80901E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80901E4: cyc -= 2; w8(r4 + 30, r0);
L_80901E6: cyc -= 2; r1 = rd8(r4 + 17);
L_80901E8: cyc -= 2; SUBS(r0, r0, 0x11u);
L_80901EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80901EC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80901EE: cyc -= 2; r0 |= r1; NZ(r0);
L_80901F0: cyc -= 2; w8(r4 + 17, r0);
L_80901F2: cyc -= 2; { pc = 0x80902B0u; goto out; }
L_80901F4: cyc -= 2; r0 = 0x306u;
L_80901F6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80901F8: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80901FA: cyc -= 2; r1 = ldr16(r1 + 0);
L_80901FC: cyc -= 2; ADDS(r1, r1, 0x41u);
L_80901FE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8090200: cyc -= 2; r14 = 0x807A204u;
L_8090202: cyc -= 2; { u32 t = r14 + 4088; r14 = 0x8090205u; pc = t & ~1u; goto out; }
L_8090204: cyc -= 2; { pc = 0x80902B0u; goto out; }
    pc = 0x8090206u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7764(void)
{
    REGS();
    switch (pc) {
    case 0x809020Cu: goto L_809020C;
    case 0x809020Eu: goto L_809020E;
    case 0x8090210u: goto L_8090210;
    case 0x8090212u: goto L_8090212;
    case 0x8090214u: goto L_8090214;
    case 0x8090216u: goto L_8090216;
    case 0x8090218u: goto L_8090218;
    case 0x809021Au: goto L_809021A;
    case 0x809021Cu: goto L_809021C;
    case 0x809021Eu: goto L_809021E;
    case 0x8090220u: goto L_8090220;
    case 0x8090222u: goto L_8090222;
    case 0x8090224u: goto L_8090224;
    case 0x8090226u: goto L_8090226;
    case 0x8090228u: goto L_8090228;
    case 0x809022Au: goto L_809022A;
    case 0x809022Cu: goto L_809022C;
    case 0x809022Eu: goto L_809022E;
    case 0x8090230u: goto L_8090230;
    case 0x8090232u: goto L_8090232;
    case 0x8090234u: goto L_8090234;
    case 0x8090236u: goto L_8090236;
    case 0x8090238u: goto L_8090238;
    case 0x809023Au: goto L_809023A;
    case 0x809023Cu: goto L_809023C;
    case 0x809023Eu: goto L_809023E;
    case 0x8090240u: goto L_8090240;
    case 0x8090242u: goto L_8090242;
    case 0x8090244u: goto L_8090244;
    case 0x8090246u: goto L_8090246;
    case 0x8090248u: goto L_8090248;
    case 0x809024Au: goto L_809024A;
    case 0x809024Cu: goto L_809024C;
    case 0x809024Eu: goto L_809024E;
    default: goto bad;
    }
L_809020C: cyc -= 2; ADDS(r5, r7, 0x0u);
L_809020E: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8090210: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8090212: cyc -= 2; w8(r5 + 0, r0);
L_8090214: cyc -= 2; r1 = rd8(r7 + 27);
L_8090216: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8090218: cyc -= 2; r0 &= r1; NZ(r0);
L_809021A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809021C: cyc -= 2; r0 |= r1; NZ(r0);
L_809021E: cyc -= 2; w8(r7 + 27, r0);
L_8090220: cyc -= 2; r0 = 0x4074u;
L_8090222: cyc -= 2; ADDS(r4, r7, 0x0u);
L_8090224: cyc -= 2; ADDS(r4, r4, 0x78u);
L_8090226: cyc -= 2; r1 = ldr16(r4 + 0);
L_8090228: cyc -= 2; SUBS(r1, r1, 0x40u);
L_809022A: cyc -= 2; r2 = rd8(r5 + 0);
L_809022C: cyc -= 2; r14 = 0x7FFF230u;
L_809022E: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x8090231u; pc = t & ~1u; goto out; }
L_8090230: cyc -= 2; r1 = ldr16(r4 + 0);
L_8090232: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8090234: cyc -= 2; r2 = rd8(r5 + 0);
L_8090236: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8090238: cyc -= 2; r14 = 0x7FFF23Cu;
L_809023A: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x809023Du; pc = t & ~1u; goto out; }
L_809023C: cyc -= 2; r6 = 0x4017u;
L_809023E: cyc -= 2; r1 = ldr16(r4 + 0);
L_8090240: cyc -= 2; r2 = rd8(r5 + 0);
L_8090242: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090244: cyc -= 2; r14 = 0x7FFF248u;
L_8090246: cyc -= 2; { u32 t = r14 + 3934; r14 = 0x8090249u; pc = t & ~1u; goto out; }
L_8090248: cyc -= 2; r1 = ldr16(r4 + 0);
L_809024A: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809024C: cyc -= 2; r2 = rd8(r5 + 0);
L_809024E: cyc -= 2; { pc = 0x8090290u; goto out; }
    pc = 0x8090250u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7765(void)
{
    REGS();
    switch (pc) {
    case 0x8090258u: goto L_8090258;
    case 0x809025Au: goto L_809025A;
    case 0x809025Cu: goto L_809025C;
    case 0x809025Eu: goto L_809025E;
    case 0x8090260u: goto L_8090260;
    case 0x8090262u: goto L_8090262;
    case 0x8090264u: goto L_8090264;
    case 0x8090266u: goto L_8090266;
    case 0x8090268u: goto L_8090268;
    case 0x809026Au: goto L_809026A;
    case 0x809026Cu: goto L_809026C;
    case 0x809026Eu: goto L_809026E;
    case 0x8090270u: goto L_8090270;
    case 0x8090272u: goto L_8090272;
    case 0x8090274u: goto L_8090274;
    case 0x8090276u: goto L_8090276;
    case 0x8090278u: goto L_8090278;
    case 0x809027Au: goto L_809027A;
    case 0x809027Cu: goto L_809027C;
    case 0x809027Eu: goto L_809027E;
    case 0x8090280u: goto L_8090280;
    case 0x8090282u: goto L_8090282;
    case 0x8090284u: goto L_8090284;
    case 0x8090286u: goto L_8090286;
    case 0x8090288u: goto L_8090288;
    case 0x809028Au: goto L_809028A;
    case 0x809028Cu: goto L_809028C;
    case 0x809028Eu: goto L_809028E;
    case 0x8090290u: goto L_8090290;
    case 0x8090292u: goto L_8090292;
    case 0x8090294u: goto L_8090294;
    case 0x8090296u: goto L_8090296;
    default: goto bad;
    }
L_8090258: cyc -= 2; r0 = rd8(r7 + 11);
L_809025A: cyc -= 2; CMP(r0, 0x0u);
L_809025C: cyc -= 2; if (fz) { pc = 0x80902B0u; goto out; }
L_809025E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8090260: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8090262: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8090264: cyc -= 2; w8(r1 + 0, r0);
L_8090266: cyc -= 2; { pc = 0x80902B0u; goto out; }
L_8090268: cyc -= 2; r6 = 0x4023u;
L_809026A: cyc -= 2; ADDS(r5, r7, 0x0u);
L_809026C: cyc -= 2; ADDS(r5, r5, 0x78u);
L_809026E: cyc -= 2; r1 = ldr16(r5 + 0);
L_8090270: cyc -= 2; SUBS(r1, r1, 0x41u);
L_8090272: cyc -= 2; ADDS(r4, r7, 0x0u);
L_8090274: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8090276: cyc -= 2; r2 = rd8(r4 + 0);
L_8090278: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809027A: cyc -= 2; r14 = 0x7FFF27Eu;
L_809027C: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x809027Fu; pc = t & ~1u; goto out; }
L_809027E: cyc -= 2; r1 = ldr16(r5 + 0);
L_8090280: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8090282: cyc -= 2; r2 = rd8(r4 + 0);
L_8090284: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090286: cyc -= 2; r14 = 0x7FFF28Au;
L_8090288: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x809028Bu; pc = t & ~1u; goto out; }
L_809028A: cyc -= 2; r1 = ldr16(r5 + 0);
L_809028C: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_809028E: cyc -= 2; r2 = rd8(r4 + 0);
L_8090290: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090292: cyc -= 2; r14 = 0x7FFF296u;
L_8090294: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x8090297u; pc = t & ~1u; goto out; }
L_8090296: cyc -= 2; { pc = 0x80902B0u; goto out; }
    pc = 0x8090298u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7766(void)
{
    REGS();
    switch (pc) {
    case 0x809029Cu: goto L_809029C;
    case 0x809029Eu: goto L_809029E;
    case 0x80902A0u: goto L_80902A0;
    case 0x80902A2u: goto L_80902A2;
    case 0x80902A4u: goto L_80902A4;
    case 0x80902A6u: goto L_80902A6;
    case 0x80902A8u: goto L_80902A8;
    case 0x80902AAu: goto L_80902AA;
    case 0x80902ACu: goto L_80902AC;
    case 0x80902AEu: goto L_80902AE;
    case 0x80902B0u: goto L_80902B0;
    case 0x80902B2u: goto L_80902B2;
    case 0x80902B4u: goto L_80902B4;
    case 0x80902B6u: goto L_80902B6;
    default: goto bad;
    }
L_809029C: cyc -= 2; r0 = 0x4022u;
L_809029E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80902A0: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80902A2: cyc -= 2; r1 = ldr16(r1 + 0);
L_80902A4: cyc -= 2; ADDS(r1, r1, 0x41u);
L_80902A6: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80902A8: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80902AA: cyc -= 2; r2 = rd8(r2 + 0);
L_80902AC: cyc -= 2; r14 = 0x7FFF2B0u;
L_80902AE: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80902B1u; pc = t & ~1u; goto out; }
L_80902B0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80902B2: cyc -= 2; r8_ = r3;
L_80902B4: cyc -= 2; r9 = r4;
L_80902B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80902B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7767(void)
{
    REGS();
    switch (pc) {
    case 0x80902BCu: goto L_80902BC;
    case 0x80902BEu: goto L_80902BE;
    case 0x80902C0u: goto L_80902C0;
    case 0x80902C2u: goto L_80902C2;
    case 0x80902C4u: goto L_80902C4;
    case 0x80902C6u: goto L_80902C6;
    case 0x80902C8u: goto L_80902C8;
    case 0x80902CAu: goto L_80902CA;
    case 0x80902CCu: goto L_80902CC;
    case 0x80902CEu: goto L_80902CE;
    case 0x80902D0u: goto L_80902D0;
    case 0x80902D2u: goto L_80902D2;
    case 0x80902D4u: goto L_80902D4;
    default: goto bad;
    }
L_80902BC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80902BE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80902C0: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80902C2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80902C4: cyc -= 2; r1 = 0x7FFFu;
L_80902C6: cyc -= 2; r1 &= r0; NZ(r1);
L_80902C8: cyc -= 2; CMP(r1, 0x8u);
L_80902CA: cyc -= 2; if (fz) { pc = 0x8090316u; goto out; }
L_80902CC: cyc -= 2; CMP(r1, 0x8u);
L_80902CE: cyc -= 2; if (!fz && fn == fv) { pc = 0x80902DCu; goto out; }
L_80902D0: cyc -= 2; CMP(r1, 0x1u);
L_80902D2: cyc -= 2; if (fz) { pc = 0x80902E6u; goto out; }
L_80902D4: cyc -= 2; { pc = 0x8090434u; goto out; }
    pc = 0x80902D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7768(void)
{
    REGS();
    switch (pc) {
    case 0x80902DCu: goto L_80902DC;
    case 0x80902DEu: goto L_80902DE;
    case 0x80902E0u: goto L_80902E0;
    case 0x80902E2u: goto L_80902E2;
    case 0x80902E4u: goto L_80902E4;
    case 0x80902E6u: goto L_80902E6;
    case 0x80902E8u: goto L_80902E8;
    case 0x80902EAu: goto L_80902EA;
    case 0x80902ECu: goto L_80902EC;
    case 0x80902EEu: goto L_80902EE;
    case 0x80902F0u: goto L_80902F0;
    case 0x80902F2u: goto L_80902F2;
    case 0x80902F4u: goto L_80902F4;
    case 0x80902F6u: goto L_80902F6;
    case 0x80902F8u: goto L_80902F8;
    case 0x80902FAu: goto L_80902FA;
    case 0x80902FCu: goto L_80902FC;
    case 0x80902FEu: goto L_80902FE;
    case 0x8090300u: goto L_8090300;
    case 0x8090302u: goto L_8090302;
    case 0x8090304u: goto L_8090304;
    case 0x8090306u: goto L_8090306;
    default: goto bad;
    }
L_80902DC: cyc -= 2; CMP(r1, 0x10u);
L_80902DE: cyc -= 2; if (fz) { pc = 0x809033Cu; goto out; }
L_80902E0: cyc -= 2; CMP(r1, 0x80u);
L_80902E2: cyc -= 2; if (fz) { pc = 0x8090384u; goto out; }
L_80902E4: cyc -= 2; { pc = 0x8090434u; goto out; }
L_80902E6: cyc -= 2; r2 = 0x3001160u;
L_80902E8: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80902EA: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80902EC: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80902EE: cyc -= 2; r0 = ldrsh(r5 + r3);
L_80902F0: cyc -= 2; CMP(r1, r0);
L_80902F2: cyc -= 2; if (fn != fv) goto L_80902FA;
L_80902F4: cyc -= 2; ADDS(r0, r0, 0x18u);
L_80902F6: cyc -= 2; CMP(r1, r0);
L_80902F8: cyc -= 2; if (fz || fn != fv) { pc = 0x809030Cu; goto out; }
L_80902FA: cyc -= 2; r0 = rd8(r5 + 25);
L_80902FC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80902FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8090300: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8090302: cyc -= 2; r1 |= r0; NZ(r1);
L_8090304: cyc -= 2; w8(r5 + 25, r1);
L_8090306: cyc -= 2; { pc = 0x8090434u; goto out; }
    pc = 0x8090308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7769(void)
{
    REGS();
    switch (pc) {
    case 0x809030Cu: goto L_809030C;
    case 0x809030Eu: goto L_809030E;
    case 0x8090310u: goto L_8090310;
    case 0x8090312u: goto L_8090312;
    case 0x8090314u: goto L_8090314;
    case 0x8090316u: goto L_8090316;
    case 0x8090318u: goto L_8090318;
    case 0x809031Au: goto L_809031A;
    case 0x809031Cu: goto L_809031C;
    case 0x809031Eu: goto L_809031E;
    case 0x8090320u: goto L_8090320;
    case 0x8090322u: goto L_8090322;
    case 0x8090324u: goto L_8090324;
    case 0x8090326u: goto L_8090326;
    case 0x8090328u: goto L_8090328;
    case 0x809032Au: goto L_809032A;
    case 0x809032Cu: goto L_809032C;
    case 0x809032Eu: goto L_809032E;
    case 0x8090330u: goto L_8090330;
    case 0x8090332u: goto L_8090332;
    case 0x8090334u: goto L_8090334;
    case 0x8090336u: goto L_8090336;
    case 0x8090338u: goto L_8090338;
    case 0x809033Au: goto L_809033A;
    case 0x809033Cu: goto L_809033C;
    case 0x809033Eu: goto L_809033E;
    case 0x8090340u: goto L_8090340;
    case 0x8090342u: goto L_8090342;
    case 0x8090344u: goto L_8090344;
    case 0x8090346u: goto L_8090346;
    case 0x8090348u: goto L_8090348;
    case 0x809034Au: goto L_809034A;
    case 0x809034Cu: goto L_809034C;
    case 0x809034Eu: goto L_809034E;
    case 0x8090350u: goto L_8090350;
    case 0x8090352u: goto L_8090352;
    case 0x8090354u: goto L_8090354;
    case 0x8090356u: goto L_8090356;
    case 0x8090358u: goto L_8090358;
    case 0x809035Au: goto L_809035A;
    case 0x809035Cu: goto L_809035C;
    case 0x809035Eu: goto L_809035E;
    case 0x8090360u: goto L_8090360;
    case 0x8090362u: goto L_8090362;
    case 0x8090364u: goto L_8090364;
    case 0x8090366u: goto L_8090366;
    case 0x8090368u: goto L_8090368;
    case 0x809036Au: goto L_809036A;
    case 0x809036Cu: goto L_809036C;
    case 0x809036Eu: goto L_809036E;
    case 0x8090370u: goto L_8090370;
    case 0x8090372u: goto L_8090372;
    case 0x8090374u: goto L_8090374;
    case 0x8090376u: goto L_8090376;
    case 0x8090378u: goto L_8090378;
    case 0x809037Au: goto L_809037A;
    case 0x809037Cu: goto L_809037C;
    case 0x809037Eu: goto L_809037E;
    case 0x8090380u: goto L_8090380;
    case 0x8090382u: goto L_8090382;
    case 0x8090384u: goto L_8090384;
    case 0x8090386u: goto L_8090386;
    case 0x8090388u: goto L_8090388;
    case 0x809038Au: goto L_809038A;
    case 0x809038Cu: goto L_809038C;
    case 0x809038Eu: goto L_809038E;
    case 0x8090390u: goto L_8090390;
    case 0x8090392u: goto L_8090392;
    case 0x8090394u: goto L_8090394;
    case 0x8090396u: goto L_8090396;
    case 0x8090398u: goto L_8090398;
    case 0x809039Au: goto L_809039A;
    case 0x809039Cu: goto L_809039C;
    case 0x809039Eu: goto L_809039E;
    case 0x80903A0u: goto L_80903A0;
    case 0x80903A2u: goto L_80903A2;
    case 0x80903A4u: goto L_80903A4;
    case 0x80903A6u: goto L_80903A6;
    case 0x80903A8u: goto L_80903A8;
    case 0x80903AAu: goto L_80903AA;
    case 0x80903ACu: goto L_80903AC;
    case 0x80903AEu: goto L_80903AE;
    case 0x80903B0u: goto L_80903B0;
    case 0x80903B2u: goto L_80903B2;
    case 0x80903B4u: goto L_80903B4;
    case 0x80903B6u: goto L_80903B6;
    case 0x80903B8u: goto L_80903B8;
    case 0x80903BAu: goto L_80903BA;
    case 0x80903BCu: goto L_80903BC;
    case 0x80903BEu: goto L_80903BE;
    case 0x80903C0u: goto L_80903C0;
    case 0x80903C2u: goto L_80903C2;
    case 0x80903C4u: goto L_80903C4;
    case 0x80903C6u: goto L_80903C6;
    case 0x80903C8u: goto L_80903C8;
    case 0x80903CAu: goto L_80903CA;
    case 0x80903CCu: goto L_80903CC;
    case 0x80903CEu: goto L_80903CE;
    case 0x80903D0u: goto L_80903D0;
    case 0x80903D2u: goto L_80903D2;
    default: goto bad;
    }
L_809030C: cyc -= 2; r0 = rd8(r5 + 25);
L_809030E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8090310: cyc -= 2; r0 |= r1; NZ(r0);
L_8090312: cyc -= 2; w8(r5 + 25, r0);
L_8090314: cyc -= 2; { pc = 0x8090434u; goto out; }
L_8090316: cyc -= 2; r0 = rd8(r5 + 14);
L_8090318: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809031A: cyc -= 2; w8(r5 + 14, r0);
L_809031C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809031E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8090320: cyc -= 2; CMP(r0, 0x10u);
L_8090322: cyc -= 2; if (fz) goto L_8090326;
L_8090324: cyc -= 2; { pc = 0x8090434u; goto out; }
L_8090326: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8090328: cyc -= 2; w8(r5 + 14, r0);
L_809032A: cyc -= 2; r0 = rd8(r5 + 15);
L_809032C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809032E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8090330: cyc -= 2; r0 &= r1; NZ(r0);
L_8090332: cyc -= 2; w8(r5 + 15, r0);
L_8090334: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090336: cyc -= 2; r14 = 0x809033Au;
L_8090338: cyc -= 2; { u32 t = r14 + 998; r14 = 0x809033Bu; pc = t & ~1u; goto out; }
L_809033A: cyc -= 2; { pc = 0x8090434u; goto out; }
L_809033C: cyc -= 2; r0 = rd8(r5 + 10);
L_809033E: cyc -= 2; CMP(r0, 0x3Eu);
L_8090340: cyc -= 2; if (fz) goto L_8090360;
L_8090342: cyc -= 2; r0 = rd8(r5 + 14);
L_8090344: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8090346: cyc -= 2; w8(r5 + 14, r0);
L_8090348: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809034A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809034C: cyc -= 2; CMP(r0, 0x14u);
L_809034E: cyc -= 2; if (!fz) { pc = 0x8090434u; goto out; }
L_8090350: cyc -= 2; r0 = rd8(r5 + 30);
L_8090352: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8090354: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8090356: cyc -= 2; r0 &= r1; NZ(r0);
L_8090358: cyc -= 2; w8(r5 + 30, r0);
L_809035A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809035C: cyc -= 2; w8(r5 + 14, r0);
L_809035E: cyc -= 2; { pc = 0x8090434u; goto out; }
L_8090360: cyc -= 2; r0 = rd8(r5 + 14);
L_8090362: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8090364: cyc -= 2; w8(r5 + 14, r0);
L_8090366: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8090368: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809036A: cyc -= 2; CMP(r0, 0xEu);
L_809036C: cyc -= 2; if (!fz) { pc = 0x8090434u; goto out; }
L_809036E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8090370: cyc -= 2; w8(r5 + 14, r0);
L_8090372: cyc -= 2; r0 = rd8(r5 + 15);
L_8090374: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8090376: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8090378: cyc -= 2; r14 = 0x800037Cu;
L_809037A: cyc -= 2; { u32 t = r14 + 2996; r14 = 0x809037Du; pc = t & ~1u; goto out; }
L_809037C: cyc -= 2; w8(r5 + 15, r0);
L_809037E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8090380: cyc -= 2; w8(r5 + 30, r0);
L_8090382: cyc -= 2; { pc = 0x8090434u; goto out; }
L_8090384: cyc -= 2; r2 = 0x3001160u;
L_8090386: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8090388: cyc -= 2; r1 = ldrsh(r2 + r3);
L_809038A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809038C: cyc -= 2; r0 = ldrsh(r5 + r3);
L_809038E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8090390: cyc -= 2; CMP(r1, r0);
L_8090392: cyc -= 2; if (fn == fv) { pc = 0x80903E8u; goto out; }
L_8090394: cyc -= 2; r0 = 0x3003F80u;
L_8090396: cyc -= 2; r0 = rd8(r0 + 18);
L_8090398: cyc -= 2; CMP(r0, 0x1Eu);
L_809039A: cyc -= 2; if (fz) { pc = 0x8090434u; goto out; }
L_809039C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809039E: cyc -= 2; r14 = 0x7FFF3A2u;
L_80903A0: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80903A3u; pc = t & ~1u; goto out; }
L_80903A2: cyc -= 2; r1 = 0x4017u;
L_80903A4: cyc -= 2; CMP(r0, r1);
L_80903A6: cyc -= 2; if (!fz) { pc = 0x8090434u; goto out; }
L_80903A8: cyc -= 2; r0 = 0x4026u;
L_80903AA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80903AC: cyc -= 2; ADDS(r4, r4, 0x78u);
L_80903AE: cyc -= 2; r1 = ldr16(r4 + 0);
L_80903B0: cyc -= 2; ADDS(r5, r5, 0x38u);
L_80903B2: cyc -= 2; r2 = rd8(r5 + 0);
L_80903B4: cyc -= 2; r14 = 0x7FFF3B8u;
L_80903B6: cyc -= 2; { u32 t = r14 + 3566; r14 = 0x80903B9u; pc = t & ~1u; goto out; }
L_80903B8: cyc -= 2; r6 = 0x403Du;
L_80903BA: cyc -= 2; r1 = ldr16(r4 + 0);
L_80903BC: cyc -= 2; SUBS(r1, r1, 0x40u);
L_80903BE: cyc -= 2; r2 = rd8(r5 + 0);
L_80903C0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80903C2: cyc -= 2; r14 = 0x7FFF3C6u;
L_80903C4: cyc -= 2; { u32 t = r14 + 3552; r14 = 0x80903C7u; pc = t & ~1u; goto out; }
L_80903C6: cyc -= 2; r1 = ldr16(r4 + 0);
L_80903C8: cyc -= 2; SUBS(r1, r1, 0x80u);
L_80903CA: cyc -= 2; r2 = rd8(r5 + 0);
L_80903CC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80903CE: cyc -= 2; r14 = 0x7FFF3D2u;
L_80903D0: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80903D3u; pc = t & ~1u; goto out; }
L_80903D2: cyc -= 2; { pc = 0x8090434u; goto out; }
    pc = 0x80903D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7770(void)
{
    REGS();
    switch (pc) {
    case 0x80903E8u: goto L_80903E8;
    case 0x80903EAu: goto L_80903EA;
    case 0x80903ECu: goto L_80903EC;
    case 0x80903EEu: goto L_80903EE;
    case 0x80903F0u: goto L_80903F0;
    case 0x80903F2u: goto L_80903F2;
    case 0x80903F4u: goto L_80903F4;
    case 0x80903F6u: goto L_80903F6;
    case 0x80903F8u: goto L_80903F8;
    case 0x80903FAu: goto L_80903FA;
    case 0x80903FCu: goto L_80903FC;
    case 0x80903FEu: goto L_80903FE;
    case 0x8090400u: goto L_8090400;
    case 0x8090402u: goto L_8090402;
    case 0x8090404u: goto L_8090404;
    case 0x8090406u: goto L_8090406;
    case 0x8090408u: goto L_8090408;
    case 0x809040Au: goto L_809040A;
    case 0x809040Cu: goto L_809040C;
    case 0x809040Eu: goto L_809040E;
    case 0x8090410u: goto L_8090410;
    case 0x8090412u: goto L_8090412;
    case 0x8090414u: goto L_8090414;
    case 0x8090416u: goto L_8090416;
    case 0x8090418u: goto L_8090418;
    case 0x809041Au: goto L_809041A;
    case 0x809041Cu: goto L_809041C;
    case 0x809041Eu: goto L_809041E;
    case 0x8090420u: goto L_8090420;
    case 0x8090422u: goto L_8090422;
    case 0x8090424u: goto L_8090424;
    case 0x8090426u: goto L_8090426;
    case 0x8090428u: goto L_8090428;
    case 0x809042Au: goto L_809042A;
    case 0x809042Cu: goto L_809042C;
    case 0x809042Eu: goto L_809042E;
    case 0x8090430u: goto L_8090430;
    case 0x8090432u: goto L_8090432;
    case 0x8090434u: goto L_8090434;
    default: goto bad;
    }
L_80903E8: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80903EA: cyc -= 2; ADDS(r3, r3, 0x38u);
L_80903EC: cyc -= 2; r1 = rd8(r3 + 0);
L_80903EE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80903F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80903F2: cyc -= 2; CMP(r0, 0x0u);
L_80903F4: cyc -= 2; if (fz) goto L_8090400;
L_80903F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80903F8: cyc -= 2; w8(r3 + 0, r0);
L_80903FA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80903FC: cyc -= 2; r14 = 0x8016400u;
L_80903FE: cyc -= 2; { u32 t = r14 + 1608; r14 = 0x8090401u; pc = t & ~1u; goto out; }
L_8090400: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090402: cyc -= 2; r14 = 0x7FFF406u;
L_8090404: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x8090407u; pc = t & ~1u; goto out; }
L_8090406: cyc -= 2; r6 = 0x4017u;
L_8090408: cyc -= 2; CMP(r0, r6);
L_809040A: cyc -= 2; if (fz) goto L_8090434;
L_809040C: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809040E: cyc -= 2; ADDS(r4, r4, 0x78u);
L_8090410: cyc -= 2; r1 = ldr16(r4 + 0);
L_8090412: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8090414: cyc -= 2; r2 = rd8(r5 + 0);
L_8090416: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090418: cyc -= 2; r14 = 0x7FFF41Cu;
L_809041A: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x809041Du; pc = t & ~1u; goto out; }
L_809041C: cyc -= 2; r1 = ldr16(r4 + 0);
L_809041E: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8090420: cyc -= 2; r2 = rd8(r5 + 0);
L_8090422: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090424: cyc -= 2; r14 = 0x7FFF428u;
L_8090426: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x8090429u; pc = t & ~1u; goto out; }
L_8090428: cyc -= 2; r0 = 0x4014u;
L_809042A: cyc -= 2; r1 = ldr16(r4 + 0);
L_809042C: cyc -= 2; SUBS(r1, r1, 0x80u);
L_809042E: cyc -= 2; r2 = rd8(r5 + 0);
L_8090430: cyc -= 2; r14 = 0x7FFF434u;
L_8090432: cyc -= 2; { u32 t = r14 + 3442; r14 = 0x8090435u; pc = t & ~1u; goto out; }
L_8090434: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7771(void)
{
    REGS();
    switch (pc) {
    case 0x8090440u: goto L_8090440;
    case 0x8090442u: goto L_8090442;
    case 0x8090444u: goto L_8090444;
    case 0x8090446u: goto L_8090446;
    case 0x8090448u: goto L_8090448;
    case 0x809044Au: goto L_809044A;
    case 0x809044Cu: goto L_809044C;
    case 0x809044Eu: goto L_809044E;
    case 0x8090450u: goto L_8090450;
    case 0x8090452u: goto L_8090452;
    case 0x8090454u: goto L_8090454;
    case 0x8090456u: goto L_8090456;
    case 0x8090458u: goto L_8090458;
    case 0x809045Au: goto L_809045A;
    case 0x809045Cu: goto L_809045C;
    case 0x809045Eu: goto L_809045E;
    case 0x8090460u: goto L_8090460;
    case 0x8090462u: goto L_8090462;
    case 0x8090464u: goto L_8090464;
    case 0x8090466u: goto L_8090466;
    case 0x8090468u: goto L_8090468;
    case 0x809046Au: goto L_809046A;
    case 0x809046Cu: goto L_809046C;
    case 0x809046Eu: goto L_809046E;
    case 0x8090470u: goto L_8090470;
    case 0x8090472u: goto L_8090472;
    case 0x8090474u: goto L_8090474;
    case 0x8090476u: goto L_8090476;
    case 0x8090478u: goto L_8090478;
    case 0x809047Au: goto L_809047A;
    case 0x809047Cu: goto L_809047C;
    case 0x809047Eu: goto L_809047E;
    case 0x8090480u: goto L_8090480;
    case 0x8090482u: goto L_8090482;
    case 0x8090484u: goto L_8090484;
    case 0x8090486u: goto L_8090486;
    case 0x8090488u: goto L_8090488;
    case 0x809048Au: goto L_809048A;
    case 0x809048Cu: goto L_809048C;
    case 0x809048Eu: goto L_809048E;
    case 0x8090490u: goto L_8090490;
    case 0x8090492u: goto L_8090492;
    case 0x8090494u: goto L_8090494;
    case 0x8090496u: goto L_8090496;
    case 0x8090498u: goto L_8090498;
    case 0x809049Au: goto L_809049A;
    case 0x809049Cu: goto L_809049C;
    case 0x809049Eu: goto L_809049E;
    case 0x80904A0u: goto L_80904A0;
    case 0x80904A2u: goto L_80904A2;
    case 0x80904A4u: goto L_80904A4;
    case 0x80904A6u: goto L_80904A6;
    case 0x80904A8u: goto L_80904A8;
    case 0x80904AAu: goto L_80904AA;
    case 0x80904ACu: goto L_80904AC;
    case 0x80904AEu: goto L_80904AE;
    case 0x80904B0u: goto L_80904B0;
    case 0x80904B2u: goto L_80904B2;
    case 0x80904B4u: goto L_80904B4;
    case 0x80904B6u: goto L_80904B6;
    default: goto bad;
    }
L_8090440: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8090442: cyc -= 2; r7 = r8_;
L_8090444: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8090446: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8090448: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809044A: cyc -= 2; r0 = rd8(r0 + 0);
L_809044C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809044E: cyc -= 2; CMP(r0, 0x0u);
L_8090450: cyc -= 2; if (!fz) goto L_8090454;
L_8090452: cyc -= 2; { pc = 0x80905A6u; goto out; }
L_8090454: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_8090456: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8090458: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_809045A: cyc -= 2; r0 = ldr16(r1 + 46);
L_809045C: cyc -= 2; r4 = 0xFu; NZ(r4);
L_809045E: cyc -= 2; r8_ = r4;
L_8090460: cyc -= 2; r4 &= r0; NZ(r4);
L_8090462: cyc -= 2; r8_ = r4;
L_8090464: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8090466: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8090468: cyc -= 2; r6 = ldr16(r0 + 0);
L_809046A: cyc -= 2; SUBS(r0, r0, 0x40u);
L_809046C: cyc -= 2; r7 = rd8(r0 + 0);
L_809046E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8090470: cyc -= 2; r0 &= r3; NZ(r0);
L_8090472: cyc -= 2; CMP(r0, 0x1u);
L_8090474: cyc -= 2; if (fz) { pc = 0x80904CCu; goto out; }
L_8090476: cyc -= 2; CMP(r0, 0x1u);
L_8090478: cyc -= 2; if (!fc) goto L_8090484;
L_809047A: cyc -= 2; CMP(r0, 0x2u);
L_809047C: cyc -= 2; if (fz) { pc = 0x809051Cu; goto out; }
L_809047E: cyc -= 2; CMP(r0, 0x3u);
L_8090480: cyc -= 2; if (fz) { pc = 0x8090564u; goto out; }
L_8090482: cyc -= 2; { pc = 0x80905A6u; goto out; }
L_8090484: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r5 = v >> 27; NZ(r5); }
L_8090486: cyc -= 2; CMP(r3, 0xCu);
L_8090488: cyc -= 2; if (!fz) goto L_809048C;
L_809048A: cyc -= 2; r5 = 0x2u; NZ(r5);
L_809048C: cyc -= 2; SUBS(r4, 0u, r5);
L_809048E: cyc -= 2; CMP(r4, r5);
L_8090490: cyc -= 2; if (!fz && fn == fv) goto L_80904A2;
L_8090492: cyc -= 2; ADDS(r1, r6, r4);
L_8090494: cyc -= 2; r0 = 0x4022u;
L_8090496: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8090498: cyc -= 2; r14 = 0x7FFF49Cu;
L_809049A: cyc -= 2; { u32 t = r14 + 3338; r14 = 0x809049Du; pc = t & ~1u; goto out; }
L_809049C: cyc -= 2; ADDS(r4, r4, 0x1u);
L_809049E: cyc -= 2; CMP(r4, r5);
L_80904A0: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8090492u; goto out; } goto L_8090492; }
L_80904A2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80904A4: cyc -= 2; r1 = r8_;
L_80904A6: cyc -= 2; r1 &= r0; NZ(r1);
L_80904A8: cyc -= 2; CMP(r1, 0x0u);
L_80904AA: cyc -= 2; if (fz) { pc = 0x80904C0u; goto out; }
L_80904AC: cyc -= 2; r0 = 0x4024u;
L_80904AE: cyc -= 2; SUBS(r1, r6, r4);
L_80904B0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80904B2: cyc -= 2; r14 = 0x80904B6u;
L_80904B4: cyc -= 2; { u32 t = r14 + 250; r14 = 0x80904B7u; pc = t & ~1u; goto out; }
L_80904B6: cyc -= 2; { pc = 0x8090586u; goto out; }
    pc = 0x80904B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7772(void)
{
    REGS();
    switch (pc) {
    case 0x80904C0u: goto L_80904C0;
    case 0x80904C2u: goto L_80904C2;
    case 0x80904C4u: goto L_80904C4;
    default: goto bad;
    }
L_80904C0: cyc -= 2; r0 = 0x4022u;
L_80904C2: cyc -= 2; SUBS(r1, r6, r4);
L_80904C4: cyc -= 2; { pc = 0x8090542u; goto out; }
    pc = 0x80904C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7773(void)
{
    REGS();
    switch (pc) {
    case 0x80904CCu: goto L_80904CC;
    case 0x80904CEu: goto L_80904CE;
    case 0x80904D0u: goto L_80904D0;
    case 0x80904D2u: goto L_80904D2;
    case 0x80904D4u: goto L_80904D4;
    case 0x80904D6u: goto L_80904D6;
    case 0x80904D8u: goto L_80904D8;
    case 0x80904DAu: goto L_80904DA;
    case 0x80904DCu: goto L_80904DC;
    case 0x80904DEu: goto L_80904DE;
    case 0x80904E0u: goto L_80904E0;
    case 0x80904E2u: goto L_80904E2;
    case 0x80904E4u: goto L_80904E4;
    case 0x80904E6u: goto L_80904E6;
    case 0x80904E8u: goto L_80904E8;
    case 0x80904EAu: goto L_80904EA;
    case 0x80904ECu: goto L_80904EC;
    case 0x80904EEu: goto L_80904EE;
    case 0x80904F0u: goto L_80904F0;
    case 0x80904F2u: goto L_80904F2;
    case 0x80904F4u: goto L_80904F4;
    case 0x80904F6u: goto L_80904F6;
    case 0x80904F8u: goto L_80904F8;
    case 0x80904FAu: goto L_80904FA;
    case 0x80904FCu: goto L_80904FC;
    default: goto bad;
    }
L_80904CC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r5 = v >> 27; NZ(r5); }
L_80904CE: cyc -= 2; SUBS(r4, 0u, r5);
L_80904D0: cyc -= 2; CMP(r4, r5);
L_80904D2: cyc -= 2; if (!fz && fn == fv) goto L_80904E4;
L_80904D4: cyc -= 2; ADDS(r1, r6, r4);
L_80904D6: cyc -= 2; r0 = 0x4022u;
L_80904D8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80904DA: cyc -= 2; r14 = 0x7FFF4DEu;
L_80904DC: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80904DFu; pc = t & ~1u; goto out; }
L_80904DE: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80904E0: cyc -= 2; CMP(r4, r5);
L_80904E2: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80904D4u; goto out; } goto L_80904D4; }
L_80904E4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80904E6: cyc -= 2; r1 = r8_;
L_80904E8: cyc -= 2; r1 &= r0; NZ(r1);
L_80904EA: cyc -= 2; CMP(r1, 0x0u);
L_80904EC: cyc -= 2; if (fz) { pc = 0x8090508u; goto out; }
L_80904EE: cyc -= 2; r0 = 0x4024u;
L_80904F0: cyc -= 2; SUBS(r1, r6, r4);
L_80904F2: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80904F4: cyc -= 2; r14 = 0x80904F8u;
L_80904F6: cyc -= 2; { u32 t = r14 + 184; r14 = 0x80904F9u; pc = t & ~1u; goto out; }
L_80904F8: cyc -= 2; CMP(r4, 0x0u);
L_80904FA: cyc -= 2; if (fz) { pc = 0x80905A6u; goto out; }
L_80904FC: cyc -= 2; { pc = 0x809053Eu; goto out; }
    pc = 0x80904FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7774(void)
{
    REGS();
    switch (pc) {
    case 0x8090508u: goto L_8090508;
    case 0x809050Au: goto L_809050A;
    case 0x809050Cu: goto L_809050C;
    case 0x809050Eu: goto L_809050E;
    case 0x8090510u: goto L_8090510;
    case 0x8090512u: goto L_8090512;
    case 0x8090514u: goto L_8090514;
    case 0x8090516u: goto L_8090516;
    default: goto bad;
    }
L_8090508: cyc -= 2; CMP(r4, 0x0u);
L_809050A: cyc -= 2; if (fz) { pc = 0x8090586u; goto out; }
L_809050C: cyc -= 2; r0 = 0x4022u;
L_809050E: cyc -= 2; SUBS(r1, r6, r4);
L_8090510: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8090512: cyc -= 2; r14 = 0x7FFF516u;
L_8090514: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8090517u; pc = t & ~1u; goto out; }
L_8090516: cyc -= 2; { pc = 0x8090586u; goto out; }
    pc = 0x8090518u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7775(void)
{
    REGS();
    switch (pc) {
    case 0x809051Cu: goto L_809051C;
    case 0x809051Eu: goto L_809051E;
    case 0x8090520u: goto L_8090520;
    case 0x8090522u: goto L_8090522;
    case 0x8090524u: goto L_8090524;
    case 0x8090526u: goto L_8090526;
    case 0x8090528u: goto L_8090528;
    case 0x809052Au: goto L_809052A;
    case 0x809052Cu: goto L_809052C;
    case 0x809052Eu: goto L_809052E;
    case 0x8090530u: goto L_8090530;
    case 0x8090532u: goto L_8090532;
    case 0x8090534u: goto L_8090534;
    case 0x8090536u: goto L_8090536;
    case 0x8090538u: goto L_8090538;
    case 0x809053Au: goto L_809053A;
    case 0x809053Cu: goto L_809053C;
    case 0x809053Eu: goto L_809053E;
    case 0x8090540u: goto L_8090540;
    case 0x8090542u: goto L_8090542;
    case 0x8090544u: goto L_8090544;
    case 0x8090546u: goto L_8090546;
    case 0x8090548u: goto L_8090548;
    default: goto bad;
    }
L_809051C: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r5 = v >> 26; NZ(r5); }
L_809051E: cyc -= 2; SUBS(r4, 0u, r5);
L_8090520: cyc -= 2; CMP(r4, r5);
L_8090522: cyc -= 2; if (fn == fv) goto L_8090534;
L_8090524: cyc -= 2; ADDS(r1, r6, r4);
L_8090526: cyc -= 2; r0 = 0x4022u;
L_8090528: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809052A: cyc -= 2; r14 = 0x7FFF52Eu;
L_809052C: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x809052Fu; pc = t & ~1u; goto out; }
L_809052E: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8090530: cyc -= 2; CMP(r4, r5);
L_8090532: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x8090524u; goto out; } goto L_8090524; }
L_8090534: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8090536: cyc -= 2; r1 = r8_;
L_8090538: cyc -= 2; r1 &= r0; NZ(r1);
L_809053A: cyc -= 2; CMP(r1, 0x0u);
L_809053C: cyc -= 2; if (fz) { pc = 0x8090550u; goto out; }
L_809053E: cyc -= 2; r0 = 0x4022u;
L_8090540: cyc -= 2; ADDS(r1, r6, r4);
L_8090542: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8090544: cyc -= 2; r14 = 0x7FFF548u;
L_8090546: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8090549u; pc = t & ~1u; goto out; }
L_8090548: cyc -= 2; { pc = 0x80905A6u; goto out; }
    pc = 0x809054Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7776(void)
{
    REGS();
    switch (pc) {
    case 0x8090550u: goto L_8090550;
    case 0x8090552u: goto L_8090552;
    case 0x8090554u: goto L_8090554;
    case 0x8090556u: goto L_8090556;
    case 0x8090558u: goto L_8090558;
    case 0x809055Au: goto L_809055A;
    case 0x809055Cu: goto L_809055C;
    default: goto bad;
    }
L_8090550: cyc -= 2; r0 = 0x4024u;
L_8090552: cyc -= 2; SUBS(r1, r6, r4);
L_8090554: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8090556: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8090558: cyc -= 2; r14 = 0x809055Cu;
L_809055A: cyc -= 2; { u32 t = r14 + 84; r14 = 0x809055Du; pc = t & ~1u; goto out; }
L_809055C: cyc -= 2; { pc = 0x8090586u; goto out; }
    pc = 0x809055Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7777(void)
{
    REGS();
    switch (pc) {
    case 0x8090564u: goto L_8090564;
    case 0x8090566u: goto L_8090566;
    case 0x8090568u: goto L_8090568;
    case 0x809056Au: goto L_809056A;
    case 0x809056Cu: goto L_809056C;
    case 0x809056Eu: goto L_809056E;
    case 0x8090570u: goto L_8090570;
    case 0x8090572u: goto L_8090572;
    case 0x8090574u: goto L_8090574;
    case 0x8090576u: goto L_8090576;
    case 0x8090578u: goto L_8090578;
    case 0x809057Au: goto L_809057A;
    case 0x809057Cu: goto L_809057C;
    case 0x809057Eu: goto L_809057E;
    case 0x8090580u: goto L_8090580;
    case 0x8090582u: goto L_8090582;
    case 0x8090584u: goto L_8090584;
    case 0x8090586u: goto L_8090586;
    case 0x8090588u: goto L_8090588;
    case 0x809058Au: goto L_809058A;
    case 0x809058Cu: goto L_809058C;
    case 0x809058Eu: goto L_809058E;
    case 0x8090590u: goto L_8090590;
    default: goto bad;
    }
L_8090564: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r5 = v >> 26; NZ(r5); }
L_8090566: cyc -= 2; SUBS(r4, 0u, r5);
L_8090568: cyc -= 2; CMP(r4, r5);
L_809056A: cyc -= 2; if (!fz && fn == fv) goto L_809057C;
L_809056C: cyc -= 2; ADDS(r1, r6, r4);
L_809056E: cyc -= 2; r0 = 0x4022u;
L_8090570: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8090572: cyc -= 2; r14 = 0x7FFF576u;
L_8090574: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x8090577u; pc = t & ~1u; goto out; }
L_8090576: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8090578: cyc -= 2; CMP(r4, r5);
L_809057A: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809056Cu; goto out; } goto L_809056C; }
L_809057C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809057E: cyc -= 2; r1 = r8_;
L_8090580: cyc -= 2; r1 &= r0; NZ(r1);
L_8090582: cyc -= 2; CMP(r1, 0x0u);
L_8090584: cyc -= 2; if (fz) { pc = 0x809059Cu; goto out; }
L_8090586: cyc -= 2; r0 = 0x4025u;
L_8090588: cyc -= 2; ADDS(r1, r6, r4);
L_809058A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809058C: cyc -= 2; r14 = 0x8090590u;
L_809058E: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8090591u; pc = t & ~1u; goto out; }
L_8090590: cyc -= 2; { pc = 0x80905A6u; goto out; }
    pc = 0x8090592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7778(void)
{
    REGS();
    switch (pc) {
    case 0x809059Cu: goto L_809059C;
    case 0x809059Eu: goto L_809059E;
    case 0x80905A0u: goto L_80905A0;
    case 0x80905A2u: goto L_80905A2;
    case 0x80905A4u: goto L_80905A4;
    case 0x80905A6u: goto L_80905A6;
    case 0x80905A8u: goto L_80905A8;
    case 0x80905AAu: goto L_80905AA;
    default: goto bad;
    }
L_809059C: cyc -= 2; r0 = 0x4024u;
L_809059E: cyc -= 2; SUBS(r1, r6, r4);
L_80905A0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80905A2: cyc -= 2; r14 = 0x80905A6u;
L_80905A4: cyc -= 2; { u32 t = r14 + 10; r14 = 0x80905A7u; pc = t & ~1u; goto out; }
L_80905A6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80905A8: cyc -= 2; r8_ = r3;
L_80905AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80905ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7779(void)
{
    REGS();
    switch (pc) {
    case 0x80905B0u: goto L_80905B0;
    case 0x80905B2u: goto L_80905B2;
    case 0x80905B4u: goto L_80905B4;
    case 0x80905B6u: goto L_80905B6;
    case 0x80905B8u: goto L_80905B8;
    case 0x80905BAu: goto L_80905BA;
    case 0x80905BCu: goto L_80905BC;
    case 0x80905BEu: goto L_80905BE;
    case 0x80905C0u: goto L_80905C0;
    case 0x80905C2u: goto L_80905C2;
    case 0x80905C4u: goto L_80905C4;
    case 0x80905C6u: goto L_80905C6;
    case 0x80905C8u: goto L_80905C8;
    case 0x80905CAu: goto L_80905CA;
    case 0x80905CCu: goto L_80905CC;
    case 0x80905CEu: goto L_80905CE;
    case 0x80905D0u: goto L_80905D0;
    case 0x80905D2u: goto L_80905D2;
    case 0x80905D4u: goto L_80905D4;
    case 0x80905D6u: goto L_80905D6;
    case 0x80905D8u: goto L_80905D8;
    case 0x80905DAu: goto L_80905DA;
    case 0x80905DCu: goto L_80905DC;
    case 0x80905DEu: goto L_80905DE;
    case 0x80905E0u: goto L_80905E0;
    case 0x80905E2u: goto L_80905E2;
    case 0x80905E4u: goto L_80905E4;
    case 0x80905E6u: goto L_80905E6;
    case 0x80905E8u: goto L_80905E8;
    case 0x80905EAu: goto L_80905EA;
    default: goto bad;
    }
L_80905B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80905B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80905B4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80905B6: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80905B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80905BA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80905BC: cyc -= 2; r14 = 0x7FFF5C0u;
L_80905BE: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x80905C1u; pc = t & ~1u; goto out; }
L_80905C0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80905C2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80905C4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80905C6: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80905C8: cyc -= 2; r0 &= r2; NZ(r0);
L_80905CA: cyc -= 2; CMP(r0, 0x0u);
L_80905CC: cyc -= 2; if (!fz) goto L_80905DA;
L_80905CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80905D0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80905D2: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80905D4: cyc -= 2; r14 = 0x7FFF5D8u;
L_80905D6: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x80905D9u; pc = t & ~1u; goto out; }
L_80905D8: cyc -= 2; { pc = 0x8090686u; goto out; }
L_80905DA: cyc -= 2; r1 = 0xFFFFBFDEu;
L_80905DC: cyc -= 2; ADDS(r0, r2, r1);
L_80905DE: cyc -= 2; CMP(r0, 0xBu);
L_80905E0: cyc -= 2; if (fc && !fz) { pc = 0x8090686u; goto out; }
L_80905E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80905E4: cyc -= 2; r1 = 0x80905F4u;
L_80905E6: cyc -= 2; ADDS(r0, r0, r1);
L_80905E8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80905EA: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80905ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7780(void)
{
    REGS();
    switch (pc) {
    case 0x8090624u: goto L_8090624;
    case 0x8090626u: goto L_8090626;
    case 0x8090628u: goto L_8090628;
    case 0x809062Au: goto L_809062A;
    case 0x809062Cu: goto L_809062C;
    case 0x809062Eu: goto L_809062E;
    default: goto bad;
    }
L_8090624: cyc -= 2; r0 = 0x4024u;
L_8090626: cyc -= 2; CMP(r4, r0);
L_8090628: cyc -= 2; if (!fz) goto L_809062C;
L_809062A: cyc -= 2; r2 = 0x4022u;
L_809062C: cyc -= 2; r0 = 0x402Cu;
L_809062E: cyc -= 2; { pc = 0x8090676u; goto out; }
    pc = 0x8090630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7781(void)
{
    REGS();
    switch (pc) {
    case 0x809063Cu: goto L_809063C;
    case 0x809063Eu: goto L_809063E;
    case 0x8090640u: goto L_8090640;
    case 0x8090642u: goto L_8090642;
    case 0x8090644u: goto L_8090644;
    case 0x8090646u: goto L_8090646;
    default: goto bad;
    }
L_809063C: cyc -= 2; r0 = 0x402Cu;
L_809063E: cyc -= 2; CMP(r4, r0);
L_8090640: cyc -= 2; if (!fz) goto L_8090644;
L_8090642: cyc -= 2; r2 = 0x402Bu;
L_8090644: cyc -= 2; r0 = 0x4024u;
L_8090646: cyc -= 2; { pc = 0x8090676u; goto out; }
    pc = 0x8090648u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7782(void)
{
    REGS();
    switch (pc) {
    case 0x8090654u: goto L_8090654;
    case 0x8090656u: goto L_8090656;
    case 0x8090658u: goto L_8090658;
    case 0x809065Au: goto L_809065A;
    case 0x809065Cu: goto L_809065C;
    case 0x809065Eu: goto L_809065E;
    default: goto bad;
    }
L_8090654: cyc -= 2; r0 = 0x4025u;
L_8090656: cyc -= 2; CMP(r4, r0);
L_8090658: cyc -= 2; if (!fz) goto L_809065C;
L_809065A: cyc -= 2; r2 = 0x4022u;
L_809065C: cyc -= 2; r0 = 0x402Du;
L_809065E: cyc -= 2; { pc = 0x8090676u; goto out; }
    pc = 0x8090660u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7783(void)
{
    REGS();
    switch (pc) {
    case 0x809066Cu: goto L_809066C;
    case 0x809066Eu: goto L_809066E;
    case 0x8090670u: goto L_8090670;
    case 0x8090672u: goto L_8090672;
    case 0x8090674u: goto L_8090674;
    case 0x8090676u: goto L_8090676;
    case 0x8090678u: goto L_8090678;
    case 0x809067Au: goto L_809067A;
    case 0x809067Cu: goto L_809067C;
    case 0x809067Eu: goto L_809067E;
    case 0x8090680u: goto L_8090680;
    case 0x8090682u: goto L_8090682;
    case 0x8090684u: goto L_8090684;
    case 0x8090686u: goto L_8090686;
    default: goto bad;
    }
L_809066C: cyc -= 2; r0 = 0x402Du;
L_809066E: cyc -= 2; CMP(r4, r0);
L_8090670: cyc -= 2; if (!fz) goto L_8090674;
L_8090672: cyc -= 2; r2 = 0x402Bu;
L_8090674: cyc -= 2; r0 = 0x4025u;
L_8090676: cyc -= 2; CMP(r4, r0);
L_8090678: cyc -= 2; if (!fz) goto L_809067C;
L_809067A: cyc -= 2; r2 = 0x4022u;
L_809067C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809067E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8090680: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8090682: cyc -= 2; r14 = 0x7FFF686u;
L_8090684: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x8090687u; pc = t & ~1u; goto out; }
L_8090686: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7784(void)
{
    REGS();
    switch (pc) {
    case 0x8090698u: goto L_8090698;
    case 0x809069Au: goto L_809069A;
    case 0x809069Cu: goto L_809069C;
    case 0x809069Eu: goto L_809069E;
    case 0x80906A0u: goto L_80906A0;
    case 0x80906A2u: goto L_80906A2;
    case 0x80906A4u: goto L_80906A4;
    case 0x80906A6u: goto L_80906A6;
    case 0x80906A8u: goto L_80906A8;
    case 0x80906AAu: goto L_80906AA;
    case 0x80906ACu: goto L_80906AC;
    case 0x80906AEu: goto L_80906AE;
    case 0x80906B0u: goto L_80906B0;
    case 0x80906B2u: goto L_80906B2;
    case 0x80906B4u: goto L_80906B4;
    case 0x80906B6u: goto L_80906B6;
    case 0x80906B8u: goto L_80906B8;
    case 0x80906BAu: goto L_80906BA;
    case 0x80906BCu: goto L_80906BC;
    case 0x80906BEu: goto L_80906BE;
    case 0x80906C0u: goto L_80906C0;
    case 0x80906C2u: goto L_80906C2;
    case 0x80906C4u: goto L_80906C4;
    case 0x80906C6u: goto L_80906C6;
    case 0x80906C8u: goto L_80906C8;
    case 0x80906CAu: goto L_80906CA;
    case 0x80906CCu: goto L_80906CC;
    case 0x80906CEu: goto L_80906CE;
    case 0x80906D0u: goto L_80906D0;
    case 0x80906D2u: goto L_80906D2;
    case 0x80906D4u: goto L_80906D4;
    case 0x80906D6u: goto L_80906D6;
    case 0x80906D8u: goto L_80906D8;
    case 0x80906DAu: goto L_80906DA;
    case 0x80906DCu: goto L_80906DC;
    case 0x80906DEu: goto L_80906DE;
    case 0x80906E0u: goto L_80906E0;
    case 0x80906E2u: goto L_80906E2;
    case 0x80906E4u: goto L_80906E4;
    case 0x80906E6u: goto L_80906E6;
    case 0x80906E8u: goto L_80906E8;
    case 0x80906EAu: goto L_80906EA;
    case 0x80906ECu: goto L_80906EC;
    case 0x80906EEu: goto L_80906EE;
    case 0x80906F0u: goto L_80906F0;
    case 0x80906F2u: goto L_80906F2;
    case 0x80906F4u: goto L_80906F4;
    case 0x80906F6u: goto L_80906F6;
    case 0x80906F8u: goto L_80906F8;
    case 0x80906FAu: goto L_80906FA;
    case 0x80906FCu: goto L_80906FC;
    case 0x80906FEu: goto L_80906FE;
    case 0x8090700u: goto L_8090700;
    case 0x8090702u: goto L_8090702;
    case 0x8090704u: goto L_8090704;
    case 0x8090706u: goto L_8090706;
    case 0x8090708u: goto L_8090708;
    case 0x809070Au: goto L_809070A;
    case 0x809070Cu: goto L_809070C;
    case 0x809070Eu: goto L_809070E;
    case 0x8090710u: goto L_8090710;
    case 0x8090712u: goto L_8090712;
    case 0x8090714u: goto L_8090714;
    default: goto bad;
    }
L_8090698: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809069A: cyc -= 2; r12 = r0;
L_809069C: cyc -= 2; r0 = rd8(r0 + 10);
L_809069E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80906A0: cyc -= 2; r1 = 0x8121640u;
L_80906A2: cyc -= 2; ADDS(r3, r0, r1);
L_80906A4: cyc -= 2; r1 = ldr16(r3 + 6);
L_80906A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80906A8: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80906AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80906AC: cyc -= 2; CMP(r0, 0x0u);
L_80906AE: cyc -= 2; if (fz) goto L_80906C8;
L_80906B0: cyc -= 2; r1 = 0x8121968u;
L_80906B2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80906B4: cyc -= 2; r0 = ldrsb(r3 + r0);
L_80906B6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80906B8: cyc -= 2; ADDS(r0, r0, r1);
L_80906BA: cyc -= 2; r3 = ldr32(r0 + 0);
L_80906BC: cyc -= 2; r0 = r12;
L_80906BE: cyc -= 2; r1 = rd8(r0 + 11);
L_80906C0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80906C2: cyc -= 2; ADDS(r3, r3, r0);
L_80906C4: cyc -= 2; r0 = r12;
L_80906C6: cyc -= 2; w8(r0 + 30, r1);
L_80906C8: cyc -= 2; r1 = rd8(r3 + 0);
L_80906CA: cyc -= 2; r0 = r12;
L_80906CC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80906CE: cyc -= 2; w8(r0 + 0, r1);
L_80906D0: cyc -= 2; r0 = rd8(r3 + 1);
L_80906D2: cyc -= 2; r1 = r12;
L_80906D4: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80906D6: cyc -= 2; w8(r1 + 0, r0);
L_80906D8: cyc -= 2; r0 = rd8(r3 + 2);
L_80906DA: cyc -= 2; SUBS(r1, r1, 0x1Fu);
L_80906DC: cyc -= 2; w8(r1 + 0, r0);
L_80906DE: cyc -= 2; r0 = rd8(r3 + 3);
L_80906E0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80906E2: cyc -= 2; w8(r1 + 0, r0);
L_80906E4: cyc -= 2; r1 = rd8(r3 + 4);
L_80906E6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80906E8: cyc -= 2; r0 = r12;
L_80906EA: cyc -= 2; r2 = rd8(r0 + 25);
L_80906EC: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80906EE: cyc -= 2; r0 &= r2; NZ(r0);
L_80906F0: cyc -= 2; r0 |= r1; NZ(r0);
L_80906F2: cyc -= 2; r1 = r12;
L_80906F4: cyc -= 2; w8(r1 + 25, r0);
L_80906F6: cyc -= 2; r0 = rd8(r3 + 5);
L_80906F8: cyc -= 2; r4 = r12;
L_80906FA: cyc -= 2; ADDS(r4, r4, 0x29u);
L_80906FC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80906FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8090700: cyc -= 2; r2 = rd8(r4 + 0);
L_8090702: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8090704: cyc -= 2; SUBS(r0, 0u, r0);
L_8090706: cyc -= 2; r0 &= r2; NZ(r0);
L_8090708: cyc -= 2; r0 |= r1; NZ(r0);
L_809070A: cyc -= 2; w8(r4 + 0, r0);
L_809070C: cyc -= 2; r1 = ldr16(r3 + 6);
L_809070E: cyc -= 2; r0 = r12;
L_8090710: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8090712: cyc -= 2; w16(r0 + 0, r1);
L_8090714: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090716u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7785(void)
{
    REGS();
    switch (pc) {
    case 0x8090720u: goto L_8090720;
    case 0x8090722u: goto L_8090722;
    case 0x8090724u: goto L_8090724;
    case 0x8090726u: goto L_8090726;
    case 0x8090728u: goto L_8090728;
    case 0x809072Au: goto L_809072A;
    case 0x809072Cu: goto L_809072C;
    case 0x809072Eu: goto L_809072E;
    case 0x8090730u: goto L_8090730;
    default: goto bad;
    }
L_8090720: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8090722: cyc -= 2; r2 = 0x812198Cu;
L_8090724: cyc -= 2; r1 = rd8(r0 + 15);
L_8090726: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8090728: cyc -= 2; ADDS(r1, r1, r2);
L_809072A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809072C: cyc -= 2; r14 = 0x801C730u;
L_809072E: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8090731u; pc = t & ~1u; goto out; }
L_8090730: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7786(void)
{
    REGS();
    switch (pc) {
    case 0x8090738u: goto L_8090738;
    case 0x809073Au: goto L_809073A;
    case 0x809073Cu: goto L_809073C;
    case 0x809073Eu: goto L_809073E;
    case 0x8090740u: goto L_8090740;
    case 0x8090742u: goto L_8090742;
    case 0x8090744u: goto L_8090744;
    case 0x8090746u: goto L_8090746;
    case 0x8090748u: goto L_8090748;
    case 0x809074Au: goto L_809074A;
    case 0x809074Cu: goto L_809074C;
    case 0x809074Eu: goto L_809074E;
    case 0x8090750u: goto L_8090750;
    case 0x8090752u: goto L_8090752;
    case 0x8090754u: goto L_8090754;
    case 0x8090756u: goto L_8090756;
    case 0x8090758u: goto L_8090758;
    case 0x809075Au: goto L_809075A;
    case 0x809075Cu: goto L_809075C;
    case 0x809075Eu: goto L_809075E;
    case 0x8090760u: goto L_8090760;
    case 0x8090762u: goto L_8090762;
    case 0x8090764u: goto L_8090764;
    case 0x8090766u: goto L_8090766;
    case 0x8090768u: goto L_8090768;
    case 0x809076Au: goto L_809076A;
    case 0x809076Cu: goto L_809076C;
    case 0x809076Eu: goto L_809076E;
    case 0x8090770u: goto L_8090770;
    case 0x8090772u: goto L_8090772;
    case 0x8090774u: goto L_8090774;
    default: goto bad;
    }
L_8090738: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809073A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809073C: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_809073E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8090740: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8090742: cyc -= 2; r14 = 0x80A1746u;
L_8090744: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8090747u; pc = t & ~1u; goto out; }
L_8090746: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090748: cyc -= 2; CMP(r4, 0x0u);
L_809074A: cyc -= 2; if (fz) goto L_8090774;
L_809074C: cyc -= 2; r0 = 0xFFFEu;
L_809074E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8090750: cyc -= 2; r0 = rd8(r5 + 11);
L_8090752: cyc -= 2; ADDS(r2, r2, r0);
L_8090754: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8090756: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090758: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809075A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809075C: cyc -= 2; r14 = 0x806E760u;
L_809075E: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8090761u; pc = t & ~1u; goto out; }
L_8090760: cyc -= 2; r0 = ldr16(r4 + 54);
L_8090762: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8090764: cyc -= 2; w16(r4 + 54, r0);
L_8090766: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090768: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809076A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809076C: cyc -= 2; w8(r1 + 0, r0);
L_809076E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090770: cyc -= 2; r14 = 0x8016774u;
L_8090772: cyc -= 2; { u32 t = r14 + 724; r14 = 0x8090775u; pc = t & ~1u; goto out; }
L_8090774: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7787(void)
{
    REGS();
    switch (pc) {
    case 0x809077Cu: goto L_809077C;
    case 0x809077Eu: goto L_809077E;
    case 0x8090780u: goto L_8090780;
    case 0x8090782u: goto L_8090782;
    case 0x8090784u: goto L_8090784;
    case 0x8090786u: goto L_8090786;
    case 0x8090788u: goto L_8090788;
    case 0x809078Au: goto L_809078A;
    case 0x809078Cu: goto L_809078C;
    default: goto bad;
    }
L_809077C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809077E: cyc -= 2; r2 = 0x812199Cu;
L_8090780: cyc -= 2; r1 = rd8(r0 + 12);
L_8090782: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8090784: cyc -= 2; ADDS(r1, r1, r2);
L_8090786: cyc -= 2; r1 = ldr32(r1 + 0);
L_8090788: cyc -= 2; r14 = 0x800078Cu;
L_809078A: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x809078Du; pc = t & ~1u; goto out; }
L_809078C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809078Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7788(void)
{
    REGS();
    switch (pc) {
    case 0x8090794u: goto L_8090794;
    case 0x8090796u: goto L_8090796;
    case 0x8090798u: goto L_8090798;
    case 0x809079Au: goto L_809079A;
    case 0x809079Cu: goto L_809079C;
    case 0x809079Eu: goto L_809079E;
    case 0x80907A0u: goto L_80907A0;
    case 0x80907A2u: goto L_80907A2;
    case 0x80907A4u: goto L_80907A4;
    case 0x80907A6u: goto L_80907A6;
    case 0x80907A8u: goto L_80907A8;
    case 0x80907AAu: goto L_80907AA;
    case 0x80907ACu: goto L_80907AC;
    case 0x80907AEu: goto L_80907AE;
    case 0x80907B0u: goto L_80907B0;
    case 0x80907B2u: goto L_80907B2;
    case 0x80907B4u: goto L_80907B4;
    case 0x80907B6u: goto L_80907B6;
    case 0x80907B8u: goto L_80907B8;
    case 0x80907BAu: goto L_80907BA;
    case 0x80907BCu: goto L_80907BC;
    case 0x80907BEu: goto L_80907BE;
    case 0x80907C0u: goto L_80907C0;
    case 0x80907C2u: goto L_80907C2;
    case 0x80907C4u: goto L_80907C4;
    case 0x80907C6u: goto L_80907C6;
    case 0x80907C8u: goto L_80907C8;
    case 0x80907CAu: goto L_80907CA;
    case 0x80907CCu: goto L_80907CC;
    case 0x80907CEu: goto L_80907CE;
    case 0x80907D0u: goto L_80907D0;
    case 0x80907D2u: goto L_80907D2;
    default: goto bad;
    }
L_8090794: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090796: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090798: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809079A: cyc -= 2; w8(r4 + 12, r0);
L_809079C: cyc -= 2; r0 = rd8(r4 + 25);
L_809079E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80907A0: cyc -= 2; r0 |= r1; NZ(r0);
L_80907A2: cyc -= 2; w8(r4 + 25, r0);
L_80907A4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80907A6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80907A8: cyc -= 2; r0 = rd8(r2 + 0);
L_80907AA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80907AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80907AE: cyc -= 2; w8(r2 + 0, r0);
L_80907B0: cyc -= 2; r0 = rd8(r4 + 11);
L_80907B2: cyc -= 2; w8(r4 + 30, r0);
L_80907B4: cyc -= 2; r14 = 0x80517B8u;
L_80907B6: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80907B9u; pc = t & ~1u; goto out; }
L_80907B8: cyc -= 2; CMP(r0, 0x0u);
L_80907BA: cyc -= 2; if (fz) goto L_80907D2;
L_80907BC: cyc -= 2; r0 = rd8(r4 + 30);
L_80907BE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80907C0: cyc -= 2; w8(r4 + 30, r0);
L_80907C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80907C4: cyc -= 2; r14 = 0x80AD7C8u;
L_80907C6: cyc -= 2; { u32 t = r14 + 12; r14 = 0x80907C9u; pc = t & ~1u; goto out; }
L_80907C8: cyc -= 2; r1 = 0xC2u; NZ(r1);
L_80907CA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80907CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80907CE: cyc -= 2; r14 = 0x80AC7D2u;
L_80907D0: cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80907D3u; pc = t & ~1u; goto out; }
L_80907D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80907D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7789(void)
{
    REGS();
    switch (pc) {
    case 0x80907D4u: goto L_80907D4;
    case 0x80907D6u: goto L_80907D6;
    case 0x80907D8u: goto L_80907D8;
    case 0x80907DAu: goto L_80907DA;
    case 0x80907DCu: goto L_80907DC;
    case 0x80907DEu: goto L_80907DE;
    case 0x80907E0u: goto L_80907E0;
    case 0x80907E2u: goto L_80907E2;
    case 0x80907E4u: goto L_80907E4;
    case 0x80907E6u: goto L_80907E6;
    case 0x80907E8u: goto L_80907E8;
    case 0x80907EAu: goto L_80907EA;
    case 0x80907ECu: goto L_80907EC;
    case 0x80907EEu: goto L_80907EE;
    case 0x80907F0u: goto L_80907F0;
    case 0x80907F2u: goto L_80907F2;
    case 0x80907F4u: goto L_80907F4;
    case 0x80907F6u: goto L_80907F6;
    case 0x80907F8u: goto L_80907F8;
    case 0x80907FAu: goto L_80907FA;
    case 0x80907FCu: goto L_80907FC;
    case 0x80907FEu: goto L_80907FE;
    case 0x8090800u: goto L_8090800;
    case 0x8090802u: goto L_8090802;
    case 0x8090804u: goto L_8090804;
    case 0x8090806u: goto L_8090806;
    case 0x8090808u: goto L_8090808;
    case 0x809080Au: goto L_809080A;
    case 0x809080Cu: goto L_809080C;
    case 0x809080Eu: goto L_809080E;
    case 0x8090810u: goto L_8090810;
    case 0x8090812u: goto L_8090812;
    case 0x8090814u: goto L_8090814;
    case 0x8090816u: goto L_8090816;
    case 0x8090818u: goto L_8090818;
    case 0x809081Au: goto L_809081A;
    case 0x809081Cu: goto L_809081C;
    case 0x809081Eu: goto L_809081E;
    case 0x8090820u: goto L_8090820;
    case 0x8090822u: goto L_8090822;
    case 0x8090824u: goto L_8090824;
    case 0x8090826u: goto L_8090826;
    case 0x8090828u: goto L_8090828;
    case 0x809082Au: goto L_809082A;
    case 0x809082Cu: goto L_809082C;
    case 0x809082Eu: goto L_809082E;
    case 0x8090830u: goto L_8090830;
    case 0x8090832u: goto L_8090832;
    case 0x8090834u: goto L_8090834;
    case 0x8090836u: goto L_8090836;
    default: goto bad;
    }
L_80907D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80907D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80907D8: cyc -= 2; r1 = rd8(r4 + 10);
L_80907DA: cyc -= 2; CMP(r1, 0x1u);
L_80907DC: cyc -= 2; if (!fz) goto L_80907F0;
L_80907DE: cyc -= 2; r0 = ldr32(r4 + 80);
L_80907E0: cyc -= 2; r2 = rd8(r4 + 15);
L_80907E2: cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
L_80907E4: cyc -= 2; r0 = ldr32(r0 + 32);
L_80907E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80907E8: cyc -= 2; CMP(r0, 0x0u);
L_80907EA: cyc -= 2; if (!fz) goto L_80907F0;
L_80907EC: cyc -= 2; r14 = 0x805D7F0u;
L_80907EE: cyc -= 2; { u32 t = r14 + 2584; r14 = 0x80907F1u; pc = t & ~1u; goto out; }
L_80907F0: cyc -= 2; r6 = 0x3003F80u;
L_80907F2: cyc -= 2; r0 = ldr32(r6 + 48);
L_80907F4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80907F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80907F8: cyc -= 2; CMP(r0, 0x0u);
L_80907FA: cyc -= 2; if (fz) goto L_8090836;
L_80907FC: cyc -= 2; r5 = 0x3001160u;
L_80907FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090800: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8090802: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8090804: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8090806: cyc -= 2; r14 = 0x800380Au;
L_8090808: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x809080Bu; pc = t & ~1u; goto out; }
L_809080A: cyc -= 2; CMP(r0, 0x0u);
L_809080C: cyc -= 2; if (fz) goto L_8090836;
L_809080E: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8090810: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8090812: cyc -= 2; CMP(r0, 0x0u);
L_8090814: cyc -= 2; if (!fz) goto L_8090836;
L_8090816: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8090818: cyc -= 2; ADDS(r2, r2, 0x90u);
L_809081A: cyc -= 2; r1 = 0x81219A4u;
L_809081C: cyc -= 2; r0 = rd8(r4 + 11);
L_809081E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8090820: cyc -= 2; ADDS(r0, r0, r1);
L_8090822: cyc -= 2; r1 = ldr16(r2 + 0);
L_8090824: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090826: cyc -= 2; r0 &= r1; NZ(r0);
L_8090828: cyc -= 2; CMP(r0, 0x0u);
L_809082A: cyc -= 2; if (fz) goto L_8090836;
L_809082C: cyc -= 2; r0 = rd8(r4 + 14);
L_809082E: cyc -= 2; r14 = 0x804A832u;
L_8090830: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8090833u; pc = t & ~1u; goto out; }
L_8090832: cyc -= 2; r14 = 0x807F836u;
L_8090834: cyc -= 2; { u32 t = r14 + 2538; r14 = 0x8090837u; pc = t & ~1u; goto out; }
L_8090836: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7790(void)
{
    REGS();
    switch (pc) {
    case 0x8090844u: goto L_8090844;
    case 0x8090846u: goto L_8090846;
    case 0x8090848u: goto L_8090848;
    case 0x809084Au: goto L_809084A;
    case 0x809084Cu: goto L_809084C;
    case 0x809084Eu: goto L_809084E;
    case 0x8090850u: goto L_8090850;
    case 0x8090852u: goto L_8090852;
    case 0x8090854u: goto L_8090854;
    case 0x8090856u: goto L_8090856;
    case 0x8090858u: goto L_8090858;
    case 0x809085Au: goto L_809085A;
    case 0x809085Cu: goto L_809085C;
    case 0x809085Eu: goto L_809085E;
    case 0x8090860u: goto L_8090860;
    case 0x8090862u: goto L_8090862;
    case 0x8090864u: goto L_8090864;
    case 0x8090866u: goto L_8090866;
    case 0x8090868u: goto L_8090868;
    case 0x809086Au: goto L_809086A;
    case 0x809086Cu: goto L_809086C;
    case 0x809086Eu: goto L_809086E;
    case 0x8090870u: goto L_8090870;
    case 0x8090872u: goto L_8090872;
    case 0x8090874u: goto L_8090874;
    case 0x8090876u: goto L_8090876;
    case 0x8090878u: goto L_8090878;
    case 0x809087Au: goto L_809087A;
    case 0x809087Cu: goto L_809087C;
    case 0x809087Eu: goto L_809087E;
    case 0x8090880u: goto L_8090880;
    case 0x8090882u: goto L_8090882;
    case 0x8090884u: goto L_8090884;
    case 0x8090886u: goto L_8090886;
    case 0x8090888u: goto L_8090888;
    default: goto bad;
    }
L_8090844: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8090846: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090848: cyc -= 2; r0 = rd8(r4 + 12);
L_809084A: cyc -= 2; CMP(r0, 0x0u);
L_809084C: cyc -= 2; if (!fz) goto L_8090888;
L_809084E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8090850: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8090852: cyc -= 2; w8(r4 + 12, r0);
L_8090854: cyc -= 2; r1 = rd8(r4 + 24);
L_8090856: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8090858: cyc -= 2; r0 &= r1; NZ(r0);
L_809085A: cyc -= 2; r0 |= r5; NZ(r0);
L_809085C: cyc -= 2; w8(r4 + 24, r0);
L_809085E: cyc -= 2; r0 = rd8(r4 + 11);
L_8090860: cyc -= 2; w8(r4 + 30, r0);
L_8090862: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090864: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8090866: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8090868: cyc -= 2; w8(r1 + 0, r0);
L_809086A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809086C: cyc -= 2; r14 = 0x8016870u;
L_809086E: cyc -= 2; { u32 t = r14 + 472; r14 = 0x8090871u; pc = t & ~1u; goto out; }
L_8090870: cyc -= 2; r14 = 0x8051874u;
L_8090872: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8090875u; pc = t & ~1u; goto out; }
L_8090874: cyc -= 2; CMP(r0, 0x0u);
L_8090876: cyc -= 2; if (fz) goto L_8090888;
L_8090878: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809087A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809087C: cyc -= 2; r1 = rd8(r2 + 0);
L_809087E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8090880: cyc -= 2; SUBS(r0, 0u, r0);
L_8090882: cyc -= 2; r0 &= r1; NZ(r0);
L_8090884: cyc -= 2; r0 |= r5; NZ(r0);
L_8090886: cyc -= 2; w8(r2 + 0, r0);
L_8090888: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809088Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7791(void)
{
    REGS();
    switch (pc) {
    case 0x809088Cu: goto L_809088C;
    case 0x809088Eu: goto L_809088E;
    case 0x8090890u: goto L_8090890;
    case 0x8090892u: goto L_8090892;
    case 0x8090894u: goto L_8090894;
    case 0x8090896u: goto L_8090896;
    case 0x8090898u: goto L_8090898;
    case 0x809089Au: goto L_809089A;
    case 0x809089Cu: goto L_809089C;
    case 0x809089Eu: goto L_809089E;
    case 0x80908A0u: goto L_80908A0;
    case 0x80908A2u: goto L_80908A2;
    case 0x80908A4u: goto L_80908A4;
    case 0x80908A6u: goto L_80908A6;
    case 0x80908A8u: goto L_80908A8;
    case 0x80908AAu: goto L_80908AA;
    case 0x80908ACu: goto L_80908AC;
    case 0x80908AEu: goto L_80908AE;
    case 0x80908B0u: goto L_80908B0;
    case 0x80908B2u: goto L_80908B2;
    case 0x80908B4u: goto L_80908B4;
    case 0x80908B6u: goto L_80908B6;
    case 0x80908B8u: goto L_80908B8;
    case 0x80908BAu: goto L_80908BA;
    case 0x80908BCu: goto L_80908BC;
    case 0x80908BEu: goto L_80908BE;
    case 0x80908C0u: goto L_80908C0;
    case 0x80908C2u: goto L_80908C2;
    case 0x80908C4u: goto L_80908C4;
    case 0x80908C6u: goto L_80908C6;
    case 0x80908C8u: goto L_80908C8;
    case 0x80908CAu: goto L_80908CA;
    default: goto bad;
    }
L_809088C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809088E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090890: cyc -= 2; r0 = rd8(r4 + 12);
L_8090892: cyc -= 2; CMP(r0, 0x0u);
L_8090894: cyc -= 2; if (!fz) goto L_80908CA;
L_8090896: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8090898: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809089A: cyc -= 2; w8(r4 + 12, r0);
L_809089C: cyc -= 2; r1 = rd8(r4 + 24);
L_809089E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80908A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80908A2: cyc -= 2; r0 |= r2; NZ(r0);
L_80908A4: cyc -= 2; w8(r4 + 24, r0);
L_80908A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80908A8: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80908AA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80908AC: cyc -= 2; w8(r1 + 0, r0);
L_80908AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80908B0: cyc -= 2; r14 = 0x80168B4u;
L_80908B2: cyc -= 2; { u32 t = r14 + 404; r14 = 0x80908B5u; pc = t & ~1u; goto out; }
L_80908B4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80908B6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80908B8: cyc -= 2; r1 = rd8(r2 + 0);
L_80908BA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80908BC: cyc -= 2; SUBS(r0, 0u, r0);
L_80908BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80908C0: cyc -= 2; w8(r2 + 0, r0);
L_80908C2: cyc -= 2; r1 = rd8(r4 + 10);
L_80908C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80908C6: cyc -= 2; r14 = 0x80038CAu;
L_80908C8: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x80908CBu; pc = t & ~1u; goto out; }
L_80908CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80908CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7792(void)
{
    REGS();
    switch (pc) {
    case 0x80908CCu: goto L_80908CC;
    case 0x80908CEu: goto L_80908CE;
    case 0x80908D0u: goto L_80908D0;
    case 0x80908D2u: goto L_80908D2;
    case 0x80908D4u: goto L_80908D4;
    case 0x80908D6u: goto L_80908D6;
    case 0x80908D8u: goto L_80908D8;
    case 0x80908DAu: goto L_80908DA;
    case 0x80908DCu: goto L_80908DC;
    default: goto bad;
    }
L_80908CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80908CE: cyc -= 2; r2 = 0x81219C0u;
L_80908D0: cyc -= 2; r1 = rd8(r0 + 12);
L_80908D2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80908D4: cyc -= 2; ADDS(r1, r1, r2);
L_80908D6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80908D8: cyc -= 2; r14 = 0x80008DCu;
L_80908DA: cyc -= 2; { u32 t = r14 + 1632; r14 = 0x80908DDu; pc = t & ~1u; goto out; }
L_80908DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80908DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7793(void)
{
    REGS();
    switch (pc) {
    case 0x80908E4u: goto L_80908E4;
    case 0x80908E6u: goto L_80908E6;
    case 0x80908E8u: goto L_80908E8;
    case 0x80908EAu: goto L_80908EA;
    case 0x80908ECu: goto L_80908EC;
    case 0x80908EEu: goto L_80908EE;
    case 0x80908F0u: goto L_80908F0;
    case 0x80908F2u: goto L_80908F2;
    case 0x80908F4u: goto L_80908F4;
    case 0x80908F6u: goto L_80908F6;
    case 0x80908F8u: goto L_80908F8;
    case 0x80908FAu: goto L_80908FA;
    case 0x80908FCu: goto L_80908FC;
    case 0x80908FEu: goto L_80908FE;
    case 0x8090900u: goto L_8090900;
    case 0x8090902u: goto L_8090902;
    case 0x8090904u: goto L_8090904;
    case 0x8090906u: goto L_8090906;
    case 0x8090908u: goto L_8090908;
    case 0x809090Au: goto L_809090A;
    case 0x809090Cu: goto L_809090C;
    case 0x809090Eu: goto L_809090E;
    case 0x8090910u: goto L_8090910;
    case 0x8090912u: goto L_8090912;
    case 0x8090914u: goto L_8090914;
    case 0x8090916u: goto L_8090916;
    case 0x8090918u: goto L_8090918;
    case 0x809091Au: goto L_809091A;
    case 0x809091Cu: goto L_809091C;
    case 0x809091Eu: goto L_809091E;
    case 0x8090920u: goto L_8090920;
    case 0x8090922u: goto L_8090922;
    case 0x8090924u: goto L_8090924;
    case 0x8090926u: goto L_8090926;
    case 0x8090928u: goto L_8090928;
    case 0x809092Au: goto L_809092A;
    case 0x809092Cu: goto L_809092C;
    case 0x809092Eu: goto L_809092E;
    case 0x8090930u: goto L_8090930;
    case 0x8090932u: goto L_8090932;
    case 0x8090934u: goto L_8090934;
    case 0x8090936u: goto L_8090936;
    case 0x8090938u: goto L_8090938;
    case 0x809093Au: goto L_809093A;
    case 0x809093Cu: goto L_809093C;
    case 0x809093Eu: goto L_809093E;
    case 0x8090940u: goto L_8090940;
    case 0x8090942u: goto L_8090942;
    case 0x8090944u: goto L_8090944;
    case 0x8090946u: goto L_8090946;
    case 0x8090948u: goto L_8090948;
    case 0x809094Au: goto L_809094A;
    case 0x809094Cu: goto L_809094C;
    case 0x809094Eu: goto L_809094E;
    case 0x8090950u: goto L_8090950;
    case 0x8090952u: goto L_8090952;
    case 0x8090954u: goto L_8090954;
    case 0x8090956u: goto L_8090956;
    case 0x8090958u: goto L_8090958;
    case 0x809095Au: goto L_809095A;
    case 0x809095Cu: goto L_809095C;
    case 0x809095Eu: goto L_809095E;
    case 0x8090960u: goto L_8090960;
    case 0x8090962u: goto L_8090962;
    case 0x8090964u: goto L_8090964;
    case 0x8090966u: goto L_8090966;
    default: goto bad;
    }
L_80908E4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80908E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80908E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80908EA: cyc -= 2; w8(r4 + 12, r0);
L_80908EC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80908EE: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80908F0: cyc -= 2; r2 = 0x3000BF0u;
L_80908F2: cyc -= 2; r0 = ldr16(r2 + 6);
L_80908F4: cyc -= 2; SUBS(r1, r1, r0);
L_80908F6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80908F8: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80908FA: cyc -= 2; r1 &= r3; NZ(r1);
L_80908FC: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80908FE: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8090900: cyc -= 2; r2 = ldr16(r2 + 8);
L_8090902: cyc -= 2; SUBS(r0, r0, r2);
L_8090904: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8090906: cyc -= 2; r0 &= r3; NZ(r0);
L_8090908: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809090A: cyc -= 2; r1 |= r0; NZ(r1);
L_809090C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_809090E: cyc -= 2; ADDS(r3, r3, 0x74u);
L_8090910: cyc -= 2; w16(r3 + 0, r1);
L_8090912: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090914: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8090916: cyc -= 2; r5 = rd8(r0 + 0);
L_8090918: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809091A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809091C: cyc -= 2; r0 = rd8(r2 + 0);
L_809091E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8090920: cyc -= 2; r0 |= r1; NZ(r0);
L_8090922: cyc -= 2; w8(r2 + 0, r0);
L_8090924: cyc -= 2; r0 = ldr16(r3 + 0);
L_8090926: cyc -= 2; SUBS(r0, r0, 0x80u);
L_8090928: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809092A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_809092C: cyc -= 2; r6 = 0x4022u;
L_809092E: cyc -= 2; r7 = 0x4u; NZ(r7);
L_8090930: cyc -= 2; SUBS(r1, r4, 0x2u);
L_8090932: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090934: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8090936: cyc -= 2; r14 = 0x7FFF93Au;
L_8090938: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x809093Bu; pc = t & ~1u; goto out; }
L_809093A: cyc -= 2; SUBS(r1, r4, 0x1u);
L_809093C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809093E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8090940: cyc -= 2; r14 = 0x7FFF944u;
L_8090942: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x8090945u; pc = t & ~1u; goto out; }
L_8090944: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090946: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090948: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809094A: cyc -= 2; r14 = 0x7FFF94Eu;
L_809094C: cyc -= 2; { u32 t = r14 + 2136; r14 = 0x809094Fu; pc = t & ~1u; goto out; }
L_809094E: cyc -= 2; ADDS(r1, r4, 0x1u);
L_8090950: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090952: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8090954: cyc -= 2; r14 = 0x7FFF958u;
L_8090956: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8090959u; pc = t & ~1u; goto out; }
L_8090958: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809095A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_809095C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809095E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_8090960: cyc -= 2; SUBS(r7, r7, 0x1u);
L_8090962: cyc -= 2; CMP(r7, 0x0u);
L_8090964: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8090930u; goto out; } goto L_8090930; }
L_8090966: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090968u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7794(void)
{
    REGS();
    switch (pc) {
    case 0x8090970u: goto L_8090970;
    default: goto bad;
    }
L_8090970: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8090972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7795(void)
{
    REGS();
    switch (pc) {
    case 0x8090974u: goto L_8090974;
    case 0x8090976u: goto L_8090976;
    case 0x8090978u: goto L_8090978;
    case 0x809097Au: goto L_809097A;
    case 0x809097Cu: goto L_809097C;
    case 0x809097Eu: goto L_809097E;
    case 0x8090980u: goto L_8090980;
    case 0x8090982u: goto L_8090982;
    case 0x8090984u: goto L_8090984;
    case 0x8090986u: goto L_8090986;
    case 0x8090988u: goto L_8090988;
    case 0x809098Au: goto L_809098A;
    case 0x809098Cu: goto L_809098C;
    case 0x809098Eu: goto L_809098E;
    case 0x8090990u: goto L_8090990;
    case 0x8090992u: goto L_8090992;
    case 0x8090994u: goto L_8090994;
    case 0x8090996u: goto L_8090996;
    case 0x8090998u: goto L_8090998;
    case 0x809099Au: goto L_809099A;
    case 0x809099Cu: goto L_809099C;
    case 0x809099Eu: goto L_809099E;
    case 0x80909A0u: goto L_80909A0;
    case 0x80909A2u: goto L_80909A2;
    case 0x80909A4u: goto L_80909A4;
    case 0x80909A6u: goto L_80909A6;
    case 0x80909A8u: goto L_80909A8;
    case 0x80909AAu: goto L_80909AA;
    case 0x80909ACu: goto L_80909AC;
    case 0x80909AEu: goto L_80909AE;
    case 0x80909B0u: goto L_80909B0;
    case 0x80909B2u: goto L_80909B2;
    case 0x80909B4u: goto L_80909B4;
    case 0x80909B6u: goto L_80909B6;
    case 0x80909B8u: goto L_80909B8;
    case 0x80909BAu: goto L_80909BA;
    case 0x80909BCu: goto L_80909BC;
    case 0x80909BEu: goto L_80909BE;
    case 0x80909C0u: goto L_80909C0;
    case 0x80909C2u: goto L_80909C2;
    case 0x80909C4u: goto L_80909C4;
    case 0x80909C6u: goto L_80909C6;
    case 0x80909C8u: goto L_80909C8;
    case 0x80909CAu: goto L_80909CA;
    case 0x80909CCu: goto L_80909CC;
    case 0x80909CEu: goto L_80909CE;
    case 0x80909D0u: goto L_80909D0;
    case 0x80909D2u: goto L_80909D2;
    case 0x80909D4u: goto L_80909D4;
    default: goto bad;
    }
L_8090974: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8090976: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090978: cyc -= 2; r0 = rd8(r4 + 12);
L_809097A: cyc -= 2; CMP(r0, 0x0u);
L_809097C: cyc -= 2; if (!fz) goto L_809099C;
L_809097E: cyc -= 2; r0 = rd8(r4 + 10);
L_8090980: cyc -= 2; r14 = 0x807B984u;
L_8090982: cyc -= 2; { u32 t = r14 + 3184; r14 = 0x8090985u; pc = t & ~1u; goto out; }
L_8090984: cyc -= 2; CMP(r0, 0x0u);
L_8090986: cyc -= 2; if (fz) goto L_809098C;
L_8090988: cyc -= 2; r14 = 0x805D98Cu;
L_809098A: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x809098Du; pc = t & ~1u; goto out; }
L_809098C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809098E: cyc -= 2; w8(r4 + 12, r1);
L_8090990: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090992: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8090994: cyc -= 2; w8(r0 + 0, r1);
L_8090996: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090998: cyc -= 2; r14 = 0x807799Cu;
L_809099A: cyc -= 2; { u32 t = r14 + 2232; r14 = 0x809099Du; pc = t & ~1u; goto out; }
L_809099C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809099E: cyc -= 2; ADDS(r0, r0, 0x39u);
L_80909A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80909A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80909A4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80909A6: cyc -= 2; CMP(r0, 0x0u);
L_80909A8: cyc -= 2; if (fz) goto L_80909D4;
L_80909AA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80909AC: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80909AE: cyc -= 2; r2 = 0x3000BF0u;
L_80909B0: cyc -= 2; r1 = ldr16(r2 + 6);
L_80909B2: cyc -= 2; SUBS(r0, r0, r1);
L_80909B4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80909B6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80909B8: cyc -= 2; r0 &= r3; NZ(r0);
L_80909BA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80909BC: cyc -= 2; r1 = ldrsh(r4 + r5);
L_80909BE: cyc -= 2; r2 = ldr16(r2 + 8);
L_80909C0: cyc -= 2; SUBS(r1, r1, r2);
L_80909C2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80909C4: cyc -= 2; r1 &= r3; NZ(r1);
L_80909C6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80909C8: cyc -= 2; r0 |= r1; NZ(r0);
L_80909CA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80909CC: cyc -= 2; r14 = 0x80A69D0u;
L_80909CE: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x80909D1u; pc = t & ~1u; goto out; }
L_80909D0: cyc -= 2; r14 = 0x805D9D4u;
L_80909D2: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x80909D5u; pc = t & ~1u; goto out; }
L_80909D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80909D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7796(void)
{
    REGS();
    switch (pc) {
    case 0x80909DCu: goto L_80909DC;
    case 0x80909DEu: goto L_80909DE;
    case 0x80909E0u: goto L_80909E0;
    case 0x80909E2u: goto L_80909E2;
    case 0x80909E4u: goto L_80909E4;
    case 0x80909E6u: goto L_80909E6;
    case 0x80909E8u: goto L_80909E8;
    case 0x80909EAu: goto L_80909EA;
    case 0x80909ECu: goto L_80909EC;
    default: goto bad;
    }
L_80909DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80909DE: cyc -= 2; r2 = 0x81219C8u;
L_80909E0: cyc -= 2; r1 = rd8(r0 + 12);
L_80909E2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80909E4: cyc -= 2; ADDS(r1, r1, r2);
L_80909E6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80909E8: cyc -= 2; r14 = 0x80009ECu;
L_80909EA: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x80909EDu; pc = t & ~1u; goto out; }
L_80909EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80909EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7797(void)
{
    REGS();
    switch (pc) {
    case 0x80909F4u: goto L_80909F4;
    case 0x80909F6u: goto L_80909F6;
    case 0x80909F8u: goto L_80909F8;
    case 0x80909FAu: goto L_80909FA;
    case 0x80909FCu: goto L_80909FC;
    case 0x80909FEu: goto L_80909FE;
    case 0x8090A00u: goto L_8090A00;
    case 0x8090A02u: goto L_8090A02;
    case 0x8090A04u: goto L_8090A04;
    case 0x8090A06u: goto L_8090A06;
    case 0x8090A08u: goto L_8090A08;
    case 0x8090A0Au: goto L_8090A0A;
    case 0x8090A0Cu: goto L_8090A0C;
    case 0x8090A0Eu: goto L_8090A0E;
    case 0x8090A10u: goto L_8090A10;
    case 0x8090A12u: goto L_8090A12;
    case 0x8090A14u: goto L_8090A14;
    case 0x8090A16u: goto L_8090A16;
    case 0x8090A18u: goto L_8090A18;
    case 0x8090A1Au: goto L_8090A1A;
    case 0x8090A1Cu: goto L_8090A1C;
    case 0x8090A1Eu: goto L_8090A1E;
    case 0x8090A20u: goto L_8090A20;
    case 0x8090A22u: goto L_8090A22;
    case 0x8090A24u: goto L_8090A24;
    case 0x8090A26u: goto L_8090A26;
    case 0x8090A28u: goto L_8090A28;
    case 0x8090A2Au: goto L_8090A2A;
    case 0x8090A2Cu: goto L_8090A2C;
    case 0x8090A2Eu: goto L_8090A2E;
    case 0x8090A30u: goto L_8090A30;
    case 0x8090A32u: goto L_8090A32;
    case 0x8090A34u: goto L_8090A34;
    case 0x8090A36u: goto L_8090A36;
    case 0x8090A38u: goto L_8090A38;
    case 0x8090A3Au: goto L_8090A3A;
    case 0x8090A3Cu: goto L_8090A3C;
    case 0x8090A3Eu: goto L_8090A3E;
    case 0x8090A40u: goto L_8090A40;
    case 0x8090A42u: goto L_8090A42;
    case 0x8090A44u: goto L_8090A44;
    case 0x8090A46u: goto L_8090A46;
    case 0x8090A48u: goto L_8090A48;
    case 0x8090A4Au: goto L_8090A4A;
    case 0x8090A4Cu: goto L_8090A4C;
    case 0x8090A4Eu: goto L_8090A4E;
    case 0x8090A50u: goto L_8090A50;
    case 0x8090A52u: goto L_8090A52;
    case 0x8090A54u: goto L_8090A54;
    case 0x8090A56u: goto L_8090A56;
    case 0x8090A58u: goto L_8090A58;
    case 0x8090A5Au: goto L_8090A5A;
    case 0x8090A5Cu: goto L_8090A5C;
    case 0x8090A5Eu: goto L_8090A5E;
    case 0x8090A60u: goto L_8090A60;
    case 0x8090A62u: goto L_8090A62;
    case 0x8090A64u: goto L_8090A64;
    default: goto bad;
    }
L_80909F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80909F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80909F8: cyc -= 2; r0 = rd8(r4 + 12);
L_80909FA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80909FC: cyc -= 2; w8(r4 + 12, r0);
L_80909FE: cyc -= 2; r3 = 0x81219D0u;
L_8090A00: cyc -= 2; r0 = rd8(r4 + 10);
L_8090A02: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8090A04: cyc -= 2; ADDS(r0, r0, r3);
L_8090A06: cyc -= 2; r1 = rd8(r0 + 2);
L_8090A08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090A0A: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8090A0C: cyc -= 2; w16(r0 + 0, r1);
L_8090A0E: cyc -= 2; r0 = rd8(r4 + 10);
L_8090A10: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8090A12: cyc -= 2; ADDS(r0, r0, r3);
L_8090A14: cyc -= 2; r1 = rd8(r0 + 1);
L_8090A16: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8090A18: cyc -= 2; r1 &= r0; NZ(r1);
L_8090A1A: cyc -= 2; r2 = rd8(r4 + 26);
L_8090A1C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8090A1E: cyc -= 2; SUBS(r0, 0u, r0);
L_8090A20: cyc -= 2; r0 &= r2; NZ(r0);
L_8090A22: cyc -= 2; r0 |= r1; NZ(r0);
L_8090A24: cyc -= 2; w8(r4 + 26, r0);
L_8090A26: cyc -= 2; r0 = rd8(r4 + 10);
L_8090A28: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8090A2A: cyc -= 2; ADDS(r0, r0, r3);
L_8090A2C: cyc -= 2; r0 = rd8(r0 + 3);
L_8090A2E: cyc -= 2; w16(r4 + 18, r0);
L_8090A30: cyc -= 2; r1 = rd8(r4 + 24);
L_8090A32: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8090A34: cyc -= 2; SUBS(r0, 0u, r0);
L_8090A36: cyc -= 2; r0 &= r1; NZ(r0);
L_8090A38: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8090A3A: cyc -= 2; r0 |= r1; NZ(r0);
L_8090A3C: cyc -= 2; w8(r4 + 24, r0);
L_8090A3E: cyc -= 2; r1 = rd8(r4 + 25);
L_8090A40: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8090A42: cyc -= 2; r0 &= r1; NZ(r0);
L_8090A44: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8090A46: cyc -= 2; r0 |= r1; NZ(r0);
L_8090A48: cyc -= 2; w8(r4 + 25, r0);
L_8090A4A: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8090A4C: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8090A4E: cyc -= 2; w32(r4 + 32, r0);
L_8090A50: cyc -= 2; r0 = rd8(r4 + 10);
L_8090A52: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8090A54: cyc -= 2; ADDS(r0, r0, r3);
L_8090A56: cyc -= 2; r1 = rd8(r0 + 0);
L_8090A58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090A5A: cyc -= 2; r14 = 0x8003A5Eu;
L_8090A5C: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x8090A5Fu; pc = t & ~1u; goto out; }
L_8090A5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090A60: cyc -= 2; r14 = 0x8003A64u;
L_8090A62: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x8090A65u; pc = t & ~1u; goto out; }
L_8090A64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090A66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7798(void)
{
    REGS();
    switch (pc) {
    case 0x8090A6Cu: goto L_8090A6C;
    case 0x8090A6Eu: goto L_8090A6E;
    case 0x8090A70u: goto L_8090A70;
    case 0x8090A72u: goto L_8090A72;
    case 0x8090A74u: goto L_8090A74;
    case 0x8090A76u: goto L_8090A76;
    case 0x8090A78u: goto L_8090A78;
    case 0x8090A7Au: goto L_8090A7A;
    case 0x8090A7Cu: goto L_8090A7C;
    case 0x8090A7Eu: goto L_8090A7E;
    case 0x8090A80u: goto L_8090A80;
    case 0x8090A82u: goto L_8090A82;
    case 0x8090A84u: goto L_8090A84;
    case 0x8090A86u: goto L_8090A86;
    case 0x8090A88u: goto L_8090A88;
    case 0x8090A8Au: goto L_8090A8A;
    case 0x8090A8Cu: goto L_8090A8C;
    case 0x8090A8Eu: goto L_8090A8E;
    case 0x8090A90u: goto L_8090A90;
    case 0x8090A92u: goto L_8090A92;
    case 0x8090A94u: goto L_8090A94;
    case 0x8090A96u: goto L_8090A96;
    case 0x8090A98u: goto L_8090A98;
    case 0x8090A9Au: goto L_8090A9A;
    case 0x8090A9Cu: goto L_8090A9C;
    case 0x8090A9Eu: goto L_8090A9E;
    case 0x8090AA0u: goto L_8090AA0;
    case 0x8090AA2u: goto L_8090AA2;
    case 0x8090AA4u: goto L_8090AA4;
    case 0x8090AA6u: goto L_8090AA6;
    case 0x8090AA8u: goto L_8090AA8;
    case 0x8090AAAu: goto L_8090AAA;
    case 0x8090AACu: goto L_8090AAC;
    case 0x8090AAEu: goto L_8090AAE;
    case 0x8090AB0u: goto L_8090AB0;
    case 0x8090AB2u: goto L_8090AB2;
    case 0x8090AB4u: goto L_8090AB4;
    case 0x8090AB6u: goto L_8090AB6;
    case 0x8090AB8u: goto L_8090AB8;
    case 0x8090ABAu: goto L_8090ABA;
    case 0x8090ABCu: goto L_8090ABC;
    default: goto bad;
    }
L_8090A6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090A6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090A70: cyc -= 2; r0 = ldr32(r4 + 32);
L_8090A72: cyc -= 2; CMP(r0, 0x0u);
L_8090A74: cyc -= 2; if (fn == fv) goto L_8090A7E;
L_8090A76: cyc -= 2; r0 = rd8(r4 + 24);
L_8090A78: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8090A7A: cyc -= 2; r0 |= r1; NZ(r0);
L_8090A7C: cyc -= 2; w8(r4 + 24, r0);
L_8090A7E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8090A80: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8090A82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090A84: cyc -= 2; r14 = 0x8003A88u;
L_8090A86: cyc -= 2; { u32 t = r14 + 1492; r14 = 0x8090A89u; pc = t & ~1u; goto out; }
L_8090A88: cyc -= 2; CMP(r0, 0x0u);
L_8090A8A: cyc -= 2; if (!fz) goto L_8090ABC;
L_8090A8C: cyc -= 2; r1 = rd8(r4 + 11);
L_8090A8E: cyc -= 2; CMP(r1, 0xFu);
L_8090A90: cyc -= 2; if (fz) goto L_8090AA2;
L_8090A92: cyc -= 2; CMP(r1, 0xFu);
L_8090A94: cyc -= 2; if (!fz && fn == fv) goto L_8090A9C;
L_8090A96: cyc -= 2; CMP(r1, 0x0u);
L_8090A98: cyc -= 2; if (fz) goto L_8090AB8;
L_8090A9A: cyc -= 2; goto L_8090AAE;
L_8090A9C: cyc -= 2; CMP(r1, 0xFFu);
L_8090A9E: cyc -= 2; if (!fz) goto L_8090AAE;
L_8090AA0: cyc -= 2; goto L_8090AB8;
L_8090AA2: cyc -= 2; r1 = rd8(r4 + 14);
L_8090AA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090AA6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8090AA8: cyc -= 2; r14 = 0x80A1AACu;
L_8090AAA: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8090AADu; pc = t & ~1u; goto out; }
L_8090AAC: cyc -= 2; goto L_8090AB8;
L_8090AAE: cyc -= 2; r2 = rd8(r4 + 14);
L_8090AB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090AB2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8090AB4: cyc -= 2; r14 = 0x80A1AB8u;
L_8090AB6: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8090AB9u; pc = t & ~1u; goto out; }
L_8090AB8: cyc -= 2; r14 = 0x805DABCu;
L_8090ABA: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8090ABDu; pc = t & ~1u; goto out; }
L_8090ABC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090ABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7799(void)
{
    REGS();
    switch (pc) {
    case 0x8090AC0u: goto L_8090AC0;
    case 0x8090AC2u: goto L_8090AC2;
    case 0x8090AC4u: goto L_8090AC4;
    case 0x8090AC6u: goto L_8090AC6;
    case 0x8090AC8u: goto L_8090AC8;
    case 0x8090ACAu: goto L_8090ACA;
    case 0x8090ACCu: goto L_8090ACC;
    case 0x8090ACEu: goto L_8090ACE;
    case 0x8090AD0u: goto L_8090AD0;
    case 0x8090AD2u: goto L_8090AD2;
    case 0x8090AD4u: goto L_8090AD4;
    case 0x8090AD6u: goto L_8090AD6;
    case 0x8090AD8u: goto L_8090AD8;
    case 0x8090ADAu: goto L_8090ADA;
    case 0x8090ADCu: goto L_8090ADC;
    case 0x8090ADEu: goto L_8090ADE;
    case 0x8090AE0u: goto L_8090AE0;
    case 0x8090AE2u: goto L_8090AE2;
    case 0x8090AE4u: goto L_8090AE4;
    case 0x8090AE6u: goto L_8090AE6;
    case 0x8090AE8u: goto L_8090AE8;
    case 0x8090AEAu: goto L_8090AEA;
    case 0x8090AECu: goto L_8090AEC;
    case 0x8090AEEu: goto L_8090AEE;
    case 0x8090AF0u: goto L_8090AF0;
    case 0x8090AF2u: goto L_8090AF2;
    case 0x8090AF4u: goto L_8090AF4;
    case 0x8090AF6u: goto L_8090AF6;
    case 0x8090AF8u: goto L_8090AF8;
    case 0x8090AFAu: goto L_8090AFA;
    case 0x8090AFCu: goto L_8090AFC;
    case 0x8090AFEu: goto L_8090AFE;
    case 0x8090B00u: goto L_8090B00;
    case 0x8090B02u: goto L_8090B02;
    case 0x8090B04u: goto L_8090B04;
    case 0x8090B06u: goto L_8090B06;
    default: goto bad;
    }
L_8090AC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090AC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090AC4: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8090AC6: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090AC8: cyc -= 2; CMP(r0, 0x1u);
L_8090ACA: cyc -= 2; if (fz) { pc = 0x8090B10u; goto out; }
L_8090ACC: cyc -= 2; CMP(r0, 0x1u);
L_8090ACE: cyc -= 2; if (!fz && fn == fv) goto L_8090AD6;
L_8090AD0: cyc -= 2; CMP(r0, 0x0u);
L_8090AD2: cyc -= 2; if (fz) goto L_8090ADC;
L_8090AD4: cyc -= 2; { pc = 0x8090B34u; goto out; }
L_8090AD6: cyc -= 2; CMP(r0, 0x2u);
L_8090AD8: cyc -= 2; if (fz) { pc = 0x8090B28u; goto out; }
L_8090ADA: cyc -= 2; { pc = 0x8090B34u; goto out; }
L_8090ADC: cyc -= 2; r1 = 0x81219DCu;
L_8090ADE: cyc -= 2; r0 = rd8(r4 + 12);
L_8090AE0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8090AE2: cyc -= 2; ADDS(r0, r0, r1);
L_8090AE4: cyc -= 2; r1 = ldr32(r0 + 0);
L_8090AE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090AE8: cyc -= 2; r14 = 0x8000AECu;
L_8090AEA: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x8090AEDu; pc = t & ~1u; goto out; }
L_8090AEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090AEE: cyc -= 2; r14 = 0x8003AF2u;
L_8090AF0: cyc -= 2; { u32 t = r14 + 2562; r14 = 0x8090AF3u; pc = t & ~1u; goto out; }
L_8090AF2: cyc -= 2; r1 = 0x2021F00u;
L_8090AF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090AF6: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8090AF8: cyc -= 2; r0 = rd8(r0 + 0);
L_8090AFA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8090AFC: cyc -= 2; ADDS(r0, r0, r1);
L_8090AFE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090B00: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8090B02: cyc -= 2; r1 = ldr16(r1 + 0);
L_8090B04: cyc -= 2; w16(r0 + 0, r1);
L_8090B06: cyc -= 2; { pc = 0x8090B34u; goto out; }
    pc = 0x8090B08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7800(void)
{
    REGS();
    switch (pc) {
    case 0x8090B10u: goto L_8090B10;
    case 0x8090B12u: goto L_8090B12;
    case 0x8090B14u: goto L_8090B14;
    case 0x8090B16u: goto L_8090B16;
    case 0x8090B18u: goto L_8090B18;
    case 0x8090B1Au: goto L_8090B1A;
    case 0x8090B1Cu: goto L_8090B1C;
    case 0x8090B1Eu: goto L_8090B1E;
    case 0x8090B20u: goto L_8090B20;
    default: goto bad;
    }
L_8090B10: cyc -= 2; r0 = 0x81219E8u;
L_8090B12: cyc -= 2; r1 = rd8(r4 + 12);
L_8090B14: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8090B16: cyc -= 2; ADDS(r1, r1, r0);
L_8090B18: cyc -= 2; r1 = ldr32(r1 + 0);
L_8090B1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090B1C: cyc -= 2; r14 = 0x8000B20u;
L_8090B1E: cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8090B21u; pc = t & ~1u; goto out; }
L_8090B20: cyc -= 2; { pc = 0x8090B34u; goto out; }
    pc = 0x8090B22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7801(void)
{
    REGS();
    switch (pc) {
    case 0x8090B28u: goto L_8090B28;
    case 0x8090B2Au: goto L_8090B2A;
    case 0x8090B2Cu: goto L_8090B2C;
    case 0x8090B2Eu: goto L_8090B2E;
    case 0x8090B30u: goto L_8090B30;
    case 0x8090B32u: goto L_8090B32;
    case 0x8090B34u: goto L_8090B34;
    default: goto bad;
    }
L_8090B28: cyc -= 2; r0 = rd8(r4 + 12);
L_8090B2A: cyc -= 2; CMP(r0, 0x0u);
L_8090B2C: cyc -= 2; if (!fz) goto L_8090B34;
L_8090B2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090B30: cyc -= 2; r14 = 0x8090B34u;
L_8090B32: cyc -= 2; { u32 t = r14 + 676; r14 = 0x8090B35u; pc = t & ~1u; goto out; }
L_8090B34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090B36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7802(void)
{
    REGS();
    switch (pc) {
    case 0x8090B38u: goto L_8090B38;
    case 0x8090B3Au: goto L_8090B3A;
    case 0x8090B3Cu: goto L_8090B3C;
    case 0x8090B3Eu: goto L_8090B3E;
    case 0x8090B40u: goto L_8090B40;
    case 0x8090B42u: goto L_8090B42;
    case 0x8090B44u: goto L_8090B44;
    case 0x8090B46u: goto L_8090B46;
    case 0x8090B48u: goto L_8090B48;
    case 0x8090B4Au: goto L_8090B4A;
    case 0x8090B4Cu: goto L_8090B4C;
    case 0x8090B4Eu: goto L_8090B4E;
    case 0x8090B50u: goto L_8090B50;
    case 0x8090B52u: goto L_8090B52;
    case 0x8090B54u: goto L_8090B54;
    case 0x8090B56u: goto L_8090B56;
    case 0x8090B58u: goto L_8090B58;
    case 0x8090B5Au: goto L_8090B5A;
    case 0x8090B5Cu: goto L_8090B5C;
    case 0x8090B5Eu: goto L_8090B5E;
    case 0x8090B60u: goto L_8090B60;
    case 0x8090B62u: goto L_8090B62;
    case 0x8090B64u: goto L_8090B64;
    case 0x8090B66u: goto L_8090B66;
    case 0x8090B68u: goto L_8090B68;
    case 0x8090B6Au: goto L_8090B6A;
    case 0x8090B6Cu: goto L_8090B6C;
    case 0x8090B6Eu: goto L_8090B6E;
    case 0x8090B70u: goto L_8090B70;
    case 0x8090B72u: goto L_8090B72;
    case 0x8090B74u: goto L_8090B74;
    case 0x8090B76u: goto L_8090B76;
    case 0x8090B78u: goto L_8090B78;
    case 0x8090B7Au: goto L_8090B7A;
    case 0x8090B7Cu: goto L_8090B7C;
    case 0x8090B7Eu: goto L_8090B7E;
    case 0x8090B80u: goto L_8090B80;
    case 0x8090B82u: goto L_8090B82;
    case 0x8090B84u: goto L_8090B84;
    case 0x8090B86u: goto L_8090B86;
    case 0x8090B88u: goto L_8090B88;
    case 0x8090B8Au: goto L_8090B8A;
    case 0x8090B8Cu: goto L_8090B8C;
    case 0x8090B8Eu: goto L_8090B8E;
    case 0x8090B90u: goto L_8090B90;
    case 0x8090B92u: goto L_8090B92;
    case 0x8090B94u: goto L_8090B94;
    case 0x8090B96u: goto L_8090B96;
    default: goto bad;
    }
L_8090B38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8090B3A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8090B3C: cyc -= 2; r0 = 0x3003DBCu;
L_8090B3E: cyc -= 2; r0 = rd8(r0 + 0);
L_8090B40: cyc -= 2; CMP(r0, 0x45u);
L_8090B42: cyc -= 2; if (fc && !fz) { pc = 0x8090C00u; goto out; }
L_8090B44: cyc -= 2; r1 = rd8(r6 + 10);
L_8090B46: cyc -= 2; r2 = rd8(r6 + 11);
L_8090B48: cyc -= 2; r0 = 0x54u; NZ(r0);
L_8090B4A: cyc -= 2; r14 = 0x80A1B4Eu;
L_8090B4C: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8090B4Fu; pc = t & ~1u; goto out; }
L_8090B4E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8090B50: cyc -= 2; r1 = rd8(r6 + 10);
L_8090B52: cyc -= 2; r2 = rd8(r6 + 11);
L_8090B54: cyc -= 2; r0 = 0x54u; NZ(r0);
L_8090B56: cyc -= 2; r14 = 0x80A1B5Au;
L_8090B58: cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8090B5Bu; pc = t & ~1u; goto out; }
L_8090B5A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8090B5C: cyc -= 2; w32(r7 + 80, r6);
L_8090B5E: cyc -= 2; w32(r1 + 80, r6);
L_8090B60: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8090B62: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8090B64: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8090B66: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8090B68: cyc -= 2; w16(r0 + 0, r4);
L_8090B6A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8090B6C: cyc -= 2; ADDS(r2, r2, 0x72u);
L_8090B6E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8090B70: cyc -= 2; w16(r2 + 0, r0);
L_8090B72: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090B74: cyc -= 2; r14 = 0x806EB78u;
L_8090B76: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x8090B79u; pc = t & ~1u; goto out; }
L_8090B78: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8090B7A: cyc -= 2; w8(r6 + 12, r5);
L_8090B7C: cyc -= 2; r1 = rd8(r6 + 24);
L_8090B7E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8090B80: cyc -= 2; SUBS(r0, 0u, r0);
L_8090B82: cyc -= 2; r0 &= r1; NZ(r0);
L_8090B84: cyc -= 2; r0 |= r2; NZ(r0);
L_8090B86: cyc -= 2; w8(r6 + 24, r0);
L_8090B88: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8090B8A: cyc -= 2; w16(r6 + 36, r0);
L_8090B8C: cyc -= 2; r0 = rd8(r6 + 11);
L_8090B8E: cyc -= 2; r4 &= r0; NZ(r4);
L_8090B90: cyc -= 2; CMP(r4, 0x0u);
L_8090B92: cyc -= 2; if (fz) { pc = 0x8090BA0u; goto out; }
L_8090B94: cyc -= 2; r0 = 0x80FC7BCu;
L_8090B96: cyc -= 2; { pc = 0x8090BA2u; goto out; }
    pc = 0x8090B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7803(void)
{
    REGS();
    switch (pc) {
    case 0x8090BA0u: goto L_8090BA0;
    case 0x8090BA2u: goto L_8090BA2;
    case 0x8090BA4u: goto L_8090BA4;
    case 0x8090BA6u: goto L_8090BA6;
    case 0x8090BA8u: goto L_8090BA8;
    case 0x8090BAAu: goto L_8090BAA;
    case 0x8090BACu: goto L_8090BAC;
    case 0x8090BAEu: goto L_8090BAE;
    case 0x8090BB0u: goto L_8090BB0;
    case 0x8090BB2u: goto L_8090BB2;
    case 0x8090BB4u: goto L_8090BB4;
    case 0x8090BB6u: goto L_8090BB6;
    case 0x8090BB8u: goto L_8090BB8;
    case 0x8090BBAu: goto L_8090BBA;
    case 0x8090BBCu: goto L_8090BBC;
    case 0x8090BBEu: goto L_8090BBE;
    case 0x8090BC0u: goto L_8090BC0;
    case 0x8090BC2u: goto L_8090BC2;
    case 0x8090BC4u: goto L_8090BC4;
    case 0x8090BC6u: goto L_8090BC6;
    case 0x8090BC8u: goto L_8090BC8;
    case 0x8090BCAu: goto L_8090BCA;
    case 0x8090BCCu: goto L_8090BCC;
    case 0x8090BCEu: goto L_8090BCE;
    case 0x8090BD0u: goto L_8090BD0;
    case 0x8090BD2u: goto L_8090BD2;
    case 0x8090BD4u: goto L_8090BD4;
    case 0x8090BD6u: goto L_8090BD6;
    case 0x8090BD8u: goto L_8090BD8;
    case 0x8090BDAu: goto L_8090BDA;
    case 0x8090BDCu: goto L_8090BDC;
    case 0x8090BDEu: goto L_8090BDE;
    case 0x8090BE0u: goto L_8090BE0;
    case 0x8090BE2u: goto L_8090BE2;
    case 0x8090BE4u: goto L_8090BE4;
    case 0x8090BE6u: goto L_8090BE6;
    case 0x8090BE8u: goto L_8090BE8;
    case 0x8090BEAu: goto L_8090BEA;
    case 0x8090BECu: goto L_8090BEC;
    case 0x8090BEEu: goto L_8090BEE;
    case 0x8090BF0u: goto L_8090BF0;
    case 0x8090BF2u: goto L_8090BF2;
    case 0x8090BF4u: goto L_8090BF4;
    case 0x8090BF6u: goto L_8090BF6;
    case 0x8090BF8u: goto L_8090BF8;
    case 0x8090BFAu: goto L_8090BFA;
    case 0x8090BFCu: goto L_8090BFC;
    case 0x8090BFEu: goto L_8090BFE;
    case 0x8090C00u: goto L_8090C00;
    default: goto bad;
    }
L_8090BA0: cyc -= 2; r0 = 0x80FC7B4u;
L_8090BA2: cyc -= 2; w32(r6 + 72, r0);
L_8090BA4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8090BA6: cyc -= 2; w8(r6 + 22, r0);
L_8090BA8: cyc -= 2; r2 = 0x81219F0u;
L_8090BAA: cyc -= 2; r0 = rd8(r6 + 11);
L_8090BAC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8090BAE: cyc -= 2; ADDS(r0, r0, r2);
L_8090BB0: cyc -= 2; r0 = rd8(r0 + 0);
L_8090BB2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8090BB4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8090BB6: cyc -= 2; r1 = ldr16(r6 + 46);
L_8090BB8: cyc -= 2; ADDS(r0, r0, r1);
L_8090BBA: cyc -= 2; w16(r6 + 46, r0);
L_8090BBC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8090BBE: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8090BC0: cyc -= 2; w16(r1 + 0, r0);
L_8090BC2: cyc -= 2; r0 = rd8(r6 + 11);
L_8090BC4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8090BC6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8090BC8: cyc -= 2; ADDS(r0, r0, r2);
L_8090BCA: cyc -= 2; r0 = rd8(r0 + 0);
L_8090BCC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8090BCE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8090BD0: cyc -= 2; r1 = ldr16(r6 + 50);
L_8090BD2: cyc -= 2; ADDS(r0, r0, r1);
L_8090BD4: cyc -= 2; w16(r6 + 50, r0);
L_8090BD6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8090BD8: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8090BDA: cyc -= 2; w16(r1 + 0, r0);
L_8090BDC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090BDE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8090BE0: cyc -= 2; r14 = 0x806EBE4u;
L_8090BE2: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8090BE5u; pc = t & ~1u; goto out; }
L_8090BE4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090BE6: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8090BE8: cyc -= 2; r0 = rd8(r0 + 0);
L_8090BEA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8090BEC: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8090BEE: cyc -= 2; w16(r1 + 0, r0);
L_8090BF0: cyc -= 2; r1 = rd8(r6 + 14);
L_8090BF2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090BF4: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8090BF6: cyc -= 2; w8(r0 + 0, r1);
L_8090BF8: cyc -= 2; r1 = rd8(r6 + 11);
L_8090BFA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090BFC: cyc -= 2; r14 = 0x8003C00u;
L_8090BFE: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x8090C01u; pc = t & ~1u; goto out; }
L_8090C00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7804(void)
{
    REGS();
    switch (pc) {
    case 0x8090C0Cu: goto L_8090C0C;
    case 0x8090C0Eu: goto L_8090C0E;
    case 0x8090C10u: goto L_8090C10;
    case 0x8090C12u: goto L_8090C12;
    case 0x8090C14u: goto L_8090C14;
    case 0x8090C16u: goto L_8090C16;
    case 0x8090C18u: goto L_8090C18;
    case 0x8090C1Au: goto L_8090C1A;
    case 0x8090C1Cu: goto L_8090C1C;
    case 0x8090C1Eu: goto L_8090C1E;
    case 0x8090C20u: goto L_8090C20;
    case 0x8090C22u: goto L_8090C22;
    case 0x8090C24u: goto L_8090C24;
    case 0x8090C26u: goto L_8090C26;
    case 0x8090C28u: goto L_8090C28;
    case 0x8090C2Au: goto L_8090C2A;
    case 0x8090C2Cu: goto L_8090C2C;
    case 0x8090C2Eu: goto L_8090C2E;
    case 0x8090C30u: goto L_8090C30;
    default: goto bad;
    }
L_8090C0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090C0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090C10: cyc -= 2; r14 = 0x8077C14u;
L_8090C12: cyc -= 2; { u32 t = r14 + 1864; r14 = 0x8090C15u; pc = t & ~1u; goto out; }
L_8090C14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090C16: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8090C18: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090C1A: cyc -= 2; CMP(r0, 0x0u);
L_8090C1C: cyc -= 2; if (fz) goto L_8090C30;
L_8090C1E: cyc -= 2; r0 = rd8(r4 + 11);
L_8090C20: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8090C22: cyc -= 2; w8(r4 + 21, r0);
L_8090C24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090C26: cyc -= 2; r14 = 0x806EC2Au;
L_8090C28: cyc -= 2; { u32 t = r14 + 1202; r14 = 0x8090C2Bu; pc = t & ~1u; goto out; }
L_8090C2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090C2C: cyc -= 2; r14 = 0x8090C30u;
L_8090C2E: cyc -= 2; { u32 t = r14 + 772; r14 = 0x8090C31u; pc = t & ~1u; goto out; }
L_8090C30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7805(void)
{
    REGS();
    switch (pc) {
    case 0x8090C34u: goto L_8090C34;
    case 0x8090C36u: goto L_8090C36;
    case 0x8090C38u: goto L_8090C38;
    case 0x8090C3Au: goto L_8090C3A;
    case 0x8090C3Cu: goto L_8090C3C;
    case 0x8090C3Eu: goto L_8090C3E;
    case 0x8090C40u: goto L_8090C40;
    case 0x8090C42u: goto L_8090C42;
    case 0x8090C44u: goto L_8090C44;
    case 0x8090C46u: goto L_8090C46;
    case 0x8090C48u: goto L_8090C48;
    case 0x8090C4Au: goto L_8090C4A;
    case 0x8090C4Cu: goto L_8090C4C;
    case 0x8090C4Eu: goto L_8090C4E;
    default: goto bad;
    }
L_8090C34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090C36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090C38: cyc -= 2; r14 = 0x806EC3Cu;
L_8090C3A: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8090C3Du; pc = t & ~1u; goto out; }
L_8090C3C: cyc -= 2; r1 = 0x81219F8u;
L_8090C3E: cyc -= 2; r0 = rd8(r4 + 13);
L_8090C40: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8090C42: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8090C44: cyc -= 2; ADDS(r0, r0, r1);
L_8090C46: cyc -= 2; r1 = ldr32(r0 + 0);
L_8090C48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090C4A: cyc -= 2; r14 = 0x8000C4Eu;
L_8090C4C: cyc -= 2; { u32 t = r14 + 750; r14 = 0x8090C4Fu; pc = t & ~1u; goto out; }
L_8090C4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090C50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7806(void)
{
    REGS();
    switch (pc) {
    case 0x8090C54u: goto L_8090C54;
    case 0x8090C56u: goto L_8090C56;
    case 0x8090C58u: goto L_8090C58;
    case 0x8090C5Au: goto L_8090C5A;
    case 0x8090C5Cu: goto L_8090C5C;
    case 0x8090C5Eu: goto L_8090C5E;
    case 0x8090C60u: goto L_8090C60;
    case 0x8090C62u: goto L_8090C62;
    case 0x8090C64u: goto L_8090C64;
    case 0x8090C66u: goto L_8090C66;
    case 0x8090C68u: goto L_8090C68;
    case 0x8090C6Au: goto L_8090C6A;
    case 0x8090C6Cu: goto L_8090C6C;
    case 0x8090C6Eu: goto L_8090C6E;
    case 0x8090C70u: goto L_8090C70;
    case 0x8090C72u: goto L_8090C72;
    case 0x8090C74u: goto L_8090C74;
    case 0x8090C76u: goto L_8090C76;
    case 0x8090C78u: goto L_8090C78;
    case 0x8090C7Au: goto L_8090C7A;
    case 0x8090C7Cu: goto L_8090C7C;
    case 0x8090C7Eu: goto L_8090C7E;
    case 0x8090C80u: goto L_8090C80;
    case 0x8090C82u: goto L_8090C82;
    case 0x8090C84u: goto L_8090C84;
    case 0x8090C86u: goto L_8090C86;
    case 0x8090C88u: goto L_8090C88;
    case 0x8090C8Au: goto L_8090C8A;
    case 0x8090C8Cu: goto L_8090C8C;
    case 0x8090C8Eu: goto L_8090C8E;
    case 0x8090C90u: goto L_8090C90;
    case 0x8090C92u: goto L_8090C92;
    case 0x8090C94u: goto L_8090C94;
    case 0x8090C96u: goto L_8090C96;
    case 0x8090C98u: goto L_8090C98;
    case 0x8090C9Au: goto L_8090C9A;
    case 0x8090C9Cu: goto L_8090C9C;
    case 0x8090C9Eu: goto L_8090C9E;
    case 0x8090CA0u: goto L_8090CA0;
    case 0x8090CA2u: goto L_8090CA2;
    case 0x8090CA4u: goto L_8090CA4;
    case 0x8090CA6u: goto L_8090CA6;
    case 0x8090CA8u: goto L_8090CA8;
    case 0x8090CAAu: goto L_8090CAA;
    case 0x8090CACu: goto L_8090CAC;
    case 0x8090CAEu: goto L_8090CAE;
    case 0x8090CB0u: goto L_8090CB0;
    case 0x8090CB2u: goto L_8090CB2;
    case 0x8090CB4u: goto L_8090CB4;
    case 0x8090CB6u: goto L_8090CB6;
    case 0x8090CB8u: goto L_8090CB8;
    case 0x8090CBAu: goto L_8090CBA;
    case 0x8090CBCu: goto L_8090CBC;
    case 0x8090CBEu: goto L_8090CBE;
    case 0x8090CC0u: goto L_8090CC0;
    case 0x8090CC2u: goto L_8090CC2;
    case 0x8090CC4u: goto L_8090CC4;
    case 0x8090CC6u: goto L_8090CC6;
    case 0x8090CC8u: goto L_8090CC8;
    case 0x8090CCAu: goto L_8090CCA;
    case 0x8090CCCu: goto L_8090CCC;
    case 0x8090CCEu: goto L_8090CCE;
    case 0x8090CD0u: goto L_8090CD0;
    case 0x8090CD2u: goto L_8090CD2;
    case 0x8090CD4u: goto L_8090CD4;
    case 0x8090CD6u: goto L_8090CD6;
    case 0x8090CD8u: goto L_8090CD8;
    case 0x8090CDAu: goto L_8090CDA;
    case 0x8090CDCu: goto L_8090CDC;
    case 0x8090CDEu: goto L_8090CDE;
    case 0x8090CE0u: goto L_8090CE0;
    case 0x8090CE2u: goto L_8090CE2;
    case 0x8090CE4u: goto L_8090CE4;
    case 0x8090CE6u: goto L_8090CE6;
    case 0x8090CE8u: goto L_8090CE8;
    case 0x8090CEAu: goto L_8090CEA;
    case 0x8090CECu: goto L_8090CEC;
    case 0x8090CEEu: goto L_8090CEE;
    case 0x8090CF0u: goto L_8090CF0;
    case 0x8090CF2u: goto L_8090CF2;
    case 0x8090CF4u: goto L_8090CF4;
    case 0x8090CF6u: goto L_8090CF6;
    case 0x8090CF8u: goto L_8090CF8;
    case 0x8090CFAu: goto L_8090CFA;
    case 0x8090CFCu: goto L_8090CFC;
    case 0x8090CFEu: goto L_8090CFE;
    default: goto bad;
    }
L_8090C54: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8090C56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090C58: cyc -= 2; r7 = 0x3001160u;
L_8090C5A: cyc -= 2; ADDS(r0, r0, 0x75u);
L_8090C5C: cyc -= 2; r0 = rd8(r0 + 0);
L_8090C5E: cyc -= 2; CMP(r0, 0x0u);
L_8090C60: cyc -= 2; if (!fz) goto L_8090CB4;
L_8090C62: cyc -= 2; r0 = rd8(r4 + 11);
L_8090C64: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8090C66: cyc -= 2; r0 = rd8(r7 + 20);
L_8090C68: cyc -= 2; CMP(r2, r0);
L_8090C6A: cyc -= 2; if (!fz) goto L_8090CA8;
L_8090C6C: cyc -= 2; r1 = 0x8121A00u;
L_8090C6E: cyc -= 2; ADDS(r0, r2, r1);
L_8090C70: cyc -= 2; r0 = rd8(r0 + 0);
L_8090C72: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8090C74: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8090C76: cyc -= 2; r3 = ldr16(r4 + 46);
L_8090C78: cyc -= 2; ADDS(r0, r0, r3);
L_8090C7A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8090C7C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
L_8090C7E: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8090C80: cyc -= 2; ADDS(r0, r0, r1);
L_8090C82: cyc -= 2; r0 = rd8(r0 + 0);
L_8090C84: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8090C86: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8090C88: cyc -= 2; r1 = ldr16(r4 + 50);
L_8090C8A: cyc -= 2; ADDS(r0, r0, r1);
L_8090C8C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8090C8E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_8090C90: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8090C92: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8090C94: cyc -= 2; r2 = rd8(r0 + 0);
L_8090C96: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090C98: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8090C9A: cyc -= 2; r14 = 0x7FFFC9Eu;
L_8090C9C: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8090C9Fu; pc = t & ~1u; goto out; }
L_8090C9E: cyc -= 2; SUBS(r0, r0, 0xFu);
L_8090CA0: cyc -= 2; CMP(r0, 0x10u);
L_8090CA2: cyc -= 2; if (!fc || fz) goto L_8090CA8;
L_8090CA4: cyc -= 2; w16(r7 + 46, r6);
L_8090CA6: cyc -= 2; w16(r7 + 50, r5);
L_8090CA8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090CAA: cyc -= 2; ADDS(r1, r1, 0x75u);
L_8090CAC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8090CAE: cyc -= 2; w8(r1 + 0, r0);
L_8090CB0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8090CB2: cyc -= 2; w8(r4 + 15, r0);
L_8090CB4: cyc -= 2; r0 = rd8(r7 + 20);
L_8090CB6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8090CB8: cyc -= 2; r3 = rd8(r4 + 11);
L_8090CBA: cyc -= 2; CMP(r0, r3);
L_8090CBC: cyc -= 2; if (!fz) goto L_8090CFE;
L_8090CBE: cyc -= 2; r1 = 0x3003F80u;
L_8090CC0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8090CC2: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8090CC4: cyc -= 2; r0 = rd8(r0 + 0);
L_8090CC6: cyc -= 2; CMP(r0, 0x1Au);
L_8090CC8: cyc -= 2; if (!fz) goto L_8090CFE;
L_8090CCA: cyc -= 2; r1 = rd8(r1 + 5);
L_8090CCC: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8090CCE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090CD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8090CD2: cyc -= 2; CMP(r0, 0x0u);
L_8090CD4: cyc -= 2; if (fz) goto L_8090CFE;
L_8090CD6: cyc -= 2; r0 = 0x3001160u;
L_8090CD8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8090CDA: cyc -= 2; r1 = rd8(r0 + 0);
L_8090CDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090CDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8090CE0: cyc -= 2; CMP(r0, 0x0u);
L_8090CE2: cyc -= 2; if (fz) goto L_8090CFE;
L_8090CE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090CE6: cyc -= 2; r14 = 0x8090CEAu;
L_8090CE8: cyc -= 2; { u32 t = r14 + 294; r14 = 0x8090CEBu; pc = t & ~1u; goto out; }
L_8090CEA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090CEC: cyc -= 2; ADDS(r1, r1, 0x75u);
L_8090CEE: cyc -= 2; r0 = rd8(r1 + 0);
L_8090CF0: cyc -= 2; CMP(r0, 0x1u);
L_8090CF2: cyc -= 2; if (!fz) goto L_8090CFE;
L_8090CF4: cyc -= 2; w8(r1 + 0, r5);
L_8090CF6: cyc -= 2; r0 = 0xCFu; NZ(r0);
L_8090CF8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8090CFA: cyc -= 2; r14 = 0x8003CFEu;
L_8090CFC: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x8090CFFu; pc = t & ~1u; goto out; }
L_8090CFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7807(void)
{
    REGS();
    switch (pc) {
    case 0x8090D0Cu: goto L_8090D0C;
    case 0x8090D0Eu: goto L_8090D0E;
    case 0x8090D10u: goto L_8090D10;
    case 0x8090D12u: goto L_8090D12;
    case 0x8090D14u: goto L_8090D14;
    case 0x8090D16u: goto L_8090D16;
    case 0x8090D18u: goto L_8090D18;
    case 0x8090D1Au: goto L_8090D1A;
    case 0x8090D1Cu: goto L_8090D1C;
    case 0x8090D1Eu: goto L_8090D1E;
    case 0x8090D20u: goto L_8090D20;
    case 0x8090D22u: goto L_8090D22;
    case 0x8090D24u: goto L_8090D24;
    case 0x8090D26u: goto L_8090D26;
    case 0x8090D28u: goto L_8090D28;
    case 0x8090D2Au: goto L_8090D2A;
    case 0x8090D2Cu: goto L_8090D2C;
    case 0x8090D2Eu: goto L_8090D2E;
    case 0x8090D30u: goto L_8090D30;
    case 0x8090D32u: goto L_8090D32;
    case 0x8090D34u: goto L_8090D34;
    case 0x8090D36u: goto L_8090D36;
    case 0x8090D38u: goto L_8090D38;
    case 0x8090D3Au: goto L_8090D3A;
    case 0x8090D3Cu: goto L_8090D3C;
    case 0x8090D3Eu: goto L_8090D3E;
    case 0x8090D40u: goto L_8090D40;
    case 0x8090D42u: goto L_8090D42;
    default: goto bad;
    }
L_8090D0C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8090D0E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8090D10: cyc -= 2; w8(r0 + 12, r1);
L_8090D12: cyc -= 2; ADDS(r0, r0, 0x75u);
L_8090D14: cyc -= 2; w8(r0 + 0, r2);
L_8090D16: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8090D18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090D1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090D1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8090D1E: cyc -= 2; w8(r4 + 12, r0);
L_8090D20: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8090D22: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8090D24: cyc -= 2; r1 = rd8(r2 + 0);
L_8090D26: cyc -= 2; SUBS(r0, r0, 0x9u);
L_8090D28: cyc -= 2; r0 &= r1; NZ(r0);
L_8090D2A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8090D2C: cyc -= 2; r0 |= r1; NZ(r0);
L_8090D2E: cyc -= 2; w8(r2 + 0, r0);
L_8090D30: cyc -= 2; r0 = ldr32(r4 + 80);
L_8090D32: cyc -= 2; r1 = rd8(r0 + 11);
L_8090D34: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8090D36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090D38: cyc -= 2; r14 = 0x8003D3Cu;
L_8090D3A: cyc -= 2; { u32 t = r14 + 1468; r14 = 0x8090D3Du; pc = t & ~1u; goto out; }
L_8090D3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090D3E: cyc -= 2; r14 = 0x8015D42u;
L_8090D40: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8090D43u; pc = t & ~1u; goto out; }
L_8090D42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090D44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7808(void)
{
    REGS();
    switch (pc) {
    case 0x8090D44u: goto L_8090D44;
    case 0x8090D46u: goto L_8090D46;
    case 0x8090D48u: goto L_8090D48;
    case 0x8090D4Au: goto L_8090D4A;
    case 0x8090D4Cu: goto L_8090D4C;
    case 0x8090D4Eu: goto L_8090D4E;
    case 0x8090D50u: goto L_8090D50;
    case 0x8090D52u: goto L_8090D52;
    case 0x8090D54u: goto L_8090D54;
    case 0x8090D56u: goto L_8090D56;
    case 0x8090D58u: goto L_8090D58;
    case 0x8090D5Au: goto L_8090D5A;
    case 0x8090D5Cu: goto L_8090D5C;
    case 0x8090D5Eu: goto L_8090D5E;
    case 0x8090D60u: goto L_8090D60;
    case 0x8090D62u: goto L_8090D62;
    case 0x8090D64u: goto L_8090D64;
    case 0x8090D66u: goto L_8090D66;
    case 0x8090D68u: goto L_8090D68;
    case 0x8090D6Au: goto L_8090D6A;
    case 0x8090D6Cu: goto L_8090D6C;
    case 0x8090D6Eu: goto L_8090D6E;
    case 0x8090D70u: goto L_8090D70;
    case 0x8090D72u: goto L_8090D72;
    case 0x8090D74u: goto L_8090D74;
    case 0x8090D76u: goto L_8090D76;
    case 0x8090D78u: goto L_8090D78;
    case 0x8090D7Au: goto L_8090D7A;
    case 0x8090D7Cu: goto L_8090D7C;
    case 0x8090D7Eu: goto L_8090D7E;
    case 0x8090D80u: goto L_8090D80;
    case 0x8090D82u: goto L_8090D82;
    case 0x8090D84u: goto L_8090D84;
    case 0x8090D86u: goto L_8090D86;
    case 0x8090D88u: goto L_8090D88;
    case 0x8090D8Au: goto L_8090D8A;
    case 0x8090D8Cu: goto L_8090D8C;
    case 0x8090D8Eu: goto L_8090D8E;
    case 0x8090D90u: goto L_8090D90;
    case 0x8090D92u: goto L_8090D92;
    case 0x8090D94u: goto L_8090D94;
    case 0x8090D96u: goto L_8090D96;
    case 0x8090D98u: goto L_8090D98;
    case 0x8090D9Au: goto L_8090D9A;
    case 0x8090D9Cu: goto L_8090D9C;
    case 0x8090D9Eu: goto L_8090D9E;
    case 0x8090DA0u: goto L_8090DA0;
    case 0x8090DA2u: goto L_8090DA2;
    case 0x8090DA4u: goto L_8090DA4;
    case 0x8090DA6u: goto L_8090DA6;
    case 0x8090DA8u: goto L_8090DA8;
    case 0x8090DAAu: goto L_8090DAA;
    case 0x8090DACu: goto L_8090DAC;
    case 0x8090DAEu: goto L_8090DAE;
    case 0x8090DB0u: goto L_8090DB0;
    case 0x8090DB2u: goto L_8090DB2;
    case 0x8090DB4u: goto L_8090DB4;
    case 0x8090DB6u: goto L_8090DB6;
    case 0x8090DB8u: goto L_8090DB8;
    case 0x8090DBAu: goto L_8090DBA;
    case 0x8090DBCu: goto L_8090DBC;
    case 0x8090DBEu: goto L_8090DBE;
    case 0x8090DC0u: goto L_8090DC0;
    case 0x8090DC2u: goto L_8090DC2;
    case 0x8090DC4u: goto L_8090DC4;
    case 0x8090DC6u: goto L_8090DC6;
    case 0x8090DC8u: goto L_8090DC8;
    case 0x8090DCAu: goto L_8090DCA;
    case 0x8090DCCu: goto L_8090DCC;
    case 0x8090DCEu: goto L_8090DCE;
    case 0x8090DD0u: goto L_8090DD0;
    case 0x8090DD2u: goto L_8090DD2;
    case 0x8090DD4u: goto L_8090DD4;
    case 0x8090DD6u: goto L_8090DD6;
    default: goto bad;
    }
L_8090D44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090D46: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8090D48: cyc -= 2; r4 = ldr32(r2 + 80);
L_8090D4A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8090D4C: cyc -= 2; ADDS(r3, r3, 0x70u);
L_8090D4E: cyc -= 2; r0 = ldr16(r3 + 0);
L_8090D50: cyc -= 2; CMP(r0, 0x7u);
L_8090D52: cyc -= 2; if (fc && !fz) goto L_8090D60;
L_8090D54: cyc -= 2; r1 = rd8(r2 + 24);
L_8090D56: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8090D58: cyc -= 2; SUBS(r0, 0u, r0);
L_8090D5A: cyc -= 2; r0 &= r1; NZ(r0);
L_8090D5C: cyc -= 2; w8(r2 + 24, r0);
L_8090D5E: cyc -= 2; goto L_8090DD6;
L_8090D60: cyc -= 2; r1 = rd8(r2 + 24);
L_8090D62: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8090D64: cyc -= 2; SUBS(r0, 0u, r0);
L_8090D66: cyc -= 2; r0 &= r1; NZ(r0);
L_8090D68: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8090D6A: cyc -= 2; r0 |= r1; NZ(r0);
L_8090D6C: cyc -= 2; w8(r2 + 24, r0);
L_8090D6E: cyc -= 2; r0 = ldr16(r3 + 0);
L_8090D70: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8090D72: cyc -= 2; SUBS(r1, r1, 0x8u);
L_8090D74: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8090D76: cyc -= 2; r1 &= r0; NZ(r1);
L_8090D78: cyc -= 2; r3 = rd8(r2 + 11);
L_8090D7A: cyc -= 2; CMP(r3, 0x1u);
L_8090D7C: cyc -= 2; if (fz) goto L_8090D9C;
L_8090D7E: cyc -= 2; CMP(r3, 0x1u);
L_8090D80: cyc -= 2; if (!fz && fn == fv) goto L_8090D88;
L_8090D82: cyc -= 2; CMP(r3, 0x0u);
L_8090D84: cyc -= 2; if (fz) goto L_8090D92;
L_8090D86: cyc -= 2; goto L_8090DB6;
L_8090D88: cyc -= 2; CMP(r3, 0x2u);
L_8090D8A: cyc -= 2; if (fz) goto L_8090DA4;
L_8090D8C: cyc -= 2; CMP(r3, 0x3u);
L_8090D8E: cyc -= 2; if (fz) goto L_8090DAE;
L_8090D90: cyc -= 2; goto L_8090DB6;
L_8090D92: cyc -= 2; r0 = ldr16(r4 + 50);
L_8090D94: cyc -= 2; SUBS(r0, r0, r1);
L_8090D96: cyc -= 2; SUBS(r0, r0, 0x11u);
L_8090D98: cyc -= 2; w16(r2 + 50, r0);
L_8090D9A: cyc -= 2; goto L_8090DB6;
L_8090D9C: cyc -= 2; r0 = ldr16(r4 + 46);
L_8090D9E: cyc -= 2; ADDS(r0, r1, r0);
L_8090DA0: cyc -= 2; ADDS(r0, r0, 0x11u);
L_8090DA2: cyc -= 2; goto L_8090DB4;
L_8090DA4: cyc -= 2; r0 = ldr16(r4 + 50);
L_8090DA6: cyc -= 2; ADDS(r0, r1, r0);
L_8090DA8: cyc -= 2; ADDS(r0, r0, 0x11u);
L_8090DAA: cyc -= 2; w16(r2 + 50, r0);
L_8090DAC: cyc -= 2; goto L_8090DB6;
L_8090DAE: cyc -= 2; r0 = ldr16(r4 + 46);
L_8090DB0: cyc -= 2; SUBS(r0, r0, r1);
L_8090DB2: cyc -= 2; SUBS(r0, r0, 0x11u);
L_8090DB4: cyc -= 2; w16(r2 + 46, r0);
L_8090DB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090DB8: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8090DBA: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090DBC: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8090DBE: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_8090DC0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8090DC2: cyc -= 2; r0 = rd8(r2 + 20);
L_8090DC4: cyc -= 2; CMP(r1, r0);
L_8090DC6: cyc -= 2; if (fz) goto L_8090DD6;
L_8090DC8: cyc -= 2; w8(r2 + 20, r1);
L_8090DCA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8090DCC: cyc -= 2; ADDS(r1, r1, r3);
L_8090DCE: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8090DD0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8090DD2: cyc -= 2; r14 = 0x8003DD6u;
L_8090DD4: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8090DD7u; pc = t & ~1u; goto out; }
L_8090DD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090DD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7809(void)
{
    REGS();
    switch (pc) {
    case 0x8090DD8u: goto L_8090DD8;
    case 0x8090DDAu: goto L_8090DDA;
    case 0x8090DDCu: goto L_8090DDC;
    case 0x8090DDEu: goto L_8090DDE;
    case 0x8090DE0u: goto L_8090DE0;
    case 0x8090DE2u: goto L_8090DE2;
    case 0x8090DE4u: goto L_8090DE4;
    case 0x8090DE6u: goto L_8090DE6;
    case 0x8090DE8u: goto L_8090DE8;
    case 0x8090DEAu: goto L_8090DEA;
    case 0x8090DECu: goto L_8090DEC;
    case 0x8090DEEu: goto L_8090DEE;
    case 0x8090DF0u: goto L_8090DF0;
    case 0x8090DF2u: goto L_8090DF2;
    case 0x8090DF4u: goto L_8090DF4;
    case 0x8090DF6u: goto L_8090DF6;
    case 0x8090DF8u: goto L_8090DF8;
    case 0x8090DFAu: goto L_8090DFA;
    case 0x8090DFCu: goto L_8090DFC;
    case 0x8090DFEu: goto L_8090DFE;
    case 0x8090E00u: goto L_8090E00;
    case 0x8090E02u: goto L_8090E02;
    case 0x8090E04u: goto L_8090E04;
    case 0x8090E06u: goto L_8090E06;
    case 0x8090E08u: goto L_8090E08;
    case 0x8090E0Au: goto L_8090E0A;
    case 0x8090E0Cu: goto L_8090E0C;
    case 0x8090E0Eu: goto L_8090E0E;
    default: goto bad;
    }
L_8090DD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090DDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090DDC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8090DDE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8090DE0: cyc -= 2; w8(r4 + 12, r0);
L_8090DE2: cyc -= 2; r1 = rd8(r4 + 24);
L_8090DE4: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8090DE6: cyc -= 2; r0 &= r1; NZ(r0);
L_8090DE8: cyc -= 2; r0 |= r2; NZ(r0);
L_8090DEA: cyc -= 2; w8(r4 + 24, r0);
L_8090DEC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8090DEE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8090DF0: cyc -= 2; r1 = rd8(r2 + 0);
L_8090DF2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8090DF4: cyc -= 2; SUBS(r0, 0u, r0);
L_8090DF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8090DF8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8090DFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8090DFC: cyc -= 2; w8(r2 + 0, r0);
L_8090DFE: cyc -= 2; r1 = rd8(r4 + 11);
L_8090E00: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8090E02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090E04: cyc -= 2; r14 = 0x8003E08u;
L_8090E06: cyc -= 2; { u32 t = r14 + 1264; r14 = 0x8090E09u; pc = t & ~1u; goto out; }
L_8090E08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090E0A: cyc -= 2; r14 = 0x8015E0Eu;
L_8090E0C: cyc -= 2; { u32 t = r14 + 3130; r14 = 0x8090E0Fu; pc = t & ~1u; goto out; }
L_8090E0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090E10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7810(void)
{
    REGS();
    switch (pc) {
    case 0x8090E10u: goto L_8090E10;
    case 0x8090E12u: goto L_8090E12;
    case 0x8090E14u: goto L_8090E14;
    case 0x8090E16u: goto L_8090E16;
    case 0x8090E18u: goto L_8090E18;
    case 0x8090E1Au: goto L_8090E1A;
    case 0x8090E1Cu: goto L_8090E1C;
    case 0x8090E1Eu: goto L_8090E1E;
    case 0x8090E20u: goto L_8090E20;
    case 0x8090E22u: goto L_8090E22;
    case 0x8090E24u: goto L_8090E24;
    case 0x8090E26u: goto L_8090E26;
    case 0x8090E28u: goto L_8090E28;
    case 0x8090E2Au: goto L_8090E2A;
    case 0x8090E2Cu: goto L_8090E2C;
    case 0x8090E2Eu: goto L_8090E2E;
    case 0x8090E30u: goto L_8090E30;
    case 0x8090E32u: goto L_8090E32;
    case 0x8090E34u: goto L_8090E34;
    case 0x8090E36u: goto L_8090E36;
    case 0x8090E38u: goto L_8090E38;
    case 0x8090E3Au: goto L_8090E3A;
    case 0x8090E3Cu: goto L_8090E3C;
    case 0x8090E3Eu: goto L_8090E3E;
    case 0x8090E40u: goto L_8090E40;
    case 0x8090E42u: goto L_8090E42;
    case 0x8090E44u: goto L_8090E44;
    case 0x8090E46u: goto L_8090E46;
    case 0x8090E48u: goto L_8090E48;
    case 0x8090E4Au: goto L_8090E4A;
    case 0x8090E4Cu: goto L_8090E4C;
    case 0x8090E4Eu: goto L_8090E4E;
    case 0x8090E50u: goto L_8090E50;
    case 0x8090E52u: goto L_8090E52;
    case 0x8090E54u: goto L_8090E54;
    case 0x8090E56u: goto L_8090E56;
    case 0x8090E58u: goto L_8090E58;
    case 0x8090E5Au: goto L_8090E5A;
    case 0x8090E5Cu: goto L_8090E5C;
    case 0x8090E5Eu: goto L_8090E5E;
    case 0x8090E60u: goto L_8090E60;
    case 0x8090E62u: goto L_8090E62;
    case 0x8090E64u: goto L_8090E64;
    case 0x8090E66u: goto L_8090E66;
    case 0x8090E68u: goto L_8090E68;
    case 0x8090E6Au: goto L_8090E6A;
    case 0x8090E6Cu: goto L_8090E6C;
    case 0x8090E6Eu: goto L_8090E6E;
    case 0x8090E70u: goto L_8090E70;
    case 0x8090E72u: goto L_8090E72;
    case 0x8090E74u: goto L_8090E74;
    case 0x8090E76u: goto L_8090E76;
    case 0x8090E78u: goto L_8090E78;
    default: goto bad;
    }
L_8090E10: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8090E12: cyc -= 2; r7 = r9;
L_8090E14: cyc -= 2; r6 = r8_;
L_8090E16: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8090E18: cyc -= 2; r13 -= 4;
L_8090E1A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8090E1C: cyc -= 2; r6 = 0x3001160u;
L_8090E1E: cyc -= 2; r1 = 0x8121A08u;
L_8090E20: cyc -= 2; r0 = rd8(r5 + 11);
L_8090E22: cyc -= 2; ADDS(r0, r0, r1);
L_8090E24: cyc -= 2; r0 = rd8(r0 + 0);
L_8090E26: cyc -= 2; r8_ = r0;
L_8090E28: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090E2A: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8090E2C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8090E2E: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8090E30: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090E32: cyc -= 2; r1 = ldr16(r1 + 0);
L_8090E34: cyc -= 2; CMP(r0, r1);
L_8090E36: cyc -= 2; if (!fc || fz) { pc = 0x8090F2Au; goto out; }
L_8090E38: cyc -= 2; r4 = ldr16(r6 + 46);
L_8090E3A: cyc -= 2; r0 = ldr16(r6 + 50);
L_8090E3C: cyc -= 2; r9 = r0;
L_8090E3E: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8090E40: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8090E42: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090E44: cyc -= 2; r2 = r8_;
L_8090E46: cyc -= 2; w32(r13 + 0, r3);
L_8090E48: cyc -= 2; r14 = 0x8003E4Cu;
L_8090E4A: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8090E4Du; pc = t & ~1u; goto out; }
L_8090E4C: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_8090E4E: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
L_8090E50: cyc -= 2; r2 = ldr16(r6 + 46);
L_8090E52: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_8090E54: cyc -= 2; r0 = ldrsh(r6 + r7);
L_8090E56: cyc -= 2; r3 = ldr32(r13 + 0);
L_8090E58: cyc -= 2; CMP(r4, r0);
L_8090E5A: cyc -= 2; if (!fz) goto L_8090E6A;
L_8090E5C: cyc -= 2; r1 = r9;
L_8090E5E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8090E60: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8090E62: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8090E64: cyc -= 2; r1 = ldrsh(r6 + r7);
L_8090E66: cyc -= 2; CMP(r0, r1);
L_8090E68: cyc -= 2; if (fz) { pc = 0x8090F2Au; goto out; }
L_8090E6A: cyc -= 2; r0 = rd8(r5 + 11);
L_8090E6C: cyc -= 2; CMP(r0, 0x1u);
L_8090E6E: cyc -= 2; if (fz) { pc = 0x8090E9Eu; goto out; }
L_8090E70: cyc -= 2; CMP(r0, 0x1u);
L_8090E72: cyc -= 2; if (!fz && fn == fv) { pc = 0x8090E84u; goto out; }
L_8090E74: cyc -= 2; CMP(r0, 0x0u);
L_8090E76: cyc -= 2; if (fz) { pc = 0x8090E8Eu; goto out; }
L_8090E78: cyc -= 2; { pc = 0x8090EB4u; goto out; }
    pc = 0x8090E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7811(void)
{
    REGS();
    switch (pc) {
    case 0x8090E84u: goto L_8090E84;
    case 0x8090E86u: goto L_8090E86;
    case 0x8090E88u: goto L_8090E88;
    case 0x8090E8Au: goto L_8090E8A;
    case 0x8090E8Cu: goto L_8090E8C;
    case 0x8090E8Eu: goto L_8090E8E;
    case 0x8090E90u: goto L_8090E90;
    case 0x8090E92u: goto L_8090E92;
    case 0x8090E94u: goto L_8090E94;
    case 0x8090E96u: goto L_8090E96;
    case 0x8090E98u: goto L_8090E98;
    case 0x8090E9Au: goto L_8090E9A;
    case 0x8090E9Cu: goto L_8090E9C;
    case 0x8090E9Eu: goto L_8090E9E;
    case 0x8090EA0u: goto L_8090EA0;
    case 0x8090EA2u: goto L_8090EA2;
    case 0x8090EA4u: goto L_8090EA4;
    case 0x8090EA6u: goto L_8090EA6;
    case 0x8090EA8u: goto L_8090EA8;
    case 0x8090EAAu: goto L_8090EAA;
    case 0x8090EACu: goto L_8090EAC;
    case 0x8090EAEu: goto L_8090EAE;
    case 0x8090EB0u: goto L_8090EB0;
    case 0x8090EB2u: goto L_8090EB2;
    case 0x8090EB4u: goto L_8090EB4;
    case 0x8090EB6u: goto L_8090EB6;
    case 0x8090EB8u: goto L_8090EB8;
    case 0x8090EBAu: goto L_8090EBA;
    case 0x8090EBCu: goto L_8090EBC;
    case 0x8090EBEu: goto L_8090EBE;
    case 0x8090EC0u: goto L_8090EC0;
    case 0x8090EC2u: goto L_8090EC2;
    case 0x8090EC4u: goto L_8090EC4;
    case 0x8090EC6u: goto L_8090EC6;
    case 0x8090EC8u: goto L_8090EC8;
    case 0x8090ECAu: goto L_8090ECA;
    case 0x8090ECCu: goto L_8090ECC;
    case 0x8090ECEu: goto L_8090ECE;
    case 0x8090ED0u: goto L_8090ED0;
    case 0x8090ED2u: goto L_8090ED2;
    case 0x8090ED4u: goto L_8090ED4;
    case 0x8090ED6u: goto L_8090ED6;
    case 0x8090ED8u: goto L_8090ED8;
    case 0x8090EDAu: goto L_8090EDA;
    case 0x8090EDCu: goto L_8090EDC;
    case 0x8090EDEu: goto L_8090EDE;
    case 0x8090EE0u: goto L_8090EE0;
    case 0x8090EE2u: goto L_8090EE2;
    case 0x8090EE4u: goto L_8090EE4;
    case 0x8090EE6u: goto L_8090EE6;
    case 0x8090EE8u: goto L_8090EE8;
    case 0x8090EEAu: goto L_8090EEA;
    case 0x8090EECu: goto L_8090EEC;
    case 0x8090EEEu: goto L_8090EEE;
    case 0x8090EF0u: goto L_8090EF0;
    case 0x8090EF2u: goto L_8090EF2;
    case 0x8090EF4u: goto L_8090EF4;
    case 0x8090EF6u: goto L_8090EF6;
    case 0x8090EF8u: goto L_8090EF8;
    case 0x8090EFAu: goto L_8090EFA;
    case 0x8090EFCu: goto L_8090EFC;
    case 0x8090EFEu: goto L_8090EFE;
    case 0x8090F00u: goto L_8090F00;
    case 0x8090F02u: goto L_8090F02;
    case 0x8090F04u: goto L_8090F04;
    case 0x8090F06u: goto L_8090F06;
    case 0x8090F08u: goto L_8090F08;
    case 0x8090F0Au: goto L_8090F0A;
    case 0x8090F0Cu: goto L_8090F0C;
    default: goto bad;
    }
L_8090E84: cyc -= 2; CMP(r0, 0x2u);
L_8090E86: cyc -= 2; if (fz) goto L_8090EA2;
L_8090E88: cyc -= 2; CMP(r0, 0x3u);
L_8090E8A: cyc -= 2; if (fz) goto L_8090EAE;
L_8090E8C: cyc -= 2; goto L_8090EB4;
L_8090E8E: cyc -= 2; r1 = ldr16(r6 + 50);
L_8090E90: cyc -= 2; r2 = r9;
L_8090E92: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8090E94: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8090E96: cyc -= 2; SUBS(r1, r1, r0);
L_8090E98: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8090E9A: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_8090E9C: cyc -= 2; goto L_8090EB4;
L_8090E9E: cyc -= 2; SUBS(r0, r4, r2);
L_8090EA0: cyc -= 2; goto L_8090EB0;
L_8090EA2: cyc -= 2; r1 = ldr16(r6 + 50);
L_8090EA4: cyc -= 2; r7 = r9;
L_8090EA6: cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8090EA8: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8090EAA: cyc -= 2; SUBS(r0, r0, r1);
L_8090EAC: cyc -= 2; goto L_8090EB0;
L_8090EAE: cyc -= 2; SUBS(r0, r2, r4);
L_8090EB0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8090EB2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_8090EB4: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8090EB6: cyc -= 2; r3 = 0x80C8888u;
L_8090EB8: cyc -= 2; r1 = r8_;
L_8090EBA: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8090EBC: cyc -= 2; ADDS(r0, r0, r3);
L_8090EBE: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8090EC0: cyc -= 2; r0 = ldrsh(r0 + r7);
L_8090EC2: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
L_8090EC4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8090EC6: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_8090EC8: cyc -= 2; r0 = ldr32(r5 + 44);
L_8090ECA: cyc -= 2; ADDS(r0, r0, r1);
L_8090ECC: cyc -= 2; w32(r5 + 44, r0);
L_8090ECE: cyc -= 2; r1 = r8_;
L_8090ED0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8090ED2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8090ED4: cyc -= 2; ADDS(r0, r0, r3);
L_8090ED6: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8090ED8: cyc -= 2; r0 = ldrsh(r0 + r7);
L_8090EDA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8090EDC: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_8090EDE: cyc -= 2; r0 = ldr32(r5 + 48);
L_8090EE0: cyc -= 2; SUBS(r0, r0, r1);
L_8090EE2: cyc -= 2; w32(r5 + 48, r0);
L_8090EE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090EE6: cyc -= 2; r14 = 0x8090EEAu;
L_8090EE8: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8090EEBu; pc = t & ~1u; goto out; }
L_8090EEA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090EEC: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8090EEE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8090EF0: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8090EF2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090EF4: cyc -= 2; r1 = ldr16(r1 + 0);
L_8090EF6: cyc -= 2; CMP(r0, r1);
L_8090EF8: cyc -= 2; if (fc && !fz) { pc = 0x8090F14u; goto out; }
L_8090EFA: cyc -= 2; r0 = 0x86u; NZ(r0);
L_8090EFC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8090EFE: cyc -= 2; r14 = 0x8003F02u;
L_8090F00: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x8090F03u; pc = t & ~1u; goto out; }
L_8090F02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090F04: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8090F06: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090F08: cyc -= 2; r14 = 0x807BF0Cu;
L_8090F0A: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8090F0Du; pc = t & ~1u; goto out; }
L_8090F0C: cyc -= 2; { pc = 0x8090F2Au; goto out; }
    pc = 0x8090F0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7812(void)
{
    REGS();
    switch (pc) {
    case 0x8090F14u: goto L_8090F14;
    case 0x8090F16u: goto L_8090F16;
    case 0x8090F18u: goto L_8090F18;
    case 0x8090F1Au: goto L_8090F1A;
    case 0x8090F1Cu: goto L_8090F1C;
    case 0x8090F1Eu: goto L_8090F1E;
    case 0x8090F20u: goto L_8090F20;
    case 0x8090F22u: goto L_8090F22;
    case 0x8090F24u: goto L_8090F24;
    case 0x8090F26u: goto L_8090F26;
    case 0x8090F28u: goto L_8090F28;
    case 0x8090F2Au: goto L_8090F2A;
    case 0x8090F2Cu: goto L_8090F2C;
    case 0x8090F2Eu: goto L_8090F2E;
    case 0x8090F30u: goto L_8090F30;
    case 0x8090F32u: goto L_8090F32;
    case 0x8090F34u: goto L_8090F34;
    case 0x8090F36u: goto L_8090F36;
    case 0x8090F38u: goto L_8090F38;
    case 0x8090F3Au: goto L_8090F3A;
    case 0x8090F3Cu: goto L_8090F3C;
    case 0x8090F3Eu: goto L_8090F3E;
    case 0x8090F40u: goto L_8090F40;
    case 0x8090F42u: goto L_8090F42;
    case 0x8090F44u: goto L_8090F44;
    case 0x8090F46u: goto L_8090F46;
    case 0x8090F48u: goto L_8090F48;
    case 0x8090F4Au: goto L_8090F4A;
    case 0x8090F4Cu: goto L_8090F4C;
    case 0x8090F4Eu: goto L_8090F4E;
    case 0x8090F50u: goto L_8090F50;
    case 0x8090F52u: goto L_8090F52;
    case 0x8090F54u: goto L_8090F54;
    case 0x8090F56u: goto L_8090F56;
    case 0x8090F58u: goto L_8090F58;
    case 0x8090F5Au: goto L_8090F5A;
    case 0x8090F5Cu: goto L_8090F5C;
    case 0x8090F5Eu: goto L_8090F5E;
    case 0x8090F60u: goto L_8090F60;
    case 0x8090F62u: goto L_8090F62;
    case 0x8090F64u: goto L_8090F64;
    case 0x8090F66u: goto L_8090F66;
    case 0x8090F68u: goto L_8090F68;
    case 0x8090F6Au: goto L_8090F6A;
    case 0x8090F6Cu: goto L_8090F6C;
    case 0x8090F6Eu: goto L_8090F6E;
    case 0x8090F70u: goto L_8090F70;
    case 0x8090F72u: goto L_8090F72;
    case 0x8090F74u: goto L_8090F74;
    case 0x8090F76u: goto L_8090F76;
    case 0x8090F78u: goto L_8090F78;
    case 0x8090F7Au: goto L_8090F7A;
    case 0x8090F7Cu: goto L_8090F7C;
    case 0x8090F7Eu: goto L_8090F7E;
    case 0x8090F80u: goto L_8090F80;
    case 0x8090F82u: goto L_8090F82;
    case 0x8090F84u: goto L_8090F84;
    case 0x8090F86u: goto L_8090F86;
    case 0x8090F88u: goto L_8090F88;
    case 0x8090F8Au: goto L_8090F8A;
    case 0x8090F8Cu: goto L_8090F8C;
    case 0x8090F8Eu: goto L_8090F8E;
    case 0x8090F90u: goto L_8090F90;
    case 0x8090F92u: goto L_8090F92;
    case 0x8090F94u: goto L_8090F94;
    case 0x8090F96u: goto L_8090F96;
    case 0x8090F98u: goto L_8090F98;
    case 0x8090F9Au: goto L_8090F9A;
    case 0x8090F9Cu: goto L_8090F9C;
    default: goto bad;
    }
L_8090F14: cyc -= 2; r0 = rd8(r5 + 15);
L_8090F16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8090F18: cyc -= 2; w8(r5 + 15, r0);
L_8090F1A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8090F1C: cyc -= 2; CMP(r0, 0x0u);
L_8090F1E: cyc -= 2; if (!fz) goto L_8090F2A;
L_8090F20: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8090F22: cyc -= 2; w8(r5 + 15, r0);
L_8090F24: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_8090F26: cyc -= 2; r14 = 0x8003F2Au;
L_8090F28: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8090F2Bu; pc = t & ~1u; goto out; }
L_8090F2A: cyc -= 2; r13 += 4;
L_8090F2C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8090F2E: cyc -= 2; r8_ = r3;
L_8090F30: cyc -= 2; r9 = r4;
L_8090F32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8090F34: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8090F36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090F38: cyc -= 2; r0 = rd8(r4 + 11);
L_8090F3A: cyc -= 2; CMP(r0, 0x1u);
L_8090F3C: cyc -= 2; if (fz) goto L_8090F5A;
L_8090F3E: cyc -= 2; CMP(r0, 0x1u);
L_8090F40: cyc -= 2; if (!fz && fn == fv) goto L_8090F48;
L_8090F42: cyc -= 2; CMP(r0, 0x0u);
L_8090F44: cyc -= 2; if (fz) goto L_8090F52;
L_8090F46: cyc -= 2; goto L_8090F7E;
L_8090F48: cyc -= 2; CMP(r0, 0x2u);
L_8090F4A: cyc -= 2; if (fz) goto L_8090F64;
L_8090F4C: cyc -= 2; CMP(r0, 0x3u);
L_8090F4E: cyc -= 2; if (fz) goto L_8090F6E;
L_8090F50: cyc -= 2; goto L_8090F7E;
L_8090F52: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090F54: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8090F56: cyc -= 2; r0 = ldr16(r4 + 50);
L_8090F58: cyc -= 2; goto L_8090F74;
L_8090F5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090F5C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8090F5E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090F60: cyc -= 2; r1 = ldr16(r4 + 46);
L_8090F62: cyc -= 2; goto L_8090F76;
L_8090F64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090F66: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8090F68: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090F6A: cyc -= 2; r1 = ldr16(r4 + 50);
L_8090F6C: cyc -= 2; goto L_8090F76;
L_8090F6E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090F70: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8090F72: cyc -= 2; r0 = ldr16(r4 + 46);
L_8090F74: cyc -= 2; r1 = ldr16(r1 + 0);
L_8090F76: cyc -= 2; SUBS(r0, r0, r1);
L_8090F78: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8090F7A: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8090F7C: cyc -= 2; w16(r1 + 0, r0);
L_8090F7E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8090F80: cyc -= 2; ADDS(r5, r5, 0x86u);
L_8090F82: cyc -= 2; r0 = ldr16(r5 + 0);
L_8090F84: cyc -= 2; r14 = 0x807BF88u;
L_8090F86: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x8090F89u; pc = t & ~1u; goto out; }
L_8090F88: cyc -= 2; CMP(r0, 0x0u);
L_8090F8A: cyc -= 2; if (fz) goto L_8090F9C;
L_8090F8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090F8E: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8090F90: cyc -= 2; r0 = ldr16(r0 + 0);
L_8090F92: cyc -= 2; CMP(r0, 0x0u);
L_8090F94: cyc -= 2; if (!fz) goto L_8090F9C;
L_8090F96: cyc -= 2; r0 = ldr16(r5 + 0);
L_8090F98: cyc -= 2; r14 = 0x807BF9Cu;
L_8090F9A: cyc -= 2; { u32 t = r14 + 2000; r14 = 0x8090F9Du; pc = t & ~1u; goto out; }
L_8090F9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090F9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7813(void)
{
    REGS();
    switch (pc) {
    case 0x8090FA0u: goto L_8090FA0;
    case 0x8090FA2u: goto L_8090FA2;
    case 0x8090FA4u: goto L_8090FA4;
    case 0x8090FA6u: goto L_8090FA6;
    case 0x8090FA8u: goto L_8090FA8;
    case 0x8090FAAu: goto L_8090FAA;
    case 0x8090FACu: goto L_8090FAC;
    case 0x8090FAEu: goto L_8090FAE;
    case 0x8090FB0u: goto L_8090FB0;
    case 0x8090FB2u: goto L_8090FB2;
    case 0x8090FB4u: goto L_8090FB4;
    case 0x8090FB6u: goto L_8090FB6;
    case 0x8090FB8u: goto L_8090FB8;
    case 0x8090FBAu: goto L_8090FBA;
    default: goto bad;
    }
L_8090FA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090FA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090FA4: cyc -= 2; r1 = 0x8121AF0u;
L_8090FA6: cyc -= 2; r0 = rd8(r4 + 12);
L_8090FA8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8090FAA: cyc -= 2; ADDS(r0, r0, r1);
L_8090FAC: cyc -= 2; r1 = ldr32(r0 + 0);
L_8090FAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090FB0: cyc -= 2; r14 = 0x7FFFFB4u;
L_8090FB2: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x8090FB5u; pc = t & ~1u; goto out; }
L_8090FB4: cyc -= 2; ADDS(r4, r4, 0x41u);
L_8090FB6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8090FB8: cyc -= 2; w8(r4 + 0, r0);
L_8090FBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090FBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7814(void)
{
    REGS();
    switch (pc) {
    case 0x8090FC0u: goto L_8090FC0;
    case 0x8090FC2u: goto L_8090FC2;
    case 0x8090FC4u: goto L_8090FC4;
    case 0x8090FC6u: goto L_8090FC6;
    case 0x8090FC8u: goto L_8090FC8;
    case 0x8090FCAu: goto L_8090FCA;
    case 0x8090FCCu: goto L_8090FCC;
    case 0x8090FCEu: goto L_8090FCE;
    case 0x8090FD0u: goto L_8090FD0;
    case 0x8090FD2u: goto L_8090FD2;
    case 0x8090FD4u: goto L_8090FD4;
    case 0x8090FD6u: goto L_8090FD6;
    case 0x8090FD8u: goto L_8090FD8;
    case 0x8090FDAu: goto L_8090FDA;
    case 0x8090FDCu: goto L_8090FDC;
    case 0x8090FDEu: goto L_8090FDE;
    case 0x8090FE0u: goto L_8090FE0;
    case 0x8090FE2u: goto L_8090FE2;
    case 0x8090FE4u: goto L_8090FE4;
    case 0x8090FE6u: goto L_8090FE6;
    case 0x8090FE8u: goto L_8090FE8;
    case 0x8090FEAu: goto L_8090FEA;
    case 0x8090FECu: goto L_8090FEC;
    case 0x8090FEEu: goto L_8090FEE;
    case 0x8090FF0u: goto L_8090FF0;
    case 0x8090FF2u: goto L_8090FF2;
    case 0x8090FF4u: goto L_8090FF4;
    case 0x8090FF6u: goto L_8090FF6;
    case 0x8090FF8u: goto L_8090FF8;
    case 0x8090FFAu: goto L_8090FFA;
    case 0x8090FFCu: goto L_8090FFC;
    case 0x8090FFEu: goto L_8090FFE;
    case 0x8091000u: goto L_8091000;
    case 0x8091002u: goto L_8091002;
    case 0x8091004u: goto L_8091004;
    case 0x8091006u: goto L_8091006;
    case 0x8091008u: goto L_8091008;
    case 0x809100Au: goto L_809100A;
    case 0x809100Cu: goto L_809100C;
    case 0x809100Eu: goto L_809100E;
    case 0x8091010u: goto L_8091010;
    case 0x8091012u: goto L_8091012;
    case 0x8091014u: goto L_8091014;
    case 0x8091016u: goto L_8091016;
    case 0x8091018u: goto L_8091018;
    case 0x809101Au: goto L_809101A;
    case 0x809101Cu: goto L_809101C;
    case 0x809101Eu: goto L_809101E;
    case 0x8091020u: goto L_8091020;
    case 0x8091022u: goto L_8091022;
    case 0x8091024u: goto L_8091024;
    case 0x8091026u: goto L_8091026;
    case 0x8091028u: goto L_8091028;
    case 0x809102Au: goto L_809102A;
    case 0x809102Cu: goto L_809102C;
    case 0x809102Eu: goto L_809102E;
    case 0x8091030u: goto L_8091030;
    case 0x8091032u: goto L_8091032;
    case 0x8091034u: goto L_8091034;
    case 0x8091036u: goto L_8091036;
    case 0x8091038u: goto L_8091038;
    case 0x809103Au: goto L_809103A;
    case 0x809103Cu: goto L_809103C;
    case 0x809103Eu: goto L_809103E;
    case 0x8091040u: goto L_8091040;
    case 0x8091042u: goto L_8091042;
    case 0x8091044u: goto L_8091044;
    case 0x8091046u: goto L_8091046;
    case 0x8091048u: goto L_8091048;
    case 0x809104Au: goto L_809104A;
    case 0x809104Cu: goto L_809104C;
    case 0x809104Eu: goto L_809104E;
    case 0x8091050u: goto L_8091050;
    case 0x8091052u: goto L_8091052;
    case 0x8091054u: goto L_8091054;
    case 0x8091056u: goto L_8091056;
    case 0x8091058u: goto L_8091058;
    case 0x809105Au: goto L_809105A;
    case 0x809105Cu: goto L_809105C;
    case 0x809105Eu: goto L_809105E;
    case 0x8091060u: goto L_8091060;
    case 0x8091062u: goto L_8091062;
    case 0x8091064u: goto L_8091064;
    case 0x8091066u: goto L_8091066;
    case 0x8091068u: goto L_8091068;
    case 0x809106Au: goto L_809106A;
    case 0x809106Cu: goto L_809106C;
    case 0x809106Eu: goto L_809106E;
    case 0x8091070u: goto L_8091070;
    case 0x8091072u: goto L_8091072;
    case 0x8091074u: goto L_8091074;
    case 0x8091076u: goto L_8091076;
    case 0x8091078u: goto L_8091078;
    case 0x809107Au: goto L_809107A;
    case 0x809107Cu: goto L_809107C;
    case 0x809107Eu: goto L_809107E;
    case 0x8091080u: goto L_8091080;
    case 0x8091082u: goto L_8091082;
    case 0x8091084u: goto L_8091084;
    case 0x8091086u: goto L_8091086;
    case 0x8091088u: goto L_8091088;
    case 0x809108Au: goto L_809108A;
    case 0x809108Cu: goto L_809108C;
    case 0x809108Eu: goto L_809108E;
    case 0x8091090u: goto L_8091090;
    case 0x8091092u: goto L_8091092;
    case 0x8091094u: goto L_8091094;
    case 0x8091096u: goto L_8091096;
    case 0x8091098u: goto L_8091098;
    case 0x809109Au: goto L_809109A;
    default: goto bad;
    }
L_8090FC0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8090FC2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8090FC4: cyc -= 2; r0 = rd8(r6 + 14);
L_8090FC6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8090FC8: cyc -= 2; r1 = 0x30010ECu;
L_8090FCA: cyc -= 2; ADDS(r7, r0, r1);
L_8090FCC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8090FCE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8090FD0: cyc -= 2; w32(r0 + 0, r7);
L_8090FD2: cyc -= 2; r0 = 0x3000BF0u;
L_8090FD4: cyc -= 2; r0 = rd8(r0 + 5);
L_8090FD6: cyc -= 2; r1 = rd8(r7 + 4);
L_8090FD8: cyc -= 2; CMP(r0, r1);
L_8090FDA: cyc -= 2; if (!fz) goto L_8090FEA;
L_8090FDC: cyc -= 2; r0 = 0x3003F80u;
L_8090FDE: cyc -= 2; r0 = ldr32(r0 + 48);
L_8090FE0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8090FE2: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8090FE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8090FE6: cyc -= 2; CMP(r0, 0x0u);
L_8090FE8: cyc -= 2; if (fz) goto L_8090FEE;
L_8090FEA: cyc -= 2; r14 = 0x805DFEEu;
L_8090FEC: cyc -= 2; { u32 t = r14 + 538; r14 = 0x8090FEFu; pc = t & ~1u; goto out; }
L_8090FEE: cyc -= 2; r4 = 0x3000BF0u;
L_8090FF0: cyc -= 2; r1 = ldr16(r7 + 0);
L_8090FF2: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_8090FF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090FF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8090FF8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8090FFA: cyc -= 2; r2 = ldr16(r4 + 6);
L_8090FFC: cyc -= 2; ADDS(r0, r0, r2);
L_8090FFE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8091000: cyc -= 2; w16(r6 + 46, r0);
L_8091002: cyc -= 2; r1 = ldr16(r7 + 0);
L_8091004: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8091006: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8091008: cyc -= 2; r0 &= r1; NZ(r0);
L_809100A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_809100C: cyc -= 2; r3 = ldr16(r4 + 8);
L_809100E: cyc -= 2; ADDS(r0, r0, r3);
L_8091010: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8091012: cyc -= 2; w16(r6 + 50, r0);
L_8091014: cyc -= 2; r0 = rd8(r7 + 5);
L_8091016: cyc -= 2; w8(r6 + 20, r0);
L_8091018: cyc -= 2; r0 = rd8(r7 + 6);
L_809101A: cyc -= 2; w8(r6 + 11, r0);
L_809101C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809101E: cyc -= 2; w8(r6 + 12, r2);
L_8091020: cyc -= 2; r0 = 0x80FC854u;
L_8091022: cyc -= 2; w32(r6 + 72, r0);
L_8091024: cyc -= 2; r1 = rd8(r6 + 16);
L_8091026: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091028: cyc -= 2; r0 |= r1; NZ(r0);
L_809102A: cyc -= 2; w8(r6 + 16, r0);
L_809102C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809102E: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8091030: cyc -= 2; w8(r0 + 0, r2);
L_8091032: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8091034: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8091036: cyc -= 2; r0 = 0x47u; NZ(r0);
L_8091038: cyc -= 2; w8(r1 + 0, r0);
L_809103A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809103C: cyc -= 2; r0 = 0x44u; NZ(r0);
L_809103E: cyc -= 2; w8(r1 + 0, r0);
L_8091040: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8091042: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091044: cyc -= 2; w8(r1 + 0, r0);
L_8091046: cyc -= 2; r0 = rd8(r6 + 20);
L_8091048: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_809104A: cyc -= 2; w8(r6 + 21, r0);
L_809104C: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_809104E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8091050: cyc -= 2; w16(r6 + 36, r0);
L_8091052: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8091054: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8091056: cyc -= 2; r1 = rd8(r2 + 0);
L_8091058: cyc -= 2; r0 = 0x39u; NZ(r0);
L_809105A: cyc -= 2; SUBS(r0, 0u, r0);
L_809105C: cyc -= 2; r0 &= r1; NZ(r0);
L_809105E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8091060: cyc -= 2; r0 |= r1; NZ(r0);
L_8091062: cyc -= 2; w8(r2 + 0, r0);
L_8091064: cyc -= 2; r1 = rd8(r6 + 20);
L_8091066: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8091068: cyc -= 2; r0 = rd8(r6 + 11);
L_809106A: cyc -= 2; ADDS(r1, r1, r0);
L_809106C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809106E: cyc -= 2; r14 = 0x8004072u;
L_8091070: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8091073u; pc = t & ~1u; goto out; }
L_8091072: cyc -= 2; r0 = 0x4022u;
L_8091074: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8091076: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8091078: cyc -= 2; r2 = ldr16(r4 + 6);
L_809107A: cyc -= 2; SUBS(r1, r1, r2);
L_809107C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809107E: cyc -= 2; r1 &= r5; NZ(r1);
L_8091080: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8091082: cyc -= 2; r2 = ldrsh(r6 + r3);
L_8091084: cyc -= 2; r3 = ldr16(r4 + 8);
L_8091086: cyc -= 2; SUBS(r2, r2, r3);
L_8091088: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809108A: cyc -= 2; r2 &= r5; NZ(r2);
L_809108C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809108E: cyc -= 2; r1 |= r2; NZ(r1);
L_8091090: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8091092: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8091094: cyc -= 2; r2 = rd8(r2 + 0);
L_8091096: cyc -= 2; r14 = 0x800009Au;
L_8091098: cyc -= 2; { u32 t = r14 + 268; r14 = 0x809109Bu; pc = t & ~1u; goto out; }
L_809109A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809109Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7815(void)
{
    REGS();
    switch (pc) {
    case 0x80910B0u: goto L_80910B0;
    case 0x80910B2u: goto L_80910B2;
    case 0x80910B4u: goto L_80910B4;
    case 0x80910B6u: goto L_80910B6;
    case 0x80910B8u: goto L_80910B8;
    case 0x80910BAu: goto L_80910BA;
    case 0x80910BCu: goto L_80910BC;
    case 0x80910BEu: goto L_80910BE;
    case 0x80910C0u: goto L_80910C0;
    case 0x80910C2u: goto L_80910C2;
    case 0x80910C4u: goto L_80910C4;
    case 0x80910C6u: goto L_80910C6;
    case 0x80910C8u: goto L_80910C8;
    case 0x80910CAu: goto L_80910CA;
    case 0x80910CCu: goto L_80910CC;
    case 0x80910CEu: goto L_80910CE;
    case 0x80910D0u: goto L_80910D0;
    case 0x80910D2u: goto L_80910D2;
    case 0x80910D4u: goto L_80910D4;
    case 0x80910D6u: goto L_80910D6;
    case 0x80910D8u: goto L_80910D8;
    case 0x80910DAu: goto L_80910DA;
    case 0x80910DCu: goto L_80910DC;
    case 0x80910DEu: goto L_80910DE;
    default: goto bad;
    }
L_80910B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80910B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80910B4: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80910B6: cyc -= 2; r1 = rd8(r0 + 0);
L_80910B8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80910BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80910BC: cyc -= 2; CMP(r0, 0x1Du);
L_80910BE: cyc -= 2; if (!fz) { pc = 0x80910E4u; goto out; }
L_80910C0: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_80910C2: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80910C4: cyc -= 2; w32(r4 + 32, r0);
L_80910C6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80910C8: cyc -= 2; w8(r4 + 12, r0);
L_80910CA: cyc -= 2; r1 = rd8(r4 + 20);
L_80910CC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80910CE: cyc -= 2; r0 = rd8(r4 + 11);
L_80910D0: cyc -= 2; ADDS(r1, r1, r0);
L_80910D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80910D4: cyc -= 2; r14 = 0x80040D8u;
L_80910D6: cyc -= 2; { u32 t = r14 + 620; r14 = 0x80910D9u; pc = t & ~1u; goto out; }
L_80910D8: cyc -= 2; r0 = 0x13Bu;
L_80910DA: cyc -= 2; r14 = 0x80A20DEu;
L_80910DC: cyc -= 2; { u32 t = r14 + 2466; r14 = 0x80910DFu; pc = t & ~1u; goto out; }
L_80910DE: cyc -= 2; { pc = 0x8091174u; goto out; }
    pc = 0x80910E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7816(void)
{
    REGS();
    switch (pc) {
    case 0x80910E4u: goto L_80910E4;
    case 0x80910E6u: goto L_80910E6;
    case 0x80910E8u: goto L_80910E8;
    case 0x80910EAu: goto L_80910EA;
    case 0x80910ECu: goto L_80910EC;
    case 0x80910EEu: goto L_80910EE;
    case 0x80910F0u: goto L_80910F0;
    case 0x80910F2u: goto L_80910F2;
    case 0x80910F4u: goto L_80910F4;
    case 0x80910F6u: goto L_80910F6;
    case 0x80910F8u: goto L_80910F8;
    case 0x80910FAu: goto L_80910FA;
    case 0x80910FCu: goto L_80910FC;
    case 0x80910FEu: goto L_80910FE;
    case 0x8091100u: goto L_8091100;
    case 0x8091102u: goto L_8091102;
    case 0x8091104u: goto L_8091104;
    case 0x8091106u: goto L_8091106;
    case 0x8091108u: goto L_8091108;
    case 0x809110Au: goto L_809110A;
    case 0x809110Cu: goto L_809110C;
    case 0x809110Eu: goto L_809110E;
    case 0x8091110u: goto L_8091110;
    default: goto bad;
    }
L_80910E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80910E6: cyc -= 2; r14 = 0x80040EAu;
L_80910E8: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x80910EBu; pc = t & ~1u; goto out; }
L_80910EA: cyc -= 2; CMP(r0, 0x0u);
L_80910EC: cyc -= 2; if (fz) { pc = 0x809111Eu; goto out; }
L_80910EE: cyc -= 2; r2 = 0x3003F80u;
L_80910F0: cyc -= 2; r0 = ldr32(r2 + 48);
L_80910F2: cyc -= 2; r1 = 0x40080u;
L_80910F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80910F6: cyc -= 2; CMP(r0, 0x0u);
L_80910F8: cyc -= 2; if (!fz) { pc = 0x809111Cu; goto out; }
L_80910FA: cyc -= 2; r0 = rd8(r2 + 28);
L_80910FC: cyc -= 2; CMP(r0, 0x0u);
L_80910FE: cyc -= 2; if (!fz) { pc = 0x809111Cu; goto out; }
L_8091100: cyc -= 2; r0 = rd8(r2 + 5);
L_8091102: cyc -= 2; CMP(r0, 0x0u);
L_8091104: cyc -= 2; if (!fz) { pc = 0x809111Cu; goto out; }
L_8091106: cyc -= 2; r0 = rd8(r2 + 2);
L_8091108: cyc -= 2; CMP(r0, 0x0u);
L_809110A: cyc -= 2; if (!fz) { pc = 0x809111Cu; goto out; }
L_809110C: cyc -= 2; r0 = rd8(r4 + 14);
L_809110E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8091110: cyc -= 2; { pc = 0x809111Eu; goto out; }
    pc = 0x8091112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7817(void)
{
    REGS();
    switch (pc) {
    case 0x809111Cu: goto L_809111C;
    case 0x809111Eu: goto L_809111E;
    case 0x8091120u: goto L_8091120;
    case 0x8091122u: goto L_8091122;
    case 0x8091124u: goto L_8091124;
    case 0x8091126u: goto L_8091126;
    case 0x8091128u: goto L_8091128;
    case 0x809112Au: goto L_809112A;
    case 0x809112Cu: goto L_809112C;
    case 0x809112Eu: goto L_809112E;
    case 0x8091130u: goto L_8091130;
    case 0x8091132u: goto L_8091132;
    case 0x8091134u: goto L_8091134;
    case 0x8091136u: goto L_8091136;
    case 0x8091138u: goto L_8091138;
    case 0x809113Au: goto L_809113A;
    case 0x809113Cu: goto L_809113C;
    case 0x809113Eu: goto L_809113E;
    case 0x8091140u: goto L_8091140;
    case 0x8091142u: goto L_8091142;
    case 0x8091144u: goto L_8091144;
    case 0x8091146u: goto L_8091146;
    case 0x8091148u: goto L_8091148;
    case 0x809114Au: goto L_809114A;
    case 0x809114Cu: goto L_809114C;
    case 0x809114Eu: goto L_809114E;
    case 0x8091150u: goto L_8091150;
    case 0x8091152u: goto L_8091152;
    case 0x8091154u: goto L_8091154;
    case 0x8091156u: goto L_8091156;
    case 0x8091158u: goto L_8091158;
    case 0x809115Au: goto L_809115A;
    case 0x809115Cu: goto L_809115C;
    case 0x809115Eu: goto L_809115E;
    case 0x8091160u: goto L_8091160;
    case 0x8091162u: goto L_8091162;
    case 0x8091164u: goto L_8091164;
    case 0x8091166u: goto L_8091166;
    default: goto bad;
    }
L_809111C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809111E: cyc -= 2; w8(r4 + 14, r0);
L_8091120: cyc -= 2; r0 = rd8(r4 + 11);
L_8091122: cyc -= 2; CMP(r0, 0x0u);
L_8091124: cyc -= 2; if (!fz) { pc = 0x8091170u; goto out; }
L_8091126: cyc -= 2; r0 = rd8(r4 + 14);
L_8091128: cyc -= 2; CMP(r0, 0x8u);
L_809112A: cyc -= 2; if (!fc || fz) { pc = 0x8091174u; goto out; }
L_809112C: cyc -= 2; r0 = rd8(r4 + 12);
L_809112E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8091130: cyc -= 2; w8(r4 + 12, r0);
L_8091132: cyc -= 2; r2 = 0x3003F80u;
L_8091134: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8091136: cyc -= 2; w8(r2 + 2, r0);
L_8091138: cyc -= 2; r0 = ldr32(r2 + 48);
L_809113A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809113C: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_809113E: cyc -= 2; r0 |= r1; NZ(r0);
L_8091140: cyc -= 2; w32(r2 + 48, r0);
L_8091142: cyc -= 2; r1 = 0x3001160u;
L_8091144: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091146: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8091148: cyc -= 2; w32(r1 + 32, r0);
L_809114A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809114C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809114E: cyc -= 2; w16(r1 + 36, r0);
L_8091150: cyc -= 2; r2 = rd8(r1 + 16);
L_8091152: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8091154: cyc -= 2; r0 &= r2; NZ(r0);
L_8091156: cyc -= 2; w8(r1 + 16, r0);
L_8091158: cyc -= 2; r14 = 0x807715Cu;
L_809115A: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x809115Du; pc = t & ~1u; goto out; }
L_809115C: cyc -= 2; r14 = 0x8079160u;
L_809115E: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x8091161u; pc = t & ~1u; goto out; }
L_8091160: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8091162: cyc -= 2; r14 = 0x80A2166u;
L_8091164: cyc -= 2; { u32 t = r14 + 2330; r14 = 0x8091167u; pc = t & ~1u; goto out; }
L_8091166: cyc -= 2; { pc = 0x8091174u; goto out; }
    pc = 0x8091168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7818(void)
{
    REGS();
    switch (pc) {
    case 0x8091170u: goto L_8091170;
    case 0x8091172u: goto L_8091172;
    case 0x8091174u: goto L_8091174;
    default: goto bad;
    }
L_8091170: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091172: cyc -= 2; w8(r4 + 14, r0);
L_8091174: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7819(void)
{
    REGS();
    switch (pc) {
    case 0x8091178u: goto L_8091178;
    case 0x809117Au: goto L_809117A;
    case 0x809117Cu: goto L_809117C;
    case 0x809117Eu: goto L_809117E;
    case 0x8091180u: goto L_8091180;
    case 0x8091182u: goto L_8091182;
    case 0x8091184u: goto L_8091184;
    case 0x8091186u: goto L_8091186;
    case 0x8091188u: goto L_8091188;
    case 0x809118Au: goto L_809118A;
    case 0x809118Cu: goto L_809118C;
    case 0x809118Eu: goto L_809118E;
    case 0x8091190u: goto L_8091190;
    case 0x8091192u: goto L_8091192;
    case 0x8091194u: goto L_8091194;
    case 0x8091196u: goto L_8091196;
    case 0x8091198u: goto L_8091198;
    case 0x809119Au: goto L_809119A;
    case 0x809119Cu: goto L_809119C;
    case 0x809119Eu: goto L_809119E;
    case 0x80911A0u: goto L_80911A0;
    case 0x80911A2u: goto L_80911A2;
    case 0x80911A4u: goto L_80911A4;
    case 0x80911A6u: goto L_80911A6;
    case 0x80911A8u: goto L_80911A8;
    case 0x80911AAu: goto L_80911AA;
    case 0x80911ACu: goto L_80911AC;
    case 0x80911AEu: goto L_80911AE;
    case 0x80911B0u: goto L_80911B0;
    case 0x80911B2u: goto L_80911B2;
    case 0x80911B4u: goto L_80911B4;
    case 0x80911B6u: goto L_80911B6;
    case 0x80911B8u: goto L_80911B8;
    case 0x80911BAu: goto L_80911BA;
    case 0x80911BCu: goto L_80911BC;
    case 0x80911BEu: goto L_80911BE;
    case 0x80911C0u: goto L_80911C0;
    case 0x80911C2u: goto L_80911C2;
    case 0x80911C4u: goto L_80911C4;
    case 0x80911C6u: goto L_80911C6;
    case 0x80911C8u: goto L_80911C8;
    case 0x80911CAu: goto L_80911CA;
    case 0x80911CCu: goto L_80911CC;
    case 0x80911CEu: goto L_80911CE;
    case 0x80911D0u: goto L_80911D0;
    case 0x80911D2u: goto L_80911D2;
    case 0x80911D4u: goto L_80911D4;
    case 0x80911D6u: goto L_80911D6;
    case 0x80911D8u: goto L_80911D8;
    case 0x80911DAu: goto L_80911DA;
    case 0x80911DCu: goto L_80911DC;
    case 0x80911DEu: goto L_80911DE;
    case 0x80911E0u: goto L_80911E0;
    case 0x80911E2u: goto L_80911E2;
    case 0x80911E4u: goto L_80911E4;
    case 0x80911E6u: goto L_80911E6;
    case 0x80911E8u: goto L_80911E8;
    case 0x80911EAu: goto L_80911EA;
    case 0x80911ECu: goto L_80911EC;
    case 0x80911EEu: goto L_80911EE;
    case 0x80911F0u: goto L_80911F0;
    case 0x80911F2u: goto L_80911F2;
    case 0x80911F4u: goto L_80911F4;
    case 0x80911F6u: goto L_80911F6;
    case 0x80911F8u: goto L_80911F8;
    case 0x80911FAu: goto L_80911FA;
    case 0x80911FCu: goto L_80911FC;
    case 0x80911FEu: goto L_80911FE;
    case 0x8091200u: goto L_8091200;
    case 0x8091202u: goto L_8091202;
    case 0x8091204u: goto L_8091204;
    case 0x8091206u: goto L_8091206;
    case 0x8091208u: goto L_8091208;
    case 0x809120Au: goto L_809120A;
    case 0x809120Cu: goto L_809120C;
    case 0x809120Eu: goto L_809120E;
    case 0x8091210u: goto L_8091210;
    case 0x8091212u: goto L_8091212;
    case 0x8091214u: goto L_8091214;
    case 0x8091216u: goto L_8091216;
    case 0x8091218u: goto L_8091218;
    case 0x809121Au: goto L_809121A;
    case 0x809121Cu: goto L_809121C;
    case 0x809121Eu: goto L_809121E;
    case 0x8091220u: goto L_8091220;
    case 0x8091222u: goto L_8091222;
    case 0x8091224u: goto L_8091224;
    case 0x8091226u: goto L_8091226;
    case 0x8091228u: goto L_8091228;
    case 0x809122Au: goto L_809122A;
    case 0x809122Cu: goto L_809122C;
    case 0x809122Eu: goto L_809122E;
    case 0x8091230u: goto L_8091230;
    case 0x8091232u: goto L_8091232;
    case 0x8091234u: goto L_8091234;
    default: goto bad;
    }
L_8091178: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809117A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809117C: cyc -= 2; r5 = 0x3001160u;
L_809117E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8091180: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8091182: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8091184: cyc -= 2; r14 = 0x8004188u;
L_8091186: cyc -= 2; { u32 t = r14 + 176; r14 = 0x8091189u; pc = t & ~1u; goto out; }
L_8091188: cyc -= 2; CMP(r0, 0x0u);
L_809118A: cyc -= 2; if (fz) { pc = 0x8091248u; goto out; }
L_809118C: cyc -= 2; r0 = ldr16(r4 + 46);
L_809118E: cyc -= 2; w16(r5 + 46, r0);
L_8091190: cyc -= 2; r0 = ldr16(r4 + 50);
L_8091192: cyc -= 2; w16(r5 + 50, r0);
L_8091194: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8091196: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8091198: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809119A: cyc -= 2; SUBS(r0, 0u, r0);
L_809119C: cyc -= 2; CMP(r1, r0);
L_809119E: cyc -= 2; if (fz || fn != fv) { pc = 0x8091252u; goto out; }
L_80911A0: cyc -= 2; r0 = ldr32(r5 + 32);
L_80911A2: cyc -= 2; CMP(r0, 0x0u);
L_80911A4: cyc -= 2; if (fn == fv) { pc = 0x8091278u; goto out; }
L_80911A6: cyc -= 2; r0 = rd8(r4 + 20);
L_80911A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80911AA: cyc -= 2; w8(r5 + 20, r0);
L_80911AC: cyc -= 2; r2 = 0x3003F80u;
L_80911AE: cyc -= 2; r0 = ldr32(r2 + 48);
L_80911B0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80911B2: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_80911B4: cyc -= 2; r0 ^= r1; NZ(r0);
L_80911B6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80911B8: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80911BA: cyc -= 2; r0 |= r1; NZ(r0);
L_80911BC: cyc -= 2; w32(r2 + 48, r0);
L_80911BE: cyc -= 2; r0 = rd8(r4 + 12);
L_80911C0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80911C2: cyc -= 2; w8(r4 + 12, r0);
L_80911C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80911C6: cyc -= 2; w8(r4 + 15, r0);
L_80911C8: cyc -= 2; r0 = rd8(r4 + 16);
L_80911CA: cyc -= 2; r2 = 0x20u; NZ(r2);
L_80911CC: cyc -= 2; r0 |= r2; NZ(r0);
L_80911CE: cyc -= 2; w8(r4 + 16, r0);
L_80911D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80911D2: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80911D4: cyc -= 2; r0 = 0x97u; NZ(r0);
L_80911D6: cyc -= 2; w8(r1 + 0, r0);
L_80911D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80911DA: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80911DC: cyc -= 2; r0 = rd8(r0 + 0);
L_80911DE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80911E0: cyc -= 2; SUBS(r1, r1, 0x3u);
L_80911E2: cyc -= 2; r0 |= r2; NZ(r0);
L_80911E4: cyc -= 2; w8(r1 + 0, r0);
L_80911E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80911E8: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_80911EA: cyc -= 2; r0 = rd8(r0 + 0);
L_80911EC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80911EE: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_80911F0: cyc -= 2; w8(r2 + 0, r0);
L_80911F2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80911F4: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80911F6: cyc -= 2; w8(r1 + 0, r0);
L_80911F8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80911FA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80911FC: cyc -= 2; w8(r1 + 0, r0);
L_80911FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091200: cyc -= 2; r14 = 0x8017204u;
L_8091202: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8091205u; pc = t & ~1u; goto out; }
L_8091204: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8091206: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8091208: cyc -= 2; r2 = 0x3000BF0u;
L_809120A: cyc -= 2; r1 = ldr16(r2 + 6);
L_809120C: cyc -= 2; SUBS(r0, r0, r1);
L_809120E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8091210: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8091212: cyc -= 2; r0 &= r3; NZ(r0);
L_8091214: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8091216: cyc -= 2; r1 = ldrsh(r4 + r5);
L_8091218: cyc -= 2; r2 = ldr16(r2 + 8);
L_809121A: cyc -= 2; SUBS(r1, r1, r2);
L_809121C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809121E: cyc -= 2; r1 &= r3; NZ(r1);
L_8091220: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8091222: cyc -= 2; r0 |= r1; NZ(r0);
L_8091224: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091226: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8091228: cyc -= 2; r1 = rd8(r1 + 0);
L_809122A: cyc -= 2; r14 = 0x807B22Eu;
L_809122C: cyc -= 2; { u32 t = r14 + 642; r14 = 0x809122Fu; pc = t & ~1u; goto out; }
L_809122E: cyc -= 2; r0 = 0x137u;
L_8091230: cyc -= 2; r14 = 0x80A2234u;
L_8091232: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8091235u; pc = t & ~1u; goto out; }
L_8091234: cyc -= 2; { pc = 0x8091252u; goto out; }
    pc = 0x8091236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7820(void)
{
    REGS();
    switch (pc) {
    case 0x8091248u: goto L_8091248;
    case 0x809124Au: goto L_809124A;
    case 0x809124Cu: goto L_809124C;
    case 0x809124Eu: goto L_809124E;
    case 0x8091250u: goto L_8091250;
    case 0x8091252u: goto L_8091252;
    case 0x8091254u: goto L_8091254;
    case 0x8091256u: goto L_8091256;
    case 0x8091258u: goto L_8091258;
    case 0x809125Au: goto L_809125A;
    case 0x809125Cu: goto L_809125C;
    case 0x809125Eu: goto L_809125E;
    case 0x8091260u: goto L_8091260;
    case 0x8091262u: goto L_8091262;
    case 0x8091264u: goto L_8091264;
    case 0x8091266u: goto L_8091266;
    case 0x8091268u: goto L_8091268;
    case 0x809126Au: goto L_809126A;
    case 0x809126Cu: goto L_809126C;
    case 0x809126Eu: goto L_809126E;
    case 0x8091270u: goto L_8091270;
    case 0x8091272u: goto L_8091272;
    case 0x8091274u: goto L_8091274;
    case 0x8091276u: goto L_8091276;
    case 0x8091278u: goto L_8091278;
    default: goto bad;
    }
L_8091248: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809124A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809124C: cyc -= 2; r14 = 0x8004250u;
L_809124E: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8091251u; pc = t & ~1u; goto out; }
L_8091250: cyc -= 2; w8(r5 + 21, r0);
L_8091252: cyc -= 2; r3 = 0x3001160u;
L_8091254: cyc -= 2; r0 = ldr32(r3 + 32);
L_8091256: cyc -= 2; CMP(r0, 0x0u);
L_8091258: cyc -= 2; if (fn == fv) goto L_8091278;
L_809125A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809125C: cyc -= 2; ADDS(r0, r0, 0x29u);
L_809125E: cyc -= 2; r1 = rd8(r0 + 0);
L_8091260: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8091262: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8091264: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8091266: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8091268: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809126A: cyc -= 2; r1 &= r0; NZ(r1);
L_809126C: cyc -= 2; r2 = rd8(r3 + 0);
L_809126E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8091270: cyc -= 2; SUBS(r0, 0u, r0);
L_8091272: cyc -= 2; r0 &= r2; NZ(r0);
L_8091274: cyc -= 2; r0 |= r1; NZ(r0);
L_8091276: cyc -= 2; w8(r3 + 0, r0);
L_8091278: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809127Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7821(void)
{
    REGS();
    switch (pc) {
    case 0x8091280u: goto L_8091280;
    case 0x8091282u: goto L_8091282;
    case 0x8091284u: goto L_8091284;
    case 0x8091286u: goto L_8091286;
    case 0x8091288u: goto L_8091288;
    case 0x809128Au: goto L_809128A;
    case 0x809128Cu: goto L_809128C;
    case 0x809128Eu: goto L_809128E;
    case 0x8091290u: goto L_8091290;
    case 0x8091292u: goto L_8091292;
    case 0x8091294u: goto L_8091294;
    case 0x8091296u: goto L_8091296;
    case 0x8091298u: goto L_8091298;
    case 0x809129Au: goto L_809129A;
    case 0x809129Cu: goto L_809129C;
    case 0x809129Eu: goto L_809129E;
    case 0x80912A0u: goto L_80912A0;
    case 0x80912A2u: goto L_80912A2;
    case 0x80912A4u: goto L_80912A4;
    default: goto bad;
    }
L_8091280: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8091282: cyc -= 2; r7 = r8_;
L_8091284: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8091286: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8091288: cyc -= 2; r1 = 0x3000BF0u;
L_809128A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809128C: cyc -= 2; r8_ = r0;
L_809128E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8091290: cyc -= 2; w8(r1 + 14, r0);
L_8091292: cyc -= 2; r0 = 0x3003F80u;
L_8091294: cyc -= 2; r0 = ldr32(r0 + 48);
L_8091296: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8091298: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_809129A: cyc -= 2; r0 &= r1; NZ(r0);
L_809129C: cyc -= 2; CMP(r0, 0x0u);
L_809129E: cyc -= 2; if (!fz) { pc = 0x80912B0u; goto out; }
L_80912A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80912A2: cyc -= 2; w8(r5 + 12, r0);
L_80912A4: cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x80912A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7822(void)
{
    REGS();
    switch (pc) {
    case 0x80912B0u: goto L_80912B0;
    case 0x80912B2u: goto L_80912B2;
    case 0x80912B4u: goto L_80912B4;
    case 0x80912B6u: goto L_80912B6;
    case 0x80912B8u: goto L_80912B8;
    case 0x80912BAu: goto L_80912BA;
    case 0x80912BCu: goto L_80912BC;
    case 0x80912BEu: goto L_80912BE;
    case 0x80912C0u: goto L_80912C0;
    case 0x80912C2u: goto L_80912C2;
    case 0x80912C4u: goto L_80912C4;
    case 0x80912C6u: goto L_80912C6;
    case 0x80912C8u: goto L_80912C8;
    case 0x80912CAu: goto L_80912CA;
    case 0x80912CCu: goto L_80912CC;
    case 0x80912CEu: goto L_80912CE;
    case 0x80912D0u: goto L_80912D0;
    case 0x80912D2u: goto L_80912D2;
    case 0x80912D4u: goto L_80912D4;
    case 0x80912D6u: goto L_80912D6;
    case 0x80912D8u: goto L_80912D8;
    case 0x80912DAu: goto L_80912DA;
    case 0x80912DCu: goto L_80912DC;
    case 0x80912DEu: goto L_80912DE;
    case 0x80912E0u: goto L_80912E0;
    case 0x80912E2u: goto L_80912E2;
    case 0x80912E4u: goto L_80912E4;
    default: goto bad;
    }
L_80912B0: cyc -= 2; r4 = 0x3001160u;
L_80912B2: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80912B4: cyc -= 2; ADDS(r6, r6, 0x5Au);
L_80912B6: cyc -= 2; r1 = rd8(r6 + 0);
L_80912B8: cyc -= 2; r7 = 0xFu; NZ(r7);
L_80912BA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80912BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80912BE: cyc -= 2; CMP(r0, 0x0u);
L_80912C0: cyc -= 2; if (!fz) { pc = 0x80912F6u; goto out; }
L_80912C2: cyc -= 2; r1 = rd8(r5 + 16);
L_80912C4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80912C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80912C8: cyc -= 2; w8(r5 + 16, r0);
L_80912CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80912CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80912CE: cyc -= 2; r14 = 0x806F2D2u;
L_80912D0: cyc -= 2; { u32 t = r14 + 402; r14 = 0x80912D3u; pc = t & ~1u; goto out; }
L_80912D2: cyc -= 2; r1 = rd8(r6 + 0);
L_80912D4: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80912D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80912D8: cyc -= 2; CMP(r0, 0x10u);
L_80912DA: cyc -= 2; if (!fz) { pc = 0x80912ECu; goto out; }
L_80912DC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80912DE: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80912E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80912E2: cyc -= 2; w8(r1 + 0, r0);
L_80912E4: cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x80912E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7823(void)
{
    REGS();
    switch (pc) {
    case 0x80912ECu: goto L_80912EC;
    case 0x80912EEu: goto L_80912EE;
    case 0x80912F0u: goto L_80912F0;
    case 0x80912F2u: goto L_80912F2;
    case 0x80912F4u: goto L_80912F4;
    case 0x80912F6u: goto L_80912F6;
    case 0x80912F8u: goto L_80912F8;
    case 0x80912FAu: goto L_80912FA;
    case 0x80912FCu: goto L_80912FC;
    case 0x80912FEu: goto L_80912FE;
    case 0x8091300u: goto L_8091300;
    case 0x8091302u: goto L_8091302;
    case 0x8091304u: goto L_8091304;
    case 0x8091306u: goto L_8091306;
    case 0x8091308u: goto L_8091308;
    case 0x809130Au: goto L_809130A;
    case 0x809130Cu: goto L_809130C;
    case 0x809130Eu: goto L_809130E;
    case 0x8091310u: goto L_8091310;
    case 0x8091312u: goto L_8091312;
    case 0x8091314u: goto L_8091314;
    case 0x8091316u: goto L_8091316;
    case 0x8091318u: goto L_8091318;
    case 0x809131Au: goto L_809131A;
    case 0x809131Cu: goto L_809131C;
    case 0x809131Eu: goto L_809131E;
    case 0x8091320u: goto L_8091320;
    case 0x8091322u: goto L_8091322;
    case 0x8091324u: goto L_8091324;
    case 0x8091326u: goto L_8091326;
    case 0x8091328u: goto L_8091328;
    case 0x809132Au: goto L_809132A;
    case 0x809132Cu: goto L_809132C;
    case 0x809132Eu: goto L_809132E;
    case 0x8091330u: goto L_8091330;
    case 0x8091332u: goto L_8091332;
    case 0x8091334u: goto L_8091334;
    case 0x8091336u: goto L_8091336;
    case 0x8091338u: goto L_8091338;
    case 0x809133Au: goto L_809133A;
    case 0x809133Cu: goto L_809133C;
    case 0x809133Eu: goto L_809133E;
    case 0x8091340u: goto L_8091340;
    case 0x8091342u: goto L_8091342;
    case 0x8091344u: goto L_8091344;
    case 0x8091346u: goto L_8091346;
    case 0x8091348u: goto L_8091348;
    case 0x809134Au: goto L_809134A;
    case 0x809134Cu: goto L_809134C;
    case 0x809134Eu: goto L_809134E;
    case 0x8091350u: goto L_8091350;
    case 0x8091352u: goto L_8091352;
    case 0x8091354u: goto L_8091354;
    case 0x8091356u: goto L_8091356;
    case 0x8091358u: goto L_8091358;
    case 0x809135Au: goto L_809135A;
    case 0x809135Cu: goto L_809135C;
    case 0x809135Eu: goto L_809135E;
    case 0x8091360u: goto L_8091360;
    case 0x8091362u: goto L_8091362;
    case 0x8091364u: goto L_8091364;
    case 0x8091366u: goto L_8091366;
    case 0x8091368u: goto L_8091368;
    case 0x809136Au: goto L_809136A;
    case 0x809136Cu: goto L_809136C;
    case 0x809136Eu: goto L_809136E;
    case 0x8091370u: goto L_8091370;
    case 0x8091372u: goto L_8091372;
    case 0x8091374u: goto L_8091374;
    case 0x8091376u: goto L_8091376;
    case 0x8091378u: goto L_8091378;
    case 0x809137Au: goto L_809137A;
    case 0x809137Cu: goto L_809137C;
    case 0x809137Eu: goto L_809137E;
    case 0x8091380u: goto L_8091380;
    case 0x8091382u: goto L_8091382;
    case 0x8091384u: goto L_8091384;
    case 0x8091386u: goto L_8091386;
    case 0x8091388u: goto L_8091388;
    case 0x809138Au: goto L_809138A;
    case 0x809138Cu: goto L_809138C;
    case 0x809138Eu: goto L_809138E;
    case 0x8091390u: goto L_8091390;
    case 0x8091392u: goto L_8091392;
    case 0x8091394u: goto L_8091394;
    case 0x8091396u: goto L_8091396;
    case 0x8091398u: goto L_8091398;
    case 0x809139Au: goto L_809139A;
    case 0x809139Cu: goto L_809139C;
    case 0x809139Eu: goto L_809139E;
    case 0x80913A0u: goto L_80913A0;
    case 0x80913A2u: goto L_80913A2;
    case 0x80913A4u: goto L_80913A4;
    case 0x80913A6u: goto L_80913A6;
    case 0x80913A8u: goto L_80913A8;
    default: goto bad;
    }
L_80912EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80912EE: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80912F0: cyc -= 2; r1 = r8_;
L_80912F2: cyc -= 2; w8(r0 + 0, r1);
L_80912F4: cyc -= 2; { pc = 0x80914D8u; goto out; }
L_80912F6: cyc -= 2; r0 = rd8(r5 + 16);
L_80912F8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80912FA: cyc -= 2; r0 |= r1; NZ(r0);
L_80912FC: cyc -= 2; w8(r5 + 16, r0);
L_80912FE: cyc -= 2; r0 = r8_;
L_8091300: cyc -= 2; w16(r4 + 36, r0);
L_8091302: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8091304: cyc -= 2; r14 = 0x806E308u;
L_8091306: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8091309u; pc = t & ~1u; goto out; }
L_8091308: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809130A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809130C: cyc -= 2; r14 = 0x806F310u;
L_809130E: cyc -= 2; { u32 t = r14 + 340; r14 = 0x8091311u; pc = t & ~1u; goto out; }
L_8091310: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8091312: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8091314: cyc -= 2; r1 = rd8(r0 + 0);
L_8091316: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8091318: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_809131A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809131C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_809131E: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8091320: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8091322: cyc -= 2; r1 &= r0; NZ(r1);
L_8091324: cyc -= 2; r2 = rd8(r3 + 0);
L_8091326: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8091328: cyc -= 2; SUBS(r0, 0u, r0);
L_809132A: cyc -= 2; r0 &= r2; NZ(r0);
L_809132C: cyc -= 2; r0 |= r1; NZ(r0);
L_809132E: cyc -= 2; w8(r3 + 0, r0);
L_8091330: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8091332: cyc -= 2; r14 = 0x8091336u;
L_8091334: cyc -= 2; { u32 t = r14 + 890; r14 = 0x8091337u; pc = t & ~1u; goto out; }
L_8091336: cyc -= 2; CMP(r0, 0x0u);
L_8091338: cyc -= 2; if (fz) goto L_809133C;
L_809133A: cyc -= 2; { pc = 0x80914D8u; goto out; }
L_809133C: cyc -= 2; r0 = 0x30010A0u;
L_809133E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8091340: cyc -= 2; r0 &= r7; NZ(r0);
L_8091342: cyc -= 2; CMP(r0, 0x0u);
L_8091344: cyc -= 2; if (!fz) goto L_809134E;
L_8091346: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_8091348: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809134A: cyc -= 2; r14 = 0x80A234Eu;
L_809134C: cyc -= 2; { u32 t = r14 + 1842; r14 = 0x809134Fu; pc = t & ~1u; goto out; }
L_809134E: cyc -= 2; r0 = rd8(r5 + 15);
L_8091350: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8091352: cyc -= 2; w8(r5 + 15, r0);
L_8091354: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8091356: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8091358: cyc -= 2; CMP(r0, 0xFFu);
L_809135A: cyc -= 2; if (!fz) goto L_8091366;
L_809135C: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_809135E: cyc -= 2; r14 = 0x80A2362u;
L_8091360: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8091363u; pc = t & ~1u; goto out; }
L_8091362: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8091364: cyc -= 2; w8(r5 + 15, r0);
L_8091366: cyc -= 2; r2 = 0x8121B10u;
L_8091368: cyc -= 2; r0 = rd8(r5 + 20);
L_809136A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809136C: cyc -= 2; ADDS(r1, r0, r2);
L_809136E: cyc -= 2; r1 = rd8(r1 + 0);
L_8091370: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8091372: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8091374: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8091376: cyc -= 2; ADDS(r0, r0, r2);
L_8091378: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809137A: cyc -= 2; r2 = ldrsb(r0 + r2);
L_809137C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809137E: cyc -= 2; r14 = 0x7FFF382u;
L_8091380: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8091383u; pc = t & ~1u; goto out; }
L_8091382: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091384: cyc -= 2; r1 = 0x8121B20u;
L_8091386: cyc -= 2; r0 = rd8(r5 + 20);
L_8091388: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809138A: cyc -= 2; ADDS(r0, r0, r1);
L_809138C: cyc -= 2; r1 = ldr32(r0 + 0);
L_809138E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091390: cyc -= 2; r14 = 0x8007394u;
L_8091392: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x8091395u; pc = t & ~1u; goto out; }
L_8091394: cyc -= 2; CMP(r0, 0x0u);
L_8091396: cyc -= 2; if (!fz) { pc = 0x80913B8u; goto out; }
L_8091398: cyc -= 2; r0 = rd8(r5 + 21);
L_809139A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_809139C: cyc -= 2; r0 ^= r1; NZ(r0);
L_809139E: cyc -= 2; w8(r5 + 21, r0);
L_80913A0: cyc -= 2; r0 = rd8(r5 + 20);
L_80913A2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80913A4: cyc -= 2; r0 ^= r1; NZ(r0);
L_80913A6: cyc -= 2; w8(r5 + 20, r0);
L_80913A8: cyc -= 2; { pc = 0x80914ACu; goto out; }
    pc = 0x80913AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7824(void)
{
    REGS();
    switch (pc) {
    case 0x80913B8u: goto L_80913B8;
    case 0x80913BAu: goto L_80913BA;
    case 0x80913BCu: goto L_80913BC;
    case 0x80913BEu: goto L_80913BE;
    case 0x80913C0u: goto L_80913C0;
    case 0x80913C2u: goto L_80913C2;
    case 0x80913C4u: goto L_80913C4;
    case 0x80913C6u: goto L_80913C6;
    case 0x80913C8u: goto L_80913C8;
    default: goto bad;
    }
L_80913B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80913BA: cyc -= 2; SUBS(r0, r0, 0x64u);
L_80913BC: cyc -= 2; CMP(r0, 0xBu);
L_80913BE: cyc -= 2; if (fc && !fz) { pc = 0x80914ACu; goto out; }
L_80913C0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80913C2: cyc -= 2; r1 = 0x80913D0u;
L_80913C4: cyc -= 2; ADDS(r0, r0, r1);
L_80913C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80913C8: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80913CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7825(void)
{
    REGS();
    switch (pc) {
    case 0x8091400u: goto L_8091400;
    case 0x8091402u: goto L_8091402;
    case 0x8091404u: goto L_8091404;
    case 0x8091406u: goto L_8091406;
    case 0x8091408u: goto L_8091408;
    case 0x809140Au: goto L_809140A;
    case 0x809140Cu: goto L_809140C;
    case 0x809140Eu: goto L_809140E;
    case 0x8091410u: goto L_8091410;
    case 0x8091412u: goto L_8091412;
    case 0x8091414u: goto L_8091414;
    case 0x8091416u: goto L_8091416;
    case 0x8091418u: goto L_8091418;
    case 0x809141Au: goto L_809141A;
    case 0x809141Cu: goto L_809141C;
    case 0x809141Eu: goto L_809141E;
    case 0x8091420u: goto L_8091420;
    case 0x8091422u: goto L_8091422;
    case 0x8091424u: goto L_8091424;
    case 0x8091426u: goto L_8091426;
    case 0x8091428u: goto L_8091428;
    case 0x809142Au: goto L_809142A;
    case 0x809142Cu: goto L_809142C;
    case 0x809142Eu: goto L_809142E;
    case 0x8091430u: goto L_8091430;
    case 0x8091432u: goto L_8091432;
    case 0x8091434u: goto L_8091434;
    case 0x8091436u: goto L_8091436;
    case 0x8091438u: goto L_8091438;
    case 0x809143Au: goto L_809143A;
    case 0x809143Cu: goto L_809143C;
    case 0x809143Eu: goto L_809143E;
    case 0x8091440u: goto L_8091440;
    case 0x8091442u: goto L_8091442;
    case 0x8091444u: goto L_8091444;
    case 0x8091446u: goto L_8091446;
    case 0x8091448u: goto L_8091448;
    case 0x809144Au: goto L_809144A;
    case 0x809144Cu: goto L_809144C;
    case 0x809144Eu: goto L_809144E;
    case 0x8091450u: goto L_8091450;
    case 0x8091452u: goto L_8091452;
    case 0x8091454u: goto L_8091454;
    case 0x8091456u: goto L_8091456;
    case 0x8091458u: goto L_8091458;
    case 0x809145Au: goto L_809145A;
    case 0x809145Cu: goto L_809145C;
    case 0x809145Eu: goto L_809145E;
    case 0x8091460u: goto L_8091460;
    case 0x8091462u: goto L_8091462;
    case 0x8091464u: goto L_8091464;
    case 0x8091466u: goto L_8091466;
    case 0x8091468u: goto L_8091468;
    case 0x809146Au: goto L_809146A;
    case 0x809146Cu: goto L_809146C;
    case 0x809146Eu: goto L_809146E;
    case 0x8091470u: goto L_8091470;
    case 0x8091472u: goto L_8091472;
    case 0x8091474u: goto L_8091474;
    case 0x8091476u: goto L_8091476;
    case 0x8091478u: goto L_8091478;
    case 0x809147Au: goto L_809147A;
    case 0x809147Cu: goto L_809147C;
    case 0x809147Eu: goto L_809147E;
    default: goto bad;
    }
L_8091400: cyc -= 2; r1 = rd8(r5 + 16);
L_8091402: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_8091404: cyc -= 2; r0 &= r1; NZ(r0);
L_8091406: cyc -= 2; w8(r5 + 16, r0);
L_8091408: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809140A: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_809140C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809140E: cyc -= 2; w8(r1 + 0, r0);
L_8091410: cyc -= 2; SUBS(r1, r1, 0x3u);
L_8091412: cyc -= 2; r0 = 0x47u; NZ(r0);
L_8091414: cyc -= 2; w8(r1 + 0, r0);
L_8091416: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8091418: cyc -= 2; r0 = 0x44u; NZ(r0);
L_809141A: cyc -= 2; w8(r1 + 0, r0);
L_809141C: cyc -= 2; SUBS(r1, r1, 0x5u);
L_809141E: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8091420: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091422: cyc -= 2; w8(r1 + 0, r0);
L_8091424: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8091426: cyc -= 2; w8(r5 + 12, r0);
L_8091428: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809142A: cyc -= 2; r14 = 0x801742Eu;
L_809142C: cyc -= 2; { u32 t = r14 + 846; r14 = 0x809142Fu; pc = t & ~1u; goto out; }
L_809142E: cyc -= 2; r2 = 0x3003F80u;
L_8091430: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8091432: cyc -= 2; w8(r2 + 2, r0);
L_8091434: cyc -= 2; r0 = ldr32(r2 + 48);
L_8091436: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8091438: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_809143A: cyc -= 2; r0 ^= r1; NZ(r0);
L_809143C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809143E: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_8091440: cyc -= 2; r0 |= r1; NZ(r0);
L_8091442: cyc -= 2; w32(r2 + 48, r0);
L_8091444: cyc -= 2; r1 = 0x3001160u;
L_8091446: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091448: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_809144A: cyc -= 2; w32(r1 + 32, r0);
L_809144C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809144E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8091450: cyc -= 2; w16(r1 + 36, r0);
L_8091452: cyc -= 2; r0 = rd8(r5 + 20);
L_8091454: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8091456: cyc -= 2; w8(r1 + 20, r0);
L_8091458: cyc -= 2; r0 = rd8(r5 + 21);
L_809145A: cyc -= 2; w8(r1 + 21, r0);
L_809145C: cyc -= 2; r0 = rd8(r1 + 16);
L_809145E: cyc -= 2; r4 |= r0; NZ(r4);
L_8091460: cyc -= 2; w8(r1 + 16, r4);
L_8091462: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8091464: cyc -= 2; r14 = 0x8003468u;
L_8091466: cyc -= 2; { u32 t = r14 + 3480; r14 = 0x8091469u; pc = t & ~1u; goto out; }
L_8091468: cyc -= 2; r1 = rd8(r5 + 20);
L_809146A: cyc -= 2; ADDS(r1, r1, 0xCu);
L_809146C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809146E: cyc -= 2; r14 = 0x8003472u;
L_8091470: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x8091473u; pc = t & ~1u; goto out; }
L_8091472: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8091474: cyc -= 2; r14 = 0x80A2478u;
L_8091476: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x8091479u; pc = t & ~1u; goto out; }
L_8091478: cyc -= 2; r0 = 0x139u;
L_809147A: cyc -= 2; r14 = 0x80A247Eu;
L_809147C: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x809147Fu; pc = t & ~1u; goto out; }
L_809147E: cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x8091480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7826(void)
{
    REGS();
    switch (pc) {
    case 0x809148Cu: goto L_809148C;
    case 0x809148Eu: goto L_809148E;
    case 0x8091490u: goto L_8091490;
    case 0x8091492u: goto L_8091492;
    case 0x8091494u: goto L_8091494;
    case 0x8091496u: goto L_8091496;
    case 0x8091498u: goto L_8091498;
    case 0x809149Au: goto L_809149A;
    case 0x809149Cu: goto L_809149C;
    case 0x809149Eu: goto L_809149E;
    case 0x80914A0u: goto L_80914A0;
    case 0x80914A2u: goto L_80914A2;
    case 0x80914A4u: goto L_80914A4;
    default: goto bad;
    }
L_809148C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809148E: cyc -= 2; r14 = 0x7FFF492u;
L_8091490: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x8091493u; pc = t & ~1u; goto out; }
L_8091492: cyc -= 2; CMP(r4, r0);
L_8091494: cyc -= 2; if (!fz) { pc = 0x80914ACu; goto out; }
L_8091496: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8091498: cyc -= 2; r14 = 0x809149Cu;
L_809149A: cyc -= 2; { u32 t = r14 + 68; r14 = 0x809149Du; pc = t & ~1u; goto out; }
L_809149C: cyc -= 2; r1 = 0x3001160u;
L_809149E: cyc -= 2; r0 = rd8(r5 + 20);
L_80914A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80914A2: cyc -= 2; w8(r1 + 20, r0);
L_80914A4: cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x80914A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7827(void)
{
    REGS();
    switch (pc) {
    case 0x80914ACu: goto L_80914AC;
    case 0x80914AEu: goto L_80914AE;
    case 0x80914B0u: goto L_80914B0;
    case 0x80914B2u: goto L_80914B2;
    case 0x80914B4u: goto L_80914B4;
    case 0x80914B6u: goto L_80914B6;
    case 0x80914B8u: goto L_80914B8;
    case 0x80914BAu: goto L_80914BA;
    case 0x80914BCu: goto L_80914BC;
    case 0x80914BEu: goto L_80914BE;
    case 0x80914C0u: goto L_80914C0;
    case 0x80914C2u: goto L_80914C2;
    case 0x80914C4u: goto L_80914C4;
    case 0x80914C6u: goto L_80914C6;
    case 0x80914C8u: goto L_80914C8;
    default: goto bad;
    }
L_80914AC: cyc -= 2; r2 = 0x3001160u;
L_80914AE: cyc -= 2; r0 = rd8(r5 + 20);
L_80914B0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80914B2: cyc -= 2; w8(r2 + 20, r1);
L_80914B4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80914B6: cyc -= 2; ADDS(r1, r1, 0x58u);
L_80914B8: cyc -= 2; r1 = rd8(r1 + 0);
L_80914BA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80914BC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80914BE: cyc -= 2; CMP(r1, r0);
L_80914C0: cyc -= 2; if (!fz) { pc = 0x80914D0u; goto out; }
L_80914C2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80914C4: cyc -= 2; r14 = 0x80034C8u;
L_80914C6: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x80914C9u; pc = t & ~1u; goto out; }
L_80914C8: cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x80914CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7828(void)
{
    REGS();
    switch (pc) {
    case 0x80914D0u: goto L_80914D0;
    case 0x80914D2u: goto L_80914D2;
    case 0x80914D4u: goto L_80914D4;
    case 0x80914D6u: goto L_80914D6;
    case 0x80914D8u: goto L_80914D8;
    case 0x80914DAu: goto L_80914DA;
    case 0x80914DCu: goto L_80914DC;
    default: goto bad;
    }
L_80914D0: cyc -= 2; r1 = rd8(r5 + 20);
L_80914D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80914D4: cyc -= 2; r14 = 0x80034D8u;
L_80914D6: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80914D9u; pc = t & ~1u; goto out; }
L_80914D8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80914DA: cyc -= 2; r8_ = r3;
L_80914DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80914DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7829(void)
{
    REGS();
    switch (pc) {
    case 0x80914E0u: goto L_80914E0;
    case 0x80914E2u: goto L_80914E2;
    case 0x80914E4u: goto L_80914E4;
    case 0x80914E6u: goto L_80914E6;
    case 0x80914E8u: goto L_80914E8;
    case 0x80914EAu: goto L_80914EA;
    case 0x80914ECu: goto L_80914EC;
    case 0x80914EEu: goto L_80914EE;
    case 0x80914F0u: goto L_80914F0;
    case 0x80914F2u: goto L_80914F2;
    case 0x80914F4u: goto L_80914F4;
    case 0x80914F6u: goto L_80914F6;
    case 0x80914F8u: goto L_80914F8;
    case 0x80914FAu: goto L_80914FA;
    case 0x80914FCu: goto L_80914FC;
    case 0x80914FEu: goto L_80914FE;
    case 0x8091500u: goto L_8091500;
    case 0x8091502u: goto L_8091502;
    default: goto bad;
    }
L_80914E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80914E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80914E4: cyc -= 2; r14 = 0x80034E8u;
L_80914E6: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80914E9u; pc = t & ~1u; goto out; }
L_80914E8: cyc -= 2; r1 = 0x3001160u;
L_80914EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80914EC: cyc -= 2; r14 = 0x806E4F0u;
L_80914EE: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x80914F1u; pc = t & ~1u; goto out; }
L_80914F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80914F2: cyc -= 2; r14 = 0x7FFF4F6u;
L_80914F4: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x80914F7u; pc = t & ~1u; goto out; }
L_80914F6: cyc -= 2; CMP(r0, 0x68u);
L_80914F8: cyc -= 2; if (fz) { pc = 0x809151Au; goto out; }
L_80914FA: cyc -= 2; CMP(r0, 0x68u);
L_80914FC: cyc -= 2; if (fc && !fz) { pc = 0x8091508u; goto out; }
L_80914FE: cyc -= 2; CMP(r0, 0x67u);
L_8091500: cyc -= 2; if (fz) { pc = 0x8091512u; goto out; }
L_8091502: cyc -= 2; { pc = 0x8091554u; goto out; }
    pc = 0x8091504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7830(void)
{
    REGS();
    switch (pc) {
    case 0x8091508u: goto L_8091508;
    case 0x809150Au: goto L_809150A;
    case 0x809150Cu: goto L_809150C;
    case 0x809150Eu: goto L_809150E;
    case 0x8091510u: goto L_8091510;
    case 0x8091512u: goto L_8091512;
    case 0x8091514u: goto L_8091514;
    case 0x8091516u: goto L_8091516;
    case 0x8091518u: goto L_8091518;
    case 0x809151Au: goto L_809151A;
    case 0x809151Cu: goto L_809151C;
    case 0x809151Eu: goto L_809151E;
    case 0x8091520u: goto L_8091520;
    case 0x8091522u: goto L_8091522;
    case 0x8091524u: goto L_8091524;
    case 0x8091526u: goto L_8091526;
    case 0x8091528u: goto L_8091528;
    case 0x809152Au: goto L_809152A;
    case 0x809152Cu: goto L_809152C;
    case 0x809152Eu: goto L_809152E;
    case 0x8091530u: goto L_8091530;
    case 0x8091532u: goto L_8091532;
    case 0x8091534u: goto L_8091534;
    case 0x8091536u: goto L_8091536;
    case 0x8091538u: goto L_8091538;
    case 0x809153Au: goto L_809153A;
    case 0x809153Cu: goto L_809153C;
    case 0x809153Eu: goto L_809153E;
    case 0x8091540u: goto L_8091540;
    case 0x8091542u: goto L_8091542;
    case 0x8091544u: goto L_8091544;
    case 0x8091546u: goto L_8091546;
    case 0x8091548u: goto L_8091548;
    case 0x809154Au: goto L_809154A;
    case 0x809154Cu: goto L_809154C;
    case 0x809154Eu: goto L_809154E;
    case 0x8091550u: goto L_8091550;
    case 0x8091552u: goto L_8091552;
    case 0x8091554u: goto L_8091554;
    case 0x8091556u: goto L_8091556;
    case 0x8091558u: goto L_8091558;
    case 0x809155Au: goto L_809155A;
    case 0x809155Cu: goto L_809155C;
    case 0x809155Eu: goto L_809155E;
    case 0x8091560u: goto L_8091560;
    case 0x8091562u: goto L_8091562;
    case 0x8091564u: goto L_8091564;
    case 0x8091566u: goto L_8091566;
    default: goto bad;
    }
L_8091508: cyc -= 2; CMP(r0, 0x69u);
L_809150A: cyc -= 2; if (fz) goto L_8091522;
L_809150C: cyc -= 2; CMP(r0, 0x6Au);
L_809150E: cyc -= 2; if (fz) goto L_809153A;
L_8091510: cyc -= 2; goto L_8091554;
L_8091512: cyc -= 2; r0 = rd8(r4 + 21);
L_8091514: cyc -= 2; CMP(r0, 0x18u);
L_8091516: cyc -= 2; if (fz) goto L_8091528;
L_8091518: cyc -= 2; goto L_809154A;
L_809151A: cyc -= 2; r0 = rd8(r4 + 21);
L_809151C: cyc -= 2; CMP(r0, 0x8u);
L_809151E: cyc -= 2; if (fz) goto L_8091540;
L_8091520: cyc -= 2; goto L_8091530;
L_8091522: cyc -= 2; r0 = rd8(r4 + 21);
L_8091524: cyc -= 2; CMP(r0, 0x8u);
L_8091526: cyc -= 2; if (!fz) goto L_8091530;
L_8091528: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809152A: cyc -= 2; w8(r4 + 21, r0);
L_809152C: cyc -= 2; w8(r4 + 20, r0);
L_809152E: cyc -= 2; goto L_809155A;
L_8091530: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8091532: cyc -= 2; w8(r4 + 21, r0);
L_8091534: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8091536: cyc -= 2; w8(r4 + 20, r0);
L_8091538: cyc -= 2; goto L_809155A;
L_809153A: cyc -= 2; r0 = rd8(r4 + 21);
L_809153C: cyc -= 2; CMP(r0, 0x18u);
L_809153E: cyc -= 2; if (!fz) goto L_809154A;
L_8091540: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8091542: cyc -= 2; w8(r4 + 21, r0);
L_8091544: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8091546: cyc -= 2; w8(r4 + 20, r0);
L_8091548: cyc -= 2; goto L_809155A;
L_809154A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809154C: cyc -= 2; w8(r4 + 21, r0);
L_809154E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091550: cyc -= 2; w8(r4 + 20, r0);
L_8091552: cyc -= 2; goto L_809155A;
L_8091554: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8091556: cyc -= 2; w8(r4 + 12, r0);
L_8091558: cyc -= 2; goto L_8091566;
L_809155A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809155C: cyc -= 2; w8(r4 + 12, r0);
L_809155E: cyc -= 2; r1 = 0x3001160u;
L_8091560: cyc -= 2; r0 = rd8(r4 + 20);
L_8091562: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8091564: cyc -= 2; w8(r1 + 20, r0);
L_8091566: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7831(void)
{
    REGS();
    switch (pc) {
    case 0x809156Cu: goto L_809156C;
    case 0x809156Eu: goto L_809156E;
    case 0x8091570u: goto L_8091570;
    case 0x8091572u: goto L_8091572;
    case 0x8091574u: goto L_8091574;
    case 0x8091576u: goto L_8091576;
    case 0x8091578u: goto L_8091578;
    case 0x809157Au: goto L_809157A;
    case 0x809157Cu: goto L_809157C;
    case 0x809157Eu: goto L_809157E;
    case 0x8091580u: goto L_8091580;
    case 0x8091582u: goto L_8091582;
    case 0x8091584u: goto L_8091584;
    case 0x8091586u: goto L_8091586;
    case 0x8091588u: goto L_8091588;
    case 0x809158Au: goto L_809158A;
    case 0x809158Cu: goto L_809158C;
    case 0x809158Eu: goto L_809158E;
    case 0x8091590u: goto L_8091590;
    case 0x8091592u: goto L_8091592;
    default: goto bad;
    }
L_809156C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809156E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091570: cyc -= 2; r14 = 0x806E574u;
L_8091572: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x8091575u; pc = t & ~1u; goto out; }
L_8091574: cyc -= 2; r5 = 0x3001160u;
L_8091576: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091578: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809157A: cyc -= 2; r14 = 0x806E57Eu;
L_809157C: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x809157Fu; pc = t & ~1u; goto out; }
L_809157E: cyc -= 2; r1 = 0x3000BF0u;
L_8091580: cyc -= 2; r0 = ldr16(r1 + 0);
L_8091582: cyc -= 2; CMP(r0, 0x0u);
L_8091584: cyc -= 2; if (!fz) goto L_8091592;
L_8091586: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8091588: cyc -= 2; w8(r4 + 12, r0);
L_809158A: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_809158C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_809158E: cyc -= 2; w16(r4 + 36, r0);
L_8091590: cyc -= 2; w32(r1 + 48, r5);
L_8091592: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091594u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7832(void)
{
    REGS();
    switch (pc) {
    case 0x809159Cu: goto L_809159C;
    case 0x809159Eu: goto L_809159E;
    case 0x80915A0u: goto L_80915A0;
    case 0x80915A2u: goto L_80915A2;
    case 0x80915A4u: goto L_80915A4;
    case 0x80915A6u: goto L_80915A6;
    case 0x80915A8u: goto L_80915A8;
    case 0x80915AAu: goto L_80915AA;
    case 0x80915ACu: goto L_80915AC;
    case 0x80915AEu: goto L_80915AE;
    case 0x80915B0u: goto L_80915B0;
    case 0x80915B2u: goto L_80915B2;
    case 0x80915B4u: goto L_80915B4;
    case 0x80915B6u: goto L_80915B6;
    case 0x80915B8u: goto L_80915B8;
    case 0x80915BAu: goto L_80915BA;
    case 0x80915BCu: goto L_80915BC;
    case 0x80915BEu: goto L_80915BE;
    case 0x80915C0u: goto L_80915C0;
    case 0x80915C2u: goto L_80915C2;
    case 0x80915C4u: goto L_80915C4;
    case 0x80915C6u: goto L_80915C6;
    case 0x80915C8u: goto L_80915C8;
    case 0x80915CAu: goto L_80915CA;
    case 0x80915CCu: goto L_80915CC;
    case 0x80915CEu: goto L_80915CE;
    case 0x80915D0u: goto L_80915D0;
    case 0x80915D2u: goto L_80915D2;
    case 0x80915D4u: goto L_80915D4;
    case 0x80915D6u: goto L_80915D6;
    case 0x80915D8u: goto L_80915D8;
    case 0x80915DAu: goto L_80915DA;
    case 0x80915DCu: goto L_80915DC;
    case 0x80915DEu: goto L_80915DE;
    case 0x80915E0u: goto L_80915E0;
    case 0x80915E2u: goto L_80915E2;
    case 0x80915E4u: goto L_80915E4;
    case 0x80915E6u: goto L_80915E6;
    case 0x80915E8u: goto L_80915E8;
    case 0x80915EAu: goto L_80915EA;
    case 0x80915ECu: goto L_80915EC;
    case 0x80915EEu: goto L_80915EE;
    case 0x80915F0u: goto L_80915F0;
    case 0x80915F2u: goto L_80915F2;
    case 0x80915F4u: goto L_80915F4;
    case 0x80915F6u: goto L_80915F6;
    case 0x80915F8u: goto L_80915F8;
    case 0x80915FAu: goto L_80915FA;
    case 0x80915FCu: goto L_80915FC;
    case 0x80915FEu: goto L_80915FE;
    case 0x8091600u: goto L_8091600;
    case 0x8091602u: goto L_8091602;
    case 0x8091604u: goto L_8091604;
    case 0x8091606u: goto L_8091606;
    case 0x8091608u: goto L_8091608;
    case 0x809160Au: goto L_809160A;
    case 0x809160Cu: goto L_809160C;
    case 0x809160Eu: goto L_809160E;
    case 0x8091610u: goto L_8091610;
    case 0x8091612u: goto L_8091612;
    case 0x8091614u: goto L_8091614;
    case 0x8091616u: goto L_8091616;
    case 0x8091618u: goto L_8091618;
    case 0x809161Au: goto L_809161A;
    case 0x809161Cu: goto L_809161C;
    case 0x809161Eu: goto L_809161E;
    case 0x8091620u: goto L_8091620;
    case 0x8091622u: goto L_8091622;
    case 0x8091624u: goto L_8091624;
    case 0x8091626u: goto L_8091626;
    case 0x8091628u: goto L_8091628;
    case 0x809162Au: goto L_809162A;
    default: goto bad;
    }
L_809159C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809159E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80915A0: cyc -= 2; r2 = 0x3003F80u;
L_80915A2: cyc -= 2; r0 = rd8(r2 + 2);
L_80915A4: cyc -= 2; CMP(r0, 0x0u);
L_80915A6: cyc -= 2; if (!fz) { pc = 0x8091638u; goto out; }
L_80915A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80915AA: cyc -= 2; w8(r6 + 12, r0);
L_80915AC: cyc -= 2; r0 = rd8(r6 + 21);
L_80915AE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80915B0: cyc -= 2; r0 ^= r1; NZ(r0);
L_80915B2: cyc -= 2; w8(r6 + 21, r0);
L_80915B4: cyc -= 2; r0 = rd8(r6 + 20);
L_80915B6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80915B8: cyc -= 2; r0 ^= r1; NZ(r0);
L_80915BA: cyc -= 2; w8(r6 + 20, r0);
L_80915BC: cyc -= 2; r0 = ldr32(r2 + 48);
L_80915BE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80915C0: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_80915C2: cyc -= 2; r0 ^= r1; NZ(r0);
L_80915C4: cyc -= 2; w32(r2 + 48, r0);
L_80915C6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80915C8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80915CA: cyc -= 2; r4 = ldr32(r0 + 0);
L_80915CC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80915CE: cyc -= 2; r1 = ldrsh(r6 + r0);
L_80915D0: cyc -= 2; r5 = 0x3000BF0u;
L_80915D2: cyc -= 2; r0 = ldr16(r5 + 6);
L_80915D4: cyc -= 2; SUBS(r1, r1, r0);
L_80915D6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80915D8: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80915DA: cyc -= 2; r1 &= r3; NZ(r1);
L_80915DC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80915DE: cyc -= 2; r0 = ldrsh(r6 + r2);
L_80915E0: cyc -= 2; r2 = ldr16(r5 + 8);
L_80915E2: cyc -= 2; SUBS(r0, r0, r2);
L_80915E4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80915E6: cyc -= 2; r0 &= r3; NZ(r0);
L_80915E8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80915EA: cyc -= 2; r1 |= r0; NZ(r1);
L_80915EC: cyc -= 2; w16(r4 + 0, r1);
L_80915EE: cyc -= 2; r0 = rd8(r5 + 5);
L_80915F0: cyc -= 2; w8(r4 + 4, r0);
L_80915F2: cyc -= 2; r0 = rd8(r6 + 20);
L_80915F4: cyc -= 2; w8(r4 + 5, r0);
L_80915F6: cyc -= 2; r1 = rd8(r6 + 20);
L_80915F8: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80915FA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80915FC: cyc -= 2; r14 = 0x8003600u;
L_80915FE: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8091601u; pc = t & ~1u; goto out; }
L_8091600: cyc -= 2; r0 = 0x4022u;
L_8091602: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8091604: cyc -= 2; r1 = ldrsh(r6 + r3);
L_8091606: cyc -= 2; r2 = ldr16(r5 + 6);
L_8091608: cyc -= 2; SUBS(r1, r1, r2);
L_809160A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809160C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809160E: cyc -= 2; r1 &= r4; NZ(r1);
L_8091610: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8091612: cyc -= 2; r2 = ldrsh(r6 + r3);
L_8091614: cyc -= 2; r3 = ldr16(r5 + 8);
L_8091616: cyc -= 2; SUBS(r2, r2, r3);
L_8091618: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809161A: cyc -= 2; r2 &= r4; NZ(r2);
L_809161C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809161E: cyc -= 2; r1 |= r2; NZ(r1);
L_8091620: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8091622: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8091624: cyc -= 2; r2 = rd8(r2 + 0);
L_8091626: cyc -= 2; r14 = 0x7FFF62Au;
L_8091628: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x809162Bu; pc = t & ~1u; goto out; }
L_809162A: cyc -= 2; { pc = 0x809165Eu; goto out; }
    pc = 0x809162Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7833(void)
{
    REGS();
    switch (pc) {
    case 0x8091638u: goto L_8091638;
    case 0x809163Au: goto L_809163A;
    case 0x809163Cu: goto L_809163C;
    case 0x809163Eu: goto L_809163E;
    case 0x8091640u: goto L_8091640;
    case 0x8091642u: goto L_8091642;
    case 0x8091644u: goto L_8091644;
    case 0x8091646u: goto L_8091646;
    case 0x8091648u: goto L_8091648;
    case 0x809164Au: goto L_809164A;
    case 0x809164Cu: goto L_809164C;
    case 0x809164Eu: goto L_809164E;
    case 0x8091650u: goto L_8091650;
    case 0x8091652u: goto L_8091652;
    case 0x8091654u: goto L_8091654;
    case 0x8091656u: goto L_8091656;
    case 0x8091658u: goto L_8091658;
    case 0x809165Au: goto L_809165A;
    case 0x809165Cu: goto L_809165C;
    case 0x809165Eu: goto L_809165E;
    default: goto bad;
    }
L_8091638: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809163A: cyc -= 2; r14 = 0x800363Eu;
L_809163C: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x809163Fu; pc = t & ~1u; goto out; }
L_809163E: cyc -= 2; r3 = 0x3001160u;
L_8091640: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8091642: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8091644: cyc -= 2; r1 = rd8(r0 + 0);
L_8091646: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8091648: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_809164A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809164C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809164E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8091650: cyc -= 2; r1 &= r0; NZ(r1);
L_8091652: cyc -= 2; r2 = rd8(r3 + 0);
L_8091654: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8091656: cyc -= 2; SUBS(r0, 0u, r0);
L_8091658: cyc -= 2; r0 &= r2; NZ(r0);
L_809165A: cyc -= 2; r0 |= r1; NZ(r0);
L_809165C: cyc -= 2; w8(r3 + 0, r0);
L_809165E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091660u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7834(void)
{
    REGS();
    switch (pc) {
    case 0x8091664u: goto L_8091664;
    case 0x8091666u: goto L_8091666;
    case 0x8091668u: goto L_8091668;
    case 0x809166Au: goto L_809166A;
    case 0x809166Cu: goto L_809166C;
    case 0x809166Eu: goto L_809166E;
    case 0x8091670u: goto L_8091670;
    case 0x8091672u: goto L_8091672;
    case 0x8091674u: goto L_8091674;
    case 0x8091676u: goto L_8091676;
    case 0x8091678u: goto L_8091678;
    case 0x809167Au: goto L_809167A;
    case 0x809167Cu: goto L_809167C;
    case 0x809167Eu: goto L_809167E;
    case 0x8091680u: goto L_8091680;
    case 0x8091682u: goto L_8091682;
    case 0x8091684u: goto L_8091684;
    case 0x8091686u: goto L_8091686;
    case 0x8091688u: goto L_8091688;
    case 0x809168Au: goto L_809168A;
    case 0x809168Cu: goto L_809168C;
    case 0x809168Eu: goto L_809168E;
    case 0x8091690u: goto L_8091690;
    case 0x8091692u: goto L_8091692;
    case 0x8091694u: goto L_8091694;
    case 0x8091696u: goto L_8091696;
    case 0x8091698u: goto L_8091698;
    case 0x809169Au: goto L_809169A;
    case 0x809169Cu: goto L_809169C;
    case 0x809169Eu: goto L_809169E;
    case 0x80916A0u: goto L_80916A0;
    case 0x80916A2u: goto L_80916A2;
    case 0x80916A4u: goto L_80916A4;
    case 0x80916A6u: goto L_80916A6;
    case 0x80916A8u: goto L_80916A8;
    case 0x80916AAu: goto L_80916AA;
    case 0x80916ACu: goto L_80916AC;
    default: goto bad;
    }
L_8091664: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091666: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091668: cyc -= 2; r0 = ldr32(r4 + 32);
L_809166A: cyc -= 2; CMP(r0, 0x0u);
L_809166C: cyc -= 2; if (fn == fv) goto L_8091674;
L_809166E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091670: cyc -= 2; r14 = 0x8003674u;
L_8091672: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8091675u; pc = t & ~1u; goto out; }
L_8091674: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091676: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8091678: cyc -= 2; r1 = rd8(r0 + 0);
L_809167A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809167C: cyc -= 2; r0 &= r1; NZ(r0);
L_809167E: cyc -= 2; CMP(r0, 0x0u);
L_8091680: cyc -= 2; if (!fz) goto L_80916AC;
L_8091682: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8091684: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8091686: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091688: cyc -= 2; r14 = 0x800368Cu;
L_809168A: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x809168Du; pc = t & ~1u; goto out; }
L_809168C: cyc -= 2; CMP(r0, 0x0u);
L_809168E: cyc -= 2; if (!fz) goto L_80916AC;
L_8091690: cyc -= 2; r1 = rd8(r4 + 11);
L_8091692: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8091694: cyc -= 2; r1 ^= r0; NZ(r1);
L_8091696: cyc -= 2; w8(r4 + 11, r1);
L_8091698: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809169A: cyc -= 2; w8(r4 + 12, r0);
L_809169C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809169E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80916A0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80916A2: cyc -= 2; w8(r0 + 6, r1);
L_80916A4: cyc -= 2; r0 = 0x9Eu; NZ(r0);
L_80916A6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80916A8: cyc -= 2; r14 = 0x80A26ACu;
L_80916AA: cyc -= 2; { u32 t = r14 + 980; r14 = 0x80916ADu; pc = t & ~1u; goto out; }
L_80916AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80916AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7835(void)
{
    REGS();
    switch (pc) {
    case 0x80916B0u: goto L_80916B0;
    case 0x80916B2u: goto L_80916B2;
    case 0x80916B4u: goto L_80916B4;
    case 0x80916B6u: goto L_80916B6;
    case 0x80916B8u: goto L_80916B8;
    case 0x80916BAu: goto L_80916BA;
    case 0x80916BCu: goto L_80916BC;
    case 0x80916BEu: goto L_80916BE;
    case 0x80916C0u: goto L_80916C0;
    case 0x80916C2u: goto L_80916C2;
    case 0x80916C4u: goto L_80916C4;
    case 0x80916C6u: goto L_80916C6;
    case 0x80916C8u: goto L_80916C8;
    case 0x80916CAu: goto L_80916CA;
    case 0x80916CCu: goto L_80916CC;
    case 0x80916CEu: goto L_80916CE;
    case 0x80916D0u: goto L_80916D0;
    case 0x80916D2u: goto L_80916D2;
    case 0x80916D4u: goto L_80916D4;
    case 0x80916D6u: goto L_80916D6;
    case 0x80916D8u: goto L_80916D8;
    case 0x80916DAu: goto L_80916DA;
    case 0x80916DCu: goto L_80916DC;
    case 0x80916DEu: goto L_80916DE;
    case 0x80916E0u: goto L_80916E0;
    case 0x80916E2u: goto L_80916E2;
    case 0x80916E4u: goto L_80916E4;
    case 0x80916E6u: goto L_80916E6;
    case 0x80916E8u: goto L_80916E8;
    case 0x80916EAu: goto L_80916EA;
    case 0x80916ECu: goto L_80916EC;
    case 0x80916EEu: goto L_80916EE;
    case 0x80916F0u: goto L_80916F0;
    case 0x80916F2u: goto L_80916F2;
    case 0x80916F4u: goto L_80916F4;
    case 0x80916F6u: goto L_80916F6;
    case 0x80916F8u: goto L_80916F8;
    case 0x80916FAu: goto L_80916FA;
    case 0x80916FCu: goto L_80916FC;
    case 0x80916FEu: goto L_80916FE;
    case 0x8091700u: goto L_8091700;
    default: goto bad;
    }
L_80916B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80916B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80916B4: cyc -= 2; r2 = 0x8121B18u;
L_80916B6: cyc -= 2; r0 = rd8(r4 + 20);
L_80916B8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80916BA: cyc -= 2; ADDS(r1, r0, r2);
L_80916BC: cyc -= 2; r1 = rd8(r1 + 0);
L_80916BE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80916C0: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80916C2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80916C4: cyc -= 2; ADDS(r0, r0, r2);
L_80916C6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80916C8: cyc -= 2; r2 = ldrsb(r0 + r2);
L_80916CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80916CC: cyc -= 2; r14 = 0x7FFF6D0u;
L_80916CE: cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80916D1u; pc = t & ~1u; goto out; }
L_80916D0: cyc -= 2; CMP(r0, 0xFFu);
L_80916D2: cyc -= 2; if (!fz) { pc = 0x8091730u; goto out; }
L_80916D4: cyc -= 2; r0 = 0x3001160u;
L_80916D6: cyc -= 2; r1 = rd8(r4 + 20);
L_80916D8: cyc -= 2; r14 = 0x807B6DCu;
L_80916DA: cyc -= 2; { u32 t = r14 + 92; r14 = 0x80916DDu; pc = t & ~1u; goto out; }
L_80916DC: cyc -= 2; CMP(r0, 0x0u);
L_80916DE: cyc -= 2; if (fz) { pc = 0x8091730u; goto out; }
L_80916E0: cyc -= 2; r1 = rd8(r4 + 17);
L_80916E2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80916E4: cyc -= 2; SUBS(r0, 0u, r0);
L_80916E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80916E8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80916EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80916EC: cyc -= 2; w8(r4 + 17, r0);
L_80916EE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80916F0: cyc -= 2; w8(r4 + 12, r0);
L_80916F2: cyc -= 2; r0 = rd8(r4 + 21);
L_80916F4: cyc -= 2; CMP(r0, 0x8u);
L_80916F6: cyc -= 2; if (fz) { pc = 0x8091714u; goto out; }
L_80916F8: cyc -= 2; CMP(r0, 0x8u);
L_80916FA: cyc -= 2; if (!fz && fn == fv) { pc = 0x809170Cu; goto out; }
L_80916FC: cyc -= 2; CMP(r0, 0x0u);
L_80916FE: cyc -= 2; if (fz) { pc = 0x8091714u; goto out; }
L_8091700: cyc -= 2; { pc = 0x8091718u; goto out; }
    pc = 0x8091702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7836(void)
{
    REGS();
    switch (pc) {
    case 0x809170Cu: goto L_809170C;
    case 0x809170Eu: goto L_809170E;
    case 0x8091710u: goto L_8091710;
    case 0x8091712u: goto L_8091712;
    case 0x8091714u: goto L_8091714;
    case 0x8091716u: goto L_8091716;
    case 0x8091718u: goto L_8091718;
    case 0x809171Au: goto L_809171A;
    case 0x809171Cu: goto L_809171C;
    case 0x809171Eu: goto L_809171E;
    case 0x8091720u: goto L_8091720;
    case 0x8091722u: goto L_8091722;
    case 0x8091724u: goto L_8091724;
    default: goto bad;
    }
L_809170C: cyc -= 2; CMP(r0, 0x10u);
L_809170E: cyc -= 2; if (fz) goto L_8091714;
L_8091710: cyc -= 2; CMP(r0, 0x18u);
L_8091712: cyc -= 2; if (!fz) goto L_8091718;
L_8091714: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8091716: cyc -= 2; w16(r4 + 36, r0);
L_8091718: cyc -= 2; r0 = 0x3001160u;
L_809171A: cyc -= 2; r1 = rd8(r4 + 21);
L_809171C: cyc -= 2; w8(r0 + 21, r1);
L_809171E: cyc -= 2; r0 = 0x3000BF0u;
L_8091720: cyc -= 2; w32(r0 + 48, r4);
L_8091722: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091724: cyc -= 2; { pc = 0x8091732u; goto out; }
    pc = 0x8091726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7837(void)
{
    REGS();
    switch (pc) {
    case 0x8091730u: goto L_8091730;
    case 0x8091732u: goto L_8091732;
    case 0x8091734u: goto L_8091734;
    case 0x8091736u: goto L_8091736;
    case 0x8091738u: goto L_8091738;
    case 0x809173Au: goto L_809173A;
    case 0x809173Cu: goto L_809173C;
    case 0x809173Eu: goto L_809173E;
    case 0x8091740u: goto L_8091740;
    case 0x8091742u: goto L_8091742;
    case 0x8091744u: goto L_8091744;
    default: goto bad;
    }
L_8091730: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091734: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091736: cyc -= 2; r2 = 0x8121CE0u;
L_8091738: cyc -= 2; r1 = rd8(r0 + 12);
L_809173A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809173C: cyc -= 2; ADDS(r1, r1, r2);
L_809173E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8091740: cyc -= 2; r14 = 0x8000744u;
L_8091742: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x8091745u; pc = t & ~1u; goto out; }
L_8091744: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7838(void)
{
    REGS();
    switch (pc) {
    case 0x809174Cu: goto L_809174C;
    case 0x809174Eu: goto L_809174E;
    case 0x8091750u: goto L_8091750;
    case 0x8091752u: goto L_8091752;
    case 0x8091754u: goto L_8091754;
    case 0x8091756u: goto L_8091756;
    case 0x8091758u: goto L_8091758;
    case 0x809175Au: goto L_809175A;
    case 0x809175Cu: goto L_809175C;
    case 0x809175Eu: goto L_809175E;
    case 0x8091760u: goto L_8091760;
    case 0x8091762u: goto L_8091762;
    case 0x8091764u: goto L_8091764;
    case 0x8091766u: goto L_8091766;
    case 0x8091768u: goto L_8091768;
    case 0x809176Au: goto L_809176A;
    case 0x809176Cu: goto L_809176C;
    case 0x809176Eu: goto L_809176E;
    case 0x8091770u: goto L_8091770;
    case 0x8091772u: goto L_8091772;
    case 0x8091774u: goto L_8091774;
    case 0x8091776u: goto L_8091776;
    case 0x8091778u: goto L_8091778;
    case 0x809177Au: goto L_809177A;
    case 0x809177Cu: goto L_809177C;
    case 0x809177Eu: goto L_809177E;
    case 0x8091780u: goto L_8091780;
    case 0x8091782u: goto L_8091782;
    case 0x8091784u: goto L_8091784;
    case 0x8091786u: goto L_8091786;
    case 0x8091788u: goto L_8091788;
    case 0x809178Au: goto L_809178A;
    case 0x809178Cu: goto L_809178C;
    default: goto bad;
    }
L_809174C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809174E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091750: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8091752: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091754: cyc -= 2; w8(r4 + 12, r0);
L_8091756: cyc -= 2; r1 = rd8(r4 + 24);
L_8091758: cyc -= 2; SUBS(r0, r0, 0x5u);
L_809175A: cyc -= 2; r0 &= r1; NZ(r0);
L_809175C: cyc -= 2; r0 |= r2; NZ(r0);
L_809175E: cyc -= 2; w8(r4 + 24, r0);
L_8091760: cyc -= 2; r0 = rd8(r4 + 14);
L_8091762: cyc -= 2; CMP(r0, 0x0u);
L_8091764: cyc -= 2; if (!fz) goto L_809176A;
L_8091766: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8091768: cyc -= 2; w8(r4 + 14, r0);
L_809176A: cyc -= 2; r1 = rd8(r4 + 27);
L_809176C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809176E: cyc -= 2; r0 &= r1; NZ(r0);
L_8091770: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8091772: cyc -= 2; r0 |= r1; NZ(r0);
L_8091774: cyc -= 2; w8(r4 + 27, r0);
L_8091776: cyc -= 2; r1 = rd8(r4 + 11);
L_8091778: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809177A: cyc -= 2; r14 = 0x800377Eu;
L_809177C: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x809177Fu; pc = t & ~1u; goto out; }
L_809177E: cyc -= 2; r1 = 0x8121CD8u;
L_8091780: cyc -= 2; r0 = rd8(r4 + 11);
L_8091782: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8091784: cyc -= 2; ADDS(r0, r0, r1);
L_8091786: cyc -= 2; r0 = ldr16(r0 + 0);
L_8091788: cyc -= 2; r14 = 0x80A278Cu;
L_809178A: cyc -= 2; { u32 t = r14 + 756; r14 = 0x809178Du; pc = t & ~1u; goto out; }
L_809178C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809178Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7839(void)
{
    REGS();
    switch (pc) {
    case 0x8091794u: goto L_8091794;
    case 0x8091796u: goto L_8091796;
    case 0x8091798u: goto L_8091798;
    case 0x809179Au: goto L_809179A;
    case 0x809179Cu: goto L_809179C;
    case 0x809179Eu: goto L_809179E;
    case 0x80917A0u: goto L_80917A0;
    case 0x80917A2u: goto L_80917A2;
    case 0x80917A4u: goto L_80917A4;
    case 0x80917A6u: goto L_80917A6;
    case 0x80917A8u: goto L_80917A8;
    case 0x80917AAu: goto L_80917AA;
    case 0x80917ACu: goto L_80917AC;
    case 0x80917AEu: goto L_80917AE;
    case 0x80917B0u: goto L_80917B0;
    case 0x80917B2u: goto L_80917B2;
    case 0x80917B4u: goto L_80917B4;
    case 0x80917B6u: goto L_80917B6;
    case 0x80917B8u: goto L_80917B8;
    case 0x80917BAu: goto L_80917BA;
    case 0x80917BCu: goto L_80917BC;
    case 0x80917BEu: goto L_80917BE;
    case 0x80917C0u: goto L_80917C0;
    case 0x80917C2u: goto L_80917C2;
    case 0x80917C4u: goto L_80917C4;
    case 0x80917C6u: goto L_80917C6;
    default: goto bad;
    }
L_8091794: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091796: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091798: cyc -= 2; r1 = ldr32(r4 + 80);
L_809179A: cyc -= 2; CMP(r1, 0x0u);
L_809179C: cyc -= 2; if (fz) goto L_80917AA;
L_809179E: cyc -= 2; r0 = ldr16(r1 + 46);
L_80917A0: cyc -= 2; w16(r4 + 46, r0);
L_80917A2: cyc -= 2; r0 = ldr16(r1 + 50);
L_80917A4: cyc -= 2; w16(r4 + 50, r0);
L_80917A6: cyc -= 2; r0 = ldr16(r1 + 54);
L_80917A8: cyc -= 2; w16(r4 + 54, r0);
L_80917AA: cyc -= 2; r0 = rd8(r4 + 11);
L_80917AC: cyc -= 2; CMP(r0, 0x2u);
L_80917AE: cyc -= 2; if (fz) goto L_80917C0;
L_80917B0: cyc -= 2; r0 = rd8(r4 + 14);
L_80917B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80917B4: cyc -= 2; w8(r4 + 14, r0);
L_80917B6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80917B8: cyc -= 2; CMP(r0, 0x0u);
L_80917BA: cyc -= 2; if (!fz) goto L_80917C0;
L_80917BC: cyc -= 2; r14 = 0x805D7C0u;
L_80917BE: cyc -= 2; { u32 t = r14 + 2632; r14 = 0x80917C1u; pc = t & ~1u; goto out; }
L_80917C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80917C2: cyc -= 2; r14 = 0x80037C6u;
L_80917C4: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x80917C7u; pc = t & ~1u; goto out; }
L_80917C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80917C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7840(void)
{
    REGS();
    switch (pc) {
    case 0x80917C8u: goto L_80917C8;
    case 0x80917CAu: goto L_80917CA;
    case 0x80917CCu: goto L_80917CC;
    case 0x80917CEu: goto L_80917CE;
    case 0x80917D0u: goto L_80917D0;
    case 0x80917D2u: goto L_80917D2;
    case 0x80917D4u: goto L_80917D4;
    case 0x80917D6u: goto L_80917D6;
    case 0x80917D8u: goto L_80917D8;
    case 0x80917DAu: goto L_80917DA;
    case 0x80917DCu: goto L_80917DC;
    case 0x80917DEu: goto L_80917DE;
    case 0x80917E0u: goto L_80917E0;
    case 0x80917E2u: goto L_80917E2;
    default: goto bad;
    }
L_80917C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80917CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80917CC: cyc -= 2; r0 = rd8(r2 + 12);
L_80917CE: cyc -= 2; CMP(r0, 0x1u);
L_80917D0: cyc -= 2; if (fc && !fz) goto L_80917E2;
L_80917D2: cyc -= 2; r0 = 0x8121D4Cu;
L_80917D4: cyc -= 2; r1 = rd8(r2 + 12);
L_80917D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80917D8: cyc -= 2; ADDS(r1, r1, r0);
L_80917DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80917DC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80917DE: cyc -= 2; r14 = 0x80007E2u;
L_80917E0: cyc -= 2; { u32 t = r14 + 1882; r14 = 0x80917E3u; pc = t & ~1u; goto out; }
L_80917E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80917E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7841(void)
{
    REGS();
    switch (pc) {
    case 0x80917E8u: goto L_80917E8;
    case 0x80917EAu: goto L_80917EA;
    case 0x80917ECu: goto L_80917EC;
    case 0x80917EEu: goto L_80917EE;
    case 0x80917F0u: goto L_80917F0;
    case 0x80917F2u: goto L_80917F2;
    case 0x80917F4u: goto L_80917F4;
    case 0x80917F6u: goto L_80917F6;
    case 0x80917F8u: goto L_80917F8;
    case 0x80917FAu: goto L_80917FA;
    case 0x80917FCu: goto L_80917FC;
    case 0x80917FEu: goto L_80917FE;
    case 0x8091800u: goto L_8091800;
    case 0x8091802u: goto L_8091802;
    case 0x8091804u: goto L_8091804;
    case 0x8091806u: goto L_8091806;
    case 0x8091808u: goto L_8091808;
    case 0x809180Au: goto L_809180A;
    case 0x809180Cu: goto L_809180C;
    case 0x809180Eu: goto L_809180E;
    case 0x8091810u: goto L_8091810;
    case 0x8091812u: goto L_8091812;
    case 0x8091814u: goto L_8091814;
    case 0x8091816u: goto L_8091816;
    case 0x8091818u: goto L_8091818;
    case 0x809181Au: goto L_809181A;
    case 0x809181Cu: goto L_809181C;
    case 0x809181Eu: goto L_809181E;
    case 0x8091820u: goto L_8091820;
    case 0x8091822u: goto L_8091822;
    case 0x8091824u: goto L_8091824;
    case 0x8091826u: goto L_8091826;
    case 0x8091828u: goto L_8091828;
    case 0x809182Au: goto L_809182A;
    case 0x809182Cu: goto L_809182C;
    case 0x809182Eu: goto L_809182E;
    case 0x8091830u: goto L_8091830;
    case 0x8091832u: goto L_8091832;
    case 0x8091834u: goto L_8091834;
    case 0x8091836u: goto L_8091836;
    case 0x8091838u: goto L_8091838;
    case 0x809183Au: goto L_809183A;
    case 0x809183Cu: goto L_809183C;
    case 0x809183Eu: goto L_809183E;
    case 0x8091840u: goto L_8091840;
    case 0x8091842u: goto L_8091842;
    case 0x8091844u: goto L_8091844;
    case 0x8091846u: goto L_8091846;
    case 0x8091848u: goto L_8091848;
    case 0x809184Au: goto L_809184A;
    case 0x809184Cu: goto L_809184C;
    case 0x809184Eu: goto L_809184E;
    case 0x8091850u: goto L_8091850;
    case 0x8091852u: goto L_8091852;
    case 0x8091854u: goto L_8091854;
    case 0x8091856u: goto L_8091856;
    case 0x8091858u: goto L_8091858;
    case 0x809185Au: goto L_809185A;
    case 0x809185Cu: goto L_809185C;
    case 0x809185Eu: goto L_809185E;
    case 0x8091860u: goto L_8091860;
    case 0x8091862u: goto L_8091862;
    case 0x8091864u: goto L_8091864;
    case 0x8091866u: goto L_8091866;
    case 0x8091868u: goto L_8091868;
    case 0x809186Au: goto L_809186A;
    case 0x809186Cu: goto L_809186C;
    case 0x809186Eu: goto L_809186E;
    case 0x8091870u: goto L_8091870;
    case 0x8091872u: goto L_8091872;
    case 0x8091874u: goto L_8091874;
    case 0x8091876u: goto L_8091876;
    case 0x8091878u: goto L_8091878;
    case 0x809187Au: goto L_809187A;
    case 0x809187Cu: goto L_809187C;
    case 0x809187Eu: goto L_809187E;
    case 0x8091880u: goto L_8091880;
    case 0x8091882u: goto L_8091882;
    case 0x8091884u: goto L_8091884;
    case 0x8091886u: goto L_8091886;
    case 0x8091888u: goto L_8091888;
    case 0x809188Au: goto L_809188A;
    case 0x809188Cu: goto L_809188C;
    case 0x809188Eu: goto L_809188E;
    case 0x8091890u: goto L_8091890;
    case 0x8091892u: goto L_8091892;
    case 0x8091894u: goto L_8091894;
    case 0x8091896u: goto L_8091896;
    case 0x8091898u: goto L_8091898;
    case 0x809189Au: goto L_809189A;
    case 0x809189Cu: goto L_809189C;
    case 0x809189Eu: goto L_809189E;
    case 0x80918A0u: goto L_80918A0;
    case 0x80918A2u: goto L_80918A2;
    case 0x80918A4u: goto L_80918A4;
    case 0x80918A6u: goto L_80918A6;
    case 0x80918A8u: goto L_80918A8;
    case 0x80918AAu: goto L_80918AA;
    case 0x80918ACu: goto L_80918AC;
    case 0x80918AEu: goto L_80918AE;
    case 0x80918B0u: goto L_80918B0;
    case 0x80918B2u: goto L_80918B2;
    case 0x80918B4u: goto L_80918B4;
    case 0x80918B6u: goto L_80918B6;
    case 0x80918B8u: goto L_80918B8;
    case 0x80918BAu: goto L_80918BA;
    case 0x80918BCu: goto L_80918BC;
    case 0x80918BEu: goto L_80918BE;
    default: goto bad;
    }
L_80917E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80917EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80917EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80917EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80917F0: cyc -= 2; w8(r4 + 12, r0);
L_80917F2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80917F4: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80917F6: cyc -= 2; r0 = rd8(r3 + 0);
L_80917F8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80917FA: cyc -= 2; r0 |= r1; NZ(r0);
L_80917FC: cyc -= 2; w8(r3 + 0, r0);
L_80917FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091800: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8091802: cyc -= 2; w8(r0 + 0, r2);
L_8091804: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8091806: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8091808: cyc -= 2; r2 = 0x3000BF0u;
L_809180A: cyc -= 2; r0 = ldr16(r2 + 6);
L_809180C: cyc -= 2; SUBS(r1, r1, r0);
L_809180E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8091810: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8091812: cyc -= 2; r1 &= r3; NZ(r1);
L_8091814: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8091816: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8091818: cyc -= 2; r2 = ldr16(r2 + 8);
L_809181A: cyc -= 2; SUBS(r0, r0, r2);
L_809181C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809181E: cyc -= 2; r0 &= r3; NZ(r0);
L_8091820: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8091822: cyc -= 2; r1 |= r0; NZ(r1);
L_8091824: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8091826: cyc -= 2; ADDS(r5, r5, 0x70u);
L_8091828: cyc -= 2; w16(r5 + 0, r1);
L_809182A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809182C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809182E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8091830: cyc -= 2; r14 = 0x807B834u;
L_8091832: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8091835u; pc = t & ~1u; goto out; }
L_8091834: cyc -= 2; CMP(r0, 0x0u);
L_8091836: cyc -= 2; if (fz) goto L_80918BE;
L_8091838: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809183A: cyc -= 2; w8(r4 + 12, r0);
L_809183C: cyc -= 2; r1 = rd8(r4 + 24);
L_809183E: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8091840: cyc -= 2; r0 &= r1; NZ(r0);
L_8091842: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091844: cyc -= 2; r0 |= r1; NZ(r0);
L_8091846: cyc -= 2; w8(r4 + 24, r0);
L_8091848: cyc -= 2; r0 = 0xD1u; NZ(r0);
L_809184A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809184C: cyc -= 2; r1 = ldr16(r5 + 0);
L_809184E: cyc -= 2; SUBS(r1, r1, 0x41u);
L_8091850: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8091852: cyc -= 2; r2 = rd8(r4 + 0);
L_8091854: cyc -= 2; r14 = 0x807A858u;
L_8091856: cyc -= 2; { u32 t = r14 + 1248; r14 = 0x8091859u; pc = t & ~1u; goto out; }
L_8091858: cyc -= 2; r0 = 0x1A3u;
L_809185A: cyc -= 2; r1 = ldr16(r5 + 0);
L_809185C: cyc -= 2; SUBS(r1, r1, 0x40u);
L_809185E: cyc -= 2; r2 = rd8(r4 + 0);
L_8091860: cyc -= 2; r14 = 0x807A864u;
L_8091862: cyc -= 2; { u32 t = r14 + 1236; r14 = 0x8091865u; pc = t & ~1u; goto out; }
L_8091864: cyc -= 2; r0 = 0xD2u; NZ(r0);
L_8091866: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8091868: cyc -= 2; r1 = ldr16(r5 + 0);
L_809186A: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_809186C: cyc -= 2; r2 = rd8(r4 + 0);
L_809186E: cyc -= 2; r14 = 0x807A872u;
L_8091870: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8091873u; pc = t & ~1u; goto out; }
L_8091872: cyc -= 2; r0 = 0x1A5u;
L_8091874: cyc -= 2; r1 = ldr16(r5 + 0);
L_8091876: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8091878: cyc -= 2; r2 = rd8(r4 + 0);
L_809187A: cyc -= 2; r14 = 0x807A87Eu;
L_809187C: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x809187Fu; pc = t & ~1u; goto out; }
L_809187E: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_8091880: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8091882: cyc -= 2; r1 = ldr16(r5 + 0);
L_8091884: cyc -= 2; r2 = rd8(r4 + 0);
L_8091886: cyc -= 2; r14 = 0x807A88Au;
L_8091888: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x809188Bu; pc = t & ~1u; goto out; }
L_809188A: cyc -= 2; r0 = 0x1A7u;
L_809188C: cyc -= 2; r1 = ldr16(r5 + 0);
L_809188E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8091890: cyc -= 2; r2 = rd8(r4 + 0);
L_8091892: cyc -= 2; r14 = 0x807A896u;
L_8091894: cyc -= 2; { u32 t = r14 + 1186; r14 = 0x8091897u; pc = t & ~1u; goto out; }
L_8091896: cyc -= 2; r0 = 0xD4u; NZ(r0);
L_8091898: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809189A: cyc -= 2; r1 = ldr16(r5 + 0);
L_809189C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_809189E: cyc -= 2; r2 = rd8(r4 + 0);
L_80918A0: cyc -= 2; r14 = 0x807A8A4u;
L_80918A2: cyc -= 2; { u32 t = r14 + 1172; r14 = 0x80918A5u; pc = t & ~1u; goto out; }
L_80918A4: cyc -= 2; r0 = 0x1A9u;
L_80918A6: cyc -= 2; r1 = ldr16(r5 + 0);
L_80918A8: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80918AA: cyc -= 2; r2 = rd8(r4 + 0);
L_80918AC: cyc -= 2; r14 = 0x807A8B0u;
L_80918AE: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x80918B1u; pc = t & ~1u; goto out; }
L_80918B0: cyc -= 2; r0 = 0xD5u; NZ(r0);
L_80918B2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80918B4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80918B6: cyc -= 2; ADDS(r1, r1, 0x41u);
L_80918B8: cyc -= 2; r2 = rd8(r4 + 0);
L_80918BA: cyc -= 2; r14 = 0x807A8BEu;
L_80918BC: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x80918BFu; pc = t & ~1u; goto out; }
L_80918BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80918C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7842(void)
{
    REGS();
    switch (pc) {
    case 0x80918D4u: goto L_80918D4;
    case 0x80918D6u: goto L_80918D6;
    case 0x80918D8u: goto L_80918D8;
    case 0x80918DAu: goto L_80918DA;
    case 0x80918DCu: goto L_80918DC;
    case 0x80918DEu: goto L_80918DE;
    case 0x80918E0u: goto L_80918E0;
    case 0x80918E2u: goto L_80918E2;
    case 0x80918E4u: goto L_80918E4;
    case 0x80918E6u: goto L_80918E6;
    case 0x80918E8u: goto L_80918E8;
    case 0x80918EAu: goto L_80918EA;
    case 0x80918ECu: goto L_80918EC;
    case 0x80918EEu: goto L_80918EE;
    case 0x80918F0u: goto L_80918F0;
    case 0x80918F2u: goto L_80918F2;
    case 0x80918F4u: goto L_80918F4;
    case 0x80918F6u: goto L_80918F6;
    case 0x80918F8u: goto L_80918F8;
    case 0x80918FAu: goto L_80918FA;
    case 0x80918FCu: goto L_80918FC;
    case 0x80918FEu: goto L_80918FE;
    case 0x8091900u: goto L_8091900;
    case 0x8091902u: goto L_8091902;
    case 0x8091904u: goto L_8091904;
    case 0x8091906u: goto L_8091906;
    case 0x8091908u: goto L_8091908;
    default: goto bad;
    }
L_80918D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80918D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80918D8: cyc -= 2; ADDS(r0, r0, 0x70u);
L_80918DA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80918DC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80918DE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80918E0: cyc -= 2; r1 = rd8(r1 + 0);
L_80918E2: cyc -= 2; r14 = 0x7FFF8E6u;
L_80918E4: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x80918E7u; pc = t & ~1u; goto out; }
L_80918E6: cyc -= 2; r1 = 0xD3u; NZ(r1);
L_80918E8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80918EA: cyc -= 2; CMP(r0, r1);
L_80918EC: cyc -= 2; if (!fz) goto L_8091908;
L_80918EE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80918F0: cyc -= 2; w8(r4 + 12, r0);
L_80918F2: cyc -= 2; r1 = rd8(r4 + 24);
L_80918F4: cyc -= 2; SUBS(r0, r0, 0x6u);
L_80918F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80918F8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80918FA: cyc -= 2; r0 |= r1; NZ(r0);
L_80918FC: cyc -= 2; w8(r4 + 24, r0);
L_80918FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091900: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8091902: cyc -= 2; r0 = ldr16(r0 + 0);
L_8091904: cyc -= 2; r14 = 0x807B908u;
L_8091906: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8091909u; pc = t & ~1u; goto out; }
L_8091908: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809190Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7843(void)
{
    REGS();
    switch (pc) {
    case 0x809190Cu: goto L_809190C;
    case 0x809190Eu: goto L_809190E;
    case 0x8091910u: goto L_8091910;
    case 0x8091912u: goto L_8091912;
    case 0x8091914u: goto L_8091914;
    case 0x8091916u: goto L_8091916;
    case 0x8091918u: goto L_8091918;
    case 0x809191Au: goto L_809191A;
    case 0x809191Cu: goto L_809191C;
    default: goto bad;
    }
L_809190C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809190E: cyc -= 2; r2 = 0x8121D54u;
L_8091910: cyc -= 2; r1 = rd8(r0 + 12);
L_8091912: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8091914: cyc -= 2; ADDS(r1, r1, r2);
L_8091916: cyc -= 2; r1 = ldr32(r1 + 0);
L_8091918: cyc -= 2; r14 = 0x800091Cu;
L_809191A: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x809191Du; pc = t & ~1u; goto out; }
L_809191C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809191Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7844(void)
{
    REGS();
    switch (pc) {
    case 0x8091924u: goto L_8091924;
    case 0x8091926u: goto L_8091926;
    case 0x8091928u: goto L_8091928;
    case 0x809192Au: goto L_809192A;
    case 0x809192Cu: goto L_809192C;
    case 0x809192Eu: goto L_809192E;
    case 0x8091930u: goto L_8091930;
    case 0x8091932u: goto L_8091932;
    case 0x8091934u: goto L_8091934;
    case 0x8091936u: goto L_8091936;
    case 0x8091938u: goto L_8091938;
    case 0x809193Au: goto L_809193A;
    case 0x809193Cu: goto L_809193C;
    case 0x809193Eu: goto L_809193E;
    case 0x8091940u: goto L_8091940;
    case 0x8091942u: goto L_8091942;
    case 0x8091944u: goto L_8091944;
    case 0x8091946u: goto L_8091946;
    case 0x8091948u: goto L_8091948;
    case 0x809194Au: goto L_809194A;
    case 0x809194Cu: goto L_809194C;
    case 0x809194Eu: goto L_809194E;
    case 0x8091950u: goto L_8091950;
    case 0x8091952u: goto L_8091952;
    case 0x8091954u: goto L_8091954;
    case 0x8091956u: goto L_8091956;
    case 0x8091958u: goto L_8091958;
    case 0x809195Au: goto L_809195A;
    case 0x809195Cu: goto L_809195C;
    case 0x809195Eu: goto L_809195E;
    case 0x8091960u: goto L_8091960;
    case 0x8091962u: goto L_8091962;
    case 0x8091964u: goto L_8091964;
    case 0x8091966u: goto L_8091966;
    case 0x8091968u: goto L_8091968;
    case 0x809196Au: goto L_809196A;
    case 0x809196Cu: goto L_809196C;
    case 0x809196Eu: goto L_809196E;
    case 0x8091970u: goto L_8091970;
    case 0x8091972u: goto L_8091972;
    case 0x8091974u: goto L_8091974;
    case 0x8091976u: goto L_8091976;
    case 0x8091978u: goto L_8091978;
    case 0x809197Au: goto L_809197A;
    case 0x809197Cu: goto L_809197C;
    case 0x809197Eu: goto L_809197E;
    case 0x8091980u: goto L_8091980;
    case 0x8091982u: goto L_8091982;
    case 0x8091984u: goto L_8091984;
    case 0x8091986u: goto L_8091986;
    case 0x8091988u: goto L_8091988;
    case 0x809198Au: goto L_809198A;
    case 0x809198Cu: goto L_809198C;
    case 0x809198Eu: goto L_809198E;
    case 0x8091990u: goto L_8091990;
    case 0x8091992u: goto L_8091992;
    case 0x8091994u: goto L_8091994;
    case 0x8091996u: goto L_8091996;
    case 0x8091998u: goto L_8091998;
    case 0x809199Au: goto L_809199A;
    case 0x809199Cu: goto L_809199C;
    case 0x809199Eu: goto L_809199E;
    case 0x80919A0u: goto L_80919A0;
    case 0x80919A2u: goto L_80919A2;
    case 0x80919A4u: goto L_80919A4;
    case 0x80919A6u: goto L_80919A6;
    case 0x80919A8u: goto L_80919A8;
    case 0x80919AAu: goto L_80919AA;
    case 0x80919ACu: goto L_80919AC;
    case 0x80919AEu: goto L_80919AE;
    case 0x80919B0u: goto L_80919B0;
    case 0x80919B2u: goto L_80919B2;
    case 0x80919B4u: goto L_80919B4;
    case 0x80919B6u: goto L_80919B6;
    case 0x80919B8u: goto L_80919B8;
    case 0x80919BAu: goto L_80919BA;
    case 0x80919BCu: goto L_80919BC;
    case 0x80919BEu: goto L_80919BE;
    case 0x80919C0u: goto L_80919C0;
    case 0x80919C2u: goto L_80919C2;
    case 0x80919C4u: goto L_80919C4;
    case 0x80919C6u: goto L_80919C6;
    case 0x80919C8u: goto L_80919C8;
    case 0x80919CAu: goto L_80919CA;
    case 0x80919CCu: goto L_80919CC;
    case 0x80919CEu: goto L_80919CE;
    case 0x80919D0u: goto L_80919D0;
    case 0x80919D2u: goto L_80919D2;
    case 0x80919D4u: goto L_80919D4;
    case 0x80919D6u: goto L_80919D6;
    case 0x80919D8u: goto L_80919D8;
    case 0x80919DAu: goto L_80919DA;
    case 0x80919DCu: goto L_80919DC;
    case 0x80919DEu: goto L_80919DE;
    case 0x80919E0u: goto L_80919E0;
    case 0x80919E2u: goto L_80919E2;
    case 0x80919E4u: goto L_80919E4;
    case 0x80919E6u: goto L_80919E6;
    case 0x80919E8u: goto L_80919E8;
    case 0x80919EAu: goto L_80919EA;
    case 0x80919ECu: goto L_80919EC;
    case 0x80919EEu: goto L_80919EE;
    case 0x80919F0u: goto L_80919F0;
    case 0x80919F2u: goto L_80919F2;
    case 0x80919F4u: goto L_80919F4;
    case 0x80919F6u: goto L_80919F6;
    case 0x80919F8u: goto L_80919F8;
    case 0x80919FAu: goto L_80919FA;
    case 0x80919FCu: goto L_80919FC;
    case 0x80919FEu: goto L_80919FE;
    case 0x8091A00u: goto L_8091A00;
    case 0x8091A02u: goto L_8091A02;
    default: goto bad;
    }
L_8091924: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8091926: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8091928: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809192A: cyc -= 2; r0 = ldr16(r0 + 0);
L_809192C: cyc -= 2; r14 = 0x807B930u;
L_809192E: cyc -= 2; { u32 t = r14 + 3288; r14 = 0x8091931u; pc = t & ~1u; goto out; }
L_8091930: cyc -= 2; CMP(r0, 0x0u);
L_8091932: cyc -= 2; if (fz) goto L_809194E;
L_8091934: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8091936: cyc -= 2; w8(r6 + 12, r0);
L_8091938: cyc -= 2; r0 = ldr16(r6 + 46);
L_809193A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_809193C: cyc -= 2; w16(r6 + 46, r0);
L_809193E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8091940: cyc -= 2; r14 = 0x8091944u;
L_8091942: cyc -= 2; { u32 t = r14 + 460; r14 = 0x8091945u; pc = t & ~1u; goto out; }
L_8091944: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8091946: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091948: cyc -= 2; r14 = 0x800394Cu;
L_809194A: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x809194Du; pc = t & ~1u; goto out; }
L_809194C: cyc -= 2; { pc = 0x8091A1Cu; goto out; }
L_809194E: cyc -= 2; r0 = rd8(r6 + 13);
L_8091950: cyc -= 2; CMP(r0, 0x0u);
L_8091952: cyc -= 2; if (!fz) { pc = 0x8091A0Cu; goto out; }
L_8091954: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091956: cyc -= 2; w8(r6 + 13, r1);
L_8091958: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809195A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809195C: cyc -= 2; w8(r0 + 0, r1);
L_809195E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8091960: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8091962: cyc -= 2; r1 = rd8(r2 + 0);
L_8091964: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8091966: cyc -= 2; SUBS(r0, 0u, r0);
L_8091968: cyc -= 2; r0 &= r1; NZ(r0);
L_809196A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809196C: cyc -= 2; r0 |= r1; NZ(r0);
L_809196E: cyc -= 2; w8(r2 + 0, r0);
L_8091970: cyc -= 2; r0 = ldr16(r6 + 46);
L_8091972: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8091974: cyc -= 2; w16(r6 + 46, r0);
L_8091976: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8091978: cyc -= 2; r14 = 0x801697Cu;
L_809197A: cyc -= 2; { u32 t = r14 + 204; r14 = 0x809197Du; pc = t & ~1u; goto out; }
L_809197C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809197E: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8091980: cyc -= 2; r3 = 0x3000BF0u;
L_8091982: cyc -= 2; r0 = ldr16(r3 + 6);
L_8091984: cyc -= 2; SUBS(r2, r2, r0);
L_8091986: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8091988: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809198A: cyc -= 2; r2 &= r4; NZ(r2);
L_809198C: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809198E: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8091990: cyc -= 2; r1 = ldr16(r3 + 8);
L_8091992: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8091994: cyc -= 2; SUBS(r0, r0, r1);
L_8091996: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8091998: cyc -= 2; r0 &= r4; NZ(r0);
L_809199A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809199C: cyc -= 2; r2 |= r0; NZ(r2);
L_809199E: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80919A0: cyc -= 2; ADDS(r5, r5, 0x70u);
L_80919A2: cyc -= 2; w16(r5 + 0, r2);
L_80919A4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80919A6: cyc -= 2; r2 = ldrsh(r6 + r0);
L_80919A8: cyc -= 2; r0 = ldr16(r3 + 6);
L_80919AA: cyc -= 2; SUBS(r2, r2, r0);
L_80919AC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80919AE: cyc -= 2; r2 &= r4; NZ(r2);
L_80919B0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80919B2: cyc -= 2; r0 = ldrsh(r6 + r1);
L_80919B4: cyc -= 2; r1 = ldr16(r3 + 8);
L_80919B6: cyc -= 2; SUBS(r1, r1, 0x8u);
L_80919B8: cyc -= 2; SUBS(r0, r0, r1);
L_80919BA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80919BC: cyc -= 2; r0 &= r4; NZ(r0);
L_80919BE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80919C0: cyc -= 2; r2 |= r0; NZ(r2);
L_80919C2: cyc -= 2; ADDS(r7, r6, 0x0u);
L_80919C4: cyc -= 2; ADDS(r7, r7, 0x72u);
L_80919C6: cyc -= 2; w16(r7 + 0, r2);
L_80919C8: cyc -= 2; r0 = ldr16(r5 + 0);
L_80919CA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80919CC: cyc -= 2; r14 = 0x7FFF9D0u;
L_80919CE: cyc -= 2; { u32 t = r14 + 2130; r14 = 0x80919D1u; pc = t & ~1u; goto out; }
L_80919D0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80919D2: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80919D4: cyc -= 2; w16(r1 + 0, r0);
L_80919D6: cyc -= 2; r0 = ldr16(r7 + 0);
L_80919D8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80919DA: cyc -= 2; r14 = 0x7FFF9DEu;
L_80919DC: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x80919DFu; pc = t & ~1u; goto out; }
L_80919DE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80919E0: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80919E2: cyc -= 2; w16(r1 + 0, r0);
L_80919E4: cyc -= 2; r4 = 0x4022u;
L_80919E6: cyc -= 2; r1 = ldr16(r5 + 0);
L_80919E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80919EA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80919EC: cyc -= 2; r14 = 0x7FFF9F0u;
L_80919EE: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80919F1u; pc = t & ~1u; goto out; }
L_80919F0: cyc -= 2; r1 = ldr16(r7 + 0);
L_80919F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80919F4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80919F6: cyc -= 2; r14 = 0x7FFF9FAu;
L_80919F8: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80919FBu; pc = t & ~1u; goto out; }
L_80919FA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80919FC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80919FE: cyc -= 2; r14 = 0x8003A02u;
L_8091A00: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x8091A03u; pc = t & ~1u; goto out; }
L_8091A02: cyc -= 2; { pc = 0x8091A1Cu; goto out; }
    pc = 0x8091A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7845(void)
{
    REGS();
    switch (pc) {
    case 0x8091A0Cu: goto L_8091A0C;
    case 0x8091A0Eu: goto L_8091A0E;
    case 0x8091A10u: goto L_8091A10;
    case 0x8091A12u: goto L_8091A12;
    case 0x8091A14u: goto L_8091A14;
    case 0x8091A16u: goto L_8091A16;
    case 0x8091A18u: goto L_8091A18;
    case 0x8091A1Au: goto L_8091A1A;
    case 0x8091A1Cu: goto L_8091A1C;
    default: goto bad;
    }
L_8091A0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091A0E: cyc -= 2; w8(r6 + 12, r0);
L_8091A10: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8091A12: cyc -= 2; r14 = 0x8091A16u;
L_8091A14: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8091A17u; pc = t & ~1u; goto out; }
L_8091A16: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8091A18: cyc -= 2; r14 = 0x8091A1Cu;
L_8091A1A: cyc -= 2; { u32 t = r14 + 168; r14 = 0x8091A1Du; pc = t & ~1u; goto out; }
L_8091A1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7846(void)
{
    REGS();
    switch (pc) {
    case 0x8091A20u: goto L_8091A20;
    case 0x8091A22u: goto L_8091A22;
    case 0x8091A24u: goto L_8091A24;
    case 0x8091A26u: goto L_8091A26;
    case 0x8091A28u: goto L_8091A28;
    case 0x8091A2Au: goto L_8091A2A;
    case 0x8091A2Cu: goto L_8091A2C;
    case 0x8091A2Eu: goto L_8091A2E;
    case 0x8091A30u: goto L_8091A30;
    case 0x8091A32u: goto L_8091A32;
    case 0x8091A34u: goto L_8091A34;
    default: goto bad;
    }
L_8091A20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091A22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091A24: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8091A26: cyc -= 2; r0 = ldr16(r0 + 0);
L_8091A28: cyc -= 2; r14 = 0x807BA2Cu;
L_8091A2A: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x8091A2Du; pc = t & ~1u; goto out; }
L_8091A2C: cyc -= 2; CMP(r0, 0x0u);
L_8091A2E: cyc -= 2; if (fz) goto L_8091A34;
L_8091A30: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8091A32: cyc -= 2; w8(r4 + 12, r0);
L_8091A34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091A36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7847(void)
{
    REGS();
    switch (pc) {
    case 0x8091A38u: goto L_8091A38;
    case 0x8091A3Au: goto L_8091A3A;
    case 0x8091A3Cu: goto L_8091A3C;
    case 0x8091A3Eu: goto L_8091A3E;
    case 0x8091A40u: goto L_8091A40;
    case 0x8091A42u: goto L_8091A42;
    case 0x8091A44u: goto L_8091A44;
    case 0x8091A46u: goto L_8091A46;
    case 0x8091A48u: goto L_8091A48;
    case 0x8091A4Au: goto L_8091A4A;
    case 0x8091A4Cu: goto L_8091A4C;
    case 0x8091A4Eu: goto L_8091A4E;
    case 0x8091A50u: goto L_8091A50;
    case 0x8091A52u: goto L_8091A52;
    case 0x8091A54u: goto L_8091A54;
    case 0x8091A56u: goto L_8091A56;
    case 0x8091A58u: goto L_8091A58;
    case 0x8091A5Au: goto L_8091A5A;
    case 0x8091A5Cu: goto L_8091A5C;
    case 0x8091A5Eu: goto L_8091A5E;
    case 0x8091A60u: goto L_8091A60;
    case 0x8091A62u: goto L_8091A62;
    case 0x8091A64u: goto L_8091A64;
    case 0x8091A66u: goto L_8091A66;
    case 0x8091A68u: goto L_8091A68;
    case 0x8091A6Au: goto L_8091A6A;
    case 0x8091A6Cu: goto L_8091A6C;
    case 0x8091A6Eu: goto L_8091A6E;
    case 0x8091A70u: goto L_8091A70;
    case 0x8091A72u: goto L_8091A72;
    case 0x8091A74u: goto L_8091A74;
    case 0x8091A76u: goto L_8091A76;
    case 0x8091A78u: goto L_8091A78;
    case 0x8091A7Au: goto L_8091A7A;
    case 0x8091A7Cu: goto L_8091A7C;
    case 0x8091A7Eu: goto L_8091A7E;
    case 0x8091A80u: goto L_8091A80;
    case 0x8091A82u: goto L_8091A82;
    case 0x8091A84u: goto L_8091A84;
    case 0x8091A86u: goto L_8091A86;
    case 0x8091A88u: goto L_8091A88;
    case 0x8091A8Au: goto L_8091A8A;
    default: goto bad;
    }
L_8091A38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091A3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091A3C: cyc -= 2; r14 = 0x8003A40u;
L_8091A3E: cyc -= 2; { u32 t = r14 + 2320; r14 = 0x8091A41u; pc = t & ~1u; goto out; }
L_8091A40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091A42: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8091A44: cyc -= 2; r1 = rd8(r0 + 0);
L_8091A46: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091A48: cyc -= 2; r0 &= r1; NZ(r0);
L_8091A4A: cyc -= 2; CMP(r0, 0x0u);
L_8091A4C: cyc -= 2; if (fz) goto L_8091A8A;
L_8091A4E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8091A50: cyc -= 2; w8(r4 + 12, r0);
L_8091A52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091A54: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8091A56: cyc -= 2; r0 = ldr16(r0 + 0);
L_8091A58: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091A5A: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8091A5C: cyc -= 2; r1 = ldr16(r1 + 0);
L_8091A5E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8091A60: cyc -= 2; r14 = 0x7FFFA64u;
L_8091A62: cyc -= 2; { u32 t = r14 + 1858; r14 = 0x8091A65u; pc = t & ~1u; goto out; }
L_8091A64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091A66: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8091A68: cyc -= 2; r0 = ldr16(r0 + 0);
L_8091A6A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091A6C: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8091A6E: cyc -= 2; r1 = ldr16(r1 + 0);
L_8091A70: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8091A72: cyc -= 2; r14 = 0x7FFFA76u;
L_8091A74: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8091A77u; pc = t & ~1u; goto out; }
L_8091A76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091A78: cyc -= 2; r14 = 0x8091A7Cu;
L_8091A7A: cyc -= 2; { u32 t = r14 + 108; r14 = 0x8091A7Du; pc = t & ~1u; goto out; }
L_8091A7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091A7E: cyc -= 2; r14 = 0x8091A82u;
L_8091A80: cyc -= 2; { u32 t = r14 + 142; r14 = 0x8091A83u; pc = t & ~1u; goto out; }
L_8091A82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091A84: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091A86: cyc -= 2; r14 = 0x8003A8Au;
L_8091A88: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x8091A8Bu; pc = t & ~1u; goto out; }
L_8091A8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091A8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7848(void)
{
    REGS();
    switch (pc) {
    case 0x8091A8Cu: goto L_8091A8C;
    default: goto bad;
    }
L_8091A8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8091A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7849(void)
{
    REGS();
    switch (pc) {
    case 0x8091A90u: goto L_8091A90;
    case 0x8091A92u: goto L_8091A92;
    case 0x8091A94u: goto L_8091A94;
    case 0x8091A96u: goto L_8091A96;
    case 0x8091A98u: goto L_8091A98;
    case 0x8091A9Au: goto L_8091A9A;
    case 0x8091A9Cu: goto L_8091A9C;
    case 0x8091A9Eu: goto L_8091A9E;
    case 0x8091AA0u: goto L_8091AA0;
    case 0x8091AA2u: goto L_8091AA2;
    case 0x8091AA4u: goto L_8091AA4;
    case 0x8091AA6u: goto L_8091AA6;
    case 0x8091AA8u: goto L_8091AA8;
    case 0x8091AAAu: goto L_8091AAA;
    case 0x8091AACu: goto L_8091AAC;
    case 0x8091AAEu: goto L_8091AAE;
    default: goto bad;
    }
L_8091A90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091A92: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8091A94: cyc -= 2; r1 = 0x30011E8u;
L_8091A96: cyc -= 2; r0 = 0x29F8u;
L_8091A98: cyc -= 2; ADDS(r3, r1, r0);
L_8091A9A: cyc -= 2; r0 = rd8(r1 + 8);
L_8091A9C: cyc -= 2; CMP(r0, 0x6u);
L_8091A9E: cyc -= 2; if (!fz) { pc = 0x8091AB8u; goto out; }
L_8091AA0: cyc -= 2; r0 = rd8(r1 + 9);
L_8091AA2: cyc -= 2; CMP(r0, 0x6Fu);
L_8091AA4: cyc -= 2; if (!fz) { pc = 0x8091AB8u; goto out; }
L_8091AA6: cyc -= 2; r0 = rd8(r1 + 10);
L_8091AA8: cyc -= 2; CMP(r0, 0x2u);
L_8091AAA: cyc -= 2; if (!fz) { pc = 0x8091AB8u; goto out; }
L_8091AAC: cyc -= 2; w32(r2 + 84, r1);
L_8091AAE: cyc -= 2; { pc = 0x8091AC2u; goto out; }
    pc = 0x8091AB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7850(void)
{
    REGS();
    switch (pc) {
    case 0x8091AB8u: goto L_8091AB8;
    case 0x8091ABAu: goto L_8091ABA;
    case 0x8091ABCu: goto L_8091ABC;
    case 0x8091ABEu: goto L_8091ABE;
    case 0x8091AC0u: goto L_8091AC0;
    case 0x8091AC2u: goto L_8091AC2;
    case 0x8091AC4u: goto L_8091AC4;
    case 0x8091AC6u: goto L_8091AC6;
    case 0x8091AC8u: goto L_8091AC8;
    case 0x8091ACAu: goto L_8091ACA;
    case 0x8091ACCu: goto L_8091ACC;
    case 0x8091ACEu: goto L_8091ACE;
    case 0x8091AD0u: goto L_8091AD0;
    case 0x8091AD2u: goto L_8091AD2;
    case 0x8091AD4u: goto L_8091AD4;
    case 0x8091AD6u: goto L_8091AD6;
    case 0x8091AD8u: goto L_8091AD8;
    case 0x8091ADAu: goto L_8091ADA;
    case 0x8091ADCu: goto L_8091ADC;
    case 0x8091ADEu: goto L_8091ADE;
    case 0x8091AE0u: goto L_8091AE0;
    case 0x8091AE2u: goto L_8091AE2;
    case 0x8091AE4u: goto L_8091AE4;
    case 0x8091AE6u: goto L_8091AE6;
    default: goto bad;
    }
L_8091AB8: cyc -= 2; ADDS(r1, r1, 0x88u);
L_8091ABA: cyc -= 2; CMP(r1, r3);
L_8091ABC: cyc -= 2; if (!fc) { pc = 0x8091A9Au; goto out; }
L_8091ABE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091AC0: cyc -= 2; w32(r2 + 84, r0);
L_8091AC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091AC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091AC6: cyc -= 2; r2 = ldr32(r0 + 84);
L_8091AC8: cyc -= 2; CMP(r2, 0x0u);
L_8091ACA: cyc -= 2; if (fz) goto L_8091AE6;
L_8091ACC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8091ACE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8091AD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091AD2: cyc -= 2; w8(r1 + 0, r0);
L_8091AD4: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8091AD6: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8091AD8: cyc -= 2; r0 = rd8(r3 + 0);
L_8091ADA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8091ADC: cyc -= 2; r0 |= r1; NZ(r0);
L_8091ADE: cyc -= 2; w8(r3 + 0, r0);
L_8091AE0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8091AE2: cyc -= 2; r14 = 0x8015AE6u;
L_8091AE4: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x8091AE7u; pc = t & ~1u; goto out; }
L_8091AE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091AE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7851(void)
{
    REGS();
    switch (pc) {
    case 0x8091AE8u: goto L_8091AE8;
    case 0x8091AEAu: goto L_8091AEA;
    case 0x8091AECu: goto L_8091AEC;
    case 0x8091AEEu: goto L_8091AEE;
    case 0x8091AF0u: goto L_8091AF0;
    case 0x8091AF2u: goto L_8091AF2;
    case 0x8091AF4u: goto L_8091AF4;
    case 0x8091AF6u: goto L_8091AF6;
    case 0x8091AF8u: goto L_8091AF8;
    case 0x8091AFAu: goto L_8091AFA;
    case 0x8091AFCu: goto L_8091AFC;
    case 0x8091AFEu: goto L_8091AFE;
    case 0x8091B00u: goto L_8091B00;
    case 0x8091B02u: goto L_8091B02;
    case 0x8091B04u: goto L_8091B04;
    case 0x8091B06u: goto L_8091B06;
    case 0x8091B08u: goto L_8091B08;
    case 0x8091B0Au: goto L_8091B0A;
    case 0x8091B0Cu: goto L_8091B0C;
    case 0x8091B0Eu: goto L_8091B0E;
    case 0x8091B10u: goto L_8091B10;
    case 0x8091B12u: goto L_8091B12;
    case 0x8091B14u: goto L_8091B14;
    case 0x8091B16u: goto L_8091B16;
    case 0x8091B18u: goto L_8091B18;
    case 0x8091B1Au: goto L_8091B1A;
    case 0x8091B1Cu: goto L_8091B1C;
    case 0x8091B1Eu: goto L_8091B1E;
    case 0x8091B20u: goto L_8091B20;
    case 0x8091B22u: goto L_8091B22;
    case 0x8091B24u: goto L_8091B24;
    case 0x8091B26u: goto L_8091B26;
    case 0x8091B28u: goto L_8091B28;
    case 0x8091B2Au: goto L_8091B2A;
    case 0x8091B2Cu: goto L_8091B2C;
    case 0x8091B2Eu: goto L_8091B2E;
    default: goto bad;
    }
L_8091AE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091AEA: cyc -= 2; r2 = ldr32(r0 + 84);
L_8091AEC: cyc -= 2; CMP(r2, 0x0u);
L_8091AEE: cyc -= 2; if (fz) goto L_8091B0E;
L_8091AF0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8091AF2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8091AF4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8091AF6: cyc -= 2; w8(r1 + 0, r0);
L_8091AF8: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8091AFA: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8091AFC: cyc -= 2; r1 = rd8(r3 + 0);
L_8091AFE: cyc -= 2; SUBS(r0, r0, 0xAu);
L_8091B00: cyc -= 2; r0 &= r1; NZ(r0);
L_8091B02: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8091B04: cyc -= 2; r0 |= r1; NZ(r0);
L_8091B06: cyc -= 2; w8(r3 + 0, r0);
L_8091B08: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8091B0A: cyc -= 2; r14 = 0x8015B0Eu;
L_8091B0C: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x8091B0Fu; pc = t & ~1u; goto out; }
L_8091B0E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091B10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091B12: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8091B14: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8091B16: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8091B18: cyc -= 2; w8(r2 + 0, r1);
L_8091B1A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8091B1C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8091B1E: cyc -= 2; r2 = rd8(r3 + 0);
L_8091B20: cyc -= 2; SUBS(r1, r1, 0xAu);
L_8091B22: cyc -= 2; r1 &= r2; NZ(r1);
L_8091B24: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8091B26: cyc -= 2; r1 |= r2; NZ(r1);
L_8091B28: cyc -= 2; w8(r3 + 0, r1);
L_8091B2A: cyc -= 2; r14 = 0x8015B2Eu;
L_8091B2C: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x8091B2Fu; pc = t & ~1u; goto out; }
L_8091B2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091B30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7852(void)
{
    REGS();
    switch (pc) {
    case 0x8091B30u: goto L_8091B30;
    case 0x8091B32u: goto L_8091B32;
    case 0x8091B34u: goto L_8091B34;
    case 0x8091B36u: goto L_8091B36;
    case 0x8091B38u: goto L_8091B38;
    case 0x8091B3Au: goto L_8091B3A;
    case 0x8091B3Cu: goto L_8091B3C;
    case 0x8091B3Eu: goto L_8091B3E;
    case 0x8091B40u: goto L_8091B40;
    case 0x8091B42u: goto L_8091B42;
    case 0x8091B44u: goto L_8091B44;
    case 0x8091B46u: goto L_8091B46;
    case 0x8091B48u: goto L_8091B48;
    default: goto bad;
    }
L_8091B30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091B32: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8091B34: cyc -= 2; r0 = rd8(r1 + 10);
L_8091B36: cyc -= 2; CMP(r0, 0x0u);
L_8091B38: cyc -= 2; if (!fz) goto L_8091B42;
L_8091B3A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8091B3C: cyc -= 2; r14 = 0x8091B40u;
L_8091B3E: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8091B41u; pc = t & ~1u; goto out; }
L_8091B40: cyc -= 2; goto L_8091B48;
L_8091B42: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8091B44: cyc -= 2; r14 = 0x8091B48u;
L_8091B46: cyc -= 2; { u32 t = r14 + 208; r14 = 0x8091B49u; pc = t & ~1u; goto out; }
L_8091B48: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091B4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7853(void)
{
    REGS();
    switch (pc) {
    case 0x8091B4Cu: goto L_8091B4C;
    case 0x8091B4Eu: goto L_8091B4E;
    case 0x8091B50u: goto L_8091B50;
    case 0x8091B52u: goto L_8091B52;
    case 0x8091B54u: goto L_8091B54;
    case 0x8091B56u: goto L_8091B56;
    case 0x8091B58u: goto L_8091B58;
    case 0x8091B5Au: goto L_8091B5A;
    case 0x8091B5Cu: goto L_8091B5C;
    default: goto bad;
    }
L_8091B4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091B4E: cyc -= 2; r2 = 0x8121D8Cu;
L_8091B50: cyc -= 2; r1 = rd8(r0 + 12);
L_8091B52: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8091B54: cyc -= 2; ADDS(r1, r1, r2);
L_8091B56: cyc -= 2; r1 = ldr32(r1 + 0);
L_8091B58: cyc -= 2; r14 = 0x8000B5Cu;
L_8091B5A: cyc -= 2; { u32 t = r14 + 992; r14 = 0x8091B5Du; pc = t & ~1u; goto out; }
L_8091B5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7854(void)
{
    REGS();
    switch (pc) {
    case 0x8091B64u: goto L_8091B64;
    case 0x8091B66u: goto L_8091B66;
    case 0x8091B68u: goto L_8091B68;
    case 0x8091B6Au: goto L_8091B6A;
    case 0x8091B6Cu: goto L_8091B6C;
    case 0x8091B6Eu: goto L_8091B6E;
    case 0x8091B70u: goto L_8091B70;
    case 0x8091B72u: goto L_8091B72;
    case 0x8091B74u: goto L_8091B74;
    case 0x8091B76u: goto L_8091B76;
    case 0x8091B78u: goto L_8091B78;
    case 0x8091B7Au: goto L_8091B7A;
    case 0x8091B7Cu: goto L_8091B7C;
    case 0x8091B7Eu: goto L_8091B7E;
    case 0x8091B80u: goto L_8091B80;
    case 0x8091B82u: goto L_8091B82;
    case 0x8091B84u: goto L_8091B84;
    case 0x8091B86u: goto L_8091B86;
    case 0x8091B88u: goto L_8091B88;
    case 0x8091B8Au: goto L_8091B8A;
    case 0x8091B8Cu: goto L_8091B8C;
    case 0x8091B8Eu: goto L_8091B8E;
    case 0x8091B90u: goto L_8091B90;
    case 0x8091B92u: goto L_8091B92;
    case 0x8091B94u: goto L_8091B94;
    case 0x8091B96u: goto L_8091B96;
    case 0x8091B98u: goto L_8091B98;
    case 0x8091B9Au: goto L_8091B9A;
    case 0x8091B9Cu: goto L_8091B9C;
    case 0x8091B9Eu: goto L_8091B9E;
    case 0x8091BA0u: goto L_8091BA0;
    case 0x8091BA2u: goto L_8091BA2;
    case 0x8091BA4u: goto L_8091BA4;
    case 0x8091BA6u: goto L_8091BA6;
    case 0x8091BA8u: goto L_8091BA8;
    case 0x8091BAAu: goto L_8091BAA;
    case 0x8091BACu: goto L_8091BAC;
    case 0x8091BAEu: goto L_8091BAE;
    case 0x8091BB0u: goto L_8091BB0;
    case 0x8091BB2u: goto L_8091BB2;
    case 0x8091BB4u: goto L_8091BB4;
    default: goto bad;
    }
L_8091B64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091B66: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091B68: cyc -= 2; w8(r0 + 12, r1);
L_8091B6A: cyc -= 2; r14 = 0x8091B6Eu;
L_8091B6C: cyc -= 2; { u32 t = r14 + 778; r14 = 0x8091B6Fu; pc = t & ~1u; goto out; }
L_8091B6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091B70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091B72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091B74: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8091B76: cyc -= 2; r0 = rd8(r0 + 0);
L_8091B78: cyc -= 2; CMP(r0, 0x0u);
L_8091B7A: cyc -= 2; if (fz) goto L_8091BB4;
L_8091B7C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8091B7E: cyc -= 2; w8(r4 + 12, r0);
L_8091B80: cyc -= 2; r0 = 0xB0u; NZ(r0);
L_8091B82: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8091B84: cyc -= 2; w32(r4 + 32, r0);
L_8091B86: cyc -= 2; r1 = rd8(r4 + 24);
L_8091B88: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8091B8A: cyc -= 2; SUBS(r0, 0u, r0);
L_8091B8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8091B8E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091B90: cyc -= 2; r0 |= r1; NZ(r0);
L_8091B92: cyc -= 2; w8(r4 + 24, r0);
L_8091B94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091B96: cyc -= 2; r14 = 0x8015B9Au;
L_8091B98: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x8091B9Bu; pc = t & ~1u; goto out; }
L_8091B9A: cyc -= 2; r0 = ldr32(r4 + 84);
L_8091B9C: cyc -= 2; r1 = rd8(r0 + 20);
L_8091B9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091BA0: cyc -= 2; r14 = 0x8003BA4u;
L_8091BA2: cyc -= 2; { u32 t = r14 + 1952; r14 = 0x8091BA5u; pc = t & ~1u; goto out; }
L_8091BA4: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_8091BA6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8091BA8: cyc -= 2; r14 = 0x8003BACu;
L_8091BAA: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x8091BADu; pc = t & ~1u; goto out; }
L_8091BAC: cyc -= 2; r0 = ldr32(r4 + 84);
L_8091BAE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8091BB0: cyc -= 2; r14 = 0x8003BB4u;
L_8091BB2: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x8091BB5u; pc = t & ~1u; goto out; }
L_8091BB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7855(void)
{
    REGS();
    switch (pc) {
    case 0x8091BB8u: goto L_8091BB8;
    case 0x8091BBAu: goto L_8091BBA;
    case 0x8091BBCu: goto L_8091BBC;
    case 0x8091BBEu: goto L_8091BBE;
    case 0x8091BC0u: goto L_8091BC0;
    case 0x8091BC2u: goto L_8091BC2;
    case 0x8091BC4u: goto L_8091BC4;
    case 0x8091BC6u: goto L_8091BC6;
    case 0x8091BC8u: goto L_8091BC8;
    case 0x8091BCAu: goto L_8091BCA;
    case 0x8091BCCu: goto L_8091BCC;
    case 0x8091BCEu: goto L_8091BCE;
    case 0x8091BD0u: goto L_8091BD0;
    case 0x8091BD2u: goto L_8091BD2;
    case 0x8091BD4u: goto L_8091BD4;
    case 0x8091BD6u: goto L_8091BD6;
    case 0x8091BD8u: goto L_8091BD8;
    case 0x8091BDAu: goto L_8091BDA;
    case 0x8091BDCu: goto L_8091BDC;
    case 0x8091BDEu: goto L_8091BDE;
    case 0x8091BE0u: goto L_8091BE0;
    case 0x8091BE2u: goto L_8091BE2;
    case 0x8091BE4u: goto L_8091BE4;
    case 0x8091BE6u: goto L_8091BE6;
    case 0x8091BE8u: goto L_8091BE8;
    case 0x8091BEAu: goto L_8091BEA;
    case 0x8091BECu: goto L_8091BEC;
    case 0x8091BEEu: goto L_8091BEE;
    case 0x8091BF0u: goto L_8091BF0;
    case 0x8091BF2u: goto L_8091BF2;
    case 0x8091BF4u: goto L_8091BF4;
    case 0x8091BF6u: goto L_8091BF6;
    case 0x8091BF8u: goto L_8091BF8;
    case 0x8091BFAu: goto L_8091BFA;
    case 0x8091BFCu: goto L_8091BFC;
    case 0x8091BFEu: goto L_8091BFE;
    case 0x8091C00u: goto L_8091C00;
    case 0x8091C02u: goto L_8091C02;
    case 0x8091C04u: goto L_8091C04;
    case 0x8091C06u: goto L_8091C06;
    case 0x8091C08u: goto L_8091C08;
    case 0x8091C0Au: goto L_8091C0A;
    case 0x8091C0Cu: goto L_8091C0C;
    case 0x8091C0Eu: goto L_8091C0E;
    case 0x8091C10u: goto L_8091C10;
    case 0x8091C12u: goto L_8091C12;
    default: goto bad;
    }
L_8091BB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091BBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091BBC: cyc -= 2; r1 = 0x90u; NZ(r1);
L_8091BBE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8091BC0: cyc -= 2; r14 = 0x8003BC4u;
L_8091BC2: cyc -= 2; { u32 t = r14 + 1176; r14 = 0x8091BC5u; pc = t & ~1u; goto out; }
L_8091BC4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8091BC6: cyc -= 2; CMP(r2, 0x0u);
L_8091BC8: cyc -= 2; if (!fz) goto L_8091BF6;
L_8091BCA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091BCC: cyc -= 2; w8(r4 + 12, r0);
L_8091BCE: cyc -= 2; r1 = rd8(r4 + 24);
L_8091BD0: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8091BD2: cyc -= 2; r0 &= r1; NZ(r0);
L_8091BD4: cyc -= 2; w8(r4 + 24, r0);
L_8091BD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091BD8: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8091BDA: cyc -= 2; w8(r0 + 0, r2);
L_8091BDC: cyc -= 2; r0 = ldr32(r4 + 84);
L_8091BDE: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8091BE0: cyc -= 2; w8(r0 + 0, r2);
L_8091BE2: cyc -= 2; r0 = ldr32(r4 + 84);
L_8091BE4: cyc -= 2; r1 = rd8(r0 + 20);
L_8091BE6: cyc -= 2; r14 = 0x8003BEAu;
L_8091BE8: cyc -= 2; { u32 t = r14 + 1806; r14 = 0x8091BEBu; pc = t & ~1u; goto out; }
L_8091BEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091BEC: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8091BEE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8091BF0: cyc -= 2; r14 = 0x80A1BF4u;
L_8091BF2: cyc -= 2; { u32 t = r14 + 1492; r14 = 0x8091BF5u; pc = t & ~1u; goto out; }
L_8091BF4: cyc -= 2; goto L_8091C12;
L_8091BF6: cyc -= 2; r1 = ldr32(r4 + 32);
L_8091BF8: cyc -= 2; r0 = 0x17FFFu;
L_8091BFA: cyc -= 2; CMP(r1, r0);
L_8091BFC: cyc -= 2; if (!fz && fn == fv) goto L_8091C12;
L_8091BFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091C00: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8091C02: cyc -= 2; r1 = rd8(r0 + 0);
L_8091C04: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091C06: cyc -= 2; r0 &= r1; NZ(r0);
L_8091C08: cyc -= 2; CMP(r0, 0x0u);
L_8091C0A: cyc -= 2; if (!fz) goto L_8091C12;
L_8091C0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091C0E: cyc -= 2; r14 = 0x8003C12u;
L_8091C10: cyc -= 2; { u32 t = r14 + 1854; r14 = 0x8091C13u; pc = t & ~1u; goto out; }
L_8091C12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7856(void)
{
    REGS();
    switch (pc) {
    case 0x8091C18u: goto L_8091C18;
    case 0x8091C1Au: goto L_8091C1A;
    case 0x8091C1Cu: goto L_8091C1C;
    case 0x8091C1Eu: goto L_8091C1E;
    case 0x8091C20u: goto L_8091C20;
    case 0x8091C22u: goto L_8091C22;
    case 0x8091C24u: goto L_8091C24;
    case 0x8091C26u: goto L_8091C26;
    case 0x8091C28u: goto L_8091C28;
    case 0x8091C2Au: goto L_8091C2A;
    case 0x8091C2Cu: goto L_8091C2C;
    case 0x8091C2Eu: goto L_8091C2E;
    case 0x8091C30u: goto L_8091C30;
    case 0x8091C32u: goto L_8091C32;
    case 0x8091C34u: goto L_8091C34;
    case 0x8091C36u: goto L_8091C36;
    default: goto bad;
    }
L_8091C18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091C1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091C1C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091C1E: cyc -= 2; w8(r4 + 15, r0);
L_8091C20: cyc -= 2; r1 = 0x8121D98u;
L_8091C22: cyc -= 2; r0 = rd8(r4 + 12);
L_8091C24: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8091C26: cyc -= 2; ADDS(r0, r0, r1);
L_8091C28: cyc -= 2; r1 = ldr32(r0 + 0);
L_8091C2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091C2C: cyc -= 2; r14 = 0x8000C30u;
L_8091C2E: cyc -= 2; { u32 t = r14 + 780; r14 = 0x8091C31u; pc = t & ~1u; goto out; }
L_8091C30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091C32: cyc -= 2; r14 = 0x8091C36u;
L_8091C34: cyc -= 2; { u32 t = r14 + 898; r14 = 0x8091C37u; pc = t & ~1u; goto out; }
L_8091C36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7857(void)
{
    REGS();
    switch (pc) {
    case 0x8091C3Cu: goto L_8091C3C;
    case 0x8091C3Eu: goto L_8091C3E;
    case 0x8091C40u: goto L_8091C40;
    case 0x8091C42u: goto L_8091C42;
    case 0x8091C44u: goto L_8091C44;
    case 0x8091C46u: goto L_8091C46;
    case 0x8091C48u: goto L_8091C48;
    case 0x8091C4Au: goto L_8091C4A;
    case 0x8091C4Cu: goto L_8091C4C;
    case 0x8091C4Eu: goto L_8091C4E;
    case 0x8091C50u: goto L_8091C50;
    case 0x8091C52u: goto L_8091C52;
    case 0x8091C54u: goto L_8091C54;
    case 0x8091C56u: goto L_8091C56;
    case 0x8091C58u: goto L_8091C58;
    case 0x8091C5Au: goto L_8091C5A;
    case 0x8091C5Cu: goto L_8091C5C;
    case 0x8091C5Eu: goto L_8091C5E;
    case 0x8091C60u: goto L_8091C60;
    case 0x8091C62u: goto L_8091C62;
    case 0x8091C64u: goto L_8091C64;
    case 0x8091C66u: goto L_8091C66;
    case 0x8091C68u: goto L_8091C68;
    case 0x8091C6Au: goto L_8091C6A;
    case 0x8091C6Cu: goto L_8091C6C;
    case 0x8091C6Eu: goto L_8091C6E;
    default: goto bad;
    }
L_8091C3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091C3E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8091C40: cyc -= 2; r0 = rd8(r2 + 11);
L_8091C42: cyc -= 2; w8(r2 + 20, r0);
L_8091C44: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8091C46: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8091C48: cyc -= 2; r0 = rd8(r3 + 0);
L_8091C4A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8091C4C: cyc -= 2; r0 |= r1; NZ(r0);
L_8091C4E: cyc -= 2; w8(r3 + 0, r0);
L_8091C50: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8091C52: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8091C54: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8091C56: cyc -= 2; w8(r1 + 0, r0);
L_8091C58: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8091C5A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8091C5C: cyc -= 2; w8(r1 + 0, r0);
L_8091C5E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8091C60: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8091C62: cyc -= 2; w8(r1 + 0, r0);
L_8091C64: cyc -= 2; r0 = 0x80FC7C4u;
L_8091C66: cyc -= 2; w32(r2 + 72, r0);
L_8091C68: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8091C6A: cyc -= 2; r14 = 0x8091C6Eu;
L_8091C6C: cyc -= 2; { u32 t = r14 + 690; r14 = 0x8091C6Fu; pc = t & ~1u; goto out; }
L_8091C6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091C70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7858(void)
{
    REGS();
    switch (pc) {
    case 0x8091C74u: goto L_8091C74;
    case 0x8091C76u: goto L_8091C76;
    case 0x8091C78u: goto L_8091C78;
    case 0x8091C7Au: goto L_8091C7A;
    case 0x8091C7Cu: goto L_8091C7C;
    case 0x8091C7Eu: goto L_8091C7E;
    case 0x8091C80u: goto L_8091C80;
    case 0x8091C82u: goto L_8091C82;
    case 0x8091C84u: goto L_8091C84;
    case 0x8091C86u: goto L_8091C86;
    case 0x8091C88u: goto L_8091C88;
    case 0x8091C8Au: goto L_8091C8A;
    case 0x8091C8Cu: goto L_8091C8C;
    case 0x8091C8Eu: goto L_8091C8E;
    case 0x8091C90u: goto L_8091C90;
    case 0x8091C92u: goto L_8091C92;
    case 0x8091C94u: goto L_8091C94;
    case 0x8091C96u: goto L_8091C96;
    case 0x8091C98u: goto L_8091C98;
    case 0x8091C9Au: goto L_8091C9A;
    case 0x8091C9Cu: goto L_8091C9C;
    case 0x8091C9Eu: goto L_8091C9E;
    case 0x8091CA0u: goto L_8091CA0;
    case 0x8091CA2u: goto L_8091CA2;
    case 0x8091CA4u: goto L_8091CA4;
    case 0x8091CA6u: goto L_8091CA6;
    case 0x8091CA8u: goto L_8091CA8;
    case 0x8091CAAu: goto L_8091CAA;
    case 0x8091CACu: goto L_8091CAC;
    case 0x8091CAEu: goto L_8091CAE;
    case 0x8091CB0u: goto L_8091CB0;
    case 0x8091CB2u: goto L_8091CB2;
    case 0x8091CB4u: goto L_8091CB4;
    case 0x8091CB6u: goto L_8091CB6;
    default: goto bad;
    }
L_8091C74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091C76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091C78: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8091C7A: cyc -= 2; r0 = rd8(r0 + 0);
L_8091C7C: cyc -= 2; CMP(r0, 0x3u);
L_8091C7E: cyc -= 2; if (fz) goto L_8091CB6;
L_8091C80: cyc -= 2; r0 = rd8(r4 + 13);
L_8091C82: cyc -= 2; CMP(r0, 0x0u);
L_8091C84: cyc -= 2; if (!fz) goto L_8091C9A;
L_8091C86: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091C88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091C8A: cyc -= 2; w8(r4 + 13, r0);
L_8091C8C: cyc -= 2; r0 = rd8(r4 + 20);
L_8091C8E: cyc -= 2; r0 ^= r1; NZ(r0);
L_8091C90: cyc -= 2; w8(r4 + 20, r0);
L_8091C92: cyc -= 2; r1 = rd8(r4 + 20);
L_8091C94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091C96: cyc -= 2; r14 = 0x8003C9Au;
L_8091C98: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x8091C9Bu; pc = t & ~1u; goto out; }
L_8091C9A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091C9C: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8091C9E: cyc -= 2; r0 = rd8(r1 + 0);
L_8091CA0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8091CA2: cyc -= 2; w8(r1 + 0, r0);
L_8091CA4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8091CA6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8091CA8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8091CAA: cyc -= 2; SUBS(r1, 0u, r1);
L_8091CAC: cyc -= 2; CMP(r0, r1);
L_8091CAE: cyc -= 2; if (!fz) goto L_8091CB6;
L_8091CB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091CB2: cyc -= 2; r14 = 0x8091CB6u;
L_8091CB4: cyc -= 2; { u32 t = r14 + 618; r14 = 0x8091CB7u; pc = t & ~1u; goto out; }
L_8091CB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091CB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7859(void)
{
    REGS();
    switch (pc) {
    case 0x8091CB8u: goto L_8091CB8;
    case 0x8091CBAu: goto L_8091CBA;
    case 0x8091CBCu: goto L_8091CBC;
    case 0x8091CBEu: goto L_8091CBE;
    case 0x8091CC0u: goto L_8091CC0;
    case 0x8091CC2u: goto L_8091CC2;
    case 0x8091CC4u: goto L_8091CC4;
    case 0x8091CC6u: goto L_8091CC6;
    case 0x8091CC8u: goto L_8091CC8;
    case 0x8091CCAu: goto L_8091CCA;
    case 0x8091CCCu: goto L_8091CCC;
    case 0x8091CCEu: goto L_8091CCE;
    case 0x8091CD0u: goto L_8091CD0;
    case 0x8091CD2u: goto L_8091CD2;
    case 0x8091CD4u: goto L_8091CD4;
    case 0x8091CD6u: goto L_8091CD6;
    case 0x8091CD8u: goto L_8091CD8;
    case 0x8091CDAu: goto L_8091CDA;
    case 0x8091CDCu: goto L_8091CDC;
    case 0x8091CDEu: goto L_8091CDE;
    case 0x8091CE0u: goto L_8091CE0;
    case 0x8091CE2u: goto L_8091CE2;
    case 0x8091CE4u: goto L_8091CE4;
    case 0x8091CE6u: goto L_8091CE6;
    case 0x8091CE8u: goto L_8091CE8;
    case 0x8091CEAu: goto L_8091CEA;
    case 0x8091CECu: goto L_8091CEC;
    case 0x8091CEEu: goto L_8091CEE;
    default: goto bad;
    }
L_8091CB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091CBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091CBC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8091CBE: cyc -= 2; r0 = rd8(r0 + 0);
L_8091CC0: cyc -= 2; CMP(r0, 0x9Du);
L_8091CC2: cyc -= 2; if (!fz) goto L_8091CCC;
L_8091CC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091CC6: cyc -= 2; r14 = 0x8091CCAu;
L_8091CC8: cyc -= 2; { u32 t = r14 + 554; r14 = 0x8091CCBu; pc = t & ~1u; goto out; }
L_8091CCA: cyc -= 2; goto L_8091CEE;
L_8091CCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091CCE: cyc -= 2; r14 = 0x8091CD2u;
L_8091CD0: cyc -= 2; { u32 t = r14 + 670; r14 = 0x8091CD3u; pc = t & ~1u; goto out; }
L_8091CD2: cyc -= 2; CMP(r0, 0x0u);
L_8091CD4: cyc -= 2; if (fz) goto L_8091CEE;
L_8091CD6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8091CD8: cyc -= 2; w8(r4 + 12, r0);
L_8091CDA: cyc -= 2; r1 = rd8(r4 + 16);
L_8091CDC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8091CDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8091CE0: cyc -= 2; w8(r4 + 16, r0);
L_8091CE2: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8091CE4: cyc -= 2; w8(r4 + 14, r0);
L_8091CE6: cyc -= 2; r0 = 0x3003F80u;
L_8091CE8: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8091CEA: cyc -= 2; r1 = 0xFDu; NZ(r1);
L_8091CEC: cyc -= 2; w8(r0 + 0, r1);
L_8091CEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091CF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7860(void)
{
    REGS();
    switch (pc) {
    case 0x8091CF4u: goto L_8091CF4;
    case 0x8091CF6u: goto L_8091CF6;
    case 0x8091CF8u: goto L_8091CF8;
    case 0x8091CFAu: goto L_8091CFA;
    case 0x8091CFCu: goto L_8091CFC;
    case 0x8091CFEu: goto L_8091CFE;
    case 0x8091D00u: goto L_8091D00;
    case 0x8091D02u: goto L_8091D02;
    case 0x8091D04u: goto L_8091D04;
    case 0x8091D06u: goto L_8091D06;
    case 0x8091D08u: goto L_8091D08;
    case 0x8091D0Au: goto L_8091D0A;
    case 0x8091D0Cu: goto L_8091D0C;
    case 0x8091D0Eu: goto L_8091D0E;
    case 0x8091D10u: goto L_8091D10;
    case 0x8091D12u: goto L_8091D12;
    case 0x8091D14u: goto L_8091D14;
    case 0x8091D16u: goto L_8091D16;
    case 0x8091D18u: goto L_8091D18;
    case 0x8091D1Au: goto L_8091D1A;
    case 0x8091D1Cu: goto L_8091D1C;
    case 0x8091D1Eu: goto L_8091D1E;
    case 0x8091D20u: goto L_8091D20;
    case 0x8091D22u: goto L_8091D22;
    case 0x8091D24u: goto L_8091D24;
    case 0x8091D26u: goto L_8091D26;
    case 0x8091D28u: goto L_8091D28;
    case 0x8091D2Au: goto L_8091D2A;
    case 0x8091D2Cu: goto L_8091D2C;
    case 0x8091D2Eu: goto L_8091D2E;
    case 0x8091D30u: goto L_8091D30;
    case 0x8091D32u: goto L_8091D32;
    case 0x8091D34u: goto L_8091D34;
    case 0x8091D36u: goto L_8091D36;
    default: goto bad;
    }
L_8091CF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091CF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091CF8: cyc -= 2; r14 = 0x8091CFCu;
L_8091CFA: cyc -= 2; { u32 t = r14 + 628; r14 = 0x8091CFDu; pc = t & ~1u; goto out; }
L_8091CFC: cyc -= 2; CMP(r0, 0x0u);
L_8091CFE: cyc -= 2; if (fz) goto L_8091D08;
L_8091D00: cyc -= 2; r0 = 0x3003F80u;
L_8091D02: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8091D04: cyc -= 2; r1 = 0xFDu; NZ(r1);
L_8091D06: cyc -= 2; w8(r0 + 0, r1);
L_8091D08: cyc -= 2; r0 = rd8(r4 + 14);
L_8091D0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8091D0C: cyc -= 2; w8(r4 + 14, r0);
L_8091D0E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8091D10: cyc -= 2; CMP(r0, 0x0u);
L_8091D12: cyc -= 2; if (!fz) goto L_8091D36;
L_8091D14: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8091D16: cyc -= 2; w8(r4 + 12, r0);
L_8091D18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091D1A: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8091D1C: cyc -= 2; r1 = ldr16(r0 + 0);
L_8091D1E: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8091D20: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8091D22: cyc -= 2; w16(r0 + 0, r1);
L_8091D24: cyc -= 2; SUBS(r0, r0, 0xDu);
L_8091D26: cyc -= 2; w8(r0 + 0, r2);
L_8091D28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091D2A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8091D2C: cyc -= 2; r14 = 0x8003D30u;
L_8091D2E: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x8091D31u; pc = t & ~1u; goto out; }
L_8091D30: cyc -= 2; r0 = 0x17Bu;
L_8091D32: cyc -= 2; r14 = 0x8003D36u;
L_8091D34: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8091D37u; pc = t & ~1u; goto out; }
L_8091D36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091D38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7861(void)
{
    REGS();
    switch (pc) {
    case 0x8091D40u: goto L_8091D40;
    case 0x8091D42u: goto L_8091D42;
    case 0x8091D44u: goto L_8091D44;
    case 0x8091D46u: goto L_8091D46;
    case 0x8091D48u: goto L_8091D48;
    case 0x8091D4Au: goto L_8091D4A;
    case 0x8091D4Cu: goto L_8091D4C;
    case 0x8091D4Eu: goto L_8091D4E;
    case 0x8091D50u: goto L_8091D50;
    case 0x8091D52u: goto L_8091D52;
    case 0x8091D54u: goto L_8091D54;
    case 0x8091D56u: goto L_8091D56;
    case 0x8091D58u: goto L_8091D58;
    case 0x8091D5Au: goto L_8091D5A;
    case 0x8091D5Cu: goto L_8091D5C;
    case 0x8091D5Eu: goto L_8091D5E;
    case 0x8091D60u: goto L_8091D60;
    case 0x8091D62u: goto L_8091D62;
    case 0x8091D64u: goto L_8091D64;
    case 0x8091D66u: goto L_8091D66;
    case 0x8091D68u: goto L_8091D68;
    case 0x8091D6Au: goto L_8091D6A;
    case 0x8091D6Cu: goto L_8091D6C;
    case 0x8091D6Eu: goto L_8091D6E;
    case 0x8091D70u: goto L_8091D70;
    case 0x8091D72u: goto L_8091D72;
    case 0x8091D74u: goto L_8091D74;
    case 0x8091D76u: goto L_8091D76;
    case 0x8091D78u: goto L_8091D78;
    case 0x8091D7Au: goto L_8091D7A;
    case 0x8091D7Cu: goto L_8091D7C;
    case 0x8091D7Eu: goto L_8091D7E;
    case 0x8091D80u: goto L_8091D80;
    case 0x8091D82u: goto L_8091D82;
    case 0x8091D84u: goto L_8091D84;
    case 0x8091D86u: goto L_8091D86;
    case 0x8091D88u: goto L_8091D88;
    case 0x8091D8Au: goto L_8091D8A;
    case 0x8091D8Cu: goto L_8091D8C;
    case 0x8091D8Eu: goto L_8091D8E;
    case 0x8091D90u: goto L_8091D90;
    case 0x8091D92u: goto L_8091D92;
    case 0x8091D94u: goto L_8091D94;
    case 0x8091D96u: goto L_8091D96;
    case 0x8091D98u: goto L_8091D98;
    case 0x8091D9Au: goto L_8091D9A;
    case 0x8091D9Cu: goto L_8091D9C;
    case 0x8091D9Eu: goto L_8091D9E;
    case 0x8091DA0u: goto L_8091DA0;
    case 0x8091DA2u: goto L_8091DA2;
    case 0x8091DA4u: goto L_8091DA4;
    case 0x8091DA6u: goto L_8091DA6;
    case 0x8091DA8u: goto L_8091DA8;
    case 0x8091DAAu: goto L_8091DAA;
    case 0x8091DACu: goto L_8091DAC;
    case 0x8091DAEu: goto L_8091DAE;
    case 0x8091DB0u: goto L_8091DB0;
    default: goto bad;
    }
L_8091D40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8091D42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091D44: cyc -= 2; r14 = 0x8091D48u;
L_8091D46: cyc -= 2; { u32 t = r14 + 552; r14 = 0x8091D49u; pc = t & ~1u; goto out; }
L_8091D48: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8091D4A: cyc -= 2; ADDS(r5, r5, 0x70u);
L_8091D4C: cyc -= 2; r0 = ldr16(r5 + 0);
L_8091D4E: cyc -= 2; CMP(r0, 0x0u);
L_8091D50: cyc -= 2; if (fz) goto L_8091D56;
L_8091D52: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8091D54: cyc -= 2; w16(r5 + 0, r0);
L_8091D56: cyc -= 2; r0 = ldr16(r5 + 0);
L_8091D58: cyc -= 2; CMP(r0, 0x8Cu);
L_8091D5A: cyc -= 2; if (fc && !fz) goto L_8091DB0;
L_8091D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091D5E: cyc -= 2; r14 = 0x8003D62u;
L_8091D60: cyc -= 2; { u32 t = r14 + 1450; r14 = 0x8091D63u; pc = t & ~1u; goto out; }
L_8091D62: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8091D64: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_8091D66: cyc -= 2; r1 = rd8(r3 + 0);
L_8091D68: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091D6A: cyc -= 2; r0 &= r1; NZ(r0);
L_8091D6C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8091D6E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8091D70: cyc -= 2; CMP(r0, 0x0u);
L_8091D72: cyc -= 2; if (fz) goto L_8091D8C;
L_8091D74: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8091D76: cyc -= 2; w8(r4 + 12, r0);
L_8091D78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091D7A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8091D7C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8091D7E: cyc -= 2; w16(r5 + 0, r0);
L_8091D80: cyc -= 2; r1 = rd8(r4 + 24);
L_8091D82: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8091D84: cyc -= 2; SUBS(r0, 0u, r0);
L_8091D86: cyc -= 2; r0 &= r1; NZ(r0);
L_8091D88: cyc -= 2; w8(r4 + 24, r0);
L_8091D8A: cyc -= 2; goto L_8091DB0;
L_8091D8C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8091D8E: cyc -= 2; r2 &= r1; NZ(r2);
L_8091D90: cyc -= 2; CMP(r2, 0x0u);
L_8091D92: cyc -= 2; if (fz) goto L_8091DA0;
L_8091D94: cyc -= 2; w8(r3 + 0, r0);
L_8091D96: cyc -= 2; r0 = 0xBEu; NZ(r0);
L_8091D98: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8091D9A: cyc -= 2; r14 = 0x8003D9Eu;
L_8091D9C: cyc -= 2; { u32 t = r14 + 1922; r14 = 0x8091D9Fu; pc = t & ~1u; goto out; }
L_8091D9E: cyc -= 2; goto L_8091DB0;
L_8091DA0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8091DA2: cyc -= 2; r0 &= r1; NZ(r0);
L_8091DA4: cyc -= 2; CMP(r0, 0x0u);
L_8091DA6: cyc -= 2; if (fz) goto L_8091DB0;
L_8091DA8: cyc -= 2; w8(r3 + 0, r2);
L_8091DAA: cyc -= 2; r0 = 0x17Du;
L_8091DAC: cyc -= 2; r14 = 0x8003DB0u;
L_8091DAE: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x8091DB1u; pc = t & ~1u; goto out; }
L_8091DB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091DB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7862(void)
{
    REGS();
    switch (pc) {
    case 0x8091DB8u: goto L_8091DB8;
    case 0x8091DBAu: goto L_8091DBA;
    case 0x8091DBCu: goto L_8091DBC;
    case 0x8091DBEu: goto L_8091DBE;
    case 0x8091DC0u: goto L_8091DC0;
    case 0x8091DC2u: goto L_8091DC2;
    case 0x8091DC4u: goto L_8091DC4;
    case 0x8091DC6u: goto L_8091DC6;
    case 0x8091DC8u: goto L_8091DC8;
    case 0x8091DCAu: goto L_8091DCA;
    case 0x8091DCCu: goto L_8091DCC;
    case 0x8091DCEu: goto L_8091DCE;
    case 0x8091DD0u: goto L_8091DD0;
    case 0x8091DD2u: goto L_8091DD2;
    case 0x8091DD4u: goto L_8091DD4;
    case 0x8091DD6u: goto L_8091DD6;
    case 0x8091DD8u: goto L_8091DD8;
    case 0x8091DDAu: goto L_8091DDA;
    case 0x8091DDCu: goto L_8091DDC;
    case 0x8091DDEu: goto L_8091DDE;
    case 0x8091DE0u: goto L_8091DE0;
    case 0x8091DE2u: goto L_8091DE2;
    case 0x8091DE4u: goto L_8091DE4;
    case 0x8091DE6u: goto L_8091DE6;
    case 0x8091DE8u: goto L_8091DE8;
    case 0x8091DEAu: goto L_8091DEA;
    case 0x8091DECu: goto L_8091DEC;
    case 0x8091DEEu: goto L_8091DEE;
    case 0x8091DF0u: goto L_8091DF0;
    case 0x8091DF2u: goto L_8091DF2;
    case 0x8091DF4u: goto L_8091DF4;
    case 0x8091DF6u: goto L_8091DF6;
    case 0x8091DF8u: goto L_8091DF8;
    case 0x8091DFAu: goto L_8091DFA;
    case 0x8091DFCu: goto L_8091DFC;
    case 0x8091DFEu: goto L_8091DFE;
    case 0x8091E00u: goto L_8091E00;
    default: goto bad;
    }
L_8091DB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091DBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091DBC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091DBE: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8091DC0: cyc -= 2; r0 = ldr16(r1 + 0);
L_8091DC2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8091DC4: cyc -= 2; w16(r1 + 0, r0);
L_8091DC6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8091DC8: cyc -= 2; CMP(r0, 0x0u);
L_8091DCA: cyc -= 2; if (!fz) goto L_8091E00;
L_8091DCC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8091DCE: cyc -= 2; w8(r4 + 12, r0);
L_8091DD0: cyc -= 2; r0 = rd8(r4 + 11);
L_8091DD2: cyc -= 2; w8(r4 + 20, r0);
L_8091DD4: cyc -= 2; r1 = rd8(r4 + 24);
L_8091DD6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8091DD8: cyc -= 2; SUBS(r0, 0u, r0);
L_8091DDA: cyc -= 2; r0 &= r1; NZ(r0);
L_8091DDC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091DDE: cyc -= 2; r0 |= r1; NZ(r0);
L_8091DE0: cyc -= 2; w8(r4 + 24, r0);
L_8091DE2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091DE4: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8091DE6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091DE8: cyc -= 2; w8(r1 + 0, r0);
L_8091DEA: cyc -= 2; r1 = rd8(r4 + 20);
L_8091DEC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8091DEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091DF0: cyc -= 2; r14 = 0x8003DF4u;
L_8091DF2: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8091DF5u; pc = t & ~1u; goto out; }
L_8091DF4: cyc -= 2; r0 = rd8(r4 + 20);
L_8091DF6: cyc -= 2; CMP(r0, 0x0u);
L_8091DF8: cyc -= 2; if (!fz) goto L_8091E00;
L_8091DFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091DFC: cyc -= 2; r14 = 0x8091E00u;
L_8091DFE: cyc -= 2; { u32 t = r14 + 368; r14 = 0x8091E01u; pc = t & ~1u; goto out; }
L_8091E00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7863(void)
{
    REGS();
    switch (pc) {
    case 0x8091E04u: goto L_8091E04;
    case 0x8091E06u: goto L_8091E06;
    case 0x8091E08u: goto L_8091E08;
    case 0x8091E0Au: goto L_8091E0A;
    case 0x8091E0Cu: goto L_8091E0C;
    case 0x8091E0Eu: goto L_8091E0E;
    case 0x8091E10u: goto L_8091E10;
    case 0x8091E12u: goto L_8091E12;
    case 0x8091E14u: goto L_8091E14;
    case 0x8091E16u: goto L_8091E16;
    case 0x8091E18u: goto L_8091E18;
    case 0x8091E1Au: goto L_8091E1A;
    case 0x8091E1Cu: goto L_8091E1C;
    case 0x8091E1Eu: goto L_8091E1E;
    case 0x8091E20u: goto L_8091E20;
    case 0x8091E22u: goto L_8091E22;
    case 0x8091E24u: goto L_8091E24;
    case 0x8091E26u: goto L_8091E26;
    case 0x8091E28u: goto L_8091E28;
    case 0x8091E2Au: goto L_8091E2A;
    case 0x8091E2Cu: goto L_8091E2C;
    case 0x8091E2Eu: goto L_8091E2E;
    case 0x8091E30u: goto L_8091E30;
    case 0x8091E32u: goto L_8091E32;
    case 0x8091E34u: goto L_8091E34;
    case 0x8091E36u: goto L_8091E36;
    case 0x8091E38u: goto L_8091E38;
    case 0x8091E3Au: goto L_8091E3A;
    case 0x8091E3Cu: goto L_8091E3C;
    case 0x8091E3Eu: goto L_8091E3E;
    case 0x8091E40u: goto L_8091E40;
    case 0x8091E42u: goto L_8091E42;
    case 0x8091E44u: goto L_8091E44;
    case 0x8091E46u: goto L_8091E46;
    case 0x8091E48u: goto L_8091E48;
    case 0x8091E4Au: goto L_8091E4A;
    case 0x8091E4Cu: goto L_8091E4C;
    case 0x8091E4Eu: goto L_8091E4E;
    case 0x8091E50u: goto L_8091E50;
    case 0x8091E52u: goto L_8091E52;
    case 0x8091E54u: goto L_8091E54;
    case 0x8091E56u: goto L_8091E56;
    case 0x8091E58u: goto L_8091E58;
    case 0x8091E5Au: goto L_8091E5A;
    case 0x8091E5Cu: goto L_8091E5C;
    case 0x8091E5Eu: goto L_8091E5E;
    default: goto bad;
    }
L_8091E04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8091E06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091E08: cyc -= 2; r0 = rd8(r4 + 20);
L_8091E0A: cyc -= 2; CMP(r0, 0x0u);
L_8091E0C: cyc -= 2; if (!fz) goto L_8091E18;
L_8091E0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091E10: cyc -= 2; r14 = 0x8091E14u;
L_8091E12: cyc -= 2; { u32 t = r14 + 348; r14 = 0x8091E15u; pc = t & ~1u; goto out; }
L_8091E14: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8091E16: cyc -= 2; goto L_8091E1A;
L_8091E18: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8091E1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091E1C: cyc -= 2; r14 = 0x8003E20u;
L_8091E1E: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x8091E21u; pc = t & ~1u; goto out; }
L_8091E20: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8091E22: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8091E24: cyc -= 2; r1 = rd8(r2 + 0);
L_8091E26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091E28: cyc -= 2; r0 &= r1; NZ(r0);
L_8091E2A: cyc -= 2; CMP(r0, 0x0u);
L_8091E2C: cyc -= 2; if (fz) goto L_8091E44;
L_8091E2E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091E30: cyc -= 2; w8(r2 + 0, r0);
L_8091E32: cyc -= 2; r1 = rd8(r4 + 16);
L_8091E34: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091E36: cyc -= 2; r0 |= r1; NZ(r0);
L_8091E38: cyc -= 2; w8(r4 + 16, r0);
L_8091E3A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091E3C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8091E3E: cyc -= 2; r0 = 0xACu; NZ(r0);
L_8091E40: cyc -= 2; w8(r1 + 0, r0);
L_8091E42: cyc -= 2; goto L_8091E5E;
L_8091E44: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091E46: cyc -= 2; r0 &= r1; NZ(r0);
L_8091E48: cyc -= 2; CMP(r0, 0x0u);
L_8091E4A: cyc -= 2; if (fz) goto L_8091E5E;
L_8091E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091E4E: cyc -= 2; r14 = 0x8091E52u;
L_8091E50: cyc -= 2; { u32 t = r14 + 206; r14 = 0x8091E53u; pc = t & ~1u; goto out; }
L_8091E52: cyc -= 2; CMP(r5, 0x0u);
L_8091E54: cyc -= 2; if (fz) goto L_8091E5E;
L_8091E56: cyc -= 2; r0 = 0x3003F80u;
L_8091E58: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8091E5A: cyc -= 2; r1 = 0xFDu; NZ(r1);
L_8091E5C: cyc -= 2; w8(r0 + 0, r1);
L_8091E5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091E60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7864(void)
{
    REGS();
    switch (pc) {
    case 0x8091E64u: goto L_8091E64;
    case 0x8091E66u: goto L_8091E66;
    case 0x8091E68u: goto L_8091E68;
    case 0x8091E6Au: goto L_8091E6A;
    case 0x8091E6Cu: goto L_8091E6C;
    case 0x8091E6Eu: goto L_8091E6E;
    case 0x8091E70u: goto L_8091E70;
    case 0x8091E72u: goto L_8091E72;
    case 0x8091E74u: goto L_8091E74;
    case 0x8091E76u: goto L_8091E76;
    case 0x8091E78u: goto L_8091E78;
    case 0x8091E7Au: goto L_8091E7A;
    case 0x8091E7Cu: goto L_8091E7C;
    case 0x8091E7Eu: goto L_8091E7E;
    case 0x8091E80u: goto L_8091E80;
    case 0x8091E82u: goto L_8091E82;
    case 0x8091E84u: goto L_8091E84;
    case 0x8091E86u: goto L_8091E86;
    case 0x8091E88u: goto L_8091E88;
    case 0x8091E8Au: goto L_8091E8A;
    case 0x8091E8Cu: goto L_8091E8C;
    case 0x8091E8Eu: goto L_8091E8E;
    case 0x8091E90u: goto L_8091E90;
    case 0x8091E92u: goto L_8091E92;
    case 0x8091E94u: goto L_8091E94;
    case 0x8091E96u: goto L_8091E96;
    case 0x8091E98u: goto L_8091E98;
    case 0x8091E9Au: goto L_8091E9A;
    case 0x8091E9Cu: goto L_8091E9C;
    case 0x8091E9Eu: goto L_8091E9E;
    case 0x8091EA0u: goto L_8091EA0;
    case 0x8091EA2u: goto L_8091EA2;
    case 0x8091EA4u: goto L_8091EA4;
    case 0x8091EA6u: goto L_8091EA6;
    case 0x8091EA8u: goto L_8091EA8;
    case 0x8091EAAu: goto L_8091EAA;
    case 0x8091EACu: goto L_8091EAC;
    case 0x8091EAEu: goto L_8091EAE;
    case 0x8091EB0u: goto L_8091EB0;
    case 0x8091EB2u: goto L_8091EB2;
    case 0x8091EB4u: goto L_8091EB4;
    case 0x8091EB6u: goto L_8091EB6;
    case 0x8091EB8u: goto L_8091EB8;
    case 0x8091EBAu: goto L_8091EBA;
    case 0x8091EBCu: goto L_8091EBC;
    case 0x8091EBEu: goto L_8091EBE;
    case 0x8091EC0u: goto L_8091EC0;
    case 0x8091EC2u: goto L_8091EC2;
    case 0x8091EC4u: goto L_8091EC4;
    case 0x8091EC6u: goto L_8091EC6;
    case 0x8091EC8u: goto L_8091EC8;
    case 0x8091ECAu: goto L_8091ECA;
    case 0x8091ECCu: goto L_8091ECC;
    case 0x8091ECEu: goto L_8091ECE;
    case 0x8091ED0u: goto L_8091ED0;
    case 0x8091ED2u: goto L_8091ED2;
    case 0x8091ED4u: goto L_8091ED4;
    case 0x8091ED6u: goto L_8091ED6;
    case 0x8091ED8u: goto L_8091ED8;
    case 0x8091EDAu: goto L_8091EDA;
    case 0x8091EDCu: goto L_8091EDC;
    case 0x8091EDEu: goto L_8091EDE;
    case 0x8091EE0u: goto L_8091EE0;
    case 0x8091EE2u: goto L_8091EE2;
    case 0x8091EE4u: goto L_8091EE4;
    case 0x8091EE6u: goto L_8091EE6;
    case 0x8091EE8u: goto L_8091EE8;
    case 0x8091EEAu: goto L_8091EEA;
    case 0x8091EECu: goto L_8091EEC;
    case 0x8091EEEu: goto L_8091EEE;
    default: goto bad;
    }
L_8091E64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091E66: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8091E68: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8091E6A: cyc -= 2; r0 = rd8(r0 + 0);
L_8091E6C: cyc -= 2; CMP(r0, 0x9Du);
L_8091E6E: cyc -= 2; if (!fz) goto L_8091E76;
L_8091E70: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8091E72: cyc -= 2; r14 = 0x8091E76u;
L_8091E74: cyc -= 2; { u32 t = r14 + 126; r14 = 0x8091E77u; pc = t & ~1u; goto out; }
L_8091E76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091E78: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8091E7A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8091E7C: cyc -= 2; r0 = rd8(r6 + 11);
L_8091E7E: cyc -= 2; r14 = 0x8049E82u;
L_8091E80: cyc -= 2; { u32 t = r14 + 4034; r14 = 0x8091E83u; pc = t & ~1u; goto out; }
L_8091E82: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8091E84: cyc -= 2; r0 = rd8(r5 + 9);
L_8091E86: cyc -= 2; CMP(r0, 0xFFu);
L_8091E88: cyc -= 2; if (fz) goto L_8091EEE;
L_8091E8A: cyc -= 2; r7 = 0x3000BF0u;
L_8091E8C: cyc -= 2; r2 = rd8(r5 + 9);
L_8091E8E: cyc -= 2; r0 = 0x59u; NZ(r0);
L_8091E90: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091E92: cyc -= 2; r14 = 0x80A1E96u;
L_8091E94: cyc -= 2; { u32 t = r14 + 742; r14 = 0x8091E97u; pc = t & ~1u; goto out; }
L_8091E96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091E98: cyc -= 2; CMP(r4, 0x0u);
L_8091E9A: cyc -= 2; if (fz) goto L_8091EE6;
L_8091E9C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8091E9E: cyc -= 2; w8(r4 + 21, r0);
L_8091EA0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091EA2: cyc -= 2; w16(r4 + 36, r0);
L_8091EA4: cyc -= 2; w32(r4 + 80, r6);
L_8091EA6: cyc -= 2; r0 = ldr16(r7 + 6);
L_8091EA8: cyc -= 2; r1 = ldr16(r5 + 4);
L_8091EAA: cyc -= 2; ADDS(r0, r0, r1);
L_8091EAC: cyc -= 2; w16(r4 + 46, r0);
L_8091EAE: cyc -= 2; r0 = ldr16(r7 + 8);
L_8091EB0: cyc -= 2; r1 = ldr16(r5 + 6);
L_8091EB2: cyc -= 2; ADDS(r0, r0, r1);
L_8091EB4: cyc -= 2; w16(r4 + 50, r0);
L_8091EB6: cyc -= 2; r1 = rd8(r5 + 8);
L_8091EB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091EBA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8091EBC: cyc -= 2; w8(r0 + 0, r1);
L_8091EBE: cyc -= 2; r0 = ldr16(r5 + 10);
L_8091EC0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091EC2: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8091EC4: cyc -= 2; w16(r1 + 0, r0);
L_8091EC6: cyc -= 2; r1 = ldr16(r5 + 12);
L_8091EC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091ECA: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8091ECC: cyc -= 2; w16(r0 + 0, r1);
L_8091ECE: cyc -= 2; r0 = ldr32(r5 + 0);
L_8091ED0: cyc -= 2; w32(r4 + 120, r0);
L_8091ED2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091ED4: cyc -= 2; r14 = 0x8015ED8u;
L_8091ED6: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8091ED9u; pc = t & ~1u; goto out; }
L_8091ED8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091EDA: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8091EDC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8091EDE: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8091EE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091EE2: cyc -= 2; r14 = 0x80A1EE6u;
L_8091EE4: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8091EE7u; pc = t & ~1u; goto out; }
L_8091EE6: cyc -= 2; ADDS(r5, r5, 0x10u);
L_8091EE8: cyc -= 2; r0 = rd8(r5 + 9);
L_8091EEA: cyc -= 2; CMP(r0, 0xFFu);
L_8091EEC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8091E8Cu; goto out; } goto L_8091E8C; }
L_8091EEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091EF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7865(void)
{
    REGS();
    switch (pc) {
    case 0x8091EF4u: goto L_8091EF4;
    case 0x8091EF6u: goto L_8091EF6;
    case 0x8091EF8u: goto L_8091EF8;
    case 0x8091EFAu: goto L_8091EFA;
    case 0x8091EFCu: goto L_8091EFC;
    case 0x8091EFEu: goto L_8091EFE;
    case 0x8091F00u: goto L_8091F00;
    case 0x8091F02u: goto L_8091F02;
    case 0x8091F04u: goto L_8091F04;
    case 0x8091F06u: goto L_8091F06;
    case 0x8091F08u: goto L_8091F08;
    case 0x8091F0Au: goto L_8091F0A;
    case 0x8091F0Cu: goto L_8091F0C;
    case 0x8091F0Eu: goto L_8091F0E;
    case 0x8091F10u: goto L_8091F10;
    case 0x8091F12u: goto L_8091F12;
    case 0x8091F14u: goto L_8091F14;
    case 0x8091F16u: goto L_8091F16;
    case 0x8091F18u: goto L_8091F18;
    case 0x8091F1Au: goto L_8091F1A;
    case 0x8091F1Cu: goto L_8091F1C;
    default: goto bad;
    }
L_8091EF4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8091EF6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8091EF8: cyc -= 2; r1 = ldr32(r5 + 80);
L_8091EFA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8091EFC: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8091EFE: cyc -= 2; r6 = rd8(r0 + 0);
L_8091F00: cyc -= 2; CMP(r6, 0x0u);
L_8091F02: cyc -= 2; if (!fz) goto L_8091F1C;
L_8091F04: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8091F06: cyc -= 2; w8(r0 + 0, r4);
L_8091F08: cyc -= 2; w32(r1 + 84, r5);
L_8091F0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8091F0C: cyc -= 2; r14 = 0x806EF10u;
L_8091F0E: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x8091F11u; pc = t & ~1u; goto out; }
L_8091F10: cyc -= 2; w8(r5 + 12, r4);
L_8091F12: cyc -= 2; w8(r5 + 13, r6);
L_8091F14: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8091F16: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8091F18: cyc -= 2; r0 = 0xACu; NZ(r0);
L_8091F1A: cyc -= 2; w8(r1 + 0, r0);
L_8091F1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091F1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7866(void)
{
    REGS();
    switch (pc) {
    case 0x8091F20u: goto L_8091F20;
    case 0x8091F22u: goto L_8091F22;
    case 0x8091F24u: goto L_8091F24;
    case 0x8091F26u: goto L_8091F26;
    case 0x8091F28u: goto L_8091F28;
    case 0x8091F2Au: goto L_8091F2A;
    case 0x8091F2Cu: goto L_8091F2C;
    case 0x8091F2Eu: goto L_8091F2E;
    case 0x8091F30u: goto L_8091F30;
    case 0x8091F32u: goto L_8091F32;
    case 0x8091F34u: goto L_8091F34;
    case 0x8091F36u: goto L_8091F36;
    case 0x8091F38u: goto L_8091F38;
    case 0x8091F3Au: goto L_8091F3A;
    case 0x8091F3Cu: goto L_8091F3C;
    case 0x8091F3Eu: goto L_8091F3E;
    case 0x8091F40u: goto L_8091F40;
    case 0x8091F42u: goto L_8091F42;
    case 0x8091F44u: goto L_8091F44;
    case 0x8091F46u: goto L_8091F46;
    case 0x8091F48u: goto L_8091F48;
    case 0x8091F4Au: goto L_8091F4A;
    case 0x8091F4Cu: goto L_8091F4C;
    case 0x8091F4Eu: goto L_8091F4E;
    case 0x8091F50u: goto L_8091F50;
    case 0x8091F52u: goto L_8091F52;
    case 0x8091F54u: goto L_8091F54;
    case 0x8091F56u: goto L_8091F56;
    case 0x8091F58u: goto L_8091F58;
    case 0x8091F5Au: goto L_8091F5A;
    case 0x8091F5Cu: goto L_8091F5C;
    case 0x8091F5Eu: goto L_8091F5E;
    case 0x8091F60u: goto L_8091F60;
    case 0x8091F62u: goto L_8091F62;
    case 0x8091F64u: goto L_8091F64;
    case 0x8091F66u: goto L_8091F66;
    case 0x8091F68u: goto L_8091F68;
    case 0x8091F6Au: goto L_8091F6A;
    case 0x8091F6Cu: goto L_8091F6C;
    case 0x8091F6Eu: goto L_8091F6E;
    default: goto bad;
    }
L_8091F20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091F22: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8091F24: cyc -= 2; r1 = rd8(r2 + 20);
L_8091F26: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8091F28: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8091F2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8091F2C: cyc -= 2; CMP(r0, 0x0u);
L_8091F2E: cyc -= 2; if (fz) goto L_8091F3E;
L_8091F30: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8091F32: cyc -= 2; w8(r2 + 12, r0);
L_8091F34: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8091F36: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8091F38: cyc -= 2; r0 = 0xACu; NZ(r0);
L_8091F3A: cyc -= 2; w8(r1 + 0, r0);
L_8091F3C: cyc -= 2; goto L_8091F48;
L_8091F3E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8091F40: cyc -= 2; w8(r2 + 12, r0);
L_8091F42: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8091F44: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8091F46: cyc -= 2; w8(r0 + 0, r3);
L_8091F48: cyc -= 2; r1 = rd8(r2 + 16);
L_8091F4A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8091F4C: cyc -= 2; r0 |= r1; NZ(r0);
L_8091F4E: cyc -= 2; w8(r2 + 16, r0);
L_8091F50: cyc -= 2; r1 = rd8(r2 + 24);
L_8091F52: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8091F54: cyc -= 2; SUBS(r0, 0u, r0);
L_8091F56: cyc -= 2; r0 &= r1; NZ(r0);
L_8091F58: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091F5A: cyc -= 2; r0 |= r1; NZ(r0);
L_8091F5C: cyc -= 2; w8(r2 + 24, r0);
L_8091F5E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8091F60: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8091F62: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_8091F64: cyc -= 2; w8(r1 + 0, r0);
L_8091F66: cyc -= 2; r1 = rd8(r2 + 20);
L_8091F68: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8091F6A: cyc -= 2; r14 = 0x8003F6Eu;
L_8091F6C: cyc -= 2; { u32 t = r14 + 906; r14 = 0x8091F6Fu; pc = t & ~1u; goto out; }
L_8091F6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091F70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7867(void)
{
    REGS();
    switch (pc) {
    case 0x8091F70u: goto L_8091F70;
    case 0x8091F72u: goto L_8091F72;
    case 0x8091F74u: goto L_8091F74;
    case 0x8091F76u: goto L_8091F76;
    case 0x8091F78u: goto L_8091F78;
    case 0x8091F7Au: goto L_8091F7A;
    case 0x8091F7Cu: goto L_8091F7C;
    case 0x8091F7Eu: goto L_8091F7E;
    case 0x8091F80u: goto L_8091F80;
    case 0x8091F82u: goto L_8091F82;
    case 0x8091F84u: goto L_8091F84;
    case 0x8091F86u: goto L_8091F86;
    case 0x8091F88u: goto L_8091F88;
    case 0x8091F8Au: goto L_8091F8A;
    case 0x8091F8Cu: goto L_8091F8C;
    case 0x8091F8Eu: goto L_8091F8E;
    case 0x8091F90u: goto L_8091F90;
    case 0x8091F92u: goto L_8091F92;
    case 0x8091F94u: goto L_8091F94;
    case 0x8091F96u: goto L_8091F96;
    case 0x8091F98u: goto L_8091F98;
    case 0x8091F9Au: goto L_8091F9A;
    case 0x8091F9Cu: goto L_8091F9C;
    case 0x8091F9Eu: goto L_8091F9E;
    case 0x8091FA0u: goto L_8091FA0;
    case 0x8091FA2u: goto L_8091FA2;
    case 0x8091FA4u: goto L_8091FA4;
    case 0x8091FA6u: goto L_8091FA6;
    case 0x8091FA8u: goto L_8091FA8;
    case 0x8091FAAu: goto L_8091FAA;
    default: goto bad;
    }
L_8091F70: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8091F72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091F74: cyc -= 2; r6 = 0x3003F80u;
L_8091F76: cyc -= 2; r0 = ldr32(r6 + 48);
L_8091F78: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8091F7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8091F7C: cyc -= 2; CMP(r0, 0x0u);
L_8091F7E: cyc -= 2; if (!fz) { pc = 0x8091FB4u; goto out; }
L_8091F80: cyc -= 2; r5 = 0x3001160u;
L_8091F82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091F84: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8091F86: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8091F88: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8091F8A: cyc -= 2; r14 = 0x8003F8Eu;
L_8091F8C: cyc -= 2; { u32 t = r14 + 682; r14 = 0x8091F8Fu; pc = t & ~1u; goto out; }
L_8091F8E: cyc -= 2; CMP(r0, 0x0u);
L_8091F90: cyc -= 2; if (fz) { pc = 0x8091FB4u; goto out; }
L_8091F92: cyc -= 2; r14 = 0x8078F96u;
L_8091F94: cyc -= 2; { u32 t = r14 + 2594; r14 = 0x8091F97u; pc = t & ~1u; goto out; }
L_8091F96: cyc -= 2; CMP(r0, 0x0u);
L_8091F98: cyc -= 2; if (fz) { pc = 0x8091FB4u; goto out; }
L_8091F9A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8091F9C: cyc -= 2; w8(r6 + 20, r1);
L_8091F9E: cyc -= 2; r2 = 0x36u; NZ(r2);
L_8091FA0: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8091FA2: cyc -= 2; CMP(r0, 0x0u);
L_8091FA4: cyc -= 2; if (!fz) { pc = 0x8091FB4u; goto out; }
L_8091FA6: cyc -= 2; w8(r4 + 15, r1);
L_8091FA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8091FAA: cyc -= 2; { pc = 0x8091FB6u; goto out; }
    pc = 0x8091FACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7868(void)
{
    REGS();
    switch (pc) {
    case 0x8091FB4u: goto L_8091FB4;
    case 0x8091FB6u: goto L_8091FB6;
    case 0x8091FB8u: goto L_8091FB8;
    case 0x8091FBAu: goto L_8091FBA;
    case 0x8091FBCu: goto L_8091FBC;
    case 0x8091FBEu: goto L_8091FBE;
    case 0x8091FC0u: goto L_8091FC0;
    case 0x8091FC2u: goto L_8091FC2;
    case 0x8091FC4u: goto L_8091FC4;
    case 0x8091FC6u: goto L_8091FC6;
    case 0x8091FC8u: goto L_8091FC8;
    case 0x8091FCAu: goto L_8091FCA;
    case 0x8091FCCu: goto L_8091FCC;
    case 0x8091FCEu: goto L_8091FCE;
    case 0x8091FD0u: goto L_8091FD0;
    case 0x8091FD2u: goto L_8091FD2;
    case 0x8091FD4u: goto L_8091FD4;
    case 0x8091FD6u: goto L_8091FD6;
    case 0x8091FD8u: goto L_8091FD8;
    case 0x8091FDAu: goto L_8091FDA;
    case 0x8091FDCu: goto L_8091FDC;
    case 0x8091FDEu: goto L_8091FDE;
    case 0x8091FE0u: goto L_8091FE0;
    case 0x8091FE2u: goto L_8091FE2;
    case 0x8091FE4u: goto L_8091FE4;
    case 0x8091FE6u: goto L_8091FE6;
    case 0x8091FE8u: goto L_8091FE8;
    case 0x8091FEAu: goto L_8091FEA;
    case 0x8091FECu: goto L_8091FEC;
    case 0x8091FEEu: goto L_8091FEE;
    default: goto bad;
    }
L_8091FB4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091FB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091FB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8091FBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8091FBC: cyc -= 2; r1 = rd8(r4 + 15);
L_8091FBE: cyc -= 2; r14 = 0x80A1FC2u;
L_8091FC0: cyc -= 2; { u32 t = r14 + 1086; r14 = 0x8091FC3u; pc = t & ~1u; goto out; }
L_8091FC2: cyc -= 2; r0 = rd8(r4 + 12);
L_8091FC4: cyc -= 2; CMP(r0, 0x1u);
L_8091FC6: cyc -= 2; if (!fz) goto L_8091FD4;
L_8091FC8: cyc -= 2; r1 = ldr32(r4 + 80);
L_8091FCA: cyc -= 2; r0 = ldr16(r4 + 46);
L_8091FCC: cyc -= 2; w16(r1 + 46, r0);
L_8091FCE: cyc -= 2; r1 = ldr32(r4 + 80);
L_8091FD0: cyc -= 2; r0 = ldr16(r4 + 50);
L_8091FD2: cyc -= 2; w16(r1 + 50, r0);
L_8091FD4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8091FD6: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8091FD8: cyc -= 2; r0 = ldr16(r2 + 0);
L_8091FDA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8091FDC: cyc -= 2; w16(r2 + 0, r0);
L_8091FDE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8091FE0: cyc -= 2; CMP(r0, 0x0u);
L_8091FE2: cyc -= 2; if (!fz) goto L_8091FEE;
L_8091FE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8091FE6: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8091FE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8091FEA: cyc -= 2; r14 = 0x80A1FEEu;
L_8091FEC: cyc -= 2; { u32 t = r14 + 1262; r14 = 0x8091FEFu; pc = t & ~1u; goto out; }
L_8091FEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091FF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7869(void)
{
    REGS();
    switch (pc) {
    case 0x8091FF0u: goto L_8091FF0;
    case 0x8091FF2u: goto L_8091FF2;
    case 0x8091FF4u: goto L_8091FF4;
    case 0x8091FF6u: goto L_8091FF6;
    case 0x8091FF8u: goto L_8091FF8;
    case 0x8091FFAu: goto L_8091FFA;
    case 0x8091FFCu: goto L_8091FFC;
    case 0x8091FFEu: goto L_8091FFE;
    case 0x8092000u: goto L_8092000;
    default: goto bad;
    }
L_8091FF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8091FF2: cyc -= 2; r2 = 0x8121EC8u;
L_8091FF4: cyc -= 2; r1 = rd8(r0 + 12);
L_8091FF6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8091FF8: cyc -= 2; ADDS(r1, r1, r2);
L_8091FFA: cyc -= 2; r1 = ldr32(r1 + 0);
L_8091FFC: cyc -= 2; r14 = 0x8000000u;
L_8091FFE: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8092001u; pc = t & ~1u; goto out; }
L_8092000: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7870(void)
{
    REGS();
    switch (pc) {
    case 0x8092008u: goto L_8092008;
    case 0x809200Au: goto L_809200A;
    case 0x809200Cu: goto L_809200C;
    case 0x809200Eu: goto L_809200E;
    case 0x8092010u: goto L_8092010;
    case 0x8092012u: goto L_8092012;
    case 0x8092014u: goto L_8092014;
    case 0x8092016u: goto L_8092016;
    case 0x8092018u: goto L_8092018;
    default: goto bad;
    }
L_8092008: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809200A: cyc -= 2; r2 = 0x8121ED0u;
L_809200C: cyc -= 2; r1 = rd8(r0 + 10);
L_809200E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8092010: cyc -= 2; ADDS(r1, r1, r2);
L_8092012: cyc -= 2; r1 = ldr32(r1 + 0);
L_8092014: cyc -= 2; r14 = 0x8000018u;
L_8092016: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x8092019u; pc = t & ~1u; goto out; }
L_8092018: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809201Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7871(void)
{
    REGS();
    switch (pc) {
    case 0x8092020u: goto L_8092020;
    case 0x8092022u: goto L_8092022;
    case 0x8092024u: goto L_8092024;
    case 0x8092026u: goto L_8092026;
    case 0x8092028u: goto L_8092028;
    case 0x809202Au: goto L_809202A;
    case 0x809202Cu: goto L_809202C;
    case 0x809202Eu: goto L_809202E;
    case 0x8092030u: goto L_8092030;
    case 0x8092032u: goto L_8092032;
    case 0x8092034u: goto L_8092034;
    case 0x8092036u: goto L_8092036;
    case 0x8092038u: goto L_8092038;
    case 0x809203Au: goto L_809203A;
    case 0x809203Cu: goto L_809203C;
    case 0x809203Eu: goto L_809203E;
    case 0x8092040u: goto L_8092040;
    case 0x8092042u: goto L_8092042;
    case 0x8092044u: goto L_8092044;
    case 0x8092046u: goto L_8092046;
    case 0x8092048u: goto L_8092048;
    case 0x809204Au: goto L_809204A;
    case 0x809204Cu: goto L_809204C;
    case 0x809204Eu: goto L_809204E;
    case 0x8092050u: goto L_8092050;
    case 0x8092052u: goto L_8092052;
    case 0x8092054u: goto L_8092054;
    case 0x8092056u: goto L_8092056;
    case 0x8092058u: goto L_8092058;
    case 0x809205Au: goto L_809205A;
    case 0x809205Cu: goto L_809205C;
    case 0x809205Eu: goto L_809205E;
    case 0x8092060u: goto L_8092060;
    case 0x8092062u: goto L_8092062;
    case 0x8092064u: goto L_8092064;
    case 0x8092066u: goto L_8092066;
    case 0x8092068u: goto L_8092068;
    case 0x809206Au: goto L_809206A;
    case 0x809206Cu: goto L_809206C;
    case 0x809206Eu: goto L_809206E;
    case 0x8092070u: goto L_8092070;
    case 0x8092072u: goto L_8092072;
    case 0x8092074u: goto L_8092074;
    case 0x8092076u: goto L_8092076;
    default: goto bad;
    }
L_8092020: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8092022: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092024: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8092026: cyc -= 2; w8(r4 + 12, r0);
L_8092028: cyc -= 2; r1 = rd8(r4 + 25);
L_809202A: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_809202C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809202E: cyc -= 2; r0 &= r1; NZ(r0);
L_8092030: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8092032: cyc -= 2; r0 |= r1; NZ(r0);
L_8092034: cyc -= 2; w8(r4 + 25, r0);
L_8092036: cyc -= 2; r0 = ldr16(r4 + 54);
L_8092038: cyc -= 2; SUBS(r0, r0, 0x8u);
L_809203A: cyc -= 2; w16(r4 + 54, r0);
L_809203C: cyc -= 2; r0 = rd8(r4 + 11);
L_809203E: cyc -= 2; CMP(r0, 0x1u);
L_8092040: cyc -= 2; if (fz) goto L_8092050;
L_8092042: cyc -= 2; CMP(r0, 0x2u);
L_8092044: cyc -= 2; if (!fz) goto L_8092076;
L_8092046: cyc -= 2; r1 = rd8(r4 + 24);
L_8092048: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809204A: cyc -= 2; SUBS(r0, 0u, r0);
L_809204C: cyc -= 2; r0 &= r1; NZ(r0);
L_809204E: cyc -= 2; w8(r4 + 24, r0);
L_8092050: cyc -= 2; r0 = 0x4051u;
L_8092052: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8092054: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8092056: cyc -= 2; r3 = 0x3000BF0u;
L_8092058: cyc -= 2; r2 = ldr16(r3 + 6);
L_809205A: cyc -= 2; SUBS(r1, r1, r2);
L_809205C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809205E: cyc -= 2; r1 &= r5; NZ(r1);
L_8092060: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8092062: cyc -= 2; r2 = ldrsh(r4 + r6);
L_8092064: cyc -= 2; r3 = ldr16(r3 + 8);
L_8092066: cyc -= 2; SUBS(r2, r2, r3);
L_8092068: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809206A: cyc -= 2; r2 &= r5; NZ(r2);
L_809206C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809206E: cyc -= 2; r1 |= r2; NZ(r1);
L_8092070: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8092072: cyc -= 2; r14 = 0x8000076u;
L_8092074: cyc -= 2; { u32 t = r14 + 304; r14 = 0x8092077u; pc = t & ~1u; goto out; }
L_8092076: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7872(void)
{
    REGS();
    switch (pc) {
    case 0x8092080u: goto L_8092080;
    case 0x8092082u: goto L_8092082;
    case 0x8092084u: goto L_8092084;
    case 0x8092086u: goto L_8092086;
    case 0x8092088u: goto L_8092088;
    case 0x809208Au: goto L_809208A;
    case 0x809208Cu: goto L_809208C;
    case 0x809208Eu: goto L_809208E;
    case 0x8092090u: goto L_8092090;
    case 0x8092092u: goto L_8092092;
    case 0x8092094u: goto L_8092094;
    case 0x8092096u: goto L_8092096;
    case 0x8092098u: goto L_8092098;
    case 0x809209Au: goto L_809209A;
    case 0x809209Cu: goto L_809209C;
    case 0x809209Eu: goto L_809209E;
    case 0x80920A0u: goto L_80920A0;
    case 0x80920A2u: goto L_80920A2;
    case 0x80920A4u: goto L_80920A4;
    default: goto bad;
    }
L_8092080: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092082: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8092084: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8092086: cyc -= 2; w8(r1 + 12, r0);
L_8092088: cyc -= 2; r0 = rd8(r1 + 11);
L_809208A: cyc -= 2; w8(r1 + 30, r0);
L_809208C: cyc -= 2; r0 = rd8(r1 + 11);
L_809208E: cyc -= 2; CMP(r0, 0x0u);
L_8092090: cyc -= 2; if (fz) goto L_8092098;
L_8092092: cyc -= 2; CMP(r0, 0x2u);
L_8092094: cyc -= 2; if (fz) goto L_809209E;
L_8092096: cyc -= 2; goto L_80920A4;
L_8092098: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809209A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809209C: cyc -= 2; goto L_80920A2;
L_809209E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80920A0: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80920A2: cyc -= 2; w8(r1 + 0, r0);
L_80920A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80920A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7873(void)
{
    REGS();
    switch (pc) {
    case 0x80920A8u: goto L_80920A8;
    case 0x80920AAu: goto L_80920AA;
    case 0x80920ACu: goto L_80920AC;
    case 0x80920AEu: goto L_80920AE;
    case 0x80920B0u: goto L_80920B0;
    case 0x80920B2u: goto L_80920B2;
    case 0x80920B4u: goto L_80920B4;
    case 0x80920B6u: goto L_80920B6;
    case 0x80920B8u: goto L_80920B8;
    case 0x80920BAu: goto L_80920BA;
    case 0x80920BCu: goto L_80920BC;
    case 0x80920BEu: goto L_80920BE;
    case 0x80920C0u: goto L_80920C0;
    case 0x80920C2u: goto L_80920C2;
    case 0x80920C4u: goto L_80920C4;
    case 0x80920C6u: goto L_80920C6;
    case 0x80920C8u: goto L_80920C8;
    case 0x80920CAu: goto L_80920CA;
    case 0x80920CCu: goto L_80920CC;
    case 0x80920CEu: goto L_80920CE;
    case 0x80920D0u: goto L_80920D0;
    case 0x80920D2u: goto L_80920D2;
    case 0x80920D4u: goto L_80920D4;
    case 0x80920D6u: goto L_80920D6;
    case 0x80920D8u: goto L_80920D8;
    case 0x80920DAu: goto L_80920DA;
    case 0x80920DCu: goto L_80920DC;
    case 0x80920DEu: goto L_80920DE;
    case 0x80920E0u: goto L_80920E0;
    case 0x80920E2u: goto L_80920E2;
    case 0x80920E4u: goto L_80920E4;
    case 0x80920E6u: goto L_80920E6;
    case 0x80920E8u: goto L_80920E8;
    case 0x80920EAu: goto L_80920EA;
    case 0x80920ECu: goto L_80920EC;
    case 0x80920EEu: goto L_80920EE;
    case 0x80920F0u: goto L_80920F0;
    case 0x80920F2u: goto L_80920F2;
    case 0x80920F4u: goto L_80920F4;
    case 0x80920F6u: goto L_80920F6;
    case 0x80920F8u: goto L_80920F8;
    case 0x80920FAu: goto L_80920FA;
    case 0x80920FCu: goto L_80920FC;
    case 0x80920FEu: goto L_80920FE;
    case 0x8092100u: goto L_8092100;
    case 0x8092102u: goto L_8092102;
    case 0x8092104u: goto L_8092104;
    case 0x8092106u: goto L_8092106;
    case 0x8092108u: goto L_8092108;
    case 0x809210Au: goto L_809210A;
    case 0x809210Cu: goto L_809210C;
    case 0x809210Eu: goto L_809210E;
    case 0x8092110u: goto L_8092110;
    case 0x8092112u: goto L_8092112;
    case 0x8092114u: goto L_8092114;
    case 0x8092116u: goto L_8092116;
    case 0x8092118u: goto L_8092118;
    default: goto bad;
    }
L_80920A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80920AA: cyc -= 2; r6 = r8_;
L_80920AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_80920AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80920B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80920B2: cyc -= 2; w8(r4 + 12, r0);
L_80920B4: cyc -= 2; r0 = ldr16(r4 + 50);
L_80920B6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80920B8: cyc -= 2; w16(r4 + 50, r0);
L_80920BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80920BC: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80920BE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80920C0: cyc -= 2; w8(r1 + 0, r0);
L_80920C2: cyc -= 2; r0 = 0x4051u;
L_80920C4: cyc -= 2; r8_ = r0;
L_80920C6: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80920C8: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80920CA: cyc -= 2; r6 = 0x3000BF0u;
L_80920CC: cyc -= 2; r0 = ldr16(r6 + 6);
L_80920CE: cyc -= 2; SUBS(r1, r1, r0);
L_80920D0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80920D2: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_80920D4: cyc -= 2; r1 &= r5; NZ(r1);
L_80920D6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80920D8: cyc -= 2; r0 = ldrsh(r4 + r2);
L_80920DA: cyc -= 2; r2 = ldr16(r6 + 8);
L_80920DC: cyc -= 2; SUBS(r0, r0, r2);
L_80920DE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80920E0: cyc -= 2; r0 &= r5; NZ(r0);
L_80920E2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80920E4: cyc -= 2; r1 |= r0; NZ(r1);
L_80920E6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80920E8: cyc -= 2; r0 = r8_;
L_80920EA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80920EC: cyc -= 2; r14 = 0x80000F0u;
L_80920EE: cyc -= 2; { u32 t = r14 + 182; r14 = 0x80920F1u; pc = t & ~1u; goto out; }
L_80920F0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80920F2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80920F4: cyc -= 2; r0 = ldr16(r6 + 6);
L_80920F6: cyc -= 2; SUBS(r1, r1, r0);
L_80920F8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80920FA: cyc -= 2; r1 &= r5; NZ(r1);
L_80920FC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80920FE: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8092100: cyc -= 2; r2 = ldr16(r6 + 8);
L_8092102: cyc -= 2; SUBS(r0, r0, r2);
L_8092104: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8092106: cyc -= 2; r0 &= r5; NZ(r0);
L_8092108: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809210A: cyc -= 2; r1 |= r0; NZ(r1);
L_809210C: cyc -= 2; r0 = r8_;
L_809210E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8092110: cyc -= 2; r14 = 0x8000114u;
L_8092112: cyc -= 2; { u32 t = r14 + 146; r14 = 0x8092115u; pc = t & ~1u; goto out; }
L_8092114: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8092116: cyc -= 2; r8_ = r3;
L_8092118: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809211Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7874(void)
{
    REGS();
    switch (pc) {
    case 0x8092124u: goto L_8092124;
    case 0x8092126u: goto L_8092126;
    case 0x8092128u: goto L_8092128;
    case 0x809212Au: goto L_809212A;
    case 0x809212Cu: goto L_809212C;
    case 0x809212Eu: goto L_809212E;
    case 0x8092130u: goto L_8092130;
    case 0x8092132u: goto L_8092132;
    case 0x8092134u: goto L_8092134;
    case 0x8092136u: goto L_8092136;
    case 0x8092138u: goto L_8092138;
    case 0x809213Au: goto L_809213A;
    case 0x809213Cu: goto L_809213C;
    case 0x809213Eu: goto L_809213E;
    case 0x8092140u: goto L_8092140;
    case 0x8092142u: goto L_8092142;
    case 0x8092144u: goto L_8092144;
    case 0x8092146u: goto L_8092146;
    case 0x8092148u: goto L_8092148;
    case 0x809214Au: goto L_809214A;
    default: goto bad;
    }
L_8092124: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092126: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8092128: cyc -= 2; r0 = rd8(r2 + 10);
L_809212A: cyc -= 2; CMP(r0, 0x0u);
L_809212C: cyc -= 2; if (!fz) { pc = 0x809215Cu; goto out; }
L_809212E: cyc -= 2; r3 = 0x3001160u;
L_8092130: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8092132: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8092134: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8092136: cyc -= 2; r0 = ldrsh(r2 + r4);
L_8092138: cyc -= 2; CMP(r1, r0);
L_809213A: cyc -= 2; if (fn != fv) goto L_8092142;
L_809213C: cyc -= 2; ADDS(r0, r0, 0x18u);
L_809213E: cyc -= 2; CMP(r1, r0);
L_8092140: cyc -= 2; if (fz || fn != fv) { pc = 0x8092150u; goto out; }
L_8092142: cyc -= 2; r0 = rd8(r2 + 25);
L_8092144: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8092146: cyc -= 2; r1 &= r0; NZ(r1);
L_8092148: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809214A: cyc -= 2; { pc = 0x8092158u; goto out; }
    pc = 0x809214Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7875(void)
{
    REGS();
    switch (pc) {
    case 0x8092150u: goto L_8092150;
    case 0x8092152u: goto L_8092152;
    case 0x8092154u: goto L_8092154;
    case 0x8092156u: goto L_8092156;
    case 0x8092158u: goto L_8092158;
    case 0x809215Au: goto L_809215A;
    case 0x809215Cu: goto L_809215C;
    default: goto bad;
    }
L_8092150: cyc -= 2; r0 = rd8(r2 + 25);
L_8092152: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8092154: cyc -= 2; r1 &= r0; NZ(r1);
L_8092156: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8092158: cyc -= 2; r1 |= r0; NZ(r1);
L_809215A: cyc -= 2; w8(r2 + 25, r1);
L_809215C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809215Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7876(void)
{
    REGS();
    switch (pc) {
    case 0x8092160u: goto L_8092160;
    case 0x8092162u: goto L_8092162;
    case 0x8092164u: goto L_8092164;
    case 0x8092166u: goto L_8092166;
    case 0x8092168u: goto L_8092168;
    case 0x809216Au: goto L_809216A;
    case 0x809216Cu: goto L_809216C;
    case 0x809216Eu: goto L_809216E;
    case 0x8092170u: goto L_8092170;
    case 0x8092172u: goto L_8092172;
    case 0x8092174u: goto L_8092174;
    case 0x8092176u: goto L_8092176;
    case 0x8092178u: goto L_8092178;
    case 0x809217Au: goto L_809217A;
    case 0x809217Cu: goto L_809217C;
    case 0x809217Eu: goto L_809217E;
    default: goto bad;
    }
L_8092160: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092162: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8092164: cyc -= 2; r1 = rd8(r2 + 16);
L_8092166: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8092168: cyc -= 2; r0 &= r1; NZ(r0);
L_809216A: cyc -= 2; CMP(r0, 0x0u);
L_809216C: cyc -= 2; if (fz) { pc = 0x8092184u; goto out; }
L_809216E: cyc -= 2; r0 = 0x8121EE4u;
L_8092170: cyc -= 2; r1 = rd8(r2 + 12);
L_8092172: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8092174: cyc -= 2; ADDS(r1, r1, r0);
L_8092176: cyc -= 2; r1 = ldr32(r1 + 0);
L_8092178: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809217A: cyc -= 2; r14 = 0x800017Eu;
L_809217C: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x809217Fu; pc = t & ~1u; goto out; }
L_809217E: cyc -= 2; { pc = 0x8092194u; goto out; }
    pc = 0x8092180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7877(void)
{
    REGS();
    switch (pc) {
    case 0x8092184u: goto L_8092184;
    case 0x8092186u: goto L_8092186;
    case 0x8092188u: goto L_8092188;
    case 0x809218Au: goto L_809218A;
    case 0x809218Cu: goto L_809218C;
    case 0x809218Eu: goto L_809218E;
    case 0x8092190u: goto L_8092190;
    case 0x8092192u: goto L_8092192;
    case 0x8092194u: goto L_8092194;
    default: goto bad;
    }
L_8092184: cyc -= 2; r0 = 0x8121EDCu;
L_8092186: cyc -= 2; r1 = rd8(r2 + 12);
L_8092188: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809218A: cyc -= 2; ADDS(r1, r1, r0);
L_809218C: cyc -= 2; r1 = ldr32(r1 + 0);
L_809218E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8092190: cyc -= 2; r14 = 0x8000194u;
L_8092192: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8092195u; pc = t & ~1u; goto out; }
L_8092194: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7878(void)
{
    REGS();
    switch (pc) {
    case 0x809219Cu: goto L_809219C;
    case 0x809219Eu: goto L_809219E;
    case 0x80921A0u: goto L_80921A0;
    case 0x80921A2u: goto L_80921A2;
    case 0x80921A4u: goto L_80921A4;
    case 0x80921A6u: goto L_80921A6;
    case 0x80921A8u: goto L_80921A8;
    case 0x80921AAu: goto L_80921AA;
    case 0x80921ACu: goto L_80921AC;
    case 0x80921AEu: goto L_80921AE;
    case 0x80921B0u: goto L_80921B0;
    case 0x80921B2u: goto L_80921B2;
    case 0x80921B4u: goto L_80921B4;
    case 0x80921B6u: goto L_80921B6;
    case 0x80921B8u: goto L_80921B8;
    case 0x80921BAu: goto L_80921BA;
    case 0x80921BCu: goto L_80921BC;
    case 0x80921BEu: goto L_80921BE;
    case 0x80921C0u: goto L_80921C0;
    case 0x80921C2u: goto L_80921C2;
    case 0x80921C4u: goto L_80921C4;
    case 0x80921C6u: goto L_80921C6;
    case 0x80921C8u: goto L_80921C8;
    case 0x80921CAu: goto L_80921CA;
    case 0x80921CCu: goto L_80921CC;
    case 0x80921CEu: goto L_80921CE;
    case 0x80921D0u: goto L_80921D0;
    case 0x80921D2u: goto L_80921D2;
    case 0x80921D4u: goto L_80921D4;
    case 0x80921D6u: goto L_80921D6;
    case 0x80921D8u: goto L_80921D8;
    case 0x80921DAu: goto L_80921DA;
    case 0x80921DCu: goto L_80921DC;
    case 0x80921DEu: goto L_80921DE;
    case 0x80921E0u: goto L_80921E0;
    case 0x80921E2u: goto L_80921E2;
    case 0x80921E4u: goto L_80921E4;
    case 0x80921E6u: goto L_80921E6;
    case 0x80921E8u: goto L_80921E8;
    case 0x80921EAu: goto L_80921EA;
    case 0x80921ECu: goto L_80921EC;
    case 0x80921EEu: goto L_80921EE;
    case 0x80921F0u: goto L_80921F0;
    case 0x80921F2u: goto L_80921F2;
    case 0x80921F4u: goto L_80921F4;
    case 0x80921F6u: goto L_80921F6;
    case 0x80921F8u: goto L_80921F8;
    case 0x80921FAu: goto L_80921FA;
    case 0x80921FCu: goto L_80921FC;
    default: goto bad;
    }
L_809219C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809219E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80921A0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80921A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80921A4: cyc -= 2; w8(r3 + 12, r0);
L_80921A6: cyc -= 2; r1 = rd8(r3 + 24);
L_80921A8: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80921AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80921AC: cyc -= 2; r0 |= r2; NZ(r0);
L_80921AE: cyc -= 2; w8(r3 + 24, r0);
L_80921B0: cyc -= 2; r0 = rd8(r3 + 10);
L_80921B2: cyc -= 2; w8(r3 + 30, r0);
L_80921B4: cyc -= 2; r0 = rd8(r3 + 25);
L_80921B6: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80921B8: cyc -= 2; r0 |= r1; NZ(r0);
L_80921BA: cyc -= 2; w8(r3 + 25, r0);
L_80921BC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80921BE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80921C0: cyc -= 2; r1 = rd8(r2 + 0);
L_80921C2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80921C4: cyc -= 2; SUBS(r0, 0u, r0);
L_80921C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80921C8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80921CA: cyc -= 2; r0 |= r1; NZ(r0);
L_80921CC: cyc -= 2; w8(r2 + 0, r0);
L_80921CE: cyc -= 2; r1 = rd8(r3 + 27);
L_80921D0: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80921D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80921D4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80921D6: cyc -= 2; r0 |= r1; NZ(r0);
L_80921D8: cyc -= 2; w8(r3 + 27, r0);
L_80921DA: cyc -= 2; r0 = rd8(r3 + 10);
L_80921DC: cyc -= 2; CMP(r0, 0x2u);
L_80921DE: cyc -= 2; if (fz) goto L_80921E6;
L_80921E0: cyc -= 2; CMP(r0, 0x4u);
L_80921E2: cyc -= 2; if (fz) goto L_80921F4;
L_80921E4: cyc -= 2; goto L_80921FC;
L_80921E6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80921E8: cyc -= 2; r1 = 0x5Bu; NZ(r1);
L_80921EA: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80921EC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80921EE: cyc -= 2; r14 = 0x80A11F2u;
L_80921F0: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80921F3u; pc = t & ~1u; goto out; }
L_80921F2: cyc -= 2; goto L_80921FC;
L_80921F4: cyc -= 2; r0 = rd8(r2 + 0);
L_80921F6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80921F8: cyc -= 2; r0 |= r1; NZ(r0);
L_80921FA: cyc -= 2; w8(r2 + 0, r0);
L_80921FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80921FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7879(void)
{
    REGS();
    switch (pc) {
    case 0x8092200u: goto L_8092200;
    default: goto bad;
    }
L_8092200: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8092202u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7880(void)
{
    REGS();
    switch (pc) {
    case 0x8092204u: goto L_8092204;
    case 0x8092206u: goto L_8092206;
    case 0x8092208u: goto L_8092208;
    case 0x809220Au: goto L_809220A;
    case 0x809220Cu: goto L_809220C;
    case 0x809220Eu: goto L_809220E;
    case 0x8092210u: goto L_8092210;
    case 0x8092212u: goto L_8092212;
    case 0x8092214u: goto L_8092214;
    case 0x8092216u: goto L_8092216;
    case 0x8092218u: goto L_8092218;
    case 0x809221Au: goto L_809221A;
    case 0x809221Cu: goto L_809221C;
    case 0x809221Eu: goto L_809221E;
    case 0x8092220u: goto L_8092220;
    case 0x8092222u: goto L_8092222;
    case 0x8092224u: goto L_8092224;
    case 0x8092226u: goto L_8092226;
    case 0x8092228u: goto L_8092228;
    case 0x809222Au: goto L_809222A;
    case 0x809222Cu: goto L_809222C;
    case 0x809222Eu: goto L_809222E;
    case 0x8092230u: goto L_8092230;
    case 0x8092232u: goto L_8092232;
    case 0x8092234u: goto L_8092234;
    case 0x8092236u: goto L_8092236;
    case 0x8092238u: goto L_8092238;
    case 0x809223Au: goto L_809223A;
    case 0x809223Cu: goto L_809223C;
    case 0x809223Eu: goto L_809223E;
    case 0x8092240u: goto L_8092240;
    case 0x8092242u: goto L_8092242;
    case 0x8092244u: goto L_8092244;
    case 0x8092246u: goto L_8092246;
    case 0x8092248u: goto L_8092248;
    case 0x809224Au: goto L_809224A;
    case 0x809224Cu: goto L_809224C;
    case 0x809224Eu: goto L_809224E;
    case 0x8092250u: goto L_8092250;
    case 0x8092252u: goto L_8092252;
    case 0x8092254u: goto L_8092254;
    case 0x8092256u: goto L_8092256;
    case 0x8092258u: goto L_8092258;
    case 0x809225Au: goto L_809225A;
    case 0x809225Cu: goto L_809225C;
    case 0x809225Eu: goto L_809225E;
    default: goto bad;
    }
L_8092204: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092206: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092208: cyc -= 2; r14 = 0x809120Cu;
L_809220A: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x809220Du; pc = t & ~1u; goto out; }
L_809220C: cyc -= 2; ADDS(r4, r4, 0x82u);
L_809220E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8092210: cyc -= 2; w16(r4 + 0, r0);
L_8092212: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092214: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8092216: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092218: cyc -= 2; ADDS(r5, r4, 0x0u);
L_809221A: cyc -= 2; ADDS(r5, r5, 0x84u);
L_809221C: cyc -= 2; r1 = ldr32(r5 + 0);
L_809221E: cyc -= 2; r14 = 0x807D222u;
L_8092220: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x8092223u; pc = t & ~1u; goto out; }
L_8092222: cyc -= 2; r1 = ldr32(r5 + 0);
L_8092224: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092226: cyc -= 2; r14 = 0x809222Au;
L_8092228: cyc -= 2; { u32 t = r14 + 2; r14 = 0x809222Bu; pc = t & ~1u; goto out; }
L_809222A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809222C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809222E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8092230: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8092232: cyc -= 2; r0 = ldr32(r2 + 8);
L_8092234: cyc -= 2; CMP(r0, 0x0u);
L_8092236: cyc -= 2; if (fz) goto L_809225E;
L_8092238: cyc -= 2; r4 = 0x0u; NZ(r4);
L_809223A: cyc -= 2; r1 = ldr32(r2 + 8);
L_809223C: cyc -= 2; r0 = ~r1; NZ(r0);
L_809223E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8092240: cyc -= 2; r0 &= r1; NZ(r0);
L_8092242: cyc -= 2; r1 ^= r0; NZ(r1);
L_8092244: cyc -= 2; w32(r2 + 8, r1);
L_8092246: cyc -= 2; CMP(r0, 0x1u);
L_8092248: cyc -= 2; if (fz) goto L_8092250;
L_809224A: cyc -= 2; CMP(r0, 0x2u);
L_809224C: cyc -= 2; if (fz) goto L_8092254;
L_809224E: cyc -= 2; goto L_8092258;
L_8092250: cyc -= 2; w8(r3 + 30, r4);
L_8092252: cyc -= 2; goto L_8092258;
L_8092254: cyc -= 2; r0 = ldr32(r2 + 4);
L_8092256: cyc -= 2; w8(r3 + 30, r0);
L_8092258: cyc -= 2; r0 = ldr32(r2 + 8);
L_809225A: cyc -= 2; CMP(r0, 0x0u);
L_809225C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x809223Au; goto out; } goto L_809223A; }
L_809225E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092260u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7881(void)
{
    REGS();
    switch (pc) {
    case 0x8092260u: goto L_8092260;
    case 0x8092262u: goto L_8092262;
    case 0x8092264u: goto L_8092264;
    case 0x8092266u: goto L_8092266;
    case 0x8092268u: goto L_8092268;
    case 0x809226Au: goto L_809226A;
    case 0x809226Cu: goto L_809226C;
    case 0x809226Eu: goto L_809226E;
    case 0x8092270u: goto L_8092270;
    default: goto bad;
    }
L_8092260: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092262: cyc -= 2; r2 = 0x8121EECu;
L_8092264: cyc -= 2; r1 = rd8(r0 + 12);
L_8092266: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8092268: cyc -= 2; ADDS(r1, r1, r2);
L_809226A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809226C: cyc -= 2; r14 = 0x8000270u;
L_809226E: cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8092271u; pc = t & ~1u; goto out; }
L_8092270: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7882(void)
{
    REGS();
    switch (pc) {
    case 0x8092278u: goto L_8092278;
    case 0x809227Au: goto L_809227A;
    case 0x809227Cu: goto L_809227C;
    case 0x809227Eu: goto L_809227E;
    case 0x8092280u: goto L_8092280;
    case 0x8092282u: goto L_8092282;
    case 0x8092284u: goto L_8092284;
    case 0x8092286u: goto L_8092286;
    case 0x8092288u: goto L_8092288;
    case 0x809228Au: goto L_809228A;
    case 0x809228Cu: goto L_809228C;
    case 0x809228Eu: goto L_809228E;
    case 0x8092290u: goto L_8092290;
    case 0x8092292u: goto L_8092292;
    case 0x8092294u: goto L_8092294;
    case 0x8092296u: goto L_8092296;
    case 0x8092298u: goto L_8092298;
    case 0x809229Au: goto L_809229A;
    case 0x809229Cu: goto L_809229C;
    case 0x809229Eu: goto L_809229E;
    case 0x80922A0u: goto L_80922A0;
    case 0x80922A2u: goto L_80922A2;
    case 0x80922A4u: goto L_80922A4;
    case 0x80922A6u: goto L_80922A6;
    case 0x80922A8u: goto L_80922A8;
    case 0x80922AAu: goto L_80922AA;
    case 0x80922ACu: goto L_80922AC;
    case 0x80922AEu: goto L_80922AE;
    case 0x80922B0u: goto L_80922B0;
    case 0x80922B2u: goto L_80922B2;
    case 0x80922B4u: goto L_80922B4;
    case 0x80922B6u: goto L_80922B6;
    case 0x80922B8u: goto L_80922B8;
    case 0x80922BAu: goto L_80922BA;
    case 0x80922BCu: goto L_80922BC;
    case 0x80922BEu: goto L_80922BE;
    case 0x80922C0u: goto L_80922C0;
    case 0x80922C2u: goto L_80922C2;
    case 0x80922C4u: goto L_80922C4;
    case 0x80922C6u: goto L_80922C6;
    default: goto bad;
    }
L_8092278: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809227A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809227C: cyc -= 2; r1 = rd8(r5 + 11);
L_809227E: cyc -= 2; r6 = 0xC0u; NZ(r6);
L_8092280: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8092282: cyc -= 2; r0 &= r1; NZ(r0);
L_8092284: cyc -= 2; CMP(r0, 0x0u);
L_8092286: cyc -= 2; if (fz) { pc = 0x80922DCu; goto out; }
L_8092288: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809228A: cyc -= 2; ADDS(r4, r4, 0x86u);
L_809228C: cyc -= 2; r0 = ldr16(r4 + 0);
L_809228E: cyc -= 2; r14 = 0x807C292u;
L_8092290: cyc -= 2; { u32 t = r14 + 886; r14 = 0x8092293u; pc = t & ~1u; goto out; }
L_8092292: cyc -= 2; CMP(r0, 0x0u);
L_8092294: cyc -= 2; if (fz) { pc = 0x80922DCu; goto out; }
L_8092296: cyc -= 2; r0 = rd8(r5 + 11);
L_8092298: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809229A: cyc -= 2; r1 &= r0; NZ(r1);
L_809229C: cyc -= 2; CMP(r1, 0x40u);
L_809229E: cyc -= 2; if (fz) goto L_80922A6;
L_80922A0: cyc -= 2; CMP(r1, 0x80u);
L_80922A2: cyc -= 2; if (fz) { pc = 0x80922D8u; goto out; }
L_80922A4: cyc -= 2; { pc = 0x80922DCu; goto out; }
L_80922A6: cyc -= 2; r0 = 0x30010A0u;
L_80922A8: cyc -= 2; r1 = ldr16(r0 + 10);
L_80922AA: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_80922AC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80922AE: cyc -= 2; CMP(r1, r0);
L_80922B0: cyc -= 2; if (fz) goto L_80922C2;
L_80922B2: cyc -= 2; CMP(r1, r0);
L_80922B4: cyc -= 2; if (fn != fv) { pc = 0x80922D0u; goto out; }
L_80922B6: cyc -= 2; r0 = 0x44Fu;
L_80922B8: cyc -= 2; CMP(r1, r0);
L_80922BA: cyc -= 2; if (!fz && fn == fv) { pc = 0x80922D0u; goto out; }
L_80922BC: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80922BE: cyc -= 2; CMP(r1, r0);
L_80922C0: cyc -= 2; if (fn != fv) { pc = 0x80922D0u; goto out; }
L_80922C2: cyc -= 2; r14 = 0x805D2C6u;
L_80922C4: cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80922C7u; pc = t & ~1u; goto out; }
L_80922C6: cyc -= 2; { pc = 0x80922DCu; goto out; }
    pc = 0x80922C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7883(void)
{
    REGS();
    switch (pc) {
    case 0x80922D0u: goto L_80922D0;
    case 0x80922D2u: goto L_80922D2;
    case 0x80922D4u: goto L_80922D4;
    case 0x80922D6u: goto L_80922D6;
    case 0x80922D8u: goto L_80922D8;
    case 0x80922DAu: goto L_80922DA;
    case 0x80922DCu: goto L_80922DC;
    case 0x80922DEu: goto L_80922DE;
    case 0x80922E0u: goto L_80922E0;
    case 0x80922E2u: goto L_80922E2;
    case 0x80922E4u: goto L_80922E4;
    case 0x80922E6u: goto L_80922E6;
    case 0x80922E8u: goto L_80922E8;
    case 0x80922EAu: goto L_80922EA;
    case 0x80922ECu: goto L_80922EC;
    case 0x80922EEu: goto L_80922EE;
    case 0x80922F0u: goto L_80922F0;
    case 0x80922F2u: goto L_80922F2;
    case 0x80922F4u: goto L_80922F4;
    case 0x80922F6u: goto L_80922F6;
    case 0x80922F8u: goto L_80922F8;
    case 0x80922FAu: goto L_80922FA;
    case 0x80922FCu: goto L_80922FC;
    case 0x80922FEu: goto L_80922FE;
    case 0x8092300u: goto L_8092300;
    case 0x8092302u: goto L_8092302;
    case 0x8092304u: goto L_8092304;
    case 0x8092306u: goto L_8092306;
    case 0x8092308u: goto L_8092308;
    case 0x809230Au: goto L_809230A;
    case 0x809230Cu: goto L_809230C;
    case 0x809230Eu: goto L_809230E;
    case 0x8092310u: goto L_8092310;
    case 0x8092312u: goto L_8092312;
    case 0x8092314u: goto L_8092314;
    case 0x8092316u: goto L_8092316;
    case 0x8092318u: goto L_8092318;
    case 0x809231Au: goto L_809231A;
    case 0x809231Cu: goto L_809231C;
    case 0x809231Eu: goto L_809231E;
    case 0x8092320u: goto L_8092320;
    case 0x8092322u: goto L_8092322;
    case 0x8092324u: goto L_8092324;
    case 0x8092326u: goto L_8092326;
    case 0x8092328u: goto L_8092328;
    case 0x809232Au: goto L_809232A;
    case 0x809232Cu: goto L_809232C;
    case 0x809232Eu: goto L_809232E;
    case 0x8092330u: goto L_8092330;
    case 0x8092332u: goto L_8092332;
    case 0x8092334u: goto L_8092334;
    case 0x8092336u: goto L_8092336;
    case 0x8092338u: goto L_8092338;
    case 0x809233Au: goto L_809233A;
    case 0x809233Cu: goto L_809233C;
    case 0x809233Eu: goto L_809233E;
    case 0x8092340u: goto L_8092340;
    case 0x8092342u: goto L_8092342;
    case 0x8092344u: goto L_8092344;
    case 0x8092346u: goto L_8092346;
    case 0x8092348u: goto L_8092348;
    case 0x809234Au: goto L_809234A;
    case 0x809234Cu: goto L_809234C;
    case 0x809234Eu: goto L_809234E;
    case 0x8092350u: goto L_8092350;
    case 0x8092352u: goto L_8092352;
    case 0x8092354u: goto L_8092354;
    case 0x8092356u: goto L_8092356;
    case 0x8092358u: goto L_8092358;
    case 0x809235Au: goto L_809235A;
    case 0x809235Cu: goto L_809235C;
    default: goto bad;
    }
L_80922D0: cyc -= 2; r0 = ldr16(r4 + 0);
L_80922D2: cyc -= 2; r14 = 0x807C2D6u;
L_80922D4: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x80922D7u; pc = t & ~1u; goto out; }
L_80922D6: cyc -= 2; goto L_80922DC;
L_80922D8: cyc -= 2; r14 = 0x805D2DCu;
L_80922DA: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80922DDu; pc = t & ~1u; goto out; }
L_80922DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80922DE: cyc -= 2; w8(r5 + 12, r0);
L_80922E0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80922E2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80922E4: cyc -= 2; w32(r5 + 32, r0);
L_80922E6: cyc -= 2; r14 = 0x80002EAu;
L_80922E8: cyc -= 2; { u32 t = r14 + 2990; r14 = 0x80922EBu; pc = t & ~1u; goto out; }
L_80922EA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80922EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80922EE: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80922F0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80922F2: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80922F4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80922F6: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80922F8: cyc -= 2; ADDS(r2, r2, 0x78u);
L_80922FA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80922FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80922FE: cyc -= 2; w16(r2 + 0, r0);
L_8092300: cyc -= 2; r0 = rd8(r5 + 14);
L_8092302: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8092304: cyc -= 2; w8(r5 + 15, r0);
L_8092306: cyc -= 2; w8(r5 + 14, r3);
L_8092308: cyc -= 2; r1 = rd8(r5 + 11);
L_809230A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809230C: cyc -= 2; r0 &= r1; NZ(r0);
L_809230E: cyc -= 2; w8(r5 + 30, r0);
L_8092310: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8092312: cyc -= 2; r1 = ldrsh(r5 + r4);
L_8092314: cyc -= 2; r2 = 0x3000BF0u;
L_8092316: cyc -= 2; r0 = ldr16(r2 + 6);
L_8092318: cyc -= 2; SUBS(r1, r1, r0);
L_809231A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809231C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809231E: cyc -= 2; r1 &= r3; NZ(r1);
L_8092320: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8092322: cyc -= 2; r0 = ldrsh(r5 + r4);
L_8092324: cyc -= 2; r2 = ldr16(r2 + 8);
L_8092326: cyc -= 2; SUBS(r0, r0, r2);
L_8092328: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809232A: cyc -= 2; r0 &= r3; NZ(r0);
L_809232C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809232E: cyc -= 2; r1 |= r0; NZ(r1);
L_8092330: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8092332: cyc -= 2; ADDS(r4, r4, 0x7Eu);
L_8092334: cyc -= 2; w16(r4 + 0, r1);
L_8092336: cyc -= 2; r0 = ldr16(r4 + 0);
L_8092338: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809233A: cyc -= 2; r14 = 0x7FFF33Eu;
L_809233C: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x809233Fu; pc = t & ~1u; goto out; }
L_809233E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8092340: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8092342: cyc -= 2; w16(r1 + 0, r0);
L_8092344: cyc -= 2; r0 = ldr16(r4 + 0);
L_8092346: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8092348: cyc -= 2; r14 = 0x7FFF34Cu;
L_809234A: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x809234Du; pc = t & ~1u; goto out; }
L_809234C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809234E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8092350: cyc -= 2; w16(r1 + 0, r0);
L_8092352: cyc -= 2; r0 = 0x4022u;
L_8092354: cyc -= 2; r1 = ldr16(r4 + 0);
L_8092356: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8092358: cyc -= 2; r14 = 0x7FFF35Cu;
L_809235A: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x809235Du; pc = t & ~1u; goto out; }
L_809235C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809235Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7884(void)
{
    REGS();
    switch (pc) {
    case 0x8092368u: goto L_8092368;
    case 0x809236Au: goto L_809236A;
    case 0x809236Cu: goto L_809236C;
    case 0x809236Eu: goto L_809236E;
    case 0x8092370u: goto L_8092370;
    case 0x8092372u: goto L_8092372;
    case 0x8092374u: goto L_8092374;
    case 0x8092376u: goto L_8092376;
    case 0x8092378u: goto L_8092378;
    case 0x809237Au: goto L_809237A;
    case 0x809237Cu: goto L_809237C;
    case 0x809237Eu: goto L_809237E;
    case 0x8092380u: goto L_8092380;
    case 0x8092382u: goto L_8092382;
    case 0x8092384u: goto L_8092384;
    case 0x8092386u: goto L_8092386;
    case 0x8092388u: goto L_8092388;
    case 0x809238Au: goto L_809238A;
    case 0x809238Cu: goto L_809238C;
    case 0x809238Eu: goto L_809238E;
    case 0x8092390u: goto L_8092390;
    case 0x8092392u: goto L_8092392;
    case 0x8092394u: goto L_8092394;
    case 0x8092396u: goto L_8092396;
    case 0x8092398u: goto L_8092398;
    case 0x809239Au: goto L_809239A;
    case 0x809239Cu: goto L_809239C;
    case 0x809239Eu: goto L_809239E;
    case 0x80923A0u: goto L_80923A0;
    case 0x80923A2u: goto L_80923A2;
    case 0x80923A4u: goto L_80923A4;
    case 0x80923A6u: goto L_80923A6;
    case 0x80923A8u: goto L_80923A8;
    case 0x80923AAu: goto L_80923AA;
    case 0x80923ACu: goto L_80923AC;
    case 0x80923AEu: goto L_80923AE;
    case 0x80923B0u: goto L_80923B0;
    case 0x80923B2u: goto L_80923B2;
    case 0x80923B4u: goto L_80923B4;
    case 0x80923B6u: goto L_80923B6;
    case 0x80923B8u: goto L_80923B8;
    case 0x80923BAu: goto L_80923BA;
    case 0x80923BCu: goto L_80923BC;
    case 0x80923BEu: goto L_80923BE;
    case 0x80923C0u: goto L_80923C0;
    case 0x80923C2u: goto L_80923C2;
    case 0x80923C4u: goto L_80923C4;
    case 0x80923C6u: goto L_80923C6;
    case 0x80923C8u: goto L_80923C8;
    case 0x80923CAu: goto L_80923CA;
    case 0x80923CCu: goto L_80923CC;
    case 0x80923CEu: goto L_80923CE;
    case 0x80923D0u: goto L_80923D0;
    case 0x80923D2u: goto L_80923D2;
    case 0x80923D4u: goto L_80923D4;
    case 0x80923D6u: goto L_80923D6;
    case 0x80923D8u: goto L_80923D8;
    default: goto bad;
    }
L_8092368: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809236A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809236C: cyc -= 2; r2 = 0x3001160u;
L_809236E: cyc -= 2; r0 = rd8(r2 + 12);
L_8092370: cyc -= 2; CMP(r0, 0x6u);
L_8092372: cyc -= 2; if (!fz) goto L_80923D8;
L_8092374: cyc -= 2; r0 = rd8(r2 + 20);
L_8092376: cyc -= 2; CMP(r0, 0x0u);
L_8092378: cyc -= 2; if (!fz) goto L_80923D8;
L_809237A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809237C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809237E: cyc -= 2; ADDS(r0, r0, 0x28u);
L_8092380: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8092382: cyc -= 2; r1 = ldrsh(r2 + r3);
L_8092384: cyc -= 2; CMP(r0, r1);
L_8092386: cyc -= 2; if (fn != fv) goto L_80923D8;
L_8092388: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809238A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809238C: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_809238E: cyc -= 2; r0 = ldrsh(r2 + r3);
L_8092390: cyc -= 2; SUBS(r1, r1, r0);
L_8092392: cyc -= 2; r0 = rd8(r4 + 15);
L_8092394: cyc -= 2; CMP(r1, r0);
L_8092396: cyc -= 2; if (fn == fv) goto L_80923D8;
L_8092398: cyc -= 2; CMN(r1, r0);
L_809239A: cyc -= 2; if (fz || fn != fv) goto L_80923D8;
L_809239C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809239E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80923A0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80923A2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80923A4: cyc -= 2; ADDS(r5, r5, 0x7Eu);
L_80923A6: cyc -= 2; r1 = ldr16(r5 + 0);
L_80923A8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80923AA: cyc -= 2; r14 = 0x7FFF3AEu;
L_80923AC: cyc -= 2; { u32 t = r14 + 3576; r14 = 0x80923AFu; pc = t & ~1u; goto out; }
L_80923AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80923B0: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80923B2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80923B4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80923B6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80923B8: cyc -= 2; r14 = 0x7FFF3BCu;
L_80923BA: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80923BDu; pc = t & ~1u; goto out; }
L_80923BC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80923BE: cyc -= 2; w8(r4 + 12, r0);
L_80923C0: cyc -= 2; r0 = ldr16(r4 + 54);
L_80923C2: cyc -= 2; SUBS(r0, r0, 0x20u);
L_80923C4: cyc -= 2; w16(r4 + 54, r0);
L_80923C6: cyc -= 2; r0 = ldr16(r4 + 50);
L_80923C8: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80923CA: cyc -= 2; w16(r4 + 50, r0);
L_80923CC: cyc -= 2; r1 = rd8(r4 + 25);
L_80923CE: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80923D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80923D2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80923D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80923D6: cyc -= 2; w8(r4 + 25, r0);
L_80923D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80923DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7885(void)
{
    REGS();
    switch (pc) {
    case 0x80923E0u: goto L_80923E0;
    case 0x80923E2u: goto L_80923E2;
    case 0x80923E4u: goto L_80923E4;
    case 0x80923E6u: goto L_80923E6;
    case 0x80923E8u: goto L_80923E8;
    case 0x80923EAu: goto L_80923EA;
    case 0x80923ECu: goto L_80923EC;
    case 0x80923EEu: goto L_80923EE;
    case 0x80923F0u: goto L_80923F0;
    case 0x80923F2u: goto L_80923F2;
    case 0x80923F4u: goto L_80923F4;
    case 0x80923F6u: goto L_80923F6;
    case 0x80923F8u: goto L_80923F8;
    case 0x80923FAu: goto L_80923FA;
    case 0x80923FCu: goto L_80923FC;
    case 0x80923FEu: goto L_80923FE;
    case 0x8092400u: goto L_8092400;
    case 0x8092402u: goto L_8092402;
    case 0x8092404u: goto L_8092404;
    case 0x8092406u: goto L_8092406;
    case 0x8092408u: goto L_8092408;
    case 0x809240Au: goto L_809240A;
    case 0x809240Cu: goto L_809240C;
    case 0x809240Eu: goto L_809240E;
    case 0x8092410u: goto L_8092410;
    case 0x8092412u: goto L_8092412;
    case 0x8092414u: goto L_8092414;
    case 0x8092416u: goto L_8092416;
    case 0x8092418u: goto L_8092418;
    case 0x809241Au: goto L_809241A;
    case 0x809241Cu: goto L_809241C;
    case 0x809241Eu: goto L_809241E;
    case 0x8092420u: goto L_8092420;
    case 0x8092422u: goto L_8092422;
    case 0x8092424u: goto L_8092424;
    case 0x8092426u: goto L_8092426;
    case 0x8092428u: goto L_8092428;
    case 0x809242Au: goto L_809242A;
    case 0x809242Cu: goto L_809242C;
    case 0x809242Eu: goto L_809242E;
    case 0x8092430u: goto L_8092430;
    case 0x8092432u: goto L_8092432;
    case 0x8092434u: goto L_8092434;
    case 0x8092436u: goto L_8092436;
    case 0x8092438u: goto L_8092438;
    case 0x809243Au: goto L_809243A;
    case 0x809243Cu: goto L_809243C;
    case 0x809243Eu: goto L_809243E;
    default: goto bad;
    }
L_80923E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80923E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80923E4: cyc -= 2; r0 = rd8(r4 + 14);
L_80923E6: cyc -= 2; CMP(r0, 0x1u);
L_80923E8: cyc -= 2; if (!fz) goto L_8092424;
L_80923EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80923EC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80923EE: cyc -= 2; w8(r4 + 12, r1);
L_80923F0: cyc -= 2; w8(r4 + 14, r0);
L_80923F2: cyc -= 2; r0 = rd8(r4 + 11);
L_80923F4: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80923F6: cyc -= 2; r1 &= r0; NZ(r1);
L_80923F8: cyc -= 2; CMP(r1, 0x40u);
L_80923FA: cyc -= 2; if (fz) goto L_8092406;
L_80923FC: cyc -= 2; CMP(r1, 0x80u);
L_80923FE: cyc -= 2; if (!fz) goto L_8092410;
L_8092400: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8092402: cyc -= 2; r14 = 0x8004406u;
L_8092404: cyc -= 2; { u32 t = r14 + 282; r14 = 0x8092407u; pc = t & ~1u; goto out; }
L_8092406: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092408: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809240A: cyc -= 2; r0 = ldr16(r0 + 0);
L_809240C: cyc -= 2; r14 = 0x807C410u;
L_809240E: cyc -= 2; { u32 t = r14 + 732; r14 = 0x8092411u; pc = t & ~1u; goto out; }
L_8092410: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092412: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8092414: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8092416: cyc -= 2; r14 = 0x80A141Au;
L_8092418: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x809241Bu; pc = t & ~1u; goto out; }
L_809241A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809241C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809241E: cyc -= 2; r14 = 0x8053422u;
L_8092420: cyc -= 2; { u32 t = r14 + 3314; r14 = 0x8092423u; pc = t & ~1u; goto out; }
L_8092422: cyc -= 2; goto L_809243E;
L_8092424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092426: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8092428: cyc -= 2; r1 = ldr16(r0 + 0);
L_809242A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809242C: cyc -= 2; r14 = 0x8004430u;
L_809242E: cyc -= 2; { u32 t = r14 + 340; r14 = 0x8092431u; pc = t & ~1u; goto out; }
L_8092430: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8092432: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8092434: cyc -= 2; CMP(r0, 0x0u);
L_8092436: cyc -= 2; if (!fz) goto L_809243E;
L_8092438: cyc -= 2; r0 = rd8(r4 + 14);
L_809243A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809243C: cyc -= 2; w8(r4 + 14, r0);
L_809243E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092440u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7886(void)
{
    REGS();
    switch (pc) {
    case 0x8092440u: goto L_8092440;
    case 0x8092442u: goto L_8092442;
    case 0x8092444u: goto L_8092444;
    case 0x8092446u: goto L_8092446;
    case 0x8092448u: goto L_8092448;
    case 0x809244Au: goto L_809244A;
    case 0x809244Cu: goto L_809244C;
    case 0x809244Eu: goto L_809244E;
    case 0x8092450u: goto L_8092450;
    case 0x8092452u: goto L_8092452;
    case 0x8092454u: goto L_8092454;
    case 0x8092456u: goto L_8092456;
    case 0x8092458u: goto L_8092458;
    default: goto bad;
    }
L_8092440: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092442: cyc -= 2; r14 = 0x805D446u;
L_8092444: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x8092447u; pc = t & ~1u; goto out; }
L_8092446: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092448: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809244A: cyc -= 2; r2 = 0x8121F08u;
L_809244C: cyc -= 2; r1 = rd8(r0 + 12);
L_809244E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8092450: cyc -= 2; ADDS(r1, r1, r2);
L_8092452: cyc -= 2; r1 = ldr32(r1 + 0);
L_8092454: cyc -= 2; r14 = 0x8000458u;
L_8092456: cyc -= 2; { u32 t = r14 + 2788; r14 = 0x8092459u; pc = t & ~1u; goto out; }
L_8092458: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809245Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7887(void)
{
    REGS();
    switch (pc) {
    case 0x8092460u: goto L_8092460;
    case 0x8092462u: goto L_8092462;
    case 0x8092464u: goto L_8092464;
    case 0x8092466u: goto L_8092466;
    case 0x8092468u: goto L_8092468;
    case 0x809246Au: goto L_809246A;
    case 0x809246Cu: goto L_809246C;
    case 0x809246Eu: goto L_809246E;
    case 0x8092470u: goto L_8092470;
    case 0x8092472u: goto L_8092472;
    case 0x8092474u: goto L_8092474;
    case 0x8092476u: goto L_8092476;
    case 0x8092478u: goto L_8092478;
    case 0x809247Au: goto L_809247A;
    case 0x809247Cu: goto L_809247C;
    case 0x809247Eu: goto L_809247E;
    case 0x8092480u: goto L_8092480;
    case 0x8092482u: goto L_8092482;
    case 0x8092484u: goto L_8092484;
    case 0x8092486u: goto L_8092486;
    case 0x8092488u: goto L_8092488;
    case 0x809248Au: goto L_809248A;
    case 0x809248Cu: goto L_809248C;
    case 0x809248Eu: goto L_809248E;
    case 0x8092490u: goto L_8092490;
    case 0x8092492u: goto L_8092492;
    case 0x8092494u: goto L_8092494;
    case 0x8092496u: goto L_8092496;
    case 0x8092498u: goto L_8092498;
    case 0x809249Au: goto L_809249A;
    case 0x809249Cu: goto L_809249C;
    case 0x809249Eu: goto L_809249E;
    case 0x80924A0u: goto L_80924A0;
    case 0x80924A2u: goto L_80924A2;
    case 0x80924A4u: goto L_80924A4;
    case 0x80924A6u: goto L_80924A6;
    case 0x80924A8u: goto L_80924A8;
    case 0x80924AAu: goto L_80924AA;
    case 0x80924ACu: goto L_80924AC;
    case 0x80924AEu: goto L_80924AE;
    case 0x80924B0u: goto L_80924B0;
    case 0x80924B2u: goto L_80924B2;
    case 0x80924B4u: goto L_80924B4;
    case 0x80924B6u: goto L_80924B6;
    case 0x80924B8u: goto L_80924B8;
    case 0x80924BAu: goto L_80924BA;
    default: goto bad;
    }
L_8092460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092462: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092464: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092466: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8092468: cyc -= 2; r0 = ldr16(r1 + 0);
L_809246A: cyc -= 2; CMP(r0, 0x0u);
L_809246C: cyc -= 2; if (fz) goto L_809247A;
L_809246E: cyc -= 2; r14 = 0x807C472u;
L_8092470: cyc -= 2; { u32 t = r14 + 406; r14 = 0x8092473u; pc = t & ~1u; goto out; }
L_8092472: cyc -= 2; CMP(r0, 0x0u);
L_8092474: cyc -= 2; if (fz) goto L_809247A;
L_8092476: cyc -= 2; r14 = 0x805D47Au;
L_8092478: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x809247Bu; pc = t & ~1u; goto out; }
L_809247A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809247C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809247E: cyc -= 2; w8(r4 + 12, r0);
L_8092480: cyc -= 2; r1 = rd8(r4 + 24);
L_8092482: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8092484: cyc -= 2; r0 &= r1; NZ(r0);
L_8092486: cyc -= 2; r0 |= r2; NZ(r0);
L_8092488: cyc -= 2; w8(r4 + 24, r0);
L_809248A: cyc -= 2; r0 = rd8(r4 + 14);
L_809248C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809248E: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8092490: cyc -= 2; w8(r1 + 0, r0);
L_8092492: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8092494: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8092496: cyc -= 2; r0 = rd8(r2 + 0);
L_8092498: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809249A: cyc -= 2; r0 |= r1; NZ(r0);
L_809249C: cyc -= 2; w8(r2 + 0, r0);
L_809249E: cyc -= 2; r0 = 0x8121F34u;
L_80924A0: cyc -= 2; w32(r4 + 72, r0);
L_80924A2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80924A4: cyc -= 2; w8(r4 + 14, r0);
L_80924A6: cyc -= 2; r0 = rd8(r4 + 10);
L_80924A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80924AA: cyc -= 2; r1 = 0x8121EFCu;
L_80924AC: cyc -= 2; ADDS(r2, r0, r1);
L_80924AE: cyc -= 2; r1 = rd8(r2 + 0);
L_80924B0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80924B2: cyc -= 2; CMP(r0, 0xFFu);
L_80924B4: cyc -= 2; if (!fz) { pc = 0x80924C4u; goto out; }
L_80924B6: cyc -= 2; r0 = rd8(r4 + 11);
L_80924B8: cyc -= 2; w8(r4 + 30, r0);
L_80924BA: cyc -= 2; { pc = 0x80924CAu; goto out; }
    pc = 0x80924BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7888(void)
{
    REGS();
    switch (pc) {
    case 0x80924C4u: goto L_80924C4;
    case 0x80924C6u: goto L_80924C6;
    case 0x80924C8u: goto L_80924C8;
    case 0x80924CAu: goto L_80924CA;
    case 0x80924CCu: goto L_80924CC;
    case 0x80924CEu: goto L_80924CE;
    case 0x80924D0u: goto L_80924D0;
    case 0x80924D2u: goto L_80924D2;
    case 0x80924D4u: goto L_80924D4;
    case 0x80924D6u: goto L_80924D6;
    case 0x80924D8u: goto L_80924D8;
    case 0x80924DAu: goto L_80924DA;
    case 0x80924DCu: goto L_80924DC;
    case 0x80924DEu: goto L_80924DE;
    case 0x80924E0u: goto L_80924E0;
    case 0x80924E2u: goto L_80924E2;
    case 0x80924E4u: goto L_80924E4;
    case 0x80924E6u: goto L_80924E6;
    case 0x80924E8u: goto L_80924E8;
    case 0x80924EAu: goto L_80924EA;
    case 0x80924ECu: goto L_80924EC;
    default: goto bad;
    }
L_80924C4: cyc -= 2; w8(r4 + 30, r1);
L_80924C6: cyc -= 2; r0 = rd8(r2 + 1);
L_80924C8: cyc -= 2; w8(r4 + 11, r0);
L_80924CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80924CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80924CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80924D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80924D2: cyc -= 2; ADDS(r1, r1, 0x86u);
L_80924D4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80924D6: cyc -= 2; CMP(r0, 0x0u);
L_80924D8: cyc -= 2; if (fz) { pc = 0x80924F4u; goto out; }
L_80924DA: cyc -= 2; r14 = 0x807C4DEu;
L_80924DC: cyc -= 2; { u32 t = r14 + 298; r14 = 0x80924DFu; pc = t & ~1u; goto out; }
L_80924DE: cyc -= 2; CMP(r0, 0x0u);
L_80924E0: cyc -= 2; if (fz) { pc = 0x80924F4u; goto out; }
L_80924E2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80924E4: cyc -= 2; w8(r4 + 12, r0);
L_80924E6: cyc -= 2; r0 = 0x111u;
L_80924E8: cyc -= 2; r14 = 0x80A24ECu;
L_80924EA: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80924EDu; pc = t & ~1u; goto out; }
L_80924EC: cyc -= 2; { pc = 0x8092566u; goto out; }
    pc = 0x80924EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7889(void)
{
    REGS();
    switch (pc) {
    case 0x80924F4u: goto L_80924F4;
    case 0x80924F6u: goto L_80924F6;
    case 0x80924F8u: goto L_80924F8;
    case 0x80924FAu: goto L_80924FA;
    case 0x80924FCu: goto L_80924FC;
    case 0x80924FEu: goto L_80924FE;
    case 0x8092500u: goto L_8092500;
    case 0x8092502u: goto L_8092502;
    case 0x8092504u: goto L_8092504;
    case 0x8092506u: goto L_8092506;
    case 0x8092508u: goto L_8092508;
    case 0x809250Au: goto L_809250A;
    case 0x809250Cu: goto L_809250C;
    case 0x809250Eu: goto L_809250E;
    case 0x8092510u: goto L_8092510;
    case 0x8092512u: goto L_8092512;
    case 0x8092514u: goto L_8092514;
    case 0x8092516u: goto L_8092516;
    case 0x8092518u: goto L_8092518;
    case 0x809251Au: goto L_809251A;
    case 0x809251Cu: goto L_809251C;
    case 0x809251Eu: goto L_809251E;
    case 0x8092520u: goto L_8092520;
    case 0x8092522u: goto L_8092522;
    case 0x8092524u: goto L_8092524;
    case 0x8092526u: goto L_8092526;
    case 0x8092528u: goto L_8092528;
    case 0x809252Au: goto L_809252A;
    case 0x809252Cu: goto L_809252C;
    case 0x809252Eu: goto L_809252E;
    case 0x8092530u: goto L_8092530;
    case 0x8092532u: goto L_8092532;
    case 0x8092534u: goto L_8092534;
    case 0x8092536u: goto L_8092536;
    case 0x8092538u: goto L_8092538;
    case 0x809253Au: goto L_809253A;
    default: goto bad;
    }
L_80924F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80924F6: cyc -= 2; r14 = 0x80034FAu;
L_80924F8: cyc -= 2; { u32 t = r14 + 4090; r14 = 0x80924FBu; pc = t & ~1u; goto out; }
L_80924FA: cyc -= 2; CMP(r0, 0x0u);
L_80924FC: cyc -= 2; if (fz) { pc = 0x8092548u; goto out; }
L_80924FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092500: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8092502: cyc -= 2; r0 = rd8(r0 + 0);
L_8092504: cyc -= 2; CMP(r0, 0x0u);
L_8092506: cyc -= 2; if (!fz) { pc = 0x8092548u; goto out; }
L_8092508: cyc -= 2; r0 = rd8(r4 + 11);
L_809250A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_809250C: cyc -= 2; r1 = 0x8121F14u;
L_809250E: cyc -= 2; ADDS(r5, r0, r1);
L_8092510: cyc -= 2; r1 = ldr16(r5 + 4);
L_8092512: cyc -= 2; r2 = ldr16(r5 + 6);
L_8092514: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092516: cyc -= 2; r14 = 0x806E51Au;
L_8092518: cyc -= 2; { u32 t = r14 + 706; r14 = 0x809251Bu; pc = t & ~1u; goto out; }
L_809251A: cyc -= 2; CMP(r0, 0x0u);
L_809251C: cyc -= 2; if (fn != fv) { pc = 0x809254Cu; goto out; }
L_809251E: cyc -= 2; r1 = 0x3001160u;
L_8092520: cyc -= 2; r0 = ldr16(r5 + 0);
L_8092522: cyc -= 2; r1 = rd8(r1 + 20);
L_8092524: cyc -= 2; CMP(r0, r1);
L_8092526: cyc -= 2; if (!fz) { pc = 0x809254Cu; goto out; }
L_8092528: cyc -= 2; r0 = 0x3003F80u;
L_809252A: cyc -= 2; ADDS(r0, r0, 0x90u);
L_809252C: cyc -= 2; r1 = ldr16(r0 + 0);
L_809252E: cyc -= 2; r0 = ldr16(r5 + 2);
L_8092530: cyc -= 2; r0 &= r1; NZ(r0);
L_8092532: cyc -= 2; CMP(r0, 0x0u);
L_8092534: cyc -= 2; if (fz) { pc = 0x809254Cu; goto out; }
L_8092536: cyc -= 2; r0 = rd8(r4 + 14);
L_8092538: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809253A: cyc -= 2; { pc = 0x809254Au; goto out; }
    pc = 0x809253Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7890(void)
{
    REGS();
    switch (pc) {
    case 0x8092548u: goto L_8092548;
    case 0x809254Au: goto L_809254A;
    case 0x809254Cu: goto L_809254C;
    case 0x809254Eu: goto L_809254E;
    case 0x8092550u: goto L_8092550;
    case 0x8092552u: goto L_8092552;
    case 0x8092554u: goto L_8092554;
    case 0x8092556u: goto L_8092556;
    case 0x8092558u: goto L_8092558;
    case 0x809255Au: goto L_809255A;
    case 0x809255Cu: goto L_809255C;
    case 0x809255Eu: goto L_809255E;
    case 0x8092560u: goto L_8092560;
    case 0x8092562u: goto L_8092562;
    case 0x8092564u: goto L_8092564;
    case 0x8092566u: goto L_8092566;
    default: goto bad;
    }
L_8092548: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809254A: cyc -= 2; w8(r4 + 14, r0);
L_809254C: cyc -= 2; r0 = rd8(r4 + 14);
L_809254E: cyc -= 2; CMP(r0, 0x0u);
L_8092550: cyc -= 2; if (!fz) goto L_8092566;
L_8092552: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8092554: cyc -= 2; w8(r4 + 12, r0);
L_8092556: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8092558: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809255A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809255C: cyc -= 2; r14 = 0x8077560u;
L_809255E: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x8092561u; pc = t & ~1u; goto out; }
L_8092560: cyc -= 2; r0 = 0x111u;
L_8092562: cyc -= 2; r14 = 0x80A2566u;
L_8092564: cyc -= 2; { u32 t = r14 + 1306; r14 = 0x8092567u; pc = t & ~1u; goto out; }
L_8092566: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7891(void)
{
    REGS();
    switch (pc) {
    case 0x809256Cu: goto L_809256C;
    case 0x809256Eu: goto L_809256E;
    case 0x8092570u: goto L_8092570;
    case 0x8092572u: goto L_8092572;
    case 0x8092574u: goto L_8092574;
    case 0x8092576u: goto L_8092576;
    case 0x8092578u: goto L_8092578;
    case 0x809257Au: goto L_809257A;
    case 0x809257Cu: goto L_809257C;
    case 0x809257Eu: goto L_809257E;
    case 0x8092580u: goto L_8092580;
    case 0x8092582u: goto L_8092582;
    case 0x8092584u: goto L_8092584;
    case 0x8092586u: goto L_8092586;
    case 0x8092588u: goto L_8092588;
    case 0x809258Au: goto L_809258A;
    case 0x809258Cu: goto L_809258C;
    case 0x809258Eu: goto L_809258E;
    case 0x8092590u: goto L_8092590;
    case 0x8092592u: goto L_8092592;
    case 0x8092594u: goto L_8092594;
    case 0x8092596u: goto L_8092596;
    case 0x8092598u: goto L_8092598;
    case 0x809259Au: goto L_809259A;
    case 0x809259Cu: goto L_809259C;
    case 0x809259Eu: goto L_809259E;
    case 0x80925A0u: goto L_80925A0;
    case 0x80925A2u: goto L_80925A2;
    case 0x80925A4u: goto L_80925A4;
    default: goto bad;
    }
L_809256C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809256E: cyc -= 2; r14 = 0x805D572u;
L_8092570: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8092573u; pc = t & ~1u; goto out; }
L_8092572: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092574: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092576: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092578: cyc -= 2; ADDS(r0, r0, 0x45u);
L_809257A: cyc -= 2; r1 = rd8(r0 + 0);
L_809257C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809257E: cyc -= 2; r0 &= r1; NZ(r0);
L_8092580: cyc -= 2; CMP(r0, 0x0u);
L_8092582: cyc -= 2; if (fz) goto L_8092594;
L_8092584: cyc -= 2; r0 = 0x20342F8u;
L_8092586: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8092588: cyc -= 2; r14 = 0x801D58Cu;
L_809258A: cyc -= 2; { u32 t = r14 + 84; r14 = 0x809258Du; pc = t & ~1u; goto out; }
L_809258C: cyc -= 2; CMP(r0, 0x0u);
L_809258E: cyc -= 2; if (!fz) goto L_8092594;
L_8092590: cyc -= 2; r14 = 0x805D594u;
L_8092592: cyc -= 2; { u32 t = r14 + 3188; r14 = 0x8092595u; pc = t & ~1u; goto out; }
L_8092594: cyc -= 2; r0 = 0x8121F3Cu;
L_8092596: cyc -= 2; r1 = rd8(r4 + 12);
L_8092598: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809259A: cyc -= 2; ADDS(r1, r1, r0);
L_809259C: cyc -= 2; r1 = ldr32(r1 + 0);
L_809259E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80925A0: cyc -= 2; r14 = 0x80005A4u;
L_80925A2: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x80925A5u; pc = t & ~1u; goto out; }
L_80925A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80925A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7892(void)
{
    REGS();
    switch (pc) {
    case 0x80925B0u: goto L_80925B0;
    case 0x80925B2u: goto L_80925B2;
    case 0x80925B4u: goto L_80925B4;
    case 0x80925B6u: goto L_80925B6;
    case 0x80925B8u: goto L_80925B8;
    case 0x80925BAu: goto L_80925BA;
    case 0x80925BCu: goto L_80925BC;
    case 0x80925BEu: goto L_80925BE;
    case 0x80925C0u: goto L_80925C0;
    case 0x80925C2u: goto L_80925C2;
    case 0x80925C4u: goto L_80925C4;
    case 0x80925C6u: goto L_80925C6;
    case 0x80925C8u: goto L_80925C8;
    case 0x80925CAu: goto L_80925CA;
    case 0x80925CCu: goto L_80925CC;
    case 0x80925CEu: goto L_80925CE;
    case 0x80925D0u: goto L_80925D0;
    case 0x80925D2u: goto L_80925D2;
    case 0x80925D4u: goto L_80925D4;
    case 0x80925D6u: goto L_80925D6;
    case 0x80925D8u: goto L_80925D8;
    case 0x80925DAu: goto L_80925DA;
    case 0x80925DCu: goto L_80925DC;
    case 0x80925DEu: goto L_80925DE;
    case 0x80925E0u: goto L_80925E0;
    case 0x80925E2u: goto L_80925E2;
    case 0x80925E4u: goto L_80925E4;
    case 0x80925E6u: goto L_80925E6;
    case 0x80925E8u: goto L_80925E8;
    case 0x80925EAu: goto L_80925EA;
    case 0x80925ECu: goto L_80925EC;
    case 0x80925EEu: goto L_80925EE;
    case 0x80925F0u: goto L_80925F0;
    case 0x80925F2u: goto L_80925F2;
    case 0x80925F4u: goto L_80925F4;
    case 0x80925F6u: goto L_80925F6;
    case 0x80925F8u: goto L_80925F8;
    case 0x80925FAu: goto L_80925FA;
    case 0x80925FCu: goto L_80925FC;
    case 0x80925FEu: goto L_80925FE;
    case 0x8092600u: goto L_8092600;
    case 0x8092602u: goto L_8092602;
    case 0x8092604u: goto L_8092604;
    case 0x8092606u: goto L_8092606;
    case 0x8092608u: goto L_8092608;
    case 0x809260Au: goto L_809260A;
    case 0x809260Cu: goto L_809260C;
    case 0x809260Eu: goto L_809260E;
    case 0x8092610u: goto L_8092610;
    case 0x8092612u: goto L_8092612;
    case 0x8092614u: goto L_8092614;
    case 0x8092616u: goto L_8092616;
    case 0x8092618u: goto L_8092618;
    default: goto bad;
    }
L_80925B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80925B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80925B4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80925B6: cyc -= 2; w8(r4 + 12, r2);
L_80925B8: cyc -= 2; r0 = 0x80FC864u;
L_80925BA: cyc -= 2; w32(r4 + 72, r0);
L_80925BC: cyc -= 2; r1 = rd8(r4 + 16);
L_80925BE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80925C0: cyc -= 2; r0 |= r1; NZ(r0);
L_80925C2: cyc -= 2; w8(r4 + 16, r0);
L_80925C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80925C6: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80925C8: cyc -= 2; w8(r0 + 0, r2);
L_80925CA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80925CC: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_80925CE: cyc -= 2; r0 = 0x47u; NZ(r0);
L_80925D0: cyc -= 2; w8(r1 + 0, r0);
L_80925D2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80925D4: cyc -= 2; r0 = 0x44u; NZ(r0);
L_80925D6: cyc -= 2; w8(r1 + 0, r0);
L_80925D8: cyc -= 2; SUBS(r1, r1, 0x5u);
L_80925DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80925DC: cyc -= 2; w8(r1 + 0, r0);
L_80925DE: cyc -= 2; r2 = rd8(r4 + 27);
L_80925E0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80925E2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80925E4: cyc -= 2; r0 &= r2; NZ(r0);
L_80925E6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80925E8: cyc -= 2; r0 |= r2; NZ(r0);
L_80925EA: cyc -= 2; w8(r4 + 27, r0);
L_80925EC: cyc -= 2; r0 = rd8(r4 + 25);
L_80925EE: cyc -= 2; r1 &= r0; NZ(r1);
L_80925F0: cyc -= 2; r1 |= r2; NZ(r1);
L_80925F2: cyc -= 2; w8(r4 + 25, r1);
L_80925F4: cyc -= 2; r0 = rd8(r4 + 10);
L_80925F6: cyc -= 2; w8(r4 + 20, r0);
L_80925F8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80925FA: cyc -= 2; w8(r4 + 21, r0);
L_80925FC: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80925FE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8092600: cyc -= 2; w16(r4 + 36, r0);
L_8092602: cyc -= 2; r0 = rd8(r4 + 11);
L_8092604: cyc -= 2; CMP(r0, 0x1u);
L_8092606: cyc -= 2; if (!fz) { pc = 0x8092624u; goto out; }
L_8092608: cyc -= 2; r1 = 0x161u;
L_809260A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809260C: cyc -= 2; r14 = 0x801C610u;
L_809260E: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8092611u; pc = t & ~1u; goto out; }
L_8092610: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092612: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8092614: cyc -= 2; r14 = 0x8003618u;
L_8092616: cyc -= 2; { u32 t = r14 + 3296; r14 = 0x8092619u; pc = t & ~1u; goto out; }
L_8092618: cyc -= 2; { pc = 0x8092630u; goto out; }
    pc = 0x809261Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7893(void)
{
    REGS();
    switch (pc) {
    case 0x8092624u: goto L_8092624;
    case 0x8092626u: goto L_8092626;
    case 0x8092628u: goto L_8092628;
    case 0x809262Au: goto L_809262A;
    case 0x809262Cu: goto L_809262C;
    case 0x809262Eu: goto L_809262E;
    case 0x8092630u: goto L_8092630;
    case 0x8092632u: goto L_8092632;
    case 0x8092634u: goto L_8092634;
    case 0x8092636u: goto L_8092636;
    case 0x8092638u: goto L_8092638;
    case 0x809263Au: goto L_809263A;
    case 0x809263Cu: goto L_809263C;
    case 0x809263Eu: goto L_809263E;
    case 0x8092640u: goto L_8092640;
    case 0x8092642u: goto L_8092642;
    case 0x8092644u: goto L_8092644;
    case 0x8092646u: goto L_8092646;
    case 0x8092648u: goto L_8092648;
    default: goto bad;
    }
L_8092624: cyc -= 2; r0 = 0xFFE8u;
L_8092626: cyc -= 2; w16(r4 + 54, r0);
L_8092628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809262A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809262C: cyc -= 2; r14 = 0x8003630u;
L_809262E: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8092631u; pc = t & ~1u; goto out; }
L_8092630: cyc -= 2; r1 = rd8(r4 + 16);
L_8092632: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8092634: cyc -= 2; r0 &= r1; NZ(r0);
L_8092636: cyc -= 2; CMP(r0, 0x0u);
L_8092638: cyc -= 2; if (fz) goto L_8092648;
L_809263A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809263C: cyc -= 2; r14 = 0x807D640u;
L_809263E: cyc -= 2; { u32 t = r14 + 328; r14 = 0x8092641u; pc = t & ~1u; goto out; }
L_8092640: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092642: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8092644: cyc -= 2; r14 = 0x807D648u;
L_8092646: cyc -= 2; { u32 t = r14 + 392; r14 = 0x8092649u; pc = t & ~1u; goto out; }
L_8092648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809264Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7894(void)
{
    REGS();
    switch (pc) {
    case 0x8092650u: goto L_8092650;
    case 0x8092652u: goto L_8092652;
    case 0x8092654u: goto L_8092654;
    case 0x8092656u: goto L_8092656;
    case 0x8092658u: goto L_8092658;
    case 0x809265Au: goto L_809265A;
    case 0x809265Cu: goto L_809265C;
    case 0x809265Eu: goto L_809265E;
    case 0x8092660u: goto L_8092660;
    case 0x8092662u: goto L_8092662;
    case 0x8092664u: goto L_8092664;
    case 0x8092666u: goto L_8092666;
    case 0x8092668u: goto L_8092668;
    case 0x809266Au: goto L_809266A;
    case 0x809266Cu: goto L_809266C;
    case 0x809266Eu: goto L_809266E;
    case 0x8092670u: goto L_8092670;
    case 0x8092672u: goto L_8092672;
    case 0x8092674u: goto L_8092674;
    case 0x8092676u: goto L_8092676;
    case 0x8092678u: goto L_8092678;
    case 0x809267Au: goto L_809267A;
    case 0x809267Cu: goto L_809267C;
    case 0x809267Eu: goto L_809267E;
    case 0x8092680u: goto L_8092680;
    case 0x8092682u: goto L_8092682;
    case 0x8092684u: goto L_8092684;
    case 0x8092686u: goto L_8092686;
    case 0x8092688u: goto L_8092688;
    case 0x809268Au: goto L_809268A;
    case 0x809268Cu: goto L_809268C;
    case 0x809268Eu: goto L_809268E;
    case 0x8092690u: goto L_8092690;
    case 0x8092692u: goto L_8092692;
    case 0x8092694u: goto L_8092694;
    case 0x8092696u: goto L_8092696;
    case 0x8092698u: goto L_8092698;
    case 0x809269Au: goto L_809269A;
    case 0x809269Cu: goto L_809269C;
    case 0x809269Eu: goto L_809269E;
    case 0x80926A0u: goto L_80926A0;
    case 0x80926A2u: goto L_80926A2;
    case 0x80926A4u: goto L_80926A4;
    case 0x80926A6u: goto L_80926A6;
    case 0x80926A8u: goto L_80926A8;
    case 0x80926AAu: goto L_80926AA;
    case 0x80926ACu: goto L_80926AC;
    case 0x80926AEu: goto L_80926AE;
    case 0x80926B0u: goto L_80926B0;
    case 0x80926B2u: goto L_80926B2;
    case 0x80926B4u: goto L_80926B4;
    case 0x80926B6u: goto L_80926B6;
    case 0x80926B8u: goto L_80926B8;
    case 0x80926BAu: goto L_80926BA;
    case 0x80926BCu: goto L_80926BC;
    case 0x80926BEu: goto L_80926BE;
    case 0x80926C0u: goto L_80926C0;
    case 0x80926C2u: goto L_80926C2;
    case 0x80926C4u: goto L_80926C4;
    case 0x80926C6u: goto L_80926C6;
    case 0x80926C8u: goto L_80926C8;
    case 0x80926CAu: goto L_80926CA;
    case 0x80926CCu: goto L_80926CC;
    case 0x80926CEu: goto L_80926CE;
    case 0x80926D0u: goto L_80926D0;
    case 0x80926D2u: goto L_80926D2;
    case 0x80926D4u: goto L_80926D4;
    default: goto bad;
    }
L_8092650: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8092652: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8092654: cyc -= 2; r1 = rd8(r5 + 16);
L_8092656: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8092658: cyc -= 2; r0 &= r1; NZ(r0);
L_809265A: cyc -= 2; CMP(r0, 0x0u);
L_809265C: cyc -= 2; if (fz) goto L_8092666;
L_809265E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092660: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8092662: cyc -= 2; r14 = 0x807D666u;
L_8092664: cyc -= 2; { u32 t = r14 + 362; r14 = 0x8092667u; pc = t & ~1u; goto out; }
L_8092666: cyc -= 2; r0 = rd8(r5 + 24);
L_8092668: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_809266A: cyc -= 2; CMP(r0, 0x0u);
L_809266C: cyc -= 2; if (fz) { pc = 0x8092758u; goto out; }
L_809266E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092670: cyc -= 2; r14 = 0x8003674u;
L_8092672: cyc -= 2; { u32 t = r14 + 3224; r14 = 0x8092675u; pc = t & ~1u; goto out; }
L_8092674: cyc -= 2; r6 = 0x3003F80u;
L_8092676: cyc -= 2; r0 = ldr32(r6 + 48);
L_8092678: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809267A: cyc -= 2; r0 &= r3; NZ(r0);
L_809267C: cyc -= 2; CMP(r0, 0x0u);
L_809267E: cyc -= 2; if (!fz) { pc = 0x8092758u; goto out; }
L_8092680: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8092682: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8092684: cyc -= 2; r0 = rd8(r0 + 0);
L_8092686: cyc -= 2; CMP(r0, 0x0u);
L_8092688: cyc -= 2; if (!fz) { pc = 0x8092758u; goto out; }
L_809268A: cyc -= 2; r4 = 0x3001160u;
L_809268C: cyc -= 2; r2 = rd8(r4 + 12);
L_809268E: cyc -= 2; CMP(r2, 0x4u);
L_8092690: cyc -= 2; if (fz) goto L_809269C;
L_8092692: cyc -= 2; r1 = rd8(r4 + 16);
L_8092694: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8092696: cyc -= 2; r0 &= r1; NZ(r0);
L_8092698: cyc -= 2; CMP(r0, 0x0u);
L_809269A: cyc -= 2; if (fz) { pc = 0x8092758u; goto out; }
L_809269C: cyc -= 2; CMP(r2, 0x6u);
L_809269E: cyc -= 2; if (fz) { pc = 0x8092758u; goto out; }
L_80926A0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80926A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80926A4: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80926A6: cyc -= 2; r3 = 0xCu; NZ(r3);
L_80926A8: cyc -= 2; r14 = 0x80036ACu;
L_80926AA: cyc -= 2; { u32 t = r14 + 2952; r14 = 0x80926ADu; pc = t & ~1u; goto out; }
L_80926AC: cyc -= 2; CMP(r0, 0x0u);
L_80926AE: cyc -= 2; if (fz) { pc = 0x8092758u; goto out; }
L_80926B0: cyc -= 2; r0 = ldr32(r6 + 48);
L_80926B2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80926B4: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
L_80926B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80926B8: cyc -= 2; CMP(r0, 0x0u);
L_80926BA: cyc -= 2; if (!fz) { pc = 0x80926E0u; goto out; }
L_80926BC: cyc -= 2; r0 = rd8(r4 + 12);
L_80926BE: cyc -= 2; CMP(r0, 0x4u);
L_80926C0: cyc -= 2; if (fz) { pc = 0x80926E0u; goto out; }
L_80926C2: cyc -= 2; r0 = rd8(r5 + 11);
L_80926C4: cyc -= 2; CMP(r0, 0x1u);
L_80926C6: cyc -= 2; if (fz) { pc = 0x80926EAu; goto out; }
L_80926C8: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80926CA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80926CC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80926CE: cyc -= 2; SUBS(r0, 0u, r0);
L_80926D0: cyc -= 2; CMP(r1, r0);
L_80926D2: cyc -= 2; if (!fz && fn == fv) { pc = 0x8092758u; goto out; }
L_80926D4: cyc -= 2; { pc = 0x80926EAu; goto out; }
    pc = 0x80926D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7895(void)
{
    REGS();
    switch (pc) {
    case 0x80926E0u: goto L_80926E0;
    case 0x80926E2u: goto L_80926E2;
    case 0x80926E4u: goto L_80926E4;
    case 0x80926E6u: goto L_80926E6;
    case 0x80926E8u: goto L_80926E8;
    case 0x80926EAu: goto L_80926EA;
    case 0x80926ECu: goto L_80926EC;
    case 0x80926EEu: goto L_80926EE;
    case 0x80926F0u: goto L_80926F0;
    case 0x80926F2u: goto L_80926F2;
    case 0x80926F4u: goto L_80926F4;
    case 0x80926F6u: goto L_80926F6;
    case 0x80926F8u: goto L_80926F8;
    case 0x80926FAu: goto L_80926FA;
    case 0x80926FCu: goto L_80926FC;
    case 0x80926FEu: goto L_80926FE;
    case 0x8092700u: goto L_8092700;
    case 0x8092702u: goto L_8092702;
    case 0x8092704u: goto L_8092704;
    case 0x8092706u: goto L_8092706;
    case 0x8092708u: goto L_8092708;
    case 0x809270Au: goto L_809270A;
    case 0x809270Cu: goto L_809270C;
    case 0x809270Eu: goto L_809270E;
    case 0x8092710u: goto L_8092710;
    case 0x8092712u: goto L_8092712;
    case 0x8092714u: goto L_8092714;
    case 0x8092716u: goto L_8092716;
    case 0x8092718u: goto L_8092718;
    case 0x809271Au: goto L_809271A;
    case 0x809271Cu: goto L_809271C;
    case 0x809271Eu: goto L_809271E;
    case 0x8092720u: goto L_8092720;
    case 0x8092722u: goto L_8092722;
    case 0x8092724u: goto L_8092724;
    case 0x8092726u: goto L_8092726;
    case 0x8092728u: goto L_8092728;
    case 0x809272Au: goto L_809272A;
    case 0x809272Cu: goto L_809272C;
    case 0x809272Eu: goto L_809272E;
    case 0x8092730u: goto L_8092730;
    case 0x8092732u: goto L_8092732;
    case 0x8092734u: goto L_8092734;
    case 0x8092736u: goto L_8092736;
    case 0x8092738u: goto L_8092738;
    case 0x809273Au: goto L_809273A;
    case 0x809273Cu: goto L_809273C;
    case 0x809273Eu: goto L_809273E;
    case 0x8092740u: goto L_8092740;
    case 0x8092742u: goto L_8092742;
    case 0x8092744u: goto L_8092744;
    case 0x8092746u: goto L_8092746;
    case 0x8092748u: goto L_8092748;
    case 0x809274Au: goto L_809274A;
    case 0x809274Cu: goto L_809274C;
    case 0x809274Eu: goto L_809274E;
    case 0x8092750u: goto L_8092750;
    case 0x8092752u: goto L_8092752;
    case 0x8092754u: goto L_8092754;
    case 0x8092756u: goto L_8092756;
    case 0x8092758u: goto L_8092758;
    default: goto bad;
    }
L_80926E0: cyc -= 2; r0 = 0x3001160u;
L_80926E2: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80926E4: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80926E6: cyc -= 2; CMP(r0, 0x0u);
L_80926E8: cyc -= 2; if (fz) goto L_8092758;
L_80926EA: cyc -= 2; r4 = 0x3001160u;
L_80926EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80926EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80926F0: cyc -= 2; r14 = 0x806E6F4u;
L_80926F2: cyc -= 2; { u32 t = r14 + 3440; r14 = 0x80926F5u; pc = t & ~1u; goto out; }
L_80926F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80926F6: cyc -= 2; r14 = 0x80036FAu;
L_80926F8: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x80926FBu; pc = t & ~1u; goto out; }
L_80926FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80926FC: cyc -= 2; r14 = 0x8003700u;
L_80926FE: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x8092701u; pc = t & ~1u; goto out; }
L_8092700: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092702: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8092704: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8092706: cyc -= 2; w8(r1 + 0, r0);
L_8092708: cyc -= 2; r1 = rd8(r4 + 16);
L_809270A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809270C: cyc -= 2; r0 |= r1; NZ(r0);
L_809270E: cyc -= 2; w8(r4 + 16, r0);
L_8092710: cyc -= 2; r1 = 0x3003F80u;
L_8092712: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8092714: cyc -= 2; w8(r1 + 12, r0);
L_8092716: cyc -= 2; r2 = rd8(r5 + 11);
L_8092718: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809271A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809271C: cyc -= 2; w8(r0 + 0, r2);
L_809271E: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8092720: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8092722: cyc -= 2; w8(r1 + 0, r0);
L_8092724: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8092726: cyc -= 2; r1 = rd8(r4 + 0);
L_8092728: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_809272A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_809272C: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809272E: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8092730: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8092732: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8092734: cyc -= 2; r1 &= r0; NZ(r1);
L_8092736: cyc -= 2; r2 = rd8(r3 + 0);
L_8092738: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809273A: cyc -= 2; SUBS(r0, 0u, r0);
L_809273C: cyc -= 2; r0 &= r2; NZ(r0);
L_809273E: cyc -= 2; r0 |= r1; NZ(r0);
L_8092740: cyc -= 2; w8(r3 + 0, r0);
L_8092742: cyc -= 2; r0 = rd8(r5 + 12);
L_8092744: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8092746: cyc -= 2; w8(r5 + 12, r0);
L_8092748: cyc -= 2; r14 = 0x807674Cu;
L_809274A: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x809274Du; pc = t & ~1u; goto out; }
L_809274C: cyc -= 2; r0 = 0x153u;
L_809274E: cyc -= 2; r14 = 0x80A2752u;
L_8092750: cyc -= 2; { u32 t = r14 + 814; r14 = 0x8092753u; pc = t & ~1u; goto out; }
L_8092752: cyc -= 2; r0 = 0x79u; NZ(r0);
L_8092754: cyc -= 2; r14 = 0x80A2758u;
L_8092756: cyc -= 2; { u32 t = r14 + 808; r14 = 0x8092759u; pc = t & ~1u; goto out; }
L_8092758: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809275Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7896(void)
{
    REGS();
    switch (pc) {
    case 0x8092768u: goto L_8092768;
    case 0x809276Au: goto L_809276A;
    case 0x809276Cu: goto L_809276C;
    case 0x809276Eu: goto L_809276E;
    case 0x8092770u: goto L_8092770;
    case 0x8092772u: goto L_8092772;
    case 0x8092774u: goto L_8092774;
    case 0x8092776u: goto L_8092776;
    case 0x8092778u: goto L_8092778;
    case 0x809277Au: goto L_809277A;
    case 0x809277Cu: goto L_809277C;
    case 0x809277Eu: goto L_809277E;
    case 0x8092780u: goto L_8092780;
    case 0x8092782u: goto L_8092782;
    case 0x8092784u: goto L_8092784;
    case 0x8092786u: goto L_8092786;
    case 0x8092788u: goto L_8092788;
    case 0x809278Au: goto L_809278A;
    case 0x809278Cu: goto L_809278C;
    case 0x809278Eu: goto L_809278E;
    case 0x8092790u: goto L_8092790;
    case 0x8092792u: goto L_8092792;
    case 0x8092794u: goto L_8092794;
    case 0x8092796u: goto L_8092796;
    case 0x8092798u: goto L_8092798;
    case 0x809279Au: goto L_809279A;
    case 0x809279Cu: goto L_809279C;
    case 0x809279Eu: goto L_809279E;
    case 0x80927A0u: goto L_80927A0;
    case 0x80927A2u: goto L_80927A2;
    default: goto bad;
    }
L_8092768: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809276A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809276C: cyc -= 2; r14 = 0x8003770u;
L_809276E: cyc -= 2; { u32 t = r14 + 3040; r14 = 0x8092771u; pc = t & ~1u; goto out; }
L_8092770: cyc -= 2; r1 = 0x3001160u;
L_8092772: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092774: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8092776: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8092778: cyc -= 2; r14 = 0x800377Cu;
L_809277A: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x809277Du; pc = t & ~1u; goto out; }
L_809277C: cyc -= 2; CMP(r0, 0x0u);
L_809277E: cyc -= 2; if (!fz) goto L_80927A2;
L_8092780: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092782: cyc -= 2; r14 = 0x8003786u;
L_8092784: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x8092787u; pc = t & ~1u; goto out; }
L_8092786: cyc -= 2; r2 = rd8(r4 + 27);
L_8092788: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_809278A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809278C: cyc -= 2; r0 &= r2; NZ(r0);
L_809278E: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8092790: cyc -= 2; r0 |= r2; NZ(r0);
L_8092792: cyc -= 2; w8(r4 + 27, r0);
L_8092794: cyc -= 2; r0 = rd8(r4 + 25);
L_8092796: cyc -= 2; r1 &= r0; NZ(r1);
L_8092798: cyc -= 2; r1 |= r2; NZ(r1);
L_809279A: cyc -= 2; w8(r4 + 25, r1);
L_809279C: cyc -= 2; r0 = rd8(r4 + 12);
L_809279E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80927A0: cyc -= 2; w8(r4 + 12, r0);
L_80927A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80927A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7897(void)
{
    REGS();
    switch (pc) {
    case 0x80927A8u: goto L_80927A8;
    case 0x80927AAu: goto L_80927AA;
    case 0x80927ACu: goto L_80927AC;
    case 0x80927AEu: goto L_80927AE;
    case 0x80927B0u: goto L_80927B0;
    case 0x80927B2u: goto L_80927B2;
    case 0x80927B4u: goto L_80927B4;
    case 0x80927B6u: goto L_80927B6;
    case 0x80927B8u: goto L_80927B8;
    default: goto bad;
    }
L_80927A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80927AA: cyc -= 2; r2 = 0x8121F84u;
L_80927AC: cyc -= 2; r1 = rd8(r0 + 12);
L_80927AE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80927B0: cyc -= 2; ADDS(r1, r1, r2);
L_80927B2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80927B4: cyc -= 2; r14 = 0x80007B8u;
L_80927B6: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x80927B9u; pc = t & ~1u; goto out; }
L_80927B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80927BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7898(void)
{
    REGS();
    switch (pc) {
    case 0x80927C0u: goto L_80927C0;
    case 0x80927C2u: goto L_80927C2;
    case 0x80927C4u: goto L_80927C4;
    case 0x80927C6u: goto L_80927C6;
    case 0x80927C8u: goto L_80927C8;
    case 0x80927CAu: goto L_80927CA;
    case 0x80927CCu: goto L_80927CC;
    case 0x80927CEu: goto L_80927CE;
    case 0x80927D0u: goto L_80927D0;
    case 0x80927D2u: goto L_80927D2;
    case 0x80927D4u: goto L_80927D4;
    case 0x80927D6u: goto L_80927D6;
    case 0x80927D8u: goto L_80927D8;
    case 0x80927DAu: goto L_80927DA;
    case 0x80927DCu: goto L_80927DC;
    case 0x80927DEu: goto L_80927DE;
    case 0x80927E0u: goto L_80927E0;
    case 0x80927E2u: goto L_80927E2;
    case 0x80927E4u: goto L_80927E4;
    case 0x80927E6u: goto L_80927E6;
    case 0x80927E8u: goto L_80927E8;
    case 0x80927EAu: goto L_80927EA;
    case 0x80927ECu: goto L_80927EC;
    case 0x80927EEu: goto L_80927EE;
    case 0x80927F0u: goto L_80927F0;
    case 0x80927F2u: goto L_80927F2;
    case 0x80927F4u: goto L_80927F4;
    case 0x80927F6u: goto L_80927F6;
    case 0x80927F8u: goto L_80927F8;
    case 0x80927FAu: goto L_80927FA;
    default: goto bad;
    }
L_80927C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80927C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80927C4: cyc -= 2; r0 = rd8(r4 + 10);
L_80927C6: cyc -= 2; r14 = 0x80927CAu;
L_80927C8: cyc -= 2; { u32 t = r14 + 994; r14 = 0x80927CBu; pc = t & ~1u; goto out; }
L_80927CA: cyc -= 2; CMP(r0, 0x1u);
L_80927CC: cyc -= 2; if (fz) { pc = 0x8092800u; goto out; }
L_80927CE: cyc -= 2; CMP(r0, 0x2u);
L_80927D0: cyc -= 2; if (fz) { pc = 0x809280Eu; goto out; }
L_80927D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80927D4: cyc -= 2; w8(r4 + 12, r0);
L_80927D6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80927D8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80927DA: cyc -= 2; w16(r4 + 36, r2);
L_80927DC: cyc -= 2; w8(r4 + 22, r0);
L_80927DE: cyc -= 2; w8(r4 + 14, r1);
L_80927E0: cyc -= 2; w8(r4 + 15, r1);
L_80927E2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80927E4: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80927E6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80927E8: cyc -= 2; w8(r1 + 0, r0);
L_80927EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80927EC: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80927EE: cyc -= 2; w8(r0 + 0, r2);
L_80927F0: cyc -= 2; r0 = rd8(r4 + 10);
L_80927F2: cyc -= 2; CMP(r0, 0x0u);
L_80927F4: cyc -= 2; if (!fz) { pc = 0x809281Cu; goto out; }
L_80927F6: cyc -= 2; r0 = 0x80FC7CCu;
L_80927F8: cyc -= 2; w32(r4 + 72, r0);
L_80927FA: cyc -= 2; { pc = 0x809281Cu; goto out; }
    pc = 0x80927FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7899(void)
{
    REGS();
    switch (pc) {
    case 0x8092800u: goto L_8092800;
    case 0x8092802u: goto L_8092802;
    case 0x8092804u: goto L_8092804;
    case 0x8092806u: goto L_8092806;
    case 0x8092808u: goto L_8092808;
    case 0x809280Au: goto L_809280A;
    case 0x809280Cu: goto L_809280C;
    case 0x809280Eu: goto L_809280E;
    case 0x8092810u: goto L_8092810;
    case 0x8092812u: goto L_8092812;
    case 0x8092814u: goto L_8092814;
    case 0x8092816u: goto L_8092816;
    case 0x8092818u: goto L_8092818;
    case 0x809281Au: goto L_809281A;
    case 0x809281Cu: goto L_809281C;
    case 0x809281Eu: goto L_809281E;
    case 0x8092820u: goto L_8092820;
    case 0x8092822u: goto L_8092822;
    case 0x8092824u: goto L_8092824;
    case 0x8092826u: goto L_8092826;
    case 0x8092828u: goto L_8092828;
    case 0x809282Au: goto L_809282A;
    case 0x809282Cu: goto L_809282C;
    case 0x809282Eu: goto L_809282E;
    case 0x8092830u: goto L_8092830;
    case 0x8092832u: goto L_8092832;
    case 0x8092834u: goto L_8092834;
    case 0x8092836u: goto L_8092836;
    case 0x8092838u: goto L_8092838;
    case 0x809283Au: goto L_809283A;
    default: goto bad;
    }
L_8092800: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8092802: cyc -= 2; w8(r4 + 12, r0);
L_8092804: cyc -= 2; r0 = ldr16(r4 + 46);
L_8092806: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8092808: cyc -= 2; w16(r4 + 46, r0);
L_809280A: cyc -= 2; r5 = 0x2u; NZ(r5);
L_809280C: cyc -= 2; goto L_8092832;
L_809280E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8092810: cyc -= 2; w8(r4 + 12, r0);
L_8092812: cyc -= 2; r0 = ldr16(r4 + 46);
L_8092814: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8092816: cyc -= 2; w16(r4 + 46, r0);
L_8092818: cyc -= 2; r5 = 0x3u; NZ(r5);
L_809281A: cyc -= 2; goto L_8092832;
L_809281C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809281E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092820: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8092822: cyc -= 2; r0 = ldr16(r1 + 0);
L_8092824: cyc -= 2; CMP(r0, 0x0u);
L_8092826: cyc -= 2; if (fz) goto L_8092832;
L_8092828: cyc -= 2; r14 = 0x807B82Cu;
L_809282A: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x809282Du; pc = t & ~1u; goto out; }
L_809282C: cyc -= 2; CMP(r0, 0x0u);
L_809282E: cyc -= 2; if (!fz) goto L_8092832;
L_8092830: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8092832: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092834: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8092836: cyc -= 2; r14 = 0x809283Au;
L_8092838: cyc -= 2; { u32 t = r14 + 574; r14 = 0x809283Bu; pc = t & ~1u; goto out; }
L_809283A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809283Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7900(void)
{
    REGS();
    switch (pc) {
    case 0x809283Cu: goto L_809283C;
    case 0x809283Eu: goto L_809283E;
    case 0x8092840u: goto L_8092840;
    case 0x8092842u: goto L_8092842;
    case 0x8092844u: goto L_8092844;
    case 0x8092846u: goto L_8092846;
    case 0x8092848u: goto L_8092848;
    case 0x809284Au: goto L_809284A;
    case 0x809284Cu: goto L_809284C;
    case 0x809284Eu: goto L_809284E;
    case 0x8092850u: goto L_8092850;
    case 0x8092852u: goto L_8092852;
    case 0x8092854u: goto L_8092854;
    case 0x8092856u: goto L_8092856;
    case 0x8092858u: goto L_8092858;
    case 0x809285Au: goto L_809285A;
    case 0x809285Cu: goto L_809285C;
    case 0x809285Eu: goto L_809285E;
    case 0x8092860u: goto L_8092860;
    case 0x8092862u: goto L_8092862;
    case 0x8092864u: goto L_8092864;
    case 0x8092866u: goto L_8092866;
    case 0x8092868u: goto L_8092868;
    case 0x809286Au: goto L_809286A;
    case 0x809286Cu: goto L_809286C;
    case 0x809286Eu: goto L_809286E;
    case 0x8092870u: goto L_8092870;
    case 0x8092872u: goto L_8092872;
    case 0x8092874u: goto L_8092874;
    case 0x8092876u: goto L_8092876;
    default: goto bad;
    }
L_809283C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809283E: cyc -= 2; r7 = r8_;
L_8092840: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8092842: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8092844: cyc -= 2; r0 = 0x3001160u;
L_8092846: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8092848: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809284A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809284C: cyc -= 2; r0 = ldrsh(r6 + r2);
L_809284E: cyc -= 2; SUBS(r1, r1, r0);
L_8092850: cyc -= 2; r8_ = r1;
L_8092852: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8092854: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8092856: cyc -= 2; r0 = ldr16(r1 + 0);
L_8092858: cyc -= 2; CMP(r0, 0x0u);
L_809285A: cyc -= 2; if (fz) { pc = 0x809287Cu; goto out; }
L_809285C: cyc -= 2; r14 = 0x807B860u;
L_809285E: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8092861u; pc = t & ~1u; goto out; }
L_8092860: cyc -= 2; CMP(r0, 0x0u);
L_8092862: cyc -= 2; if (!fz) goto L_8092866;
L_8092864: cyc -= 2; { pc = 0x80929BAu; goto out; }
L_8092866: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8092868: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_809286A: cyc -= 2; r0 = rd8(r0 + 0);
L_809286C: cyc -= 2; CMP(r0, 0x0u);
L_809286E: cyc -= 2; if (fz) { pc = 0x809287Cu; goto out; }
L_8092870: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8092872: cyc -= 2; r14 = 0x8092876u;
L_8092874: cyc -= 2; { u32 t = r14 + 774; r14 = 0x8092877u; pc = t & ~1u; goto out; }
L_8092876: cyc -= 2; { pc = 0x80929BAu; goto out; }
    pc = 0x8092878u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7901(void)
{
    REGS();
    switch (pc) {
    case 0x809287Cu: goto L_809287C;
    case 0x809287Eu: goto L_809287E;
    case 0x8092880u: goto L_8092880;
    case 0x8092882u: goto L_8092882;
    case 0x8092884u: goto L_8092884;
    case 0x8092886u: goto L_8092886;
    case 0x8092888u: goto L_8092888;
    case 0x809288Au: goto L_809288A;
    case 0x809288Cu: goto L_809288C;
    case 0x809288Eu: goto L_809288E;
    case 0x8092890u: goto L_8092890;
    case 0x8092892u: goto L_8092892;
    case 0x8092894u: goto L_8092894;
    case 0x8092896u: goto L_8092896;
    case 0x8092898u: goto L_8092898;
    case 0x809289Au: goto L_809289A;
    case 0x809289Cu: goto L_809289C;
    case 0x809289Eu: goto L_809289E;
    case 0x80928A0u: goto L_80928A0;
    case 0x80928A2u: goto L_80928A2;
    case 0x80928A4u: goto L_80928A4;
    case 0x80928A6u: goto L_80928A6;
    case 0x80928A8u: goto L_80928A8;
    case 0x80928AAu: goto L_80928AA;
    case 0x80928ACu: goto L_80928AC;
    case 0x80928AEu: goto L_80928AE;
    case 0x80928B0u: goto L_80928B0;
    case 0x80928B2u: goto L_80928B2;
    case 0x80928B4u: goto L_80928B4;
    case 0x80928B6u: goto L_80928B6;
    case 0x80928B8u: goto L_80928B8;
    case 0x80928BAu: goto L_80928BA;
    case 0x80928BCu: goto L_80928BC;
    case 0x80928BEu: goto L_80928BE;
    case 0x80928C0u: goto L_80928C0;
    case 0x80928C2u: goto L_80928C2;
    case 0x80928C4u: goto L_80928C4;
    case 0x80928C6u: goto L_80928C6;
    case 0x80928C8u: goto L_80928C8;
    case 0x80928CAu: goto L_80928CA;
    case 0x80928CCu: goto L_80928CC;
    case 0x80928CEu: goto L_80928CE;
    case 0x80928D0u: goto L_80928D0;
    case 0x80928D2u: goto L_80928D2;
    case 0x80928D4u: goto L_80928D4;
    case 0x80928D6u: goto L_80928D6;
    case 0x80928D8u: goto L_80928D8;
    case 0x80928DAu: goto L_80928DA;
    case 0x80928DCu: goto L_80928DC;
    case 0x80928DEu: goto L_80928DE;
    case 0x80928E0u: goto L_80928E0;
    case 0x80928E2u: goto L_80928E2;
    case 0x80928E4u: goto L_80928E4;
    case 0x80928E6u: goto L_80928E6;
    case 0x80928E8u: goto L_80928E8;
    case 0x80928EAu: goto L_80928EA;
    case 0x80928ECu: goto L_80928EC;
    case 0x80928EEu: goto L_80928EE;
    case 0x80928F0u: goto L_80928F0;
    case 0x80928F2u: goto L_80928F2;
    case 0x80928F4u: goto L_80928F4;
    case 0x80928F6u: goto L_80928F6;
    case 0x80928F8u: goto L_80928F8;
    case 0x80928FAu: goto L_80928FA;
    case 0x80928FCu: goto L_80928FC;
    case 0x80928FEu: goto L_80928FE;
    case 0x8092900u: goto L_8092900;
    case 0x8092902u: goto L_8092902;
    case 0x8092904u: goto L_8092904;
    case 0x8092906u: goto L_8092906;
    default: goto bad;
    }
L_809287C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809287E: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8092880: cyc -= 2; r2 = rd8(r1 + 0);
L_8092882: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8092884: cyc -= 2; r0 &= r2; NZ(r0);
L_8092886: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8092888: cyc -= 2; CMP(r0, 0x0u);
L_809288A: cyc -= 2; if (!fz) goto L_80928AA;
L_809288C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809288E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8092890: cyc -= 2; r0 |= r2; NZ(r0);
L_8092892: cyc -= 2; w8(r7 + 0, r0);
L_8092894: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8092896: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8092898: cyc -= 2; r14 = 0x809289Cu;
L_809289A: cyc -= 2; { u32 t = r14 + 476; r14 = 0x809289Du; pc = t & ~1u; goto out; }
L_809289C: cyc -= 2; r0 = r8_;
L_809289E: cyc -= 2; CMP(r0, 0x0u);
L_80928A0: cyc -= 2; if (fn == fv) goto L_80928AA;
L_80928A2: cyc -= 2; r0 = rd8(r7 + 0);
L_80928A4: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80928A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80928A8: cyc -= 2; w8(r7 + 0, r0);
L_80928AA: cyc -= 2; r1 = rd8(r7 + 0);
L_80928AC: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80928AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80928B0: cyc -= 2; CMP(r0, 0x0u);
L_80928B2: cyc -= 2; if (fz) goto L_80928BE;
L_80928B4: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80928B6: cyc -= 2; ADDS(r5, r5, 0x78u);
L_80928B8: cyc -= 2; r0 = ldr16(r5 + 0);
L_80928BA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80928BC: cyc -= 2; goto L_80928C6;
L_80928BE: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80928C0: cyc -= 2; ADDS(r5, r5, 0x78u);
L_80928C2: cyc -= 2; r0 = ldr16(r5 + 0);
L_80928C4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80928C6: cyc -= 2; ADDS(r4, r6, 0x0u);
L_80928C8: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80928CA: cyc -= 2; r1 = rd8(r4 + 0);
L_80928CC: cyc -= 2; r14 = 0x7FFF8D0u;
L_80928CE: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x80928D1u; pc = t & ~1u; goto out; }
L_80928D0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80928D2: cyc -= 2; r0 = 0x4031u;
L_80928D4: cyc -= 2; CMP(r1, r0);
L_80928D6: cyc -= 2; if (fc && !fz) { pc = 0x8092914u; goto out; }
L_80928D8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80928DA: cyc -= 2; CMP(r1, r0);
L_80928DC: cyc -= 2; if (!fc) { pc = 0x8092914u; goto out; }
L_80928DE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80928E0: cyc -= 2; w8(r6 + 12, r0);
L_80928E2: cyc -= 2; r0 = 0x3001160u;
L_80928E4: cyc -= 2; r0 = rd8(r0 + 20);
L_80928E6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80928E8: cyc -= 2; w8(r6 + 21, r0);
L_80928EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80928EC: cyc -= 2; w16(r6 + 36, r0);
L_80928EE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80928F0: cyc -= 2; w8(r6 + 14, r0);
L_80928F2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80928F4: cyc -= 2; r1 = 0x50u; NZ(r1);
L_80928F6: cyc -= 2; r14 = 0x805D8FAu;
L_80928F8: cyc -= 2; { u32 t = r14 + 1646; r14 = 0x80928FBu; pc = t & ~1u; goto out; }
L_80928FA: cyc -= 2; r0 = 0x10Fu;
L_80928FC: cyc -= 2; r14 = 0x8003900u;
L_80928FE: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x8092901u; pc = t & ~1u; goto out; }
L_8092900: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8092902: cyc -= 2; r14 = 0x8092906u;
L_8092904: cyc -= 2; { u32 t = r14 + 534; r14 = 0x8092907u; pc = t & ~1u; goto out; }
L_8092906: cyc -= 2; { pc = 0x80929BAu; goto out; }
    pc = 0x8092908u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7902(void)
{
    REGS();
    switch (pc) {
    case 0x8092914u: goto L_8092914;
    case 0x8092916u: goto L_8092916;
    case 0x8092918u: goto L_8092918;
    case 0x809291Au: goto L_809291A;
    case 0x809291Cu: goto L_809291C;
    case 0x809291Eu: goto L_809291E;
    case 0x8092920u: goto L_8092920;
    case 0x8092922u: goto L_8092922;
    case 0x8092924u: goto L_8092924;
    case 0x8092926u: goto L_8092926;
    case 0x8092928u: goto L_8092928;
    case 0x809292Au: goto L_809292A;
    case 0x809292Cu: goto L_809292C;
    case 0x809292Eu: goto L_809292E;
    case 0x8092930u: goto L_8092930;
    case 0x8092932u: goto L_8092932;
    case 0x8092934u: goto L_8092934;
    case 0x8092936u: goto L_8092936;
    case 0x8092938u: goto L_8092938;
    case 0x809293Au: goto L_809293A;
    case 0x809293Cu: goto L_809293C;
    case 0x809293Eu: goto L_809293E;
    case 0x8092940u: goto L_8092940;
    case 0x8092942u: goto L_8092942;
    case 0x8092944u: goto L_8092944;
    case 0x8092946u: goto L_8092946;
    case 0x8092948u: goto L_8092948;
    case 0x809294Au: goto L_809294A;
    case 0x809294Cu: goto L_809294C;
    case 0x809294Eu: goto L_809294E;
    default: goto bad;
    }
L_8092914: cyc -= 2; r0 = 0x3001160u;
L_8092916: cyc -= 2; r1 = rd8(r0 + 20);
L_8092918: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809291A: cyc -= 2; r0 &= r1; NZ(r0);
L_809291C: cyc -= 2; CMP(r0, 0x0u);
L_809291E: cyc -= 2; if (fz) { pc = 0x80929BAu; goto out; }
L_8092920: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8092922: cyc -= 2; r14 = 0x8077926u;
L_8092924: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8092927u; pc = t & ~1u; goto out; }
L_8092926: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8092928: cyc -= 2; r2 = rd8(r3 + 0);
L_809292A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809292C: cyc -= 2; r0 &= r2; NZ(r0);
L_809292E: cyc -= 2; CMP(r0, 0x0u);
L_8092930: cyc -= 2; if (fz) { pc = 0x809295Cu; goto out; }
L_8092932: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8092934: cyc -= 2; r1 &= r2; NZ(r1);
L_8092936: cyc -= 2; w8(r3 + 0, r1);
L_8092938: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809293A: cyc -= 2; r0 &= r1; NZ(r0);
L_809293C: cyc -= 2; CMP(r0, 0x0u);
L_809293E: cyc -= 2; if (fz) { pc = 0x8092970u; goto out; }
L_8092940: cyc -= 2; r0 = 0x402Cu;
L_8092942: cyc -= 2; r1 = ldr16(r5 + 0);
L_8092944: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8092946: cyc -= 2; r2 = rd8(r4 + 0);
L_8092948: cyc -= 2; r14 = 0x7FFF94Cu;
L_809294A: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x809294Du; pc = t & ~1u; goto out; }
L_809294C: cyc -= 2; r0 = 0x403Du;
L_809294E: cyc -= 2; { pc = 0x809297Eu; goto out; }
    pc = 0x8092950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7903(void)
{
    REGS();
    switch (pc) {
    case 0x809295Cu: goto L_809295C;
    case 0x809295Eu: goto L_809295E;
    case 0x8092960u: goto L_8092960;
    case 0x8092962u: goto L_8092962;
    case 0x8092964u: goto L_8092964;
    case 0x8092966u: goto L_8092966;
    case 0x8092968u: goto L_8092968;
    case 0x809296Au: goto L_809296A;
    case 0x809296Cu: goto L_809296C;
    case 0x809296Eu: goto L_809296E;
    case 0x8092970u: goto L_8092970;
    case 0x8092972u: goto L_8092972;
    case 0x8092974u: goto L_8092974;
    case 0x8092976u: goto L_8092976;
    case 0x8092978u: goto L_8092978;
    case 0x809297Au: goto L_809297A;
    case 0x809297Cu: goto L_809297C;
    case 0x809297Eu: goto L_809297E;
    case 0x8092980u: goto L_8092980;
    case 0x8092982u: goto L_8092982;
    case 0x8092984u: goto L_8092984;
    case 0x8092986u: goto L_8092986;
    case 0x8092988u: goto L_8092988;
    default: goto bad;
    }
L_809295C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809295E: cyc -= 2; r0 &= r2; NZ(r0);
L_8092960: cyc -= 2; CMP(r0, 0x0u);
L_8092962: cyc -= 2; if (fz) { pc = 0x8092994u; goto out; }
L_8092964: cyc -= 2; r1 = r8_;
L_8092966: cyc -= 2; CMP(r1, 0x4u);
L_8092968: cyc -= 2; if (fz || fn != fv) { pc = 0x80929BAu; goto out; }
L_809296A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809296C: cyc -= 2; r0 &= r2; NZ(r0);
L_809296E: cyc -= 2; w8(r3 + 0, r0);
L_8092970: cyc -= 2; r0 = 0x403Du;
L_8092972: cyc -= 2; r1 = ldr16(r5 + 0);
L_8092974: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8092976: cyc -= 2; r2 = rd8(r4 + 0);
L_8092978: cyc -= 2; r14 = 0x7FFF97Cu;
L_809297A: cyc -= 2; { u32 t = r14 + 2090; r14 = 0x809297Du; pc = t & ~1u; goto out; }
L_809297C: cyc -= 2; r0 = 0x402Du;
L_809297E: cyc -= 2; r1 = ldr16(r5 + 0);
L_8092980: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8092982: cyc -= 2; r2 = rd8(r4 + 0);
L_8092984: cyc -= 2; r14 = 0x7FFF988u;
L_8092986: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x8092989u; pc = t & ~1u; goto out; }
L_8092988: cyc -= 2; { pc = 0x80929BAu; goto out; }
    pc = 0x809298Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7904(void)
{
    REGS();
    switch (pc) {
    case 0x8092994u: goto L_8092994;
    case 0x8092996u: goto L_8092996;
    case 0x8092998u: goto L_8092998;
    case 0x809299Au: goto L_809299A;
    case 0x809299Cu: goto L_809299C;
    case 0x809299Eu: goto L_809299E;
    case 0x80929A0u: goto L_80929A0;
    case 0x80929A2u: goto L_80929A2;
    case 0x80929A4u: goto L_80929A4;
    case 0x80929A6u: goto L_80929A6;
    case 0x80929A8u: goto L_80929A8;
    case 0x80929AAu: goto L_80929AA;
    case 0x80929ACu: goto L_80929AC;
    case 0x80929AEu: goto L_80929AE;
    case 0x80929B0u: goto L_80929B0;
    case 0x80929B2u: goto L_80929B2;
    case 0x80929B4u: goto L_80929B4;
    case 0x80929B6u: goto L_80929B6;
    case 0x80929B8u: goto L_80929B8;
    case 0x80929BAu: goto L_80929BA;
    case 0x80929BCu: goto L_80929BC;
    case 0x80929BEu: goto L_80929BE;
    default: goto bad;
    }
L_8092994: cyc -= 2; r1 = r8_;
L_8092996: cyc -= 2; SUBS(r0, 0u, r1);
L_8092998: cyc -= 2; CMP(r0, 0x4u);
L_809299A: cyc -= 2; if (fz || fn != fv) goto L_80929BA;
L_809299C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809299E: cyc -= 2; r0 |= r2; NZ(r0);
L_80929A0: cyc -= 2; w8(r7 + 0, r0);
L_80929A2: cyc -= 2; r0 = 0x402Cu;
L_80929A4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80929A6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80929A8: cyc -= 2; r2 = rd8(r4 + 0);
L_80929AA: cyc -= 2; r14 = 0x7FFF9AEu;
L_80929AC: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x80929AFu; pc = t & ~1u; goto out; }
L_80929AE: cyc -= 2; r0 = 0x403Du;
L_80929B0: cyc -= 2; r1 = ldr16(r5 + 0);
L_80929B2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80929B4: cyc -= 2; r2 = rd8(r4 + 0);
L_80929B6: cyc -= 2; r14 = 0x7FFF9BAu;
L_80929B8: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80929BBu; pc = t & ~1u; goto out; }
L_80929BA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80929BC: cyc -= 2; r8_ = r3;
L_80929BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80929C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7905(void)
{
    REGS();
    switch (pc) {
    case 0x80929C8u: goto L_80929C8;
    case 0x80929CAu: goto L_80929CA;
    case 0x80929CCu: goto L_80929CC;
    case 0x80929CEu: goto L_80929CE;
    case 0x80929D0u: goto L_80929D0;
    case 0x80929D2u: goto L_80929D2;
    case 0x80929D4u: goto L_80929D4;
    case 0x80929D6u: goto L_80929D6;
    case 0x80929D8u: goto L_80929D8;
    case 0x80929DAu: goto L_80929DA;
    case 0x80929DCu: goto L_80929DC;
    case 0x80929DEu: goto L_80929DE;
    case 0x80929E0u: goto L_80929E0;
    case 0x80929E2u: goto L_80929E2;
    case 0x80929E4u: goto L_80929E4;
    case 0x80929E6u: goto L_80929E6;
    case 0x80929E8u: goto L_80929E8;
    case 0x80929EAu: goto L_80929EA;
    case 0x80929ECu: goto L_80929EC;
    case 0x80929EEu: goto L_80929EE;
    case 0x80929F0u: goto L_80929F0;
    case 0x80929F2u: goto L_80929F2;
    case 0x80929F4u: goto L_80929F4;
    case 0x80929F6u: goto L_80929F6;
    case 0x80929F8u: goto L_80929F8;
    case 0x80929FAu: goto L_80929FA;
    case 0x80929FCu: goto L_80929FC;
    case 0x80929FEu: goto L_80929FE;
    case 0x8092A00u: goto L_8092A00;
    case 0x8092A02u: goto L_8092A02;
    case 0x8092A04u: goto L_8092A04;
    case 0x8092A06u: goto L_8092A06;
    case 0x8092A08u: goto L_8092A08;
    case 0x8092A0Au: goto L_8092A0A;
    case 0x8092A0Cu: goto L_8092A0C;
    case 0x8092A0Eu: goto L_8092A0E;
    case 0x8092A10u: goto L_8092A10;
    case 0x8092A12u: goto L_8092A12;
    case 0x8092A14u: goto L_8092A14;
    case 0x8092A16u: goto L_8092A16;
    case 0x8092A18u: goto L_8092A18;
    case 0x8092A1Au: goto L_8092A1A;
    case 0x8092A1Cu: goto L_8092A1C;
    case 0x8092A1Eu: goto L_8092A1E;
    case 0x8092A20u: goto L_8092A20;
    case 0x8092A22u: goto L_8092A22;
    case 0x8092A24u: goto L_8092A24;
    case 0x8092A26u: goto L_8092A26;
    case 0x8092A28u: goto L_8092A28;
    case 0x8092A2Au: goto L_8092A2A;
    case 0x8092A2Cu: goto L_8092A2C;
    case 0x8092A2Eu: goto L_8092A2E;
    default: goto bad;
    }
L_80929C8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80929CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80929CC: cyc -= 2; r3 = rd8(r4 + 14);
L_80929CE: cyc -= 2; CMP(r3, 0x0u);
L_80929D0: cyc -= 2; if (fz) goto L_80929D8;
L_80929D2: cyc -= 2; r14 = 0x80929D6u;
L_80929D4: cyc -= 2; { u32 t = r14 + 382; r14 = 0x80929D7u; pc = t & ~1u; goto out; }
L_80929D6: cyc -= 2; { pc = 0x8092A48u; goto out; }
L_80929D8: cyc -= 2; r5 = 0x3003F80u;
L_80929DA: cyc -= 2; r0 = rd8(r5 + 5);
L_80929DC: cyc -= 2; CMP(r0, 0x12u);
L_80929DE: cyc -= 2; if (!fz) { pc = 0x8092A3Cu; goto out; }
L_80929E0: cyc -= 2; r6 = 0x3001160u;
L_80929E2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80929E4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80929E6: cyc -= 2; r1 = rd8(r0 + 0);
L_80929E8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80929EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80929EC: cyc -= 2; CMP(r0, 0x0u);
L_80929EE: cyc -= 2; if (fz) { pc = 0x8092A48u; goto out; }
L_80929F0: cyc -= 2; r0 = rd8(r4 + 15);
L_80929F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80929F4: cyc -= 2; w8(r4 + 15, r0);
L_80929F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80929F8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80929FA: cyc -= 2; CMP(r0, 0x8u);
L_80929FC: cyc -= 2; if (!fc || fz) { pc = 0x8092A48u; goto out; }
L_80929FE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8092A00: cyc -= 2; w8(r5 + 12, r0);
L_8092A02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092A04: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8092A06: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8092A08: cyc -= 2; w8(r0 + 0, r2);
L_8092A0A: cyc -= 2; r0 = ldr32(r5 + 48);
L_8092A0C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8092A0E: cyc -= 2; r0 |= r1; NZ(r0);
L_8092A10: cyc -= 2; w32(r5 + 48, r0);
L_8092A12: cyc -= 2; w16(r6 + 44, r3);
L_8092A14: cyc -= 2; w16(r6 + 48, r3);
L_8092A16: cyc -= 2; r0 = rd8(r6 + 20);
L_8092A18: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8092A1A: cyc -= 2; r0 ^= r1; NZ(r0);
L_8092A1C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8092A1E: cyc -= 2; w8(r4 + 21, r0);
L_8092A20: cyc -= 2; w8(r4 + 14, r2);
L_8092A22: cyc -= 2; r0 = 0x10Fu;
L_8092A24: cyc -= 2; r14 = 0x8003A28u;
L_8092A26: cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8092A29u; pc = t & ~1u; goto out; }
L_8092A28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092A2A: cyc -= 2; r14 = 0x8092A2Eu;
L_8092A2C: cyc -= 2; { u32 t = r14 + 238; r14 = 0x8092A2Fu; pc = t & ~1u; goto out; }
L_8092A2E: cyc -= 2; { pc = 0x8092A48u; goto out; }
    pc = 0x8092A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7906(void)
{
    REGS();
    switch (pc) {
    case 0x8092A3Cu: goto L_8092A3C;
    case 0x8092A3Eu: goto L_8092A3E;
    case 0x8092A40u: goto L_8092A40;
    case 0x8092A42u: goto L_8092A42;
    case 0x8092A44u: goto L_8092A44;
    case 0x8092A46u: goto L_8092A46;
    case 0x8092A48u: goto L_8092A48;
    default: goto bad;
    }
L_8092A3C: cyc -= 2; r0 = rd8(r4 + 13);
L_8092A3E: cyc -= 2; CMP(r0, 0x6u);
L_8092A40: cyc -= 2; if (!fz) goto L_8092A48;
L_8092A42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8092A44: cyc -= 2; w8(r4 + 12, r0);
L_8092A46: cyc -= 2; w8(r4 + 15, r3);
L_8092A48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092A4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7907(void)
{
    REGS();
    switch (pc) {
    case 0x8092A4Cu: goto L_8092A4C;
    case 0x8092A4Eu: goto L_8092A4E;
    case 0x8092A50u: goto L_8092A50;
    case 0x8092A52u: goto L_8092A52;
    case 0x8092A54u: goto L_8092A54;
    case 0x8092A56u: goto L_8092A56;
    case 0x8092A58u: goto L_8092A58;
    case 0x8092A5Au: goto L_8092A5A;
    case 0x8092A5Cu: goto L_8092A5C;
    case 0x8092A5Eu: goto L_8092A5E;
    case 0x8092A60u: goto L_8092A60;
    case 0x8092A62u: goto L_8092A62;
    case 0x8092A64u: goto L_8092A64;
    case 0x8092A66u: goto L_8092A66;
    case 0x8092A68u: goto L_8092A68;
    case 0x8092A6Au: goto L_8092A6A;
    case 0x8092A6Cu: goto L_8092A6C;
    case 0x8092A6Eu: goto L_8092A6E;
    case 0x8092A70u: goto L_8092A70;
    case 0x8092A72u: goto L_8092A72;
    case 0x8092A74u: goto L_8092A74;
    default: goto bad;
    }
L_8092A4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092A4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092A50: cyc -= 2; r14 = 0x8003A54u;
L_8092A52: cyc -= 2; { u32 t = r14 + 2720; r14 = 0x8092A55u; pc = t & ~1u; goto out; }
L_8092A54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092A56: cyc -= 2; r14 = 0x806EA5Au;
L_8092A58: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x8092A5Bu; pc = t & ~1u; goto out; }
L_8092A5A: cyc -= 2; r0 = rd8(r4 + 14);
L_8092A5C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8092A5E: cyc -= 2; w8(r4 + 14, r0);
L_8092A60: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8092A62: cyc -= 2; CMP(r0, 0x0u);
L_8092A64: cyc -= 2; if (!fz) goto L_8092A6C;
L_8092A66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092A68: cyc -= 2; r14 = 0x8092A6Cu;
L_8092A6A: cyc -= 2; { u32 t = r14 + 412; r14 = 0x8092A6Du; pc = t & ~1u; goto out; }
L_8092A6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092A6E: cyc -= 2; r14 = 0x8092A72u;
L_8092A70: cyc -= 2; { u32 t = r14 + 454; r14 = 0x8092A73u; pc = t & ~1u; goto out; }
L_8092A72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092A74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8092A76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7908(void)
{
    REGS();
    switch (pc) {
    case 0x8092A78u: goto L_8092A78;
    case 0x8092A7Au: goto L_8092A7A;
    case 0x8092A7Cu: goto L_8092A7C;
    case 0x8092A7Eu: goto L_8092A7E;
    case 0x8092A80u: goto L_8092A80;
    case 0x8092A82u: goto L_8092A82;
    case 0x8092A84u: goto L_8092A84;
    case 0x8092A86u: goto L_8092A86;
    case 0x8092A88u: goto L_8092A88;
    case 0x8092A8Au: goto L_8092A8A;
    case 0x8092A8Cu: goto L_8092A8C;
    case 0x8092A8Eu: goto L_8092A8E;
    case 0x8092A90u: goto L_8092A90;
    case 0x8092A92u: goto L_8092A92;
    case 0x8092A94u: goto L_8092A94;
    case 0x8092A96u: goto L_8092A96;
    case 0x8092A98u: goto L_8092A98;
    case 0x8092A9Au: goto L_8092A9A;
    case 0x8092A9Cu: goto L_8092A9C;
    case 0x8092A9Eu: goto L_8092A9E;
    case 0x8092AA0u: goto L_8092AA0;
    case 0x8092AA2u: goto L_8092AA2;
    case 0x8092AA4u: goto L_8092AA4;
    case 0x8092AA6u: goto L_8092AA6;
    case 0x8092AA8u: goto L_8092AA8;
    case 0x8092AAAu: goto L_8092AAA;
    case 0x8092AACu: goto L_8092AAC;
    case 0x8092AAEu: goto L_8092AAE;
    case 0x8092AB0u: goto L_8092AB0;
    case 0x8092AB2u: goto L_8092AB2;
    case 0x8092AB4u: goto L_8092AB4;
    case 0x8092AB6u: goto L_8092AB6;
    case 0x8092AB8u: goto L_8092AB8;
    case 0x8092ABAu: goto L_8092ABA;
    case 0x8092ABCu: goto L_8092ABC;
    case 0x8092ABEu: goto L_8092ABE;
    case 0x8092AC0u: goto L_8092AC0;
    default: goto bad;
    }
L_8092A78: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8092A7A: cyc -= 2; r7 = r8_;
L_8092A7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8092A7E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8092A80: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8092A82: cyc -= 2; r2 = ldrsh(r0 + r1);
L_8092A84: cyc -= 2; r3 = 0x3000BF0u;
L_8092A86: cyc -= 2; r1 = ldr16(r3 + 6);
L_8092A88: cyc -= 2; SUBS(r2, r2, r1);
L_8092A8A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8092A8C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8092A8E: cyc -= 2; r2 &= r4; NZ(r2);
L_8092A90: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8092A92: cyc -= 2; r1 = ldrsh(r0 + r6);
L_8092A94: cyc -= 2; r3 = ldr16(r3 + 8);
L_8092A96: cyc -= 2; SUBS(r1, r1, r3);
L_8092A98: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8092A9A: cyc -= 2; r1 &= r4; NZ(r1);
L_8092A9C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8092A9E: cyc -= 2; r2 |= r1; NZ(r2);
L_8092AA0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8092AA2: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8092AA4: cyc -= 2; w16(r1 + 0, r2);
L_8092AA6: cyc -= 2; r1 = ldr16(r1 + 0);
L_8092AA8: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8092AAA: cyc -= 2; r8_ = r1;
L_8092AAC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8092AAE: cyc -= 2; r7 = rd8(r0 + 0);
L_8092AB0: cyc -= 2; CMP(r5, 0x1u);
L_8092AB2: cyc -= 2; if (fz) { pc = 0x8092AC8u; goto out; }
L_8092AB4: cyc -= 2; CMP(r5, 0x1u);
L_8092AB6: cyc -= 2; if (!fc) { pc = 0x8092AE0u; goto out; }
L_8092AB8: cyc -= 2; CMP(r5, 0x2u);
L_8092ABA: cyc -= 2; if (fz) { pc = 0x8092AD0u; goto out; }
L_8092ABC: cyc -= 2; CMP(r5, 0x3u);
L_8092ABE: cyc -= 2; if (fz) { pc = 0x8092AD8u; goto out; }
L_8092AC0: cyc -= 2; { pc = 0x8092AE0u; goto out; }
    pc = 0x8092AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7909(void)
{
    REGS();
    switch (pc) {
    case 0x8092AC8u: goto L_8092AC8;
    case 0x8092ACAu: goto L_8092ACA;
    default: goto bad;
    }
L_8092AC8: cyc -= 2; r0 = 0x8121FAAu;
L_8092ACA: cyc -= 2; { pc = 0x8092AE2u; goto out; }
    pc = 0x8092ACCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7910(void)
{
    REGS();
    switch (pc) {
    case 0x8092AD0u: goto L_8092AD0;
    case 0x8092AD2u: goto L_8092AD2;
    default: goto bad;
    }
L_8092AD0: cyc -= 2; r0 = 0x8121FBCu;
L_8092AD2: cyc -= 2; { pc = 0x8092AE2u; goto out; }
    pc = 0x8092AD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7911(void)
{
    REGS();
    switch (pc) {
    case 0x8092AD8u: goto L_8092AD8;
    case 0x8092ADAu: goto L_8092ADA;
    default: goto bad;
    }
L_8092AD8: cyc -= 2; r0 = 0x8121FCEu;
L_8092ADA: cyc -= 2; { pc = 0x8092AE2u; goto out; }
    pc = 0x8092ADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7912(void)
{
    REGS();
    switch (pc) {
    case 0x8092AE0u: goto L_8092AE0;
    case 0x8092AE2u: goto L_8092AE2;
    case 0x8092AE4u: goto L_8092AE4;
    case 0x8092AE6u: goto L_8092AE6;
    case 0x8092AE8u: goto L_8092AE8;
    case 0x8092AEAu: goto L_8092AEA;
    case 0x8092AECu: goto L_8092AEC;
    case 0x8092AEEu: goto L_8092AEE;
    case 0x8092AF0u: goto L_8092AF0;
    case 0x8092AF2u: goto L_8092AF2;
    case 0x8092AF4u: goto L_8092AF4;
    case 0x8092AF6u: goto L_8092AF6;
    case 0x8092AF8u: goto L_8092AF8;
    case 0x8092AFAu: goto L_8092AFA;
    case 0x8092AFCu: goto L_8092AFC;
    case 0x8092AFEu: goto L_8092AFE;
    case 0x8092B00u: goto L_8092B00;
    default: goto bad;
    }
L_8092AE0: cyc -= 2; r0 = 0x8121F98u;
L_8092AE2: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8092AE4: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8092AE6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8092AE8: cyc -= 2; r0 = r8_;
L_8092AEA: cyc -= 2; ADDS(r1, r0, r6);
L_8092AEC: cyc -= 2; ADDS(r1, r1, r4);
L_8092AEE: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8092AF0: cyc -= 2; r0 = ldr16(r5 + 0);
L_8092AF2: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8092AF4: cyc -= 2; r14 = 0x7FFFAF8u;
L_8092AF6: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8092AF9u; pc = t & ~1u; goto out; }
L_8092AF8: cyc -= 2; CMP(r4, 0x2u);
L_8092AFA: cyc -= 2; if (fz) { pc = 0x8092B08u; goto out; }
L_8092AFC: cyc -= 2; CMP(r4, 0x5u);
L_8092AFE: cyc -= 2; if (fz) { pc = 0x8092B0Cu; goto out; }
L_8092B00: cyc -= 2; { pc = 0x8092B0Eu; goto out; }
    pc = 0x8092B02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7913(void)
{
    REGS();
    switch (pc) {
    case 0x8092B08u: goto L_8092B08;
    case 0x8092B0Au: goto L_8092B0A;
    case 0x8092B0Cu: goto L_8092B0C;
    case 0x8092B0Eu: goto L_8092B0E;
    case 0x8092B10u: goto L_8092B10;
    case 0x8092B12u: goto L_8092B12;
    case 0x8092B14u: goto L_8092B14;
    case 0x8092B16u: goto L_8092B16;
    case 0x8092B18u: goto L_8092B18;
    case 0x8092B1Au: goto L_8092B1A;
    case 0x8092B1Cu: goto L_8092B1C;
    case 0x8092B1Eu: goto L_8092B1E;
    case 0x8092B20u: goto L_8092B20;
    case 0x8092B22u: goto L_8092B22;
    case 0x8092B24u: goto L_8092B24;
    case 0x8092B26u: goto L_8092B26;
    case 0x8092B28u: goto L_8092B28;
    case 0x8092B2Au: goto L_8092B2A;
    case 0x8092B2Cu: goto L_8092B2C;
    case 0x8092B2Eu: goto L_8092B2E;
    case 0x8092B30u: goto L_8092B30;
    case 0x8092B32u: goto L_8092B32;
    case 0x8092B34u: goto L_8092B34;
    case 0x8092B36u: goto L_8092B36;
    case 0x8092B38u: goto L_8092B38;
    case 0x8092B3Au: goto L_8092B3A;
    case 0x8092B3Cu: goto L_8092B3C;
    case 0x8092B3Eu: goto L_8092B3E;
    case 0x8092B40u: goto L_8092B40;
    case 0x8092B42u: goto L_8092B42;
    case 0x8092B44u: goto L_8092B44;
    case 0x8092B46u: goto L_8092B46;
    case 0x8092B48u: goto L_8092B48;
    case 0x8092B4Au: goto L_8092B4A;
    case 0x8092B4Cu: goto L_8092B4C;
    case 0x8092B4Eu: goto L_8092B4E;
    case 0x8092B50u: goto L_8092B50;
    case 0x8092B52u: goto L_8092B52;
    default: goto bad;
    }
L_8092B08: cyc -= 2; r6 = 0x3Du; NZ(r6);
L_8092B0A: cyc -= 2; goto L_8092B0E;
L_8092B0C: cyc -= 2; r6 = 0x7Au; NZ(r6);
L_8092B0E: cyc -= 2; ADDS(r5, r5, 0x2u);
L_8092B10: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8092B12: cyc -= 2; CMP(r4, 0x8u);
L_8092B14: cyc -= 2; if (!fc || fz) { pc = 0x8092AE8u; goto out; }
L_8092B16: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8092B18: cyc -= 2; r8_ = r3;
L_8092B1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092B1C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8092B1E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8092B20: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8092B22: cyc -= 2; r1 = ldr16(r1 + 0);
L_8092B24: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8092B26: cyc -= 2; SUBS(r7, r7, 0x40u);
L_8092B28: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8092B2A: cyc -= 2; r6 = rd8(r0 + 0);
L_8092B2C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8092B2E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8092B30: cyc -= 2; ADDS(r0, r7, r5);
L_8092B32: cyc -= 2; ADDS(r0, r0, r4);
L_8092B34: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8092B36: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8092B38: cyc -= 2; r14 = 0x807AB3Cu;
L_8092B3A: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x8092B3Du; pc = t & ~1u; goto out; }
L_8092B3C: cyc -= 2; CMP(r4, 0x2u);
L_8092B3E: cyc -= 2; if (fz) goto L_8092B46;
L_8092B40: cyc -= 2; CMP(r4, 0x5u);
L_8092B42: cyc -= 2; if (fz) goto L_8092B4A;
L_8092B44: cyc -= 2; goto L_8092B4C;
L_8092B46: cyc -= 2; r5 = 0x3Du; NZ(r5);
L_8092B48: cyc -= 2; goto L_8092B4C;
L_8092B4A: cyc -= 2; r5 = 0x7Au; NZ(r5);
L_8092B4C: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8092B4E: cyc -= 2; CMP(r4, 0x8u);
L_8092B50: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8092B30u; goto out; } goto L_8092B30; }
L_8092B52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092B54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7914(void)
{
    REGS();
    switch (pc) {
    case 0x8092B54u: goto L_8092B54;
    case 0x8092B56u: goto L_8092B56;
    case 0x8092B58u: goto L_8092B58;
    case 0x8092B5Au: goto L_8092B5A;
    case 0x8092B5Cu: goto L_8092B5C;
    case 0x8092B5Eu: goto L_8092B5E;
    case 0x8092B60u: goto L_8092B60;
    case 0x8092B62u: goto L_8092B62;
    case 0x8092B64u: goto L_8092B64;
    case 0x8092B66u: goto L_8092B66;
    case 0x8092B68u: goto L_8092B68;
    case 0x8092B6Au: goto L_8092B6A;
    case 0x8092B6Cu: goto L_8092B6C;
    case 0x8092B6Eu: goto L_8092B6E;
    case 0x8092B70u: goto L_8092B70;
    case 0x8092B72u: goto L_8092B72;
    case 0x8092B74u: goto L_8092B74;
    case 0x8092B76u: goto L_8092B76;
    case 0x8092B78u: goto L_8092B78;
    case 0x8092B7Au: goto L_8092B7A;
    case 0x8092B7Cu: goto L_8092B7C;
    case 0x8092B7Eu: goto L_8092B7E;
    case 0x8092B80u: goto L_8092B80;
    case 0x8092B82u: goto L_8092B82;
    case 0x8092B84u: goto L_8092B84;
    case 0x8092B86u: goto L_8092B86;
    case 0x8092B88u: goto L_8092B88;
    case 0x8092B8Au: goto L_8092B8A;
    case 0x8092B8Cu: goto L_8092B8C;
    case 0x8092B8Eu: goto L_8092B8E;
    case 0x8092B90u: goto L_8092B90;
    case 0x8092B92u: goto L_8092B92;
    case 0x8092B94u: goto L_8092B94;
    case 0x8092B96u: goto L_8092B96;
    case 0x8092B98u: goto L_8092B98;
    case 0x8092B9Au: goto L_8092B9A;
    case 0x8092B9Cu: goto L_8092B9C;
    case 0x8092B9Eu: goto L_8092B9E;
    case 0x8092BA0u: goto L_8092BA0;
    case 0x8092BA2u: goto L_8092BA2;
    case 0x8092BA4u: goto L_8092BA4;
    case 0x8092BA6u: goto L_8092BA6;
    case 0x8092BA8u: goto L_8092BA8;
    case 0x8092BAAu: goto L_8092BAA;
    default: goto bad;
    }
L_8092B54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092B56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092B58: cyc -= 2; r14 = 0x8003B5Cu;
L_8092B5A: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x8092B5Du; pc = t & ~1u; goto out; }
L_8092B5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092B5E: cyc -= 2; r14 = 0x806EB62u;
L_8092B60: cyc -= 2; { u32 t = r14 + 1402; r14 = 0x8092B63u; pc = t & ~1u; goto out; }
L_8092B62: cyc -= 2; r0 = rd8(r4 + 14);
L_8092B64: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8092B66: cyc -= 2; w8(r4 + 14, r0);
L_8092B68: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8092B6A: cyc -= 2; CMP(r0, 0x0u);
L_8092B6C: cyc -= 2; if (!fz) goto L_8092B74;
L_8092B6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092B70: cyc -= 2; r14 = 0x8092B74u;
L_8092B72: cyc -= 2; { u32 t = r14 + 148; r14 = 0x8092B75u; pc = t & ~1u; goto out; }
L_8092B74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092B76: cyc -= 2; r14 = 0x8092B7Au;
L_8092B78: cyc -= 2; { u32 t = r14 + 190; r14 = 0x8092B7Bu; pc = t & ~1u; goto out; }
L_8092B7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092B7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092B7E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8092B80: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8092B82: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_8092B84: cyc -= 2; r0 = rd8(r2 + 0);
L_8092B86: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8092B88: cyc -= 2; w8(r2 + 0, r0);
L_8092B8A: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8092B8C: cyc -= 2; r2 &= r0; NZ(r2);
L_8092B8E: cyc -= 2; CMP(r2, 0x1u);
L_8092B90: cyc -= 2; if (fz) goto L_8092B9C;
L_8092B92: cyc -= 2; CMP(r2, 0x3u);
L_8092B94: cyc -= 2; if (fz) goto L_8092BA4;
L_8092B96: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8092B98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8092B9A: cyc -= 2; goto L_8092BA8;
L_8092B9C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8092B9E: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8092BA0: cyc -= 2; w8(r0 + 0, r2);
L_8092BA2: cyc -= 2; goto L_8092BAA;
L_8092BA4: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8092BA6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8092BA8: cyc -= 2; w8(r1 + 0, r0);
L_8092BAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092BACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7915(void)
{
    REGS();
    switch (pc) {
    case 0x8092BACu: goto L_8092BAC;
    case 0x8092BAEu: goto L_8092BAE;
    case 0x8092BB0u: goto L_8092BB0;
    case 0x8092BB2u: goto L_8092BB2;
    case 0x8092BB4u: goto L_8092BB4;
    case 0x8092BB6u: goto L_8092BB6;
    case 0x8092BB8u: goto L_8092BB8;
    case 0x8092BBAu: goto L_8092BBA;
    case 0x8092BBCu: goto L_8092BBC;
    case 0x8092BBEu: goto L_8092BBE;
    case 0x8092BC0u: goto L_8092BC0;
    case 0x8092BC2u: goto L_8092BC2;
    default: goto bad;
    }
L_8092BAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092BAE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8092BB0: cyc -= 2; r1 = 0x8121FE0u;
L_8092BB2: cyc -= 2; ADDS(r4, r0, r1);
L_8092BB4: cyc -= 2; r0 = ldr32(r4 + 0);
L_8092BB6: cyc -= 2; r1 = ldr16(r4 + 4);
L_8092BB8: cyc -= 2; r14 = 0x807BBBCu;
L_8092BBA: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8092BBDu; pc = t & ~1u; goto out; }
L_8092BBC: cyc -= 2; CMP(r0, 0x0u);
L_8092BBE: cyc -= 2; if (fz) { pc = 0x8092BC8u; goto out; }
L_8092BC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8092BC2: cyc -= 2; { pc = 0x8092BDAu; goto out; }
    pc = 0x8092BC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7916(void)
{
    REGS();
    switch (pc) {
    case 0x8092BC8u: goto L_8092BC8;
    case 0x8092BCAu: goto L_8092BCA;
    case 0x8092BCCu: goto L_8092BCC;
    case 0x8092BCEu: goto L_8092BCE;
    case 0x8092BD0u: goto L_8092BD0;
    case 0x8092BD2u: goto L_8092BD2;
    case 0x8092BD4u: goto L_8092BD4;
    case 0x8092BD6u: goto L_8092BD6;
    case 0x8092BD8u: goto L_8092BD8;
    case 0x8092BDAu: goto L_8092BDA;
    case 0x8092BDCu: goto L_8092BDC;
    case 0x8092BDEu: goto L_8092BDE;
    case 0x8092BE0u: goto L_8092BE0;
    case 0x8092BE2u: goto L_8092BE2;
    case 0x8092BE4u: goto L_8092BE4;
    case 0x8092BE6u: goto L_8092BE6;
    case 0x8092BE8u: goto L_8092BE8;
    case 0x8092BEAu: goto L_8092BEA;
    case 0x8092BECu: goto L_8092BEC;
    case 0x8092BEEu: goto L_8092BEE;
    case 0x8092BF0u: goto L_8092BF0;
    case 0x8092BF2u: goto L_8092BF2;
    default: goto bad;
    }
L_8092BC8: cyc -= 2; r0 = ldr32(r4 + 0);
L_8092BCA: cyc -= 2; r1 = ldr16(r4 + 6);
L_8092BCC: cyc -= 2; r14 = 0x807BBD0u;
L_8092BCE: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x8092BD1u; pc = t & ~1u; goto out; }
L_8092BD0: cyc -= 2; CMP(r0, 0x0u);
L_8092BD2: cyc -= 2; if (!fz) goto L_8092BD8;
L_8092BD4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8092BD6: cyc -= 2; goto L_8092BDA;
L_8092BD8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8092BDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092BDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092BDE: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8092BE0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8092BE2: cyc -= 2; r1 = 0x8121FE0u;
L_8092BE4: cyc -= 2; ADDS(r1, r0, r1);
L_8092BE6: cyc -= 2; CMP(r2, 0x1u);
L_8092BE8: cyc -= 2; if (!fz) { pc = 0x8092BF8u; goto out; }
L_8092BEA: cyc -= 2; r0 = ldr32(r1 + 0);
L_8092BEC: cyc -= 2; r1 = ldr16(r1 + 4);
L_8092BEE: cyc -= 2; r14 = 0x807BBF2u;
L_8092BF0: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x8092BF3u; pc = t & ~1u; goto out; }
L_8092BF2: cyc -= 2; { pc = 0x8092C04u; goto out; }
    pc = 0x8092BF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7917(void)
{
    REGS();
    switch (pc) {
    case 0x8092BF8u: goto L_8092BF8;
    case 0x8092BFAu: goto L_8092BFA;
    case 0x8092BFCu: goto L_8092BFC;
    case 0x8092BFEu: goto L_8092BFE;
    case 0x8092C00u: goto L_8092C00;
    case 0x8092C02u: goto L_8092C02;
    case 0x8092C04u: goto L_8092C04;
    default: goto bad;
    }
L_8092BF8: cyc -= 2; CMP(r2, 0x2u);
L_8092BFA: cyc -= 2; if (!fz) goto L_8092C04;
L_8092BFC: cyc -= 2; r0 = ldr32(r1 + 0);
L_8092BFE: cyc -= 2; r1 = ldr16(r1 + 6);
L_8092C00: cyc -= 2; r14 = 0x807BC04u;
L_8092C02: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8092C05u; pc = t & ~1u; goto out; }
L_8092C04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092C06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7918(void)
{
    REGS();
    switch (pc) {
    case 0x8092C08u: goto L_8092C08;
    case 0x8092C0Au: goto L_8092C0A;
    case 0x8092C0Cu: goto L_8092C0C;
    case 0x8092C0Eu: goto L_8092C0E;
    case 0x8092C10u: goto L_8092C10;
    case 0x8092C12u: goto L_8092C12;
    case 0x8092C14u: goto L_8092C14;
    case 0x8092C16u: goto L_8092C16;
    case 0x8092C18u: goto L_8092C18;
    case 0x8092C1Au: goto L_8092C1A;
    case 0x8092C1Cu: goto L_8092C1C;
    case 0x8092C1Eu: goto L_8092C1E;
    case 0x8092C20u: goto L_8092C20;
    case 0x8092C22u: goto L_8092C22;
    case 0x8092C24u: goto L_8092C24;
    case 0x8092C26u: goto L_8092C26;
    case 0x8092C28u: goto L_8092C28;
    case 0x8092C2Au: goto L_8092C2A;
    case 0x8092C2Cu: goto L_8092C2C;
    case 0x8092C2Eu: goto L_8092C2E;
    case 0x8092C30u: goto L_8092C30;
    case 0x8092C32u: goto L_8092C32;
    case 0x8092C34u: goto L_8092C34;
    default: goto bad;
    }
L_8092C08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8092C0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092C0C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8092C0E: cyc -= 2; w8(r4 + 12, r0);
L_8092C10: cyc -= 2; r1 = rd8(r4 + 21);
L_8092C12: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8092C14: cyc -= 2; r0 &= r1; NZ(r0);
L_8092C16: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8092C18: cyc -= 2; CMP(r0, 0x0u);
L_8092C1A: cyc -= 2; if (fz) goto L_8092C1E;
L_8092C1C: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8092C1E: cyc -= 2; ADDS(r1, r5, 0x1u);
L_8092C20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092C22: cyc -= 2; r14 = 0x8091C26u;
L_8092C24: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x8092C27u; pc = t & ~1u; goto out; }
L_8092C26: cyc -= 2; r0 = rd8(r4 + 10);
L_8092C28: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8092C2A: cyc -= 2; r14 = 0x8091C2Eu;
L_8092C2C: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8092C2Fu; pc = t & ~1u; goto out; }
L_8092C2E: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8092C30: cyc -= 2; r14 = 0x8003C34u;
L_8092C32: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x8092C35u; pc = t & ~1u; goto out; }
L_8092C34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092C36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7919(void)
{
    REGS();
    switch (pc) {
    case 0x8092C38u: goto L_8092C38;
    case 0x8092C3Au: goto L_8092C3A;
    case 0x8092C3Cu: goto L_8092C3C;
    case 0x8092C3Eu: goto L_8092C3E;
    case 0x8092C40u: goto L_8092C40;
    case 0x8092C42u: goto L_8092C42;
    case 0x8092C44u: goto L_8092C44;
    case 0x8092C46u: goto L_8092C46;
    case 0x8092C48u: goto L_8092C48;
    case 0x8092C4Au: goto L_8092C4A;
    case 0x8092C4Cu: goto L_8092C4C;
    case 0x8092C4Eu: goto L_8092C4E;
    case 0x8092C50u: goto L_8092C50;
    case 0x8092C52u: goto L_8092C52;
    case 0x8092C54u: goto L_8092C54;
    case 0x8092C56u: goto L_8092C56;
    case 0x8092C58u: goto L_8092C58;
    case 0x8092C5Au: goto L_8092C5A;
    case 0x8092C5Cu: goto L_8092C5C;
    case 0x8092C5Eu: goto L_8092C5E;
    case 0x8092C60u: goto L_8092C60;
    case 0x8092C62u: goto L_8092C62;
    case 0x8092C64u: goto L_8092C64;
    case 0x8092C66u: goto L_8092C66;
    case 0x8092C68u: goto L_8092C68;
    case 0x8092C6Au: goto L_8092C6A;
    case 0x8092C6Cu: goto L_8092C6C;
    case 0x8092C6Eu: goto L_8092C6E;
    case 0x8092C70u: goto L_8092C70;
    case 0x8092C72u: goto L_8092C72;
    case 0x8092C74u: goto L_8092C74;
    case 0x8092C76u: goto L_8092C76;
    case 0x8092C78u: goto L_8092C78;
    case 0x8092C7Au: goto L_8092C7A;
    case 0x8092C7Cu: goto L_8092C7C;
    case 0x8092C7Eu: goto L_8092C7E;
    case 0x8092C80u: goto L_8092C80;
    case 0x8092C82u: goto L_8092C82;
    case 0x8092C84u: goto L_8092C84;
    case 0x8092C86u: goto L_8092C86;
    case 0x8092C88u: goto L_8092C88;
    case 0x8092C8Au: goto L_8092C8A;
    case 0x8092C8Cu: goto L_8092C8C;
    case 0x8092C8Eu: goto L_8092C8E;
    case 0x8092C90u: goto L_8092C90;
    default: goto bad;
    }
L_8092C38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8092C3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8092C3C: cyc -= 2; r1 = rd8(r5 + 14);
L_8092C3E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8092C40: cyc -= 2; r0 &= r1; NZ(r0);
L_8092C42: cyc -= 2; CMP(r0, 0x0u);
L_8092C44: cyc -= 2; if (!fz) goto L_8092C90;
L_8092C46: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8092C48: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8092C4A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8092C4C: cyc -= 2; r14 = 0x80A1C50u;
L_8092C4E: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x8092C51u; pc = t & ~1u; goto out; }
L_8092C50: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092C52: cyc -= 2; CMP(r4, 0x0u);
L_8092C54: cyc -= 2; if (fz) goto L_8092C90;
L_8092C56: cyc -= 2; w32(r4 + 80, r5);
L_8092C58: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092C5A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092C5C: cyc -= 2; r14 = 0x806EC60u;
L_8092C5E: cyc -= 2; { u32 t = r14 + 2052; r14 = 0x8092C61u; pc = t & ~1u; goto out; }
L_8092C60: cyc -= 2; r1 = rd8(r5 + 21);
L_8092C62: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8092C64: cyc -= 2; r0 &= r1; NZ(r0);
L_8092C66: cyc -= 2; CMP(r0, 0x0u);
L_8092C68: cyc -= 2; if (fz) goto L_8092C70;
L_8092C6A: cyc -= 2; r0 = ldr16(r4 + 46);
L_8092C6C: cyc -= 2; ADDS(r0, r0, 0x12u);
L_8092C6E: cyc -= 2; goto L_8092C74;
L_8092C70: cyc -= 2; r0 = ldr16(r4 + 46);
L_8092C72: cyc -= 2; SUBS(r0, r0, 0x12u);
L_8092C74: cyc -= 2; w16(r4 + 46, r0);
L_8092C76: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8092C78: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8092C7A: cyc -= 2; r1 = rd8(r5 + 14);
L_8092C7C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8092C7E: cyc -= 2; r0 &= r1; NZ(r0);
L_8092C80: cyc -= 2; CMP(r0, 0x0u);
L_8092C82: cyc -= 2; if (fz) goto L_8092C8A;
L_8092C84: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8092C86: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8092C88: cyc -= 2; goto L_8092C8E;
L_8092C8A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8092C8C: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8092C8E: cyc -= 2; w16(r4 + 50, r0);
L_8092C90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092C92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7920(void)
{
    REGS();
    switch (pc) {
    case 0x8092C94u: goto L_8092C94;
    case 0x8092C96u: goto L_8092C96;
    case 0x8092C98u: goto L_8092C98;
    case 0x8092C9Au: goto L_8092C9A;
    case 0x8092C9Cu: goto L_8092C9C;
    case 0x8092C9Eu: goto L_8092C9E;
    case 0x8092CA0u: goto L_8092CA0;
    case 0x8092CA2u: goto L_8092CA2;
    case 0x8092CA4u: goto L_8092CA4;
    default: goto bad;
    }
L_8092C94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092C96: cyc -= 2; r2 = 0x8121FF8u;
L_8092C98: cyc -= 2; r1 = rd8(r0 + 12);
L_8092C9A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8092C9C: cyc -= 2; ADDS(r1, r1, r2);
L_8092C9E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8092CA0: cyc -= 2; r14 = 0x8000CA4u;
L_8092CA2: cyc -= 2; { u32 t = r14 + 664; r14 = 0x8092CA5u; pc = t & ~1u; goto out; }
L_8092CA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092CA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7921(void)
{
    REGS();
    switch (pc) {
    case 0x8092CACu: goto L_8092CAC;
    case 0x8092CAEu: goto L_8092CAE;
    case 0x8092CB0u: goto L_8092CB0;
    case 0x8092CB2u: goto L_8092CB2;
    case 0x8092CB4u: goto L_8092CB4;
    case 0x8092CB6u: goto L_8092CB6;
    case 0x8092CB8u: goto L_8092CB8;
    case 0x8092CBAu: goto L_8092CBA;
    case 0x8092CBCu: goto L_8092CBC;
    case 0x8092CBEu: goto L_8092CBE;
    case 0x8092CC0u: goto L_8092CC0;
    case 0x8092CC2u: goto L_8092CC2;
    case 0x8092CC4u: goto L_8092CC4;
    case 0x8092CC6u: goto L_8092CC6;
    case 0x8092CC8u: goto L_8092CC8;
    default: goto bad;
    }
L_8092CAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092CAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092CB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8092CB2: cyc -= 2; w8(r4 + 12, r0);
L_8092CB4: cyc -= 2; r0 = rd8(r4 + 10);
L_8092CB6: cyc -= 2; w8(r4 + 30, r0);
L_8092CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092CBA: cyc -= 2; r14 = 0x8015CBEu;
L_8092CBC: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x8092CBFu; pc = t & ~1u; goto out; }
L_8092CBE: cyc -= 2; r0 = 0x8121FF0u;
L_8092CC0: cyc -= 2; w32(r4 + 72, r0);
L_8092CC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092CC4: cyc -= 2; r14 = 0x8077CC8u;
L_8092CC6: cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8092CC9u; pc = t & ~1u; goto out; }
L_8092CC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7922(void)
{
    REGS();
    switch (pc) {
    case 0x8092CD0u: goto L_8092CD0;
    case 0x8092CD2u: goto L_8092CD2;
    case 0x8092CD4u: goto L_8092CD4;
    case 0x8092CD6u: goto L_8092CD6;
    case 0x8092CD8u: goto L_8092CD8;
    case 0x8092CDAu: goto L_8092CDA;
    case 0x8092CDCu: goto L_8092CDC;
    case 0x8092CDEu: goto L_8092CDE;
    case 0x8092CE0u: goto L_8092CE0;
    case 0x8092CE2u: goto L_8092CE2;
    case 0x8092CE4u: goto L_8092CE4;
    case 0x8092CE6u: goto L_8092CE6;
    case 0x8092CE8u: goto L_8092CE8;
    case 0x8092CEAu: goto L_8092CEA;
    case 0x8092CECu: goto L_8092CEC;
    case 0x8092CEEu: goto L_8092CEE;
    case 0x8092CF0u: goto L_8092CF0;
    case 0x8092CF2u: goto L_8092CF2;
    case 0x8092CF4u: goto L_8092CF4;
    default: goto bad;
    }
L_8092CD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092CD2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8092CD4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8092CD6: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8092CD8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8092CDA: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8092CDC: cyc -= 2; CMP(r0, 0x0u);
L_8092CDE: cyc -= 2; if (fz) goto L_8092CF4;
L_8092CE0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8092CE2: cyc -= 2; w8(r1 + 0, r0);
L_8092CE4: cyc -= 2; r1 = 0x8122000u;
L_8092CE6: cyc -= 2; r0 = rd8(r2 + 10);
L_8092CE8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8092CEA: cyc -= 2; ADDS(r0, r0, r1);
L_8092CEC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8092CEE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8092CF0: cyc -= 2; r14 = 0x8055CF4u;
L_8092CF2: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8092CF5u; pc = t & ~1u; goto out; }
L_8092CF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7923(void)
{
    REGS();
    switch (pc) {
    case 0x8092CFCu: goto L_8092CFC;
    case 0x8092CFEu: goto L_8092CFE;
    case 0x8092D00u: goto L_8092D00;
    case 0x8092D02u: goto L_8092D02;
    case 0x8092D04u: goto L_8092D04;
    case 0x8092D06u: goto L_8092D06;
    case 0x8092D08u: goto L_8092D08;
    case 0x8092D0Au: goto L_8092D0A;
    case 0x8092D0Cu: goto L_8092D0C;
    case 0x8092D0Eu: goto L_8092D0E;
    case 0x8092D10u: goto L_8092D10;
    case 0x8092D12u: goto L_8092D12;
    case 0x8092D14u: goto L_8092D14;
    case 0x8092D16u: goto L_8092D16;
    case 0x8092D18u: goto L_8092D18;
    case 0x8092D1Au: goto L_8092D1A;
    case 0x8092D1Cu: goto L_8092D1C;
    case 0x8092D1Eu: goto L_8092D1E;
    case 0x8092D20u: goto L_8092D20;
    case 0x8092D22u: goto L_8092D22;
    case 0x8092D24u: goto L_8092D24;
    case 0x8092D26u: goto L_8092D26;
    case 0x8092D28u: goto L_8092D28;
    case 0x8092D2Au: goto L_8092D2A;
    case 0x8092D2Cu: goto L_8092D2C;
    case 0x8092D2Eu: goto L_8092D2E;
    default: goto bad;
    }
L_8092CFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092CFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092D00: cyc -= 2; r0 = 0x3003F80u;
L_8092D02: cyc -= 2; r0 = ldr32(r0 + 48);
L_8092D04: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8092D06: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
L_8092D08: cyc -= 2; r0 &= r1; NZ(r0);
L_8092D0A: cyc -= 2; CMP(r0, 0x0u);
L_8092D0C: cyc -= 2; if (!fz) goto L_8092D1E;
L_8092D0E: cyc -= 2; r0 = rd8(r4 + 10);
L_8092D10: cyc -= 2; CMP(r0, 0x0u);
L_8092D12: cyc -= 2; if (!fz) goto L_8092D1A;
L_8092D14: cyc -= 2; r1 = 0x3000BF0u;
L_8092D16: cyc -= 2; r0 = 0x3001160u;
L_8092D18: cyc -= 2; w32(r1 + 48, r0);
L_8092D1A: cyc -= 2; r14 = 0x805DD1Eu;
L_8092D1C: cyc -= 2; { u32 t = r14 + 1258; r14 = 0x8092D1Fu; pc = t & ~1u; goto out; }
L_8092D1E: cyc -= 2; r0 = 0x8122010u;
L_8092D20: cyc -= 2; r1 = rd8(r4 + 12);
L_8092D22: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8092D24: cyc -= 2; ADDS(r1, r1, r0);
L_8092D26: cyc -= 2; r1 = ldr32(r1 + 0);
L_8092D28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092D2A: cyc -= 2; r14 = 0x8000D2Eu;
L_8092D2C: cyc -= 2; { u32 t = r14 + 526; r14 = 0x8092D2Fu; pc = t & ~1u; goto out; }
L_8092D2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092D30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7924(void)
{
    REGS();
    switch (pc) {
    case 0x8092D40u: goto L_8092D40;
    case 0x8092D42u: goto L_8092D42;
    case 0x8092D44u: goto L_8092D44;
    case 0x8092D46u: goto L_8092D46;
    case 0x8092D48u: goto L_8092D48;
    case 0x8092D4Au: goto L_8092D4A;
    case 0x8092D4Cu: goto L_8092D4C;
    case 0x8092D4Eu: goto L_8092D4E;
    case 0x8092D50u: goto L_8092D50;
    case 0x8092D52u: goto L_8092D52;
    case 0x8092D54u: goto L_8092D54;
    case 0x8092D56u: goto L_8092D56;
    case 0x8092D58u: goto L_8092D58;
    case 0x8092D5Au: goto L_8092D5A;
    case 0x8092D5Cu: goto L_8092D5C;
    case 0x8092D5Eu: goto L_8092D5E;
    case 0x8092D60u: goto L_8092D60;
    case 0x8092D62u: goto L_8092D62;
    case 0x8092D64u: goto L_8092D64;
    case 0x8092D66u: goto L_8092D66;
    case 0x8092D68u: goto L_8092D68;
    case 0x8092D6Au: goto L_8092D6A;
    case 0x8092D6Cu: goto L_8092D6C;
    case 0x8092D6Eu: goto L_8092D6E;
    case 0x8092D70u: goto L_8092D70;
    case 0x8092D72u: goto L_8092D72;
    case 0x8092D74u: goto L_8092D74;
    case 0x8092D76u: goto L_8092D76;
    case 0x8092D78u: goto L_8092D78;
    case 0x8092D7Au: goto L_8092D7A;
    case 0x8092D7Cu: goto L_8092D7C;
    case 0x8092D7Eu: goto L_8092D7E;
    case 0x8092D80u: goto L_8092D80;
    case 0x8092D82u: goto L_8092D82;
    case 0x8092D84u: goto L_8092D84;
    case 0x8092D86u: goto L_8092D86;
    case 0x8092D88u: goto L_8092D88;
    case 0x8092D8Au: goto L_8092D8A;
    case 0x8092D8Cu: goto L_8092D8C;
    case 0x8092D8Eu: goto L_8092D8E;
    case 0x8092D90u: goto L_8092D90;
    case 0x8092D92u: goto L_8092D92;
    default: goto bad;
    }
L_8092D40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8092D42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092D44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8092D46: cyc -= 2; w8(r4 + 12, r0);
L_8092D48: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8092D4A: cyc -= 2; w8(r4 + 31, r0);
L_8092D4C: cyc -= 2; r0 = 0x3001160u;
L_8092D4E: cyc -= 2; r1 = rd8(r0 + 26);
L_8092D50: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_8092D52: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_8092D54: cyc -= 2; r2 = rd8(r4 + 26);
L_8092D56: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8092D58: cyc -= 2; SUBS(r0, 0u, r0);
L_8092D5A: cyc -= 2; r0 &= r2; NZ(r0);
L_8092D5C: cyc -= 2; r0 |= r1; NZ(r0);
L_8092D5E: cyc -= 2; w8(r4 + 26, r0);
L_8092D60: cyc -= 2; r0 = rd8(r4 + 10);
L_8092D62: cyc -= 2; CMP(r0, 0x0u);
L_8092D64: cyc -= 2; if (!fz) goto L_8092D8C;
L_8092D66: cyc -= 2; r0 = 0x3000BF0u;
L_8092D68: cyc -= 2; w32(r0 + 48, r4);
L_8092D6A: cyc -= 2; r0 = rd8(r4 + 25);
L_8092D6C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8092D6E: cyc -= 2; r0 |= r1; NZ(r0);
L_8092D70: cyc -= 2; w8(r4 + 25, r0);
L_8092D72: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092D74: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_8092D76: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8092D78: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8092D7A: cyc -= 2; w16(r1 + 0, r0);
L_8092D7C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8092D7E: cyc -= 2; w16(r1 + 0, r0);
L_8092D80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092D82: cyc -= 2; r1 = 0x61u; NZ(r1);
L_8092D84: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8092D86: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8092D88: cyc -= 2; r14 = 0x80A1D8Cu;
L_8092D8A: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8092D8Du; pc = t & ~1u; goto out; }
L_8092D8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092D8E: cyc -= 2; r14 = 0x8092D92u;
L_8092D90: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8092D93u; pc = t & ~1u; goto out; }
L_8092D92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092D94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7925(void)
{
    REGS();
    switch (pc) {
    case 0x8092D9Cu: goto L_8092D9C;
    case 0x8092D9Eu: goto L_8092D9E;
    case 0x8092DA0u: goto L_8092DA0;
    case 0x8092DA2u: goto L_8092DA2;
    case 0x8092DA4u: goto L_8092DA4;
    case 0x8092DA6u: goto L_8092DA6;
    case 0x8092DA8u: goto L_8092DA8;
    case 0x8092DAAu: goto L_8092DAA;
    case 0x8092DACu: goto L_8092DAC;
    default: goto bad;
    }
L_8092D9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8092D9E: cyc -= 2; r2 = 0x8122018u;
L_8092DA0: cyc -= 2; r1 = rd8(r0 + 10);
L_8092DA2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8092DA4: cyc -= 2; ADDS(r1, r1, r2);
L_8092DA6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8092DA8: cyc -= 2; r14 = 0x8000DACu;
L_8092DAA: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8092DADu; pc = t & ~1u; goto out; }
L_8092DAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092DAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7926(void)
{
    REGS();
    switch (pc) {
    case 0x8092DB4u: goto L_8092DB4;
    case 0x8092DB6u: goto L_8092DB6;
    case 0x8092DB8u: goto L_8092DB8;
    case 0x8092DBAu: goto L_8092DBA;
    case 0x8092DBCu: goto L_8092DBC;
    case 0x8092DBEu: goto L_8092DBE;
    case 0x8092DC0u: goto L_8092DC0;
    case 0x8092DC2u: goto L_8092DC2;
    case 0x8092DC4u: goto L_8092DC4;
    case 0x8092DC6u: goto L_8092DC6;
    case 0x8092DC8u: goto L_8092DC8;
    case 0x8092DCAu: goto L_8092DCA;
    case 0x8092DCCu: goto L_8092DCC;
    case 0x8092DCEu: goto L_8092DCE;
    case 0x8092DD0u: goto L_8092DD0;
    case 0x8092DD2u: goto L_8092DD2;
    case 0x8092DD4u: goto L_8092DD4;
    case 0x8092DD6u: goto L_8092DD6;
    case 0x8092DD8u: goto L_8092DD8;
    case 0x8092DDAu: goto L_8092DDA;
    case 0x8092DDCu: goto L_8092DDC;
    case 0x8092DDEu: goto L_8092DDE;
    case 0x8092DE0u: goto L_8092DE0;
    case 0x8092DE2u: goto L_8092DE2;
    case 0x8092DE4u: goto L_8092DE4;
    case 0x8092DE6u: goto L_8092DE6;
    case 0x8092DE8u: goto L_8092DE8;
    default: goto bad;
    }
L_8092DB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8092DB6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8092DB8: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8092DBA: cyc -= 2; ADDS(r4, r4, 0x6Eu);
L_8092DBC: cyc -= 2; r1 = ldr16(r4 + 0);
L_8092DBE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8092DC0: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8092DC2: cyc -= 2; CMP(r0, 0x0u);
L_8092DC4: cyc -= 2; if (fn == fv) goto L_8092DCA;
L_8092DC6: cyc -= 2; SUBS(r0, 0u, r1);
L_8092DC8: cyc -= 2; w16(r4 + 0, r0);
L_8092DCA: cyc -= 2; r0 = 0x3001160u;
L_8092DCC: cyc -= 2; r0 = rd8(r0 + 13);
L_8092DCE: cyc -= 2; CMP(r0, 0x2u);
L_8092DD0: cyc -= 2; if (fz) { pc = 0x8092DF0u; goto out; }
L_8092DD2: cyc -= 2; CMP(r0, 0x2u);
L_8092DD4: cyc -= 2; if (!fz && fn == fv) { pc = 0x8092E84u; goto out; }
L_8092DD6: cyc -= 2; CMP(r0, 0x1u);
L_8092DD8: cyc -= 2; if (!fz) { pc = 0x8092E84u; goto out; }
L_8092DDA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8092DDC: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8092DDE: cyc -= 2; r0 = ldr16(r1 + 0);
L_8092DE0: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8092DE2: cyc -= 2; w16(r1 + 0, r0);
L_8092DE4: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8092DE6: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8092DE8: cyc -= 2; { pc = 0x8092E92u; goto out; }
    pc = 0x8092DEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7927(void)
{
    REGS();
    switch (pc) {
    case 0x8092DF0u: goto L_8092DF0;
    case 0x8092DF2u: goto L_8092DF2;
    case 0x8092DF4u: goto L_8092DF4;
    case 0x8092DF6u: goto L_8092DF6;
    case 0x8092DF8u: goto L_8092DF8;
    case 0x8092DFAu: goto L_8092DFA;
    case 0x8092DFCu: goto L_8092DFC;
    case 0x8092DFEu: goto L_8092DFE;
    case 0x8092E00u: goto L_8092E00;
    case 0x8092E02u: goto L_8092E02;
    case 0x8092E04u: goto L_8092E04;
    case 0x8092E06u: goto L_8092E06;
    case 0x8092E08u: goto L_8092E08;
    case 0x8092E0Au: goto L_8092E0A;
    case 0x8092E0Cu: goto L_8092E0C;
    case 0x8092E0Eu: goto L_8092E0E;
    case 0x8092E10u: goto L_8092E10;
    case 0x8092E12u: goto L_8092E12;
    case 0x8092E14u: goto L_8092E14;
    case 0x8092E16u: goto L_8092E16;
    case 0x8092E18u: goto L_8092E18;
    case 0x8092E1Au: goto L_8092E1A;
    case 0x8092E1Cu: goto L_8092E1C;
    case 0x8092E1Eu: goto L_8092E1E;
    case 0x8092E20u: goto L_8092E20;
    case 0x8092E22u: goto L_8092E22;
    case 0x8092E24u: goto L_8092E24;
    case 0x8092E26u: goto L_8092E26;
    case 0x8092E28u: goto L_8092E28;
    case 0x8092E2Au: goto L_8092E2A;
    case 0x8092E2Cu: goto L_8092E2C;
    default: goto bad;
    }
L_8092DF0: cyc -= 2; r2 = rd8(r5 + 15);
L_8092DF2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8092DF4: cyc -= 2; CMP(r0, 0x0u);
L_8092DF6: cyc -= 2; if (!fz) { pc = 0x8092E34u; goto out; }
L_8092DF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092DFA: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8092DFC: cyc -= 2; r1 = ldr16(r0 + 0);
L_8092DFE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8092E00: cyc -= 2; CMP(r1, 0x80u);
L_8092E02: cyc -= 2; if (!fc || fz) goto L_8092E0C;
L_8092E04: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8092E06: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8092E08: cyc -= 2; w16(r7 + 0, r0);
L_8092E0A: cyc -= 2; goto L_8092E18;
L_8092E0C: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8092E0E: cyc -= 2; w8(r5 + 15, r0);
L_8092E10: cyc -= 2; r0 = 0x92u; NZ(r0);
L_8092E12: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8092E14: cyc -= 2; r14 = 0x80A1E18u;
L_8092E16: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8092E19u; pc = t & ~1u; goto out; }
L_8092E18: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092E1A: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8092E1C: cyc -= 2; r2 = ldr16(r0 + 0);
L_8092E1E: cyc -= 2; r1 = 0x11Fu;
L_8092E20: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8092E22: cyc -= 2; CMP(r2, r1);
L_8092E24: cyc -= 2; if (fc && !fz) { pc = 0x8092E92u; goto out; }
L_8092E26: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8092E28: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8092E2A: cyc -= 2; w16(r6 + 0, r0);
L_8092E2C: cyc -= 2; { pc = 0x8092E92u; goto out; }
    pc = 0x8092E2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7928(void)
{
    REGS();
    switch (pc) {
    case 0x8092E34u: goto L_8092E34;
    case 0x8092E36u: goto L_8092E36;
    case 0x8092E38u: goto L_8092E38;
    case 0x8092E3Au: goto L_8092E3A;
    case 0x8092E3Cu: goto L_8092E3C;
    case 0x8092E3Eu: goto L_8092E3E;
    case 0x8092E40u: goto L_8092E40;
    case 0x8092E42u: goto L_8092E42;
    case 0x8092E44u: goto L_8092E44;
    case 0x8092E46u: goto L_8092E46;
    case 0x8092E48u: goto L_8092E48;
    case 0x8092E4Au: goto L_8092E4A;
    case 0x8092E4Cu: goto L_8092E4C;
    case 0x8092E4Eu: goto L_8092E4E;
    case 0x8092E50u: goto L_8092E50;
    case 0x8092E52u: goto L_8092E52;
    case 0x8092E54u: goto L_8092E54;
    case 0x8092E56u: goto L_8092E56;
    case 0x8092E58u: goto L_8092E58;
    case 0x8092E5Au: goto L_8092E5A;
    case 0x8092E5Cu: goto L_8092E5C;
    case 0x8092E5Eu: goto L_8092E5E;
    case 0x8092E60u: goto L_8092E60;
    case 0x8092E62u: goto L_8092E62;
    case 0x8092E64u: goto L_8092E64;
    case 0x8092E66u: goto L_8092E66;
    case 0x8092E68u: goto L_8092E68;
    case 0x8092E6Au: goto L_8092E6A;
    case 0x8092E6Cu: goto L_8092E6C;
    case 0x8092E6Eu: goto L_8092E6E;
    case 0x8092E70u: goto L_8092E70;
    case 0x8092E72u: goto L_8092E72;
    case 0x8092E74u: goto L_8092E74;
    case 0x8092E76u: goto L_8092E76;
    case 0x8092E78u: goto L_8092E78;
    case 0x8092E7Au: goto L_8092E7A;
    case 0x8092E7Cu: goto L_8092E7C;
    case 0x8092E7Eu: goto L_8092E7E;
    case 0x8092E80u: goto L_8092E80;
    case 0x8092E82u: goto L_8092E82;
    case 0x8092E84u: goto L_8092E84;
    case 0x8092E86u: goto L_8092E86;
    case 0x8092E88u: goto L_8092E88;
    case 0x8092E8Au: goto L_8092E8A;
    case 0x8092E8Cu: goto L_8092E8C;
    case 0x8092E8Eu: goto L_8092E8E;
    case 0x8092E90u: goto L_8092E90;
    case 0x8092E92u: goto L_8092E92;
    case 0x8092E94u: goto L_8092E94;
    case 0x8092E96u: goto L_8092E96;
    case 0x8092E98u: goto L_8092E98;
    case 0x8092E9Au: goto L_8092E9A;
    case 0x8092E9Cu: goto L_8092E9C;
    case 0x8092E9Eu: goto L_8092E9E;
    case 0x8092EA0u: goto L_8092EA0;
    case 0x8092EA2u: goto L_8092EA2;
    case 0x8092EA4u: goto L_8092EA4;
    case 0x8092EA6u: goto L_8092EA6;
    case 0x8092EA8u: goto L_8092EA8;
    case 0x8092EAAu: goto L_8092EAA;
    case 0x8092EACu: goto L_8092EAC;
    case 0x8092EAEu: goto L_8092EAE;
    case 0x8092EB0u: goto L_8092EB0;
    case 0x8092EB2u: goto L_8092EB2;
    case 0x8092EB4u: goto L_8092EB4;
    default: goto bad;
    }
L_8092E34: cyc -= 2; CMP(r0, 0xFFu);
L_8092E36: cyc -= 2; if (fz) goto L_8092E7A;
L_8092E38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092E3A: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8092E3C: cyc -= 2; r1 = ldr16(r0 + 0);
L_8092E3E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8092E40: cyc -= 2; CMP(r1, 0xFFu);
L_8092E42: cyc -= 2; if (fc && !fz) goto L_8092E4A;
L_8092E44: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8092E46: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8092E48: cyc -= 2; goto L_8092E4E;
L_8092E4A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8092E4C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8092E4E: cyc -= 2; w16(r7 + 0, r0);
L_8092E50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092E52: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8092E54: cyc -= 2; r1 = ldr16(r0 + 0);
L_8092E56: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8092E58: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8092E5A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8092E5C: cyc -= 2; CMP(r1, r2);
L_8092E5E: cyc -= 2; if (!fc || fz) goto L_8092E68;
L_8092E60: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8092E62: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8092E64: cyc -= 2; w16(r6 + 0, r0);
L_8092E66: cyc -= 2; goto L_8092E6A;
L_8092E68: cyc -= 2; w16(r6 + 0, r2);
L_8092E6A: cyc -= 2; r1 = ldr16(r6 + 0);
L_8092E6C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8092E6E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8092E70: cyc -= 2; CMP(r1, r0);
L_8092E72: cyc -= 2; if (!fz) goto L_8092E92;
L_8092E74: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8092E76: cyc -= 2; w8(r5 + 15, r0);
L_8092E78: cyc -= 2; goto L_8092E92;
L_8092E7A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092E7C: cyc -= 2; r14 = 0x8092E80u;
L_8092E7E: cyc -= 2; { u32 t = r14 + 284; r14 = 0x8092E81u; pc = t & ~1u; goto out; }
L_8092E80: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8092E82: cyc -= 2; goto L_8092E8E;
L_8092E84: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092E86: cyc -= 2; r14 = 0x8092E8Au;
L_8092E88: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8092E8Bu; pc = t & ~1u; goto out; }
L_8092E8A: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8092E8C: cyc -= 2; ADDS(r6, r6, 0x6Eu);
L_8092E8E: cyc -= 2; ADDS(r7, r5, 0x0u);
L_8092E90: cyc -= 2; ADDS(r7, r7, 0x72u);
L_8092E92: cyc -= 2; r0 = 0x3001160u;
L_8092E94: cyc -= 2; r1 = rd8(r0 + 20);
L_8092E96: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8092E98: cyc -= 2; r0 &= r1; NZ(r0);
L_8092E9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8092E9C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8092E9E: cyc -= 2; CMP(r0, 0x0u);
L_8092EA0: cyc -= 2; if (fz) { pc = 0x8092EBCu; goto out; }
L_8092EA2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8092EA4: cyc -= 2; w8(r5 + 30, r0);
L_8092EA6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8092EA8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8092EAA: cyc -= 2; CMP(r0, 0x2u);
L_8092EAC: cyc -= 2; if (!fz) { pc = 0x8092EBEu; goto out; }
L_8092EAE: cyc -= 2; r0 = ldr16(r6 + 0);
L_8092EB0: cyc -= 2; SUBS(r0, 0u, r0);
L_8092EB2: cyc -= 2; w16(r6 + 0, r0);
L_8092EB4: cyc -= 2; { pc = 0x8092EBEu; goto out; }
    pc = 0x8092EB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7929(void)
{
    REGS();
    switch (pc) {
    case 0x8092EBCu: goto L_8092EBC;
    case 0x8092EBEu: goto L_8092EBE;
    case 0x8092EC0u: goto L_8092EC0;
    case 0x8092EC2u: goto L_8092EC2;
    case 0x8092EC4u: goto L_8092EC4;
    case 0x8092EC6u: goto L_8092EC6;
    case 0x8092EC8u: goto L_8092EC8;
    case 0x8092ECAu: goto L_8092ECA;
    case 0x8092ECCu: goto L_8092ECC;
    case 0x8092ECEu: goto L_8092ECE;
    case 0x8092ED0u: goto L_8092ED0;
    case 0x8092ED2u: goto L_8092ED2;
    case 0x8092ED4u: goto L_8092ED4;
    case 0x8092ED6u: goto L_8092ED6;
    case 0x8092ED8u: goto L_8092ED8;
    case 0x8092EDAu: goto L_8092EDA;
    case 0x8092EDCu: goto L_8092EDC;
    case 0x8092EDEu: goto L_8092EDE;
    case 0x8092EE0u: goto L_8092EE0;
    case 0x8092EE2u: goto L_8092EE2;
    case 0x8092EE4u: goto L_8092EE4;
    case 0x8092EE6u: goto L_8092EE6;
    case 0x8092EE8u: goto L_8092EE8;
    case 0x8092EEAu: goto L_8092EEA;
    case 0x8092EECu: goto L_8092EEC;
    case 0x8092EEEu: goto L_8092EEE;
    case 0x8092EF0u: goto L_8092EF0;
    case 0x8092EF2u: goto L_8092EF2;
    case 0x8092EF4u: goto L_8092EF4;
    case 0x8092EF6u: goto L_8092EF6;
    case 0x8092EF8u: goto L_8092EF8;
    case 0x8092EFAu: goto L_8092EFA;
    case 0x8092EFCu: goto L_8092EFC;
    case 0x8092EFEu: goto L_8092EFE;
    case 0x8092F00u: goto L_8092F00;
    case 0x8092F02u: goto L_8092F02;
    case 0x8092F04u: goto L_8092F04;
    case 0x8092F06u: goto L_8092F06;
    case 0x8092F08u: goto L_8092F08;
    case 0x8092F0Au: goto L_8092F0A;
    case 0x8092F0Cu: goto L_8092F0C;
    case 0x8092F0Eu: goto L_8092F0E;
    case 0x8092F10u: goto L_8092F10;
    case 0x8092F12u: goto L_8092F12;
    case 0x8092F14u: goto L_8092F14;
    case 0x8092F16u: goto L_8092F16;
    case 0x8092F18u: goto L_8092F18;
    case 0x8092F1Au: goto L_8092F1A;
    case 0x8092F1Cu: goto L_8092F1C;
    case 0x8092F1Eu: goto L_8092F1E;
    default: goto bad;
    }
L_8092EBC: cyc -= 2; w8(r5 + 30, r0);
L_8092EBE: cyc -= 2; r0 = rd8(r5 + 30);
L_8092EC0: cyc -= 2; r1 = rd8(r5 + 31);
L_8092EC2: cyc -= 2; CMP(r0, r1);
L_8092EC4: cyc -= 2; if (fz) goto L_8092ED2;
L_8092EC6: cyc -= 2; w8(r5 + 31, r0);
L_8092EC8: cyc -= 2; r1 = rd8(r5 + 30);
L_8092ECA: cyc -= 2; r2 = ldr16(r5 + 18);
L_8092ECC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092ECE: cyc -= 2; r14 = 0x8003ED2u;
L_8092ED0: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8092ED3u; pc = t & ~1u; goto out; }
L_8092ED2: cyc -= 2; r4 = 0x3001160u;
L_8092ED4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092ED6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8092ED8: cyc -= 2; r14 = 0x806EEDCu;
L_8092EDA: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8092EDDu; pc = t & ~1u; goto out; }
L_8092EDC: cyc -= 2; r2 = rd8(r4 + 27);
L_8092EDE: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_8092EE0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8092EE2: cyc -= 2; r3 = rd8(r5 + 27);
L_8092EE4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8092EE6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8092EE8: cyc -= 2; r0 &= r3; NZ(r0);
L_8092EEA: cyc -= 2; r0 |= r2; NZ(r0);
L_8092EEC: cyc -= 2; w8(r5 + 27, r0);
L_8092EEE: cyc -= 2; r0 = rd8(r4 + 25);
L_8092EF0: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8092EF2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8092EF4: cyc -= 2; r2 = rd8(r5 + 25);
L_8092EF6: cyc -= 2; r1 &= r2; NZ(r1);
L_8092EF8: cyc -= 2; r1 |= r0; NZ(r1);
L_8092EFA: cyc -= 2; w8(r5 + 25, r1);
L_8092EFC: cyc -= 2; r1 = ldr16(r7 + 0);
L_8092EFE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092F00: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8092F02: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8092F04: cyc -= 2; r14 = 0x806EF08u;
L_8092F06: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x8092F09u; pc = t & ~1u; goto out; }
L_8092F08: cyc -= 2; r1 = ldr16(r6 + 0);
L_8092F0A: cyc -= 2; r2 = ldr16(r7 + 0);
L_8092F0C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092F0E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8092F10: cyc -= 2; r14 = 0x805DF14u;
L_8092F12: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8092F15u; pc = t & ~1u; goto out; }
L_8092F14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092F16: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8092F18: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8092F1A: cyc -= 2; r14 = 0x806EF1Eu;
L_8092F1C: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x8092F1Fu; pc = t & ~1u; goto out; }
L_8092F1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092F20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7930(void)
{
    REGS();
    switch (pc) {
    case 0x8092F24u: goto L_8092F24;
    case 0x8092F26u: goto L_8092F26;
    case 0x8092F28u: goto L_8092F28;
    case 0x8092F2Au: goto L_8092F2A;
    case 0x8092F2Cu: goto L_8092F2C;
    case 0x8092F2Eu: goto L_8092F2E;
    case 0x8092F30u: goto L_8092F30;
    case 0x8092F32u: goto L_8092F32;
    case 0x8092F34u: goto L_8092F34;
    case 0x8092F36u: goto L_8092F36;
    case 0x8092F38u: goto L_8092F38;
    case 0x8092F3Au: goto L_8092F3A;
    case 0x8092F3Cu: goto L_8092F3C;
    case 0x8092F3Eu: goto L_8092F3E;
    case 0x8092F40u: goto L_8092F40;
    case 0x8092F42u: goto L_8092F42;
    case 0x8092F44u: goto L_8092F44;
    case 0x8092F46u: goto L_8092F46;
    case 0x8092F48u: goto L_8092F48;
    case 0x8092F4Au: goto L_8092F4A;
    case 0x8092F4Cu: goto L_8092F4C;
    case 0x8092F4Eu: goto L_8092F4E;
    case 0x8092F50u: goto L_8092F50;
    case 0x8092F52u: goto L_8092F52;
    case 0x8092F54u: goto L_8092F54;
    case 0x8092F56u: goto L_8092F56;
    case 0x8092F58u: goto L_8092F58;
    case 0x8092F5Au: goto L_8092F5A;
    case 0x8092F5Cu: goto L_8092F5C;
    case 0x8092F5Eu: goto L_8092F5E;
    case 0x8092F60u: goto L_8092F60;
    case 0x8092F62u: goto L_8092F62;
    case 0x8092F64u: goto L_8092F64;
    case 0x8092F66u: goto L_8092F66;
    case 0x8092F68u: goto L_8092F68;
    case 0x8092F6Au: goto L_8092F6A;
    case 0x8092F6Cu: goto L_8092F6C;
    case 0x8092F6Eu: goto L_8092F6E;
    case 0x8092F70u: goto L_8092F70;
    case 0x8092F72u: goto L_8092F72;
    case 0x8092F74u: goto L_8092F74;
    case 0x8092F76u: goto L_8092F76;
    case 0x8092F78u: goto L_8092F78;
    case 0x8092F7Au: goto L_8092F7A;
    case 0x8092F7Cu: goto L_8092F7C;
    case 0x8092F7Eu: goto L_8092F7E;
    case 0x8092F80u: goto L_8092F80;
    case 0x8092F82u: goto L_8092F82;
    case 0x8092F84u: goto L_8092F84;
    case 0x8092F86u: goto L_8092F86;
    case 0x8092F88u: goto L_8092F88;
    case 0x8092F8Au: goto L_8092F8A;
    case 0x8092F8Cu: goto L_8092F8C;
    case 0x8092F8Eu: goto L_8092F8E;
    case 0x8092F90u: goto L_8092F90;
    case 0x8092F92u: goto L_8092F92;
    case 0x8092F94u: goto L_8092F94;
    default: goto bad;
    }
L_8092F24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8092F26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092F28: cyc -= 2; r5 = 0x3001160u;
L_8092F2A: cyc -= 2; r0 = rd8(r5 + 21);
L_8092F2C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8092F2E: cyc -= 2; ADDS(r0, r0, r1);
L_8092F30: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8092F32: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8092F34: cyc -= 2; w8(r4 + 30, r0);
L_8092F36: cyc -= 2; r1 = rd8(r4 + 31);
L_8092F38: cyc -= 2; CMP(r0, r1);
L_8092F3A: cyc -= 2; if (fz) goto L_8092F48;
L_8092F3C: cyc -= 2; w8(r4 + 31, r0);
L_8092F3E: cyc -= 2; r1 = rd8(r4 + 30);
L_8092F40: cyc -= 2; r2 = ldr16(r4 + 18);
L_8092F42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092F44: cyc -= 2; r14 = 0x8003F48u;
L_8092F46: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8092F49u; pc = t & ~1u; goto out; }
L_8092F48: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092F4A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092F4C: cyc -= 2; r14 = 0x806EF50u;
L_8092F4E: cyc -= 2; { u32 t = r14 + 1300; r14 = 0x8092F51u; pc = t & ~1u; goto out; }
L_8092F50: cyc -= 2; r2 = rd8(r5 + 27);
L_8092F52: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_8092F54: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8092F56: cyc -= 2; r3 = rd8(r4 + 27);
L_8092F58: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8092F5A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8092F5C: cyc -= 2; r0 &= r3; NZ(r0);
L_8092F5E: cyc -= 2; r0 |= r2; NZ(r0);
L_8092F60: cyc -= 2; w8(r4 + 27, r0);
L_8092F62: cyc -= 2; r0 = rd8(r5 + 25);
L_8092F64: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8092F66: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8092F68: cyc -= 2; r2 = rd8(r4 + 25);
L_8092F6A: cyc -= 2; r1 &= r2; NZ(r1);
L_8092F6C: cyc -= 2; r1 |= r0; NZ(r1);
L_8092F6E: cyc -= 2; w8(r4 + 25, r1);
L_8092F70: cyc -= 2; r0 = ldr32(r4 + 80);
L_8092F72: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8092F74: cyc -= 2; r1 = ldr16(r0 + 0);
L_8092F76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092F78: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8092F7A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8092F7C: cyc -= 2; r14 = 0x806EF80u;
L_8092F7E: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x8092F81u; pc = t & ~1u; goto out; }
L_8092F80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092F82: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8092F84: cyc -= 2; r0 = rd8(r1 + 0);
L_8092F86: cyc -= 2; SUBS(r0, 0u, r0);
L_8092F88: cyc -= 2; w8(r1 + 0, r0);
L_8092F8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8092F8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8092F8E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8092F90: cyc -= 2; r14 = 0x806EF94u;
L_8092F92: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x8092F95u; pc = t & ~1u; goto out; }
L_8092F94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7931(void)
{
    REGS();
    switch (pc) {
    case 0x8092F9Cu: goto L_8092F9C;
    case 0x8092F9Eu: goto L_8092F9E;
    case 0x8092FA0u: goto L_8092FA0;
    case 0x8092FA2u: goto L_8092FA2;
    case 0x8092FA4u: goto L_8092FA4;
    case 0x8092FA6u: goto L_8092FA6;
    case 0x8092FA8u: goto L_8092FA8;
    case 0x8092FAAu: goto L_8092FAA;
    case 0x8092FACu: goto L_8092FAC;
    case 0x8092FAEu: goto L_8092FAE;
    case 0x8092FB0u: goto L_8092FB0;
    case 0x8092FB2u: goto L_8092FB2;
    case 0x8092FB4u: goto L_8092FB4;
    case 0x8092FB6u: goto L_8092FB6;
    case 0x8092FB8u: goto L_8092FB8;
    case 0x8092FBAu: goto L_8092FBA;
    case 0x8092FBCu: goto L_8092FBC;
    case 0x8092FBEu: goto L_8092FBE;
    case 0x8092FC0u: goto L_8092FC0;
    case 0x8092FC2u: goto L_8092FC2;
    case 0x8092FC4u: goto L_8092FC4;
    case 0x8092FC6u: goto L_8092FC6;
    case 0x8092FC8u: goto L_8092FC8;
    case 0x8092FCAu: goto L_8092FCA;
    case 0x8092FCCu: goto L_8092FCC;
    case 0x8092FCEu: goto L_8092FCE;
    case 0x8092FD0u: goto L_8092FD0;
    case 0x8092FD2u: goto L_8092FD2;
    case 0x8092FD4u: goto L_8092FD4;
    case 0x8092FD6u: goto L_8092FD6;
    case 0x8092FD8u: goto L_8092FD8;
    case 0x8092FDAu: goto L_8092FDA;
    case 0x8092FDCu: goto L_8092FDC;
    case 0x8092FDEu: goto L_8092FDE;
    case 0x8092FE0u: goto L_8092FE0;
    case 0x8092FE2u: goto L_8092FE2;
    case 0x8092FE4u: goto L_8092FE4;
    default: goto bad;
    }
L_8092F9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8092F9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8092FA0: cyc -= 2; r0 = 0x3001160u;
L_8092FA2: cyc -= 2; r0 = ldr32(r0 + 124);
L_8092FA4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_8092FA6: cyc -= 2; r3 = 0x9Cu; NZ(r3);
L_8092FA8: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8092FAA: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8092FAC: cyc -= 2; SUBS(r1, r1, r2);
L_8092FAE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8092FB0: cyc -= 2; ADDS(r5, r5, 0x76u);
L_8092FB2: cyc -= 2; w16(r5 + 0, r1);
L_8092FB4: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8092FB6: cyc -= 2; r14 = 0x7FFFFBAu;
L_8092FB8: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x8092FBBu; pc = t & ~1u; goto out; }
L_8092FBA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8092FBC: cyc -= 2; SUBS(r1, r1, r0);
L_8092FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8092FC0: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8092FC2: cyc -= 2; w16(r0 + 0, r1);
L_8092FC4: cyc -= 2; r3 = rd8(r4 + 14);
L_8092FC6: cyc -= 2; CMP(r3, 0x0u);
L_8092FC8: cyc -= 2; if (!fz) { pc = 0x8093000u; goto out; }
L_8092FCA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092FCC: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_8092FCE: cyc -= 2; r2 = ldr16(r1 + 0);
L_8092FD0: cyc -= 2; r0 = ldr16(r5 + 0);
L_8092FD2: cyc -= 2; CMP(r0, r2);
L_8092FD4: cyc -= 2; if (fc) { pc = 0x8092FECu; goto out; }
L_8092FD6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8092FD8: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8092FDA: cyc -= 2; w16(r1 + 0, r0);
L_8092FDC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8092FDE: cyc -= 2; r0 = ldr16(r1 + 0);
L_8092FE0: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8092FE2: cyc -= 2; w16(r1 + 0, r0);
L_8092FE4: cyc -= 2; { pc = 0x8093030u; goto out; }
    pc = 0x8092FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7932(void)
{
    REGS();
    switch (pc) {
    case 0x8092FECu: goto L_8092FEC;
    case 0x8092FEEu: goto L_8092FEE;
    case 0x8092FF0u: goto L_8092FF0;
    case 0x8092FF2u: goto L_8092FF2;
    case 0x8092FF4u: goto L_8092FF4;
    case 0x8092FF6u: goto L_8092FF6;
    case 0x8092FF8u: goto L_8092FF8;
    case 0x8092FFAu: goto L_8092FFA;
    case 0x8092FFCu: goto L_8092FFC;
    case 0x8092FFEu: goto L_8092FFE;
    case 0x8093000u: goto L_8093000;
    case 0x8093002u: goto L_8093002;
    case 0x8093004u: goto L_8093004;
    case 0x8093006u: goto L_8093006;
    case 0x8093008u: goto L_8093008;
    case 0x809300Au: goto L_809300A;
    case 0x809300Cu: goto L_809300C;
    case 0x809300Eu: goto L_809300E;
    case 0x8093010u: goto L_8093010;
    case 0x8093012u: goto L_8093012;
    case 0x8093014u: goto L_8093014;
    case 0x8093016u: goto L_8093016;
    case 0x8093018u: goto L_8093018;
    case 0x809301Au: goto L_809301A;
    case 0x809301Cu: goto L_809301C;
    case 0x809301Eu: goto L_809301E;
    case 0x8093020u: goto L_8093020;
    case 0x8093022u: goto L_8093022;
    case 0x8093024u: goto L_8093024;
    case 0x8093026u: goto L_8093026;
    case 0x8093028u: goto L_8093028;
    case 0x809302Au: goto L_809302A;
    case 0x809302Cu: goto L_809302C;
    case 0x809302Eu: goto L_809302E;
    case 0x8093030u: goto L_8093030;
    default: goto bad;
    }
L_8092FEC: cyc -= 2; ADDS(r0, r3, 0x1u);
L_8092FEE: cyc -= 2; w8(r4 + 14, r0);
L_8092FF0: cyc -= 2; r0 = ldr16(r5 + 0);
L_8092FF2: cyc -= 2; w16(r1 + 0, r0);
L_8092FF4: cyc -= 2; r0 = ldr16(r5 + 0);
L_8092FF6: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8092FF8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8092FFA: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8092FFC: cyc -= 2; w16(r1 + 0, r0);
L_8092FFE: cyc -= 2; goto L_8093030;
L_8093000: cyc -= 2; r0 = ldr16(r5 + 0);
L_8093002: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8093004: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093006: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_8093008: cyc -= 2; r2 = ldr16(r1 + 0);
L_809300A: cyc -= 2; CMP(r0, r2);
L_809300C: cyc -= 2; if (fz || fn != fv) goto L_809301E;
L_809300E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8093010: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8093012: cyc -= 2; w16(r1 + 0, r0);
L_8093014: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8093016: cyc -= 2; r0 = ldr16(r1 + 0);
L_8093018: cyc -= 2; SUBS(r0, r0, 0x8u);
L_809301A: cyc -= 2; w16(r1 + 0, r0);
L_809301C: cyc -= 2; goto L_8093030;
L_809301E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8093020: cyc -= 2; w8(r4 + 14, r0);
L_8093022: cyc -= 2; r0 = ldr16(r5 + 0);
L_8093024: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8093026: cyc -= 2; w16(r1 + 0, r0);
L_8093028: cyc -= 2; r1 = ldr16(r5 + 0);
L_809302A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809302C: cyc -= 2; ADDS(r0, r0, 0x72u);
L_809302E: cyc -= 2; w16(r0 + 0, r1);
L_8093030: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7933(void)
{
    REGS();
    switch (pc) {
    case 0x8093034u: goto L_8093034;
    case 0x8093036u: goto L_8093036;
    case 0x8093038u: goto L_8093038;
    case 0x809303Au: goto L_809303A;
    case 0x809303Cu: goto L_809303C;
    case 0x809303Eu: goto L_809303E;
    case 0x8093040u: goto L_8093040;
    case 0x8093042u: goto L_8093042;
    case 0x8093044u: goto L_8093044;
    case 0x8093046u: goto L_8093046;
    case 0x8093048u: goto L_8093048;
    case 0x809304Au: goto L_809304A;
    case 0x809304Cu: goto L_809304C;
    case 0x809304Eu: goto L_809304E;
    case 0x8093050u: goto L_8093050;
    case 0x8093052u: goto L_8093052;
    case 0x8093054u: goto L_8093054;
    case 0x8093056u: goto L_8093056;
    case 0x8093058u: goto L_8093058;
    case 0x809305Au: goto L_809305A;
    default: goto bad;
    }
L_8093034: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8093036: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8093038: cyc -= 2; r0 = rd8(r2 + 10);
L_809303A: cyc -= 2; CMP(r0, 0x2u);
L_809303C: cyc -= 2; if (fz) { pc = 0x8093068u; goto out; }
L_809303E: cyc -= 2; CMP(r0, 0x2u);
L_8093040: cyc -= 2; if (!fz && fn == fv) goto L_809304C;
L_8093042: cyc -= 2; CMP(r0, 0x0u);
L_8093044: cyc -= 2; if (fz) goto L_8093058;
L_8093046: cyc -= 2; CMP(r0, 0x1u);
L_8093048: cyc -= 2; if (fz) { pc = 0x8093060u; goto out; }
L_809304A: cyc -= 2; { pc = 0x8093090u; goto out; }
L_809304C: cyc -= 2; CMP(r0, 0x3u);
L_809304E: cyc -= 2; if (fz) { pc = 0x8093080u; goto out; }
L_8093050: cyc -= 2; CMP(r0, 0x41u);
L_8093052: cyc -= 2; if (!fz && fn == fv) { pc = 0x8093090u; goto out; }
L_8093054: cyc -= 2; CMP(r0, 0x40u);
L_8093056: cyc -= 2; if (fn != fv) { pc = 0x8093090u; goto out; }
L_8093058: cyc -= 2; r0 = 0x8122020u;
L_809305A: cyc -= 2; { pc = 0x809306Au; goto out; }
    pc = 0x809305Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7934(void)
{
    REGS();
    switch (pc) {
    case 0x8093060u: goto L_8093060;
    case 0x8093062u: goto L_8093062;
    default: goto bad;
    }
L_8093060: cyc -= 2; r0 = 0x8122028u;
L_8093062: cyc -= 2; { pc = 0x809306Au; goto out; }
    pc = 0x8093064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7935(void)
{
    REGS();
    switch (pc) {
    case 0x8093068u: goto L_8093068;
    case 0x809306Au: goto L_809306A;
    case 0x809306Cu: goto L_809306C;
    case 0x809306Eu: goto L_809306E;
    case 0x8093070u: goto L_8093070;
    case 0x8093072u: goto L_8093072;
    case 0x8093074u: goto L_8093074;
    case 0x8093076u: goto L_8093076;
    case 0x8093078u: goto L_8093078;
    default: goto bad;
    }
L_8093068: cyc -= 2; r0 = 0x8122030u;
L_809306A: cyc -= 2; r1 = rd8(r2 + 12);
L_809306C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809306E: cyc -= 2; ADDS(r1, r1, r0);
L_8093070: cyc -= 2; r1 = ldr32(r1 + 0);
L_8093072: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8093074: cyc -= 2; r14 = 0x8000078u;
L_8093076: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x8093079u; pc = t & ~1u; goto out; }
L_8093078: cyc -= 2; { pc = 0x8093090u; goto out; }
    pc = 0x809307Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7936(void)
{
    REGS();
    switch (pc) {
    case 0x8093080u: goto L_8093080;
    case 0x8093082u: goto L_8093082;
    case 0x8093084u: goto L_8093084;
    case 0x8093086u: goto L_8093086;
    case 0x8093088u: goto L_8093088;
    case 0x809308Au: goto L_809308A;
    case 0x809308Cu: goto L_809308C;
    case 0x809308Eu: goto L_809308E;
    case 0x8093090u: goto L_8093090;
    default: goto bad;
    }
L_8093080: cyc -= 2; r0 = 0x8122038u;
L_8093082: cyc -= 2; r1 = rd8(r2 + 12);
L_8093084: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8093086: cyc -= 2; ADDS(r1, r1, r0);
L_8093088: cyc -= 2; r1 = ldr32(r1 + 0);
L_809308A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809308C: cyc -= 2; r14 = 0x8000090u;
L_809308E: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x8093091u; pc = t & ~1u; goto out; }
L_8093090: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093092u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7937(void)
{
    REGS();
    switch (pc) {
    case 0x8093098u: goto L_8093098;
    case 0x809309Au: goto L_809309A;
    case 0x809309Cu: goto L_809309C;
    case 0x809309Eu: goto L_809309E;
    case 0x80930A0u: goto L_80930A0;
    case 0x80930A2u: goto L_80930A2;
    case 0x80930A4u: goto L_80930A4;
    case 0x80930A6u: goto L_80930A6;
    case 0x80930A8u: goto L_80930A8;
    case 0x80930AAu: goto L_80930AA;
    case 0x80930ACu: goto L_80930AC;
    case 0x80930AEu: goto L_80930AE;
    case 0x80930B0u: goto L_80930B0;
    case 0x80930B2u: goto L_80930B2;
    case 0x80930B4u: goto L_80930B4;
    case 0x80930B6u: goto L_80930B6;
    case 0x80930B8u: goto L_80930B8;
    case 0x80930BAu: goto L_80930BA;
    case 0x80930BCu: goto L_80930BC;
    case 0x80930BEu: goto L_80930BE;
    case 0x80930C0u: goto L_80930C0;
    case 0x80930C2u: goto L_80930C2;
    case 0x80930C4u: goto L_80930C4;
    case 0x80930C6u: goto L_80930C6;
    case 0x80930C8u: goto L_80930C8;
    case 0x80930CAu: goto L_80930CA;
    case 0x80930CCu: goto L_80930CC;
    case 0x80930CEu: goto L_80930CE;
    case 0x80930D0u: goto L_80930D0;
    case 0x80930D2u: goto L_80930D2;
    case 0x80930D4u: goto L_80930D4;
    case 0x80930D6u: goto L_80930D6;
    case 0x80930D8u: goto L_80930D8;
    default: goto bad;
    }
L_8093098: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809309A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809309C: cyc -= 2; r5 = 0x1u; NZ(r5);
L_809309E: cyc -= 2; w8(r4 + 12, r5);
L_80930A0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80930A2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80930A4: cyc -= 2; r2 = 0x3000BF0u;
L_80930A6: cyc -= 2; r0 = ldr16(r2 + 6);
L_80930A8: cyc -= 2; SUBS(r1, r1, r0);
L_80930AA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80930AC: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80930AE: cyc -= 2; r1 &= r3; NZ(r1);
L_80930B0: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80930B2: cyc -= 2; r0 = ldrsh(r4 + r6);
L_80930B4: cyc -= 2; r2 = ldr16(r2 + 8);
L_80930B6: cyc -= 2; SUBS(r0, r0, r2);
L_80930B8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80930BA: cyc -= 2; r0 &= r3; NZ(r0);
L_80930BC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80930BE: cyc -= 2; r1 |= r0; NZ(r1);
L_80930C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80930C2: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80930C4: cyc -= 2; w16(r0 + 0, r1);
L_80930C6: cyc -= 2; r0 = rd8(r4 + 10);
L_80930C8: cyc -= 2; CMP(r0, 0x41u);
L_80930CA: cyc -= 2; if (fz) { pc = 0x809313Eu; goto out; }
L_80930CC: cyc -= 2; CMP(r0, 0x41u);
L_80930CE: cyc -= 2; if (!fz && fn == fv) { pc = 0x809314Eu; goto out; }
L_80930D0: cyc -= 2; CMP(r0, 0x0u);
L_80930D2: cyc -= 2; if (fz) { pc = 0x80930E0u; goto out; }
L_80930D4: cyc -= 2; CMP(r0, 0x40u);
L_80930D6: cyc -= 2; if (fz) { pc = 0x8093114u; goto out; }
L_80930D8: cyc -= 2; { pc = 0x809314Eu; goto out; }
    pc = 0x80930DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7938(void)
{
    REGS();
    switch (pc) {
    case 0x80930E0u: goto L_80930E0;
    case 0x80930E2u: goto L_80930E2;
    case 0x80930E4u: goto L_80930E4;
    case 0x80930E6u: goto L_80930E6;
    case 0x80930E8u: goto L_80930E8;
    case 0x80930EAu: goto L_80930EA;
    case 0x80930ECu: goto L_80930EC;
    case 0x80930EEu: goto L_80930EE;
    case 0x80930F0u: goto L_80930F0;
    case 0x80930F2u: goto L_80930F2;
    case 0x80930F4u: goto L_80930F4;
    case 0x80930F6u: goto L_80930F6;
    case 0x80930F8u: goto L_80930F8;
    case 0x80930FAu: goto L_80930FA;
    case 0x80930FCu: goto L_80930FC;
    case 0x80930FEu: goto L_80930FE;
    case 0x8093100u: goto L_8093100;
    case 0x8093102u: goto L_8093102;
    case 0x8093104u: goto L_8093104;
    case 0x8093106u: goto L_8093106;
    case 0x8093108u: goto L_8093108;
    case 0x809310Au: goto L_809310A;
    case 0x809310Cu: goto L_809310C;
    case 0x809310Eu: goto L_809310E;
    case 0x8093110u: goto L_8093110;
    case 0x8093112u: goto L_8093112;
    case 0x8093114u: goto L_8093114;
    case 0x8093116u: goto L_8093116;
    case 0x8093118u: goto L_8093118;
    case 0x809311Au: goto L_809311A;
    case 0x809311Cu: goto L_809311C;
    case 0x809311Eu: goto L_809311E;
    case 0x8093120u: goto L_8093120;
    case 0x8093122u: goto L_8093122;
    case 0x8093124u: goto L_8093124;
    case 0x8093126u: goto L_8093126;
    case 0x8093128u: goto L_8093128;
    case 0x809312Au: goto L_809312A;
    case 0x809312Cu: goto L_809312C;
    case 0x809312Eu: goto L_809312E;
    case 0x8093130u: goto L_8093130;
    case 0x8093132u: goto L_8093132;
    case 0x8093134u: goto L_8093134;
    case 0x8093136u: goto L_8093136;
    case 0x8093138u: goto L_8093138;
    case 0x809313Au: goto L_809313A;
    case 0x809313Cu: goto L_809313C;
    case 0x809313Eu: goto L_809313E;
    case 0x8093140u: goto L_8093140;
    case 0x8093142u: goto L_8093142;
    case 0x8093144u: goto L_8093144;
    case 0x8093146u: goto L_8093146;
    case 0x8093148u: goto L_8093148;
    case 0x809314Au: goto L_809314A;
    case 0x809314Cu: goto L_809314C;
    case 0x809314Eu: goto L_809314E;
    case 0x8093150u: goto L_8093150;
    case 0x8093152u: goto L_8093152;
    case 0x8093154u: goto L_8093154;
    default: goto bad;
    }
L_80930E0: cyc -= 2; w8(r4 + 30, r5);
L_80930E2: cyc -= 2; r1 = rd8(r4 + 25);
L_80930E4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80930E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80930E8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80930EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80930EC: cyc -= 2; w8(r4 + 25, r0);
L_80930EE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80930F0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80930F2: cyc -= 2; r1 = rd8(r2 + 0);
L_80930F4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80930F6: cyc -= 2; SUBS(r0, 0u, r0);
L_80930F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80930FA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80930FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80930FE: cyc -= 2; w8(r2 + 0, r0);
L_8093100: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093102: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8093104: cyc -= 2; w16(r0 + 0, r5);
L_8093106: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093108: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_809310A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809310C: cyc -= 2; w16(r1 + 0, r0);
L_809310E: cyc -= 2; r0 = 0x62u; NZ(r0);
L_8093110: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8093112: cyc -= 2; goto L_8093128;
L_8093114: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8093116: cyc -= 2; w8(r4 + 30, r0);
L_8093118: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809311A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809311C: cyc -= 2; r0 = rd8(r2 + 0);
L_809311E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8093120: cyc -= 2; r0 |= r1; NZ(r0);
L_8093122: cyc -= 2; w8(r2 + 0, r0);
L_8093124: cyc -= 2; r0 = 0x62u; NZ(r0);
L_8093126: cyc -= 2; r1 = 0x41u; NZ(r1);
L_8093128: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809312A: cyc -= 2; r14 = 0x80A212Eu;
L_809312C: cyc -= 2; { u32 t = r14 + 78; r14 = 0x809312Fu; pc = t & ~1u; goto out; }
L_809312E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8093130: cyc -= 2; CMP(r1, 0x0u);
L_8093132: cyc -= 2; if (fz) goto L_809314E;
L_8093134: cyc -= 2; w32(r1 + 80, r4);
L_8093136: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093138: cyc -= 2; r14 = 0x806F13Cu;
L_809313A: cyc -= 2; { u32 t = r14 + 808; r14 = 0x809313Du; pc = t & ~1u; goto out; }
L_809313C: cyc -= 2; goto L_809314E;
L_809313E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8093140: cyc -= 2; w8(r4 + 30, r0);
L_8093142: cyc -= 2; r1 = rd8(r4 + 27);
L_8093144: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8093146: cyc -= 2; r0 &= r1; NZ(r0);
L_8093148: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809314A: cyc -= 2; r0 |= r1; NZ(r0);
L_809314C: cyc -= 2; w8(r4 + 27, r0);
L_809314E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093150: cyc -= 2; r14 = 0x8093154u;
L_8093152: cyc -= 2; { u32 t = r14 + 412; r14 = 0x8093155u; pc = t & ~1u; goto out; }
L_8093154: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7939(void)
{
    REGS();
    switch (pc) {
    case 0x8093158u: goto L_8093158;
    case 0x809315Au: goto L_809315A;
    case 0x809315Cu: goto L_809315C;
    case 0x809315Eu: goto L_809315E;
    case 0x8093160u: goto L_8093160;
    case 0x8093162u: goto L_8093162;
    case 0x8093164u: goto L_8093164;
    case 0x8093166u: goto L_8093166;
    case 0x8093168u: goto L_8093168;
    case 0x809316Au: goto L_809316A;
    case 0x809316Cu: goto L_809316C;
    case 0x809316Eu: goto L_809316E;
    case 0x8093170u: goto L_8093170;
    case 0x8093172u: goto L_8093172;
    case 0x8093174u: goto L_8093174;
    case 0x8093176u: goto L_8093176;
    case 0x8093178u: goto L_8093178;
    case 0x809317Au: goto L_809317A;
    default: goto bad;
    }
L_8093158: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809315A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809315C: cyc -= 2; r0 = rd8(r2 + 10);
L_809315E: cyc -= 2; CMP(r0, 0x0u);
L_8093160: cyc -= 2; if (!fz) { pc = 0x809318Cu; goto out; }
L_8093162: cyc -= 2; r0 = 0x3001160u;
L_8093164: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8093166: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8093168: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809316A: cyc -= 2; r0 = ldrsh(r2 + r3);
L_809316C: cyc -= 2; ADDS(r0, r0, 0x20u);
L_809316E: cyc -= 2; CMP(r1, r0);
L_8093170: cyc -= 2; if (fn == fv) { pc = 0x8093180u; goto out; }
L_8093172: cyc -= 2; r0 = rd8(r2 + 25);
L_8093174: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8093176: cyc -= 2; r1 &= r0; NZ(r1);
L_8093178: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809317A: cyc -= 2; { pc = 0x8093188u; goto out; }
    pc = 0x809317Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7940(void)
{
    REGS();
    switch (pc) {
    case 0x8093180u: goto L_8093180;
    case 0x8093182u: goto L_8093182;
    case 0x8093184u: goto L_8093184;
    case 0x8093186u: goto L_8093186;
    case 0x8093188u: goto L_8093188;
    case 0x809318Au: goto L_809318A;
    case 0x809318Cu: goto L_809318C;
    case 0x809318Eu: goto L_809318E;
    case 0x8093190u: goto L_8093190;
    case 0x8093192u: goto L_8093192;
    case 0x8093194u: goto L_8093194;
    case 0x8093196u: goto L_8093196;
    case 0x8093198u: goto L_8093198;
    case 0x809319Au: goto L_809319A;
    case 0x809319Cu: goto L_809319C;
    case 0x809319Eu: goto L_809319E;
    case 0x80931A0u: goto L_80931A0;
    case 0x80931A2u: goto L_80931A2;
    case 0x80931A4u: goto L_80931A4;
    case 0x80931A6u: goto L_80931A6;
    case 0x80931A8u: goto L_80931A8;
    case 0x80931AAu: goto L_80931AA;
    case 0x80931ACu: goto L_80931AC;
    case 0x80931AEu: goto L_80931AE;
    case 0x80931B0u: goto L_80931B0;
    case 0x80931B2u: goto L_80931B2;
    case 0x80931B4u: goto L_80931B4;
    case 0x80931B6u: goto L_80931B6;
    case 0x80931B8u: goto L_80931B8;
    case 0x80931BAu: goto L_80931BA;
    case 0x80931BCu: goto L_80931BC;
    case 0x80931BEu: goto L_80931BE;
    case 0x80931C0u: goto L_80931C0;
    case 0x80931C2u: goto L_80931C2;
    case 0x80931C4u: goto L_80931C4;
    case 0x80931C6u: goto L_80931C6;
    case 0x80931C8u: goto L_80931C8;
    case 0x80931CAu: goto L_80931CA;
    case 0x80931CCu: goto L_80931CC;
    case 0x80931CEu: goto L_80931CE;
    case 0x80931D0u: goto L_80931D0;
    case 0x80931D2u: goto L_80931D2;
    case 0x80931D4u: goto L_80931D4;
    case 0x80931D6u: goto L_80931D6;
    case 0x80931D8u: goto L_80931D8;
    default: goto bad;
    }
L_8093180: cyc -= 2; r0 = rd8(r2 + 25);
L_8093182: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8093184: cyc -= 2; r1 &= r0; NZ(r1);
L_8093186: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093188: cyc -= 2; r1 |= r0; NZ(r1);
L_809318A: cyc -= 2; w8(r2 + 25, r1);
L_809318C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809318E: cyc -= 2; r14 = 0x8093192u;
L_8093190: cyc -= 2; { u32 t = r14 + 946; r14 = 0x8093193u; pc = t & ~1u; goto out; }
L_8093192: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8093194: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8093196: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8093198: cyc -= 2; w8(r0 + 12, r1);
L_809319A: cyc -= 2; r2 = rd8(r0 + 11);
L_809319C: cyc -= 2; r1 &= r2; NZ(r1);
L_809319E: cyc -= 2; ADDS(r1, r1, 0x3u);
L_80931A0: cyc -= 2; w8(r0 + 30, r1);
L_80931A2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80931A4: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80931A6: cyc -= 2; r1 = rd8(r3 + 0);
L_80931A8: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80931AA: cyc -= 2; r1 |= r2; NZ(r1);
L_80931AC: cyc -= 2; w8(r3 + 0, r1);
L_80931AE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80931B0: cyc -= 2; r2 = ldrsh(r0 + r1);
L_80931B2: cyc -= 2; r3 = 0x3000BF0u;
L_80931B4: cyc -= 2; r1 = ldr16(r3 + 6);
L_80931B6: cyc -= 2; SUBS(r2, r2, r1);
L_80931B8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80931BA: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80931BC: cyc -= 2; r2 &= r4; NZ(r2);
L_80931BE: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80931C0: cyc -= 2; r1 = ldrsh(r0 + r5);
L_80931C2: cyc -= 2; r3 = ldr16(r3 + 8);
L_80931C4: cyc -= 2; SUBS(r1, r1, r3);
L_80931C6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80931C8: cyc -= 2; r1 &= r4; NZ(r1);
L_80931CA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80931CC: cyc -= 2; r2 |= r1; NZ(r2);
L_80931CE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80931D0: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80931D2: cyc -= 2; w16(r1 + 0, r2);
L_80931D4: cyc -= 2; r14 = 0x80931D8u;
L_80931D6: cyc -= 2; { u32 t = r14 + 280; r14 = 0x80931D9u; pc = t & ~1u; goto out; }
L_80931D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80931DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7941(void)
{
    REGS();
    switch (pc) {
    case 0x80931E0u: goto L_80931E0;
    default: goto bad;
    }
L_80931E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80931E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7942(void)
{
    REGS();
    switch (pc) {
    case 0x80931E4u: goto L_80931E4;
    case 0x80931E6u: goto L_80931E6;
    case 0x80931E8u: goto L_80931E8;
    case 0x80931EAu: goto L_80931EA;
    case 0x80931ECu: goto L_80931EC;
    case 0x80931EEu: goto L_80931EE;
    case 0x80931F0u: goto L_80931F0;
    case 0x80931F2u: goto L_80931F2;
    case 0x80931F4u: goto L_80931F4;
    case 0x80931F6u: goto L_80931F6;
    case 0x80931F8u: goto L_80931F8;
    case 0x80931FAu: goto L_80931FA;
    case 0x80931FCu: goto L_80931FC;
    case 0x80931FEu: goto L_80931FE;
    case 0x8093200u: goto L_8093200;
    case 0x8093202u: goto L_8093202;
    case 0x8093204u: goto L_8093204;
    case 0x8093206u: goto L_8093206;
    case 0x8093208u: goto L_8093208;
    case 0x809320Au: goto L_809320A;
    case 0x809320Cu: goto L_809320C;
    case 0x809320Eu: goto L_809320E;
    case 0x8093210u: goto L_8093210;
    case 0x8093212u: goto L_8093212;
    case 0x8093214u: goto L_8093214;
    case 0x8093216u: goto L_8093216;
    case 0x8093218u: goto L_8093218;
    case 0x809321Au: goto L_809321A;
    case 0x809321Cu: goto L_809321C;
    case 0x809321Eu: goto L_809321E;
    case 0x8093220u: goto L_8093220;
    case 0x8093222u: goto L_8093222;
    case 0x8093224u: goto L_8093224;
    case 0x8093226u: goto L_8093226;
    case 0x8093228u: goto L_8093228;
    case 0x809322Au: goto L_809322A;
    case 0x809322Cu: goto L_809322C;
    case 0x809322Eu: goto L_809322E;
    case 0x8093230u: goto L_8093230;
    case 0x8093232u: goto L_8093232;
    case 0x8093234u: goto L_8093234;
    case 0x8093236u: goto L_8093236;
    case 0x8093238u: goto L_8093238;
    case 0x809323Au: goto L_809323A;
    case 0x809323Cu: goto L_809323C;
    case 0x809323Eu: goto L_809323E;
    case 0x8093240u: goto L_8093240;
    case 0x8093242u: goto L_8093242;
    case 0x8093244u: goto L_8093244;
    case 0x8093246u: goto L_8093246;
    case 0x8093248u: goto L_8093248;
    case 0x809324Au: goto L_809324A;
    case 0x809324Cu: goto L_809324C;
    case 0x809324Eu: goto L_809324E;
    default: goto bad;
    }
L_80931E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80931E6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80931E8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80931EA: cyc -= 2; w8(r5 + 12, r3);
L_80931EC: cyc -= 2; r1 = rd8(r5 + 11);
L_80931EE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80931F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80931F2: cyc -= 2; ADDS(r0, r0, 0x5u);
L_80931F4: cyc -= 2; w8(r5 + 30, r0);
L_80931F6: cyc -= 2; r0 = rd8(r5 + 25);
L_80931F8: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80931FA: cyc -= 2; r0 |= r1; NZ(r0);
L_80931FC: cyc -= 2; w8(r5 + 25, r0);
L_80931FE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8093200: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8093202: cyc -= 2; r0 = rd8(r2 + 0);
L_8093204: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8093206: cyc -= 2; r0 |= r1; NZ(r0);
L_8093208: cyc -= 2; w8(r2 + 0, r0);
L_809320A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809320C: cyc -= 2; r1 = ldrsh(r5 + r0);
L_809320E: cyc -= 2; r2 = 0x3000BF0u;
L_8093210: cyc -= 2; r0 = ldr16(r2 + 6);
L_8093212: cyc -= 2; SUBS(r1, r1, r0);
L_8093214: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8093216: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8093218: cyc -= 2; r1 &= r4; NZ(r1);
L_809321A: cyc -= 2; r6 = 0x32u; NZ(r6);
L_809321C: cyc -= 2; r0 = ldrsh(r5 + r6);
L_809321E: cyc -= 2; r2 = ldr16(r2 + 8);
L_8093220: cyc -= 2; SUBS(r0, r0, r2);
L_8093222: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8093224: cyc -= 2; r0 &= r4; NZ(r0);
L_8093226: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8093228: cyc -= 2; r1 |= r0; NZ(r1);
L_809322A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809322C: cyc -= 2; ADDS(r0, r0, 0x76u);
L_809322E: cyc -= 2; w16(r0 + 0, r1);
L_8093230: cyc -= 2; r0 = rd8(r5 + 11);
L_8093232: cyc -= 2; r3 &= r0; NZ(r3);
L_8093234: cyc -= 2; CMP(r3, 0x0u);
L_8093236: cyc -= 2; if (fz) goto L_8093240;
L_8093238: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809323A: cyc -= 2; ADDS(r1, r1, 0x62u);
L_809323C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809323E: cyc -= 2; w8(r1 + 0, r0);
L_8093240: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093242: cyc -= 2; r14 = 0x8093246u;
L_8093244: cyc -= 2; { u32 t = r14 + 18; r14 = 0x8093247u; pc = t & ~1u; goto out; }
L_8093246: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093248: cyc -= 2; r1 = 0x7Bu; NZ(r1);
L_809324A: cyc -= 2; r14 = 0x801D24Eu;
L_809324C: cyc -= 2; { u32 t = r14 + 158; r14 = 0x809324Fu; pc = t & ~1u; goto out; }
L_809324E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093250u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7943(void)
{
    REGS();
    switch (pc) {
    case 0x8093254u: goto L_8093254;
    default: goto bad;
    }
L_8093254: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8093256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7944(void)
{
    REGS();
    switch (pc) {
    case 0x8093258u: goto L_8093258;
    case 0x809325Au: goto L_809325A;
    case 0x809325Cu: goto L_809325C;
    case 0x809325Eu: goto L_809325E;
    case 0x8093260u: goto L_8093260;
    case 0x8093262u: goto L_8093262;
    case 0x8093264u: goto L_8093264;
    case 0x8093266u: goto L_8093266;
    case 0x8093268u: goto L_8093268;
    case 0x809326Au: goto L_809326A;
    case 0x809326Cu: goto L_809326C;
    case 0x809326Eu: goto L_809326E;
    case 0x8093270u: goto L_8093270;
    case 0x8093272u: goto L_8093272;
    case 0x8093274u: goto L_8093274;
    case 0x8093276u: goto L_8093276;
    case 0x8093278u: goto L_8093278;
    case 0x809327Au: goto L_809327A;
    case 0x809327Cu: goto L_809327C;
    case 0x809327Eu: goto L_809327E;
    case 0x8093280u: goto L_8093280;
    case 0x8093282u: goto L_8093282;
    case 0x8093284u: goto L_8093284;
    case 0x8093286u: goto L_8093286;
    default: goto bad;
    }
L_8093258: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809325A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809325C: cyc -= 2; r0 = rd8(r1 + 11);
L_809325E: cyc -= 2; r2 = 0x8122066u;
L_8093260: cyc -= 2; CMP(r0, 0x0u);
L_8093262: cyc -= 2; if (fz) goto L_8093266;
L_8093264: cyc -= 2; r2 = 0x8122040u;
L_8093266: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8093268: cyc -= 2; ADDS(r6, r1, 0x0u);
L_809326A: cyc -= 2; ADDS(r6, r6, 0x76u);
L_809326C: cyc -= 2; ADDS(r4, r2, 0x0u);
L_809326E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8093270: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8093272: cyc -= 2; r0 = ldr16(r6 + 0);
L_8093274: cyc -= 2; ADDS(r1, r1, r0);
L_8093276: cyc -= 2; r0 = 0x4074u;
L_8093278: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809327A: cyc -= 2; r14 = 0x7FFF27Eu;
L_809327C: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x809327Fu; pc = t & ~1u; goto out; }
L_809327E: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8093280: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8093282: cyc -= 2; CMP(r5, 0x12u);
L_8093284: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809326Eu; goto out; } goto L_809326E; }
L_8093286: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7945(void)
{
    REGS();
    switch (pc) {
    case 0x8093294u: goto L_8093294;
    case 0x8093296u: goto L_8093296;
    case 0x8093298u: goto L_8093298;
    case 0x809329Au: goto L_809329A;
    case 0x809329Cu: goto L_809329C;
    case 0x809329Eu: goto L_809329E;
    case 0x80932A0u: goto L_80932A0;
    case 0x80932A2u: goto L_80932A2;
    case 0x80932A4u: goto L_80932A4;
    case 0x80932A6u: goto L_80932A6;
    case 0x80932A8u: goto L_80932A8;
    case 0x80932AAu: goto L_80932AA;
    case 0x80932ACu: goto L_80932AC;
    case 0x80932AEu: goto L_80932AE;
    case 0x80932B0u: goto L_80932B0;
    case 0x80932B2u: goto L_80932B2;
    case 0x80932B4u: goto L_80932B4;
    case 0x80932B6u: goto L_80932B6;
    case 0x80932B8u: goto L_80932B8;
    case 0x80932BAu: goto L_80932BA;
    case 0x80932BCu: goto L_80932BC;
    case 0x80932BEu: goto L_80932BE;
    case 0x80932C0u: goto L_80932C0;
    case 0x80932C2u: goto L_80932C2;
    case 0x80932C4u: goto L_80932C4;
    case 0x80932C6u: goto L_80932C6;
    case 0x80932C8u: goto L_80932C8;
    case 0x80932CAu: goto L_80932CA;
    case 0x80932CCu: goto L_80932CC;
    case 0x80932CEu: goto L_80932CE;
    case 0x80932D0u: goto L_80932D0;
    case 0x80932D2u: goto L_80932D2;
    case 0x80932D4u: goto L_80932D4;
    case 0x80932D6u: goto L_80932D6;
    case 0x80932D8u: goto L_80932D8;
    case 0x80932DAu: goto L_80932DA;
    case 0x80932DCu: goto L_80932DC;
    case 0x80932DEu: goto L_80932DE;
    case 0x80932E0u: goto L_80932E0;
    case 0x80932E2u: goto L_80932E2;
    case 0x80932E4u: goto L_80932E4;
    case 0x80932E6u: goto L_80932E6;
    default: goto bad;
    }
L_8093294: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8093296: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093298: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809329A: cyc -= 2; w8(r4 + 12, r0);
L_809329C: cyc -= 2; r1 = rd8(r4 + 11);
L_809329E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80932A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80932A2: cyc -= 2; ADDS(r0, r0, 0x7u);
L_80932A4: cyc -= 2; w8(r4 + 30, r0);
L_80932A6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80932A8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80932AA: cyc -= 2; r0 = rd8(r2 + 0);
L_80932AC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80932AE: cyc -= 2; r0 |= r1; NZ(r0);
L_80932B0: cyc -= 2; w8(r2 + 0, r0);
L_80932B2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80932B4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80932B6: cyc -= 2; r2 = 0x3000BF0u;
L_80932B8: cyc -= 2; r0 = ldr16(r2 + 6);
L_80932BA: cyc -= 2; SUBS(r1, r1, r0);
L_80932BC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80932BE: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80932C0: cyc -= 2; r1 &= r3; NZ(r1);
L_80932C2: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80932C4: cyc -= 2; r0 = ldrsh(r4 + r5);
L_80932C6: cyc -= 2; r2 = ldr16(r2 + 8);
L_80932C8: cyc -= 2; SUBS(r0, r0, r2);
L_80932CA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80932CC: cyc -= 2; r0 &= r3; NZ(r0);
L_80932CE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80932D0: cyc -= 2; r1 |= r0; NZ(r1);
L_80932D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80932D4: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80932D6: cyc -= 2; w16(r0 + 0, r1);
L_80932D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80932DA: cyc -= 2; r14 = 0x80932DEu;
L_80932DC: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80932DFu; pc = t & ~1u; goto out; }
L_80932DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80932E0: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80932E2: cyc -= 2; r14 = 0x801D2E6u;
L_80932E4: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80932E7u; pc = t & ~1u; goto out; }
L_80932E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80932E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7946(void)
{
    REGS();
    switch (pc) {
    case 0x80932ECu: goto L_80932EC;
    default: goto bad;
    }
L_80932EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80932EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7947(void)
{
    REGS();
    switch (pc) {
    case 0x80932F0u: goto L_80932F0;
    case 0x80932F2u: goto L_80932F2;
    case 0x80932F4u: goto L_80932F4;
    case 0x80932F6u: goto L_80932F6;
    case 0x80932F8u: goto L_80932F8;
    case 0x80932FAu: goto L_80932FA;
    case 0x80932FCu: goto L_80932FC;
    case 0x80932FEu: goto L_80932FE;
    case 0x8093300u: goto L_8093300;
    case 0x8093302u: goto L_8093302;
    case 0x8093304u: goto L_8093304;
    case 0x8093306u: goto L_8093306;
    case 0x8093308u: goto L_8093308;
    case 0x809330Au: goto L_809330A;
    case 0x809330Cu: goto L_809330C;
    case 0x809330Eu: goto L_809330E;
    case 0x8093310u: goto L_8093310;
    case 0x8093312u: goto L_8093312;
    case 0x8093314u: goto L_8093314;
    case 0x8093316u: goto L_8093316;
    case 0x8093318u: goto L_8093318;
    case 0x809331Au: goto L_809331A;
    case 0x809331Cu: goto L_809331C;
    case 0x809331Eu: goto L_809331E;
    case 0x8093320u: goto L_8093320;
    case 0x8093322u: goto L_8093322;
    case 0x8093324u: goto L_8093324;
    case 0x8093326u: goto L_8093326;
    case 0x8093328u: goto L_8093328;
    case 0x809332Au: goto L_809332A;
    case 0x809332Cu: goto L_809332C;
    case 0x809332Eu: goto L_809332E;
    case 0x8093330u: goto L_8093330;
    case 0x8093332u: goto L_8093332;
    case 0x8093334u: goto L_8093334;
    case 0x8093336u: goto L_8093336;
    case 0x8093338u: goto L_8093338;
    case 0x809333Au: goto L_809333A;
    case 0x809333Cu: goto L_809333C;
    case 0x809333Eu: goto L_809333E;
    case 0x8093340u: goto L_8093340;
    case 0x8093342u: goto L_8093342;
    case 0x8093344u: goto L_8093344;
    case 0x8093346u: goto L_8093346;
    case 0x8093348u: goto L_8093348;
    case 0x809334Au: goto L_809334A;
    case 0x809334Cu: goto L_809334C;
    case 0x809334Eu: goto L_809334E;
    case 0x8093350u: goto L_8093350;
    case 0x8093352u: goto L_8093352;
    case 0x8093354u: goto L_8093354;
    case 0x8093356u: goto L_8093356;
    case 0x8093358u: goto L_8093358;
    case 0x809335Au: goto L_809335A;
    case 0x809335Cu: goto L_809335C;
    case 0x809335Eu: goto L_809335E;
    case 0x8093360u: goto L_8093360;
    case 0x8093362u: goto L_8093362;
    case 0x8093364u: goto L_8093364;
    case 0x8093366u: goto L_8093366;
    case 0x8093368u: goto L_8093368;
    case 0x809336Au: goto L_809336A;
    case 0x809336Cu: goto L_809336C;
    case 0x809336Eu: goto L_809336E;
    case 0x8093370u: goto L_8093370;
    case 0x8093372u: goto L_8093372;
    case 0x8093374u: goto L_8093374;
    case 0x8093376u: goto L_8093376;
    case 0x8093378u: goto L_8093378;
    case 0x809337Au: goto L_809337A;
    case 0x809337Cu: goto L_809337C;
    case 0x809337Eu: goto L_809337E;
    case 0x8093380u: goto L_8093380;
    case 0x8093382u: goto L_8093382;
    case 0x8093384u: goto L_8093384;
    case 0x8093386u: goto L_8093386;
    case 0x8093388u: goto L_8093388;
    case 0x809338Au: goto L_809338A;
    case 0x809338Cu: goto L_809338C;
    case 0x809338Eu: goto L_809338E;
    case 0x8093390u: goto L_8093390;
    case 0x8093392u: goto L_8093392;
    case 0x8093394u: goto L_8093394;
    case 0x8093396u: goto L_8093396;
    case 0x8093398u: goto L_8093398;
    case 0x809339Au: goto L_809339A;
    case 0x809339Cu: goto L_809339C;
    case 0x809339Eu: goto L_809339E;
    case 0x80933A0u: goto L_80933A0;
    case 0x80933A2u: goto L_80933A2;
    case 0x80933A4u: goto L_80933A4;
    case 0x80933A6u: goto L_80933A6;
    case 0x80933A8u: goto L_80933A8;
    case 0x80933AAu: goto L_80933AA;
    case 0x80933ACu: goto L_80933AC;
    case 0x80933AEu: goto L_80933AE;
    case 0x80933B0u: goto L_80933B0;
    case 0x80933B2u: goto L_80933B2;
    case 0x80933B4u: goto L_80933B4;
    case 0x80933B6u: goto L_80933B6;
    case 0x80933B8u: goto L_80933B8;
    case 0x80933BAu: goto L_80933BA;
    case 0x80933BCu: goto L_80933BC;
    case 0x80933BEu: goto L_80933BE;
    case 0x80933C0u: goto L_80933C0;
    default: goto bad;
    }
L_80932F0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80932F2: cyc -= 2; r7 = r8_;
L_80932F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80932F6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80932F8: cyc -= 2; r1 = rd8(r2 + 10);
L_80932FA: cyc -= 2; CMP(r1, 0x1u);
L_80932FC: cyc -= 2; if (fz) { pc = 0x80933E0u; goto out; }
L_80932FE: cyc -= 2; CMP(r1, 0x1u);
L_8093300: cyc -= 2; if (!fz && fn == fv) goto L_8093308;
L_8093302: cyc -= 2; CMP(r1, 0x0u);
L_8093304: cyc -= 2; if (fz) goto L_8093310;
L_8093306: cyc -= 2; { pc = 0x8093538u; goto out; }
L_8093308: cyc -= 2; CMP(r1, 0x3u);
L_809330A: cyc -= 2; if (!fz) goto L_809330E;
L_809330C: cyc -= 2; { pc = 0x8093528u; goto out; }
L_809330E: cyc -= 2; { pc = 0x8093538u; goto out; }
L_8093310: cyc -= 2; r0 = 0x4024u;
L_8093312: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8093314: cyc -= 2; ADDS(r7, r7, 0x76u);
L_8093316: cyc -= 2; r1 = ldr16(r7 + 0);
L_8093318: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_809331A: cyc -= 2; ADDS(r4, r2, 0x0u);
L_809331C: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809331E: cyc -= 2; r2 = rd8(r4 + 0);
L_8093320: cyc -= 2; r14 = 0x7FFF324u;
L_8093322: cyc -= 2; { u32 t = r14 + 3714; r14 = 0x8093325u; pc = t & ~1u; goto out; }
L_8093324: cyc -= 2; r5 = 0x4022u;
L_8093326: cyc -= 2; r1 = ldr16(r7 + 0);
L_8093328: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_809332A: cyc -= 2; r2 = rd8(r4 + 0);
L_809332C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809332E: cyc -= 2; r14 = 0x7FFF332u;
L_8093330: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x8093333u; pc = t & ~1u; goto out; }
L_8093332: cyc -= 2; r1 = ldr16(r7 + 0);
L_8093334: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8093336: cyc -= 2; r2 = rd8(r4 + 0);
L_8093338: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809333A: cyc -= 2; r14 = 0x7FFF33Eu;
L_809333C: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x809333Fu; pc = t & ~1u; goto out; }
L_809333E: cyc -= 2; r0 = 0x4029u;
L_8093340: cyc -= 2; r8_ = r0;
L_8093342: cyc -= 2; r1 = ldr16(r7 + 0);
L_8093344: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8093346: cyc -= 2; r2 = rd8(r4 + 0);
L_8093348: cyc -= 2; r14 = 0x7FFF34Cu;
L_809334A: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x809334Du; pc = t & ~1u; goto out; }
L_809334C: cyc -= 2; r6 = 0x4026u;
L_809334E: cyc -= 2; r1 = ldr16(r7 + 0);
L_8093350: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8093352: cyc -= 2; r2 = rd8(r4 + 0);
L_8093354: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093356: cyc -= 2; r14 = 0x7FFF35Au;
L_8093358: cyc -= 2; { u32 t = r14 + 3660; r14 = 0x809335Bu; pc = t & ~1u; goto out; }
L_809335A: cyc -= 2; r1 = ldr16(r7 + 0);
L_809335C: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_809335E: cyc -= 2; r2 = rd8(r4 + 0);
L_8093360: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093362: cyc -= 2; r14 = 0x7FFF366u;
L_8093364: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x8093367u; pc = t & ~1u; goto out; }
L_8093366: cyc -= 2; ADDS(r5, r5, 0x1Bu);
L_8093368: cyc -= 2; r1 = ldr16(r7 + 0);
L_809336A: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809336C: cyc -= 2; r2 = rd8(r4 + 0);
L_809336E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093370: cyc -= 2; r14 = 0x7FFF374u;
L_8093372: cyc -= 2; { u32 t = r14 + 3634; r14 = 0x8093375u; pc = t & ~1u; goto out; }
L_8093374: cyc -= 2; r1 = ldr16(r7 + 0);
L_8093376: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8093378: cyc -= 2; r2 = rd8(r4 + 0);
L_809337A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809337C: cyc -= 2; r14 = 0x7FFF380u;
L_809337E: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x8093381u; pc = t & ~1u; goto out; }
L_8093380: cyc -= 2; r0 = 0x4027u;
L_8093382: cyc -= 2; r1 = ldr16(r7 + 0);
L_8093384: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8093386: cyc -= 2; r2 = rd8(r4 + 0);
L_8093388: cyc -= 2; r14 = 0x7FFF38Cu;
L_809338A: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x809338Du; pc = t & ~1u; goto out; }
L_809338C: cyc -= 2; r0 = 0x4023u;
L_809338E: cyc -= 2; r1 = ldr16(r7 + 0);
L_8093390: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8093392: cyc -= 2; r2 = rd8(r4 + 0);
L_8093394: cyc -= 2; r14 = 0x7FFF398u;
L_8093396: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x8093399u; pc = t & ~1u; goto out; }
L_8093398: cyc -= 2; r0 = 0x406Du;
L_809339A: cyc -= 2; r1 = ldr16(r7 + 0);
L_809339C: cyc -= 2; ADDS(r1, r1, 0x43u);
L_809339E: cyc -= 2; r2 = rd8(r4 + 0);
L_80933A0: cyc -= 2; r14 = 0x7FFF3A4u;
L_80933A2: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80933A5u; pc = t & ~1u; goto out; }
L_80933A4: cyc -= 2; r1 = ldr16(r7 + 0);
L_80933A6: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80933A8: cyc -= 2; r2 = rd8(r4 + 0);
L_80933AA: cyc -= 2; r0 = r8_;
L_80933AC: cyc -= 2; r14 = 0x7FFF3B0u;
L_80933AE: cyc -= 2; { u32 t = r14 + 3574; r14 = 0x80933B1u; pc = t & ~1u; goto out; }
L_80933B0: cyc -= 2; r1 = ldr16(r7 + 0);
L_80933B2: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80933B4: cyc -= 2; r2 = rd8(r4 + 0);
L_80933B6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80933B8: cyc -= 2; r14 = 0x7FFF3BCu;
L_80933BA: cyc -= 2; { u32 t = r14 + 3562; r14 = 0x80933BDu; pc = t & ~1u; goto out; }
L_80933BC: cyc -= 2; r1 = ldr16(r7 + 0);
L_80933BE: cyc -= 2; ADDS(r1, r1, 0x83u);
L_80933C0: cyc -= 2; { pc = 0x8093468u; goto out; }
    pc = 0x80933C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7948(void)
{
    REGS();
    switch (pc) {
    case 0x80933E0u: goto L_80933E0;
    case 0x80933E2u: goto L_80933E2;
    case 0x80933E4u: goto L_80933E4;
    case 0x80933E6u: goto L_80933E6;
    case 0x80933E8u: goto L_80933E8;
    case 0x80933EAu: goto L_80933EA;
    case 0x80933ECu: goto L_80933EC;
    case 0x80933EEu: goto L_80933EE;
    case 0x80933F0u: goto L_80933F0;
    case 0x80933F2u: goto L_80933F2;
    case 0x80933F4u: goto L_80933F4;
    case 0x80933F6u: goto L_80933F6;
    case 0x80933F8u: goto L_80933F8;
    case 0x80933FAu: goto L_80933FA;
    case 0x80933FCu: goto L_80933FC;
    case 0x80933FEu: goto L_80933FE;
    case 0x8093400u: goto L_8093400;
    case 0x8093402u: goto L_8093402;
    case 0x8093404u: goto L_8093404;
    case 0x8093406u: goto L_8093406;
    case 0x8093408u: goto L_8093408;
    case 0x809340Au: goto L_809340A;
    case 0x809340Cu: goto L_809340C;
    case 0x809340Eu: goto L_809340E;
    case 0x8093410u: goto L_8093410;
    case 0x8093412u: goto L_8093412;
    case 0x8093414u: goto L_8093414;
    case 0x8093416u: goto L_8093416;
    case 0x8093418u: goto L_8093418;
    case 0x809341Au: goto L_809341A;
    case 0x809341Cu: goto L_809341C;
    case 0x809341Eu: goto L_809341E;
    case 0x8093420u: goto L_8093420;
    case 0x8093422u: goto L_8093422;
    case 0x8093424u: goto L_8093424;
    case 0x8093426u: goto L_8093426;
    case 0x8093428u: goto L_8093428;
    case 0x809342Au: goto L_809342A;
    case 0x809342Cu: goto L_809342C;
    case 0x809342Eu: goto L_809342E;
    case 0x8093430u: goto L_8093430;
    case 0x8093432u: goto L_8093432;
    case 0x8093434u: goto L_8093434;
    case 0x8093436u: goto L_8093436;
    case 0x8093438u: goto L_8093438;
    case 0x809343Au: goto L_809343A;
    case 0x809343Cu: goto L_809343C;
    case 0x809343Eu: goto L_809343E;
    case 0x8093440u: goto L_8093440;
    case 0x8093442u: goto L_8093442;
    case 0x8093444u: goto L_8093444;
    case 0x8093446u: goto L_8093446;
    case 0x8093448u: goto L_8093448;
    case 0x809344Au: goto L_809344A;
    case 0x809344Cu: goto L_809344C;
    case 0x809344Eu: goto L_809344E;
    case 0x8093450u: goto L_8093450;
    case 0x8093452u: goto L_8093452;
    case 0x8093454u: goto L_8093454;
    case 0x8093456u: goto L_8093456;
    case 0x8093458u: goto L_8093458;
    case 0x809345Au: goto L_809345A;
    case 0x809345Cu: goto L_809345C;
    case 0x809345Eu: goto L_809345E;
    case 0x8093460u: goto L_8093460;
    case 0x8093462u: goto L_8093462;
    case 0x8093464u: goto L_8093464;
    case 0x8093466u: goto L_8093466;
    case 0x8093468u: goto L_8093468;
    case 0x809346Au: goto L_809346A;
    case 0x809346Cu: goto L_809346C;
    case 0x809346Eu: goto L_809346E;
    case 0x8093470u: goto L_8093470;
    default: goto bad;
    }
L_80933E0: cyc -= 2; r0 = rd8(r2 + 11);
L_80933E2: cyc -= 2; r1 &= r0; NZ(r1);
L_80933E4: cyc -= 2; CMP(r1, 0x0u);
L_80933E6: cyc -= 2; if (fz) { pc = 0x8093488u; goto out; }
L_80933E8: cyc -= 2; r6 = 0x406Du;
L_80933EA: cyc -= 2; r0 = 0x76u; NZ(r0);
L_80933EC: cyc -= 2; ADDS(r0, r0, r2);
L_80933EE: cyc -= 2; r8_ = r0;
L_80933F0: cyc -= 2; r1 = ldr16(r0 + 0);
L_80933F2: cyc -= 2; SUBS(r1, r1, 0x81u);
L_80933F4: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80933F6: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80933F8: cyc -= 2; r2 = rd8(r4 + 0);
L_80933FA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80933FC: cyc -= 2; r14 = 0x7FFF400u;
L_80933FE: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x8093401u; pc = t & ~1u; goto out; }
L_8093400: cyc -= 2; r5 = 0x4022u;
L_8093402: cyc -= 2; r2 = r8_;
L_8093404: cyc -= 2; r1 = ldr16(r2 + 0);
L_8093406: cyc -= 2; SUBS(r1, r1, 0x41u);
L_8093408: cyc -= 2; r2 = rd8(r4 + 0);
L_809340A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809340C: cyc -= 2; r14 = 0x7FFF410u;
L_809340E: cyc -= 2; { u32 t = r14 + 3478; r14 = 0x8093411u; pc = t & ~1u; goto out; }
L_8093410: cyc -= 2; r0 = 0x4029u;
L_8093412: cyc -= 2; r2 = r8_;
L_8093414: cyc -= 2; r1 = ldr16(r2 + 0);
L_8093416: cyc -= 2; SUBS(r1, r1, 0x2u);
L_8093418: cyc -= 2; r2 = rd8(r4 + 0);
L_809341A: cyc -= 2; r14 = 0x7FFF41Eu;
L_809341C: cyc -= 2; { u32 t = r14 + 3464; r14 = 0x809341Fu; pc = t & ~1u; goto out; }
L_809341E: cyc -= 2; r0 = 0x4026u;
L_8093420: cyc -= 2; r2 = r8_;
L_8093422: cyc -= 2; r1 = ldr16(r2 + 0);
L_8093424: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8093426: cyc -= 2; r2 = rd8(r4 + 0);
L_8093428: cyc -= 2; r14 = 0x7FFF42Cu;
L_809342A: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x809342Du; pc = t & ~1u; goto out; }
L_809342C: cyc -= 2; r0 = r8_;
L_809342E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8093430: cyc -= 2; r2 = rd8(r4 + 0);
L_8093432: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093434: cyc -= 2; r14 = 0x7FFF438u;
L_8093436: cyc -= 2; { u32 t = r14 + 3438; r14 = 0x8093439u; pc = t & ~1u; goto out; }
L_8093438: cyc -= 2; r2 = r8_;
L_809343A: cyc -= 2; r1 = ldr16(r2 + 0);
L_809343C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_809343E: cyc -= 2; r2 = rd8(r4 + 0);
L_8093440: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093442: cyc -= 2; r14 = 0x7FFF446u;
L_8093444: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x8093447u; pc = t & ~1u; goto out; }
L_8093446: cyc -= 2; r0 = 0x406Eu;
L_8093448: cyc -= 2; r2 = r8_;
L_809344A: cyc -= 2; r1 = ldr16(r2 + 0);
L_809344C: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809344E: cyc -= 2; r2 = rd8(r4 + 0);
L_8093450: cyc -= 2; r14 = 0x7FFF454u;
L_8093452: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8093455u; pc = t & ~1u; goto out; }
L_8093454: cyc -= 2; r0 = r8_;
L_8093456: cyc -= 2; r1 = ldr16(r0 + 0);
L_8093458: cyc -= 2; ADDS(r1, r1, 0x41u);
L_809345A: cyc -= 2; r2 = rd8(r4 + 0);
L_809345C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809345E: cyc -= 2; r14 = 0x7FFF462u;
L_8093460: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8093463u; pc = t & ~1u; goto out; }
L_8093462: cyc -= 2; r2 = r8_;
L_8093464: cyc -= 2; r1 = ldr16(r2 + 0);
L_8093466: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8093468: cyc -= 2; r2 = rd8(r4 + 0);
L_809346A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809346C: cyc -= 2; r14 = 0x7FFF470u;
L_809346E: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x8093471u; pc = t & ~1u; goto out; }
L_8093470: cyc -= 2; { pc = 0x8093538u; goto out; }
    pc = 0x8093472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7949(void)
{
    REGS();
    switch (pc) {
    case 0x8093488u: goto L_8093488;
    case 0x809348Au: goto L_809348A;
    case 0x809348Cu: goto L_809348C;
    case 0x809348Eu: goto L_809348E;
    case 0x8093490u: goto L_8093490;
    case 0x8093492u: goto L_8093492;
    case 0x8093494u: goto L_8093494;
    case 0x8093496u: goto L_8093496;
    case 0x8093498u: goto L_8093498;
    case 0x809349Au: goto L_809349A;
    case 0x809349Cu: goto L_809349C;
    case 0x809349Eu: goto L_809349E;
    case 0x80934A0u: goto L_80934A0;
    case 0x80934A2u: goto L_80934A2;
    case 0x80934A4u: goto L_80934A4;
    case 0x80934A6u: goto L_80934A6;
    case 0x80934A8u: goto L_80934A8;
    case 0x80934AAu: goto L_80934AA;
    case 0x80934ACu: goto L_80934AC;
    case 0x80934AEu: goto L_80934AE;
    case 0x80934B0u: goto L_80934B0;
    case 0x80934B2u: goto L_80934B2;
    case 0x80934B4u: goto L_80934B4;
    case 0x80934B6u: goto L_80934B6;
    case 0x80934B8u: goto L_80934B8;
    case 0x80934BAu: goto L_80934BA;
    case 0x80934BCu: goto L_80934BC;
    case 0x80934BEu: goto L_80934BE;
    case 0x80934C0u: goto L_80934C0;
    case 0x80934C2u: goto L_80934C2;
    case 0x80934C4u: goto L_80934C4;
    case 0x80934C6u: goto L_80934C6;
    case 0x80934C8u: goto L_80934C8;
    case 0x80934CAu: goto L_80934CA;
    case 0x80934CCu: goto L_80934CC;
    case 0x80934CEu: goto L_80934CE;
    case 0x80934D0u: goto L_80934D0;
    case 0x80934D2u: goto L_80934D2;
    case 0x80934D4u: goto L_80934D4;
    case 0x80934D6u: goto L_80934D6;
    case 0x80934D8u: goto L_80934D8;
    case 0x80934DAu: goto L_80934DA;
    case 0x80934DCu: goto L_80934DC;
    case 0x80934DEu: goto L_80934DE;
    case 0x80934E0u: goto L_80934E0;
    case 0x80934E2u: goto L_80934E2;
    case 0x80934E4u: goto L_80934E4;
    case 0x80934E6u: goto L_80934E6;
    case 0x80934E8u: goto L_80934E8;
    case 0x80934EAu: goto L_80934EA;
    case 0x80934ECu: goto L_80934EC;
    case 0x80934EEu: goto L_80934EE;
    case 0x80934F0u: goto L_80934F0;
    case 0x80934F2u: goto L_80934F2;
    case 0x80934F4u: goto L_80934F4;
    case 0x80934F6u: goto L_80934F6;
    case 0x80934F8u: goto L_80934F8;
    case 0x80934FAu: goto L_80934FA;
    case 0x80934FCu: goto L_80934FC;
    case 0x80934FEu: goto L_80934FE;
    case 0x8093500u: goto L_8093500;
    case 0x8093502u: goto L_8093502;
    case 0x8093504u: goto L_8093504;
    case 0x8093506u: goto L_8093506;
    case 0x8093508u: goto L_8093508;
    case 0x809350Au: goto L_809350A;
    case 0x809350Cu: goto L_809350C;
    case 0x809350Eu: goto L_809350E;
    case 0x8093510u: goto L_8093510;
    default: goto bad;
    }
L_8093488: cyc -= 2; r6 = 0x406Cu;
L_809348A: cyc -= 2; r0 = 0x76u; NZ(r0);
L_809348C: cyc -= 2; ADDS(r0, r0, r2);
L_809348E: cyc -= 2; r8_ = r0;
L_8093490: cyc -= 2; r1 = ldr16(r0 + 0);
L_8093492: cyc -= 2; SUBS(r1, r1, 0x7Fu);
L_8093494: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8093496: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8093498: cyc -= 2; r2 = rd8(r4 + 0);
L_809349A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809349C: cyc -= 2; r14 = 0x7FFF4A0u;
L_809349E: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x80934A1u; pc = t & ~1u; goto out; }
L_80934A0: cyc -= 2; r5 = 0x4022u;
L_80934A2: cyc -= 2; r2 = r8_;
L_80934A4: cyc -= 2; r1 = ldr16(r2 + 0);
L_80934A6: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_80934A8: cyc -= 2; r2 = rd8(r4 + 0);
L_80934AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80934AC: cyc -= 2; r14 = 0x7FFF4B0u;
L_80934AE: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x80934B1u; pc = t & ~1u; goto out; }
L_80934B0: cyc -= 2; r0 = r8_;
L_80934B2: cyc -= 2; r1 = ldr16(r0 + 0);
L_80934B4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80934B6: cyc -= 2; r2 = rd8(r4 + 0);
L_80934B8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80934BA: cyc -= 2; r14 = 0x7FFF4BEu;
L_80934BC: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x80934BFu; pc = t & ~1u; goto out; }
L_80934BE: cyc -= 2; r2 = r8_;
L_80934C0: cyc -= 2; r1 = ldr16(r2 + 0);
L_80934C2: cyc -= 2; r2 = rd8(r4 + 0);
L_80934C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80934C6: cyc -= 2; r14 = 0x7FFF4CAu;
L_80934C8: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x80934CBu; pc = t & ~1u; goto out; }
L_80934CA: cyc -= 2; r0 = 0x4026u;
L_80934CC: cyc -= 2; r2 = r8_;
L_80934CE: cyc -= 2; r1 = ldr16(r2 + 0);
L_80934D0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80934D2: cyc -= 2; r2 = rd8(r4 + 0);
L_80934D4: cyc -= 2; r14 = 0x7FFF4D8u;
L_80934D6: cyc -= 2; { u32 t = r14 + 3278; r14 = 0x80934D9u; pc = t & ~1u; goto out; }
L_80934D8: cyc -= 2; r0 = 0x402Au;
L_80934DA: cyc -= 2; r2 = r8_;
L_80934DC: cyc -= 2; r1 = ldr16(r2 + 0);
L_80934DE: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80934E0: cyc -= 2; r2 = rd8(r4 + 0);
L_80934E2: cyc -= 2; r14 = 0x7FFF4E6u;
L_80934E4: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x80934E7u; pc = t & ~1u; goto out; }
L_80934E6: cyc -= 2; r0 = r8_;
L_80934E8: cyc -= 2; r1 = ldr16(r0 + 0);
L_80934EA: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80934EC: cyc -= 2; r2 = rd8(r4 + 0);
L_80934EE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80934F0: cyc -= 2; r14 = 0x7FFF4F4u;
L_80934F2: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x80934F5u; pc = t & ~1u; goto out; }
L_80934F4: cyc -= 2; r2 = r8_;
L_80934F6: cyc -= 2; r1 = ldr16(r2 + 0);
L_80934F8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80934FA: cyc -= 2; r2 = rd8(r4 + 0);
L_80934FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80934FE: cyc -= 2; r14 = 0x7FFF502u;
L_8093500: cyc -= 2; { u32 t = r14 + 3236; r14 = 0x8093503u; pc = t & ~1u; goto out; }
L_8093502: cyc -= 2; r0 = 0x406Fu;
L_8093504: cyc -= 2; r2 = r8_;
L_8093506: cyc -= 2; r1 = ldr16(r2 + 0);
L_8093508: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809350A: cyc -= 2; r2 = rd8(r4 + 0);
L_809350C: cyc -= 2; r14 = 0x7FFF510u;
L_809350E: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8093511u; pc = t & ~1u; goto out; }
L_8093510: cyc -= 2; { pc = 0x8093538u; goto out; }
    pc = 0x8093512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7950(void)
{
    REGS();
    switch (pc) {
    case 0x8093528u: goto L_8093528;
    case 0x809352Au: goto L_809352A;
    case 0x809352Cu: goto L_809352C;
    case 0x809352Eu: goto L_809352E;
    case 0x8093530u: goto L_8093530;
    case 0x8093532u: goto L_8093532;
    case 0x8093534u: goto L_8093534;
    case 0x8093536u: goto L_8093536;
    case 0x8093538u: goto L_8093538;
    case 0x809353Au: goto L_809353A;
    case 0x809353Cu: goto L_809353C;
    default: goto bad;
    }
L_8093528: cyc -= 2; r0 = 0x4022u;
L_809352A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809352C: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809352E: cyc -= 2; r1 = ldr16(r1 + 0);
L_8093530: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8093532: cyc -= 2; r2 = rd8(r2 + 0);
L_8093534: cyc -= 2; r14 = 0x7FFF538u;
L_8093536: cyc -= 2; { u32 t = r14 + 3182; r14 = 0x8093539u; pc = t & ~1u; goto out; }
L_8093538: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809353A: cyc -= 2; r8_ = r3;
L_809353C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809353Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7951(void)
{
    REGS();
    switch (pc) {
    case 0x8093544u: goto L_8093544;
    case 0x8093546u: goto L_8093546;
    case 0x8093548u: goto L_8093548;
    case 0x809354Au: goto L_809354A;
    case 0x809354Cu: goto L_809354C;
    case 0x809354Eu: goto L_809354E;
    case 0x8093550u: goto L_8093550;
    case 0x8093552u: goto L_8093552;
    case 0x8093554u: goto L_8093554;
    case 0x8093556u: goto L_8093556;
    case 0x8093558u: goto L_8093558;
    case 0x809355Au: goto L_809355A;
    case 0x809355Cu: goto L_809355C;
    case 0x809355Eu: goto L_809355E;
    case 0x8093560u: goto L_8093560;
    case 0x8093562u: goto L_8093562;
    case 0x8093564u: goto L_8093564;
    case 0x8093566u: goto L_8093566;
    case 0x8093568u: goto L_8093568;
    case 0x809356Au: goto L_809356A;
    case 0x809356Cu: goto L_809356C;
    case 0x809356Eu: goto L_809356E;
    case 0x8093570u: goto L_8093570;
    case 0x8093572u: goto L_8093572;
    case 0x8093574u: goto L_8093574;
    case 0x8093576u: goto L_8093576;
    case 0x8093578u: goto L_8093578;
    case 0x809357Au: goto L_809357A;
    case 0x809357Cu: goto L_809357C;
    case 0x809357Eu: goto L_809357E;
    case 0x8093580u: goto L_8093580;
    case 0x8093582u: goto L_8093582;
    case 0x8093584u: goto L_8093584;
    case 0x8093586u: goto L_8093586;
    case 0x8093588u: goto L_8093588;
    case 0x809358Au: goto L_809358A;
    case 0x809358Cu: goto L_809358C;
    case 0x809358Eu: goto L_809358E;
    case 0x8093590u: goto L_8093590;
    case 0x8093592u: goto L_8093592;
    case 0x8093594u: goto L_8093594;
    case 0x8093596u: goto L_8093596;
    case 0x8093598u: goto L_8093598;
    case 0x809359Au: goto L_809359A;
    case 0x809359Cu: goto L_809359C;
    case 0x809359Eu: goto L_809359E;
    case 0x80935A0u: goto L_80935A0;
    case 0x80935A2u: goto L_80935A2;
    case 0x80935A4u: goto L_80935A4;
    case 0x80935A6u: goto L_80935A6;
    case 0x80935A8u: goto L_80935A8;
    case 0x80935AAu: goto L_80935AA;
    case 0x80935ACu: goto L_80935AC;
    case 0x80935AEu: goto L_80935AE;
    case 0x80935B0u: goto L_80935B0;
    case 0x80935B2u: goto L_80935B2;
    default: goto bad;
    }
L_8093544: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8093546: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8093548: cyc -= 2; ADDS(r3, r2, 0x0u);
L_809354A: cyc -= 2; ADDS(r3, r3, 0x78u);
L_809354C: cyc -= 2; r0 = ldr16(r3 + 0);
L_809354E: cyc -= 2; CMP(r0, 0x0u);
L_8093550: cyc -= 2; if (fz) { pc = 0x80935BCu; goto out; }
L_8093552: cyc -= 2; r0 = 0x3003F80u;
L_8093554: cyc -= 2; r0 = rd8(r0 + 5);
L_8093556: cyc -= 2; CMP(r0, 0x0u);
L_8093558: cyc -= 2; if (fz) { pc = 0x8093630u; goto out; }
L_809355A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809355C: cyc -= 2; w16(r3 + 0, r0);
L_809355E: cyc -= 2; r4 = 0x4022u;
L_8093560: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8093562: cyc -= 2; ADDS(r6, r6, 0x76u);
L_8093564: cyc -= 2; r1 = ldr16(r6 + 0);
L_8093566: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8093568: cyc -= 2; ADDS(r5, r2, 0x0u);
L_809356A: cyc -= 2; ADDS(r5, r5, 0x38u);
L_809356C: cyc -= 2; r2 = rd8(r5 + 0);
L_809356E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093570: cyc -= 2; r14 = 0x7FFF574u;
L_8093572: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8093575u; pc = t & ~1u; goto out; }
L_8093574: cyc -= 2; r1 = ldr16(r6 + 0);
L_8093576: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8093578: cyc -= 2; r2 = rd8(r5 + 0);
L_809357A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809357C: cyc -= 2; r14 = 0x7FFF580u;
L_809357E: cyc -= 2; { u32 t = r14 + 3110; r14 = 0x8093581u; pc = t & ~1u; goto out; }
L_8093580: cyc -= 2; r1 = ldr16(r6 + 0);
L_8093582: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8093584: cyc -= 2; r2 = rd8(r5 + 0);
L_8093586: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093588: cyc -= 2; r14 = 0x7FFF58Cu;
L_809358A: cyc -= 2; { u32 t = r14 + 3098; r14 = 0x809358Du; pc = t & ~1u; goto out; }
L_809358C: cyc -= 2; ADDS(r4, r4, 0x4u);
L_809358E: cyc -= 2; r1 = ldr16(r6 + 0);
L_8093590: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_8093592: cyc -= 2; r2 = rd8(r5 + 0);
L_8093594: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093596: cyc -= 2; r14 = 0x7FFF59Au;
L_8093598: cyc -= 2; { u32 t = r14 + 3084; r14 = 0x809359Bu; pc = t & ~1u; goto out; }
L_809359A: cyc -= 2; r1 = ldr16(r6 + 0);
L_809359C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809359E: cyc -= 2; r2 = rd8(r5 + 0);
L_80935A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80935A2: cyc -= 2; r14 = 0x7FFF5A6u;
L_80935A4: cyc -= 2; { u32 t = r14 + 3072; r14 = 0x80935A7u; pc = t & ~1u; goto out; }
L_80935A6: cyc -= 2; r1 = ldr16(r6 + 0);
L_80935A8: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80935AA: cyc -= 2; r2 = rd8(r5 + 0);
L_80935AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80935AE: cyc -= 2; r14 = 0x7FFF5B2u;
L_80935B0: cyc -= 2; { u32 t = r14 + 3060; r14 = 0x80935B3u; pc = t & ~1u; goto out; }
L_80935B2: cyc -= 2; { pc = 0x8093630u; goto out; }
    pc = 0x80935B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7952(void)
{
    REGS();
    switch (pc) {
    case 0x80935BCu: goto L_80935BC;
    case 0x80935BEu: goto L_80935BE;
    case 0x80935C0u: goto L_80935C0;
    case 0x80935C2u: goto L_80935C2;
    case 0x80935C4u: goto L_80935C4;
    case 0x80935C6u: goto L_80935C6;
    case 0x80935C8u: goto L_80935C8;
    case 0x80935CAu: goto L_80935CA;
    case 0x80935CCu: goto L_80935CC;
    case 0x80935CEu: goto L_80935CE;
    case 0x80935D0u: goto L_80935D0;
    case 0x80935D2u: goto L_80935D2;
    case 0x80935D4u: goto L_80935D4;
    case 0x80935D6u: goto L_80935D6;
    case 0x80935D8u: goto L_80935D8;
    case 0x80935DAu: goto L_80935DA;
    case 0x80935DCu: goto L_80935DC;
    case 0x80935DEu: goto L_80935DE;
    case 0x80935E0u: goto L_80935E0;
    case 0x80935E2u: goto L_80935E2;
    case 0x80935E4u: goto L_80935E4;
    case 0x80935E6u: goto L_80935E6;
    case 0x80935E8u: goto L_80935E8;
    case 0x80935EAu: goto L_80935EA;
    case 0x80935ECu: goto L_80935EC;
    case 0x80935EEu: goto L_80935EE;
    case 0x80935F0u: goto L_80935F0;
    case 0x80935F2u: goto L_80935F2;
    case 0x80935F4u: goto L_80935F4;
    case 0x80935F6u: goto L_80935F6;
    case 0x80935F8u: goto L_80935F8;
    case 0x80935FAu: goto L_80935FA;
    case 0x80935FCu: goto L_80935FC;
    case 0x80935FEu: goto L_80935FE;
    case 0x8093600u: goto L_8093600;
    case 0x8093602u: goto L_8093602;
    case 0x8093604u: goto L_8093604;
    case 0x8093606u: goto L_8093606;
    case 0x8093608u: goto L_8093608;
    case 0x809360Au: goto L_809360A;
    case 0x809360Cu: goto L_809360C;
    case 0x809360Eu: goto L_809360E;
    case 0x8093610u: goto L_8093610;
    case 0x8093612u: goto L_8093612;
    case 0x8093614u: goto L_8093614;
    case 0x8093616u: goto L_8093616;
    case 0x8093618u: goto L_8093618;
    case 0x809361Au: goto L_809361A;
    case 0x809361Cu: goto L_809361C;
    case 0x809361Eu: goto L_809361E;
    case 0x8093620u: goto L_8093620;
    case 0x8093622u: goto L_8093622;
    case 0x8093624u: goto L_8093624;
    case 0x8093626u: goto L_8093626;
    case 0x8093628u: goto L_8093628;
    case 0x809362Au: goto L_809362A;
    case 0x809362Cu: goto L_809362C;
    case 0x809362Eu: goto L_809362E;
    case 0x8093630u: goto L_8093630;
    default: goto bad;
    }
L_80935BC: cyc -= 2; r0 = 0x3003F80u;
L_80935BE: cyc -= 2; r0 = rd8(r0 + 5);
L_80935C0: cyc -= 2; CMP(r0, 0x0u);
L_80935C2: cyc -= 2; if (!fz) goto L_8093630;
L_80935C4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80935C6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80935C8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80935CA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80935CC: cyc -= 2; w16(r1 + 0, r0);
L_80935CE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80935D0: cyc -= 2; CMP(r0, 0x0u);
L_80935D2: cyc -= 2; if (!fz) goto L_8093630;
L_80935D4: cyc -= 2; r0 = ldr16(r3 + 0);
L_80935D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80935D8: cyc -= 2; w16(r3 + 0, r0);
L_80935DA: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80935DC: cyc -= 2; w16(r1 + 0, r0);
L_80935DE: cyc -= 2; r5 = 0x403Du;
L_80935E0: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80935E2: cyc -= 2; ADDS(r6, r6, 0x76u);
L_80935E4: cyc -= 2; r1 = ldr16(r6 + 0);
L_80935E6: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80935E8: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80935EA: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80935EC: cyc -= 2; r2 = rd8(r4 + 0);
L_80935EE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80935F0: cyc -= 2; r14 = 0x7FFF5F4u;
L_80935F2: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x80935F5u; pc = t & ~1u; goto out; }
L_80935F4: cyc -= 2; r1 = ldr16(r6 + 0);
L_80935F6: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80935F8: cyc -= 2; r2 = rd8(r4 + 0);
L_80935FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80935FC: cyc -= 2; r14 = 0x7FFF600u;
L_80935FE: cyc -= 2; { u32 t = r14 + 2982; r14 = 0x8093601u; pc = t & ~1u; goto out; }
L_8093600: cyc -= 2; r0 = 0x4027u;
L_8093602: cyc -= 2; r1 = ldr16(r6 + 0);
L_8093604: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8093606: cyc -= 2; r2 = rd8(r4 + 0);
L_8093608: cyc -= 2; r14 = 0x7FFF60Cu;
L_809360A: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x809360Du; pc = t & ~1u; goto out; }
L_809360C: cyc -= 2; r1 = ldr16(r6 + 0);
L_809360E: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_8093610: cyc -= 2; r2 = rd8(r4 + 0);
L_8093612: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093614: cyc -= 2; r14 = 0x7FFF618u;
L_8093616: cyc -= 2; { u32 t = r14 + 2958; r14 = 0x8093619u; pc = t & ~1u; goto out; }
L_8093618: cyc -= 2; r1 = ldr16(r6 + 0);
L_809361A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809361C: cyc -= 2; r2 = rd8(r4 + 0);
L_809361E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093620: cyc -= 2; r14 = 0x7FFF624u;
L_8093622: cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8093625u; pc = t & ~1u; goto out; }
L_8093624: cyc -= 2; r0 = 0x4029u;
L_8093626: cyc -= 2; r1 = ldr16(r6 + 0);
L_8093628: cyc -= 2; ADDS(r1, r1, 0x81u);
L_809362A: cyc -= 2; r2 = rd8(r4 + 0);
L_809362C: cyc -= 2; r14 = 0x7FFF630u;
L_809362E: cyc -= 2; { u32 t = r14 + 2934; r14 = 0x8093631u; pc = t & ~1u; goto out; }
L_8093630: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7953(void)
{
    REGS();
    switch (pc) {
    case 0x8093644u: goto L_8093644;
    case 0x8093646u: goto L_8093646;
    case 0x8093648u: goto L_8093648;
    case 0x809364Au: goto L_809364A;
    case 0x809364Cu: goto L_809364C;
    case 0x809364Eu: goto L_809364E;
    case 0x8093650u: goto L_8093650;
    case 0x8093652u: goto L_8093652;
    case 0x8093654u: goto L_8093654;
    default: goto bad;
    }
L_8093644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8093646: cyc -= 2; r2 = 0x812208Cu;
L_8093648: cyc -= 2; r1 = rd8(r0 + 12);
L_809364A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809364C: cyc -= 2; ADDS(r1, r1, r2);
L_809364E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8093650: cyc -= 2; r14 = 0x8000654u;
L_8093652: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8093655u; pc = t & ~1u; goto out; }
L_8093654: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7954(void)
{
    REGS();
    switch (pc) {
    case 0x809365Cu: goto L_809365C;
    case 0x809365Eu: goto L_809365E;
    case 0x8093660u: goto L_8093660;
    case 0x8093662u: goto L_8093662;
    case 0x8093664u: goto L_8093664;
    case 0x8093666u: goto L_8093666;
    case 0x8093668u: goto L_8093668;
    case 0x809366Au: goto L_809366A;
    case 0x809366Cu: goto L_809366C;
    case 0x809366Eu: goto L_809366E;
    case 0x8093670u: goto L_8093670;
    case 0x8093672u: goto L_8093672;
    case 0x8093674u: goto L_8093674;
    case 0x8093676u: goto L_8093676;
    case 0x8093678u: goto L_8093678;
    case 0x809367Au: goto L_809367A;
    case 0x809367Cu: goto L_809367C;
    case 0x809367Eu: goto L_809367E;
    case 0x8093680u: goto L_8093680;
    case 0x8093682u: goto L_8093682;
    case 0x8093684u: goto L_8093684;
    case 0x8093686u: goto L_8093686;
    case 0x8093688u: goto L_8093688;
    case 0x809368Au: goto L_809368A;
    case 0x809368Cu: goto L_809368C;
    case 0x809368Eu: goto L_809368E;
    case 0x8093690u: goto L_8093690;
    case 0x8093692u: goto L_8093692;
    case 0x8093694u: goto L_8093694;
    case 0x8093696u: goto L_8093696;
    case 0x8093698u: goto L_8093698;
    case 0x809369Au: goto L_809369A;
    case 0x809369Cu: goto L_809369C;
    case 0x809369Eu: goto L_809369E;
    case 0x80936A0u: goto L_80936A0;
    case 0x80936A2u: goto L_80936A2;
    case 0x80936A4u: goto L_80936A4;
    case 0x80936A6u: goto L_80936A6;
    case 0x80936A8u: goto L_80936A8;
    case 0x80936AAu: goto L_80936AA;
    case 0x80936ACu: goto L_80936AC;
    case 0x80936AEu: goto L_80936AE;
    case 0x80936B0u: goto L_80936B0;
    case 0x80936B2u: goto L_80936B2;
    default: goto bad;
    }
L_809365C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809365E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093660: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093662: cyc -= 2; w8(r4 + 12, r0);
L_8093664: cyc -= 2; r0 = ldr16(r4 + 54);
L_8093666: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8093668: cyc -= 2; w16(r4 + 54, r0);
L_809366A: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_809366C: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_809366E: cyc -= 2; w32(r4 + 32, r0);
L_8093670: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8093672: cyc -= 2; w8(r4 + 14, r0);
L_8093674: cyc -= 2; r0 = rd8(r4 + 10);
L_8093676: cyc -= 2; CMP(r0, 0x0u);
L_8093678: cyc -= 2; if (fz) goto L_8093680;
L_809367A: cyc -= 2; CMP(r0, 0x1u);
L_809367C: cyc -= 2; if (fz) goto L_8093698;
L_809367E: cyc -= 2; goto L_80936B2;
L_8093680: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093682: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8093684: cyc -= 2; r14 = 0x8053688u;
L_8093686: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8093689u; pc = t & ~1u; goto out; }
L_8093688: cyc -= 2; CMP(r0, 0x0u);
L_809368A: cyc -= 2; if (!fz) goto L_8093690;
L_809368C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809368E: cyc -= 2; w8(r4 + 12, r0);
L_8093690: cyc -= 2; r1 = ldr32(r4 + 84);
L_8093692: cyc -= 2; r0 = ldr32(r4 + 32);
L_8093694: cyc -= 2; w32(r1 + 32, r0);
L_8093696: cyc -= 2; goto L_80936B2;
L_8093698: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809369A: cyc -= 2; r1 = 0x5Fu; NZ(r1);
L_809369C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809369E: cyc -= 2; r14 = 0x80A16A2u;
L_80936A0: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x80936A3u; pc = t & ~1u; goto out; }
L_80936A2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80936A4: cyc -= 2; CMP(r1, 0x0u);
L_80936A6: cyc -= 2; if (fz) goto L_80936B2;
L_80936A8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80936AA: cyc -= 2; w8(r1 + 14, r0);
L_80936AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80936AE: cyc -= 2; r14 = 0x80936B2u;
L_80936B0: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80936B3u; pc = t & ~1u; goto out; }
L_80936B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80936B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7955(void)
{
    REGS();
    switch (pc) {
    case 0x80936B4u: goto L_80936B4;
    case 0x80936B6u: goto L_80936B6;
    case 0x80936B8u: goto L_80936B8;
    case 0x80936BAu: goto L_80936BA;
    case 0x80936BCu: goto L_80936BC;
    case 0x80936BEu: goto L_80936BE;
    case 0x80936C0u: goto L_80936C0;
    case 0x80936C2u: goto L_80936C2;
    case 0x80936C4u: goto L_80936C4;
    case 0x80936C6u: goto L_80936C6;
    case 0x80936C8u: goto L_80936C8;
    case 0x80936CAu: goto L_80936CA;
    case 0x80936CCu: goto L_80936CC;
    case 0x80936CEu: goto L_80936CE;
    case 0x80936D0u: goto L_80936D0;
    case 0x80936D2u: goto L_80936D2;
    case 0x80936D4u: goto L_80936D4;
    case 0x80936D6u: goto L_80936D6;
    case 0x80936D8u: goto L_80936D8;
    case 0x80936DAu: goto L_80936DA;
    case 0x80936DCu: goto L_80936DC;
    case 0x80936DEu: goto L_80936DE;
    case 0x80936E0u: goto L_80936E0;
    case 0x80936E2u: goto L_80936E2;
    default: goto bad;
    }
L_80936B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80936B6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80936B8: cyc -= 2; r0 = rd8(r2 + 14);
L_80936BA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80936BC: cyc -= 2; w8(r2 + 14, r0);
L_80936BE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80936C0: cyc -= 2; CMP(r0, 0x0u);
L_80936C2: cyc -= 2; if (!fz) goto L_80936C8;
L_80936C4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80936C6: cyc -= 2; w8(r2 + 12, r0);
L_80936C8: cyc -= 2; r1 = rd8(r2 + 14);
L_80936CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80936CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80936CE: cyc -= 2; CMP(r0, 0x0u);
L_80936D0: cyc -= 2; if (fz) goto L_80936DA;
L_80936D2: cyc -= 2; r1 = ldr32(r2 + 84);
L_80936D4: cyc -= 2; r0 = ldr16(r1 + 50);
L_80936D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80936D8: cyc -= 2; w16(r1 + 50, r0);
L_80936DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80936DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80936DE: cyc -= 2; r14 = 0x805D6E2u;
L_80936E0: cyc -= 2; { u32 t = r14 + 2914; r14 = 0x80936E3u; pc = t & ~1u; goto out; }
L_80936E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80936E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7956(void)
{
    REGS();
    switch (pc) {
    case 0x80936E4u: goto L_80936E4;
    case 0x80936E6u: goto L_80936E6;
    case 0x80936E8u: goto L_80936E8;
    case 0x80936EAu: goto L_80936EA;
    case 0x80936ECu: goto L_80936EC;
    case 0x80936EEu: goto L_80936EE;
    case 0x80936F0u: goto L_80936F0;
    case 0x80936F2u: goto L_80936F2;
    case 0x80936F4u: goto L_80936F4;
    case 0x80936F6u: goto L_80936F6;
    case 0x80936F8u: goto L_80936F8;
    case 0x80936FAu: goto L_80936FA;
    case 0x80936FCu: goto L_80936FC;
    case 0x80936FEu: goto L_80936FE;
    case 0x8093700u: goto L_8093700;
    case 0x8093702u: goto L_8093702;
    case 0x8093704u: goto L_8093704;
    case 0x8093706u: goto L_8093706;
    case 0x8093708u: goto L_8093708;
    default: goto bad;
    }
L_80936E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80936E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80936E8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80936EA: cyc -= 2; r14 = 0x806E6EEu;
L_80936EC: cyc -= 2; { u32 t = r14 + 3446; r14 = 0x80936EFu; pc = t & ~1u; goto out; }
L_80936EE: cyc -= 2; w32(r5 + 80, r4);
L_80936F0: cyc -= 2; w32(r4 + 84, r5);
L_80936F2: cyc -= 2; r0 = ldr32(r4 + 32);
L_80936F4: cyc -= 2; w32(r5 + 32, r0);
L_80936F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80936F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80936FA: cyc -= 2; r2 = 0x81220A4u;
L_80936FC: cyc -= 2; r1 = rd8(r0 + 12);
L_80936FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8093700: cyc -= 2; ADDS(r1, r1, r2);
L_8093702: cyc -= 2; r1 = ldr32(r1 + 0);
L_8093704: cyc -= 2; r14 = 0x8000708u;
L_8093706: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8093709u; pc = t & ~1u; goto out; }
L_8093708: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809370Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7957(void)
{
    REGS();
    switch (pc) {
    case 0x8093710u: goto L_8093710;
    case 0x8093712u: goto L_8093712;
    case 0x8093714u: goto L_8093714;
    case 0x8093716u: goto L_8093716;
    case 0x8093718u: goto L_8093718;
    case 0x809371Au: goto L_809371A;
    case 0x809371Cu: goto L_809371C;
    case 0x809371Eu: goto L_809371E;
    case 0x8093720u: goto L_8093720;
    case 0x8093722u: goto L_8093722;
    case 0x8093724u: goto L_8093724;
    case 0x8093726u: goto L_8093726;
    case 0x8093728u: goto L_8093728;
    case 0x809372Au: goto L_809372A;
    case 0x809372Cu: goto L_809372C;
    case 0x809372Eu: goto L_809372E;
    case 0x8093730u: goto L_8093730;
    case 0x8093732u: goto L_8093732;
    case 0x8093734u: goto L_8093734;
    case 0x8093736u: goto L_8093736;
    case 0x8093738u: goto L_8093738;
    case 0x809373Au: goto L_809373A;
    case 0x809373Cu: goto L_809373C;
    case 0x809373Eu: goto L_809373E;
    case 0x8093740u: goto L_8093740;
    case 0x8093742u: goto L_8093742;
    case 0x8093744u: goto L_8093744;
    case 0x8093746u: goto L_8093746;
    case 0x8093748u: goto L_8093748;
    case 0x809374Au: goto L_809374A;
    case 0x809374Cu: goto L_809374C;
    case 0x809374Eu: goto L_809374E;
    case 0x8093750u: goto L_8093750;
    case 0x8093752u: goto L_8093752;
    case 0x8093754u: goto L_8093754;
    case 0x8093756u: goto L_8093756;
    case 0x8093758u: goto L_8093758;
    case 0x809375Au: goto L_809375A;
    case 0x809375Cu: goto L_809375C;
    case 0x809375Eu: goto L_809375E;
    case 0x8093760u: goto L_8093760;
    case 0x8093762u: goto L_8093762;
    case 0x8093764u: goto L_8093764;
    case 0x8093766u: goto L_8093766;
    case 0x8093768u: goto L_8093768;
    case 0x809376Au: goto L_809376A;
    case 0x809376Cu: goto L_809376C;
    case 0x809376Eu: goto L_809376E;
    case 0x8093770u: goto L_8093770;
    case 0x8093772u: goto L_8093772;
    case 0x8093774u: goto L_8093774;
    case 0x8093776u: goto L_8093776;
    case 0x8093778u: goto L_8093778;
    case 0x809377Au: goto L_809377A;
    default: goto bad;
    }
L_8093710: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8093712: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093714: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8093716: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093718: cyc -= 2; w8(r4 + 12, r0);
L_809371A: cyc -= 2; r1 = rd8(r4 + 16);
L_809371C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809371E: cyc -= 2; r0 &= r1; NZ(r0);
L_8093720: cyc -= 2; w8(r4 + 16, r0);
L_8093722: cyc -= 2; r1 = rd8(r4 + 24);
L_8093724: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8093726: cyc -= 2; SUBS(r0, 0u, r0);
L_8093728: cyc -= 2; r0 &= r1; NZ(r0);
L_809372A: cyc -= 2; r0 |= r2; NZ(r0);
L_809372C: cyc -= 2; w8(r4 + 24, r0);
L_809372E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093730: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8093732: cyc -= 2; r0 = rd8(r0 + 0);
L_8093734: cyc -= 2; CMP(r0, 0x0u);
L_8093736: cyc -= 2; if (!fz) goto L_809373E;
L_8093738: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809373A: cyc -= 2; r14 = 0x801673Eu;
L_809373C: cyc -= 2; { u32 t = r14 + 822; r14 = 0x809373Fu; pc = t & ~1u; goto out; }
L_809373E: cyc -= 2; r1 = rd8(r4 + 10);
L_8093740: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093742: cyc -= 2; r14 = 0x8003746u;
L_8093744: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x8093747u; pc = t & ~1u; goto out; }
L_8093746: cyc -= 2; r0 = rd8(r4 + 10);
L_8093748: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809374A: cyc -= 2; r1 = 0x8122098u;
L_809374C: cyc -= 2; ADDS(r2, r0, r1);
L_809374E: cyc -= 2; r0 = ldr16(r2 + 0);
L_8093750: cyc -= 2; CMP(r0, 0x0u);
L_8093752: cyc -= 2; if (fz) goto L_8093764;
L_8093754: cyc -= 2; r1 = rd8(r4 + 11);
L_8093756: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8093758: cyc -= 2; r0 &= r1; NZ(r0);
L_809375A: cyc -= 2; CMP(r0, 0x0u);
L_809375C: cyc -= 2; if (!fz) goto L_8093764;
L_809375E: cyc -= 2; r0 = ldr16(r2 + 0);
L_8093760: cyc -= 2; r14 = 0x8003764u;
L_8093762: cyc -= 2; { u32 t = r14 + 3516; r14 = 0x8093765u; pc = t & ~1u; goto out; }
L_8093764: cyc -= 2; r1 = rd8(r4 + 11);
L_8093766: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8093768: cyc -= 2; r0 &= r1; NZ(r0);
L_809376A: cyc -= 2; CMP(r0, 0x0u);
L_809376C: cyc -= 2; if (fz) goto L_809377A;
L_809376E: cyc -= 2; r0 = rd8(r4 + 25);
L_8093770: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8093772: cyc -= 2; r1 &= r0; NZ(r1);
L_8093774: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8093776: cyc -= 2; r1 |= r0; NZ(r1);
L_8093778: cyc -= 2; w8(r4 + 25, r1);
L_809377A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809377Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7958(void)
{
    REGS();
    switch (pc) {
    case 0x8093780u: goto L_8093780;
    case 0x8093782u: goto L_8093782;
    case 0x8093784u: goto L_8093784;
    case 0x8093786u: goto L_8093786;
    case 0x8093788u: goto L_8093788;
    case 0x809378Au: goto L_809378A;
    case 0x809378Cu: goto L_809378C;
    case 0x809378Eu: goto L_809378E;
    case 0x8093790u: goto L_8093790;
    case 0x8093792u: goto L_8093792;
    case 0x8093794u: goto L_8093794;
    case 0x8093796u: goto L_8093796;
    case 0x8093798u: goto L_8093798;
    case 0x809379Au: goto L_809379A;
    default: goto bad;
    }
L_8093780: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8093782: cyc -= 2; r3 = 0x81220ACu;
L_8093784: cyc -= 2; r2 = 0x8122098u;
L_8093786: cyc -= 2; r1 = rd8(r0 + 10);
L_8093788: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809378A: cyc -= 2; ADDS(r1, r1, r2);
L_809378C: cyc -= 2; r1 = rd8(r1 + 2);
L_809378E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8093790: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8093792: cyc -= 2; ADDS(r1, r1, r3);
L_8093794: cyc -= 2; r1 = ldr32(r1 + 0);
L_8093796: cyc -= 2; r14 = 0x800079Au;
L_8093798: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x809379Bu; pc = t & ~1u; goto out; }
L_809379A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809379Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7959(void)
{
    REGS();
    switch (pc) {
    case 0x80937A4u: goto L_80937A4;
    case 0x80937A6u: goto L_80937A6;
    case 0x80937A8u: goto L_80937A8;
    case 0x80937AAu: goto L_80937AA;
    case 0x80937ACu: goto L_80937AC;
    case 0x80937AEu: goto L_80937AE;
    case 0x80937B0u: goto L_80937B0;
    case 0x80937B2u: goto L_80937B2;
    case 0x80937B4u: goto L_80937B4;
    case 0x80937B6u: goto L_80937B6;
    case 0x80937B8u: goto L_80937B8;
    case 0x80937BAu: goto L_80937BA;
    case 0x80937BCu: goto L_80937BC;
    case 0x80937BEu: goto L_80937BE;
    case 0x80937C0u: goto L_80937C0;
    default: goto bad;
    }
L_80937A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80937A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80937A8: cyc -= 2; r14 = 0x80037ACu;
L_80937AA: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x80937ADu; pc = t & ~1u; goto out; }
L_80937AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80937AE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80937B0: cyc -= 2; r1 = rd8(r0 + 0);
L_80937B2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80937B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80937B6: cyc -= 2; CMP(r0, 0x0u);
L_80937B8: cyc -= 2; if (fz) goto L_80937C0;
L_80937BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80937BC: cyc -= 2; r14 = 0x805D7C0u;
L_80937BE: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80937C1u; pc = t & ~1u; goto out; }
L_80937C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80937C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7960(void)
{
    REGS();
    switch (pc) {
    case 0x80937C4u: goto L_80937C4;
    case 0x80937C6u: goto L_80937C6;
    case 0x80937C8u: goto L_80937C8;
    case 0x80937CAu: goto L_80937CA;
    case 0x80937CCu: goto L_80937CC;
    case 0x80937CEu: goto L_80937CE;
    case 0x80937D0u: goto L_80937D0;
    case 0x80937D2u: goto L_80937D2;
    case 0x80937D4u: goto L_80937D4;
    case 0x80937D6u: goto L_80937D6;
    case 0x80937D8u: goto L_80937D8;
    case 0x80937DAu: goto L_80937DA;
    case 0x80937DCu: goto L_80937DC;
    case 0x80937DEu: goto L_80937DE;
    case 0x80937E0u: goto L_80937E0;
    case 0x80937E2u: goto L_80937E2;
    case 0x80937E4u: goto L_80937E4;
    case 0x80937E6u: goto L_80937E6;
    case 0x80937E8u: goto L_80937E8;
    case 0x80937EAu: goto L_80937EA;
    case 0x80937ECu: goto L_80937EC;
    case 0x80937EEu: goto L_80937EE;
    case 0x80937F0u: goto L_80937F0;
    case 0x80937F2u: goto L_80937F2;
    case 0x80937F4u: goto L_80937F4;
    case 0x80937F6u: goto L_80937F6;
    case 0x80937F8u: goto L_80937F8;
    case 0x80937FAu: goto L_80937FA;
    case 0x80937FCu: goto L_80937FC;
    case 0x80937FEu: goto L_80937FE;
    case 0x8093800u: goto L_8093800;
    case 0x8093802u: goto L_8093802;
    case 0x8093804u: goto L_8093804;
    case 0x8093806u: goto L_8093806;
    case 0x8093808u: goto L_8093808;
    case 0x809380Au: goto L_809380A;
    case 0x809380Cu: goto L_809380C;
    case 0x809380Eu: goto L_809380E;
    case 0x8093810u: goto L_8093810;
    case 0x8093812u: goto L_8093812;
    case 0x8093814u: goto L_8093814;
    case 0x8093816u: goto L_8093816;
    case 0x8093818u: goto L_8093818;
    case 0x809381Au: goto L_809381A;
    case 0x809381Cu: goto L_809381C;
    case 0x809381Eu: goto L_809381E;
    case 0x8093820u: goto L_8093820;
    case 0x8093822u: goto L_8093822;
    case 0x8093824u: goto L_8093824;
    case 0x8093826u: goto L_8093826;
    case 0x8093828u: goto L_8093828;
    case 0x809382Au: goto L_809382A;
    case 0x809382Cu: goto L_809382C;
    case 0x809382Eu: goto L_809382E;
    case 0x8093830u: goto L_8093830;
    case 0x8093832u: goto L_8093832;
    case 0x8093834u: goto L_8093834;
    case 0x8093836u: goto L_8093836;
    case 0x8093838u: goto L_8093838;
    case 0x809383Au: goto L_809383A;
    case 0x809383Cu: goto L_809383C;
    case 0x809383Eu: goto L_809383E;
    case 0x8093840u: goto L_8093840;
    case 0x8093842u: goto L_8093842;
    case 0x8093844u: goto L_8093844;
    case 0x8093846u: goto L_8093846;
    case 0x8093848u: goto L_8093848;
    case 0x809384Au: goto L_809384A;
    case 0x809384Cu: goto L_809384C;
    case 0x809384Eu: goto L_809384E;
    case 0x8093850u: goto L_8093850;
    case 0x8093852u: goto L_8093852;
    case 0x8093854u: goto L_8093854;
    case 0x8093856u: goto L_8093856;
    case 0x8093858u: goto L_8093858;
    case 0x809385Au: goto L_809385A;
    case 0x809385Cu: goto L_809385C;
    case 0x809385Eu: goto L_809385E;
    case 0x8093860u: goto L_8093860;
    case 0x8093862u: goto L_8093862;
    case 0x8093864u: goto L_8093864;
    case 0x8093866u: goto L_8093866;
    default: goto bad;
    }
L_80937C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80937C6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80937C8: cyc -= 2; r4 = rd8(r5 + 10);
L_80937CA: cyc -= 2; CMP(r4, 0x1u);
L_80937CC: cyc -= 2; if (fz) goto L_8093814;
L_80937CE: cyc -= 2; CMP(r4, 0x1u);
L_80937D0: cyc -= 2; if (!fz && fn == fv) goto L_80937D8;
L_80937D2: cyc -= 2; CMP(r4, 0x0u);
L_80937D4: cyc -= 2; if (fz) goto L_80937DE;
L_80937D6: cyc -= 2; { pc = 0x8093884u; goto out; }
L_80937D8: cyc -= 2; CMP(r4, 0x2u);
L_80937DA: cyc -= 2; if (fz) { pc = 0x809386Cu; goto out; }
L_80937DC: cyc -= 2; { pc = 0x8093884u; goto out; }
L_80937DE: cyc -= 2; r0 = rd8(r5 + 13);
L_80937E0: cyc -= 2; CMP(r0, 0x0u);
L_80937E2: cyc -= 2; if (!fz) { pc = 0x8093884u; goto out; }
L_80937E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80937E6: cyc -= 2; r14 = 0x80037EAu;
L_80937E8: cyc -= 2; { u32 t = r14 + 2850; r14 = 0x80937EBu; pc = t & ~1u; goto out; }
L_80937EA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80937EC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80937EE: cyc -= 2; r1 = rd8(r0 + 0);
L_80937F0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80937F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80937F4: cyc -= 2; CMP(r0, 0x0u);
L_80937F6: cyc -= 2; if (fz) { pc = 0x8093884u; goto out; }
L_80937F8: cyc -= 2; r0 = 0x64u; NZ(r0);
L_80937FA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80937FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80937FE: cyc -= 2; r14 = 0x80A1802u;
L_8093800: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8093803u; pc = t & ~1u; goto out; }
L_8093802: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8093804: cyc -= 2; CMP(r1, 0x0u);
L_8093806: cyc -= 2; if (fz) goto L_8093862;
L_8093808: cyc -= 2; r0 = ldr32(r5 + 80);
L_809380A: cyc -= 2; w32(r1 + 80, r0);
L_809380C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809380E: cyc -= 2; r14 = 0x806E812u;
L_8093810: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8093813u; pc = t & ~1u; goto out; }
L_8093812: cyc -= 2; goto L_8093862;
L_8093814: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093816: cyc -= 2; r14 = 0x800381Au;
L_8093818: cyc -= 2; { u32 t = r14 + 2802; r14 = 0x809381Bu; pc = t & ~1u; goto out; }
L_809381A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809381C: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_809381E: cyc -= 2; r0 = rd8(r1 + 0);
L_8093820: cyc -= 2; r4 &= r0; NZ(r4);
L_8093822: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8093824: cyc -= 2; CMP(r4, 0x0u);
L_8093826: cyc -= 2; if (fz) goto L_8093846;
L_8093828: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809382A: cyc -= 2; w8(r6 + 0, r0);
L_809382C: cyc -= 2; r0 = 0x64u; NZ(r0);
L_809382E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8093830: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093832: cyc -= 2; r14 = 0x80A1836u;
L_8093834: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x8093837u; pc = t & ~1u; goto out; }
L_8093836: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8093838: cyc -= 2; CMP(r1, 0x0u);
L_809383A: cyc -= 2; if (fz) goto L_8093846;
L_809383C: cyc -= 2; r0 = ldr32(r5 + 80);
L_809383E: cyc -= 2; w32(r1 + 80, r0);
L_8093840: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093842: cyc -= 2; r14 = 0x806E846u;
L_8093844: cyc -= 2; { u32 t = r14 + 3102; r14 = 0x8093847u; pc = t & ~1u; goto out; }
L_8093846: cyc -= 2; r1 = rd8(r6 + 0);
L_8093848: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809384A: cyc -= 2; r0 &= r1; NZ(r0);
L_809384C: cyc -= 2; CMP(r0, 0x0u);
L_809384E: cyc -= 2; if (fz) { pc = 0x8093884u; goto out; }
L_8093850: cyc -= 2; r1 = ldr32(r5 + 80);
L_8093852: cyc -= 2; r0 = 0x3001160u;
L_8093854: cyc -= 2; CMP(r1, r0);
L_8093856: cyc -= 2; if (!fz) goto L_8093862;
L_8093858: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_809385A: cyc -= 2; r14 = 0x80A285Eu;
L_809385C: cyc -= 2; { u32 t = r14 + 546; r14 = 0x809385Fu; pc = t & ~1u; goto out; }
L_809385E: cyc -= 2; r14 = 0x8078862u;
L_8093860: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8093863u; pc = t & ~1u; goto out; }
L_8093862: cyc -= 2; r14 = 0x805D866u;
L_8093864: cyc -= 2; { u32 t = r14 + 2466; r14 = 0x8093867u; pc = t & ~1u; goto out; }
L_8093866: cyc -= 2; { pc = 0x8093884u; goto out; }
    pc = 0x8093868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7961(void)
{
    REGS();
    switch (pc) {
    case 0x809386Cu: goto L_809386C;
    case 0x809386Eu: goto L_809386E;
    case 0x8093870u: goto L_8093870;
    case 0x8093872u: goto L_8093872;
    case 0x8093874u: goto L_8093874;
    case 0x8093876u: goto L_8093876;
    case 0x8093878u: goto L_8093878;
    case 0x809387Au: goto L_809387A;
    case 0x809387Cu: goto L_809387C;
    case 0x809387Eu: goto L_809387E;
    case 0x8093880u: goto L_8093880;
    case 0x8093882u: goto L_8093882;
    case 0x8093884u: goto L_8093884;
    default: goto bad;
    }
L_809386C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809386E: cyc -= 2; r14 = 0x8003872u;
L_8093870: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x8093873u; pc = t & ~1u; goto out; }
L_8093872: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8093874: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8093876: cyc -= 2; r1 = rd8(r0 + 0);
L_8093878: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809387A: cyc -= 2; r0 &= r1; NZ(r0);
L_809387C: cyc -= 2; CMP(r0, 0x0u);
L_809387E: cyc -= 2; if (fz) goto L_8093884;
L_8093880: cyc -= 2; r14 = 0x805D884u;
L_8093882: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8093885u; pc = t & ~1u; goto out; }
L_8093884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7962(void)
{
    REGS();
    switch (pc) {
    case 0x8093888u: goto L_8093888;
    case 0x809388Au: goto L_809388A;
    case 0x809388Cu: goto L_809388C;
    case 0x809388Eu: goto L_809388E;
    case 0x8093890u: goto L_8093890;
    case 0x8093892u: goto L_8093892;
    case 0x8093894u: goto L_8093894;
    case 0x8093896u: goto L_8093896;
    case 0x8093898u: goto L_8093898;
    default: goto bad;
    }
L_8093888: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809388A: cyc -= 2; r2 = 0x81220FCu;
L_809388C: cyc -= 2; r1 = rd8(r0 + 12);
L_809388E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8093890: cyc -= 2; ADDS(r1, r1, r2);
L_8093892: cyc -= 2; r1 = ldr32(r1 + 0);
L_8093894: cyc -= 2; r14 = 0x8000898u;
L_8093896: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x8093899u; pc = t & ~1u; goto out; }
L_8093898: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809389Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7963(void)
{
    REGS();
    switch (pc) {
    case 0x80938A0u: goto L_80938A0;
    case 0x80938A2u: goto L_80938A2;
    case 0x80938A4u: goto L_80938A4;
    case 0x80938A6u: goto L_80938A6;
    case 0x80938A8u: goto L_80938A8;
    case 0x80938AAu: goto L_80938AA;
    case 0x80938ACu: goto L_80938AC;
    case 0x80938AEu: goto L_80938AE;
    case 0x80938B0u: goto L_80938B0;
    case 0x80938B2u: goto L_80938B2;
    case 0x80938B4u: goto L_80938B4;
    case 0x80938B6u: goto L_80938B6;
    case 0x80938B8u: goto L_80938B8;
    case 0x80938BAu: goto L_80938BA;
    case 0x80938BCu: goto L_80938BC;
    case 0x80938BEu: goto L_80938BE;
    case 0x80938C0u: goto L_80938C0;
    case 0x80938C2u: goto L_80938C2;
    case 0x80938C4u: goto L_80938C4;
    case 0x80938C6u: goto L_80938C6;
    case 0x80938C8u: goto L_80938C8;
    case 0x80938CAu: goto L_80938CA;
    case 0x80938CCu: goto L_80938CC;
    case 0x80938CEu: goto L_80938CE;
    case 0x80938D0u: goto L_80938D0;
    case 0x80938D2u: goto L_80938D2;
    case 0x80938D4u: goto L_80938D4;
    case 0x80938D6u: goto L_80938D6;
    case 0x80938D8u: goto L_80938D8;
    case 0x80938DAu: goto L_80938DA;
    case 0x80938DCu: goto L_80938DC;
    case 0x80938DEu: goto L_80938DE;
    case 0x80938E0u: goto L_80938E0;
    case 0x80938E2u: goto L_80938E2;
    case 0x80938E4u: goto L_80938E4;
    case 0x80938E6u: goto L_80938E6;
    case 0x80938E8u: goto L_80938E8;
    case 0x80938EAu: goto L_80938EA;
    case 0x80938ECu: goto L_80938EC;
    case 0x80938EEu: goto L_80938EE;
    case 0x80938F0u: goto L_80938F0;
    default: goto bad;
    }
L_80938A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80938A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80938A4: cyc -= 2; w8(r0 + 12, r1);
L_80938A6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80938A8: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80938AA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80938AC: cyc -= 2; w8(r2 + 0, r1);
L_80938AE: cyc -= 2; r14 = 0x80168B2u;
L_80938B0: cyc -= 2; { u32 t = r14 + 406; r14 = 0x80938B3u; pc = t & ~1u; goto out; }
L_80938B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80938B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80938B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80938B8: cyc -= 2; r14 = 0x80938BCu;
L_80938BA: cyc -= 2; { u32 t = r14 + 124; r14 = 0x80938BDu; pc = t & ~1u; goto out; }
L_80938BC: cyc -= 2; CMP(r0, 0x0u);
L_80938BE: cyc -= 2; if (fz) { pc = 0x8093936u; goto out; }
L_80938C0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80938C2: cyc -= 2; ADDS(r3, r3, 0x38u);
L_80938C4: cyc -= 2; r0 = rd8(r3 + 0);
L_80938C6: cyc -= 2; CMP(r0, 0x2u);
L_80938C8: cyc -= 2; if (!fz) { pc = 0x80938F8u; goto out; }
L_80938CA: cyc -= 2; r0 = 0x3001160u;
L_80938CC: cyc -= 2; r0 = rd8(r0 + 12);
L_80938CE: cyc -= 2; CMP(r0, 0x1Eu);
L_80938D0: cyc -= 2; if (!fz && fn == fv) goto L_80938D6;
L_80938D2: cyc -= 2; CMP(r0, 0x1Du);
L_80938D4: cyc -= 2; if (fn == fv) { pc = 0x8093936u; goto out; }
L_80938D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80938D8: cyc -= 2; w8(r3 + 0, r0);
L_80938DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80938DC: cyc -= 2; r14 = 0x80168E0u;
L_80938DE: cyc -= 2; { u32 t = r14 + 360; r14 = 0x80938E1u; pc = t & ~1u; goto out; }
L_80938E0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80938E2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80938E4: cyc -= 2; r1 = rd8(r2 + 0);
L_80938E6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80938E8: cyc -= 2; SUBS(r0, 0u, r0);
L_80938EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80938EC: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80938EE: cyc -= 2; r0 |= r1; NZ(r0);
L_80938F0: cyc -= 2; { pc = 0x8093934u; goto out; }
    pc = 0x80938F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7964(void)
{
    REGS();
    switch (pc) {
    case 0x80938F8u: goto L_80938F8;
    case 0x80938FAu: goto L_80938FA;
    case 0x80938FCu: goto L_80938FC;
    case 0x80938FEu: goto L_80938FE;
    case 0x8093900u: goto L_8093900;
    case 0x8093902u: goto L_8093902;
    case 0x8093904u: goto L_8093904;
    case 0x8093906u: goto L_8093906;
    case 0x8093908u: goto L_8093908;
    case 0x809390Au: goto L_809390A;
    case 0x809390Cu: goto L_809390C;
    case 0x809390Eu: goto L_809390E;
    case 0x8093910u: goto L_8093910;
    case 0x8093912u: goto L_8093912;
    case 0x8093914u: goto L_8093914;
    case 0x8093916u: goto L_8093916;
    case 0x8093918u: goto L_8093918;
    case 0x809391Au: goto L_809391A;
    case 0x809391Cu: goto L_809391C;
    case 0x809391Eu: goto L_809391E;
    default: goto bad;
    }
L_80938F8: cyc -= 2; r0 = 0x3001160u;
L_80938FA: cyc -= 2; r2 = rd8(r0 + 12);
L_80938FC: cyc -= 2; CMP(r2, 0x1Eu);
L_80938FE: cyc -= 2; if (!fz && fn == fv) { pc = 0x8093924u; goto out; }
L_8093900: cyc -= 2; CMP(r2, 0x1Du);
L_8093902: cyc -= 2; if (fn != fv) { pc = 0x8093924u; goto out; }
L_8093904: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8093906: cyc -= 2; w8(r3 + 0, r0);
L_8093908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809390A: cyc -= 2; r14 = 0x801690Eu;
L_809390C: cyc -= 2; { u32 t = r14 + 314; r14 = 0x809390Fu; pc = t & ~1u; goto out; }
L_809390E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8093910: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8093912: cyc -= 2; r1 = rd8(r2 + 0);
L_8093914: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8093916: cyc -= 2; SUBS(r0, 0u, r0);
L_8093918: cyc -= 2; r0 &= r1; NZ(r0);
L_809391A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809391C: cyc -= 2; r0 |= r1; NZ(r0);
L_809391E: cyc -= 2; { pc = 0x8093934u; goto out; }
    pc = 0x8093920u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7965(void)
{
    REGS();
    switch (pc) {
    case 0x8093924u: goto L_8093924;
    case 0x8093926u: goto L_8093926;
    case 0x8093928u: goto L_8093928;
    case 0x809392Au: goto L_809392A;
    case 0x809392Cu: goto L_809392C;
    case 0x809392Eu: goto L_809392E;
    case 0x8093930u: goto L_8093930;
    case 0x8093932u: goto L_8093932;
    case 0x8093934u: goto L_8093934;
    case 0x8093936u: goto L_8093936;
    case 0x8093938u: goto L_8093938;
    case 0x809393Au: goto L_809393A;
    case 0x809393Cu: goto L_809393C;
    case 0x809393Eu: goto L_809393E;
    case 0x8093940u: goto L_8093940;
    case 0x8093942u: goto L_8093942;
    case 0x8093944u: goto L_8093944;
    case 0x8093946u: goto L_8093946;
    case 0x8093948u: goto L_8093948;
    case 0x809394Au: goto L_809394A;
    case 0x809394Cu: goto L_809394C;
    case 0x809394Eu: goto L_809394E;
    case 0x8093950u: goto L_8093950;
    case 0x8093952u: goto L_8093952;
    default: goto bad;
    }
L_8093924: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8093926: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8093928: cyc -= 2; r1 = rd8(r2 + 0);
L_809392A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809392C: cyc -= 2; r0 &= r1; NZ(r0);
L_809392E: cyc -= 2; CMP(r0, 0x0u);
L_8093930: cyc -= 2; if (fz) goto L_8093936;
L_8093932: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093934: cyc -= 2; w8(r2 + 0, r0);
L_8093936: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8093938: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809393A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809393C: cyc -= 2; r1 = 0x3001160u;
L_809393E: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8093940: cyc -= 2; r1 = ldrsh(r1 + r3);
L_8093942: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8093944: cyc -= 2; r0 = ldrsh(r0 + r3);
L_8093946: cyc -= 2; SUBS(r1, r1, r0);
L_8093948: cyc -= 2; ADDS(r1, r1, 0x1Cu);
L_809394A: cyc -= 2; CMP(r1, 0x38u);
L_809394C: cyc -= 2; if (!fc || fz) goto L_8093950;
L_809394E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093950: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8093952: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093954u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7966(void)
{
    REGS();
    switch (pc) {
    case 0x8093958u: goto L_8093958;
    case 0x809395Au: goto L_809395A;
    case 0x809395Cu: goto L_809395C;
    case 0x809395Eu: goto L_809395E;
    case 0x8093960u: goto L_8093960;
    case 0x8093962u: goto L_8093962;
    case 0x8093964u: goto L_8093964;
    case 0x8093966u: goto L_8093966;
    case 0x8093968u: goto L_8093968;
    case 0x809396Au: goto L_809396A;
    case 0x809396Cu: goto L_809396C;
    case 0x809396Eu: goto L_809396E;
    case 0x8093970u: goto L_8093970;
    case 0x8093972u: goto L_8093972;
    case 0x8093974u: goto L_8093974;
    case 0x8093976u: goto L_8093976;
    case 0x8093978u: goto L_8093978;
    case 0x809397Au: goto L_809397A;
    case 0x809397Cu: goto L_809397C;
    case 0x809397Eu: goto L_809397E;
    case 0x8093980u: goto L_8093980;
    case 0x8093982u: goto L_8093982;
    case 0x8093984u: goto L_8093984;
    case 0x8093986u: goto L_8093986;
    case 0x8093988u: goto L_8093988;
    case 0x809398Au: goto L_809398A;
    case 0x809398Cu: goto L_809398C;
    case 0x809398Eu: goto L_809398E;
    case 0x8093990u: goto L_8093990;
    case 0x8093992u: goto L_8093992;
    case 0x8093994u: goto L_8093994;
    case 0x8093996u: goto L_8093996;
    case 0x8093998u: goto L_8093998;
    case 0x809399Au: goto L_809399A;
    case 0x809399Cu: goto L_809399C;
    case 0x809399Eu: goto L_809399E;
    case 0x80939A0u: goto L_80939A0;
    case 0x80939A2u: goto L_80939A2;
    case 0x80939A4u: goto L_80939A4;
    case 0x80939A6u: goto L_80939A6;
    case 0x80939A8u: goto L_80939A8;
    case 0x80939AAu: goto L_80939AA;
    case 0x80939ACu: goto L_80939AC;
    case 0x80939AEu: goto L_80939AE;
    case 0x80939B0u: goto L_80939B0;
    case 0x80939B2u: goto L_80939B2;
    case 0x80939B4u: goto L_80939B4;
    case 0x80939B6u: goto L_80939B6;
    case 0x80939B8u: goto L_80939B8;
    case 0x80939BAu: goto L_80939BA;
    case 0x80939BCu: goto L_80939BC;
    case 0x80939BEu: goto L_80939BE;
    case 0x80939C0u: goto L_80939C0;
    case 0x80939C2u: goto L_80939C2;
    case 0x80939C4u: goto L_80939C4;
    case 0x80939C6u: goto L_80939C6;
    case 0x80939C8u: goto L_80939C8;
    case 0x80939CAu: goto L_80939CA;
    case 0x80939CCu: goto L_80939CC;
    case 0x80939CEu: goto L_80939CE;
    case 0x80939D0u: goto L_80939D0;
    case 0x80939D2u: goto L_80939D2;
    case 0x80939D4u: goto L_80939D4;
    case 0x80939D6u: goto L_80939D6;
    case 0x80939D8u: goto L_80939D8;
    case 0x80939DAu: goto L_80939DA;
    case 0x80939DCu: goto L_80939DC;
    case 0x80939DEu: goto L_80939DE;
    case 0x80939E0u: goto L_80939E0;
    case 0x80939E2u: goto L_80939E2;
    case 0x80939E4u: goto L_80939E4;
    case 0x80939E6u: goto L_80939E6;
    case 0x80939E8u: goto L_80939E8;
    case 0x80939EAu: goto L_80939EA;
    case 0x80939ECu: goto L_80939EC;
    case 0x80939EEu: goto L_80939EE;
    case 0x80939F0u: goto L_80939F0;
    case 0x80939F2u: goto L_80939F2;
    case 0x80939F4u: goto L_80939F4;
    case 0x80939F6u: goto L_80939F6;
    case 0x80939F8u: goto L_80939F8;
    case 0x80939FAu: goto L_80939FA;
    case 0x80939FCu: goto L_80939FC;
    case 0x80939FEu: goto L_80939FE;
    case 0x8093A00u: goto L_8093A00;
    case 0x8093A02u: goto L_8093A02;
    default: goto bad;
    }
L_8093958: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809395A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809395C: cyc -= 2; r5 = ldr32(r4 + 80);
L_809395E: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8093960: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8093962: cyc -= 2; CMP(r0, 0x0u);
L_8093964: cyc -= 2; if (fz) goto L_80939FE;
L_8093966: cyc -= 2; r0 = rd8(r4 + 12);
L_8093968: cyc -= 2; CMP(r0, 0x0u);
L_809396A: cyc -= 2; if (!fz) goto L_809399E;
L_809396C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809396E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093970: cyc -= 2; w8(r4 + 12, r0);
L_8093972: cyc -= 2; r1 = rd8(r4 + 24);
L_8093974: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8093976: cyc -= 2; r0 &= r1; NZ(r0);
L_8093978: cyc -= 2; r0 |= r2; NZ(r0);
L_809397A: cyc -= 2; w8(r4 + 24, r0);
L_809397C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809397E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8093980: cyc -= 2; r1 = rd8(r2 + 0);
L_8093982: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8093984: cyc -= 2; SUBS(r0, 0u, r0);
L_8093986: cyc -= 2; r0 &= r1; NZ(r0);
L_8093988: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809398A: cyc -= 2; r0 |= r1; NZ(r0);
L_809398C: cyc -= 2; w8(r2 + 0, r0);
L_809398E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093990: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8093992: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8093994: cyc -= 2; w8(r1 + 0, r0);
L_8093996: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093998: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809399A: cyc -= 2; r14 = 0x800399Eu;
L_809399C: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x809399Fu; pc = t & ~1u; goto out; }
L_809399E: cyc -= 2; r0 = ldr16(r5 + 46);
L_80939A0: cyc -= 2; w16(r4 + 46, r0);
L_80939A2: cyc -= 2; r0 = ldr16(r5 + 50);
L_80939A4: cyc -= 2; w16(r4 + 50, r0);
L_80939A6: cyc -= 2; r2 = rd8(r5 + 27);
L_80939A8: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_80939AA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80939AC: cyc -= 2; r3 = rd8(r4 + 27);
L_80939AE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80939B0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80939B2: cyc -= 2; r0 &= r3; NZ(r0);
L_80939B4: cyc -= 2; r0 |= r2; NZ(r0);
L_80939B6: cyc -= 2; w8(r4 + 27, r0);
L_80939B8: cyc -= 2; r0 = rd8(r5 + 25);
L_80939BA: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80939BC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80939BE: cyc -= 2; r2 = rd8(r4 + 25);
L_80939C0: cyc -= 2; r1 &= r2; NZ(r1);
L_80939C2: cyc -= 2; r1 |= r0; NZ(r1);
L_80939C4: cyc -= 2; w8(r4 + 25, r1);
L_80939C6: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80939C8: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80939CA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80939CC: cyc -= 2; SUBS(r0, 0u, r0);
L_80939CE: cyc -= 2; CMP(r1, r0);
L_80939D0: cyc -= 2; if (fz || fn != fv) goto L_80939DC;
L_80939D2: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80939D4: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80939D6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80939D8: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80939DA: cyc -= 2; goto L_80939F2;
L_80939DC: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80939DE: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80939E0: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80939E2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80939E4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80939E6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80939E8: cyc -= 2; SUBS(r3, r1, r2);
L_80939EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80939EC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80939EE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80939F0: cyc -= 2; SUBS(r2, r1, r0);
L_80939F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80939F4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80939F6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80939F8: cyc -= 2; r14 = 0x805D9FCu;
L_80939FA: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x80939FDu; pc = t & ~1u; goto out; }
L_80939FC: cyc -= 2; goto L_8093A02;
L_80939FE: cyc -= 2; r14 = 0x805DA02u;
L_8093A00: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x8093A03u; pc = t & ~1u; goto out; }
L_8093A02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7967(void)
{
    REGS();
    switch (pc) {
    case 0x8093A04u: goto L_8093A04;
    case 0x8093A06u: goto L_8093A06;
    case 0x8093A08u: goto L_8093A08;
    case 0x8093A0Au: goto L_8093A0A;
    case 0x8093A0Cu: goto L_8093A0C;
    case 0x8093A0Eu: goto L_8093A0E;
    case 0x8093A10u: goto L_8093A10;
    case 0x8093A12u: goto L_8093A12;
    case 0x8093A14u: goto L_8093A14;
    default: goto bad;
    }
L_8093A04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8093A06: cyc -= 2; r2 = 0x8122104u;
L_8093A08: cyc -= 2; r1 = rd8(r0 + 12);
L_8093A0A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8093A0C: cyc -= 2; ADDS(r1, r1, r2);
L_8093A0E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8093A10: cyc -= 2; r14 = 0x8000A14u;
L_8093A12: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8093A15u; pc = t & ~1u; goto out; }
L_8093A14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7968(void)
{
    REGS();
    switch (pc) {
    case 0x8093A1Cu: goto L_8093A1C;
    case 0x8093A1Eu: goto L_8093A1E;
    case 0x8093A20u: goto L_8093A20;
    case 0x8093A22u: goto L_8093A22;
    case 0x8093A24u: goto L_8093A24;
    case 0x8093A26u: goto L_8093A26;
    case 0x8093A28u: goto L_8093A28;
    case 0x8093A2Au: goto L_8093A2A;
    case 0x8093A2Cu: goto L_8093A2C;
    case 0x8093A2Eu: goto L_8093A2E;
    case 0x8093A30u: goto L_8093A30;
    case 0x8093A32u: goto L_8093A32;
    case 0x8093A34u: goto L_8093A34;
    case 0x8093A36u: goto L_8093A36;
    case 0x8093A38u: goto L_8093A38;
    case 0x8093A3Au: goto L_8093A3A;
    case 0x8093A3Cu: goto L_8093A3C;
    case 0x8093A3Eu: goto L_8093A3E;
    case 0x8093A40u: goto L_8093A40;
    case 0x8093A42u: goto L_8093A42;
    case 0x8093A44u: goto L_8093A44;
    case 0x8093A46u: goto L_8093A46;
    case 0x8093A48u: goto L_8093A48;
    case 0x8093A4Au: goto L_8093A4A;
    case 0x8093A4Cu: goto L_8093A4C;
    default: goto bad;
    }
L_8093A1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8093A1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093A20: cyc -= 2; r0 = rd8(r4 + 10);
L_8093A22: cyc -= 2; CMP(r0, 0x1u);
L_8093A24: cyc -= 2; if (!fz) goto L_8093A28;
L_8093A26: cyc -= 2; { pc = 0x8093B28u; goto out; }
L_8093A28: cyc -= 2; CMP(r0, 0x1u);
L_8093A2A: cyc -= 2; if (!fz && fn == fv) goto L_8093A32;
L_8093A2C: cyc -= 2; CMP(r0, 0x0u);
L_8093A2E: cyc -= 2; if (fz) { pc = 0x8093A7Cu; goto out; }
L_8093A30: cyc -= 2; { pc = 0x8093C5Eu; goto out; }
L_8093A32: cyc -= 2; CMP(r0, 0x2u);
L_8093A34: cyc -= 2; if (fz) goto L_8093A38;
L_8093A36: cyc -= 2; { pc = 0x8093C5Eu; goto out; }
L_8093A38: cyc -= 2; r0 = rd8(r4 + 13);
L_8093A3A: cyc -= 2; CMP(r0, 0x0u);
L_8093A3C: cyc -= 2; if (!fz) { pc = 0x8093A54u; goto out; }
L_8093A3E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093A40: cyc -= 2; w8(r4 + 13, r0);
L_8093A42: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8093A44: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093A46: cyc -= 2; w32(r4 + 120, r0);
L_8093A48: cyc -= 2; r0 = 0x3000BF0u;
L_8093A4A: cyc -= 2; w32(r0 + 48, r4);
L_8093A4C: cyc -= 2; { pc = 0x8093A6Cu; goto out; }
    pc = 0x8093A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7969(void)
{
    REGS();
    switch (pc) {
    case 0x8093A54u: goto L_8093A54;
    case 0x8093A56u: goto L_8093A56;
    case 0x8093A58u: goto L_8093A58;
    case 0x8093A5Au: goto L_8093A5A;
    case 0x8093A5Cu: goto L_8093A5C;
    case 0x8093A5Eu: goto L_8093A5E;
    case 0x8093A60u: goto L_8093A60;
    case 0x8093A62u: goto L_8093A62;
    case 0x8093A64u: goto L_8093A64;
    case 0x8093A66u: goto L_8093A66;
    case 0x8093A68u: goto L_8093A68;
    case 0x8093A6Au: goto L_8093A6A;
    case 0x8093A6Cu: goto L_8093A6C;
    case 0x8093A6Eu: goto L_8093A6E;
    case 0x8093A70u: goto L_8093A70;
    default: goto bad;
    }
L_8093A54: cyc -= 2; r0 = ldr32(r4 + 120);
L_8093A56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8093A58: cyc -= 2; w32(r4 + 120, r0);
L_8093A5A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8093A5C: cyc -= 2; SUBS(r1, 0u, r1);
L_8093A5E: cyc -= 2; CMP(r0, r1);
L_8093A60: cyc -= 2; if (!fz) goto L_8093A6C;
L_8093A62: cyc -= 2; r1 = 0x3000BF0u;
L_8093A64: cyc -= 2; r0 = 0x3001160u;
L_8093A66: cyc -= 2; w32(r1 + 48, r0);
L_8093A68: cyc -= 2; r14 = 0x805DA6Cu;
L_8093A6A: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x8093A6Du; pc = t & ~1u; goto out; }
L_8093A6C: cyc -= 2; r14 = 0x8077A70u;
L_8093A6E: cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8093A71u; pc = t & ~1u; goto out; }
L_8093A70: cyc -= 2; { pc = 0x8093C68u; goto out; }
    pc = 0x8093A72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7970(void)
{
    REGS();
    switch (pc) {
    case 0x8093A7Cu: goto L_8093A7C;
    case 0x8093A7Eu: goto L_8093A7E;
    case 0x8093A80u: goto L_8093A80;
    case 0x8093A82u: goto L_8093A82;
    case 0x8093A84u: goto L_8093A84;
    case 0x8093A86u: goto L_8093A86;
    case 0x8093A88u: goto L_8093A88;
    case 0x8093A8Au: goto L_8093A8A;
    case 0x8093A8Cu: goto L_8093A8C;
    case 0x8093A8Eu: goto L_8093A8E;
    case 0x8093A90u: goto L_8093A90;
    case 0x8093A92u: goto L_8093A92;
    case 0x8093A94u: goto L_8093A94;
    case 0x8093A96u: goto L_8093A96;
    case 0x8093A98u: goto L_8093A98;
    case 0x8093A9Au: goto L_8093A9A;
    case 0x8093A9Cu: goto L_8093A9C;
    case 0x8093A9Eu: goto L_8093A9E;
    case 0x8093AA0u: goto L_8093AA0;
    case 0x8093AA2u: goto L_8093AA2;
    case 0x8093AA4u: goto L_8093AA4;
    case 0x8093AA6u: goto L_8093AA6;
    case 0x8093AA8u: goto L_8093AA8;
    case 0x8093AAAu: goto L_8093AAA;
    case 0x8093AACu: goto L_8093AAC;
    case 0x8093AAEu: goto L_8093AAE;
    case 0x8093AB0u: goto L_8093AB0;
    case 0x8093AB2u: goto L_8093AB2;
    case 0x8093AB4u: goto L_8093AB4;
    case 0x8093AB6u: goto L_8093AB6;
    case 0x8093AB8u: goto L_8093AB8;
    case 0x8093ABAu: goto L_8093ABA;
    case 0x8093ABCu: goto L_8093ABC;
    case 0x8093ABEu: goto L_8093ABE;
    case 0x8093AC0u: goto L_8093AC0;
    case 0x8093AC2u: goto L_8093AC2;
    case 0x8093AC4u: goto L_8093AC4;
    case 0x8093AC6u: goto L_8093AC6;
    case 0x8093AC8u: goto L_8093AC8;
    case 0x8093ACAu: goto L_8093ACA;
    case 0x8093ACCu: goto L_8093ACC;
    case 0x8093ACEu: goto L_8093ACE;
    case 0x8093AD0u: goto L_8093AD0;
    case 0x8093AD2u: goto L_8093AD2;
    case 0x8093AD4u: goto L_8093AD4;
    case 0x8093AD6u: goto L_8093AD6;
    case 0x8093AD8u: goto L_8093AD8;
    case 0x8093ADAu: goto L_8093ADA;
    case 0x8093ADCu: goto L_8093ADC;
    case 0x8093ADEu: goto L_8093ADE;
    case 0x8093AE0u: goto L_8093AE0;
    case 0x8093AE2u: goto L_8093AE2;
    case 0x8093AE4u: goto L_8093AE4;
    case 0x8093AE6u: goto L_8093AE6;
    case 0x8093AE8u: goto L_8093AE8;
    case 0x8093AEAu: goto L_8093AEA;
    case 0x8093AECu: goto L_8093AEC;
    case 0x8093AEEu: goto L_8093AEE;
    case 0x8093AF0u: goto L_8093AF0;
    case 0x8093AF2u: goto L_8093AF2;
    case 0x8093AF4u: goto L_8093AF4;
    case 0x8093AF6u: goto L_8093AF6;
    case 0x8093AF8u: goto L_8093AF8;
    default: goto bad;
    }
L_8093A7C: cyc -= 2; r1 = 0x8122118u;
L_8093A7E: cyc -= 2; r0 = rd8(r4 + 11);
L_8093A80: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8093A82: cyc -= 2; ADDS(r0, r0, r1);
L_8093A84: cyc -= 2; r0 = rd8(r0 + 1);
L_8093A86: cyc -= 2; w8(r4 + 21, r0);
L_8093A88: cyc -= 2; r0 = rd8(r4 + 11);
L_8093A8A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8093A8C: cyc -= 2; ADDS(r0, r0, r1);
L_8093A8E: cyc -= 2; r0 = rd8(r0 + 2);
L_8093A90: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8093A92: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8093A94: cyc -= 2; r2 = ldr16(r4 + 46);
L_8093A96: cyc -= 2; ADDS(r0, r0, r2);
L_8093A98: cyc -= 2; w16(r4 + 46, r0);
L_8093A9A: cyc -= 2; r0 = rd8(r4 + 11);
L_8093A9C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8093A9E: cyc -= 2; ADDS(r0, r0, r1);
L_8093AA0: cyc -= 2; r0 = rd8(r0 + 3);
L_8093AA2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8093AA4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8093AA6: cyc -= 2; r2 = ldr16(r4 + 50);
L_8093AA8: cyc -= 2; ADDS(r0, r0, r2);
L_8093AAA: cyc -= 2; w16(r4 + 50, r0);
L_8093AAC: cyc -= 2; r0 = rd8(r4 + 11);
L_8093AAE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8093AB0: cyc -= 2; ADDS(r0, r0, r1);
L_8093AB2: cyc -= 2; r2 = rd8(r0 + 0);
L_8093AB4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8093AB6: cyc -= 2; r0 &= r2; NZ(r0);
L_8093AB8: cyc -= 2; CMP(r0, 0x0u);
L_8093ABA: cyc -= 2; if (fz) goto L_8093AC4;
L_8093ABC: cyc -= 2; r0 = rd8(r4 + 24);
L_8093ABE: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8093AC0: cyc -= 2; r0 |= r1; NZ(r0);
L_8093AC2: cyc -= 2; w8(r4 + 24, r0);
L_8093AC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093AC6: cyc -= 2; r0 &= r2; NZ(r0);
L_8093AC8: cyc -= 2; CMP(r0, 0x0u);
L_8093ACA: cyc -= 2; if (fz) goto L_8093AD4;
L_8093ACC: cyc -= 2; r0 = rd8(r4 + 24);
L_8093ACE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8093AD0: cyc -= 2; r0 |= r1; NZ(r0);
L_8093AD2: cyc -= 2; w8(r4 + 24, r0);
L_8093AD4: cyc -= 2; r0 = rd8(r4 + 11);
L_8093AD6: cyc -= 2; CMP(r0, 0x3u);
L_8093AD8: cyc -= 2; if (fc && !fz) { pc = 0x8093B04u; goto out; }
L_8093ADA: cyc -= 2; r14 = 0x8000ADEu;
L_8093ADC: cyc -= 2; { u32 t = r14 + 954; r14 = 0x8093ADFu; pc = t & ~1u; goto out; }
L_8093ADE: cyc -= 2; r1 = 0x1FFFFu;
L_8093AE0: cyc -= 2; r1 &= r0; NZ(r1);
L_8093AE2: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8093AE4: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8093AE6: cyc -= 2; r0 |= r1; NZ(r0);
L_8093AE8: cyc -= 2; w32(r4 + 32, r0);
L_8093AEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093AEC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093AEE: cyc -= 2; w16(r4 + 36, r0);
L_8093AF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093AF2: cyc -= 2; r1 = 0x56u; NZ(r1);
L_8093AF4: cyc -= 2; r14 = 0x8003AF8u;
L_8093AF6: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x8093AF9u; pc = t & ~1u; goto out; }
L_8093AF8: cyc -= 2; { pc = 0x8093C5Eu; goto out; }
    pc = 0x8093AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7971(void)
{
    REGS();
    switch (pc) {
    case 0x8093B04u: goto L_8093B04;
    case 0x8093B06u: goto L_8093B06;
    case 0x8093B08u: goto L_8093B08;
    case 0x8093B0Au: goto L_8093B0A;
    case 0x8093B0Cu: goto L_8093B0C;
    case 0x8093B0Eu: goto L_8093B0E;
    case 0x8093B10u: goto L_8093B10;
    case 0x8093B12u: goto L_8093B12;
    case 0x8093B14u: goto L_8093B14;
    case 0x8093B16u: goto L_8093B16;
    case 0x8093B18u: goto L_8093B18;
    case 0x8093B1Au: goto L_8093B1A;
    case 0x8093B1Cu: goto L_8093B1C;
    case 0x8093B1Eu: goto L_8093B1E;
    case 0x8093B20u: goto L_8093B20;
    case 0x8093B22u: goto L_8093B22;
    case 0x8093B24u: goto L_8093B24;
    case 0x8093B26u: goto L_8093B26;
    case 0x8093B28u: goto L_8093B28;
    case 0x8093B2Au: goto L_8093B2A;
    case 0x8093B2Cu: goto L_8093B2C;
    case 0x8093B2Eu: goto L_8093B2E;
    case 0x8093B30u: goto L_8093B30;
    case 0x8093B32u: goto L_8093B32;
    case 0x8093B34u: goto L_8093B34;
    case 0x8093B36u: goto L_8093B36;
    case 0x8093B38u: goto L_8093B38;
    case 0x8093B3Au: goto L_8093B3A;
    case 0x8093B3Cu: goto L_8093B3C;
    case 0x8093B3Eu: goto L_8093B3E;
    case 0x8093B40u: goto L_8093B40;
    case 0x8093B42u: goto L_8093B42;
    case 0x8093B44u: goto L_8093B44;
    case 0x8093B46u: goto L_8093B46;
    case 0x8093B48u: goto L_8093B48;
    case 0x8093B4Au: goto L_8093B4A;
    case 0x8093B4Cu: goto L_8093B4C;
    case 0x8093B4Eu: goto L_8093B4E;
    case 0x8093B50u: goto L_8093B50;
    case 0x8093B52u: goto L_8093B52;
    case 0x8093B54u: goto L_8093B54;
    case 0x8093B56u: goto L_8093B56;
    case 0x8093B58u: goto L_8093B58;
    case 0x8093B5Au: goto L_8093B5A;
    case 0x8093B5Cu: goto L_8093B5C;
    case 0x8093B5Eu: goto L_8093B5E;
    case 0x8093B60u: goto L_8093B60;
    case 0x8093B62u: goto L_8093B62;
    case 0x8093B64u: goto L_8093B64;
    case 0x8093B66u: goto L_8093B66;
    case 0x8093B68u: goto L_8093B68;
    case 0x8093B6Au: goto L_8093B6A;
    case 0x8093B6Cu: goto L_8093B6C;
    case 0x8093B6Eu: goto L_8093B6E;
    case 0x8093B70u: goto L_8093B70;
    case 0x8093B72u: goto L_8093B72;
    case 0x8093B74u: goto L_8093B74;
    case 0x8093B76u: goto L_8093B76;
    case 0x8093B78u: goto L_8093B78;
    case 0x8093B7Au: goto L_8093B7A;
    case 0x8093B7Cu: goto L_8093B7C;
    case 0x8093B7Eu: goto L_8093B7E;
    case 0x8093B80u: goto L_8093B80;
    case 0x8093B82u: goto L_8093B82;
    case 0x8093B84u: goto L_8093B84;
    case 0x8093B86u: goto L_8093B86;
    case 0x8093B88u: goto L_8093B88;
    case 0x8093B8Au: goto L_8093B8A;
    case 0x8093B8Cu: goto L_8093B8C;
    case 0x8093B8Eu: goto L_8093B8E;
    case 0x8093B90u: goto L_8093B90;
    case 0x8093B92u: goto L_8093B92;
    case 0x8093B94u: goto L_8093B94;
    case 0x8093B96u: goto L_8093B96;
    case 0x8093B98u: goto L_8093B98;
    case 0x8093B9Au: goto L_8093B9A;
    case 0x8093B9Cu: goto L_8093B9C;
    case 0x8093B9Eu: goto L_8093B9E;
    case 0x8093BA0u: goto L_8093BA0;
    case 0x8093BA2u: goto L_8093BA2;
    case 0x8093BA4u: goto L_8093BA4;
    case 0x8093BA6u: goto L_8093BA6;
    case 0x8093BA8u: goto L_8093BA8;
    case 0x8093BAAu: goto L_8093BAA;
    case 0x8093BACu: goto L_8093BAC;
    case 0x8093BAEu: goto L_8093BAE;
    case 0x8093BB0u: goto L_8093BB0;
    case 0x8093BB2u: goto L_8093BB2;
    case 0x8093BB4u: goto L_8093BB4;
    case 0x8093BB6u: goto L_8093BB6;
    case 0x8093BB8u: goto L_8093BB8;
    case 0x8093BBAu: goto L_8093BBA;
    default: goto bad;
    }
L_8093B04: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8093B06: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8093B08: cyc -= 2; w32(r4 + 32, r0);
L_8093B0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093B0C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093B0E: cyc -= 2; w16(r4 + 36, r0);
L_8093B10: cyc -= 2; r14 = 0x8000B14u;
L_8093B12: cyc -= 2; { u32 t = r14 + 900; r14 = 0x8093B15u; pc = t & ~1u; goto out; }
L_8093B14: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8093B16: cyc -= 2; r0 &= r1; NZ(r0);
L_8093B18: cyc -= 2; r1 = rd8(r4 + 21);
L_8093B1A: cyc -= 2; r0 |= r1; NZ(r0);
L_8093B1C: cyc -= 2; w8(r4 + 21, r0);
L_8093B1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093B20: cyc -= 2; r1 = 0x57u; NZ(r1);
L_8093B22: cyc -= 2; r14 = 0x8003B26u;
L_8093B24: cyc -= 2; { u32 t = r14 + 2002; r14 = 0x8093B27u; pc = t & ~1u; goto out; }
L_8093B26: cyc -= 2; { pc = 0x8093C5Eu; goto out; }
L_8093B28: cyc -= 2; r0 = rd8(r4 + 11);
L_8093B2A: cyc -= 2; CMP(r0, 0x0u);
L_8093B2C: cyc -= 2; if (!fz) goto L_8093B46;
L_8093B2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093B30: cyc -= 2; r1 = 0x67u; NZ(r1);
L_8093B32: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8093B34: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8093B36: cyc -= 2; r14 = 0x80A1B3Au;
L_8093B38: cyc -= 2; { u32 t = r14 + 1642; r14 = 0x8093B3Bu; pc = t & ~1u; goto out; }
L_8093B3A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8093B3C: cyc -= 2; w32(r4 + 84, r1);
L_8093B3E: cyc -= 2; CMP(r1, 0x0u);
L_8093B40: cyc -= 2; if (fz) goto L_8093B46;
L_8093B42: cyc -= 2; r0 = ldr32(r4 + 80);
L_8093B44: cyc -= 2; w32(r1 + 84, r0);
L_8093B46: cyc -= 2; r0 = rd8(r4 + 11);
L_8093B48: cyc -= 2; CMP(r0, 0x80u);
L_8093B4A: cyc -= 2; if (!fz) goto L_8093B4E;
L_8093B4C: cyc -= 2; { pc = 0x8093C54u; goto out; }
L_8093B4E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093B50: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_8093B52: cyc -= 2; w8(r4 + 30, r0);
L_8093B54: cyc -= 2; r1 = rd8(r4 + 25);
L_8093B56: cyc -= 2; SUBS(r0, r0, 0x58u);
L_8093B58: cyc -= 2; r0 &= r1; NZ(r0);
L_8093B5A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8093B5C: cyc -= 2; r0 |= r1; NZ(r0);
L_8093B5E: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8093B60: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8093B62: cyc -= 2; w16(r4 + 36, r1);
L_8093B64: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8093B66: cyc -= 2; r0 |= r1; NZ(r0);
L_8093B68: cyc -= 2; w8(r4 + 25, r0);
L_8093B6A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8093B6C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8093B6E: cyc -= 2; r0 = rd8(r3 + 0);
L_8093B70: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8093B72: cyc -= 2; r0 |= r1; NZ(r0);
L_8093B74: cyc -= 2; w8(r3 + 0, r0);
L_8093B76: cyc -= 2; r0 = rd8(r4 + 25);
L_8093B78: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8093B7A: cyc -= 2; r0 |= r1; NZ(r0);
L_8093B7C: cyc -= 2; w8(r4 + 25, r0);
L_8093B7E: cyc -= 2; r0 = rd8(r4 + 11);
L_8093B80: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8093B82: cyc -= 2; r1 = 0x8122138u;
L_8093B84: cyc -= 2; ADDS(r3, r0, r1);
L_8093B86: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8093B88: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8093B8A: cyc -= 2; r1 = ldr16(r4 + 46);
L_8093B8C: cyc -= 2; ADDS(r0, r0, r1);
L_8093B8E: cyc -= 2; w16(r4 + 46, r0);
L_8093B90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093B92: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8093B94: cyc -= 2; r1 = ldr16(r4 + 50);
L_8093B96: cyc -= 2; ADDS(r0, r0, r1);
L_8093B98: cyc -= 2; w16(r4 + 50, r0);
L_8093B9A: cyc -= 2; r0 = rd8(r3 + 2);
L_8093B9C: cyc -= 2; w8(r4 + 14, r0);
L_8093B9E: cyc -= 2; r0 = rd8(r3 + 3);
L_8093BA0: cyc -= 2; w8(r4 + 15, r0);
L_8093BA2: cyc -= 2; r0 = 0xCEu; NZ(r0);
L_8093BA4: cyc -= 2; w32(r4 + 124, r0);
L_8093BA6: cyc -= 2; w32(r4 + 116, r2);
L_8093BA8: cyc -= 2; r1 = rd8(r3 + 4);
L_8093BAA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8093BAC: cyc -= 2; r0 &= r1; NZ(r0);
L_8093BAE: cyc -= 2; CMP(r0, 0x0u);
L_8093BB0: cyc -= 2; if (fz) { pc = 0x8093BC0u; goto out; }
L_8093BB2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093BB4: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8093BB6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8093BB8: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8093BBA: cyc -= 2; { pc = 0x8093BC8u; goto out; }
    pc = 0x8093BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7972(void)
{
    REGS();
    switch (pc) {
    case 0x8093BC0u: goto L_8093BC0;
    case 0x8093BC2u: goto L_8093BC2;
    case 0x8093BC4u: goto L_8093BC4;
    case 0x8093BC6u: goto L_8093BC6;
    case 0x8093BC8u: goto L_8093BC8;
    case 0x8093BCAu: goto L_8093BCA;
    case 0x8093BCCu: goto L_8093BCC;
    case 0x8093BCEu: goto L_8093BCE;
    case 0x8093BD0u: goto L_8093BD0;
    case 0x8093BD2u: goto L_8093BD2;
    case 0x8093BD4u: goto L_8093BD4;
    case 0x8093BD6u: goto L_8093BD6;
    case 0x8093BD8u: goto L_8093BD8;
    case 0x8093BDAu: goto L_8093BDA;
    case 0x8093BDCu: goto L_8093BDC;
    case 0x8093BDEu: goto L_8093BDE;
    case 0x8093BE0u: goto L_8093BE0;
    case 0x8093BE2u: goto L_8093BE2;
    case 0x8093BE4u: goto L_8093BE4;
    case 0x8093BE6u: goto L_8093BE6;
    case 0x8093BE8u: goto L_8093BE8;
    case 0x8093BEAu: goto L_8093BEA;
    case 0x8093BECu: goto L_8093BEC;
    case 0x8093BEEu: goto L_8093BEE;
    case 0x8093BF0u: goto L_8093BF0;
    case 0x8093BF2u: goto L_8093BF2;
    case 0x8093BF4u: goto L_8093BF4;
    case 0x8093BF6u: goto L_8093BF6;
    case 0x8093BF8u: goto L_8093BF8;
    case 0x8093BFAu: goto L_8093BFA;
    case 0x8093BFCu: goto L_8093BFC;
    case 0x8093BFEu: goto L_8093BFE;
    case 0x8093C00u: goto L_8093C00;
    case 0x8093C02u: goto L_8093C02;
    case 0x8093C04u: goto L_8093C04;
    case 0x8093C06u: goto L_8093C06;
    case 0x8093C08u: goto L_8093C08;
    case 0x8093C0Au: goto L_8093C0A;
    case 0x8093C0Cu: goto L_8093C0C;
    case 0x8093C0Eu: goto L_8093C0E;
    case 0x8093C10u: goto L_8093C10;
    case 0x8093C12u: goto L_8093C12;
    case 0x8093C14u: goto L_8093C14;
    case 0x8093C16u: goto L_8093C16;
    case 0x8093C18u: goto L_8093C18;
    case 0x8093C1Au: goto L_8093C1A;
    case 0x8093C1Cu: goto L_8093C1C;
    case 0x8093C1Eu: goto L_8093C1E;
    case 0x8093C20u: goto L_8093C20;
    case 0x8093C22u: goto L_8093C22;
    case 0x8093C24u: goto L_8093C24;
    case 0x8093C26u: goto L_8093C26;
    case 0x8093C28u: goto L_8093C28;
    case 0x8093C2Au: goto L_8093C2A;
    case 0x8093C2Cu: goto L_8093C2C;
    case 0x8093C2Eu: goto L_8093C2E;
    case 0x8093C30u: goto L_8093C30;
    case 0x8093C32u: goto L_8093C32;
    case 0x8093C34u: goto L_8093C34;
    case 0x8093C36u: goto L_8093C36;
    case 0x8093C38u: goto L_8093C38;
    case 0x8093C3Au: goto L_8093C3A;
    case 0x8093C3Cu: goto L_8093C3C;
    case 0x8093C3Eu: goto L_8093C3E;
    case 0x8093C40u: goto L_8093C40;
    case 0x8093C42u: goto L_8093C42;
    case 0x8093C44u: goto L_8093C44;
    case 0x8093C46u: goto L_8093C46;
    case 0x8093C48u: goto L_8093C48;
    case 0x8093C4Au: goto L_8093C4A;
    case 0x8093C4Cu: goto L_8093C4C;
    default: goto bad;
    }
L_8093BC0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093BC2: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8093BC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093BC6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093BC8: cyc -= 2; w16(r1 + 0, r0);
L_8093BCA: cyc -= 2; r1 = rd8(r3 + 4);
L_8093BCC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093BCE: cyc -= 2; r0 &= r1; NZ(r0);
L_8093BD0: cyc -= 2; CMP(r0, 0x0u);
L_8093BD2: cyc -= 2; if (fz) goto L_8093BDE;
L_8093BD4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093BD6: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8093BD8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8093BDA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8093BDC: cyc -= 2; goto L_8093BE6;
L_8093BDE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093BE0: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8093BE2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093BE4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093BE6: cyc -= 2; w16(r1 + 0, r0);
L_8093BE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093BEA: cyc -= 2; r14 = 0x806EBEEu;
L_8093BEC: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8093BEFu; pc = t & ~1u; goto out; }
L_8093BEE: cyc -= 2; CMP(r0, 0x0u);
L_8093BF0: cyc -= 2; if (fz) { pc = 0x8093C5Eu; goto out; }
L_8093BF2: cyc -= 2; r2 = ldr32(r4 + 72);
L_8093BF4: cyc -= 2; r1 = 0x80FC82Cu;
L_8093BF6: cyc -= 2; r0 = rd8(r1 + 0);
L_8093BF8: cyc -= 2; w8(r2 + 0, r0);
L_8093BFA: cyc -= 2; r2 = ldr32(r4 + 72);
L_8093BFC: cyc -= 2; r0 = rd8(r1 + 1);
L_8093BFE: cyc -= 2; w8(r2 + 1, r0);
L_8093C00: cyc -= 2; r2 = ldr32(r4 + 72);
L_8093C02: cyc -= 2; r0 = rd8(r1 + 2);
L_8093C04: cyc -= 2; w8(r2 + 2, r0);
L_8093C06: cyc -= 2; r2 = ldr32(r4 + 72);
L_8093C08: cyc -= 2; r0 = rd8(r1 + 3);
L_8093C0A: cyc -= 2; w8(r2 + 3, r0);
L_8093C0C: cyc -= 2; r2 = ldr32(r4 + 72);
L_8093C0E: cyc -= 2; r0 = rd8(r1 + 4);
L_8093C10: cyc -= 2; w8(r2 + 4, r0);
L_8093C12: cyc -= 2; r2 = ldr32(r4 + 72);
L_8093C14: cyc -= 2; r0 = rd8(r1 + 5);
L_8093C16: cyc -= 2; w8(r2 + 5, r0);
L_8093C18: cyc -= 2; r2 = ldr32(r4 + 72);
L_8093C1A: cyc -= 2; r0 = rd8(r1 + 6);
L_8093C1C: cyc -= 2; w8(r2 + 6, r0);
L_8093C1E: cyc -= 2; r2 = ldr32(r4 + 72);
L_8093C20: cyc -= 2; r0 = rd8(r1 + 7);
L_8093C22: cyc -= 2; w8(r2 + 7, r0);
L_8093C24: cyc -= 2; r1 = rd8(r4 + 16);
L_8093C26: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093C28: cyc -= 2; r0 |= r1; NZ(r0);
L_8093C2A: cyc -= 2; w8(r4 + 16, r0);
L_8093C2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093C2E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8093C30: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8093C32: cyc -= 2; w8(r1 + 0, r0);
L_8093C34: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8093C36: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8093C38: cyc -= 2; w8(r1 + 0, r0);
L_8093C3A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8093C3C: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8093C3E: cyc -= 2; w8(r1 + 0, r0);
L_8093C40: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8093C42: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_8093C44: cyc -= 2; w8(r1 + 0, r0);
L_8093C46: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8093C48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093C4A: cyc -= 2; w8(r1 + 0, r0);
L_8093C4C: cyc -= 2; { pc = 0x8093C5Eu; goto out; }
    pc = 0x8093C4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7973(void)
{
    REGS();
    switch (pc) {
    case 0x8093C54u: goto L_8093C54;
    case 0x8093C56u: goto L_8093C56;
    case 0x8093C58u: goto L_8093C58;
    case 0x8093C5Au: goto L_8093C5A;
    case 0x8093C5Cu: goto L_8093C5C;
    case 0x8093C5Eu: goto L_8093C5E;
    case 0x8093C60u: goto L_8093C60;
    case 0x8093C62u: goto L_8093C62;
    case 0x8093C64u: goto L_8093C64;
    case 0x8093C66u: goto L_8093C66;
    case 0x8093C68u: goto L_8093C68;
    default: goto bad;
    }
L_8093C54: cyc -= 2; r1 = rd8(r4 + 24);
L_8093C56: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8093C58: cyc -= 2; SUBS(r0, 0u, r0);
L_8093C5A: cyc -= 2; r0 &= r1; NZ(r0);
L_8093C5C: cyc -= 2; w8(r4 + 24, r0);
L_8093C5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093C60: cyc -= 2; w8(r4 + 12, r0);
L_8093C62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093C64: cyc -= 2; r14 = 0x8093C68u;
L_8093C66: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8093C69u; pc = t & ~1u; goto out; }
L_8093C68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7974(void)
{
    REGS();
    switch (pc) {
    case 0x8093C6Cu: goto L_8093C6C;
    case 0x8093C6Eu: goto L_8093C6E;
    case 0x8093C70u: goto L_8093C70;
    case 0x8093C72u: goto L_8093C72;
    case 0x8093C74u: goto L_8093C74;
    case 0x8093C76u: goto L_8093C76;
    case 0x8093C78u: goto L_8093C78;
    case 0x8093C7Au: goto L_8093C7A;
    case 0x8093C7Cu: goto L_8093C7C;
    case 0x8093C7Eu: goto L_8093C7E;
    case 0x8093C80u: goto L_8093C80;
    case 0x8093C82u: goto L_8093C82;
    case 0x8093C84u: goto L_8093C84;
    case 0x8093C86u: goto L_8093C86;
    case 0x8093C88u: goto L_8093C88;
    case 0x8093C8Au: goto L_8093C8A;
    case 0x8093C8Cu: goto L_8093C8C;
    case 0x8093C8Eu: goto L_8093C8E;
    case 0x8093C90u: goto L_8093C90;
    case 0x8093C92u: goto L_8093C92;
    case 0x8093C94u: goto L_8093C94;
    case 0x8093C96u: goto L_8093C96;
    case 0x8093C98u: goto L_8093C98;
    case 0x8093C9Au: goto L_8093C9A;
    case 0x8093C9Cu: goto L_8093C9C;
    case 0x8093C9Eu: goto L_8093C9E;
    case 0x8093CA0u: goto L_8093CA0;
    case 0x8093CA2u: goto L_8093CA2;
    case 0x8093CA4u: goto L_8093CA4;
    case 0x8093CA6u: goto L_8093CA6;
    case 0x8093CA8u: goto L_8093CA8;
    case 0x8093CAAu: goto L_8093CAA;
    case 0x8093CACu: goto L_8093CAC;
    case 0x8093CAEu: goto L_8093CAE;
    case 0x8093CB0u: goto L_8093CB0;
    case 0x8093CB2u: goto L_8093CB2;
    case 0x8093CB4u: goto L_8093CB4;
    case 0x8093CB6u: goto L_8093CB6;
    case 0x8093CB8u: goto L_8093CB8;
    case 0x8093CBAu: goto L_8093CBA;
    case 0x8093CBCu: goto L_8093CBC;
    case 0x8093CBEu: goto L_8093CBE;
    case 0x8093CC0u: goto L_8093CC0;
    case 0x8093CC2u: goto L_8093CC2;
    case 0x8093CC4u: goto L_8093CC4;
    case 0x8093CC6u: goto L_8093CC6;
    case 0x8093CC8u: goto L_8093CC8;
    case 0x8093CCAu: goto L_8093CCA;
    case 0x8093CCCu: goto L_8093CCC;
    case 0x8093CCEu: goto L_8093CCE;
    case 0x8093CD0u: goto L_8093CD0;
    case 0x8093CD2u: goto L_8093CD2;
    case 0x8093CD4u: goto L_8093CD4;
    case 0x8093CD6u: goto L_8093CD6;
    case 0x8093CD8u: goto L_8093CD8;
    case 0x8093CDAu: goto L_8093CDA;
    case 0x8093CDCu: goto L_8093CDC;
    case 0x8093CDEu: goto L_8093CDE;
    case 0x8093CE0u: goto L_8093CE0;
    case 0x8093CE2u: goto L_8093CE2;
    case 0x8093CE4u: goto L_8093CE4;
    case 0x8093CE6u: goto L_8093CE6;
    case 0x8093CE8u: goto L_8093CE8;
    case 0x8093CEAu: goto L_8093CEA;
    case 0x8093CECu: goto L_8093CEC;
    case 0x8093CEEu: goto L_8093CEE;
    case 0x8093CF0u: goto L_8093CF0;
    case 0x8093CF2u: goto L_8093CF2;
    case 0x8093CF4u: goto L_8093CF4;
    default: goto bad;
    }
L_8093C6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8093C6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093C70: cyc -= 2; r0 = rd8(r4 + 10);
L_8093C72: cyc -= 2; CMP(r0, 0x0u);
L_8093C74: cyc -= 2; if (fz) goto L_8093C7C;
L_8093C76: cyc -= 2; CMP(r0, 0x1u);
L_8093C78: cyc -= 2; if (fz) goto L_8093CAC;
L_8093C7A: cyc -= 2; goto L_8093CF4;
L_8093C7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093C7E: cyc -= 2; r14 = 0x8003C82u;
L_8093C80: cyc -= 2; { u32 t = r14 + 1674; r14 = 0x8093C83u; pc = t & ~1u; goto out; }
L_8093C82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093C84: cyc -= 2; r14 = 0x806EC88u;
L_8093C86: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8093C89u; pc = t & ~1u; goto out; }
L_8093C88: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8093C8A: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8093C8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093C8E: cyc -= 2; r14 = 0x8003C92u;
L_8093C90: cyc -= 2; { u32 t = r14 + 970; r14 = 0x8093C93u; pc = t & ~1u; goto out; }
L_8093C92: cyc -= 2; CMP(r0, 0x0u);
L_8093C94: cyc -= 2; if (!fz) goto L_8093CF4;
L_8093C96: cyc -= 2; r0 = rd8(r4 + 11);
L_8093C98: cyc -= 2; CMP(r0, 0x3u);
L_8093C9A: cyc -= 2; if (fc && !fz) goto L_8093CA6;
L_8093C9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093C9E: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8093CA0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093CA2: cyc -= 2; r14 = 0x80A1CA6u;
L_8093CA4: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8093CA7u; pc = t & ~1u; goto out; }
L_8093CA6: cyc -= 2; r14 = 0x805DCAAu;
L_8093CA8: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x8093CABu; pc = t & ~1u; goto out; }
L_8093CAA: cyc -= 2; goto L_8093CF4;
L_8093CAC: cyc -= 2; r1 = rd8(r4 + 11);
L_8093CAE: cyc -= 2; CMP(r1, 0x80u);
L_8093CB0: cyc -= 2; if (fz) goto L_8093CDE;
L_8093CB2: cyc -= 2; r0 = ldr32(r4 + 124);
L_8093CB4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8093CB6: cyc -= 2; w32(r4 + 124, r0);
L_8093CB8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8093CBA: cyc -= 2; SUBS(r1, 0u, r1);
L_8093CBC: cyc -= 2; CMP(r0, r1);
L_8093CBE: cyc -= 2; if (!fz) goto L_8093CCA;
L_8093CC0: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8093CC2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8093CC4: cyc -= 2; w32(r4 + 124, r0);
L_8093CC6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8093CC8: cyc -= 2; w8(r4 + 12, r0);
L_8093CCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093CCC: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8093CCE: cyc -= 2; r1 = ldr16(r0 + 0);
L_8093CD0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8093CD2: cyc -= 2; r2 = ldr16(r0 + 0);
L_8093CD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093CD6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8093CD8: cyc -= 2; r14 = 0x805DCDCu;
L_8093CDA: cyc -= 2; { u32 t = r14 + 2632; r14 = 0x8093CDDu; pc = t & ~1u; goto out; }
L_8093CDC: cyc -= 2; goto L_8093CF4;
L_8093CDE: cyc -= 2; r0 = ldr32(r4 + 84);
L_8093CE0: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8093CE2: cyc -= 2; r0 = rd8(r0 + 0);
L_8093CE4: cyc -= 2; r1 &= r0; NZ(r1);
L_8093CE6: cyc -= 2; CMP(r1, 0x0u);
L_8093CE8: cyc -= 2; if (!fz) goto L_8093CEE;
L_8093CEA: cyc -= 2; r14 = 0x805DCEEu;
L_8093CEC: cyc -= 2; { u32 t = r14 + 1306; r14 = 0x8093CEFu; pc = t & ~1u; goto out; }
L_8093CEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093CF0: cyc -= 2; r14 = 0x8093CF4u;
L_8093CF2: cyc -= 2; { u32 t = r14 + 576; r14 = 0x8093CF5u; pc = t & ~1u; goto out; }
L_8093CF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7975(void)
{
    REGS();
    switch (pc) {
    case 0x8093CF8u: goto L_8093CF8;
    case 0x8093CFAu: goto L_8093CFA;
    case 0x8093CFCu: goto L_8093CFC;
    case 0x8093CFEu: goto L_8093CFE;
    case 0x8093D00u: goto L_8093D00;
    case 0x8093D02u: goto L_8093D02;
    case 0x8093D04u: goto L_8093D04;
    case 0x8093D06u: goto L_8093D06;
    case 0x8093D08u: goto L_8093D08;
    case 0x8093D0Au: goto L_8093D0A;
    case 0x8093D0Cu: goto L_8093D0C;
    case 0x8093D0Eu: goto L_8093D0E;
    case 0x8093D10u: goto L_8093D10;
    case 0x8093D12u: goto L_8093D12;
    case 0x8093D14u: goto L_8093D14;
    case 0x8093D16u: goto L_8093D16;
    case 0x8093D18u: goto L_8093D18;
    case 0x8093D1Au: goto L_8093D1A;
    case 0x8093D1Cu: goto L_8093D1C;
    case 0x8093D1Eu: goto L_8093D1E;
    case 0x8093D20u: goto L_8093D20;
    case 0x8093D22u: goto L_8093D22;
    case 0x8093D24u: goto L_8093D24;
    case 0x8093D26u: goto L_8093D26;
    case 0x8093D28u: goto L_8093D28;
    case 0x8093D2Au: goto L_8093D2A;
    case 0x8093D2Cu: goto L_8093D2C;
    case 0x8093D2Eu: goto L_8093D2E;
    case 0x8093D30u: goto L_8093D30;
    case 0x8093D32u: goto L_8093D32;
    case 0x8093D34u: goto L_8093D34;
    case 0x8093D36u: goto L_8093D36;
    case 0x8093D38u: goto L_8093D38;
    case 0x8093D3Au: goto L_8093D3A;
    case 0x8093D3Cu: goto L_8093D3C;
    case 0x8093D3Eu: goto L_8093D3E;
    case 0x8093D40u: goto L_8093D40;
    case 0x8093D42u: goto L_8093D42;
    case 0x8093D44u: goto L_8093D44;
    case 0x8093D46u: goto L_8093D46;
    case 0x8093D48u: goto L_8093D48;
    case 0x8093D4Au: goto L_8093D4A;
    case 0x8093D4Cu: goto L_8093D4C;
    case 0x8093D4Eu: goto L_8093D4E;
    case 0x8093D50u: goto L_8093D50;
    case 0x8093D52u: goto L_8093D52;
    case 0x8093D54u: goto L_8093D54;
    case 0x8093D56u: goto L_8093D56;
    case 0x8093D58u: goto L_8093D58;
    case 0x8093D5Au: goto L_8093D5A;
    case 0x8093D5Cu: goto L_8093D5C;
    case 0x8093D5Eu: goto L_8093D5E;
    case 0x8093D60u: goto L_8093D60;
    case 0x8093D62u: goto L_8093D62;
    case 0x8093D64u: goto L_8093D64;
    case 0x8093D66u: goto L_8093D66;
    case 0x8093D68u: goto L_8093D68;
    case 0x8093D6Au: goto L_8093D6A;
    case 0x8093D6Cu: goto L_8093D6C;
    case 0x8093D6Eu: goto L_8093D6E;
    case 0x8093D70u: goto L_8093D70;
    case 0x8093D72u: goto L_8093D72;
    case 0x8093D74u: goto L_8093D74;
    case 0x8093D76u: goto L_8093D76;
    case 0x8093D78u: goto L_8093D78;
    case 0x8093D7Au: goto L_8093D7A;
    case 0x8093D7Cu: goto L_8093D7C;
    case 0x8093D7Eu: goto L_8093D7E;
    case 0x8093D80u: goto L_8093D80;
    case 0x8093D82u: goto L_8093D82;
    case 0x8093D84u: goto L_8093D84;
    case 0x8093D86u: goto L_8093D86;
    case 0x8093D88u: goto L_8093D88;
    case 0x8093D8Au: goto L_8093D8A;
    case 0x8093D8Cu: goto L_8093D8C;
    case 0x8093D8Eu: goto L_8093D8E;
    case 0x8093D90u: goto L_8093D90;
    case 0x8093D92u: goto L_8093D92;
    case 0x8093D94u: goto L_8093D94;
    case 0x8093D96u: goto L_8093D96;
    case 0x8093D98u: goto L_8093D98;
    case 0x8093D9Au: goto L_8093D9A;
    case 0x8093D9Cu: goto L_8093D9C;
    case 0x8093D9Eu: goto L_8093D9E;
    case 0x8093DA0u: goto L_8093DA0;
    case 0x8093DA2u: goto L_8093DA2;
    default: goto bad;
    }
L_8093CF8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8093CFA: cyc -= 2; r7 = r8_;
L_8093CFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8093CFE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8093D00: cyc -= 2; ADDS(r3, r6, 0x0u);
L_8093D02: cyc -= 2; ADDS(r3, r3, 0x82u);
L_8093D04: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8093D06: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8093D08: cyc -= 2; CMP(r0, 0x0u);
L_8093D0A: cyc -= 2; if (fn == fv) goto L_8093D26;
L_8093D0C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8093D0E: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8093D10: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8093D12: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8093D14: cyc -= 2; r0 = ldr32(r1 + 0);
L_8093D16: cyc -= 2; ADDS(r0, r0, r2);
L_8093D18: cyc -= 2; w32(r1 + 0, r0);
L_8093D1A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093D1C: cyc -= 2; r0 = ldrsh(r3 + r2);
L_8093D1E: cyc -= 2; SUBS(r0, 0u, r0);
L_8093D20: cyc -= 2; r8_ = r0;
L_8093D22: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8093D24: cyc -= 2; goto L_8093D3A;
L_8093D26: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093D28: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8093D2A: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8093D2C: cyc -= 2; r2 = ldrsh(r6 + r1);
L_8093D2E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8093D30: cyc -= 2; SUBS(r1, r1, r2);
L_8093D32: cyc -= 2; w32(r0 + 0, r1);
L_8093D34: cyc -= 2; r3 = ldr16(r3 + 0);
L_8093D36: cyc -= 2; r8_ = r3;
L_8093D38: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8093D3A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093D3C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8093D3E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093D40: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8093D42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093D44: cyc -= 2; CMP(r1, 0x0u);
L_8093D46: cyc -= 2; if (fn == fv) goto L_8093D60;
L_8093D48: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8093D4A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8093D4C: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8093D4E: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8093D50: cyc -= 2; r0 = ldr32(r1 + 0);
L_8093D52: cyc -= 2; ADDS(r0, r0, r2);
L_8093D54: cyc -= 2; w32(r1 + 0, r0);
L_8093D56: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093D58: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8093D5A: cyc -= 2; SUBS(r7, 0u, r0);
L_8093D5C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8093D5E: cyc -= 2; goto L_8093D72;
L_8093D60: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093D62: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8093D64: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8093D66: cyc -= 2; r2 = ldrsh(r6 + r1);
L_8093D68: cyc -= 2; r1 = ldr32(r0 + 0);
L_8093D6A: cyc -= 2; SUBS(r1, r1, r2);
L_8093D6C: cyc -= 2; w32(r0 + 0, r1);
L_8093D6E: cyc -= 2; r7 = ldr16(r4 + 0);
L_8093D70: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8093D72: cyc -= 2; r2 = ldr16(r6 + 36);
L_8093D74: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8093D76: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8093D78: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093D7A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8093D7C: cyc -= 2; CMP(r1, r0);
L_8093D7E: cyc -= 2; if (fz || fn != fv) goto L_8093D86;
L_8093D80: cyc -= 2; r1 = 0xFFFFFF00u;
L_8093D82: cyc -= 2; ADDS(r0, r2, r1);
L_8093D84: cyc -= 2; w16(r6 + 36, r0);
L_8093D86: cyc -= 2; r0 = ldr32(r6 + 124);
L_8093D88: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8093D8A: cyc -= 2; w32(r6 + 124, r0);
L_8093D8C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8093D8E: cyc -= 2; SUBS(r1, 0u, r1);
L_8093D90: cyc -= 2; CMP(r0, r1);
L_8093D92: cyc -= 2; if (!fz) { pc = 0x8093DA8u; goto out; }
L_8093D94: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8093D96: cyc -= 2; w16(r5 + 0, r0);
L_8093D98: cyc -= 2; w16(r3 + 0, r0);
L_8093D9A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8093D9C: cyc -= 2; w8(r6 + 12, r0);
L_8093D9E: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8093DA0: cyc -= 2; w32(r6 + 124, r0);
L_8093DA2: cyc -= 2; { pc = 0x8093DD4u; goto out; }
    pc = 0x8093DA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7976(void)
{
    REGS();
    switch (pc) {
    case 0x8093DA8u: goto L_8093DA8;
    case 0x8093DAAu: goto L_8093DAA;
    case 0x8093DACu: goto L_8093DAC;
    case 0x8093DAEu: goto L_8093DAE;
    case 0x8093DB0u: goto L_8093DB0;
    case 0x8093DB2u: goto L_8093DB2;
    case 0x8093DB4u: goto L_8093DB4;
    case 0x8093DB6u: goto L_8093DB6;
    case 0x8093DB8u: goto L_8093DB8;
    case 0x8093DBAu: goto L_8093DBA;
    case 0x8093DBCu: goto L_8093DBC;
    case 0x8093DBEu: goto L_8093DBE;
    case 0x8093DC0u: goto L_8093DC0;
    case 0x8093DC2u: goto L_8093DC2;
    case 0x8093DC4u: goto L_8093DC4;
    case 0x8093DC6u: goto L_8093DC6;
    case 0x8093DC8u: goto L_8093DC8;
    case 0x8093DCAu: goto L_8093DCA;
    case 0x8093DCCu: goto L_8093DCC;
    case 0x8093DCEu: goto L_8093DCE;
    case 0x8093DD0u: goto L_8093DD0;
    case 0x8093DD2u: goto L_8093DD2;
    case 0x8093DD4u: goto L_8093DD4;
    case 0x8093DD6u: goto L_8093DD6;
    case 0x8093DD8u: goto L_8093DD8;
    case 0x8093DDAu: goto L_8093DDA;
    case 0x8093DDCu: goto L_8093DDC;
    case 0x8093DDEu: goto L_8093DDE;
    case 0x8093DE0u: goto L_8093DE0;
    case 0x8093DE2u: goto L_8093DE2;
    case 0x8093DE4u: goto L_8093DE4;
    case 0x8093DE6u: goto L_8093DE6;
    case 0x8093DE8u: goto L_8093DE8;
    case 0x8093DEAu: goto L_8093DEA;
    case 0x8093DECu: goto L_8093DEC;
    case 0x8093DEEu: goto L_8093DEE;
    case 0x8093DF0u: goto L_8093DF0;
    case 0x8093DF2u: goto L_8093DF2;
    case 0x8093DF4u: goto L_8093DF4;
    case 0x8093DF6u: goto L_8093DF6;
    case 0x8093DF8u: goto L_8093DF8;
    case 0x8093DFAu: goto L_8093DFA;
    case 0x8093DFCu: goto L_8093DFC;
    case 0x8093DFEu: goto L_8093DFE;
    case 0x8093E00u: goto L_8093E00;
    case 0x8093E02u: goto L_8093E02;
    case 0x8093E04u: goto L_8093E04;
    case 0x8093E06u: goto L_8093E06;
    case 0x8093E08u: goto L_8093E08;
    case 0x8093E0Au: goto L_8093E0A;
    case 0x8093E0Cu: goto L_8093E0C;
    case 0x8093E0Eu: goto L_8093E0E;
    case 0x8093E10u: goto L_8093E10;
    default: goto bad;
    }
L_8093DA8: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8093DAA: cyc -= 2; ADDS(r5, r5, 0x82u);
L_8093DAC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093DAE: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8093DB0: cyc -= 2; r3 = rd8(r6 + 14);
L_8093DB2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093DB4: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8093DB6: cyc -= 2; r14 = 0x806EDBAu;
L_8093DB8: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8093DBBu; pc = t & ~1u; goto out; }
L_8093DBA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8093DBC: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8093DBE: cyc -= 2; r3 = rd8(r6 + 15);
L_8093DC0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093DC2: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8093DC4: cyc -= 2; r14 = 0x806EDC8u;
L_8093DC6: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x8093DC9u; pc = t & ~1u; goto out; }
L_8093DC8: cyc -= 2; r1 = ldr16(r5 + 0);
L_8093DCA: cyc -= 2; r2 = ldr16(r4 + 0);
L_8093DCC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093DCE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8093DD0: cyc -= 2; r14 = 0x805DDD4u;
L_8093DD2: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x8093DD5u; pc = t & ~1u; goto out; }
L_8093DD4: cyc -= 2; r5 = ldr32(r6 + 72);
L_8093DD6: cyc -= 2; CMP(r5, 0x0u);
L_8093DD8: cyc -= 2; if (fz) goto L_8093E0C;
L_8093DDA: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8093DDC: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
L_8093DDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093DE0: cyc -= 2; r1 = r8_;
L_8093DE2: cyc -= 2; r14 = 0x8000DE6u;
L_8093DE4: cyc -= 2; { u32 t = r14 + 322; r14 = 0x8093DE7u; pc = t & ~1u; goto out; }
L_8093DE6: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8093DE8: cyc -= 2; w8(r5 + 6, r0);
L_8093DEA: cyc -= 2; r5 = ldr32(r6 + 72);
L_8093DEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093DEE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8093DF0: cyc -= 2; r14 = 0x8000DF4u;
L_8093DF2: cyc -= 2; { u32 t = r14 + 308; r14 = 0x8093DF5u; pc = t & ~1u; goto out; }
L_8093DF4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8093DF6: cyc -= 2; w8(r5 + 7, r0);
L_8093DF8: cyc -= 2; r1 = ldr32(r6 + 72);
L_8093DFA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093DFC: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8093DFE: cyc -= 2; r0 = rd8(r0 + 0);
L_8093E00: cyc -= 2; w8(r1 + 0, r0);
L_8093E02: cyc -= 2; r1 = ldr32(r6 + 72);
L_8093E04: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093E06: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8093E08: cyc -= 2; r0 = rd8(r0 + 0);
L_8093E0A: cyc -= 2; w8(r1 + 1, r0);
L_8093E0C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8093E0E: cyc -= 2; r8_ = r3;
L_8093E10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093E12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7977(void)
{
    REGS();
    switch (pc) {
    case 0x8093E14u: goto L_8093E14;
    case 0x8093E16u: goto L_8093E16;
    case 0x8093E18u: goto L_8093E18;
    case 0x8093E1Au: goto L_8093E1A;
    case 0x8093E1Cu: goto L_8093E1C;
    case 0x8093E1Eu: goto L_8093E1E;
    case 0x8093E20u: goto L_8093E20;
    case 0x8093E22u: goto L_8093E22;
    case 0x8093E24u: goto L_8093E24;
    case 0x8093E26u: goto L_8093E26;
    case 0x8093E28u: goto L_8093E28;
    case 0x8093E2Au: goto L_8093E2A;
    case 0x8093E2Cu: goto L_8093E2C;
    case 0x8093E2Eu: goto L_8093E2E;
    case 0x8093E30u: goto L_8093E30;
    case 0x8093E32u: goto L_8093E32;
    case 0x8093E34u: goto L_8093E34;
    case 0x8093E36u: goto L_8093E36;
    case 0x8093E38u: goto L_8093E38;
    case 0x8093E3Au: goto L_8093E3A;
    case 0x8093E3Cu: goto L_8093E3C;
    case 0x8093E3Eu: goto L_8093E3E;
    case 0x8093E40u: goto L_8093E40;
    default: goto bad;
    }
L_8093E14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8093E16: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8093E18: cyc -= 2; r0 = ldr32(r3 + 124);
L_8093E1A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8093E1C: cyc -= 2; w32(r3 + 124, r0);
L_8093E1E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8093E20: cyc -= 2; SUBS(r1, 0u, r1);
L_8093E22: cyc -= 2; CMP(r0, r1);
L_8093E24: cyc -= 2; if (!fz) goto L_8093E2E;
L_8093E26: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8093E28: cyc -= 2; w8(r3 + 12, r0);
L_8093E2A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8093E2C: cyc -= 2; w32(r3 + 124, r0);
L_8093E2E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8093E30: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8093E32: cyc -= 2; r1 = ldr16(r0 + 0);
L_8093E34: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8093E36: cyc -= 2; r2 = ldr16(r0 + 0);
L_8093E38: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8093E3A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8093E3C: cyc -= 2; r14 = 0x805DE40u;
L_8093E3E: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8093E41u; pc = t & ~1u; goto out; }
L_8093E40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7978(void)
{
    REGS();
    switch (pc) {
    case 0x8093E44u: goto L_8093E44;
    case 0x8093E46u: goto L_8093E46;
    case 0x8093E48u: goto L_8093E48;
    case 0x8093E4Au: goto L_8093E4A;
    case 0x8093E4Cu: goto L_8093E4C;
    case 0x8093E4Eu: goto L_8093E4E;
    case 0x8093E50u: goto L_8093E50;
    case 0x8093E52u: goto L_8093E52;
    case 0x8093E54u: goto L_8093E54;
    case 0x8093E56u: goto L_8093E56;
    case 0x8093E58u: goto L_8093E58;
    case 0x8093E5Au: goto L_8093E5A;
    case 0x8093E5Cu: goto L_8093E5C;
    case 0x8093E5Eu: goto L_8093E5E;
    case 0x8093E60u: goto L_8093E60;
    case 0x8093E62u: goto L_8093E62;
    case 0x8093E64u: goto L_8093E64;
    case 0x8093E66u: goto L_8093E66;
    case 0x8093E68u: goto L_8093E68;
    case 0x8093E6Au: goto L_8093E6A;
    case 0x8093E6Cu: goto L_8093E6C;
    case 0x8093E6Eu: goto L_8093E6E;
    case 0x8093E70u: goto L_8093E70;
    case 0x8093E72u: goto L_8093E72;
    case 0x8093E74u: goto L_8093E74;
    case 0x8093E76u: goto L_8093E76;
    case 0x8093E78u: goto L_8093E78;
    case 0x8093E7Au: goto L_8093E7A;
    case 0x8093E7Cu: goto L_8093E7C;
    case 0x8093E7Eu: goto L_8093E7E;
    case 0x8093E80u: goto L_8093E80;
    case 0x8093E82u: goto L_8093E82;
    default: goto bad;
    }
L_8093E44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8093E46: cyc -= 2; r7 = r8_;
L_8093E48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8093E4A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8093E4C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8093E4E: cyc -= 2; ADDS(r2, r2, 0x82u);
L_8093E50: cyc -= 2; r1 = ldr16(r2 + 0);
L_8093E52: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8093E54: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093E56: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093E58: cyc -= 2; CMP(r1, r0);
L_8093E5A: cyc -= 2; if (fz) goto L_8093E64;
L_8093E5C: cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
L_8093E5E: cyc -= 2; r0 = 0xFFFFFF00u;
L_8093E60: cyc -= 2; CMP(r3, r0);
L_8093E62: cyc -= 2; if (!fz) { pc = 0x8093E8Eu; goto out; }
L_8093E64: cyc -= 2; r1 = ldr32(r6 + 124);
L_8093E66: cyc -= 2; CMP(r1, 0x0u);
L_8093E68: cyc -= 2; if (!fz) { pc = 0x8093E88u; goto out; }
L_8093E6A: cyc -= 2; r0 = ldr32(r6 + 80);
L_8093E6C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8093E6E: cyc -= 2; w16(r0 + 0, r1);
L_8093E70: cyc -= 2; r0 = ldr32(r6 + 80);
L_8093E72: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8093E74: cyc -= 2; r1 = rd8(r0 + 0);
L_8093E76: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093E78: cyc -= 2; r0 &= r1; NZ(r0);
L_8093E7A: cyc -= 2; CMP(r0, 0x0u);
L_8093E7C: cyc -= 2; if (!fz) { pc = 0x8093EF6u; goto out; }
L_8093E7E: cyc -= 2; r14 = 0x805DE82u;
L_8093E80: cyc -= 2; { u32 t = r14 + 902; r14 = 0x8093E83u; pc = t & ~1u; goto out; }
L_8093E82: cyc -= 2; { pc = 0x8093EF6u; goto out; }
    pc = 0x8093E84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7979(void)
{
    REGS();
    switch (pc) {
    case 0x8093E88u: goto L_8093E88;
    case 0x8093E8Au: goto L_8093E8A;
    case 0x8093E8Cu: goto L_8093E8C;
    case 0x8093E8Eu: goto L_8093E8E;
    case 0x8093E90u: goto L_8093E90;
    case 0x8093E92u: goto L_8093E92;
    case 0x8093E94u: goto L_8093E94;
    case 0x8093E96u: goto L_8093E96;
    case 0x8093E98u: goto L_8093E98;
    case 0x8093E9Au: goto L_8093E9A;
    case 0x8093E9Cu: goto L_8093E9C;
    case 0x8093E9Eu: goto L_8093E9E;
    case 0x8093EA0u: goto L_8093EA0;
    case 0x8093EA2u: goto L_8093EA2;
    case 0x8093EA4u: goto L_8093EA4;
    case 0x8093EA6u: goto L_8093EA6;
    case 0x8093EA8u: goto L_8093EA8;
    case 0x8093EAAu: goto L_8093EAA;
    case 0x8093EACu: goto L_8093EAC;
    case 0x8093EAEu: goto L_8093EAE;
    case 0x8093EB0u: goto L_8093EB0;
    case 0x8093EB2u: goto L_8093EB2;
    case 0x8093EB4u: goto L_8093EB4;
    case 0x8093EB6u: goto L_8093EB6;
    case 0x8093EB8u: goto L_8093EB8;
    case 0x8093EBAu: goto L_8093EBA;
    case 0x8093EBCu: goto L_8093EBC;
    case 0x8093EBEu: goto L_8093EBE;
    case 0x8093EC0u: goto L_8093EC0;
    case 0x8093EC2u: goto L_8093EC2;
    case 0x8093EC4u: goto L_8093EC4;
    case 0x8093EC6u: goto L_8093EC6;
    case 0x8093EC8u: goto L_8093EC8;
    case 0x8093ECAu: goto L_8093ECA;
    case 0x8093ECCu: goto L_8093ECC;
    case 0x8093ECEu: goto L_8093ECE;
    case 0x8093ED0u: goto L_8093ED0;
    case 0x8093ED2u: goto L_8093ED2;
    case 0x8093ED4u: goto L_8093ED4;
    case 0x8093ED6u: goto L_8093ED6;
    case 0x8093ED8u: goto L_8093ED8;
    case 0x8093EDAu: goto L_8093EDA;
    case 0x8093EDCu: goto L_8093EDC;
    case 0x8093EDEu: goto L_8093EDE;
    case 0x8093EE0u: goto L_8093EE0;
    case 0x8093EE2u: goto L_8093EE2;
    case 0x8093EE4u: goto L_8093EE4;
    case 0x8093EE6u: goto L_8093EE6;
    case 0x8093EE8u: goto L_8093EE8;
    case 0x8093EEAu: goto L_8093EEA;
    case 0x8093EECu: goto L_8093EEC;
    case 0x8093EEEu: goto L_8093EEE;
    case 0x8093EF0u: goto L_8093EF0;
    case 0x8093EF2u: goto L_8093EF2;
    case 0x8093EF4u: goto L_8093EF4;
    case 0x8093EF6u: goto L_8093EF6;
    case 0x8093EF8u: goto L_8093EF8;
    case 0x8093EFAu: goto L_8093EFA;
    case 0x8093EFCu: goto L_8093EFC;
    case 0x8093EFEu: goto L_8093EFE;
    case 0x8093F00u: goto L_8093F00;
    case 0x8093F02u: goto L_8093F02;
    case 0x8093F04u: goto L_8093F04;
    case 0x8093F06u: goto L_8093F06;
    case 0x8093F08u: goto L_8093F08;
    case 0x8093F0Au: goto L_8093F0A;
    case 0x8093F0Cu: goto L_8093F0C;
    case 0x8093F0Eu: goto L_8093F0E;
    case 0x8093F10u: goto L_8093F10;
    case 0x8093F12u: goto L_8093F12;
    case 0x8093F14u: goto L_8093F14;
    case 0x8093F16u: goto L_8093F16;
    case 0x8093F18u: goto L_8093F18;
    case 0x8093F1Au: goto L_8093F1A;
    case 0x8093F1Cu: goto L_8093F1C;
    case 0x8093F1Eu: goto L_8093F1E;
    case 0x8093F20u: goto L_8093F20;
    case 0x8093F22u: goto L_8093F22;
    case 0x8093F24u: goto L_8093F24;
    case 0x8093F26u: goto L_8093F26;
    case 0x8093F28u: goto L_8093F28;
    case 0x8093F2Au: goto L_8093F2A;
    case 0x8093F2Cu: goto L_8093F2C;
    case 0x8093F2Eu: goto L_8093F2E;
    case 0x8093F30u: goto L_8093F30;
    case 0x8093F32u: goto L_8093F32;
    default: goto bad;
    }
L_8093E88: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8093E8A: cyc -= 2; w32(r6 + 124, r0);
L_8093E8C: cyc -= 2; goto L_8093EF6;
L_8093E8E: cyc -= 2; CMP(r3, 0x0u);
L_8093E90: cyc -= 2; if (fn == fv) goto L_8093EA0;
L_8093E92: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8093E94: cyc -= 2; w16(r2 + 0, r0);
L_8093E96: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8093E98: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8093E9A: cyc -= 2; SUBS(r0, 0u, r0);
L_8093E9C: cyc -= 2; r8_ = r0;
L_8093E9E: cyc -= 2; goto L_8093EA8;
L_8093EA0: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8093EA2: cyc -= 2; w16(r2 + 0, r0);
L_8093EA4: cyc -= 2; r2 = ldr16(r2 + 0);
L_8093EA6: cyc -= 2; r8_ = r2;
L_8093EA8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093EAA: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8093EAC: cyc -= 2; r2 = ldr16(r0 + 0);
L_8093EAE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8093EB0: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8093EB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093EB4: cyc -= 2; CMP(r1, 0x0u);
L_8093EB6: cyc -= 2; if (fn == fv) goto L_8093EC4;
L_8093EB8: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8093EBA: cyc -= 2; w16(r4 + 0, r0);
L_8093EBC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8093EBE: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8093EC0: cyc -= 2; SUBS(r7, 0u, r0);
L_8093EC2: cyc -= 2; goto L_8093ECA;
L_8093EC4: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8093EC6: cyc -= 2; w16(r4 + 0, r0);
L_8093EC8: cyc -= 2; r7 = ldr16(r4 + 0);
L_8093ECA: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8093ECC: cyc -= 2; ADDS(r5, r5, 0x82u);
L_8093ECE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8093ED0: cyc -= 2; r1 = ldrsh(r5 + r3);
L_8093ED2: cyc -= 2; r3 = rd8(r6 + 14);
L_8093ED4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093ED6: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8093ED8: cyc -= 2; r14 = 0x806EEDCu;
L_8093EDA: cyc -= 2; { u32 t = r14 + 2136; r14 = 0x8093EDDu; pc = t & ~1u; goto out; }
L_8093EDC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8093EDE: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8093EE0: cyc -= 2; r3 = rd8(r6 + 15);
L_8093EE2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093EE4: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8093EE6: cyc -= 2; r14 = 0x806EEEAu;
L_8093EE8: cyc -= 2; { u32 t = r14 + 2122; r14 = 0x8093EEBu; pc = t & ~1u; goto out; }
L_8093EEA: cyc -= 2; r1 = ldr16(r5 + 0);
L_8093EEC: cyc -= 2; r2 = ldr16(r4 + 0);
L_8093EEE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093EF0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8093EF2: cyc -= 2; r14 = 0x805DEF6u;
L_8093EF4: cyc -= 2; { u32 t = r14 + 2094; r14 = 0x8093EF7u; pc = t & ~1u; goto out; }
L_8093EF6: cyc -= 2; r5 = ldr32(r6 + 72);
L_8093EF8: cyc -= 2; CMP(r5, 0x0u);
L_8093EFA: cyc -= 2; if (fz) goto L_8093F2E;
L_8093EFC: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8093EFE: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
L_8093F00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093F02: cyc -= 2; r1 = r8_;
L_8093F04: cyc -= 2; r14 = 0x8000F08u;
L_8093F06: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8093F09u; pc = t & ~1u; goto out; }
L_8093F08: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8093F0A: cyc -= 2; w8(r5 + 6, r0);
L_8093F0C: cyc -= 2; r5 = ldr32(r6 + 72);
L_8093F0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8093F10: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8093F12: cyc -= 2; r14 = 0x8000F16u;
L_8093F14: cyc -= 2; { u32 t = r14 + 18; r14 = 0x8093F17u; pc = t & ~1u; goto out; }
L_8093F16: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8093F18: cyc -= 2; w8(r5 + 7, r0);
L_8093F1A: cyc -= 2; r1 = ldr32(r6 + 72);
L_8093F1C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093F1E: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8093F20: cyc -= 2; r0 = rd8(r0 + 0);
L_8093F22: cyc -= 2; w8(r1 + 0, r0);
L_8093F24: cyc -= 2; r1 = ldr32(r6 + 72);
L_8093F26: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093F28: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8093F2A: cyc -= 2; r0 = rd8(r0 + 0);
L_8093F2C: cyc -= 2; w8(r1 + 1, r0);
L_8093F2E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8093F30: cyc -= 2; r8_ = r3;
L_8093F32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093F34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7980(void)
{
    REGS();
    switch (pc) {
    case 0x8093F34u: goto L_8093F34;
    case 0x8093F36u: goto L_8093F36;
    case 0x8093F38u: goto L_8093F38;
    case 0x8093F3Au: goto L_8093F3A;
    case 0x8093F3Cu: goto L_8093F3C;
    case 0x8093F3Eu: goto L_8093F3E;
    case 0x8093F40u: goto L_8093F40;
    case 0x8093F42u: goto L_8093F42;
    case 0x8093F44u: goto L_8093F44;
    case 0x8093F46u: goto L_8093F46;
    case 0x8093F48u: goto L_8093F48;
    case 0x8093F4Au: goto L_8093F4A;
    case 0x8093F4Cu: goto L_8093F4C;
    case 0x8093F4Eu: goto L_8093F4E;
    case 0x8093F50u: goto L_8093F50;
    case 0x8093F52u: goto L_8093F52;
    case 0x8093F54u: goto L_8093F54;
    case 0x8093F56u: goto L_8093F56;
    case 0x8093F58u: goto L_8093F58;
    case 0x8093F5Au: goto L_8093F5A;
    case 0x8093F5Cu: goto L_8093F5C;
    case 0x8093F5Eu: goto L_8093F5E;
    case 0x8093F60u: goto L_8093F60;
    case 0x8093F62u: goto L_8093F62;
    case 0x8093F64u: goto L_8093F64;
    case 0x8093F66u: goto L_8093F66;
    case 0x8093F68u: goto L_8093F68;
    case 0x8093F6Au: goto L_8093F6A;
    case 0x8093F6Cu: goto L_8093F6C;
    case 0x8093F6Eu: goto L_8093F6E;
    case 0x8093F70u: goto L_8093F70;
    case 0x8093F72u: goto L_8093F72;
    case 0x8093F74u: goto L_8093F74;
    case 0x8093F76u: goto L_8093F76;
    case 0x8093F78u: goto L_8093F78;
    case 0x8093F7Au: goto L_8093F7A;
    case 0x8093F7Cu: goto L_8093F7C;
    case 0x8093F7Eu: goto L_8093F7E;
    case 0x8093F80u: goto L_8093F80;
    case 0x8093F82u: goto L_8093F82;
    case 0x8093F84u: goto L_8093F84;
    case 0x8093F86u: goto L_8093F86;
    case 0x8093F88u: goto L_8093F88;
    case 0x8093F8Au: goto L_8093F8A;
    case 0x8093F8Cu: goto L_8093F8C;
    case 0x8093F8Eu: goto L_8093F8E;
    case 0x8093F90u: goto L_8093F90;
    case 0x8093F92u: goto L_8093F92;
    case 0x8093F94u: goto L_8093F94;
    case 0x8093F96u: goto L_8093F96;
    case 0x8093F98u: goto L_8093F98;
    case 0x8093F9Au: goto L_8093F9A;
    case 0x8093F9Cu: goto L_8093F9C;
    case 0x8093F9Eu: goto L_8093F9E;
    case 0x8093FA0u: goto L_8093FA0;
    case 0x8093FA2u: goto L_8093FA2;
    case 0x8093FA4u: goto L_8093FA4;
    case 0x8093FA6u: goto L_8093FA6;
    case 0x8093FA8u: goto L_8093FA8;
    case 0x8093FAAu: goto L_8093FAA;
    case 0x8093FACu: goto L_8093FAC;
    case 0x8093FAEu: goto L_8093FAE;
    case 0x8093FB0u: goto L_8093FB0;
    case 0x8093FB2u: goto L_8093FB2;
    case 0x8093FB4u: goto L_8093FB4;
    case 0x8093FB6u: goto L_8093FB6;
    case 0x8093FB8u: goto L_8093FB8;
    case 0x8093FBAu: goto L_8093FBA;
    case 0x8093FBCu: goto L_8093FBC;
    case 0x8093FBEu: goto L_8093FBE;
    case 0x8093FC0u: goto L_8093FC0;
    case 0x8093FC2u: goto L_8093FC2;
    case 0x8093FC4u: goto L_8093FC4;
    case 0x8093FC6u: goto L_8093FC6;
    case 0x8093FC8u: goto L_8093FC8;
    case 0x8093FCAu: goto L_8093FCA;
    case 0x8093FCCu: goto L_8093FCC;
    case 0x8093FCEu: goto L_8093FCE;
    case 0x8093FD0u: goto L_8093FD0;
    case 0x8093FD2u: goto L_8093FD2;
    case 0x8093FD4u: goto L_8093FD4;
    case 0x8093FD6u: goto L_8093FD6;
    case 0x8093FD8u: goto L_8093FD8;
    case 0x8093FDAu: goto L_8093FDA;
    default: goto bad;
    }
L_8093F34: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8093F36: cyc -= 2; r7 = r9;
L_8093F38: cyc -= 2; r6 = r8_;
L_8093F3A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8093F3C: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8093F3E: cyc -= 2; r0 = ldr32(r6 + 80);
L_8093F40: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8093F42: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8093F44: cyc -= 2; r7 = ldrsb(r0 + r7);
L_8093F46: cyc -= 2; CMP(r7, 0x0u);
L_8093F48: cyc -= 2; if (fn == fv) goto L_8093F4C;
L_8093F4A: cyc -= 2; SUBS(r7, 0u, r7);
L_8093F4C: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8093F4E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8093F50: cyc -= 2; CMP(r7, 0x0u);
L_8093F52: cyc -= 2; if (fn == fv) goto L_8093F56;
L_8093F54: cyc -= 2; ADDS(r0, r0, 0xFu);
L_8093F56: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8093F58: cyc -= 2; r0 = ldr32(r6 + 116);
L_8093F5A: cyc -= 2; CMP(r0, r1);
L_8093F5C: cyc -= 2; if (fc) goto L_8093FD4;
L_8093F5E: cyc -= 2; w32(r6 + 116, r1);
L_8093F60: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8093F62: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8093F64: cyc -= 2; SUBS(r0, r0, r7);
L_8093F66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093F68: cyc -= 2; SUBS(r4, r4, 0x40u);
L_8093F6A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8093F6C: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8093F6E: cyc -= 2; SUBS(r0, r0, r7);
L_8093F70: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8093F72: cyc -= 2; SUBS(r5, r5, 0x40u);
L_8093F74: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8093F76: cyc -= 2; r9 = r0;
L_8093F78: cyc -= 2; w32(r6 + 120, r0);
L_8093F7A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8093F7C: cyc -= 2; r8_ = r1;
L_8093F7E: cyc -= 2; w32(r6 + 124, r1);
L_8093F80: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093F82: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093F84: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8093F86: cyc -= 2; r14 = 0x8093F8Au;
L_8093F88: cyc -= 2; { u32 t = r14 + 82; r14 = 0x8093F8Bu; pc = t & ~1u; goto out; }
L_8093F8A: cyc -= 2; r0 = r8_;
L_8093F8C: cyc -= 2; w32(r6 + 120, r0);
L_8093F8E: cyc -= 2; r1 = r9;
L_8093F90: cyc -= 2; w32(r6 + 124, r1);
L_8093F92: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093F94: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093F96: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8093F98: cyc -= 2; r14 = 0x8093F9Cu;
L_8093F9A: cyc -= 2; { u32 t = r14 + 64; r14 = 0x8093F9Du; pc = t & ~1u; goto out; }
L_8093F9C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8093F9E: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8093FA0: cyc -= 2; ADDS(r0, r0, r7);
L_8093FA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093FA4: cyc -= 2; ADDS(r4, r4, 0x30u);
L_8093FA6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8093FA8: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8093FAA: cyc -= 2; ADDS(r0, r0, r7);
L_8093FAC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8093FAE: cyc -= 2; ADDS(r5, r5, 0x30u);
L_8093FB0: cyc -= 2; r7 = 0x10u; NZ(r7);
L_8093FB2: cyc -= 2; SUBS(r7, 0u, r7);
L_8093FB4: cyc -= 2; w32(r6 + 120, r7);
L_8093FB6: cyc -= 2; r0 = r8_;
L_8093FB8: cyc -= 2; w32(r6 + 124, r0);
L_8093FBA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093FBC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093FBE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8093FC0: cyc -= 2; r14 = 0x8093FC4u;
L_8093FC2: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8093FC5u; pc = t & ~1u; goto out; }
L_8093FC4: cyc -= 2; r1 = r8_;
L_8093FC6: cyc -= 2; w32(r6 + 120, r1);
L_8093FC8: cyc -= 2; w32(r6 + 124, r7);
L_8093FCA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8093FCC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8093FCE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8093FD0: cyc -= 2; r14 = 0x8093FD4u;
L_8093FD2: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8093FD5u; pc = t & ~1u; goto out; }
L_8093FD4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8093FD6: cyc -= 2; r8_ = r3;
L_8093FD8: cyc -= 2; r9 = r4;
L_8093FDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7981(void)
{
    REGS();
    switch (pc) {
    case 0x8093FDCu: goto L_8093FDC;
    case 0x8093FDEu: goto L_8093FDE;
    case 0x8093FE0u: goto L_8093FE0;
    case 0x8093FE2u: goto L_8093FE2;
    case 0x8093FE4u: goto L_8093FE4;
    case 0x8093FE6u: goto L_8093FE6;
    case 0x8093FE8u: goto L_8093FE8;
    case 0x8093FEAu: goto L_8093FEA;
    case 0x8093FECu: goto L_8093FEC;
    case 0x8093FEEu: goto L_8093FEE;
    case 0x8093FF0u: goto L_8093FF0;
    case 0x8093FF2u: goto L_8093FF2;
    case 0x8093FF4u: goto L_8093FF4;
    case 0x8093FF6u: goto L_8093FF6;
    case 0x8093FF8u: goto L_8093FF8;
    case 0x8093FFAu: goto L_8093FFA;
    case 0x8093FFCu: goto L_8093FFC;
    case 0x8093FFEu: goto L_8093FFE;
    case 0x8094000u: goto L_8094000;
    case 0x8094002u: goto L_8094002;
    case 0x8094004u: goto L_8094004;
    case 0x8094006u: goto L_8094006;
    case 0x8094008u: goto L_8094008;
    case 0x809400Au: goto L_809400A;
    case 0x809400Cu: goto L_809400C;
    case 0x809400Eu: goto L_809400E;
    case 0x8094010u: goto L_8094010;
    case 0x8094012u: goto L_8094012;
    case 0x8094014u: goto L_8094014;
    case 0x8094016u: goto L_8094016;
    case 0x8094018u: goto L_8094018;
    case 0x809401Au: goto L_809401A;
    case 0x809401Cu: goto L_809401C;
    case 0x809401Eu: goto L_809401E;
    case 0x8094020u: goto L_8094020;
    case 0x8094022u: goto L_8094022;
    case 0x8094024u: goto L_8094024;
    case 0x8094026u: goto L_8094026;
    case 0x8094028u: goto L_8094028;
    default: goto bad;
    }
L_8093FDC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8093FDE: cyc -= 2; r13 -= 8;
L_8093FE0: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8093FE2: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8093FE4: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8093FE6: cyc -= 2; r0 = ldr32(r7 + 116);
L_8093FE8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093FEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8093FEC: cyc -= 2; ADDS(r4, r4, 0x8u);
L_8093FEE: cyc -= 2; CMP(r4, 0x0u);
L_8093FF0: cyc -= 2; if (fz) goto L_8094026;
L_8093FF2: cyc -= 2; r3 = 0x3000BF0u;
L_8093FF4: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8093FF6: cyc -= 2; r0 = ldr16(r3 + 6);
L_8093FF8: cyc -= 2; SUBS(r0, r6, r0);
L_8093FFA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8093FFC: cyc -= 2; r0 &= r2; NZ(r0);
L_8093FFE: cyc -= 2; r1 = ldr16(r3 + 8);
L_8094000: cyc -= 2; SUBS(r1, r5, r1);
L_8094002: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8094004: cyc -= 2; r1 &= r2; NZ(r1);
L_8094006: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8094008: cyc -= 2; r0 |= r1; NZ(r0);
L_809400A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809400C: cyc -= 2; w32(r13 + 0, r2);
L_809400E: cyc -= 2; w32(r13 + 4, r3);
L_8094010: cyc -= 2; r14 = 0x807B014u;
L_8094012: cyc -= 2; { u32 t = r14 + 1180; r14 = 0x8094015u; pc = t & ~1u; goto out; }
L_8094014: cyc -= 2; r0 = ldr32(r7 + 120);
L_8094016: cyc -= 2; ADDS(r6, r6, r0);
L_8094018: cyc -= 2; r0 = ldr32(r7 + 124);
L_809401A: cyc -= 2; ADDS(r5, r5, r0);
L_809401C: cyc -= 2; SUBS(r4, r4, 0x1u);
L_809401E: cyc -= 2; r2 = ldr32(r13 + 0);
L_8094020: cyc -= 2; r3 = ldr32(r13 + 4);
L_8094022: cyc -= 2; CMP(r4, 0x0u);
L_8094024: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8093FF6u; goto out; } goto L_8093FF6; }
L_8094026: cyc -= 2; r13 += 8;
L_8094028: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809402Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7982(void)
{
    REGS();
    switch (pc) {
    case 0x8094030u: goto L_8094030;
    case 0x8094032u: goto L_8094032;
    case 0x8094034u: goto L_8094034;
    case 0x8094036u: goto L_8094036;
    case 0x8094038u: goto L_8094038;
    case 0x809403Au: goto L_809403A;
    case 0x809403Cu: goto L_809403C;
    case 0x809403Eu: goto L_809403E;
    case 0x8094040u: goto L_8094040;
    default: goto bad;
    }
L_8094030: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8094032: cyc -= 2; r2 = 0x8122158u;
L_8094034: cyc -= 2; r1 = rd8(r0 + 12);
L_8094036: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8094038: cyc -= 2; ADDS(r1, r1, r2);
L_809403A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809403C: cyc -= 2; r14 = 0x8000040u;
L_809403E: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8094041u; pc = t & ~1u; goto out; }
L_8094040: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094042u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7983(void)
{
    REGS();
    switch (pc) {
    case 0x8094048u: goto L_8094048;
    case 0x809404Au: goto L_809404A;
    case 0x809404Cu: goto L_809404C;
    case 0x809404Eu: goto L_809404E;
    case 0x8094050u: goto L_8094050;
    case 0x8094052u: goto L_8094052;
    case 0x8094054u: goto L_8094054;
    case 0x8094056u: goto L_8094056;
    case 0x8094058u: goto L_8094058;
    case 0x809405Au: goto L_809405A;
    case 0x809405Cu: goto L_809405C;
    case 0x809405Eu: goto L_809405E;
    case 0x8094060u: goto L_8094060;
    default: goto bad;
    }
L_8094048: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809404A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809404C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809404E: cyc -= 2; w8(r5 + 12, r0);
L_8094050: cyc -= 2; r0 = rd8(r5 + 10);
L_8094052: cyc -= 2; CMP(r0, 0x8u);
L_8094054: cyc -= 2; if (!fc || fz) goto L_8094058;
L_8094056: cyc -= 2; { pc = 0x809419Au; goto out; }
L_8094058: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809405A: cyc -= 2; r1 = 0x8094068u;
L_809405C: cyc -= 2; ADDS(r0, r0, r1);
L_809405E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8094060: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8094062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7984(void)
{
    REGS();
    switch (pc) {
    case 0x809408Cu: goto L_809408C;
    case 0x809408Eu: goto L_809408E;
    case 0x8094090u: goto L_8094090;
    case 0x8094092u: goto L_8094092;
    case 0x8094094u: goto L_8094094;
    case 0x8094096u: goto L_8094096;
    case 0x8094098u: goto L_8094098;
    case 0x809409Au: goto L_809409A;
    case 0x809409Cu: goto L_809409C;
    case 0x809409Eu: goto L_809409E;
    case 0x80940A0u: goto L_80940A0;
    case 0x80940A2u: goto L_80940A2;
    case 0x80940A4u: goto L_80940A4;
    case 0x80940A6u: goto L_80940A6;
    case 0x80940A8u: goto L_80940A8;
    case 0x80940AAu: goto L_80940AA;
    case 0x80940ACu: goto L_80940AC;
    case 0x80940AEu: goto L_80940AE;
    case 0x80940B0u: goto L_80940B0;
    case 0x80940B2u: goto L_80940B2;
    case 0x80940B4u: goto L_80940B4;
    case 0x80940B6u: goto L_80940B6;
    case 0x80940B8u: goto L_80940B8;
    case 0x80940BAu: goto L_80940BA;
    case 0x80940BCu: goto L_80940BC;
    case 0x80940BEu: goto L_80940BE;
    case 0x80940C0u: goto L_80940C0;
    case 0x80940C2u: goto L_80940C2;
    case 0x80940C4u: goto L_80940C4;
    case 0x80940C6u: goto L_80940C6;
    case 0x80940C8u: goto L_80940C8;
    case 0x80940CAu: goto L_80940CA;
    case 0x80940CCu: goto L_80940CC;
    case 0x80940CEu: goto L_80940CE;
    case 0x80940D0u: goto L_80940D0;
    case 0x80940D2u: goto L_80940D2;
    case 0x80940D4u: goto L_80940D4;
    case 0x80940D6u: goto L_80940D6;
    case 0x80940D8u: goto L_80940D8;
    case 0x80940DAu: goto L_80940DA;
    case 0x80940DCu: goto L_80940DC;
    case 0x80940DEu: goto L_80940DE;
    default: goto bad;
    }
L_809408C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809408E: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8094090: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094092: cyc -= 2; r14 = 0x80A2096u;
L_8094094: cyc -= 2; { u32 t = r14 + 306; r14 = 0x8094097u; pc = t & ~1u; goto out; }
L_8094096: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8094098: cyc -= 2; w32(r5 + 84, r6);
L_809409A: cyc -= 2; CMP(r6, 0x0u);
L_809409C: cyc -= 2; if (fz) goto L_80940C2;
L_809409E: cyc -= 2; r0 = 0x3001160u;
L_80940A0: cyc -= 2; r4 = 0x8122160u;
L_80940A2: cyc -= 2; r3 = rd8(r0 + 20);
L_80940A4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80940A6: cyc -= 2; r1 &= r3; NZ(r1);
L_80940A8: cyc -= 2; ADDS(r1, r1, r4);
L_80940AA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80940AC: cyc -= 2; r2 = ldrsb(r1 + r2);
L_80940AE: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80940B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80940B2: cyc -= 2; r1 |= r3; NZ(r1);
L_80940B4: cyc -= 2; ADDS(r1, r1, r4);
L_80940B6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80940B8: cyc -= 2; r3 = ldrsb(r1 + r3);
L_80940BA: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80940BC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80940BE: cyc -= 2; r14 = 0x806F0C2u;
L_80940C0: cyc -= 2; { u32 t = r14 + 966; r14 = 0x80940C3u; pc = t & ~1u; goto out; }
L_80940C2: cyc -= 2; r0 = ldr32(r5 + 84);
L_80940C4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80940C6: cyc -= 2; r14 = 0x806F0CAu;
L_80940C8: cyc -= 2; { u32 t = r14 + 922; r14 = 0x80940CBu; pc = t & ~1u; goto out; }
L_80940CA: cyc -= 2; r1 = 0x4032u;
L_80940CC: cyc -= 2; r2 = 0x4033u;
L_80940CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80940D0: cyc -= 2; r14 = 0x80940D4u;
L_80940D2: cyc -= 2; { u32 t = r14 + 384; r14 = 0x80940D5u; pc = t & ~1u; goto out; }
L_80940D4: cyc -= 2; r1 = 0x4061u;
L_80940D6: cyc -= 2; r2 = 0x4022u;
L_80940D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80940DA: cyc -= 2; r14 = 0x80940DEu;
L_80940DC: cyc -= 2; { u32 t = r14 + 374; r14 = 0x80940DFu; pc = t & ~1u; goto out; }
L_80940DE: cyc -= 2; { pc = 0x809419Au; goto out; }
    pc = 0x80940E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7985(void)
{
    REGS();
    switch (pc) {
    case 0x80940F8u: goto L_80940F8;
    case 0x80940FAu: goto L_80940FA;
    case 0x80940FCu: goto L_80940FC;
    case 0x80940FEu: goto L_80940FE;
    case 0x8094100u: goto L_8094100;
    case 0x8094102u: goto L_8094102;
    case 0x8094104u: goto L_8094104;
    case 0x8094106u: goto L_8094106;
    case 0x8094108u: goto L_8094108;
    case 0x809410Au: goto L_809410A;
    case 0x809410Cu: goto L_809410C;
    case 0x809410Eu: goto L_809410E;
    case 0x8094110u: goto L_8094110;
    case 0x8094112u: goto L_8094112;
    case 0x8094114u: goto L_8094114;
    case 0x8094116u: goto L_8094116;
    case 0x8094118u: goto L_8094118;
    case 0x809411Au: goto L_809411A;
    case 0x809411Cu: goto L_809411C;
    case 0x809411Eu: goto L_809411E;
    case 0x8094120u: goto L_8094120;
    case 0x8094122u: goto L_8094122;
    case 0x8094124u: goto L_8094124;
    case 0x8094126u: goto L_8094126;
    case 0x8094128u: goto L_8094128;
    case 0x809412Au: goto L_809412A;
    case 0x809412Cu: goto L_809412C;
    case 0x809412Eu: goto L_809412E;
    case 0x8094130u: goto L_8094130;
    case 0x8094132u: goto L_8094132;
    case 0x8094134u: goto L_8094134;
    case 0x8094136u: goto L_8094136;
    case 0x8094138u: goto L_8094138;
    case 0x809413Au: goto L_809413A;
    case 0x809413Cu: goto L_809413C;
    case 0x809413Eu: goto L_809413E;
    case 0x8094140u: goto L_8094140;
    case 0x8094142u: goto L_8094142;
    case 0x8094144u: goto L_8094144;
    case 0x8094146u: goto L_8094146;
    case 0x8094148u: goto L_8094148;
    case 0x809414Au: goto L_809414A;
    case 0x809414Cu: goto L_809414C;
    case 0x809414Eu: goto L_809414E;
    case 0x8094150u: goto L_8094150;
    case 0x8094152u: goto L_8094152;
    case 0x8094154u: goto L_8094154;
    case 0x8094156u: goto L_8094156;
    case 0x8094158u: goto L_8094158;
    case 0x809415Au: goto L_809415A;
    case 0x809415Cu: goto L_809415C;
    case 0x809415Eu: goto L_809415E;
    case 0x8094160u: goto L_8094160;
    case 0x8094162u: goto L_8094162;
    case 0x8094164u: goto L_8094164;
    case 0x8094166u: goto L_8094166;
    case 0x8094168u: goto L_8094168;
    default: goto bad;
    }
L_80940F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80940FA: cyc -= 2; r1 = 0x2Bu; NZ(r1);
L_80940FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80940FE: cyc -= 2; r14 = 0x80A2102u;
L_8094100: cyc -= 2; { u32 t = r14 + 198; r14 = 0x8094103u; pc = t & ~1u; goto out; }
L_8094102: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8094104: cyc -= 2; w32(r5 + 84, r6);
L_8094106: cyc -= 2; CMP(r6, 0x0u);
L_8094108: cyc -= 2; if (fz) goto L_809412E;
L_809410A: cyc -= 2; r0 = 0x3001160u;
L_809410C: cyc -= 2; r4 = 0x8122160u;
L_809410E: cyc -= 2; r3 = rd8(r0 + 20);
L_8094110: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8094112: cyc -= 2; r1 &= r3; NZ(r1);
L_8094114: cyc -= 2; ADDS(r1, r1, r4);
L_8094116: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094118: cyc -= 2; r2 = ldrsb(r1 + r2);
L_809411A: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_809411C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809411E: cyc -= 2; r1 |= r3; NZ(r1);
L_8094120: cyc -= 2; ADDS(r1, r1, r4);
L_8094122: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8094124: cyc -= 2; r3 = ldrsb(r1 + r3);
L_8094126: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8094128: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809412A: cyc -= 2; r14 = 0x806F12Eu;
L_809412C: cyc -= 2; { u32 t = r14 + 858; r14 = 0x809412Fu; pc = t & ~1u; goto out; }
L_809412E: cyc -= 2; r4 = rd8(r5 + 11);
L_8094130: cyc -= 2; CMP(r4, 0x0u);
L_8094132: cyc -= 2; if (!fz) { pc = 0x809419Au; goto out; }
L_8094134: cyc -= 2; r0 = ldr32(r5 + 84);
L_8094136: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8094138: cyc -= 2; r14 = 0x806F13Cu;
L_809413A: cyc -= 2; { u32 t = r14 + 808; r14 = 0x809413Du; pc = t & ~1u; goto out; }
L_809413C: cyc -= 2; w8(r5 + 14, r4);
L_809413E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8094140: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8094142: cyc -= 2; r1 = rd8(r2 + 0);
L_8094144: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8094146: cyc -= 2; SUBS(r0, 0u, r0);
L_8094148: cyc -= 2; r0 &= r1; NZ(r0);
L_809414A: cyc -= 2; w8(r2 + 0, r0);
L_809414C: cyc -= 2; r1 = rd8(r5 + 25);
L_809414E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8094150: cyc -= 2; r0 &= r1; NZ(r0);
L_8094152: cyc -= 2; w8(r5 + 25, r0);
L_8094154: cyc -= 2; r1 = 0x403Bu;
L_8094156: cyc -= 2; r2 = 0x403Cu;
L_8094158: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809415A: cyc -= 2; r14 = 0x809415Eu;
L_809415C: cyc -= 2; { u32 t = r14 + 246; r14 = 0x809415Fu; pc = t & ~1u; goto out; }
L_809415E: cyc -= 2; r1 = 0x4061u;
L_8094160: cyc -= 2; r2 = 0x4022u;
L_8094162: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094164: cyc -= 2; r14 = 0x8094168u;
L_8094166: cyc -= 2; { u32 t = r14 + 236; r14 = 0x8094169u; pc = t & ~1u; goto out; }
L_8094168: cyc -= 2; { pc = 0x809419Eu; goto out; }
    pc = 0x809416Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7986(void)
{
    REGS();
    switch (pc) {
    case 0x8094184u: goto L_8094184;
    case 0x8094186u: goto L_8094186;
    case 0x8094188u: goto L_8094188;
    case 0x809418Au: goto L_809418A;
    case 0x809418Cu: goto L_809418C;
    case 0x809418Eu: goto L_809418E;
    case 0x8094190u: goto L_8094190;
    case 0x8094192u: goto L_8094192;
    case 0x8094194u: goto L_8094194;
    case 0x8094196u: goto L_8094196;
    case 0x8094198u: goto L_8094198;
    case 0x809419Au: goto L_809419A;
    case 0x809419Cu: goto L_809419C;
    case 0x809419Eu: goto L_809419E;
    default: goto bad;
    }
L_8094184: cyc -= 2; r0 = 0x3001160u;
L_8094186: cyc -= 2; r1 = 0x60u; NZ(r1);
L_8094188: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809418A: cyc -= 2; r14 = 0x80A218Eu;
L_809418C: cyc -= 2; { u32 t = r14 + 174; r14 = 0x809418Fu; pc = t & ~1u; goto out; }
L_809418E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8094190: cyc -= 2; w32(r5 + 84, r1);
L_8094192: cyc -= 2; CMP(r1, 0x0u);
L_8094194: cyc -= 2; if (fz) goto L_809419A;
L_8094196: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8094198: cyc -= 2; w8(r1 + 14, r0);
L_809419A: cyc -= 2; r14 = 0x805E19Eu;
L_809419C: cyc -= 2; { u32 t = r14 + 106; r14 = 0x809419Fu; pc = t & ~1u; goto out; }
L_809419E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80941A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7987(void)
{
    REGS();
    switch (pc) {
    case 0x80941A4u: goto L_80941A4;
    case 0x80941A6u: goto L_80941A6;
    case 0x80941A8u: goto L_80941A8;
    case 0x80941AAu: goto L_80941AA;
    case 0x80941ACu: goto L_80941AC;
    case 0x80941AEu: goto L_80941AE;
    case 0x80941B0u: goto L_80941B0;
    case 0x80941B2u: goto L_80941B2;
    case 0x80941B4u: goto L_80941B4;
    default: goto bad;
    }
L_80941A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80941A6: cyc -= 2; r2 = 0x8122168u;
L_80941A8: cyc -= 2; r1 = rd8(r0 + 10);
L_80941AA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80941AC: cyc -= 2; ADDS(r1, r1, r2);
L_80941AE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80941B0: cyc -= 2; r14 = 0x80001B4u;
L_80941B2: cyc -= 2; { u32 t = r14 + 3464; r14 = 0x80941B5u; pc = t & ~1u; goto out; }
L_80941B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80941B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7988(void)
{
    REGS();
    switch (pc) {
    case 0x80941BCu: goto L_80941BC;
    case 0x80941BEu: goto L_80941BE;
    case 0x80941C0u: goto L_80941C0;
    case 0x80941C2u: goto L_80941C2;
    case 0x80941C4u: goto L_80941C4;
    case 0x80941C6u: goto L_80941C6;
    case 0x80941C8u: goto L_80941C8;
    case 0x80941CAu: goto L_80941CA;
    case 0x80941CCu: goto L_80941CC;
    case 0x80941CEu: goto L_80941CE;
    case 0x80941D0u: goto L_80941D0;
    case 0x80941D2u: goto L_80941D2;
    case 0x80941D4u: goto L_80941D4;
    case 0x80941D6u: goto L_80941D6;
    case 0x80941D8u: goto L_80941D8;
    case 0x80941DAu: goto L_80941DA;
    case 0x80941DCu: goto L_80941DC;
    case 0x80941DEu: goto L_80941DE;
    case 0x80941E0u: goto L_80941E0;
    case 0x80941E2u: goto L_80941E2;
    case 0x80941E4u: goto L_80941E4;
    case 0x80941E6u: goto L_80941E6;
    case 0x80941E8u: goto L_80941E8;
    case 0x80941EAu: goto L_80941EA;
    case 0x80941ECu: goto L_80941EC;
    case 0x80941EEu: goto L_80941EE;
    case 0x80941F0u: goto L_80941F0;
    case 0x80941F2u: goto L_80941F2;
    case 0x80941F4u: goto L_80941F4;
    case 0x80941F6u: goto L_80941F6;
    case 0x80941F8u: goto L_80941F8;
    case 0x80941FAu: goto L_80941FA;
    case 0x80941FCu: goto L_80941FC;
    case 0x80941FEu: goto L_80941FE;
    case 0x8094200u: goto L_8094200;
    case 0x8094202u: goto L_8094202;
    case 0x8094204u: goto L_8094204;
    case 0x8094206u: goto L_8094206;
    case 0x8094208u: goto L_8094208;
    case 0x809420Au: goto L_809420A;
    case 0x809420Cu: goto L_809420C;
    case 0x809420Eu: goto L_809420E;
    case 0x8094210u: goto L_8094210;
    case 0x8094212u: goto L_8094212;
    case 0x8094214u: goto L_8094214;
    case 0x8094216u: goto L_8094216;
    case 0x8094218u: goto L_8094218;
    case 0x809421Au: goto L_809421A;
    case 0x809421Cu: goto L_809421C;
    case 0x809421Eu: goto L_809421E;
    case 0x8094220u: goto L_8094220;
    case 0x8094222u: goto L_8094222;
    case 0x8094224u: goto L_8094224;
    case 0x8094226u: goto L_8094226;
    case 0x8094228u: goto L_8094228;
    case 0x809422Au: goto L_809422A;
    case 0x809422Cu: goto L_809422C;
    case 0x809422Eu: goto L_809422E;
    default: goto bad;
    }
L_80941BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80941BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80941C0: cyc -= 2; r1 = rd8(r4 + 14);
L_80941C2: cyc -= 2; CMP(r1, 0x3Bu);
L_80941C4: cyc -= 2; if (fc && !fz) { pc = 0x809424Cu; goto out; }
L_80941C6: cyc -= 2; r0 = ldr32(r4 + 52);
L_80941C8: cyc -= 2; r2 = 0xFFFFC000u;
L_80941CA: cyc -= 2; ADDS(r0, r0, r2);
L_80941CC: cyc -= 2; w32(r4 + 52, r0);
L_80941CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80941D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80941D2: cyc -= 2; CMP(r0, 0x0u);
L_80941D4: cyc -= 2; if (!fz) { pc = 0x8094244u; goto out; }
L_80941D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80941D8: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80941DA: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80941DC: cyc -= 2; r14 = 0x80A11E0u;
L_80941DE: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80941E1u; pc = t & ~1u; goto out; }
L_80941E0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80941E2: cyc -= 2; w32(r4 + 84, r3);
L_80941E4: cyc -= 2; CMP(r3, 0x0u);
L_80941E6: cyc -= 2; if (fz) { pc = 0x8094244u; goto out; }
L_80941E8: cyc -= 2; r1 = rd8(r4 + 25);
L_80941EA: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_80941EC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80941EE: cyc -= 2; r2 = rd8(r3 + 25);
L_80941F0: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80941F2: cyc -= 2; r0 &= r2; NZ(r0);
L_80941F4: cyc -= 2; r0 |= r1; NZ(r0);
L_80941F6: cyc -= 2; w8(r3 + 25, r0);
L_80941F8: cyc -= 2; r2 = ldr32(r4 + 84);
L_80941FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80941FC: cyc -= 2; ADDS(r0, r0, 0x29u);
L_80941FE: cyc -= 2; r1 = rd8(r0 + 0);
L_8094200: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8094202: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8094204: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8094206: cyc -= 2; r3 = rd8(r2 + 0);
L_8094208: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809420A: cyc -= 2; SUBS(r0, 0u, r0);
L_809420C: cyc -= 2; r0 &= r3; NZ(r0);
L_809420E: cyc -= 2; r0 |= r1; NZ(r0);
L_8094210: cyc -= 2; w8(r2 + 0, r0);
L_8094212: cyc -= 2; r14 = 0x8000216u;
L_8094214: cyc -= 2; { u32 t = r14 + 3202; r14 = 0x8094217u; pc = t & ~1u; goto out; }
L_8094216: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8094218: cyc -= 2; r1 &= r0; NZ(r1);
L_809421A: cyc -= 2; CMP(r1, 0x0u);
L_809421C: cyc -= 2; if (fz) { pc = 0x8094234u; goto out; }
L_809421E: cyc -= 2; r14 = 0x8000222u;
L_8094220: cyc -= 2; { u32 t = r14 + 3190; r14 = 0x8094223u; pc = t & ~1u; goto out; }
L_8094222: cyc -= 2; r2 = ldr32(r4 + 84);
L_8094224: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8094226: cyc -= 2; r0 &= r1; NZ(r0);
L_8094228: cyc -= 2; r1 = ldr16(r2 + 46);
L_809422A: cyc -= 2; ADDS(r0, r0, r1);
L_809422C: cyc -= 2; w16(r2 + 46, r0);
L_809422E: cyc -= 2; { pc = 0x8094244u; goto out; }
    pc = 0x8094230u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7989(void)
{
    REGS();
    switch (pc) {
    case 0x8094234u: goto L_8094234;
    case 0x8094236u: goto L_8094236;
    case 0x8094238u: goto L_8094238;
    case 0x809423Au: goto L_809423A;
    case 0x809423Cu: goto L_809423C;
    case 0x809423Eu: goto L_809423E;
    case 0x8094240u: goto L_8094240;
    case 0x8094242u: goto L_8094242;
    case 0x8094244u: goto L_8094244;
    case 0x8094246u: goto L_8094246;
    case 0x8094248u: goto L_8094248;
    case 0x809424Au: goto L_809424A;
    case 0x809424Cu: goto L_809424C;
    case 0x809424Eu: goto L_809424E;
    case 0x8094250u: goto L_8094250;
    default: goto bad;
    }
L_8094234: cyc -= 2; r14 = 0x8000238u;
L_8094236: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8094239u; pc = t & ~1u; goto out; }
L_8094238: cyc -= 2; r2 = ldr32(r4 + 84);
L_809423A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_809423C: cyc -= 2; r0 &= r1; NZ(r0);
L_809423E: cyc -= 2; r1 = ldr16(r2 + 46);
L_8094240: cyc -= 2; SUBS(r1, r1, r0);
L_8094242: cyc -= 2; w16(r2 + 46, r1);
L_8094244: cyc -= 2; r0 = rd8(r4 + 14);
L_8094246: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094248: cyc -= 2; w8(r4 + 14, r0);
L_809424A: cyc -= 2; goto L_8094250;
L_809424C: cyc -= 2; r14 = 0x805D250u;
L_809424E: cyc -= 2; { u32 t = r14 + 4024; r14 = 0x8094251u; pc = t & ~1u; goto out; }
L_8094250: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7990(void)
{
    REGS();
    switch (pc) {
    case 0x8094254u: goto L_8094254;
    case 0x8094256u: goto L_8094256;
    case 0x8094258u: goto L_8094258;
    case 0x809425Au: goto L_809425A;
    case 0x809425Cu: goto L_809425C;
    case 0x809425Eu: goto L_809425E;
    case 0x8094260u: goto L_8094260;
    case 0x8094262u: goto L_8094262;
    case 0x8094264u: goto L_8094264;
    case 0x8094266u: goto L_8094266;
    case 0x8094268u: goto L_8094268;
    case 0x809426Au: goto L_809426A;
    case 0x809426Cu: goto L_809426C;
    case 0x809426Eu: goto L_809426E;
    case 0x8094270u: goto L_8094270;
    case 0x8094272u: goto L_8094272;
    case 0x8094274u: goto L_8094274;
    case 0x8094276u: goto L_8094276;
    case 0x8094278u: goto L_8094278;
    case 0x809427Au: goto L_809427A;
    case 0x809427Cu: goto L_809427C;
    case 0x809427Eu: goto L_809427E;
    case 0x8094280u: goto L_8094280;
    case 0x8094282u: goto L_8094282;
    case 0x8094284u: goto L_8094284;
    case 0x8094286u: goto L_8094286;
    case 0x8094288u: goto L_8094288;
    case 0x809428Au: goto L_809428A;
    case 0x809428Cu: goto L_809428C;
    case 0x809428Eu: goto L_809428E;
    case 0x8094290u: goto L_8094290;
    case 0x8094292u: goto L_8094292;
    case 0x8094294u: goto L_8094294;
    case 0x8094296u: goto L_8094296;
    case 0x8094298u: goto L_8094298;
    case 0x809429Au: goto L_809429A;
    case 0x809429Cu: goto L_809429C;
    case 0x809429Eu: goto L_809429E;
    case 0x80942A0u: goto L_80942A0;
    case 0x80942A2u: goto L_80942A2;
    case 0x80942A4u: goto L_80942A4;
    case 0x80942A6u: goto L_80942A6;
    case 0x80942A8u: goto L_80942A8;
    case 0x80942AAu: goto L_80942AA;
    case 0x80942ACu: goto L_80942AC;
    case 0x80942AEu: goto L_80942AE;
    case 0x80942B0u: goto L_80942B0;
    case 0x80942B2u: goto L_80942B2;
    case 0x80942B4u: goto L_80942B4;
    case 0x80942B6u: goto L_80942B6;
    case 0x80942B8u: goto L_80942B8;
    case 0x80942BAu: goto L_80942BA;
    case 0x80942BCu: goto L_80942BC;
    case 0x80942BEu: goto L_80942BE;
    case 0x80942C0u: goto L_80942C0;
    case 0x80942C2u: goto L_80942C2;
    case 0x80942C4u: goto L_80942C4;
    case 0x80942C6u: goto L_80942C6;
    case 0x80942C8u: goto L_80942C8;
    case 0x80942CAu: goto L_80942CA;
    case 0x80942CCu: goto L_80942CC;
    case 0x80942CEu: goto L_80942CE;
    case 0x80942D0u: goto L_80942D0;
    case 0x80942D2u: goto L_80942D2;
    case 0x80942D4u: goto L_80942D4;
    case 0x80942D6u: goto L_80942D6;
    default: goto bad;
    }
L_8094254: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8094256: cyc -= 2; r7 = r10;
L_8094258: cyc -= 2; r6 = r9;
L_809425A: cyc -= 2; r5 = r8_;
L_809425C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_809425E: cyc -= 2; r13 -= 8;
L_8094260: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8094262: cyc -= 2; w32(r13 + 0, r1);
L_8094264: cyc -= 2; w32(r13 + 4, r2);
L_8094266: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8094268: cyc -= 2; r8_ = r0;
L_809426A: cyc -= 2; r1 = 0x3000BF0u;
L_809426C: cyc -= 2; r10 = r1;
L_809426E: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8094270: cyc -= 2; r9 = r2;
L_8094272: cyc -= 2; r7 = 0x8122170u;
L_8094274: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8094276: cyc -= 2; r4 = ldrsb(r7 + r4);
L_8094278: cyc -= 2; r5 = 0x1u; NZ(r5);
L_809427A: cyc -= 2; r5 = ldrsb(r7 + r5);
L_809427C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809427E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094280: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8094282: cyc -= 2; r14 = 0x8000286u;
L_8094284: cyc -= 2; { u32 t = r14 + 94; r14 = 0x8094287u; pc = t & ~1u; goto out; }
L_8094286: cyc -= 2; r3 = ldr32(r13 + 0);
L_8094288: cyc -= 2; CMP(r3, r0);
L_809428A: cyc -= 2; if (!fz) goto L_80942C0;
L_809428C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809428E: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8094290: cyc -= 2; ADDS(r1, r1, r4);
L_8094292: cyc -= 2; r2 = r10;
L_8094294: cyc -= 2; r0 = ldr16(r2 + 6);
L_8094296: cyc -= 2; SUBS(r1, r1, r0);
L_8094298: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809429A: cyc -= 2; r3 = r9;
L_809429C: cyc -= 2; r1 &= r3; NZ(r1);
L_809429E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80942A0: cyc -= 2; r0 = ldrsh(r6 + r2);
L_80942A2: cyc -= 2; ADDS(r0, r0, r5);
L_80942A4: cyc -= 2; r3 = r10;
L_80942A6: cyc -= 2; r2 = ldr16(r3 + 8);
L_80942A8: cyc -= 2; SUBS(r0, r0, r2);
L_80942AA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80942AC: cyc -= 2; r2 = r9;
L_80942AE: cyc -= 2; r0 &= r2; NZ(r0);
L_80942B0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80942B2: cyc -= 2; r1 |= r0; NZ(r1);
L_80942B4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80942B6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80942B8: cyc -= 2; r2 = rd8(r0 + 0);
L_80942BA: cyc -= 2; r0 = ldr32(r13 + 4);
L_80942BC: cyc -= 2; r14 = 0x7FFF2C0u;
L_80942BE: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x80942C1u; pc = t & ~1u; goto out; }
L_80942C0: cyc -= 2; ADDS(r7, r7, 0x2u);
L_80942C2: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80942C4: cyc -= 2; r8_ = r8_ + r3;
L_80942C6: cyc -= 2; r0 = r8_;
L_80942C8: cyc -= 2; CMP(r0, 0x9u);
L_80942CA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8094274u; goto out; } goto L_8094274; }
L_80942CC: cyc -= 2; r13 += 8;
L_80942CE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80942D0: cyc -= 2; r8_ = r3;
L_80942D2: cyc -= 2; r9 = r4;
L_80942D4: cyc -= 2; r10 = r5;
L_80942D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80942D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7991(void)
{
    REGS();
    switch (pc) {
    case 0x80942E0u: goto L_80942E0;
    case 0x80942E2u: goto L_80942E2;
    case 0x80942E4u: goto L_80942E4;
    case 0x80942E6u: goto L_80942E6;
    case 0x80942E8u: goto L_80942E8;
    case 0x80942EAu: goto L_80942EA;
    case 0x80942ECu: goto L_80942EC;
    case 0x80942EEu: goto L_80942EE;
    case 0x80942F0u: goto L_80942F0;
    case 0x80942F2u: goto L_80942F2;
    case 0x80942F4u: goto L_80942F4;
    case 0x80942F6u: goto L_80942F6;
    case 0x80942F8u: goto L_80942F8;
    case 0x80942FAu: goto L_80942FA;
    case 0x80942FCu: goto L_80942FC;
    case 0x80942FEu: goto L_80942FE;
    case 0x8094300u: goto L_8094300;
    case 0x8094302u: goto L_8094302;
    default: goto bad;
    }
L_80942E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80942E2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80942E4: cyc -= 2; r1 = rd8(r2 + 16);
L_80942E6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80942E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80942EA: cyc -= 2; CMP(r0, 0x0u);
L_80942EC: cyc -= 2; if (fz) { pc = 0x8094312u; goto out; }
L_80942EE: cyc -= 2; r0 = rd8(r2 + 12);
L_80942F0: cyc -= 2; CMP(r0, 0x0u);
L_80942F2: cyc -= 2; if (!fz) { pc = 0x8094308u; goto out; }
L_80942F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80942F6: cyc -= 2; w8(r2 + 12, r0);
L_80942F8: cyc -= 2; r0 = 0x80FC6B4u;
L_80942FA: cyc -= 2; w32(r2 + 72, r0);
L_80942FC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80942FE: cyc -= 2; r14 = 0x807D302u;
L_8094300: cyc -= 2; { u32 t = r14 + 1138; r14 = 0x8094303u; pc = t & ~1u; goto out; }
L_8094302: cyc -= 2; { pc = 0x8094316u; goto out; }
    pc = 0x8094304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7992(void)
{
    REGS();
    switch (pc) {
    case 0x8094308u: goto L_8094308;
    case 0x809430Au: goto L_809430A;
    case 0x809430Cu: goto L_809430C;
    case 0x809430Eu: goto L_809430E;
    case 0x8094310u: goto L_8094310;
    case 0x8094312u: goto L_8094312;
    case 0x8094314u: goto L_8094314;
    case 0x8094316u: goto L_8094316;
    case 0x8094318u: goto L_8094318;
    case 0x809431Au: goto L_809431A;
    case 0x809431Cu: goto L_809431C;
    case 0x809431Eu: goto L_809431E;
    case 0x8094320u: goto L_8094320;
    case 0x8094322u: goto L_8094322;
    case 0x8094324u: goto L_8094324;
    case 0x8094326u: goto L_8094326;
    case 0x8094328u: goto L_8094328;
    default: goto bad;
    }
L_8094308: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809430A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809430C: cyc -= 2; r14 = 0x807D310u;
L_809430E: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x8094311u; pc = t & ~1u; goto out; }
L_8094310: cyc -= 2; goto L_8094316;
L_8094312: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8094314: cyc -= 2; w8(r2 + 12, r0);
L_8094316: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8094318: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809431A: cyc -= 2; r2 = 0x812217Cu;
L_809431C: cyc -= 2; r1 = rd8(r0 + 10);
L_809431E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8094320: cyc -= 2; ADDS(r1, r1, r2);
L_8094322: cyc -= 2; r1 = ldr32(r1 + 0);
L_8094324: cyc -= 2; r14 = 0x8000328u;
L_8094326: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x8094329u; pc = t & ~1u; goto out; }
L_8094328: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809432Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7993(void)
{
    REGS();
    switch (pc) {
    case 0x8094330u: goto L_8094330;
    case 0x8094332u: goto L_8094332;
    case 0x8094334u: goto L_8094334;
    case 0x8094336u: goto L_8094336;
    case 0x8094338u: goto L_8094338;
    case 0x809433Au: goto L_809433A;
    case 0x809433Cu: goto L_809433C;
    case 0x809433Eu: goto L_809433E;
    case 0x8094340u: goto L_8094340;
    case 0x8094342u: goto L_8094342;
    case 0x8094344u: goto L_8094344;
    case 0x8094346u: goto L_8094346;
    case 0x8094348u: goto L_8094348;
    case 0x809434Au: goto L_809434A;
    case 0x809434Cu: goto L_809434C;
    case 0x809434Eu: goto L_809434E;
    case 0x8094350u: goto L_8094350;
    case 0x8094352u: goto L_8094352;
    case 0x8094354u: goto L_8094354;
    case 0x8094356u: goto L_8094356;
    case 0x8094358u: goto L_8094358;
    case 0x809435Au: goto L_809435A;
    case 0x809435Cu: goto L_809435C;
    case 0x809435Eu: goto L_809435E;
    case 0x8094360u: goto L_8094360;
    default: goto bad;
    }
L_8094330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8094332: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094334: cyc -= 2; r0 = rd8(r4 + 12);
L_8094336: cyc -= 2; CMP(r0, 0x0u);
L_8094338: cyc -= 2; if (!fz) goto L_809434C;
L_809433A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809433C: cyc -= 2; w8(r4 + 12, r0);
L_809433E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094340: cyc -= 2; r14 = 0x807D344u;
L_8094342: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x8094345u; pc = t & ~1u; goto out; }
L_8094344: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094346: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8094348: cyc -= 2; r14 = 0x800334Cu;
L_809434A: cyc -= 2; { u32 t = r14 + 4012; r14 = 0x809434Du; pc = t & ~1u; goto out; }
L_809434C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809434E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094350: cyc -= 2; r14 = 0x807D354u;
L_8094352: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8094355u; pc = t & ~1u; goto out; }
L_8094354: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094356: cyc -= 2; r14 = 0x807D35Au;
L_8094358: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x809435Bu; pc = t & ~1u; goto out; }
L_809435A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809435C: cyc -= 2; r14 = 0x8003360u;
L_809435E: cyc -= 2; { u32 t = r14 + 4012; r14 = 0x8094361u; pc = t & ~1u; goto out; }
L_8094360: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094362u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7994(void)
{
    REGS();
    switch (pc) {
    case 0x8094364u: goto L_8094364;
    case 0x8094366u: goto L_8094366;
    case 0x8094368u: goto L_8094368;
    case 0x809436Au: goto L_809436A;
    case 0x809436Cu: goto L_809436C;
    case 0x809436Eu: goto L_809436E;
    case 0x8094370u: goto L_8094370;
    case 0x8094372u: goto L_8094372;
    case 0x8094374u: goto L_8094374;
    case 0x8094376u: goto L_8094376;
    case 0x8094378u: goto L_8094378;
    case 0x809437Au: goto L_809437A;
    case 0x809437Cu: goto L_809437C;
    case 0x809437Eu: goto L_809437E;
    case 0x8094380u: goto L_8094380;
    case 0x8094382u: goto L_8094382;
    case 0x8094384u: goto L_8094384;
    case 0x8094386u: goto L_8094386;
    case 0x8094388u: goto L_8094388;
    case 0x809438Au: goto L_809438A;
    case 0x809438Cu: goto L_809438C;
    case 0x809438Eu: goto L_809438E;
    case 0x8094390u: goto L_8094390;
    case 0x8094392u: goto L_8094392;
    case 0x8094394u: goto L_8094394;
    case 0x8094396u: goto L_8094396;
    case 0x8094398u: goto L_8094398;
    case 0x809439Au: goto L_809439A;
    case 0x809439Cu: goto L_809439C;
    case 0x809439Eu: goto L_809439E;
    case 0x80943A0u: goto L_80943A0;
    case 0x80943A2u: goto L_80943A2;
    case 0x80943A4u: goto L_80943A4;
    case 0x80943A6u: goto L_80943A6;
    case 0x80943A8u: goto L_80943A8;
    case 0x80943AAu: goto L_80943AA;
    case 0x80943ACu: goto L_80943AC;
    case 0x80943AEu: goto L_80943AE;
    case 0x80943B0u: goto L_80943B0;
    case 0x80943B2u: goto L_80943B2;
    case 0x80943B4u: goto L_80943B4;
    case 0x80943B6u: goto L_80943B6;
    default: goto bad;
    }
L_8094364: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8094366: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094368: cyc -= 2; r0 = rd8(r4 + 12);
L_809436A: cyc -= 2; CMP(r0, 0x0u);
L_809436C: cyc -= 2; if (!fz) goto L_80943A2;
L_809436E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094370: cyc -= 2; w8(r4 + 12, r0);
L_8094372: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094374: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8094376: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8094378: cyc -= 2; w8(r1 + 0, r0);
L_809437A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809437C: cyc -= 2; r14 = 0x8016380u;
L_809437E: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8094381u; pc = t & ~1u; goto out; }
L_8094380: cyc -= 2; r1 = 0x8114678u;
L_8094382: cyc -= 2; r2 = rd8(r4 + 25);
L_8094384: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8094386: cyc -= 2; ADDS(r0, r0, r1);
L_8094388: cyc -= 2; r1 = rd8(r0 + 0);
L_809438A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809438C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809438E: cyc -= 2; r0 &= r2; NZ(r0);
L_8094390: cyc -= 2; r0 |= r1; NZ(r0);
L_8094392: cyc -= 2; w8(r4 + 25, r0);
L_8094394: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094396: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094398: cyc -= 2; r14 = 0x800339Cu;
L_809439A: cyc -= 2; { u32 t = r14 + 4008; r14 = 0x809439Du; pc = t & ~1u; goto out; }
L_809439C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809439E: cyc -= 2; r14 = 0x807D3A2u;
L_80943A0: cyc -= 2; { u32 t = r14 + 998; r14 = 0x80943A3u; pc = t & ~1u; goto out; }
L_80943A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80943A4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80943A6: cyc -= 2; r14 = 0x807D3AAu;
L_80943A8: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x80943ABu; pc = t & ~1u; goto out; }
L_80943AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80943AC: cyc -= 2; r14 = 0x807D3B0u;
L_80943AE: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x80943B1u; pc = t & ~1u; goto out; }
L_80943B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80943B2: cyc -= 2; r14 = 0x80033B6u;
L_80943B4: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x80943B7u; pc = t & ~1u; goto out; }
L_80943B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80943B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7995(void)
{
    REGS();
    switch (pc) {
    case 0x80943BCu: goto L_80943BC;
    case 0x80943BEu: goto L_80943BE;
    case 0x80943C0u: goto L_80943C0;
    case 0x80943C2u: goto L_80943C2;
    case 0x80943C4u: goto L_80943C4;
    case 0x80943C6u: goto L_80943C6;
    case 0x80943C8u: goto L_80943C8;
    case 0x80943CAu: goto L_80943CA;
    case 0x80943CCu: goto L_80943CC;
    case 0x80943CEu: goto L_80943CE;
    case 0x80943D0u: goto L_80943D0;
    case 0x80943D2u: goto L_80943D2;
    case 0x80943D4u: goto L_80943D4;
    case 0x80943D6u: goto L_80943D6;
    case 0x80943D8u: goto L_80943D8;
    case 0x80943DAu: goto L_80943DA;
    case 0x80943DCu: goto L_80943DC;
    default: goto bad;
    }
L_80943BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80943BE: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80943C0: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80943C2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80943C4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80943C6: cyc -= 2; r14 = 0x80A13CAu;
L_80943C8: cyc -= 2; { u32 t = r14 + 3506; r14 = 0x80943CBu; pc = t & ~1u; goto out; }
L_80943CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80943CC: cyc -= 2; CMP(r4, 0x0u);
L_80943CE: cyc -= 2; if (fz) goto L_80943DC;
L_80943D0: cyc -= 2; r1 = ldr32(r5 + 4);
L_80943D2: cyc -= 2; r14 = 0x807D3D6u;
L_80943D4: cyc -= 2; { u32 t = r14 + 286; r14 = 0x80943D7u; pc = t & ~1u; goto out; }
L_80943D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80943D8: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80943DA: cyc -= 2; w32(r1 + 0, r0);
L_80943DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80943DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7996(void)
{
    REGS();
    switch (pc) {
    case 0x80943E0u: goto L_80943E0;
    case 0x80943E2u: goto L_80943E2;
    case 0x80943E4u: goto L_80943E4;
    case 0x80943E6u: goto L_80943E6;
    case 0x80943E8u: goto L_80943E8;
    case 0x80943EAu: goto L_80943EA;
    case 0x80943ECu: goto L_80943EC;
    case 0x80943EEu: goto L_80943EE;
    case 0x80943F0u: goto L_80943F0;
    case 0x80943F2u: goto L_80943F2;
    case 0x80943F4u: goto L_80943F4;
    case 0x80943F6u: goto L_80943F6;
    case 0x80943F8u: goto L_80943F8;
    case 0x80943FAu: goto L_80943FA;
    case 0x80943FCu: goto L_80943FC;
    default: goto bad;
    }
L_80943E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80943E2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80943E4: cyc -= 2; r0 = ldr16(r2 + 54);
L_80943E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80943E8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80943EA: cyc -= 2; w16(r2 + 54, r0);
L_80943EC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80943EE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80943F0: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80943F2: cyc -= 2; SUBS(r1, 0u, r1);
L_80943F4: cyc -= 2; CMP(r0, r1);
L_80943F6: cyc -= 2; if (!fz && fn == fv) { pc = 0x8094404u; goto out; }
L_80943F8: cyc -= 2; r0 = 0xFFE0u;
L_80943FA: cyc -= 2; w16(r2 + 54, r0);
L_80943FC: cyc -= 2; { pc = 0x8094408u; goto out; }
    pc = 0x80943FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7997(void)
{
    REGS();
    switch (pc) {
    case 0x8094404u: goto L_8094404;
    case 0x8094406u: goto L_8094406;
    case 0x8094408u: goto L_8094408;
    default: goto bad;
    }
L_8094404: cyc -= 2; r0 = 0x2033280u;
L_8094406: cyc -= 2; w8(r0 + 6, r3);
L_8094408: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809440Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7998(void)
{
    REGS();
    switch (pc) {
    case 0x8094410u: goto L_8094410;
    case 0x8094412u: goto L_8094412;
    case 0x8094414u: goto L_8094414;
    case 0x8094416u: goto L_8094416;
    case 0x8094418u: goto L_8094418;
    case 0x809441Au: goto L_809441A;
    case 0x809441Cu: goto L_809441C;
    case 0x809441Eu: goto L_809441E;
    case 0x8094420u: goto L_8094420;
    case 0x8094422u: goto L_8094422;
    case 0x8094424u: goto L_8094424;
    case 0x8094426u: goto L_8094426;
    case 0x8094428u: goto L_8094428;
    case 0x809442Au: goto L_809442A;
    case 0x809442Cu: goto L_809442C;
    case 0x809442Eu: goto L_809442E;
    default: goto bad;
    }
L_8094410: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8094412: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8094414: cyc -= 2; r0 = ldr32(r2 + 52);
L_8094416: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8094418: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_809441A: cyc -= 2; ADDS(r0, r0, r1);
L_809441C: cyc -= 2; w32(r2 + 52, r0);
L_809441E: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8094420: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8094422: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8094424: cyc -= 2; SUBS(r0, 0u, r0);
L_8094426: cyc -= 2; CMP(r1, r0);
L_8094428: cyc -= 2; if (fn != fv) { pc = 0x8094434u; goto out; }
L_809442A: cyc -= 2; r0 = 0xFFF3u;
L_809442C: cyc -= 2; w16(r2 + 54, r0);
L_809442E: cyc -= 2; { pc = 0x809443Au; goto out; }
    pc = 0x8094430u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7999(void)
{
    REGS();
    switch (pc) {
    case 0x8094434u: goto L_8094434;
    case 0x8094436u: goto L_8094436;
    case 0x8094438u: goto L_8094438;
    case 0x809443Au: goto L_809443A;
    default: goto bad;
    }
L_8094434: cyc -= 2; r1 = 0x2033280u;
L_8094436: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8094438: cyc -= 2; w8(r1 + 6, r0);
L_809443A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809443Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8000(void)
{
    REGS();
    switch (pc) {
    case 0x8094440u: goto L_8094440;
    case 0x8094442u: goto L_8094442;
    case 0x8094444u: goto L_8094444;
    case 0x8094446u: goto L_8094446;
    case 0x8094448u: goto L_8094448;
    case 0x809444Au: goto L_809444A;
    case 0x809444Cu: goto L_809444C;
    case 0x809444Eu: goto L_809444E;
    case 0x8094450u: goto L_8094450;
    default: goto bad;
    }
L_8094440: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8094442: cyc -= 2; r2 = rd8(r0 + 0);
L_8094444: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8094446: cyc -= 2; SUBS(r1, 0u, r1);
L_8094448: cyc -= 2; r1 &= r2; NZ(r1);
L_809444A: cyc -= 2; r2 = 0x18u; NZ(r2);
L_809444C: cyc -= 2; r1 |= r2; NZ(r1);
L_809444E: cyc -= 2; w8(r0 + 0, r1);
L_8094450: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8094452u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8001(void)
{
    REGS();
    switch (pc) {
    case 0x8094454u: goto L_8094454;
    case 0x8094456u: goto L_8094456;
    case 0x8094458u: goto L_8094458;
    case 0x809445Au: goto L_809445A;
    case 0x809445Cu: goto L_809445C;
    case 0x809445Eu: goto L_809445E;
    case 0x8094460u: goto L_8094460;
    case 0x8094462u: goto L_8094462;
    case 0x8094464u: goto L_8094464;
    default: goto bad;
    }
L_8094454: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8094456: cyc -= 2; r2 = rd8(r0 + 0);
L_8094458: cyc -= 2; r1 = 0x39u; NZ(r1);
L_809445A: cyc -= 2; SUBS(r1, 0u, r1);
L_809445C: cyc -= 2; r1 &= r2; NZ(r1);
L_809445E: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8094460: cyc -= 2; r1 |= r2; NZ(r1);
L_8094462: cyc -= 2; w8(r0 + 0, r1);
L_8094464: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8094466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8002(void)
{
    REGS();
    switch (pc) {
    case 0x8094468u: goto L_8094468;
    case 0x809446Au: goto L_809446A;
    case 0x809446Cu: goto L_809446C;
    case 0x809446Eu: goto L_809446E;
    case 0x8094470u: goto L_8094470;
    case 0x8094472u: goto L_8094472;
    case 0x8094474u: goto L_8094474;
    case 0x8094476u: goto L_8094476;
    case 0x8094478u: goto L_8094478;
    case 0x809447Au: goto L_809447A;
    case 0x809447Cu: goto L_809447C;
    case 0x809447Eu: goto L_809447E;
    case 0x8094480u: goto L_8094480;
    case 0x8094482u: goto L_8094482;
    case 0x8094484u: goto L_8094484;
    case 0x8094486u: goto L_8094486;
    case 0x8094488u: goto L_8094488;
    case 0x809448Au: goto L_809448A;
    case 0x809448Cu: goto L_809448C;
    case 0x809448Eu: goto L_809448E;
    case 0x8094490u: goto L_8094490;
    case 0x8094492u: goto L_8094492;
    case 0x8094494u: goto L_8094494;
    case 0x8094496u: goto L_8094496;
    case 0x8094498u: goto L_8094498;
    case 0x809449Au: goto L_809449A;
    case 0x809449Cu: goto L_809449C;
    case 0x809449Eu: goto L_809449E;
    case 0x80944A0u: goto L_80944A0;
    case 0x80944A2u: goto L_80944A2;
    case 0x80944A4u: goto L_80944A4;
    case 0x80944A6u: goto L_80944A6;
    default: goto bad;
    }
L_8094468: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809446A: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_809446C: cyc -= 2; r1 = 0x22u; NZ(r1);
L_809446E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094470: cyc -= 2; r14 = 0x80A1474u;
L_8094472: cyc -= 2; { u32 t = r14 + 3336; r14 = 0x8094475u; pc = t & ~1u; goto out; }
L_8094474: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094476: cyc -= 2; CMP(r4, 0x0u);
L_8094478: cyc -= 2; if (fz) goto L_80944A6;
L_809447A: cyc -= 2; r0 = 0x3001160u;
L_809447C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809447E: cyc -= 2; r14 = 0x806E482u;
L_8094480: cyc -= 2; { u32 t = r14 + 4066; r14 = 0x8094483u; pc = t & ~1u; goto out; }
L_8094482: cyc -= 2; r0 = 0xFFD0u;
L_8094484: cyc -= 2; w16(r4 + 54, r0);
L_8094486: cyc -= 2; r1 = 0x800AF6Cu;
L_8094488: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809448A: cyc -= 2; r14 = 0x807D48Eu;
L_809448C: cyc -= 2; { u32 t = r14 + 102; r14 = 0x809448Fu; pc = t & ~1u; goto out; }
L_809448E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094490: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8094492: cyc -= 2; w32(r1 + 0, r0);
L_8094494: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094496: cyc -= 2; r14 = 0x80A149Au;
L_8094498: cyc -= 2; { u32 t = r14 + 3390; r14 = 0x809449Bu; pc = t & ~1u; goto out; }
L_809449A: cyc -= 2; r0 = ldr16(r4 + 54);
L_809449C: cyc -= 2; ADDS(r0, r0, 0x10u);
L_809449E: cyc -= 2; w16(r4 + 54, r0);
L_80944A0: cyc -= 2; r0 = ldr16(r4 + 50);
L_80944A2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80944A4: cyc -= 2; w16(r4 + 50, r0);
L_80944A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80944A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8003(void)
{
    REGS();
    switch (pc) {
    case 0x80944B4u: goto L_80944B4;
    case 0x80944B6u: goto L_80944B6;
    case 0x80944B8u: goto L_80944B8;
    case 0x80944BAu: goto L_80944BA;
    case 0x80944BCu: goto L_80944BC;
    case 0x80944BEu: goto L_80944BE;
    case 0x80944C0u: goto L_80944C0;
    case 0x80944C2u: goto L_80944C2;
    case 0x80944C4u: goto L_80944C4;
    case 0x80944C6u: goto L_80944C6;
    case 0x80944C8u: goto L_80944C8;
    case 0x80944CAu: goto L_80944CA;
    case 0x80944CCu: goto L_80944CC;
    case 0x80944CEu: goto L_80944CE;
    case 0x80944D0u: goto L_80944D0;
    case 0x80944D2u: goto L_80944D2;
    case 0x80944D4u: goto L_80944D4;
    case 0x80944D6u: goto L_80944D6;
    case 0x80944D8u: goto L_80944D8;
    case 0x80944DAu: goto L_80944DA;
    case 0x80944DCu: goto L_80944DC;
    case 0x80944DEu: goto L_80944DE;
    case 0x80944E0u: goto L_80944E0;
    case 0x80944E2u: goto L_80944E2;
    case 0x80944E4u: goto L_80944E4;
    case 0x80944E6u: goto L_80944E6;
    case 0x80944E8u: goto L_80944E8;
    case 0x80944EAu: goto L_80944EA;
    case 0x80944ECu: goto L_80944EC;
    case 0x80944EEu: goto L_80944EE;
    case 0x80944F0u: goto L_80944F0;
    case 0x80944F2u: goto L_80944F2;
    case 0x80944F4u: goto L_80944F4;
    case 0x80944F6u: goto L_80944F6;
    case 0x80944F8u: goto L_80944F8;
    default: goto bad;
    }
L_80944B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80944B6: cyc -= 2; r13 -= 4;
L_80944B8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80944BA: cyc -= 2; w32(r13 + 0, r0);
L_80944BC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80944BE: cyc -= 2; r1 = 0x6Au; NZ(r1);
L_80944C0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80944C2: cyc -= 2; r3 = 0x22u; NZ(r3);
L_80944C4: cyc -= 2; r14 = 0x805E4C8u;
L_80944C6: cyc -= 2; { u32 t = r14 + 236; r14 = 0x80944C9u; pc = t & ~1u; goto out; }
L_80944C8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80944CA: cyc -= 2; CMP(r4, 0x0u);
L_80944CC: cyc -= 2; if (fz) goto L_80944F6;
L_80944CE: cyc -= 2; r0 = 0x3001160u;
L_80944D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80944D2: cyc -= 2; r14 = 0x806E4D6u;
L_80944D4: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80944D7u; pc = t & ~1u; goto out; }
L_80944D6: cyc -= 2; r0 = 0xFFF4u;
L_80944D8: cyc -= 2; w16(r4 + 54, r0);
L_80944DA: cyc -= 2; r0 = ldr16(r4 + 50);
L_80944DC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80944DE: cyc -= 2; w16(r4 + 50, r0);
L_80944E0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80944E2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80944E4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80944E6: cyc -= 2; w8(r1 + 0, r0);
L_80944E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80944EA: cyc -= 2; r14 = 0x80164EEu;
L_80944EC: cyc -= 2; { u32 t = r14 + 1370; r14 = 0x80944EFu; pc = t & ~1u; goto out; }
L_80944EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80944F0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80944F2: cyc -= 2; r14 = 0x80034F6u;
L_80944F4: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x80944F7u; pc = t & ~1u; goto out; }
L_80944F6: cyc -= 2; r13 += 4;
L_80944F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80944FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8004(void)
{
    REGS();
    switch (pc) {
    case 0x8094504u: goto L_8094504;
    case 0x8094506u: goto L_8094506;
    case 0x8094508u: goto L_8094508;
    case 0x809450Au: goto L_809450A;
    case 0x809450Cu: goto L_809450C;
    case 0x809450Eu: goto L_809450E;
    case 0x8094510u: goto L_8094510;
    case 0x8094512u: goto L_8094512;
    case 0x8094514u: goto L_8094514;
    case 0x8094516u: goto L_8094516;
    case 0x8094518u: goto L_8094518;
    case 0x809451Au: goto L_809451A;
    case 0x809451Cu: goto L_809451C;
    case 0x809451Eu: goto L_809451E;
    case 0x8094520u: goto L_8094520;
    case 0x8094522u: goto L_8094522;
    case 0x8094524u: goto L_8094524;
    case 0x8094526u: goto L_8094526;
    case 0x8094528u: goto L_8094528;
    case 0x809452Au: goto L_809452A;
    case 0x809452Cu: goto L_809452C;
    case 0x809452Eu: goto L_809452E;
    case 0x8094530u: goto L_8094530;
    case 0x8094532u: goto L_8094532;
    case 0x8094534u: goto L_8094534;
    case 0x8094536u: goto L_8094536;
    case 0x8094538u: goto L_8094538;
    case 0x809453Au: goto L_809453A;
    case 0x809453Cu: goto L_809453C;
    case 0x809453Eu: goto L_809453E;
    case 0x8094540u: goto L_8094540;
    case 0x8094542u: goto L_8094542;
    case 0x8094544u: goto L_8094544;
    case 0x8094546u: goto L_8094546;
    case 0x8094548u: goto L_8094548;
    case 0x809454Au: goto L_809454A;
    case 0x809454Cu: goto L_809454C;
    case 0x809454Eu: goto L_809454E;
    case 0x8094550u: goto L_8094550;
    case 0x8094552u: goto L_8094552;
    case 0x8094554u: goto L_8094554;
    case 0x8094556u: goto L_8094556;
    default: goto bad;
    }
L_8094504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8094506: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094508: cyc -= 2; r5 = ldr32(r4 + 80);
L_809450A: cyc -= 2; CMP(r5, 0x0u);
L_809450C: cyc -= 2; if (fz) goto L_8094514;
L_809450E: cyc -= 2; r0 = ldr32(r5 + 4);
L_8094510: cyc -= 2; CMP(r0, 0x0u);
L_8094512: cyc -= 2; if (!fz) goto L_8094518;
L_8094514: cyc -= 2; r14 = 0x805D518u;
L_8094516: cyc -= 2; { u32 t = r14 + 3312; r14 = 0x8094519u; pc = t & ~1u; goto out; }
L_8094518: cyc -= 2; r0 = rd8(r4 + 12);
L_809451A: cyc -= 2; CMP(r0, 0x0u);
L_809451C: cyc -= 2; if (!fz) goto L_8094548;
L_809451E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094520: cyc -= 2; w8(r4 + 12, r0);
L_8094522: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094524: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8094526: cyc -= 2; r14 = 0x805D52Au;
L_8094528: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x809452Bu; pc = t & ~1u; goto out; }
L_809452A: cyc -= 2; r1 = 0x8114678u;
L_809452C: cyc -= 2; r0 = rd8(r5 + 25);
L_809452E: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8094530: cyc -= 2; ADDS(r0, r0, r1);
L_8094532: cyc -= 2; r1 = rd8(r0 + 0);
L_8094534: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8094536: cyc -= 2; r2 = rd8(r4 + 25);
L_8094538: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809453A: cyc -= 2; r0 &= r2; NZ(r0);
L_809453C: cyc -= 2; r0 |= r1; NZ(r0);
L_809453E: cyc -= 2; w8(r4 + 25, r0);
L_8094540: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094542: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8094544: cyc -= 2; r14 = 0x8003548u;
L_8094546: cyc -= 2; { u32 t = r14 + 3580; r14 = 0x8094549u; pc = t & ~1u; goto out; }
L_8094548: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809454A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809454C: cyc -= 2; r14 = 0x806E550u;
L_809454E: cyc -= 2; { u32 t = r14 + 3860; r14 = 0x8094551u; pc = t & ~1u; goto out; }
L_8094550: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094552: cyc -= 2; r14 = 0x8003556u;
L_8094554: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x8094557u; pc = t & ~1u; goto out; }
L_8094556: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8005(void)
{
    REGS();
    switch (pc) {
    case 0x809455Cu: goto L_809455C;
    case 0x809455Eu: goto L_809455E;
    case 0x8094560u: goto L_8094560;
    case 0x8094562u: goto L_8094562;
    case 0x8094564u: goto L_8094564;
    case 0x8094566u: goto L_8094566;
    case 0x8094568u: goto L_8094568;
    case 0x809456Au: goto L_809456A;
    case 0x809456Cu: goto L_809456C;
    case 0x809456Eu: goto L_809456E;
    case 0x8094570u: goto L_8094570;
    case 0x8094572u: goto L_8094572;
    case 0x8094574u: goto L_8094574;
    case 0x8094576u: goto L_8094576;
    case 0x8094578u: goto L_8094578;
    case 0x809457Au: goto L_809457A;
    case 0x809457Cu: goto L_809457C;
    case 0x809457Eu: goto L_809457E;
    case 0x8094580u: goto L_8094580;
    case 0x8094582u: goto L_8094582;
    case 0x8094584u: goto L_8094584;
    case 0x8094586u: goto L_8094586;
    case 0x8094588u: goto L_8094588;
    case 0x809458Au: goto L_809458A;
    case 0x809458Cu: goto L_809458C;
    case 0x809458Eu: goto L_809458E;
    case 0x8094590u: goto L_8094590;
    case 0x8094592u: goto L_8094592;
    case 0x8094594u: goto L_8094594;
    case 0x8094596u: goto L_8094596;
    case 0x8094598u: goto L_8094598;
    case 0x809459Au: goto L_809459A;
    case 0x809459Cu: goto L_809459C;
    case 0x809459Eu: goto L_809459E;
    case 0x80945A0u: goto L_80945A0;
    case 0x80945A2u: goto L_80945A2;
    case 0x80945A4u: goto L_80945A4;
    case 0x80945A6u: goto L_80945A6;
    case 0x80945A8u: goto L_80945A8;
    case 0x80945AAu: goto L_80945AA;
    case 0x80945ACu: goto L_80945AC;
    case 0x80945AEu: goto L_80945AE;
    default: goto bad;
    }
L_809455C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809455E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094560: cyc -= 2; r1 = rd8(r5 + 12);
L_8094562: cyc -= 2; CMP(r1, 0x0u);
L_8094564: cyc -= 2; if (fz) goto L_8094574;
L_8094566: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8094568: cyc -= 2; r0 &= r1; NZ(r0);
L_809456A: cyc -= 2; CMP(r0, 0x0u);
L_809456C: cyc -= 2; if (fz) goto L_80945A0;
L_809456E: cyc -= 2; r14 = 0x805D572u;
L_8094570: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8094573u; pc = t & ~1u; goto out; }
L_8094572: cyc -= 2; goto L_80945AE;
L_8094574: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8094576: cyc -= 2; w8(r5 + 12, r0);
L_8094578: cyc -= 2; r1 = rd8(r5 + 24);
L_809457A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809457C: cyc -= 2; SUBS(r0, 0u, r0);
L_809457E: cyc -= 2; r0 &= r1; NZ(r0);
L_8094580: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8094582: cyc -= 2; r0 |= r1; NZ(r0);
L_8094584: cyc -= 2; w8(r5 + 24, r0);
L_8094586: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094588: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809458A: cyc -= 2; r14 = 0x805D58Eu;
L_809458C: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x809458Fu; pc = t & ~1u; goto out; }
L_809458E: cyc -= 2; r0 = rd8(r5 + 11);
L_8094590: cyc -= 2; CMP(r0, 0x43u);
L_8094592: cyc -= 2; if (!fz && fn == fv) goto L_80945A0;
L_8094594: cyc -= 2; CMP(r0, 0x40u);
L_8094596: cyc -= 2; if (fn != fv) goto L_80945A0;
L_8094598: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809459A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809459C: cyc -= 2; r14 = 0x806E5A0u;
L_809459E: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80945A1u; pc = t & ~1u; goto out; }
L_80945A0: cyc -= 2; r4 = rd8(r5 + 10);
L_80945A2: cyc -= 2; r0 = rd8(r5 + 11);
L_80945A4: cyc -= 2; w8(r5 + 10, r0);
L_80945A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80945A8: cyc -= 2; r14 = 0x80805ACu;
L_80945AA: cyc -= 2; { u32 t = r14 + 232; r14 = 0x80945ADu; pc = t & ~1u; goto out; }
L_80945AC: cyc -= 2; w8(r5 + 10, r4);
L_80945AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80945B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8006(void)
{
    REGS();
    switch (pc) {
    case 0x80945B0u: goto L_80945B0;
    case 0x80945B2u: goto L_80945B2;
    case 0x80945B4u: goto L_80945B4;
    case 0x80945B6u: goto L_80945B6;
    case 0x80945B8u: goto L_80945B8;
    case 0x80945BAu: goto L_80945BA;
    case 0x80945BCu: goto L_80945BC;
    case 0x80945BEu: goto L_80945BE;
    case 0x80945C0u: goto L_80945C0;
    case 0x80945C2u: goto L_80945C2;
    case 0x80945C4u: goto L_80945C4;
    case 0x80945C6u: goto L_80945C6;
    case 0x80945C8u: goto L_80945C8;
    case 0x80945CAu: goto L_80945CA;
    case 0x80945CCu: goto L_80945CC;
    case 0x80945CEu: goto L_80945CE;
    case 0x80945D0u: goto L_80945D0;
    case 0x80945D2u: goto L_80945D2;
    case 0x80945D4u: goto L_80945D4;
    case 0x80945D6u: goto L_80945D6;
    case 0x80945D8u: goto L_80945D8;
    case 0x80945DAu: goto L_80945DA;
    case 0x80945DCu: goto L_80945DC;
    case 0x80945DEu: goto L_80945DE;
    default: goto bad;
    }
L_80945B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80945B2: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80945B4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80945B6: cyc -= 2; r2 = 0x62u; NZ(r2);
L_80945B8: cyc -= 2; r14 = 0x80A15BCu;
L_80945BA: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x80945BDu; pc = t & ~1u; goto out; }
L_80945BC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80945BE: cyc -= 2; CMP(r2, 0x0u);
L_80945C0: cyc -= 2; if (fz) goto L_80945DE;
L_80945C2: cyc -= 2; r1 = 0x3000BF0u;
L_80945C4: cyc -= 2; r0 = ldr16(r1 + 6);
L_80945C6: cyc -= 2; ADDS(r0, r0, 0xE0u);
L_80945C8: cyc -= 2; w16(r2 + 46, r0);
L_80945CA: cyc -= 2; r3 = 0x96u; NZ(r3);
L_80945CC: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80945CE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80945D0: cyc -= 2; r1 = ldr16(r1 + 8);
L_80945D2: cyc -= 2; ADDS(r0, r0, r1);
L_80945D4: cyc -= 2; w16(r2 + 50, r0);
L_80945D6: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_80945D8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80945DA: cyc -= 2; r14 = 0x80A25DEu;
L_80945DC: cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80945DFu; pc = t & ~1u; goto out; }
L_80945DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80945E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8007(void)
{
    REGS();
    switch (pc) {
    case 0x80945E4u: goto L_80945E4;
    case 0x80945E6u: goto L_80945E6;
    case 0x80945E8u: goto L_80945E8;
    case 0x80945EAu: goto L_80945EA;
    case 0x80945ECu: goto L_80945EC;
    case 0x80945EEu: goto L_80945EE;
    case 0x80945F0u: goto L_80945F0;
    case 0x80945F2u: goto L_80945F2;
    case 0x80945F4u: goto L_80945F4;
    case 0x80945F6u: goto L_80945F6;
    case 0x80945F8u: goto L_80945F8;
    case 0x80945FAu: goto L_80945FA;
    case 0x80945FCu: goto L_80945FC;
    case 0x80945FEu: goto L_80945FE;
    case 0x8094600u: goto L_8094600;
    case 0x8094602u: goto L_8094602;
    case 0x8094604u: goto L_8094604;
    default: goto bad;
    }
L_80945E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80945E6: cyc -= 2; r13 -= 4;
L_80945E8: cyc -= 2; r0 = 0x62u; NZ(r0);
L_80945EA: cyc -= 2; w32(r13 + 0, r0);
L_80945EC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80945EE: cyc -= 2; r1 = 0x6Au; NZ(r1);
L_80945F0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80945F2: cyc -= 2; r3 = 0x3u; NZ(r3);
L_80945F4: cyc -= 2; r14 = 0x805D5F8u;
L_80945F6: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x80945F9u; pc = t & ~1u; goto out; }
L_80945F8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80945FA: cyc -= 2; CMP(r1, 0x0u);
L_80945FC: cyc -= 2; if (fz) goto L_8094602;
L_80945FE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8094600: cyc -= 2; w8(r1 + 12, r0);
L_8094602: cyc -= 2; r13 += 4;
L_8094604: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094606u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8008(void)
{
    REGS();
    switch (pc) {
    case 0x8094608u: goto L_8094608;
    case 0x809460Au: goto L_809460A;
    case 0x809460Cu: goto L_809460C;
    case 0x809460Eu: goto L_809460E;
    case 0x8094610u: goto L_8094610;
    case 0x8094612u: goto L_8094612;
    case 0x8094614u: goto L_8094614;
    case 0x8094616u: goto L_8094616;
    case 0x8094618u: goto L_8094618;
    case 0x809461Au: goto L_809461A;
    case 0x809461Cu: goto L_809461C;
    case 0x809461Eu: goto L_809461E;
    case 0x8094620u: goto L_8094620;
    case 0x8094622u: goto L_8094622;
    case 0x8094624u: goto L_8094624;
    case 0x8094626u: goto L_8094626;
    case 0x8094628u: goto L_8094628;
    case 0x809462Au: goto L_809462A;
    case 0x809462Cu: goto L_809462C;
    case 0x809462Eu: goto L_809462E;
    case 0x8094630u: goto L_8094630;
    case 0x8094632u: goto L_8094632;
    case 0x8094634u: goto L_8094634;
    case 0x8094636u: goto L_8094636;
    case 0x8094638u: goto L_8094638;
    case 0x809463Au: goto L_809463A;
    case 0x809463Cu: goto L_809463C;
    default: goto bad;
    }
L_8094608: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809460A: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_809460C: cyc -= 2; r1 = 0x15u; NZ(r1);
L_809460E: cyc -= 2; r2 = 0xDu; NZ(r2);
L_8094610: cyc -= 2; r14 = 0x80A1614u;
L_8094612: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x8094615u; pc = t & ~1u; goto out; }
L_8094614: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8094616: cyc -= 2; CMP(r2, 0x0u);
L_8094618: cyc -= 2; if (fz) goto L_809463C;
L_809461A: cyc -= 2; r1 = 0x3000BF0u;
L_809461C: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809461E: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8094620: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8094622: cyc -= 2; r3 = ldr16(r1 + 6);
L_8094624: cyc -= 2; ADDS(r0, r0, r3);
L_8094626: cyc -= 2; w16(r2 + 46, r0);
L_8094628: cyc -= 2; r3 = 0x96u; NZ(r3);
L_809462A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_809462C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809462E: cyc -= 2; r1 = ldr16(r1 + 8);
L_8094630: cyc -= 2; ADDS(r0, r0, r1);
L_8094632: cyc -= 2; w16(r2 + 50, r0);
L_8094634: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_8094636: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8094638: cyc -= 2; r14 = 0x80A263Cu;
L_809463A: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x809463Du; pc = t & ~1u; goto out; }
L_809463C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809463Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8009(void)
{
    REGS();
    switch (pc) {
    case 0x8094644u: goto L_8094644;
    case 0x8094646u: goto L_8094646;
    case 0x8094648u: goto L_8094648;
    case 0x809464Au: goto L_809464A;
    case 0x809464Cu: goto L_809464C;
    case 0x809464Eu: goto L_809464E;
    case 0x8094650u: goto L_8094650;
    case 0x8094652u: goto L_8094652;
    case 0x8094654u: goto L_8094654;
    case 0x8094656u: goto L_8094656;
    case 0x8094658u: goto L_8094658;
    case 0x809465Au: goto L_809465A;
    case 0x809465Cu: goto L_809465C;
    case 0x809465Eu: goto L_809465E;
    case 0x8094660u: goto L_8094660;
    case 0x8094662u: goto L_8094662;
    case 0x8094664u: goto L_8094664;
    default: goto bad;
    }
L_8094644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8094646: cyc -= 2; r13 -= 4;
L_8094648: cyc -= 2; r0 = 0xDu; NZ(r0);
L_809464A: cyc -= 2; w32(r13 + 0, r0);
L_809464C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809464E: cyc -= 2; r1 = 0x6Au; NZ(r1);
L_8094650: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8094652: cyc -= 2; r3 = 0x15u; NZ(r3);
L_8094654: cyc -= 2; r14 = 0x805D658u;
L_8094656: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x8094659u; pc = t & ~1u; goto out; }
L_8094658: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809465A: cyc -= 2; CMP(r1, 0x0u);
L_809465C: cyc -= 2; if (fz) goto L_8094662;
L_809465E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8094660: cyc -= 2; w8(r1 + 12, r0);
L_8094662: cyc -= 2; r13 += 4;
L_8094664: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8010(void)
{
    REGS();
    switch (pc) {
    case 0x8094668u: goto L_8094668;
    case 0x809466Au: goto L_809466A;
    case 0x809466Cu: goto L_809466C;
    case 0x809466Eu: goto L_809466E;
    case 0x8094670u: goto L_8094670;
    case 0x8094672u: goto L_8094672;
    case 0x8094674u: goto L_8094674;
    case 0x8094676u: goto L_8094676;
    case 0x8094678u: goto L_8094678;
    case 0x809467Au: goto L_809467A;
    case 0x809467Cu: goto L_809467C;
    case 0x809467Eu: goto L_809467E;
    case 0x8094680u: goto L_8094680;
    case 0x8094682u: goto L_8094682;
    case 0x8094684u: goto L_8094684;
    case 0x8094686u: goto L_8094686;
    case 0x8094688u: goto L_8094688;
    case 0x809468Au: goto L_809468A;
    case 0x809468Cu: goto L_809468C;
    case 0x809468Eu: goto L_809468E;
    case 0x8094690u: goto L_8094690;
    case 0x8094692u: goto L_8094692;
    case 0x8094694u: goto L_8094694;
    case 0x8094696u: goto L_8094696;
    case 0x8094698u: goto L_8094698;
    case 0x809469Au: goto L_809469A;
    case 0x809469Cu: goto L_809469C;
    case 0x809469Eu: goto L_809469E;
    case 0x80946A0u: goto L_80946A0;
    case 0x80946A2u: goto L_80946A2;
    case 0x80946A4u: goto L_80946A4;
    case 0x80946A6u: goto L_80946A6;
    case 0x80946A8u: goto L_80946A8;
    default: goto bad;
    }
L_8094668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809466A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809466C: cyc -= 2; r1 = rd8(r4 + 12);
L_809466E: cyc -= 2; CMP(r1, 0x0u);
L_8094670: cyc -= 2; if (fz) goto L_8094680;
L_8094672: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8094674: cyc -= 2; r0 &= r1; NZ(r0);
L_8094676: cyc -= 2; CMP(r0, 0x0u);
L_8094678: cyc -= 2; if (fz) goto L_80946A2;
L_809467A: cyc -= 2; r14 = 0x805D67Eu;
L_809467C: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x809467Fu; pc = t & ~1u; goto out; }
L_809467E: cyc -= 2; goto L_80946A8;
L_8094680: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8094682: cyc -= 2; w8(r4 + 12, r0);
L_8094684: cyc -= 2; r1 = rd8(r4 + 24);
L_8094686: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8094688: cyc -= 2; SUBS(r0, 0u, r0);
L_809468A: cyc -= 2; r0 &= r1; NZ(r0);
L_809468C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809468E: cyc -= 2; r0 |= r1; NZ(r0);
L_8094690: cyc -= 2; w8(r4 + 24, r0);
L_8094692: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094694: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8094696: cyc -= 2; r14 = 0x805D69Au;
L_8094698: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x809469Bu; pc = t & ~1u; goto out; }
L_809469A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809469C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809469E: cyc -= 2; r14 = 0x80036A2u;
L_80946A0: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80946A3u; pc = t & ~1u; goto out; }
L_80946A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80946A4: cyc -= 2; r14 = 0x80036A8u;
L_80946A6: cyc -= 2; { u32 t = r14 + 3240; r14 = 0x80946A9u; pc = t & ~1u; goto out; }
L_80946A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80946AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8011(void)
{
    REGS();
    switch (pc) {
    case 0x80946ACu: goto L_80946AC;
    case 0x80946AEu: goto L_80946AE;
    case 0x80946B0u: goto L_80946B0;
    case 0x80946B2u: goto L_80946B2;
    case 0x80946B4u: goto L_80946B4;
    case 0x80946B6u: goto L_80946B6;
    case 0x80946B8u: goto L_80946B8;
    case 0x80946BAu: goto L_80946BA;
    case 0x80946BCu: goto L_80946BC;
    case 0x80946BEu: goto L_80946BE;
    case 0x80946C0u: goto L_80946C0;
    case 0x80946C2u: goto L_80946C2;
    case 0x80946C4u: goto L_80946C4;
    case 0x80946C6u: goto L_80946C6;
    case 0x80946C8u: goto L_80946C8;
    case 0x80946CAu: goto L_80946CA;
    case 0x80946CCu: goto L_80946CC;
    case 0x80946CEu: goto L_80946CE;
    case 0x80946D0u: goto L_80946D0;
    case 0x80946D2u: goto L_80946D2;
    case 0x80946D4u: goto L_80946D4;
    case 0x80946D6u: goto L_80946D6;
    case 0x80946D8u: goto L_80946D8;
    case 0x80946DAu: goto L_80946DA;
    default: goto bad;
    }
L_80946AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80946AE: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80946B0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80946B2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80946B4: cyc -= 2; r14 = 0x80A16B8u;
L_80946B6: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80946B9u; pc = t & ~1u; goto out; }
L_80946B8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80946BA: cyc -= 2; CMP(r2, 0x0u);
L_80946BC: cyc -= 2; if (fz) goto L_80946DA;
L_80946BE: cyc -= 2; r1 = 0x3000BF0u;
L_80946C0: cyc -= 2; r0 = ldr16(r1 + 6);
L_80946C2: cyc -= 2; ADDS(r0, r0, 0xF0u);
L_80946C4: cyc -= 2; w16(r2 + 46, r0);
L_80946C6: cyc -= 2; r3 = 0x96u; NZ(r3);
L_80946C8: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80946CA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80946CC: cyc -= 2; r1 = ldr16(r1 + 8);
L_80946CE: cyc -= 2; ADDS(r0, r0, r1);
L_80946D0: cyc -= 2; w16(r2 + 50, r0);
L_80946D2: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_80946D4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80946D6: cyc -= 2; r14 = 0x80A26DAu;
L_80946D8: cyc -= 2; { u32 t = r14 + 934; r14 = 0x80946DBu; pc = t & ~1u; goto out; }
L_80946DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80946DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8012(void)
{
    REGS();
    switch (pc) {
    case 0x80946E0u: goto L_80946E0;
    case 0x80946E2u: goto L_80946E2;
    case 0x80946E4u: goto L_80946E4;
    case 0x80946E6u: goto L_80946E6;
    case 0x80946E8u: goto L_80946E8;
    case 0x80946EAu: goto L_80946EA;
    case 0x80946ECu: goto L_80946EC;
    case 0x80946EEu: goto L_80946EE;
    case 0x80946F0u: goto L_80946F0;
    case 0x80946F2u: goto L_80946F2;
    case 0x80946F4u: goto L_80946F4;
    case 0x80946F6u: goto L_80946F6;
    case 0x80946F8u: goto L_80946F8;
    case 0x80946FAu: goto L_80946FA;
    case 0x80946FCu: goto L_80946FC;
    case 0x80946FEu: goto L_80946FE;
    case 0x8094700u: goto L_8094700;
    default: goto bad;
    }
L_80946E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80946E2: cyc -= 2; r13 -= 4;
L_80946E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80946E6: cyc -= 2; w32(r13 + 0, r0);
L_80946E8: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80946EA: cyc -= 2; r1 = 0x6Au; NZ(r1);
L_80946EC: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80946EE: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80946F0: cyc -= 2; r14 = 0x805D6F4u;
L_80946F2: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x80946F5u; pc = t & ~1u; goto out; }
L_80946F4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80946F6: cyc -= 2; CMP(r1, 0x0u);
L_80946F8: cyc -= 2; if (fz) goto L_80946FE;
L_80946FA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80946FC: cyc -= 2; w8(r1 + 12, r0);
L_80946FE: cyc -= 2; r13 += 4;
L_8094700: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8013(void)
{
    REGS();
    switch (pc) {
    case 0x8094704u: goto L_8094704;
    case 0x8094706u: goto L_8094706;
    case 0x8094708u: goto L_8094708;
    case 0x809470Au: goto L_809470A;
    case 0x809470Cu: goto L_809470C;
    case 0x809470Eu: goto L_809470E;
    case 0x8094710u: goto L_8094710;
    case 0x8094712u: goto L_8094712;
    case 0x8094714u: goto L_8094714;
    case 0x8094716u: goto L_8094716;
    case 0x8094718u: goto L_8094718;
    case 0x809471Au: goto L_809471A;
    case 0x809471Cu: goto L_809471C;
    case 0x809471Eu: goto L_809471E;
    case 0x8094720u: goto L_8094720;
    case 0x8094722u: goto L_8094722;
    case 0x8094724u: goto L_8094724;
    case 0x8094726u: goto L_8094726;
    case 0x8094728u: goto L_8094728;
    case 0x809472Au: goto L_809472A;
    case 0x809472Cu: goto L_809472C;
    case 0x809472Eu: goto L_809472E;
    case 0x8094730u: goto L_8094730;
    case 0x8094732u: goto L_8094732;
    case 0x8094734u: goto L_8094734;
    case 0x8094736u: goto L_8094736;
    case 0x8094738u: goto L_8094738;
    case 0x809473Au: goto L_809473A;
    case 0x809473Cu: goto L_809473C;
    case 0x809473Eu: goto L_809473E;
    case 0x8094740u: goto L_8094740;
    case 0x8094742u: goto L_8094742;
    case 0x8094744u: goto L_8094744;
    case 0x8094746u: goto L_8094746;
    case 0x8094748u: goto L_8094748;
    case 0x809474Au: goto L_809474A;
    case 0x809474Cu: goto L_809474C;
    case 0x809474Eu: goto L_809474E;
    case 0x8094750u: goto L_8094750;
    default: goto bad;
    }
L_8094704: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8094706: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094708: cyc -= 2; r0 = rd8(r4 + 11);
L_809470A: cyc -= 2; CMP(r0, 0x0u);
L_809470C: cyc -= 2; if (!fz) { pc = 0x809475Cu; goto out; }
L_809470E: cyc -= 2; r0 = 0x30010A0u;
L_8094710: cyc -= 2; r0 = ldr32(r0 + 0);
L_8094712: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8094714: cyc -= 2; r0 &= r1; NZ(r0);
L_8094716: cyc -= 2; CMP(r0, 0x0u);
L_8094718: cyc -= 2; if (fz) goto L_809471C;
L_809471A: cyc -= 2; { pc = 0x8094868u; goto out; }
L_809471C: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_809471E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8094720: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8094722: cyc -= 2; r14 = 0x80A1726u;
L_8094724: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x8094727u; pc = t & ~1u; goto out; }
L_8094726: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094728: cyc -= 2; CMP(r5, 0x0u);
L_809472A: cyc -= 2; if (!fz) goto L_809472E;
L_809472C: cyc -= 2; { pc = 0x8094868u; goto out; }
L_809472E: cyc -= 2; r14 = 0x8000732u;
L_8094730: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8094733u; pc = t & ~1u; goto out; }
L_8094732: cyc -= 2; r4 = 0x3000BF0u;
L_8094734: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_8094736: cyc -= 2; r14 = 0x800073Au;
L_8094738: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x809473Bu; pc = t & ~1u; goto out; }
L_809473A: cyc -= 2; r1 = ldr16(r4 + 10);
L_809473C: cyc -= 2; ADDS(r1, r1, r0);
L_809473E: cyc -= 2; w16(r5 + 46, r1);
L_8094740: cyc -= 2; r14 = 0x8000744u;
L_8094742: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x8094745u; pc = t & ~1u; goto out; }
L_8094744: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8094746: cyc -= 2; r14 = 0x800074Au;
L_8094748: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x809474Bu; pc = t & ~1u; goto out; }
L_809474A: cyc -= 2; r1 = ldr16(r4 + 12);
L_809474C: cyc -= 2; ADDS(r1, r1, r0);
L_809474E: cyc -= 2; w16(r5 + 50, r1);
L_8094750: cyc -= 2; { pc = 0x8094868u; goto out; }
    pc = 0x8094752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8014(void)
{
    REGS();
    switch (pc) {
    case 0x809475Cu: goto L_809475C;
    case 0x809475Eu: goto L_809475E;
    case 0x8094760u: goto L_8094760;
    case 0x8094762u: goto L_8094762;
    case 0x8094764u: goto L_8094764;
    case 0x8094766u: goto L_8094766;
    case 0x8094768u: goto L_8094768;
    case 0x809476Au: goto L_809476A;
    case 0x809476Cu: goto L_809476C;
    case 0x809476Eu: goto L_809476E;
    case 0x8094770u: goto L_8094770;
    case 0x8094772u: goto L_8094772;
    case 0x8094774u: goto L_8094774;
    case 0x8094776u: goto L_8094776;
    case 0x8094778u: goto L_8094778;
    case 0x809477Au: goto L_809477A;
    case 0x809477Cu: goto L_809477C;
    case 0x809477Eu: goto L_809477E;
    case 0x8094780u: goto L_8094780;
    case 0x8094782u: goto L_8094782;
    case 0x8094784u: goto L_8094784;
    case 0x8094786u: goto L_8094786;
    case 0x8094788u: goto L_8094788;
    case 0x809478Au: goto L_809478A;
    case 0x809478Cu: goto L_809478C;
    case 0x809478Eu: goto L_809478E;
    case 0x8094790u: goto L_8094790;
    case 0x8094792u: goto L_8094792;
    case 0x8094794u: goto L_8094794;
    case 0x8094796u: goto L_8094796;
    case 0x8094798u: goto L_8094798;
    case 0x809479Au: goto L_809479A;
    case 0x809479Cu: goto L_809479C;
    case 0x809479Eu: goto L_809479E;
    case 0x80947A0u: goto L_80947A0;
    default: goto bad;
    }
L_809475C: cyc -= 2; CMP(r0, 0x1u);
L_809475E: cyc -= 2; if (!fz) { pc = 0x8094818u; goto out; }
L_8094760: cyc -= 2; r1 = rd8(r4 + 12);
L_8094762: cyc -= 2; CMP(r1, 0x1u);
L_8094764: cyc -= 2; if (fz) { pc = 0x80947A8u; goto out; }
L_8094766: cyc -= 2; CMP(r1, 0x1u);
L_8094768: cyc -= 2; if (!fz && fn == fv) goto L_8094770;
L_809476A: cyc -= 2; CMP(r1, 0x0u);
L_809476C: cyc -= 2; if (fz) goto L_809477A;
L_809476E: cyc -= 2; { pc = 0x8094868u; goto out; }
L_8094770: cyc -= 2; CMP(r1, 0x2u);
L_8094772: cyc -= 2; if (fz) { pc = 0x80947DCu; goto out; }
L_8094774: cyc -= 2; CMP(r1, 0x3u);
L_8094776: cyc -= 2; if (fz) { pc = 0x80947F6u; goto out; }
L_8094778: cyc -= 2; { pc = 0x8094868u; goto out; }
L_809477A: cyc -= 2; w8(r4 + 12, r0);
L_809477C: cyc -= 2; r0 = 0xFF600000u;
L_809477E: cyc -= 2; w32(r4 + 52, r0);
L_8094780: cyc -= 2; w32(r4 + 32, r1);
L_8094782: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094784: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8094786: cyc -= 2; r14 = 0x805D78Au;
L_8094788: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x809478Bu; pc = t & ~1u; goto out; }
L_809478A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809478C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809478E: cyc -= 2; r14 = 0x8003792u;
L_8094790: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x8094793u; pc = t & ~1u; goto out; }
L_8094792: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094794: cyc -= 2; r14 = 0x7FFF798u;
L_8094796: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x8094799u; pc = t & ~1u; goto out; }
L_8094798: cyc -= 2; CMP(r0, 0xDu);
L_809479A: cyc -= 2; if (!fz) { pc = 0x8094868u; goto out; }
L_809479C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809479E: cyc -= 2; w8(r4 + 12, r0);
L_80947A0: cyc -= 2; { pc = 0x8094868u; goto out; }
    pc = 0x80947A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8015(void)
{
    REGS();
    switch (pc) {
    case 0x80947A8u: goto L_80947A8;
    case 0x80947AAu: goto L_80947AA;
    case 0x80947ACu: goto L_80947AC;
    case 0x80947AEu: goto L_80947AE;
    case 0x80947B0u: goto L_80947B0;
    case 0x80947B2u: goto L_80947B2;
    case 0x80947B4u: goto L_80947B4;
    case 0x80947B6u: goto L_80947B6;
    case 0x80947B8u: goto L_80947B8;
    case 0x80947BAu: goto L_80947BA;
    case 0x80947BCu: goto L_80947BC;
    case 0x80947BEu: goto L_80947BE;
    case 0x80947C0u: goto L_80947C0;
    case 0x80947C2u: goto L_80947C2;
    case 0x80947C4u: goto L_80947C4;
    case 0x80947C6u: goto L_80947C6;
    case 0x80947C8u: goto L_80947C8;
    case 0x80947CAu: goto L_80947CA;
    case 0x80947CCu: goto L_80947CC;
    case 0x80947CEu: goto L_80947CE;
    case 0x80947D0u: goto L_80947D0;
    case 0x80947D2u: goto L_80947D2;
    case 0x80947D4u: goto L_80947D4;
    case 0x80947D6u: goto L_80947D6;
    default: goto bad;
    }
L_80947A8: cyc -= 2; r1 = ldr32(r4 + 52);
L_80947AA: cyc -= 2; r0 = ldr32(r4 + 32);
L_80947AC: cyc -= 2; SUBS(r1, r1, r0);
L_80947AE: cyc -= 2; w32(r4 + 52, r1);
L_80947B0: cyc -= 2; r2 = 0xFFFFE000u;
L_80947B2: cyc -= 2; ADDS(r0, r0, r2);
L_80947B4: cyc -= 2; w32(r4 + 32, r0);
L_80947B6: cyc -= 2; CMP(r1, 0x0u);
L_80947B8: cyc -= 2; if (fz || fn != fv) { pc = 0x8094868u; goto out; }
L_80947BA: cyc -= 2; r0 = rd8(r4 + 12);
L_80947BC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80947BE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80947C0: cyc -= 2; w8(r4 + 12, r0);
L_80947C2: cyc -= 2; w32(r4 + 52, r1);
L_80947C4: cyc -= 2; w32(r4 + 32, r1);
L_80947C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80947C8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80947CA: cyc -= 2; r14 = 0x80037CEu;
L_80947CC: cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80947CFu; pc = t & ~1u; goto out; }
L_80947CE: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_80947D0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80947D2: cyc -= 2; r14 = 0x80037D6u;
L_80947D4: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80947D7u; pc = t & ~1u; goto out; }
L_80947D6: cyc -= 2; { pc = 0x8094868u; goto out; }
    pc = 0x80947D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8016(void)
{
    REGS();
    switch (pc) {
    case 0x80947DCu: goto L_80947DC;
    case 0x80947DEu: goto L_80947DE;
    case 0x80947E0u: goto L_80947E0;
    case 0x80947E2u: goto L_80947E2;
    case 0x80947E4u: goto L_80947E4;
    case 0x80947E6u: goto L_80947E6;
    case 0x80947E8u: goto L_80947E8;
    case 0x80947EAu: goto L_80947EA;
    case 0x80947ECu: goto L_80947EC;
    case 0x80947EEu: goto L_80947EE;
    case 0x80947F0u: goto L_80947F0;
    case 0x80947F2u: goto L_80947F2;
    case 0x80947F4u: goto L_80947F4;
    case 0x80947F6u: goto L_80947F6;
    case 0x80947F8u: goto L_80947F8;
    case 0x80947FAu: goto L_80947FA;
    case 0x80947FCu: goto L_80947FC;
    case 0x80947FEu: goto L_80947FE;
    case 0x8094800u: goto L_8094800;
    case 0x8094802u: goto L_8094802;
    case 0x8094804u: goto L_8094804;
    case 0x8094806u: goto L_8094806;
    case 0x8094808u: goto L_8094808;
    case 0x809480Au: goto L_809480A;
    case 0x809480Cu: goto L_809480C;
    case 0x809480Eu: goto L_809480E;
    case 0x8094810u: goto L_8094810;
    case 0x8094812u: goto L_8094812;
    default: goto bad;
    }
L_80947DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80947DE: cyc -= 2; r14 = 0x80037E2u;
L_80947E0: cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80947E3u; pc = t & ~1u; goto out; }
L_80947E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80947E4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80947E6: cyc -= 2; r1 = rd8(r0 + 0);
L_80947E8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80947EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80947EC: cyc -= 2; CMP(r0, 0x0u);
L_80947EE: cyc -= 2; if (fz) { pc = 0x8094868u; goto out; }
L_80947F0: cyc -= 2; r14 = 0x805D7F4u;
L_80947F2: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x80947F5u; pc = t & ~1u; goto out; }
L_80947F4: cyc -= 2; { pc = 0x8094868u; goto out; }
L_80947F6: cyc -= 2; r0 = ldr32(r4 + 52);
L_80947F8: cyc -= 2; r1 = ldr32(r4 + 32);
L_80947FA: cyc -= 2; SUBS(r0, r0, r1);
L_80947FC: cyc -= 2; w32(r4 + 52, r0);
L_80947FE: cyc -= 2; r0 = 0xFFFFE000u;
L_8094800: cyc -= 2; ADDS(r1, r1, r0);
L_8094802: cyc -= 2; w32(r4 + 32, r1);
L_8094804: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094806: cyc -= 2; r14 = 0x800380Au;
L_8094808: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x809480Bu; pc = t & ~1u; goto out; }
L_809480A: cyc -= 2; CMP(r0, 0x0u);
L_809480C: cyc -= 2; if (!fz) { pc = 0x8094868u; goto out; }
L_809480E: cyc -= 2; r14 = 0x805D812u;
L_8094810: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8094813u; pc = t & ~1u; goto out; }
L_8094812: cyc -= 2; { pc = 0x8094868u; goto out; }
    pc = 0x8094814u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8017(void)
{
    REGS();
    switch (pc) {
    case 0x8094818u: goto L_8094818;
    case 0x809481Au: goto L_809481A;
    case 0x809481Cu: goto L_809481C;
    case 0x809481Eu: goto L_809481E;
    case 0x8094820u: goto L_8094820;
    case 0x8094822u: goto L_8094822;
    case 0x8094824u: goto L_8094824;
    case 0x8094826u: goto L_8094826;
    case 0x8094828u: goto L_8094828;
    case 0x809482Au: goto L_809482A;
    case 0x809482Cu: goto L_809482C;
    case 0x809482Eu: goto L_809482E;
    case 0x8094830u: goto L_8094830;
    case 0x8094832u: goto L_8094832;
    case 0x8094834u: goto L_8094834;
    case 0x8094836u: goto L_8094836;
    case 0x8094838u: goto L_8094838;
    case 0x809483Au: goto L_809483A;
    case 0x809483Cu: goto L_809483C;
    case 0x809483Eu: goto L_809483E;
    case 0x8094840u: goto L_8094840;
    case 0x8094842u: goto L_8094842;
    case 0x8094844u: goto L_8094844;
    case 0x8094846u: goto L_8094846;
    case 0x8094848u: goto L_8094848;
    case 0x809484Au: goto L_809484A;
    case 0x809484Cu: goto L_809484C;
    case 0x809484Eu: goto L_809484E;
    case 0x8094850u: goto L_8094850;
    case 0x8094852u: goto L_8094852;
    case 0x8094854u: goto L_8094854;
    case 0x8094856u: goto L_8094856;
    case 0x8094858u: goto L_8094858;
    case 0x809485Au: goto L_809485A;
    case 0x809485Cu: goto L_809485C;
    case 0x809485Eu: goto L_809485E;
    case 0x8094860u: goto L_8094860;
    case 0x8094862u: goto L_8094862;
    case 0x8094864u: goto L_8094864;
    case 0x8094866u: goto L_8094866;
    case 0x8094868u: goto L_8094868;
    default: goto bad;
    }
L_8094818: cyc -= 2; r0 = rd8(r4 + 12);
L_809481A: cyc -= 2; CMP(r0, 0x0u);
L_809481C: cyc -= 2; if (!fz) goto L_8094868;
L_809481E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094820: cyc -= 2; w8(r4 + 12, r0);
L_8094822: cyc -= 2; r0 = rd8(r4 + 14);
L_8094824: cyc -= 2; CMP(r0, 0x1u);
L_8094826: cyc -= 2; if (fz) goto L_809483C;
L_8094828: cyc -= 2; CMP(r0, 0x1u);
L_809482A: cyc -= 2; if (!fz && fn == fv) goto L_8094832;
L_809482C: cyc -= 2; CMP(r0, 0x0u);
L_809482E: cyc -= 2; if (fz) goto L_809484E;
L_8094830: cyc -= 2; goto L_8094868;
L_8094832: cyc -= 2; CMP(r0, 0x2u);
L_8094834: cyc -= 2; if (fz) goto L_8094846;
L_8094836: cyc -= 2; CMP(r0, 0x3u);
L_8094838: cyc -= 2; if (fz) goto L_8094858;
L_809483A: cyc -= 2; goto L_8094868;
L_809483C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809483E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8094840: cyc -= 2; r14 = 0x8003844u;
L_8094842: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8094845u; pc = t & ~1u; goto out; }
L_8094844: cyc -= 2; goto L_8094868;
L_8094846: cyc -= 2; r0 = rd8(r4 + 24);
L_8094848: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809484A: cyc -= 2; r0 |= r1; NZ(r0);
L_809484C: cyc -= 2; w8(r4 + 24, r0);
L_809484E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094850: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094852: cyc -= 2; r14 = 0x8003856u;
L_8094854: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x8094857u; pc = t & ~1u; goto out; }
L_8094856: cyc -= 2; goto L_8094868;
L_8094858: cyc -= 2; r0 = rd8(r4 + 24);
L_809485A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809485C: cyc -= 2; r0 |= r1; NZ(r0);
L_809485E: cyc -= 2; w8(r4 + 24, r0);
L_8094860: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094862: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8094864: cyc -= 2; r14 = 0x8003868u;
L_8094866: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x8094869u; pc = t & ~1u; goto out; }
L_8094868: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809486Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8018(void)
{
    REGS();
    switch (pc) {
    case 0x809486Cu: goto L_809486C;
    case 0x809486Eu: goto L_809486E;
    case 0x8094870u: goto L_8094870;
    case 0x8094872u: goto L_8094872;
    case 0x8094874u: goto L_8094874;
    case 0x8094876u: goto L_8094876;
    case 0x8094878u: goto L_8094878;
    default: goto bad;
    }
L_809486C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809486E: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8094870: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8094872: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094874: cyc -= 2; r14 = 0x80A1878u;
L_8094876: cyc -= 2; { u32 t = r14 + 2308; r14 = 0x8094879u; pc = t & ~1u; goto out; }
L_8094878: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809487Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8019(void)
{
    REGS();
    switch (pc) {
    case 0x809487Cu: goto L_809487C;
    case 0x809487Eu: goto L_809487E;
    case 0x8094880u: goto L_8094880;
    case 0x8094882u: goto L_8094882;
    case 0x8094884u: goto L_8094884;
    case 0x8094886u: goto L_8094886;
    case 0x8094888u: goto L_8094888;
    case 0x809488Au: goto L_809488A;
    case 0x809488Cu: goto L_809488C;
    case 0x809488Eu: goto L_809488E;
    case 0x8094890u: goto L_8094890;
    case 0x8094892u: goto L_8094892;
    case 0x8094894u: goto L_8094894;
    case 0x8094896u: goto L_8094896;
    case 0x8094898u: goto L_8094898;
    case 0x809489Au: goto L_809489A;
    case 0x809489Cu: goto L_809489C;
    case 0x809489Eu: goto L_809489E;
    case 0x80948A0u: goto L_80948A0;
    case 0x80948A2u: goto L_80948A2;
    case 0x80948A4u: goto L_80948A4;
    case 0x80948A6u: goto L_80948A6;
    case 0x80948A8u: goto L_80948A8;
    case 0x80948AAu: goto L_80948AA;
    case 0x80948ACu: goto L_80948AC;
    case 0x80948AEu: goto L_80948AE;
    case 0x80948B0u: goto L_80948B0;
    case 0x80948B2u: goto L_80948B2;
    case 0x80948B4u: goto L_80948B4;
    case 0x80948B6u: goto L_80948B6;
    case 0x80948B8u: goto L_80948B8;
    case 0x80948BAu: goto L_80948BA;
    case 0x80948BCu: goto L_80948BC;
    case 0x80948BEu: goto L_80948BE;
    case 0x80948C0u: goto L_80948C0;
    case 0x80948C2u: goto L_80948C2;
    case 0x80948C4u: goto L_80948C4;
    case 0x80948C6u: goto L_80948C6;
    case 0x80948C8u: goto L_80948C8;
    case 0x80948CAu: goto L_80948CA;
    case 0x80948CCu: goto L_80948CC;
    case 0x80948CEu: goto L_80948CE;
    case 0x80948D0u: goto L_80948D0;
    case 0x80948D2u: goto L_80948D2;
    case 0x80948D4u: goto L_80948D4;
    case 0x80948D6u: goto L_80948D6;
    case 0x80948D8u: goto L_80948D8;
    case 0x80948DAu: goto L_80948DA;
    default: goto bad;
    }
L_809487C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809487E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094880: cyc -= 2; r1 = rd8(r4 + 12);
L_8094882: cyc -= 2; CMP(r1, 0x1u);
L_8094884: cyc -= 2; if (fz) goto L_80948B4;
L_8094886: cyc -= 2; CMP(r1, 0x1u);
L_8094888: cyc -= 2; if (!fz && fn == fv) goto L_8094890;
L_809488A: cyc -= 2; CMP(r1, 0x0u);
L_809488C: cyc -= 2; if (fz) goto L_809489A;
L_809488E: cyc -= 2; { pc = 0x8094912u; goto out; }
L_8094890: cyc -= 2; CMP(r1, 0x2u);
L_8094892: cyc -= 2; if (fz) { pc = 0x80948E0u; goto out; }
L_8094894: cyc -= 2; CMP(r1, 0x3u);
L_8094896: cyc -= 2; if (fz) { pc = 0x80948FCu; goto out; }
L_8094898: cyc -= 2; { pc = 0x8094912u; goto out; }
L_809489A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809489C: cyc -= 2; w8(r4 + 12, r0);
L_809489E: cyc -= 2; w8(r4 + 30, r1);
L_80948A0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80948A2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80948A4: cyc -= 2; r0 = rd8(r2 + 0);
L_80948A6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80948A8: cyc -= 2; r0 |= r1; NZ(r0);
L_80948AA: cyc -= 2; w8(r2 + 0, r0);
L_80948AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80948AE: cyc -= 2; r14 = 0x80778B2u;
L_80948B0: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x80948B3u; pc = t & ~1u; goto out; }
L_80948B2: cyc -= 2; { pc = 0x8094912u; goto out; }
L_80948B4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80948B6: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80948B8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80948BA: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80948BC: cyc -= 2; CMP(r0, 0x0u);
L_80948BE: cyc -= 2; if (fz) { pc = 0x8094912u; goto out; }
L_80948C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80948C2: cyc -= 2; w8(r1 + 0, r0);
L_80948C4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80948C6: cyc -= 2; w8(r4 + 12, r0);
L_80948C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80948CA: cyc -= 2; r14 = 0x80778CEu;
L_80948CC: cyc -= 2; { u32 t = r14 + 2622; r14 = 0x80948CFu; pc = t & ~1u; goto out; }
L_80948CE: cyc -= 2; r0 = 0x3003F80u;
L_80948D0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80948D2: cyc -= 2; w8(r0 + 12, r1);
L_80948D4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80948D6: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80948D8: cyc -= 2; w8(r0 + 0, r1);
L_80948DA: cyc -= 2; { pc = 0x8094912u; goto out; }
    pc = 0x80948DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8020(void)
{
    REGS();
    switch (pc) {
    case 0x80948E0u: goto L_80948E0;
    case 0x80948E2u: goto L_80948E2;
    case 0x80948E4u: goto L_80948E4;
    case 0x80948E6u: goto L_80948E6;
    case 0x80948E8u: goto L_80948E8;
    case 0x80948EAu: goto L_80948EA;
    case 0x80948ECu: goto L_80948EC;
    case 0x80948EEu: goto L_80948EE;
    case 0x80948F0u: goto L_80948F0;
    case 0x80948F2u: goto L_80948F2;
    case 0x80948F4u: goto L_80948F4;
    case 0x80948F6u: goto L_80948F6;
    case 0x80948F8u: goto L_80948F8;
    case 0x80948FAu: goto L_80948FA;
    case 0x80948FCu: goto L_80948FC;
    case 0x80948FEu: goto L_80948FE;
    case 0x8094900u: goto L_8094900;
    case 0x8094902u: goto L_8094902;
    case 0x8094904u: goto L_8094904;
    case 0x8094906u: goto L_8094906;
    case 0x8094908u: goto L_8094908;
    case 0x809490Au: goto L_809490A;
    case 0x809490Cu: goto L_809490C;
    case 0x809490Eu: goto L_809490E;
    case 0x8094910u: goto L_8094910;
    case 0x8094912u: goto L_8094912;
    default: goto bad;
    }
L_80948E0: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80948E2: cyc -= 2; r14 = 0x807B8E6u;
L_80948E4: cyc -= 2; { u32 t = r14 + 3010; r14 = 0x80948E7u; pc = t & ~1u; goto out; }
L_80948E6: cyc -= 2; CMP(r0, 0x2u);
L_80948E8: cyc -= 2; if (!fz) goto L_8094912;
L_80948EA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80948EC: cyc -= 2; w8(r4 + 12, r0);
L_80948EE: cyc -= 2; r1 = rd8(r4 + 24);
L_80948F0: cyc -= 2; SUBS(r0, r0, 0x7u);
L_80948F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80948F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80948F6: cyc -= 2; r0 |= r1; NZ(r0);
L_80948F8: cyc -= 2; w8(r4 + 24, r0);
L_80948FA: cyc -= 2; goto L_8094912;
L_80948FC: cyc -= 2; r0 = 0x3001160u;
L_80948FE: cyc -= 2; r0 = rd8(r0 + 12);
L_8094900: cyc -= 2; CMP(r0, 0xCu);
L_8094902: cyc -= 2; if (fz) goto L_8094912;
L_8094904: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8094906: cyc -= 2; w8(r4 + 12, r0);
L_8094908: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_809490A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809490C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809490E: cyc -= 2; r14 = 0x80A6912u;
L_8094910: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x8094913u; pc = t & ~1u; goto out; }
L_8094912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8021(void)
{
    REGS();
    switch (pc) {
    case 0x8094918u: goto L_8094918;
    case 0x809491Au: goto L_809491A;
    case 0x809491Cu: goto L_809491C;
    case 0x809491Eu: goto L_809491E;
    case 0x8094920u: goto L_8094920;
    case 0x8094922u: goto L_8094922;
    case 0x8094924u: goto L_8094924;
    case 0x8094926u: goto L_8094926;
    case 0x8094928u: goto L_8094928;
    case 0x809492Au: goto L_809492A;
    case 0x809492Cu: goto L_809492C;
    case 0x809492Eu: goto L_809492E;
    case 0x8094930u: goto L_8094930;
    case 0x8094932u: goto L_8094932;
    case 0x8094934u: goto L_8094934;
    case 0x8094936u: goto L_8094936;
    case 0x8094938u: goto L_8094938;
    case 0x809493Au: goto L_809493A;
    case 0x809493Cu: goto L_809493C;
    case 0x809493Eu: goto L_809493E;
    case 0x8094940u: goto L_8094940;
    case 0x8094942u: goto L_8094942;
    case 0x8094944u: goto L_8094944;
    case 0x8094946u: goto L_8094946;
    case 0x8094948u: goto L_8094948;
    case 0x809494Au: goto L_809494A;
    case 0x809494Cu: goto L_809494C;
    case 0x809494Eu: goto L_809494E;
    case 0x8094950u: goto L_8094950;
    case 0x8094952u: goto L_8094952;
    case 0x8094954u: goto L_8094954;
    case 0x8094956u: goto L_8094956;
    case 0x8094958u: goto L_8094958;
    case 0x809495Au: goto L_809495A;
    case 0x809495Cu: goto L_809495C;
    case 0x809495Eu: goto L_809495E;
    case 0x8094960u: goto L_8094960;
    case 0x8094962u: goto L_8094962;
    case 0x8094964u: goto L_8094964;
    case 0x8094966u: goto L_8094966;
    case 0x8094968u: goto L_8094968;
    case 0x809496Au: goto L_809496A;
    case 0x809496Cu: goto L_809496C;
    case 0x809496Eu: goto L_809496E;
    case 0x8094970u: goto L_8094970;
    case 0x8094972u: goto L_8094972;
    case 0x8094974u: goto L_8094974;
    case 0x8094976u: goto L_8094976;
    case 0x8094978u: goto L_8094978;
    case 0x809497Au: goto L_809497A;
    default: goto bad;
    }
L_8094918: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809491A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809491C: cyc -= 2; r0 = rd8(r5 + 12);
L_809491E: cyc -= 2; CMP(r0, 0x1u);
L_8094920: cyc -= 2; if (fz) goto L_8094958;
L_8094922: cyc -= 2; CMP(r0, 0x1u);
L_8094924: cyc -= 2; if (!fz && fn == fv) goto L_809492C;
L_8094926: cyc -= 2; CMP(r0, 0x0u);
L_8094928: cyc -= 2; if (fz) goto L_8094932;
L_809492A: cyc -= 2; { pc = 0x809499Au; goto out; }
L_809492C: cyc -= 2; CMP(r0, 0x2u);
L_809492E: cyc -= 2; if (fz) { pc = 0x8094980u; goto out; }
L_8094930: cyc -= 2; { pc = 0x809499Au; goto out; }
L_8094932: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_8094934: cyc -= 2; r14 = 0x807B938u;
L_8094936: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8094939u; pc = t & ~1u; goto out; }
L_8094938: cyc -= 2; CMP(r0, 0x0u);
L_809493A: cyc -= 2; if (fz) goto L_8094940;
L_809493C: cyc -= 2; r14 = 0x805D940u;
L_809493E: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x8094941u; pc = t & ~1u; goto out; }
L_8094940: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8094942: cyc -= 2; w8(r5 + 12, r0);
L_8094944: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8094946: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8094948: cyc -= 2; r0 = rd8(r2 + 0);
L_809494A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809494C: cyc -= 2; r0 |= r1; NZ(r0);
L_809494E: cyc -= 2; w8(r2 + 0, r0);
L_8094950: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094952: cyc -= 2; r14 = 0x8077956u;
L_8094954: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x8094957u; pc = t & ~1u; goto out; }
L_8094956: cyc -= 2; { pc = 0x809499Au; goto out; }
L_8094958: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809495A: cyc -= 2; ADDS(r1, r1, 0x39u);
L_809495C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809495E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8094960: cyc -= 2; CMP(r0, 0x0u);
L_8094962: cyc -= 2; if (fz) { pc = 0x809499Au; goto out; }
L_8094964: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8094966: cyc -= 2; w8(r1 + 0, r0);
L_8094968: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809496A: cyc -= 2; w8(r5 + 12, r0);
L_809496C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809496E: cyc -= 2; r14 = 0x8077972u;
L_8094970: cyc -= 2; { u32 t = r14 + 2458; r14 = 0x8094973u; pc = t & ~1u; goto out; }
L_8094972: cyc -= 2; r0 = 0x1F1Fu;
L_8094974: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094976: cyc -= 2; r14 = 0x807797Au;
L_8094978: cyc -= 2; { u32 t = r14 + 2906; r14 = 0x809497Bu; pc = t & ~1u; goto out; }
L_809497A: cyc -= 2; { pc = 0x809499Au; goto out; }
    pc = 0x809497Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8022(void)
{
    REGS();
    switch (pc) {
    case 0x8094980u: goto L_8094980;
    case 0x8094982u: goto L_8094982;
    case 0x8094984u: goto L_8094984;
    case 0x8094986u: goto L_8094986;
    case 0x8094988u: goto L_8094988;
    case 0x809498Au: goto L_809498A;
    case 0x809498Cu: goto L_809498C;
    case 0x809498Eu: goto L_809498E;
    case 0x8094990u: goto L_8094990;
    case 0x8094992u: goto L_8094992;
    case 0x8094994u: goto L_8094994;
    case 0x8094996u: goto L_8094996;
    case 0x8094998u: goto L_8094998;
    case 0x809499Au: goto L_809499A;
    case 0x809499Cu: goto L_809499C;
    case 0x809499Eu: goto L_809499E;
    case 0x80949A0u: goto L_80949A0;
    case 0x80949A2u: goto L_80949A2;
    case 0x80949A4u: goto L_80949A4;
    case 0x80949A6u: goto L_80949A6;
    case 0x80949A8u: goto L_80949A8;
    default: goto bad;
    }
L_8094980: cyc -= 2; r0 = 0x2000050u;
L_8094982: cyc -= 2; r1 = rd8(r0 + 0);
L_8094984: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8094986: cyc -= 2; r0 &= r1; NZ(r0);
L_8094988: cyc -= 2; CMP(r0, 0x0u);
L_809498A: cyc -= 2; if (!fz) goto L_809499A;
L_809498C: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_809498E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094990: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094992: cyc -= 2; r14 = 0x80A6996u;
L_8094994: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x8094997u; pc = t & ~1u; goto out; }
L_8094996: cyc -= 2; r14 = 0x805D99Au;
L_8094998: cyc -= 2; { u32 t = r14 + 2158; r14 = 0x809499Bu; pc = t & ~1u; goto out; }
L_809499A: cyc -= 2; r4 = rd8(r5 + 10);
L_809499C: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_809499E: cyc -= 2; w8(r5 + 10, r0);
L_80949A0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80949A2: cyc -= 2; r14 = 0x807F9A6u;
L_80949A4: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x80949A7u; pc = t & ~1u; goto out; }
L_80949A6: cyc -= 2; w8(r5 + 10, r4);
L_80949A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80949AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8023(void)
{
    REGS();
    switch (pc) {
    case 0x80949B0u: goto L_80949B0;
    case 0x80949B2u: goto L_80949B2;
    case 0x80949B4u: goto L_80949B4;
    case 0x80949B6u: goto L_80949B6;
    case 0x80949B8u: goto L_80949B8;
    case 0x80949BAu: goto L_80949BA;
    case 0x80949BCu: goto L_80949BC;
    case 0x80949BEu: goto L_80949BE;
    case 0x80949C0u: goto L_80949C0;
    case 0x80949C2u: goto L_80949C2;
    case 0x80949C4u: goto L_80949C4;
    case 0x80949C6u: goto L_80949C6;
    case 0x80949C8u: goto L_80949C8;
    case 0x80949CAu: goto L_80949CA;
    case 0x80949CCu: goto L_80949CC;
    case 0x80949CEu: goto L_80949CE;
    case 0x80949D0u: goto L_80949D0;
    case 0x80949D2u: goto L_80949D2;
    case 0x80949D4u: goto L_80949D4;
    case 0x80949D6u: goto L_80949D6;
    case 0x80949D8u: goto L_80949D8;
    case 0x80949DAu: goto L_80949DA;
    case 0x80949DCu: goto L_80949DC;
    case 0x80949DEu: goto L_80949DE;
    case 0x80949E0u: goto L_80949E0;
    case 0x80949E2u: goto L_80949E2;
    case 0x80949E4u: goto L_80949E4;
    case 0x80949E6u: goto L_80949E6;
    case 0x80949E8u: goto L_80949E8;
    case 0x80949EAu: goto L_80949EA;
    case 0x80949ECu: goto L_80949EC;
    case 0x80949EEu: goto L_80949EE;
    case 0x80949F0u: goto L_80949F0;
    default: goto bad;
    }
L_80949B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80949B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80949B4: cyc -= 2; r0 = rd8(r4 + 12);
L_80949B6: cyc -= 2; CMP(r0, 0x0u);
L_80949B8: cyc -= 2; if (!fz) goto L_80949DC;
L_80949BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80949BC: cyc -= 2; w8(r4 + 12, r0);
L_80949BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80949C0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80949C2: cyc -= 2; r14 = 0x805D9C6u;
L_80949C4: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x80949C7u; pc = t & ~1u; goto out; }
L_80949C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80949C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80949CA: cyc -= 2; r14 = 0x806E9CEu;
L_80949CC: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x80949CFu; pc = t & ~1u; goto out; }
L_80949CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80949D0: cyc -= 2; r14 = 0x807C9D4u;
L_80949D2: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x80949D5u; pc = t & ~1u; goto out; }
L_80949D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80949D6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80949D8: cyc -= 2; r14 = 0x80039DCu;
L_80949DA: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80949DDu; pc = t & ~1u; goto out; }
L_80949DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80949DE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80949E0: cyc -= 2; r14 = 0x807C9E4u;
L_80949E2: cyc -= 2; { u32 t = r14 + 3564; r14 = 0x80949E5u; pc = t & ~1u; goto out; }
L_80949E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80949E6: cyc -= 2; r14 = 0x807C9EAu;
L_80949E8: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80949EBu; pc = t & ~1u; goto out; }
L_80949EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80949EC: cyc -= 2; r14 = 0x80039F0u;
L_80949EE: cyc -= 2; { u32 t = r14 + 2400; r14 = 0x80949F1u; pc = t & ~1u; goto out; }
L_80949F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80949F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8024(void)
{
    REGS();
    switch (pc) {
    case 0x80949F4u: goto L_80949F4;
    case 0x80949F6u: goto L_80949F6;
    case 0x80949F8u: goto L_80949F8;
    case 0x80949FAu: goto L_80949FA;
    case 0x80949FCu: goto L_80949FC;
    case 0x80949FEu: goto L_80949FE;
    case 0x8094A00u: goto L_8094A00;
    case 0x8094A02u: goto L_8094A02;
    case 0x8094A04u: goto L_8094A04;
    case 0x8094A06u: goto L_8094A06;
    case 0x8094A08u: goto L_8094A08;
    case 0x8094A0Au: goto L_8094A0A;
    case 0x8094A0Cu: goto L_8094A0C;
    case 0x8094A0Eu: goto L_8094A0E;
    case 0x8094A10u: goto L_8094A10;
    case 0x8094A12u: goto L_8094A12;
    case 0x8094A14u: goto L_8094A14;
    default: goto bad;
    }
L_80949F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80949F6: cyc -= 2; r13 -= 4;
L_80949F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80949FA: cyc -= 2; w32(r13 + 0, r0);
L_80949FC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80949FE: cyc -= 2; r1 = 0x6Au; NZ(r1);
L_8094A00: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8094A02: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8094A04: cyc -= 2; r14 = 0x805DA08u;
L_8094A06: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x8094A09u; pc = t & ~1u; goto out; }
L_8094A08: cyc -= 2; CMP(r0, 0x0u);
L_8094A0A: cyc -= 2; if (fz) goto L_8094A12;
L_8094A0C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8094A0E: cyc -= 2; r14 = 0x8003A12u;
L_8094A10: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x8094A13u; pc = t & ~1u; goto out; }
L_8094A12: cyc -= 2; r13 += 4;
L_8094A14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8025(void)
{
    REGS();
    switch (pc) {
    case 0x8094A18u: goto L_8094A18;
    case 0x8094A1Au: goto L_8094A1A;
    case 0x8094A1Cu: goto L_8094A1C;
    case 0x8094A1Eu: goto L_8094A1E;
    case 0x8094A20u: goto L_8094A20;
    case 0x8094A22u: goto L_8094A22;
    case 0x8094A24u: goto L_8094A24;
    case 0x8094A26u: goto L_8094A26;
    case 0x8094A28u: goto L_8094A28;
    case 0x8094A2Au: goto L_8094A2A;
    case 0x8094A2Cu: goto L_8094A2C;
    case 0x8094A2Eu: goto L_8094A2E;
    case 0x8094A30u: goto L_8094A30;
    case 0x8094A32u: goto L_8094A32;
    case 0x8094A34u: goto L_8094A34;
    case 0x8094A36u: goto L_8094A36;
    case 0x8094A38u: goto L_8094A38;
    case 0x8094A3Au: goto L_8094A3A;
    case 0x8094A3Cu: goto L_8094A3C;
    case 0x8094A3Eu: goto L_8094A3E;
    case 0x8094A40u: goto L_8094A40;
    case 0x8094A42u: goto L_8094A42;
    case 0x8094A44u: goto L_8094A44;
    case 0x8094A46u: goto L_8094A46;
    case 0x8094A48u: goto L_8094A48;
    case 0x8094A4Au: goto L_8094A4A;
    case 0x8094A4Cu: goto L_8094A4C;
    case 0x8094A4Eu: goto L_8094A4E;
    case 0x8094A50u: goto L_8094A50;
    case 0x8094A52u: goto L_8094A52;
    default: goto bad;
    }
L_8094A18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8094A1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094A1C: cyc -= 2; r0 = rd8(r4 + 12);
L_8094A1E: cyc -= 2; CMP(r0, 0x0u);
L_8094A20: cyc -= 2; if (!fz) goto L_8094A44;
L_8094A22: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8094A24: cyc -= 2; w8(r4 + 12, r0);
L_8094A26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A28: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8094A2A: cyc -= 2; r14 = 0x805DA2Eu;
L_8094A2C: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x8094A2Fu; pc = t & ~1u; goto out; }
L_8094A2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094A32: cyc -= 2; r14 = 0x806EA36u;
L_8094A34: cyc -= 2; { u32 t = r14 + 2786; r14 = 0x8094A37u; pc = t & ~1u; goto out; }
L_8094A36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A38: cyc -= 2; r14 = 0x807CA3Cu;
L_8094A3A: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8094A3Du; pc = t & ~1u; goto out; }
L_8094A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A3E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094A40: cyc -= 2; r14 = 0x8003A44u;
L_8094A42: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x8094A45u; pc = t & ~1u; goto out; }
L_8094A44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A46: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094A48: cyc -= 2; r14 = 0x807CA4Cu;
L_8094A4A: cyc -= 2; { u32 t = r14 + 3460; r14 = 0x8094A4Du; pc = t & ~1u; goto out; }
L_8094A4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A4E: cyc -= 2; r14 = 0x807CA52u;
L_8094A50: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x8094A53u; pc = t & ~1u; goto out; }
L_8094A52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094A54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8026(void)
{
    REGS();
    switch (pc) {
    case 0x8094A54u: goto L_8094A54;
    case 0x8094A56u: goto L_8094A56;
    case 0x8094A58u: goto L_8094A58;
    case 0x8094A5Au: goto L_8094A5A;
    case 0x8094A5Cu: goto L_8094A5C;
    case 0x8094A5Eu: goto L_8094A5E;
    case 0x8094A60u: goto L_8094A60;
    case 0x8094A62u: goto L_8094A62;
    case 0x8094A64u: goto L_8094A64;
    case 0x8094A66u: goto L_8094A66;
    case 0x8094A68u: goto L_8094A68;
    case 0x8094A6Au: goto L_8094A6A;
    case 0x8094A6Cu: goto L_8094A6C;
    case 0x8094A6Eu: goto L_8094A6E;
    case 0x8094A70u: goto L_8094A70;
    case 0x8094A72u: goto L_8094A72;
    case 0x8094A74u: goto L_8094A74;
    case 0x8094A76u: goto L_8094A76;
    case 0x8094A78u: goto L_8094A78;
    case 0x8094A7Au: goto L_8094A7A;
    case 0x8094A7Cu: goto L_8094A7C;
    case 0x8094A7Eu: goto L_8094A7E;
    case 0x8094A80u: goto L_8094A80;
    case 0x8094A82u: goto L_8094A82;
    case 0x8094A84u: goto L_8094A84;
    case 0x8094A86u: goto L_8094A86;
    case 0x8094A88u: goto L_8094A88;
    case 0x8094A8Au: goto L_8094A8A;
    case 0x8094A8Cu: goto L_8094A8C;
    case 0x8094A8Eu: goto L_8094A8E;
    case 0x8094A90u: goto L_8094A90;
    case 0x8094A92u: goto L_8094A92;
    case 0x8094A94u: goto L_8094A94;
    case 0x8094A96u: goto L_8094A96;
    case 0x8094A98u: goto L_8094A98;
    case 0x8094A9Au: goto L_8094A9A;
    case 0x8094A9Cu: goto L_8094A9C;
    case 0x8094A9Eu: goto L_8094A9E;
    case 0x8094AA0u: goto L_8094AA0;
    case 0x8094AA2u: goto L_8094AA2;
    case 0x8094AA4u: goto L_8094AA4;
    case 0x8094AA6u: goto L_8094AA6;
    case 0x8094AA8u: goto L_8094AA8;
    case 0x8094AAAu: goto L_8094AAA;
    case 0x8094AACu: goto L_8094AAC;
    case 0x8094AAEu: goto L_8094AAE;
    case 0x8094AB0u: goto L_8094AB0;
    case 0x8094AB2u: goto L_8094AB2;
    case 0x8094AB4u: goto L_8094AB4;
    case 0x8094AB6u: goto L_8094AB6;
    case 0x8094AB8u: goto L_8094AB8;
    case 0x8094ABAu: goto L_8094ABA;
    case 0x8094ABCu: goto L_8094ABC;
    case 0x8094ABEu: goto L_8094ABE;
    case 0x8094AC0u: goto L_8094AC0;
    case 0x8094AC2u: goto L_8094AC2;
    case 0x8094AC4u: goto L_8094AC4;
    case 0x8094AC6u: goto L_8094AC6;
    case 0x8094AC8u: goto L_8094AC8;
    case 0x8094ACAu: goto L_8094ACA;
    case 0x8094ACCu: goto L_8094ACC;
    default: goto bad;
    }
L_8094A54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8094A56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094A58: cyc -= 2; r0 = rd8(r4 + 12);
L_8094A5A: cyc -= 2; CMP(r0, 0x0u);
L_8094A5C: cyc -= 2; if (!fz) goto L_8094A78;
L_8094A5E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094A60: cyc -= 2; w8(r4 + 12, r0);
L_8094A62: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094A64: cyc -= 2; r0 = 0xFFF0u;
L_8094A66: cyc -= 2; w16(r4 + 54, r0);
L_8094A68: cyc -= 2; w8(r4 + 14, r1);
L_8094A6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A6C: cyc -= 2; r14 = 0x807CA70u;
L_8094A6E: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x8094A71u; pc = t & ~1u; goto out; }
L_8094A70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A72: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8094A74: cyc -= 2; r14 = 0x8003A78u;
L_8094A76: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8094A79u; pc = t & ~1u; goto out; }
L_8094A78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A7A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094A7C: cyc -= 2; r14 = 0x807CA80u;
L_8094A7E: cyc -= 2; { u32 t = r14 + 3408; r14 = 0x8094A81u; pc = t & ~1u; goto out; }
L_8094A80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A82: cyc -= 2; r14 = 0x807CA86u;
L_8094A84: cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8094A87u; pc = t & ~1u; goto out; }
L_8094A86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094A88: cyc -= 2; r14 = 0x8003A8Cu;
L_8094A8A: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8094A8Du; pc = t & ~1u; goto out; }
L_8094A8C: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8094A8E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8094A90: cyc -= 2; CMP(r0, 0x0u);
L_8094A92: cyc -= 2; if (!fz) goto L_8094AA8;
L_8094A94: cyc -= 2; w32(r4 + 52, r0);
L_8094A96: cyc -= 2; w32(r4 + 80, r0);
L_8094A98: cyc -= 2; r0 = rd8(r4 + 14);
L_8094A9A: cyc -= 2; CMP(r0, 0x0u);
L_8094A9C: cyc -= 2; if (!fz) goto L_8094AA8;
L_8094A9E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094AA0: cyc -= 2; w8(r4 + 14, r0);
L_8094AA2: cyc -= 2; r0 = 0xE6u; NZ(r0);
L_8094AA4: cyc -= 2; r14 = 0x80A1AA8u;
L_8094AA6: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x8094AA9u; pc = t & ~1u; goto out; }
L_8094AA8: cyc -= 2; r3 = ldr32(r4 + 80);
L_8094AAA: cyc -= 2; CMP(r3, 0x0u);
L_8094AAC: cyc -= 2; if (fz) goto L_8094ACC;
L_8094AAE: cyc -= 2; r1 = rd8(r3 + 24);
L_8094AB0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8094AB2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8094AB4: cyc -= 2; r2 = rd8(r4 + 24);
L_8094AB6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8094AB8: cyc -= 2; SUBS(r0, 0u, r0);
L_8094ABA: cyc -= 2; r0 &= r2; NZ(r0);
L_8094ABC: cyc -= 2; r0 |= r1; NZ(r0);
L_8094ABE: cyc -= 2; w8(r4 + 24, r0);
L_8094AC0: cyc -= 2; r0 = ldr16(r3 + 46);
L_8094AC2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8094AC4: cyc -= 2; w16(r4 + 46, r0);
L_8094AC6: cyc -= 2; r0 = ldr16(r3 + 50);
L_8094AC8: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8094ACA: cyc -= 2; w16(r4 + 50, r0);
L_8094ACC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094ACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8027(void)
{
    REGS();
    switch (pc) {
    case 0x8094AD4u: goto L_8094AD4;
    case 0x8094AD6u: goto L_8094AD6;
    case 0x8094AD8u: goto L_8094AD8;
    case 0x8094ADAu: goto L_8094ADA;
    case 0x8094ADCu: goto L_8094ADC;
    case 0x8094ADEu: goto L_8094ADE;
    case 0x8094AE0u: goto L_8094AE0;
    case 0x8094AE2u: goto L_8094AE2;
    case 0x8094AE4u: goto L_8094AE4;
    case 0x8094AE6u: goto L_8094AE6;
    case 0x8094AE8u: goto L_8094AE8;
    case 0x8094AEAu: goto L_8094AEA;
    case 0x8094AECu: goto L_8094AEC;
    case 0x8094AEEu: goto L_8094AEE;
    case 0x8094AF0u: goto L_8094AF0;
    case 0x8094AF2u: goto L_8094AF2;
    case 0x8094AF4u: goto L_8094AF4;
    case 0x8094AF6u: goto L_8094AF6;
    case 0x8094AF8u: goto L_8094AF8;
    case 0x8094AFAu: goto L_8094AFA;
    case 0x8094AFCu: goto L_8094AFC;
    case 0x8094AFEu: goto L_8094AFE;
    case 0x8094B00u: goto L_8094B00;
    case 0x8094B02u: goto L_8094B02;
    case 0x8094B04u: goto L_8094B04;
    case 0x8094B06u: goto L_8094B06;
    case 0x8094B08u: goto L_8094B08;
    case 0x8094B0Au: goto L_8094B0A;
    case 0x8094B0Cu: goto L_8094B0C;
    default: goto bad;
    }
L_8094AD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8094AD6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094AD8: cyc -= 2; r0 = rd8(r5 + 10);
L_8094ADA: cyc -= 2; CMP(r0, 0x0u);
L_8094ADC: cyc -= 2; if (!fz) goto L_8094B0C;
L_8094ADE: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8094AE0: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8094AE2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094AE4: cyc -= 2; r14 = 0x80A1AE8u;
L_8094AE6: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x8094AE9u; pc = t & ~1u; goto out; }
L_8094AE8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094AEA: cyc -= 2; CMP(r4, 0x0u);
L_8094AEC: cyc -= 2; if (fz) goto L_8094B0C;
L_8094AEE: cyc -= 2; w32(r4 + 80, r5);
L_8094AF0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8094AF2: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
L_8094AF4: cyc -= 2; r3 = 0xFFF00000u;
L_8094AF6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094AF8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094AFA: cyc -= 2; r14 = 0x806EAFEu;
L_8094AFC: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x8094AFFu; pc = t & ~1u; goto out; }
L_8094AFE: cyc -= 2; r1 = 0x80118D4u;
L_8094B00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094B02: cyc -= 2; r14 = 0x807CB06u;
L_8094B04: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x8094B07u; pc = t & ~1u; goto out; }
L_8094B06: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094B08: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8094B0A: cyc -= 2; w32(r1 + 0, r0);
L_8094B0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8028(void)
{
    REGS();
    switch (pc) {
    case 0x8094B18u: goto L_8094B18;
    case 0x8094B1Au: goto L_8094B1A;
    case 0x8094B1Cu: goto L_8094B1C;
    case 0x8094B1Eu: goto L_8094B1E;
    case 0x8094B20u: goto L_8094B20;
    case 0x8094B22u: goto L_8094B22;
    case 0x8094B24u: goto L_8094B24;
    case 0x8094B26u: goto L_8094B26;
    case 0x8094B28u: goto L_8094B28;
    case 0x8094B2Au: goto L_8094B2A;
    case 0x8094B2Cu: goto L_8094B2C;
    case 0x8094B2Eu: goto L_8094B2E;
    case 0x8094B30u: goto L_8094B30;
    case 0x8094B32u: goto L_8094B32;
    case 0x8094B34u: goto L_8094B34;
    case 0x8094B36u: goto L_8094B36;
    case 0x8094B38u: goto L_8094B38;
    case 0x8094B3Au: goto L_8094B3A;
    case 0x8094B3Cu: goto L_8094B3C;
    case 0x8094B3Eu: goto L_8094B3E;
    case 0x8094B40u: goto L_8094B40;
    case 0x8094B42u: goto L_8094B42;
    case 0x8094B44u: goto L_8094B44;
    case 0x8094B46u: goto L_8094B46;
    case 0x8094B48u: goto L_8094B48;
    case 0x8094B4Au: goto L_8094B4A;
    case 0x8094B4Cu: goto L_8094B4C;
    case 0x8094B4Eu: goto L_8094B4E;
    case 0x8094B50u: goto L_8094B50;
    case 0x8094B52u: goto L_8094B52;
    case 0x8094B54u: goto L_8094B54;
    case 0x8094B56u: goto L_8094B56;
    case 0x8094B58u: goto L_8094B58;
    case 0x8094B5Au: goto L_8094B5A;
    case 0x8094B5Cu: goto L_8094B5C;
    case 0x8094B5Eu: goto L_8094B5E;
    case 0x8094B60u: goto L_8094B60;
    case 0x8094B62u: goto L_8094B62;
    case 0x8094B64u: goto L_8094B64;
    case 0x8094B66u: goto L_8094B66;
    case 0x8094B68u: goto L_8094B68;
    case 0x8094B6Au: goto L_8094B6A;
    case 0x8094B6Cu: goto L_8094B6C;
    case 0x8094B6Eu: goto L_8094B6E;
    case 0x8094B70u: goto L_8094B70;
    case 0x8094B72u: goto L_8094B72;
    case 0x8094B74u: goto L_8094B74;
    case 0x8094B76u: goto L_8094B76;
    case 0x8094B78u: goto L_8094B78;
    case 0x8094B7Au: goto L_8094B7A;
    case 0x8094B7Cu: goto L_8094B7C;
    case 0x8094B7Eu: goto L_8094B7E;
    case 0x8094B80u: goto L_8094B80;
    case 0x8094B82u: goto L_8094B82;
    case 0x8094B84u: goto L_8094B84;
    case 0x8094B86u: goto L_8094B86;
    case 0x8094B88u: goto L_8094B88;
    case 0x8094B8Au: goto L_8094B8A;
    case 0x8094B8Cu: goto L_8094B8C;
    case 0x8094B8Eu: goto L_8094B8E;
    case 0x8094B90u: goto L_8094B90;
    case 0x8094B92u: goto L_8094B92;
    case 0x8094B94u: goto L_8094B94;
    case 0x8094B96u: goto L_8094B96;
    case 0x8094B98u: goto L_8094B98;
    case 0x8094B9Au: goto L_8094B9A;
    case 0x8094B9Cu: goto L_8094B9C;
    case 0x8094B9Eu: goto L_8094B9E;
    case 0x8094BA0u: goto L_8094BA0;
    case 0x8094BA2u: goto L_8094BA2;
    case 0x8094BA4u: goto L_8094BA4;
    case 0x8094BA6u: goto L_8094BA6;
    case 0x8094BA8u: goto L_8094BA8;
    case 0x8094BAAu: goto L_8094BAA;
    case 0x8094BACu: goto L_8094BAC;
    case 0x8094BAEu: goto L_8094BAE;
    case 0x8094BB0u: goto L_8094BB0;
    case 0x8094BB2u: goto L_8094BB2;
    case 0x8094BB4u: goto L_8094BB4;
    case 0x8094BB6u: goto L_8094BB6;
    case 0x8094BB8u: goto L_8094BB8;
    case 0x8094BBAu: goto L_8094BBA;
    case 0x8094BBCu: goto L_8094BBC;
    default: goto bad;
    }
L_8094B18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8094B1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094B1C: cyc -= 2; r0 = rd8(r4 + 12);
L_8094B1E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8094B20: cyc -= 2; CMP(r1, 0x0u);
L_8094B22: cyc -= 2; if (!fz) goto L_8094B3A;
L_8094B24: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094B26: cyc -= 2; w8(r4 + 12, r0);
L_8094B28: cyc -= 2; w8(r4 + 13, r1);
L_8094B2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094B2C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8094B2E: cyc -= 2; r14 = 0x805DB32u;
L_8094B30: cyc -= 2; { u32 t = r14 + 758; r14 = 0x8094B33u; pc = t & ~1u; goto out; }
L_8094B32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094B34: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094B36: cyc -= 2; r14 = 0x8003B3Au;
L_8094B38: cyc -= 2; { u32 t = r14 + 2058; r14 = 0x8094B3Bu; pc = t & ~1u; goto out; }
L_8094B3A: cyc -= 2; r0 = rd8(r4 + 13);
L_8094B3C: cyc -= 2; CMP(r0, 0x0u);
L_8094B3E: cyc -= 2; if (fz) goto L_8094B80;
L_8094B40: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8094B42: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8094B44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094B46: cyc -= 2; r14 = 0x8003B4Au;
L_8094B48: cyc -= 2; { u32 t = r14 + 2618; r14 = 0x8094B4Bu; pc = t & ~1u; goto out; }
L_8094B4A: cyc -= 2; CMP(r0, 0x1u);
L_8094B4C: cyc -= 2; if (fc && !fz) goto L_8094B64;
L_8094B4E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8094B50: cyc -= 2; w8(r4 + 13, r0);
L_8094B52: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8094B54: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8094B56: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_8094B58: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_8094B5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094B5C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8094B5E: cyc -= 2; r14 = 0x805DB62u;
L_8094B60: cyc -= 2; { u32 t = r14 + 3010; r14 = 0x8094B63u; pc = t & ~1u; goto out; }
L_8094B62: cyc -= 2; goto L_8094B80;
L_8094B64: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8094B66: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8094B68: cyc -= 2; r3 = rd8(r4 + 14);
L_8094B6A: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_8094B6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094B6E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8094B70: cyc -= 2; r14 = 0x805DB74u;
L_8094B72: cyc -= 2; { u32 t = r14 + 2992; r14 = 0x8094B75u; pc = t & ~1u; goto out; }
L_8094B74: cyc -= 2; r0 = rd8(r4 + 14);
L_8094B76: cyc -= 2; ADDS(r0, r0, 0xAu);
L_8094B78: cyc -= 2; w8(r4 + 14, r0);
L_8094B7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094B7C: cyc -= 2; r14 = 0x806EB80u;
L_8094B7E: cyc -= 2; { u32 t = r14 + 1372; r14 = 0x8094B81u; pc = t & ~1u; goto out; }
L_8094B80: cyc -= 2; r3 = ldr32(r4 + 84);
L_8094B82: cyc -= 2; CMP(r3, 0x0u);
L_8094B84: cyc -= 2; if (fz) goto L_8094B8E;
L_8094B86: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8094B88: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094B8A: cyc -= 2; r14 = 0x806EB8Eu;
L_8094B8C: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8094B8Fu; pc = t & ~1u; goto out; }
L_8094B8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094B90: cyc -= 2; r14 = 0x8003B94u;
L_8094B92: cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8094B95u; pc = t & ~1u; goto out; }
L_8094B94: cyc -= 2; r3 = ldr32(r4 + 80);
L_8094B96: cyc -= 2; CMP(r3, 0x0u);
L_8094B98: cyc -= 2; if (fz) goto L_8094BB8;
L_8094B9A: cyc -= 2; r1 = rd8(r3 + 24);
L_8094B9C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8094B9E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8094BA0: cyc -= 2; r2 = rd8(r4 + 24);
L_8094BA2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8094BA4: cyc -= 2; SUBS(r0, 0u, r0);
L_8094BA6: cyc -= 2; r0 &= r2; NZ(r0);
L_8094BA8: cyc -= 2; r0 |= r1; NZ(r0);
L_8094BAA: cyc -= 2; w8(r4 + 24, r0);
L_8094BAC: cyc -= 2; r0 = ldr32(r3 + 4);
L_8094BAE: cyc -= 2; CMP(r0, 0x0u);
L_8094BB0: cyc -= 2; if (!fz) goto L_8094BBC;
L_8094BB2: cyc -= 2; r14 = 0x805DBB6u;
L_8094BB4: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x8094BB7u; pc = t & ~1u; goto out; }
L_8094BB6: cyc -= 2; goto L_8094BBC;
L_8094BB8: cyc -= 2; r14 = 0x805DBBCu;
L_8094BBA: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8094BBDu; pc = t & ~1u; goto out; }
L_8094BBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8029(void)
{
    REGS();
    switch (pc) {
    case 0x8094BC0u: goto L_8094BC0;
    case 0x8094BC2u: goto L_8094BC2;
    case 0x8094BC4u: goto L_8094BC4;
    case 0x8094BC6u: goto L_8094BC6;
    case 0x8094BC8u: goto L_8094BC8;
    case 0x8094BCAu: goto L_8094BCA;
    case 0x8094BCCu: goto L_8094BCC;
    case 0x8094BCEu: goto L_8094BCE;
    case 0x8094BD0u: goto L_8094BD0;
    case 0x8094BD2u: goto L_8094BD2;
    case 0x8094BD4u: goto L_8094BD4;
    case 0x8094BD6u: goto L_8094BD6;
    case 0x8094BD8u: goto L_8094BD8;
    case 0x8094BDAu: goto L_8094BDA;
    case 0x8094BDCu: goto L_8094BDC;
    case 0x8094BDEu: goto L_8094BDE;
    case 0x8094BE0u: goto L_8094BE0;
    case 0x8094BE2u: goto L_8094BE2;
    case 0x8094BE4u: goto L_8094BE4;
    case 0x8094BE6u: goto L_8094BE6;
    case 0x8094BE8u: goto L_8094BE8;
    case 0x8094BEAu: goto L_8094BEA;
    case 0x8094BECu: goto L_8094BEC;
    case 0x8094BEEu: goto L_8094BEE;
    default: goto bad;
    }
L_8094BC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8094BC2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094BC4: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8094BC6: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8094BC8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094BCA: cyc -= 2; r14 = 0x80A1BCEu;
L_8094BCC: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x8094BCFu; pc = t & ~1u; goto out; }
L_8094BCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094BD0: cyc -= 2; CMP(r4, 0x0u);
L_8094BD2: cyc -= 2; if (fz) goto L_8094BEE;
L_8094BD4: cyc -= 2; w32(r5 + 84, r4);
L_8094BD6: cyc -= 2; w32(r4 + 84, r5);
L_8094BD8: cyc -= 2; w32(r4 + 80, r5);
L_8094BDA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094BDC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094BDE: cyc -= 2; r14 = 0x806EBE2u;
L_8094BE0: cyc -= 2; { u32 t = r14 + 2178; r14 = 0x8094BE3u; pc = t & ~1u; goto out; }
L_8094BE2: cyc -= 2; r0 = 0xFFF0u;
L_8094BE4: cyc -= 2; w16(r4 + 54, r0);
L_8094BE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094BE8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094BEA: cyc -= 2; r14 = 0x806EBEEu;
L_8094BEC: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8094BEFu; pc = t & ~1u; goto out; }
L_8094BEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094BF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

