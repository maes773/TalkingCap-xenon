#include "rec.h"

void rec_4606(void)
{
    REGS();
    switch (pc) {
    case 0x805EB8Cu: goto L_805EB8C;
    case 0x805EB8Eu: goto L_805EB8E;
    case 0x805EB90u: goto L_805EB90;
    case 0x805EB92u: goto L_805EB92;
    case 0x805EB94u: goto L_805EB94;
    case 0x805EB96u: goto L_805EB96;
    case 0x805EB98u: goto L_805EB98;
    case 0x805EB9Au: goto L_805EB9A;
    case 0x805EB9Cu: goto L_805EB9C;
    case 0x805EB9Eu: goto L_805EB9E;
    case 0x805EBA0u: goto L_805EBA0;
    case 0x805EBA2u: goto L_805EBA2;
    case 0x805EBA4u: goto L_805EBA4;
    case 0x805EBA6u: goto L_805EBA6;
    case 0x805EBA8u: goto L_805EBA8;
    case 0x805EBAAu: goto L_805EBAA;
    case 0x805EBACu: goto L_805EBAC;
    case 0x805EBAEu: goto L_805EBAE;
    case 0x805EBB0u: goto L_805EBB0;
    case 0x805EBB2u: goto L_805EBB2;
    case 0x805EBB4u: goto L_805EBB4;
    case 0x805EBB6u: goto L_805EBB6;
    case 0x805EBB8u: goto L_805EBB8;
    case 0x805EBBAu: goto L_805EBBA;
    case 0x805EBBCu: goto L_805EBBC;
    case 0x805EBBEu: goto L_805EBBE;
    case 0x805EBC0u: goto L_805EBC0;
    case 0x805EBC2u: goto L_805EBC2;
    case 0x805EBC4u: goto L_805EBC4;
    case 0x805EBC6u: goto L_805EBC6;
    case 0x805EBC8u: goto L_805EBC8;
    case 0x805EBCAu: goto L_805EBCA;
    case 0x805EBCCu: goto L_805EBCC;
    case 0x805EBCEu: goto L_805EBCE;
    case 0x805EBD0u: goto L_805EBD0;
    case 0x805EBD2u: goto L_805EBD2;
    case 0x805EBD4u: goto L_805EBD4;
    case 0x805EBD6u: goto L_805EBD6;
    case 0x805EBD8u: goto L_805EBD8;
    case 0x805EBDAu: goto L_805EBDA;
    case 0x805EBDCu: goto L_805EBDC;
    case 0x805EBDEu: goto L_805EBDE;
    case 0x805EBE0u: goto L_805EBE0;
    case 0x805EBE2u: goto L_805EBE2;
    case 0x805EBE4u: goto L_805EBE4;
    case 0x805EBE6u: goto L_805EBE6;
    case 0x805EBE8u: goto L_805EBE8;
    case 0x805EBEAu: goto L_805EBEA;
    case 0x805EBECu: goto L_805EBEC;
    case 0x805EBEEu: goto L_805EBEE;
    case 0x805EBF0u: goto L_805EBF0;
    case 0x805EBF2u: goto L_805EBF2;
    case 0x805EBF4u: goto L_805EBF4;
    case 0x805EBF6u: goto L_805EBF6;
    case 0x805EBF8u: goto L_805EBF8;
    case 0x805EBFAu: goto L_805EBFA;
    case 0x805EBFCu: goto L_805EBFC;
    case 0x805EBFEu: goto L_805EBFE;
    default: goto bad;
    }
L_805EB8C: cyc -= 2; r5 = 0x9u; NZ(r5);
L_805EB8E: cyc -= 2; goto L_805EBB4;
L_805EB90: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EB92: cyc -= 2; r14 = 0x805DB96u;
L_805EB94: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x805EB97u; pc = t & ~1u; goto out; }
L_805EB96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805EB98: cyc -= 2; r5 = 0xAu; NZ(r5);
L_805EB9A: cyc -= 2; goto L_805EBB4;
L_805EB9C: cyc -= 2; r5 = 0x2u; NZ(r5);
L_805EB9E: cyc -= 2; goto L_805EBB4;
L_805EBA0: cyc -= 2; r5 = 0x3u; NZ(r5);
L_805EBA2: cyc -= 2; goto L_805EBB4;
L_805EBA4: cyc -= 2; r5 = 0x4u; NZ(r5);
L_805EBA6: cyc -= 2; goto L_805EBB4;
L_805EBA8: cyc -= 2; r5 = 0xBu; NZ(r5);
L_805EBAA: cyc -= 2; r1 = 0x14u; NZ(r1);
L_805EBAC: cyc -= 2; r1 ^= r4; NZ(r1);
L_805EBAE: cyc -= 2; SUBS(r0, 0u, r1);
L_805EBB0: cyc -= 2; r0 |= r1; NZ(r0);
L_805EBB2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_805EBB4: cyc -= 2; w16(r6 + 2, r4);
L_805EBB6: cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EBB8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EBBA: cyc -= 2; r14 = 0x805DBBEu;
L_805EBBC: cyc -= 2; { u32 t = r14 + 3670; r14 = 0x805EBBFu; pc = t & ~1u; goto out; }
L_805EBBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805EBC0: cyc -= 2; CMP(r4, 0xFFu);
L_805EBC2: cyc -= 2; if (!fz) goto L_805EBC8;
L_805EBC4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805EBC6: cyc -= 2; goto L_805EBD2;
L_805EBC8: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_805EBCA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EBCC: cyc -= 2; r14 = 0x805DBD0u;
L_805EBCE: cyc -= 2; { u32 t = r14 + 3652; r14 = 0x805EBD1u; pc = t & ~1u; goto out; }
L_805EBD0: cyc -= 2; ADDS(r4, r4, r0);
L_805EBD2: cyc -= 2; w16(r6 + 6, r4);
L_805EBD4: cyc -= 2; r5 = 0xCu; NZ(r5);
L_805EBD6: cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EBD8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EBDA: cyc -= 2; r14 = 0x805DBDEu;
L_805EBDC: cyc -= 2; { u32 t = r14 + 3638; r14 = 0x805EBDFu; pc = t & ~1u; goto out; }
L_805EBDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805EBE0: cyc -= 2; CMP(r4, 0x4u);
L_805EBE2: cyc -= 2; if (!fc || fz) goto L_805EBEA;
L_805EBE4: cyc -= 2; CMP(r4, 0x5u);
L_805EBE6: cyc -= 2; if (fz) { pc = 0x805EC04u; goto out; }
L_805EBE8: cyc -= 2; { pc = 0x805EA74u; goto out; }
L_805EBEA: cyc -= 2; r1 = ldr32(r6 + 12);
L_805EBEC: cyc -= 2; CMP(r1, 0x0u);
L_805EBEE: cyc -= 2; if (!fz) goto L_805EBF2;
L_805EBF0: cyc -= 2; r1 = 0x8108984u;
L_805EBF2: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805EBF4: cyc -= 2; ADDS(r0, r0, r1);
L_805EBF6: cyc -= 2; r1 = ldr32(r0 + 0);
L_805EBF8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EBFA: cyc -= 2; r14 = 0x805DBFEu;
L_805EBFC: cyc -= 2; { u32 t = r14 + 3530; r14 = 0x805EBFFu; pc = t & ~1u; goto out; }
L_805EBFE: cyc -= 2; { pc = 0x805EA74u; goto out; }
    pc = 0x805EC00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4607(void)
{
    REGS();
    switch (pc) {
    case 0x805EC04u: goto L_805EC04;
    case 0x805EC06u: goto L_805EC06;
    case 0x805EC08u: goto L_805EC08;
    case 0x805EC0Au: goto L_805EC0A;
    case 0x805EC0Cu: goto L_805EC0C;
    case 0x805EC0Eu: goto L_805EC0E;
    case 0x805EC10u: goto L_805EC10;
    case 0x805EC12u: goto L_805EC12;
    case 0x805EC14u: goto L_805EC14;
    case 0x805EC16u: goto L_805EC16;
    case 0x805EC18u: goto L_805EC18;
    case 0x805EC1Au: goto L_805EC1A;
    case 0x805EC1Cu: goto L_805EC1C;
    case 0x805EC1Eu: goto L_805EC1E;
    case 0x805EC20u: goto L_805EC20;
    case 0x805EC22u: goto L_805EC22;
    case 0x805EC24u: goto L_805EC24;
    case 0x805EC26u: goto L_805EC26;
    case 0x805EC28u: goto L_805EC28;
    case 0x805EC2Au: goto L_805EC2A;
    case 0x805EC2Cu: goto L_805EC2C;
    case 0x805EC2Eu: goto L_805EC2E;
    case 0x805EC30u: goto L_805EC30;
    case 0x805EC32u: goto L_805EC32;
    case 0x805EC34u: goto L_805EC34;
    case 0x805EC36u: goto L_805EC36;
    case 0x805EC38u: goto L_805EC38;
    case 0x805EC3Au: goto L_805EC3A;
    case 0x805EC3Cu: goto L_805EC3C;
    case 0x805EC3Eu: goto L_805EC3E;
    case 0x805EC40u: goto L_805EC40;
    case 0x805EC42u: goto L_805EC42;
    case 0x805EC44u: goto L_805EC44;
    case 0x805EC46u: goto L_805EC46;
    case 0x805EC48u: goto L_805EC48;
    case 0x805EC4Au: goto L_805EC4A;
    case 0x805EC4Cu: goto L_805EC4C;
    case 0x805EC4Eu: goto L_805EC4E;
    case 0x805EC50u: goto L_805EC50;
    case 0x805EC52u: goto L_805EC52;
    case 0x805EC54u: goto L_805EC54;
    case 0x805EC56u: goto L_805EC56;
    case 0x805EC58u: goto L_805EC58;
    case 0x805EC5Au: goto L_805EC5A;
    case 0x805EC5Cu: goto L_805EC5C;
    case 0x805EC5Eu: goto L_805EC5E;
    case 0x805EC60u: goto L_805EC60;
    case 0x805EC62u: goto L_805EC62;
    case 0x805EC64u: goto L_805EC64;
    case 0x805EC66u: goto L_805EC66;
    case 0x805EC68u: goto L_805EC68;
    case 0x805EC6Au: goto L_805EC6A;
    case 0x805EC6Cu: goto L_805EC6C;
    case 0x805EC6Eu: goto L_805EC6E;
    case 0x805EC70u: goto L_805EC70;
    case 0x805EC72u: goto L_805EC72;
    case 0x805EC74u: goto L_805EC74;
    case 0x805EC76u: goto L_805EC76;
    case 0x805EC78u: goto L_805EC78;
    case 0x805EC7Au: goto L_805EC7A;
    case 0x805EC7Cu: goto L_805EC7C;
    case 0x805EC7Eu: goto L_805EC7E;
    case 0x805EC80u: goto L_805EC80;
    case 0x805EC82u: goto L_805EC82;
    case 0x805EC84u: goto L_805EC84;
    case 0x805EC86u: goto L_805EC86;
    case 0x805EC88u: goto L_805EC88;
    case 0x805EC8Au: goto L_805EC8A;
    case 0x805EC8Cu: goto L_805EC8C;
    case 0x805EC8Eu: goto L_805EC8E;
    case 0x805EC90u: goto L_805EC90;
    case 0x805EC92u: goto L_805EC92;
    case 0x805EC94u: goto L_805EC94;
    case 0x805EC96u: goto L_805EC96;
    case 0x805EC98u: goto L_805EC98;
    case 0x805EC9Au: goto L_805EC9A;
    case 0x805EC9Cu: goto L_805EC9C;
    case 0x805EC9Eu: goto L_805EC9E;
    case 0x805ECA0u: goto L_805ECA0;
    case 0x805ECA2u: goto L_805ECA2;
    case 0x805ECA4u: goto L_805ECA4;
    case 0x805ECA6u: goto L_805ECA6;
    case 0x805ECA8u: goto L_805ECA8;
    case 0x805ECAAu: goto L_805ECAA;
    case 0x805ECACu: goto L_805ECAC;
    case 0x805ECAEu: goto L_805ECAE;
    case 0x805ECB0u: goto L_805ECB0;
    case 0x805ECB2u: goto L_805ECB2;
    case 0x805ECB4u: goto L_805ECB4;
    case 0x805ECB6u: goto L_805ECB6;
    case 0x805ECB8u: goto L_805ECB8;
    case 0x805ECBAu: goto L_805ECBA;
    case 0x805ECBCu: goto L_805ECBC;
    case 0x805ECBEu: goto L_805ECBE;
    case 0x805ECC0u: goto L_805ECC0;
    case 0x805ECC2u: goto L_805ECC2;
    case 0x805ECC4u: goto L_805ECC4;
    case 0x805ECC6u: goto L_805ECC6;
    case 0x805ECC8u: goto L_805ECC8;
    case 0x805ECCAu: goto L_805ECCA;
    case 0x805ECCCu: goto L_805ECCC;
    case 0x805ECCEu: goto L_805ECCE;
    case 0x805ECD0u: goto L_805ECD0;
    case 0x805ECD2u: goto L_805ECD2;
    case 0x805ECD4u: goto L_805ECD4;
    case 0x805ECD6u: goto L_805ECD6;
    case 0x805ECD8u: goto L_805ECD8;
    case 0x805ECDAu: goto L_805ECDA;
    case 0x805ECDCu: goto L_805ECDC;
    case 0x805ECDEu: goto L_805ECDE;
    case 0x805ECE0u: goto L_805ECE0;
    default: goto bad;
    }
L_805EC04: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC06: cyc -= 2; r14 = 0x805DC0Au;
L_805EC08: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x805EC0Bu; pc = t & ~1u; goto out; }
L_805EC0A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_805EC0C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC0E: cyc -= 2; r14 = 0x805DC12u;
L_805EC10: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x805EC13u; pc = t & ~1u; goto out; }
L_805EC12: cyc -= 2; ADDS(r4, r4, r0);
L_805EC14: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC16: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805EC18: cyc -= 2; r14 = 0x805DC1Cu;
L_805EC1A: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x805EC1Du; pc = t & ~1u; goto out; }
L_805EC1C: cyc -= 2; { pc = 0x805EA74u; goto out; }
L_805EC1E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC20: cyc -= 2; r14 = 0x805DC24u;
L_805EC22: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x805EC25u; pc = t & ~1u; goto out; }
L_805EC24: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_805EC26: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC28: cyc -= 2; r14 = 0x805DC2Cu;
L_805EC2A: cyc -= 2; { u32 t = r14 + 3560; r14 = 0x805EC2Du; pc = t & ~1u; goto out; }
L_805EC2C: cyc -= 2; ADDS(r4, r4, r0);
L_805EC2E: cyc -= 2; r1 = rd8(r6 + 0);
L_805EC30: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805EC32: cyc -= 2; SUBS(r0, 0u, r0);
L_805EC34: cyc -= 2; r0 &= r1; NZ(r0);
L_805EC36: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_805EC38: cyc -= 2; SUBS(r1, 0u, r1);
L_805EC3A: cyc -= 2; r0 &= r1; NZ(r0);
L_805EC3C: cyc -= 2; w8(r6 + 0, r0);
L_805EC3E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC40: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805EC42: cyc -= 2; r14 = 0x805DC46u;
L_805EC44: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x805EC47u; pc = t & ~1u; goto out; }
L_805EC46: cyc -= 2; { pc = 0x805EA74u; goto out; }
L_805EC48: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC4A: cyc -= 2; r14 = 0x805DC4Eu;
L_805EC4C: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x805EC4Fu; pc = t & ~1u; goto out; }
L_805EC4E: cyc -= 2; w16(r6 + 2, r0);
L_805EC50: cyc -= 2; r5 = 0xDu; NZ(r5);
L_805EC52: cyc -= 2; goto L_805ECBA;
L_805EC54: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC56: cyc -= 2; r14 = 0x805DC5Au;
L_805EC58: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x805EC5Bu; pc = t & ~1u; goto out; }
L_805EC5A: cyc -= 2; w16(r6 + 2, r0);
L_805EC5C: cyc -= 2; r5 = 0xEu; NZ(r5);
L_805EC5E: cyc -= 2; goto L_805ECBA;
L_805EC60: cyc -= 2; r5 = 0x1u; NZ(r5);
L_805EC62: cyc -= 2; goto L_805ECBA;
L_805EC64: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC66: cyc -= 2; r14 = 0x805DC6Au;
L_805EC68: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x805EC6Bu; pc = t & ~1u; goto out; }
L_805EC6A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805EC6C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805EC6E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805EC70: cyc -= 2; r5 |= r0; NZ(r5);
L_805EC72: cyc -= 2; goto L_805ECBA;
L_805EC74: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC76: cyc -= 2; r14 = 0x805DC7Au;
L_805EC78: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x805EC7Bu; pc = t & ~1u; goto out; }
L_805EC7A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805EC7C: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_805EC7E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805EC80: cyc -= 2; r5 |= r0; NZ(r5);
L_805EC82: cyc -= 2; goto L_805ECBA;
L_805EC84: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC86: cyc -= 2; r14 = 0x805DC8Au;
L_805EC88: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x805EC8Bu; pc = t & ~1u; goto out; }
L_805EC8A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805EC8C: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_805EC8E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805EC90: cyc -= 2; r5 |= r0; NZ(r5);
L_805EC92: cyc -= 2; goto L_805ECBA;
L_805EC94: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EC96: cyc -= 2; r14 = 0x805DC9Au;
L_805EC98: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x805EC9Bu; pc = t & ~1u; goto out; }
L_805EC9A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805EC9C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_805EC9E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805ECA0: cyc -= 2; r5 |= r0; NZ(r5);
L_805ECA2: cyc -= 2; goto L_805ECBA;
L_805ECA4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805ECA6: cyc -= 2; r14 = 0x805DCAAu;
L_805ECA8: cyc -= 2; { u32 t = r14 + 3434; r14 = 0x805ECABu; pc = t & ~1u; goto out; }
L_805ECAA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805ECAC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_805ECAE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805ECB0: cyc -= 2; r5 |= r0; NZ(r5);
L_805ECB2: cyc -= 2; goto L_805ECBA;
L_805ECB4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805ECB6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805ECB8: cyc -= 2; ADDS(r5, r5, r0);
L_805ECBA: cyc -= 2; CMP(r7, 0x0u);
L_805ECBC: cyc -= 2; if (fz) goto L_805ECC0;
L_805ECBE: cyc -= 2; { pc = 0x805EA74u; goto out; }
L_805ECC0: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805ECC2: cyc -= 2; CMP(r0, 0x0u);
L_805ECC4: cyc -= 2; if (fz) goto L_805ECDE;
L_805ECC6: cyc -= 2; r0 = rd8(r6 + 0);
L_805ECC8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_805ECCA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_805ECCC: cyc -= 2; CMP(r0, 0x0u);
L_805ECCE: cyc -= 2; if (fz) goto L_805ECDC;
L_805ECD0: cyc -= 2; CMP(r0, 0x1u);
L_805ECD2: cyc -= 2; if (!fz) goto L_805ECDC;
L_805ECD4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805ECD6: cyc -= 2; r14 = 0x805ECDAu;
L_805ECD8: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x805ECDBu; pc = t & ~1u; goto out; }
L_805ECDA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805ECDC: cyc -= 2; w16(r6 + 4, r5);
L_805ECDE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805ECE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ECE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4608(void)
{
    REGS();
    switch (pc) {
    case 0x805ECE4u: goto L_805ECE4;
    case 0x805ECE6u: goto L_805ECE6;
    case 0x805ECE8u: goto L_805ECE8;
    case 0x805ECEAu: goto L_805ECEA;
    case 0x805ECECu: goto L_805ECEC;
    case 0x805ECEEu: goto L_805ECEE;
    case 0x805ECF0u: goto L_805ECF0;
    case 0x805ECF2u: goto L_805ECF2;
    case 0x805ECF4u: goto L_805ECF4;
    case 0x805ECF6u: goto L_805ECF6;
    case 0x805ECF8u: goto L_805ECF8;
    case 0x805ECFAu: goto L_805ECFA;
    case 0x805ECFCu: goto L_805ECFC;
    case 0x805ECFEu: goto L_805ECFE;
    default: goto bad;
    }
L_805ECE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805ECE6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805ECE8: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_805ECEA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805ECEC: cyc -= 2; r3 &= r0; NZ(r3);
L_805ECEE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_805ECF0: cyc -= 2; r2 &= r0; NZ(r2);
L_805ECF2: cyc -= 2; CMP(r3, 0x8u);
L_805ECF4: cyc -= 2; if (fc && !fz) { pc = 0x805ED3Eu; goto out; }
L_805ECF6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805ECF8: cyc -= 2; r1 = 0x805ED04u;
L_805ECFA: cyc -= 2; ADDS(r0, r0, r1);
L_805ECFC: cyc -= 2; r0 = ldr32(r0 + 0);
L_805ECFE: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805ED00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4609(void)
{
    REGS();
    switch (pc) {
    case 0x805ED28u: goto L_805ED28;
    case 0x805ED2Au: goto L_805ED2A;
    case 0x805ED2Cu: goto L_805ED2C;
    case 0x805ED2Eu: goto L_805ED2E;
    case 0x805ED30u: goto L_805ED30;
    case 0x805ED32u: goto L_805ED32;
    case 0x805ED34u: goto L_805ED34;
    case 0x805ED36u: goto L_805ED36;
    case 0x805ED38u: goto L_805ED38;
    case 0x805ED3Au: goto L_805ED3A;
    case 0x805ED3Cu: goto L_805ED3C;
    case 0x805ED3Eu: goto L_805ED3E;
    case 0x805ED40u: goto L_805ED40;
    case 0x805ED42u: goto L_805ED42;
    case 0x805ED44u: goto L_805ED44;
    case 0x805ED46u: goto L_805ED46;
    case 0x805ED48u: goto L_805ED48;
    case 0x805ED4Au: goto L_805ED4A;
    default: goto bad;
    }
L_805ED28: cyc -= 2; CMP(r2, 0x7Fu);
L_805ED2A: cyc -= 2; if (!fc || fz) goto L_805ED3E;
L_805ED2C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805ED2E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_805ED30: cyc -= 2; r0 = rd8(r0 + 7);
L_805ED32: cyc -= 2; CMP(r0, 0x0u);
L_805ED34: cyc -= 2; if (fz) goto L_805ED3E;
L_805ED36: cyc -= 2; SUBS(r2, r2, 0x80u);
L_805ED38: cyc -= 2; r3 = 0x2u; NZ(r3);
L_805ED3A: cyc -= 2; goto L_805ED3E;
L_805ED3C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_805ED3E: cyc -= 2; r1 = 0x810899Cu;
L_805ED40: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805ED42: cyc -= 2; ADDS(r0, r0, r1);
L_805ED44: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_805ED46: cyc -= 2; r0 = ldr32(r0 + 0);
L_805ED48: cyc -= 2; ADDS(r0, r0, r1);
L_805ED4A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ED4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4610(void)
{
    REGS();
    switch (pc) {
    case 0x805ED50u: goto L_805ED50;
    case 0x805ED52u: goto L_805ED52;
    case 0x805ED54u: goto L_805ED54;
    case 0x805ED56u: goto L_805ED56;
    case 0x805ED58u: goto L_805ED58;
    case 0x805ED5Au: goto L_805ED5A;
    case 0x805ED5Cu: goto L_805ED5C;
    case 0x805ED5Eu: goto L_805ED5E;
    case 0x805ED60u: goto L_805ED60;
    case 0x805ED62u: goto L_805ED62;
    case 0x805ED64u: goto L_805ED64;
    case 0x805ED66u: goto L_805ED66;
    case 0x805ED68u: goto L_805ED68;
    case 0x805ED6Au: goto L_805ED6A;
    case 0x805ED6Cu: goto L_805ED6C;
    case 0x805ED6Eu: goto L_805ED6E;
    case 0x805ED70u: goto L_805ED70;
    case 0x805ED72u: goto L_805ED72;
    default: goto bad;
    }
L_805ED50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805ED52: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805ED54: cyc -= 2; r4 = 0x2036540u;
L_805ED56: cyc -= 2; ADDS(r5, r4, 0x0u);
L_805ED58: cyc -= 2; r0 = rd8(r4 + 0);
L_805ED5A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v << 31; NZ(r0); }
L_805ED5C: cyc -= 2; CMP(r0, 0x0u);
L_805ED5E: cyc -= 2; if (!fz) { pc = 0x805ED78u; goto out; }
L_805ED60: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805ED62: cyc -= 2; r1 = 0xCu; NZ(r1);
L_805ED64: cyc -= 2; r14 = 0x801CD68u;
L_805ED66: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x805ED69u; pc = t & ~1u; goto out; }
L_805ED68: cyc -= 2; r0 = rd8(r4 + 0);
L_805ED6A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805ED6C: cyc -= 2; r0 |= r1; NZ(r0);
L_805ED6E: cyc -= 2; w8(r4 + 0, r0);
L_805ED70: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805ED72: cyc -= 2; { pc = 0x805ED84u; goto out; }
    pc = 0x805ED74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4611(void)
{
    REGS();
    switch (pc) {
    case 0x805ED78u: goto L_805ED78;
    case 0x805ED7Au: goto L_805ED7A;
    case 0x805ED7Cu: goto L_805ED7C;
    case 0x805ED7Eu: goto L_805ED7E;
    case 0x805ED80u: goto L_805ED80;
    case 0x805ED82u: goto L_805ED82;
    case 0x805ED84u: goto L_805ED84;
    default: goto bad;
    }
L_805ED78: cyc -= 2; ADDS(r4, r4, 0xCu);
L_805ED7A: cyc -= 2; ADDS(r5, r5, 0xCu);
L_805ED7C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805ED7E: cyc -= 2; CMP(r1, 0x3u);
L_805ED80: cyc -= 2; if (!fc || fz) { pc = 0x805ED58u; goto out; }
L_805ED82: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805ED84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ED86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4612(void)
{
    REGS();
    switch (pc) {
    case 0x805ED88u: goto L_805ED88;
    case 0x805ED8Au: goto L_805ED8A;
    case 0x805ED8Cu: goto L_805ED8C;
    case 0x805ED8Eu: goto L_805ED8E;
    case 0x805ED90u: goto L_805ED90;
    case 0x805ED92u: goto L_805ED92;
    case 0x805ED94u: goto L_805ED94;
    case 0x805ED96u: goto L_805ED96;
    case 0x805ED98u: goto L_805ED98;
    case 0x805ED9Au: goto L_805ED9A;
    default: goto bad;
    }
L_805ED88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805ED8A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805ED8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805ED8E: cyc -= 2; r0 = 0x2036540u;
L_805ED90: cyc -= 2; CMP(r0, r2);
L_805ED92: cyc -= 2; if (!fz) { pc = 0x805EDA0u; goto out; }
L_805ED94: cyc -= 2; r1 = 0xCu; NZ(r1);
L_805ED96: cyc -= 2; r14 = 0x801CD9Au;
L_805ED98: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x805ED9Bu; pc = t & ~1u; goto out; }
L_805ED9A: cyc -= 2; { pc = 0x805EDA8u; goto out; }
    pc = 0x805ED9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4613(void)
{
    REGS();
    switch (pc) {
    case 0x805EDA0u: goto L_805EDA0;
    case 0x805EDA2u: goto L_805EDA2;
    case 0x805EDA4u: goto L_805EDA4;
    case 0x805EDA6u: goto L_805EDA6;
    case 0x805EDA8u: goto L_805EDA8;
    default: goto bad;
    }
L_805EDA0: cyc -= 2; ADDS(r0, r0, 0xCu);
L_805EDA2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805EDA4: cyc -= 2; CMP(r1, 0x3u);
L_805EDA6: cyc -= 2; if (!fc || fz) { pc = 0x805ED90u; goto out; }
L_805EDA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EDAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4614(void)
{
    REGS();
    switch (pc) {
    case 0x805EDACu: goto L_805EDAC;
    case 0x805EDAEu: goto L_805EDAE;
    case 0x805EDB0u: goto L_805EDB0;
    case 0x805EDB2u: goto L_805EDB2;
    case 0x805EDB4u: goto L_805EDB4;
    case 0x805EDB6u: goto L_805EDB6;
    case 0x805EDB8u: goto L_805EDB8;
    case 0x805EDBAu: goto L_805EDBA;
    case 0x805EDBCu: goto L_805EDBC;
    case 0x805EDBEu: goto L_805EDBE;
    case 0x805EDC0u: goto L_805EDC0;
    case 0x805EDC2u: goto L_805EDC2;
    case 0x805EDC4u: goto L_805EDC4;
    case 0x805EDC6u: goto L_805EDC6;
    case 0x805EDC8u: goto L_805EDC8;
    case 0x805EDCAu: goto L_805EDCA;
    case 0x805EDCCu: goto L_805EDCC;
    case 0x805EDCEu: goto L_805EDCE;
    case 0x805EDD0u: goto L_805EDD0;
    case 0x805EDD2u: goto L_805EDD2;
    case 0x805EDD4u: goto L_805EDD4;
    case 0x805EDD6u: goto L_805EDD6;
    case 0x805EDD8u: goto L_805EDD8;
    case 0x805EDDAu: goto L_805EDDA;
    case 0x805EDDCu: goto L_805EDDC;
    case 0x805EDDEu: goto L_805EDDE;
    case 0x805EDE0u: goto L_805EDE0;
    case 0x805EDE2u: goto L_805EDE2;
    case 0x805EDE4u: goto L_805EDE4;
    case 0x805EDE6u: goto L_805EDE6;
    case 0x805EDE8u: goto L_805EDE8;
    case 0x805EDEAu: goto L_805EDEA;
    case 0x805EDECu: goto L_805EDEC;
    case 0x805EDEEu: goto L_805EDEE;
    default: goto bad;
    }
L_805EDAC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805EDAE: cyc -= 2; r7 = r10;
L_805EDB0: cyc -= 2; r6 = r9;
L_805EDB2: cyc -= 2; r5 = r8_;
L_805EDB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805EDB6: cyc -= 2; r13 -= 56;
L_805EDB8: cyc -= 2; ADDS(r7, r1, 0x0u);
L_805EDBA: cyc -= 2; r1 = r13;
L_805EDBC: cyc -= 2; r2 = 0x30u; NZ(r2);
L_805EDBE: cyc -= 2; r14 = 0x801CDC2u;
L_805EDC0: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x805EDC3u; pc = t & ~1u; goto out; }
L_805EDC2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805EDC4: cyc -= 2; w32(r13 + 52, r0);
L_805EDC6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805EDC8: cyc -= 2; w32(r13 + 48, r1);
L_805EDCA: cyc -= 2; r10 = r1;
L_805EDCC: cyc -= 2; r8_ = r1;
L_805EDCE: cyc -= 2; goto L_805EDD4;
L_805EDD0: cyc -= 2; CMP(r6, 0x0u);
L_805EDD2: cyc -= 2; if (fz) { pc = 0x805EEA6u; goto out; }
L_805EDD4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805EDD6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805EDD8: cyc -= 2; r9 = r2;
L_805EDDA: cyc -= 2; r0 = r13;
L_805EDDC: cyc -= 2; r14 = 0x805DDE0u;
L_805EDDE: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x805EDE1u; pc = t & ~1u; goto out; }
L_805EDE0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805EDE2: cyc -= 2; CMP(r6, 0xEu);
L_805EDE4: cyc -= 2; if (fc && !fz) { pc = 0x805EE3Cu; goto out; }
L_805EDE6: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805EDE8: cyc -= 2; r1 = 0x805EDF4u;
L_805EDEA: cyc -= 2; ADDS(r0, r0, r1);
L_805EDEC: cyc -= 2; r0 = ldr32(r0 + 0);
L_805EDEE: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805EDF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4615(void)
{
    REGS();
    switch (pc) {
    case 0x805EE30u: goto L_805EE30;
    case 0x805EE32u: goto L_805EE32;
    case 0x805EE34u: goto L_805EE34;
    case 0x805EE36u: goto L_805EE36;
    case 0x805EE38u: goto L_805EE38;
    case 0x805EE3Au: goto L_805EE3A;
    case 0x805EE3Cu: goto L_805EE3C;
    case 0x805EE3Eu: goto L_805EE3E;
    case 0x805EE40u: goto L_805EE40;
    case 0x805EE42u: goto L_805EE42;
    case 0x805EE44u: goto L_805EE44;
    case 0x805EE46u: goto L_805EE46;
    case 0x805EE48u: goto L_805EE48;
    case 0x805EE4Au: goto L_805EE4A;
    case 0x805EE4Cu: goto L_805EE4C;
    case 0x805EE4Eu: goto L_805EE4E;
    case 0x805EE50u: goto L_805EE50;
    case 0x805EE52u: goto L_805EE52;
    case 0x805EE54u: goto L_805EE54;
    case 0x805EE56u: goto L_805EE56;
    case 0x805EE58u: goto L_805EE58;
    case 0x805EE5Au: goto L_805EE5A;
    case 0x805EE5Cu: goto L_805EE5C;
    case 0x805EE5Eu: goto L_805EE5E;
    case 0x805EE60u: goto L_805EE60;
    case 0x805EE62u: goto L_805EE62;
    case 0x805EE64u: goto L_805EE64;
    case 0x805EE66u: goto L_805EE66;
    case 0x805EE68u: goto L_805EE68;
    case 0x805EE6Au: goto L_805EE6A;
    case 0x805EE6Cu: goto L_805EE6C;
    case 0x805EE6Eu: goto L_805EE6E;
    case 0x805EE70u: goto L_805EE70;
    case 0x805EE72u: goto L_805EE72;
    case 0x805EE74u: goto L_805EE74;
    case 0x805EE76u: goto L_805EE76;
    case 0x805EE78u: goto L_805EE78;
    case 0x805EE7Au: goto L_805EE7A;
    case 0x805EE7Cu: goto L_805EE7C;
    case 0x805EE7Eu: goto L_805EE7E;
    case 0x805EE80u: goto L_805EE80;
    case 0x805EE82u: goto L_805EE82;
    case 0x805EE84u: goto L_805EE84;
    case 0x805EE86u: goto L_805EE86;
    case 0x805EE88u: goto L_805EE88;
    case 0x805EE8Au: goto L_805EE8A;
    case 0x805EE8Cu: goto L_805EE8C;
    case 0x805EE8Eu: goto L_805EE8E;
    case 0x805EE90u: goto L_805EE90;
    case 0x805EE92u: goto L_805EE92;
    case 0x805EE94u: goto L_805EE94;
    case 0x805EE96u: goto L_805EE96;
    case 0x805EE98u: goto L_805EE98;
    case 0x805EE9Au: goto L_805EE9A;
    case 0x805EE9Cu: goto L_805EE9C;
    case 0x805EE9Eu: goto L_805EE9E;
    case 0x805EEA0u: goto L_805EEA0;
    case 0x805EEA2u: goto L_805EEA2;
    case 0x805EEA4u: goto L_805EEA4;
    case 0x805EEA6u: goto L_805EEA6;
    case 0x805EEA8u: goto L_805EEA8;
    case 0x805EEAAu: goto L_805EEAA;
    case 0x805EEACu: goto L_805EEAC;
    case 0x805EEAEu: goto L_805EEAE;
    case 0x805EEB0u: goto L_805EEB0;
    case 0x805EEB2u: goto L_805EEB2;
    case 0x805EEB4u: goto L_805EEB4;
    case 0x805EEB6u: goto L_805EEB6;
    case 0x805EEB8u: goto L_805EEB8;
    case 0x805EEBAu: goto L_805EEBA;
    case 0x805EEBCu: goto L_805EEBC;
    case 0x805EEBEu: goto L_805EEBE;
    case 0x805EEC0u: goto L_805EEC0;
    case 0x805EEC2u: goto L_805EEC2;
    case 0x805EEC4u: goto L_805EEC4;
    case 0x805EEC6u: goto L_805EEC6;
    default: goto bad;
    }
L_805EE30: cyc -= 2; ADDS(r5, r5, 0x8u);
L_805EE32: cyc -= 2; goto L_805EE84;
L_805EE34: cyc -= 2; r0 = r13;
L_805EE36: cyc -= 2; r0 = ldr16(r0 + 2);
L_805EE38: cyc -= 2; r8_ = r0;
L_805EE3A: cyc -= 2; goto L_805EE84;
L_805EE3C: cyc -= 2; r0 = r8_;
L_805EE3E: cyc -= 2; CMP(r0, 0x0u);
L_805EE40: cyc -= 2; if (!fz) goto L_805EE66;
L_805EE42: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EE44: cyc -= 2; r14 = 0x805DE48u;
L_805EE46: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x805EE49u; pc = t & ~1u; goto out; }
L_805EE48: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805EE4A: cyc -= 2; { u32 v = r6; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805EE4C: cyc -= 2; CMP(r0, 0x4u);
L_805EE4E: cyc -= 2; if (!fc || fz) goto L_805EE5A;
L_805EE50: cyc -= 2; r0 = ldr32(r4 + 64);
L_805EE52: cyc -= 2; r14 = 0x805EE56u;
L_805EE54: cyc -= 2; { u32 t = r14 + 978; r14 = 0x805EE57u; pc = t & ~1u; goto out; }
L_805EE56: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805EE58: cyc -= 2; ADDS(r5, r5, r0);
L_805EE5A: cyc -= 2; r0 = ldr32(r4 + 0);
L_805EE5C: cyc -= 2; r14 = 0x805EE60u;
L_805EE5E: cyc -= 2; { u32 t = r14 + 968; r14 = 0x805EE61u; pc = t & ~1u; goto out; }
L_805EE60: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805EE62: cyc -= 2; ADDS(r5, r5, r0);
L_805EE64: cyc -= 2; goto L_805EE72;
L_805EE66: cyc -= 2; { u32 v = r6; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805EE68: cyc -= 2; CMP(r0, 0x4u);
L_805EE6A: cyc -= 2; if (!fc || fz) goto L_805EE70;
L_805EE6C: cyc -= 2; ADDS(r5, r5, 0x10u);
L_805EE6E: cyc -= 2; goto L_805EE72;
L_805EE70: cyc -= 2; ADDS(r5, r5, 0x8u);
L_805EE72: cyc -= 2; r0 = r13;
L_805EE74: cyc -= 2; r1 = rd8(r0 + 0);
L_805EE76: cyc -= 2; r0 = 0x60u; NZ(r0);
L_805EE78: cyc -= 2; r0 &= r1; NZ(r0);
L_805EE7A: cyc -= 2; CMP(r0, 0x20u);
L_805EE7C: cyc -= 2; if (!fz) goto L_805EE84;
L_805EE7E: cyc -= 2; CMP(r5, 0x1u);
L_805EE80: cyc -= 2; if (!fc || fz) goto L_805EE84;
L_805EE82: cyc -= 2; SUBS(r5, r5, 0x1u);
L_805EE84: cyc -= 2; r1 = r9;
L_805EE86: cyc -= 2; CMP(r1, 0x0u);
L_805EE88: cyc -= 2; if (!fz) { pc = 0x805EDDAu; goto out; }
L_805EE8A: cyc -= 2; CMP(r5, r10);
L_805EE8C: cyc -= 2; if (!fc || fz) goto L_805EE90;
L_805EE8E: cyc -= 2; r10 = r5;
L_805EE90: cyc -= 2; CMP(r5, 0x0u);
L_805EE92: cyc -= 2; if (fz) goto L_805EE9C;
L_805EE94: cyc -= 2; r2 = ldr32(r13 + 48);
L_805EE96: cyc -= 2; ADDS(r2, r2, 0x1u);
L_805EE98: cyc -= 2; w32(r13 + 48, r2);
L_805EE9A: cyc -= 2; goto L_805EEA2;
L_805EE9C: cyc -= 2; r0 = ldr32(r13 + 52);
L_805EE9E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805EEA0: cyc -= 2; w32(r13 + 52, r0);
L_805EEA2: cyc -= 2; CMP(r7, 0x0u);
L_805EEA4: cyc -= 2; if (!fz) { pc = 0x805EDD0u; goto out; }
L_805EEA6: cyc -= 2; CMP(r7, 0x0u);
L_805EEA8: cyc -= 2; if (!fz) goto L_805EEAE;
L_805EEAA: cyc -= 2; r0 = r10;
L_805EEAC: cyc -= 2; goto L_805EEBC;
L_805EEAE: cyc -= 2; r1 = ldr32(r13 + 52);
L_805EEB0: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805EEB2: cyc -= 2; r2 = ldr32(r13 + 48);
L_805EEB4: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805EEB6: cyc -= 2; r0 |= r1; NZ(r0);
L_805EEB8: cyc -= 2; r1 = r10;
L_805EEBA: cyc -= 2; r0 |= r1; NZ(r0);
L_805EEBC: cyc -= 2; r13 += 56;
L_805EEBE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_805EEC0: cyc -= 2; r8_ = r3;
L_805EEC2: cyc -= 2; r9 = r4;
L_805EEC4: cyc -= 2; r10 = r5;
L_805EEC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EEC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4616(void)
{
    REGS();
    switch (pc) {
    case 0x805EEC8u: goto L_805EEC8;
    case 0x805EECAu: goto L_805EECA;
    case 0x805EECCu: goto L_805EECC;
    case 0x805EECEu: goto L_805EECE;
    case 0x805EED0u: goto L_805EED0;
    case 0x805EED2u: goto L_805EED2;
    case 0x805EED4u: goto L_805EED4;
    case 0x805EED6u: goto L_805EED6;
    case 0x805EED8u: goto L_805EED8;
    case 0x805EEDAu: goto L_805EEDA;
    case 0x805EEDCu: goto L_805EEDC;
    case 0x805EEDEu: goto L_805EEDE;
    case 0x805EEE0u: goto L_805EEE0;
    case 0x805EEE2u: goto L_805EEE2;
    default: goto bad;
    }
L_805EEC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805EECA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805EECC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805EECE: cyc -= 2; r1 = 0x30u; NZ(r1);
L_805EED0: cyc -= 2; r14 = 0x801CED4u;
L_805EED2: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x805EED5u; pc = t & ~1u; goto out; }
L_805EED4: cyc -= 2; r0 = 0xFFFFu;
L_805EED6: cyc -= 2; CMP(r5, r0);
L_805EED8: cyc -= 2; if (!fc || fz) { pc = 0x805EEE8u; goto out; }
L_805EEDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805EEDC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805EEDE: cyc -= 2; r14 = 0x805DEE2u;
L_805EEE0: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x805EEE3u; pc = t & ~1u; goto out; }
L_805EEE2: cyc -= 2; { pc = 0x805EEF0u; goto out; }
    pc = 0x805EEE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4617(void)
{
    REGS();
    switch (pc) {
    case 0x805EEE8u: goto L_805EEE8;
    case 0x805EEEAu: goto L_805EEEA;
    case 0x805EEECu: goto L_805EEEC;
    case 0x805EEEEu: goto L_805EEEE;
    case 0x805EEF0u: goto L_805EEF0;
    default: goto bad;
    }
L_805EEE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805EEEA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805EEEC: cyc -= 2; r14 = 0x805DEF0u;
L_805EEEE: cyc -= 2; { u32 t = r14 + 2636; r14 = 0x805EEF1u; pc = t & ~1u; goto out; }
L_805EEF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EEF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4618(void)
{
    REGS();
    switch (pc) {
    case 0x805EEF4u: goto L_805EEF4;
    case 0x805EEF6u: goto L_805EEF6;
    case 0x805EEF8u: goto L_805EEF8;
    case 0x805EEFAu: goto L_805EEFA;
    case 0x805EEFCu: goto L_805EEFC;
    case 0x805EEFEu: goto L_805EEFE;
    case 0x805EF00u: goto L_805EF00;
    case 0x805EF02u: goto L_805EF02;
    case 0x805EF04u: goto L_805EF04;
    case 0x805EF06u: goto L_805EF06;
    case 0x805EF08u: goto L_805EF08;
    case 0x805EF0Au: goto L_805EF0A;
    case 0x805EF0Cu: goto L_805EF0C;
    case 0x805EF0Eu: goto L_805EF0E;
    case 0x805EF10u: goto L_805EF10;
    case 0x805EF12u: goto L_805EF12;
    case 0x805EF14u: goto L_805EF14;
    case 0x805EF16u: goto L_805EF16;
    case 0x805EF18u: goto L_805EF18;
    case 0x805EF1Au: goto L_805EF1A;
    case 0x805EF1Cu: goto L_805EF1C;
    case 0x805EF1Eu: goto L_805EF1E;
    case 0x805EF20u: goto L_805EF20;
    case 0x805EF22u: goto L_805EF22;
    case 0x805EF24u: goto L_805EF24;
    case 0x805EF26u: goto L_805EF26;
    case 0x805EF28u: goto L_805EF28;
    case 0x805EF2Au: goto L_805EF2A;
    case 0x805EF2Cu: goto L_805EF2C;
    case 0x805EF2Eu: goto L_805EF2E;
    case 0x805EF30u: goto L_805EF30;
    case 0x805EF32u: goto L_805EF32;
    case 0x805EF34u: goto L_805EF34;
    case 0x805EF36u: goto L_805EF36;
    case 0x805EF38u: goto L_805EF38;
    case 0x805EF3Au: goto L_805EF3A;
    case 0x805EF3Cu: goto L_805EF3C;
    case 0x805EF3Eu: goto L_805EF3E;
    case 0x805EF40u: goto L_805EF40;
    case 0x805EF42u: goto L_805EF42;
    case 0x805EF44u: goto L_805EF44;
    case 0x805EF46u: goto L_805EF46;
    case 0x805EF48u: goto L_805EF48;
    case 0x805EF4Au: goto L_805EF4A;
    case 0x805EF4Cu: goto L_805EF4C;
    case 0x805EF4Eu: goto L_805EF4E;
    case 0x805EF50u: goto L_805EF50;
    case 0x805EF52u: goto L_805EF52;
    case 0x805EF54u: goto L_805EF54;
    case 0x805EF56u: goto L_805EF56;
    case 0x805EF58u: goto L_805EF58;
    case 0x805EF5Au: goto L_805EF5A;
    case 0x805EF5Cu: goto L_805EF5C;
    case 0x805EF5Eu: goto L_805EF5E;
    case 0x805EF60u: goto L_805EF60;
    case 0x805EF62u: goto L_805EF62;
    case 0x805EF64u: goto L_805EF64;
    case 0x805EF66u: goto L_805EF66;
    case 0x805EF68u: goto L_805EF68;
    case 0x805EF6Au: goto L_805EF6A;
    case 0x805EF6Cu: goto L_805EF6C;
    case 0x805EF6Eu: goto L_805EF6E;
    case 0x805EF70u: goto L_805EF70;
    case 0x805EF72u: goto L_805EF72;
    case 0x805EF74u: goto L_805EF74;
    case 0x805EF76u: goto L_805EF76;
    case 0x805EF78u: goto L_805EF78;
    case 0x805EF7Au: goto L_805EF7A;
    case 0x805EF7Cu: goto L_805EF7C;
    case 0x805EF7Eu: goto L_805EF7E;
    case 0x805EF80u: goto L_805EF80;
    case 0x805EF82u: goto L_805EF82;
    case 0x805EF84u: goto L_805EF84;
    case 0x805EF86u: goto L_805EF86;
    case 0x805EF88u: goto L_805EF88;
    case 0x805EF8Au: goto L_805EF8A;
    case 0x805EF8Cu: goto L_805EF8C;
    case 0x805EF8Eu: goto L_805EF8E;
    case 0x805EF90u: goto L_805EF90;
    case 0x805EF92u: goto L_805EF92;
    case 0x805EF94u: goto L_805EF94;
    case 0x805EF96u: goto L_805EF96;
    case 0x805EF98u: goto L_805EF98;
    case 0x805EF9Au: goto L_805EF9A;
    case 0x805EF9Cu: goto L_805EF9C;
    case 0x805EF9Eu: goto L_805EF9E;
    case 0x805EFA0u: goto L_805EFA0;
    case 0x805EFA2u: goto L_805EFA2;
    case 0x805EFA4u: goto L_805EFA4;
    case 0x805EFA6u: goto L_805EFA6;
    case 0x805EFA8u: goto L_805EFA8;
    case 0x805EFAAu: goto L_805EFAA;
    case 0x805EFACu: goto L_805EFAC;
    case 0x805EFAEu: goto L_805EFAE;
    case 0x805EFB0u: goto L_805EFB0;
    case 0x805EFB2u: goto L_805EFB2;
    case 0x805EFB4u: goto L_805EFB4;
    case 0x805EFB6u: goto L_805EFB6;
    case 0x805EFB8u: goto L_805EFB8;
    case 0x805EFBAu: goto L_805EFBA;
    case 0x805EFBCu: goto L_805EFBC;
    case 0x805EFBEu: goto L_805EFBE;
    case 0x805EFC0u: goto L_805EFC0;
    case 0x805EFC2u: goto L_805EFC2;
    case 0x805EFC4u: goto L_805EFC4;
    case 0x805EFC6u: goto L_805EFC6;
    case 0x805EFC8u: goto L_805EFC8;
    case 0x805EFCAu: goto L_805EFCA;
    case 0x805EFCCu: goto L_805EFCC;
    case 0x805EFCEu: goto L_805EFCE;
    case 0x805EFD0u: goto L_805EFD0;
    case 0x805EFD2u: goto L_805EFD2;
    case 0x805EFD4u: goto L_805EFD4;
    case 0x805EFD6u: goto L_805EFD6;
    case 0x805EFD8u: goto L_805EFD8;
    case 0x805EFDAu: goto L_805EFDA;
    case 0x805EFDCu: goto L_805EFDC;
    case 0x805EFDEu: goto L_805EFDE;
    case 0x805EFE0u: goto L_805EFE0;
    case 0x805EFE2u: goto L_805EFE2;
    case 0x805EFE4u: goto L_805EFE4;
    case 0x805EFE6u: goto L_805EFE6;
    case 0x805EFE8u: goto L_805EFE8;
    case 0x805EFEAu: goto L_805EFEA;
    case 0x805EFECu: goto L_805EFEC;
    case 0x805EFEEu: goto L_805EFEE;
    case 0x805EFF0u: goto L_805EFF0;
    case 0x805EFF2u: goto L_805EFF2;
    case 0x805EFF4u: goto L_805EFF4;
    case 0x805EFF6u: goto L_805EFF6;
    case 0x805EFF8u: goto L_805EFF8;
    case 0x805EFFAu: goto L_805EFFA;
    case 0x805EFFCu: goto L_805EFFC;
    case 0x805EFFEu: goto L_805EFFE;
    case 0x805F000u: goto L_805F000;
    case 0x805F002u: goto L_805F002;
    case 0x805F004u: goto L_805F004;
    case 0x805F006u: goto L_805F006;
    case 0x805F008u: goto L_805F008;
    case 0x805F00Au: goto L_805F00A;
    case 0x805F00Cu: goto L_805F00C;
    case 0x805F00Eu: goto L_805F00E;
    case 0x805F010u: goto L_805F010;
    case 0x805F012u: goto L_805F012;
    case 0x805F014u: goto L_805F014;
    case 0x805F016u: goto L_805F016;
    case 0x805F018u: goto L_805F018;
    case 0x805F01Au: goto L_805F01A;
    case 0x805F01Cu: goto L_805F01C;
    case 0x805F01Eu: goto L_805F01E;
    case 0x805F020u: goto L_805F020;
    case 0x805F022u: goto L_805F022;
    case 0x805F024u: goto L_805F024;
    case 0x805F026u: goto L_805F026;
    case 0x805F028u: goto L_805F028;
    case 0x805F02Au: goto L_805F02A;
    case 0x805F02Cu: goto L_805F02C;
    case 0x805F02Eu: goto L_805F02E;
    case 0x805F030u: goto L_805F030;
    case 0x805F032u: goto L_805F032;
    case 0x805F034u: goto L_805F034;
    case 0x805F036u: goto L_805F036;
    case 0x805F038u: goto L_805F038;
    case 0x805F03Au: goto L_805F03A;
    case 0x805F03Cu: goto L_805F03C;
    case 0x805F03Eu: goto L_805F03E;
    case 0x805F040u: goto L_805F040;
    case 0x805F042u: goto L_805F042;
    case 0x805F044u: goto L_805F044;
    case 0x805F046u: goto L_805F046;
    case 0x805F048u: goto L_805F048;
    case 0x805F04Au: goto L_805F04A;
    case 0x805F04Cu: goto L_805F04C;
    case 0x805F04Eu: goto L_805F04E;
    default: goto bad;
    }
L_805EEF4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805EEF6: cyc -= 2; r7 = r9;
L_805EEF8: cyc -= 2; r6 = r8_;
L_805EEFA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805EEFC: cyc -= 2; r13 -= 72;
L_805EEFE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805EF00: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805EF02: cyc -= 2; r14 = 0x805DF06u;
L_805EF04: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x805EF07u; pc = t & ~1u; goto out; }
L_805EF06: cyc -= 2; r8_ = r0;
L_805EF08: cyc -= 2; CMP(r0, 0x0u);
L_805EF0A: cyc -= 2; if (!fz) goto L_805EF0E;
L_805EF0C: cyc -= 2; goto L_805F044;
L_805EF0E: cyc -= 2; r4 = r13 + 48;
L_805EF10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805EF12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805EF14: cyc -= 2; r2 = 0x18u; NZ(r2);
L_805EF16: cyc -= 2; r14 = 0x801CF1Au;
L_805EF18: cyc -= 2; { u32 t = r14 + 1930; r14 = 0x805EF1Bu; pc = t & ~1u; goto out; }
L_805EF1A: cyc -= 2; r0 = r13;
L_805EF1C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_805EF1E: cyc -= 2; r14 = 0x805DF22u;
L_805EF20: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x805EF23u; pc = t & ~1u; goto out; }
L_805EF22: cyc -= 2; r3 = r13;
L_805EF24: cyc -= 2; r0 = rd8(r4 + 23);
L_805EF26: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805EF28: cyc -= 2; r1 &= r0; NZ(r1);
L_805EF2A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_805EF2C: cyc -= 2; r2 = rd8(r3 + 0);
L_805EF2E: cyc -= 2; r0 = 0x61u; NZ(r0);
L_805EF30: cyc -= 2; SUBS(r0, 0u, r0);
L_805EF32: cyc -= 2; r0 &= r2; NZ(r0);
L_805EF34: cyc -= 2; r0 |= r1; NZ(r0);
L_805EF36: cyc -= 2; w8(r3 + 0, r0);
L_805EF38: cyc -= 2; r1 = rd8(r4 + 23);
L_805EF3A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805EF3C: cyc -= 2; r0 = r8_;
L_805EF3E: cyc -= 2; r2 = rd8(r0 + 0);
L_805EF40: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805EF42: cyc -= 2; r0 &= r2; NZ(r0);
L_805EF44: cyc -= 2; r0 |= r1; NZ(r0);
L_805EF46: cyc -= 2; r1 = r8_;
L_805EF48: cyc -= 2; w8(r1 + 0, r0);
L_805EF4A: cyc -= 2; r0 = rd8(r4 + 18);
L_805EF4C: cyc -= 2; w16(r1 + 4, r0);
L_805EF4E: cyc -= 2; r0 = ldr32(r4 + 8);
L_805EF50: cyc -= 2; w32(r1 + 8, r0);
L_805EF52: cyc -= 2; r0 = rd8(r4 + 21);
L_805EF54: cyc -= 2; w8(r1 + 2, r0);
L_805EF56: cyc -= 2; r0 = rd8(r4 + 20);
L_805EF58: cyc -= 2; w8(r1 + 3, r0);
L_805EF5A: cyc -= 2; r1 = rd8(r4 + 19);
L_805EF5C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805EF5E: cyc -= 2; r0 &= r1; NZ(r0);
L_805EF60: cyc -= 2; r9 = r4;
L_805EF62: cyc -= 2; CMP(r0, 0x0u);
L_805EF64: cyc -= 2; if (fz) goto L_805F026;
L_805EF66: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_805EF68: cyc -= 2; r1 = rd8(r4 + 20);
L_805EF6A: cyc -= 2; r2 = ldr32(r4 + 4);
L_805EF6C: cyc -= 2; r14 = 0x805EF70u;
L_805EF6E: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x805EF71u; pc = t & ~1u; goto out; }
L_805EF70: cyc -= 2; r0 = ldr32(r4 + 4);
L_805EF72: cyc -= 2; ADDS(r0, r0, 0xE0u);
L_805EF74: cyc -= 2; w32(r4 + 4, r0);
L_805EF76: cyc -= 2; r0 = r13;
L_805EF78: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805EF7A: cyc -= 2; r14 = 0x805DF7Eu;
L_805EF7C: cyc -= 2; { u32 t = r14 + 3630; r14 = 0x805EF7Fu; pc = t & ~1u; goto out; }
L_805EF7E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_805EF80: cyc -= 2; r1 = rd8(r4 + 22);
L_805EF82: cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
L_805EF84: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_805EF86: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_805EF88: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v >> 23; NZ(r1); }
L_805EF8A: cyc -= 2; ADDS(r7, r2, r1);
L_805EF8C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805EF8E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_805EF90: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805EF92: cyc -= 2; r2 = r9;
L_805EF94: cyc -= 2; r3 = rd8(r2 + 18);
L_805EF96: cyc -= 2; CMP(r3, r1);
L_805EF98: cyc -= 2; if (fn == fv) goto L_805EF9C;
L_805EF9A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805EF9C: cyc -= 2; ADDS(r4, r1, 0x7u);
L_805EF9E: cyc -= 2; r2 = 0x8u; NZ(r2);
L_805EFA0: cyc -= 2; SUBS(r2, 0u, r2);
L_805EFA2: cyc -= 2; r0 = r9;
L_805EFA4: cyc -= 2; r1 = rd8(r0 + 19);
L_805EFA6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805EFA8: cyc -= 2; r0 &= r1; NZ(r0);
L_805EFAA: cyc -= 2; r4 &= r2; NZ(r4);
L_805EFAC: cyc -= 2; CMP(r0, 0x0u);
L_805EFAE: cyc -= 2; if (!fz) goto L_805EFB2;
L_805EFB0: cyc -= 2; ADDS(r4, r3, 0x0u);
L_805EFB2: cyc -= 2; r5 = ldr32(r13 + 48);
L_805EFB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805EFB6: cyc -= 2; ADDS(r0, r0, 0x40u);
L_805EFB8: cyc -= 2; w32(r13 + 48, r0);
L_805EFBA: cyc -= 2; r2 = r9;
L_805EFBC: cyc -= 2; r1 = rd8(r2 + 19);
L_805EFBE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805EFC0: cyc -= 2; r0 &= r1; NZ(r0);
L_805EFC2: cyc -= 2; CMP(r0, 0x0u);
L_805EFC4: cyc -= 2; if (fz) goto L_805EFD6;
L_805EFC6: cyc -= 2; ADDS(r4, r4, 0xFu);
L_805EFC8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805EFCA: cyc -= 2; SUBS(r0, 0u, r0);
L_805EFCC: cyc -= 2; r4 &= r0; NZ(r4);
L_805EFCE: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_805EFD0: cyc -= 2; ADDS(r0, r0, 0x2u);
L_805EFD2: cyc -= 2; SUBS(r5, r5, r0);
L_805EFD4: cyc -= 2; goto L_805EFDC;
L_805EFD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805EFD8: cyc -= 2; ADDS(r0, r0, 0x42u);
L_805EFDA: cyc -= 2; w32(r13 + 48, r0);
L_805EFDC: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_805EFDE: cyc -= 2; r3 = r9;
L_805EFE0: cyc -= 2; r6 = ldr16(r3 + 16);
L_805EFE2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805EFE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805EFE6: cyc -= 2; ADDS(r2, r7, 0x0u);
L_805EFE8: cyc -= 2; ADDS(r3, r6, 0x0u);
L_805EFEA: cyc -= 2; r14 = 0x8055FEEu;
L_805EFEC: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x805EFEFu; pc = t & ~1u; goto out; }
L_805EFEE: cyc -= 2; ADDS(r5, r5, 0x2u);
L_805EFF0: cyc -= 2; r1 = r9;
L_805EFF2: cyc -= 2; r0 = ldr16(r1 + 16);
L_805EFF4: cyc -= 2; ADDS(r0, r0, 0x7u);
L_805EFF6: cyc -= 2; w16(r1 + 16, r0);
L_805EFF8: cyc -= 2; r0 = ldr16(r1 + 16);
L_805EFFA: cyc -= 2; SUBS(r6, r0, 0x1u);
L_805EFFC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805EFFE: cyc -= 2; SUBS(r7, r7, 0x1u);
L_805F000: cyc -= 2; CMP(r0, 0x0u);
L_805F002: cyc -= 2; if (fz) goto L_805F026;
L_805F004: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805F006: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805F008: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805F00A: cyc -= 2; SUBS(r2, r4, 0x1u);
L_805F00C: cyc -= 2; SUBS(r3, r7, 0x1u);
L_805F00E: cyc -= 2; CMP(r4, 0x0u);
L_805F010: cyc -= 2; if (fz || fn != fv) goto L_805F01E;
L_805F012: cyc -= 2; w16(r1 + 0, r6);
L_805F014: cyc -= 2; ADDS(r1, r1, 0x2u);
L_805F016: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805F018: cyc -= 2; SUBS(r2, r2, 0x1u);
L_805F01A: cyc -= 2; CMP(r0, 0x0u);
L_805F01C: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x805F012u; goto out; } goto L_805F012; }
L_805F01E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805F020: cyc -= 2; ADDS(r7, r3, 0x0u);
L_805F022: cyc -= 2; CMP(r0, 0x0u);
L_805F024: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F004u; goto out; } goto L_805F004; }
L_805F026: cyc -= 2; r0 = 0x2034330u;
L_805F028: cyc -= 2; r1 = 0x18u; NZ(r1);
L_805F02A: cyc -= 2; r14 = 0x801D02Eu;
L_805F02C: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x805F02Fu; pc = t & ~1u; goto out; }
L_805F02E: cyc -= 2; r0 = r9;
L_805F030: cyc -= 2; r1 = r13;
L_805F032: cyc -= 2; r2 = r8_;
L_805F034: cyc -= 2; r14 = 0x805F038u;
L_805F036: cyc -= 2; { u32 t = r14 + 28; r14 = 0x805F039u; pc = t & ~1u; goto out; }
L_805F038: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805F03A: cyc -= 2; CMP(r0, 0x0u);
L_805F03C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F02Eu; goto out; } goto L_805F02E; }
L_805F03E: cyc -= 2; r0 = r8_;
L_805F040: cyc -= 2; r14 = 0x805E044u;
L_805F042: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x805F045u; pc = t & ~1u; goto out; }
L_805F044: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F046: cyc -= 2; r13 += 72;
L_805F048: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_805F04A: cyc -= 2; r8_ = r3;
L_805F04C: cyc -= 2; r9 = r4;
L_805F04E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4619(void)
{
    REGS();
    switch (pc) {
    case 0x805F054u: goto L_805F054;
    case 0x805F056u: goto L_805F056;
    case 0x805F058u: goto L_805F058;
    case 0x805F05Au: goto L_805F05A;
    case 0x805F05Cu: goto L_805F05C;
    case 0x805F05Eu: goto L_805F05E;
    case 0x805F060u: goto L_805F060;
    case 0x805F062u: goto L_805F062;
    case 0x805F064u: goto L_805F064;
    case 0x805F066u: goto L_805F066;
    case 0x805F068u: goto L_805F068;
    case 0x805F06Au: goto L_805F06A;
    case 0x805F06Cu: goto L_805F06C;
    case 0x805F06Eu: goto L_805F06E;
    case 0x805F070u: goto L_805F070;
    case 0x805F072u: goto L_805F072;
    case 0x805F074u: goto L_805F074;
    case 0x805F076u: goto L_805F076;
    case 0x805F078u: goto L_805F078;
    case 0x805F07Au: goto L_805F07A;
    case 0x805F07Cu: goto L_805F07C;
    case 0x805F07Eu: goto L_805F07E;
    case 0x805F080u: goto L_805F080;
    case 0x805F082u: goto L_805F082;
    case 0x805F084u: goto L_805F084;
    case 0x805F086u: goto L_805F086;
    case 0x805F088u: goto L_805F088;
    case 0x805F08Au: goto L_805F08A;
    case 0x805F08Cu: goto L_805F08C;
    case 0x805F08Eu: goto L_805F08E;
    case 0x805F090u: goto L_805F090;
    case 0x805F092u: goto L_805F092;
    case 0x805F094u: goto L_805F094;
    case 0x805F096u: goto L_805F096;
    case 0x805F098u: goto L_805F098;
    case 0x805F09Au: goto L_805F09A;
    case 0x805F09Cu: goto L_805F09C;
    case 0x805F09Eu: goto L_805F09E;
    case 0x805F0A0u: goto L_805F0A0;
    case 0x805F0A2u: goto L_805F0A2;
    case 0x805F0A4u: goto L_805F0A4;
    case 0x805F0A6u: goto L_805F0A6;
    case 0x805F0A8u: goto L_805F0A8;
    case 0x805F0AAu: goto L_805F0AA;
    case 0x805F0ACu: goto L_805F0AC;
    case 0x805F0AEu: goto L_805F0AE;
    case 0x805F0B0u: goto L_805F0B0;
    case 0x805F0B2u: goto L_805F0B2;
    case 0x805F0B4u: goto L_805F0B4;
    case 0x805F0B6u: goto L_805F0B6;
    case 0x805F0B8u: goto L_805F0B8;
    case 0x805F0BAu: goto L_805F0BA;
    case 0x805F0BCu: goto L_805F0BC;
    case 0x805F0BEu: goto L_805F0BE;
    case 0x805F0C0u: goto L_805F0C0;
    case 0x805F0C2u: goto L_805F0C2;
    case 0x805F0C4u: goto L_805F0C4;
    case 0x805F0C6u: goto L_805F0C6;
    case 0x805F0C8u: goto L_805F0C8;
    case 0x805F0CAu: goto L_805F0CA;
    case 0x805F0CCu: goto L_805F0CC;
    case 0x805F0CEu: goto L_805F0CE;
    case 0x805F0D0u: goto L_805F0D0;
    case 0x805F0D2u: goto L_805F0D2;
    case 0x805F0D4u: goto L_805F0D4;
    case 0x805F0D6u: goto L_805F0D6;
    case 0x805F0D8u: goto L_805F0D8;
    case 0x805F0DAu: goto L_805F0DA;
    case 0x805F0DCu: goto L_805F0DC;
    case 0x805F0DEu: goto L_805F0DE;
    case 0x805F0E0u: goto L_805F0E0;
    case 0x805F0E2u: goto L_805F0E2;
    case 0x805F0E4u: goto L_805F0E4;
    case 0x805F0E6u: goto L_805F0E6;
    case 0x805F0E8u: goto L_805F0E8;
    case 0x805F0EAu: goto L_805F0EA;
    case 0x805F0ECu: goto L_805F0EC;
    case 0x805F0EEu: goto L_805F0EE;
    case 0x805F0F0u: goto L_805F0F0;
    case 0x805F0F2u: goto L_805F0F2;
    case 0x805F0F4u: goto L_805F0F4;
    case 0x805F0F6u: goto L_805F0F6;
    case 0x805F0F8u: goto L_805F0F8;
    case 0x805F0FAu: goto L_805F0FA;
    case 0x805F0FCu: goto L_805F0FC;
    case 0x805F0FEu: goto L_805F0FE;
    case 0x805F100u: goto L_805F100;
    default: goto bad;
    }
L_805F054: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805F056: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F058: cyc -= 2; ADDS(r6, r1, 0x0u);
L_805F05A: cyc -= 2; ADDS(r5, r2, 0x0u);
L_805F05C: cyc -= 2; r0 = rd8(r4 + 20);
L_805F05E: cyc -= 2; r14 = 0x805F062u;
L_805F060: cyc -= 2; { u32 t = r14 + 798; r14 = 0x805F063u; pc = t & ~1u; goto out; }
L_805F062: cyc -= 2; r1 = ldr32(r4 + 8);
L_805F064: cyc -= 2; r2 = rd8(r4 + 18);
L_805F066: cyc -= 2; ADDS(r2, r2, 0x7u);
L_805F068: cyc -= 2; r3 = 0xFCu; NZ(r3);
L_805F06A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_805F06C: cyc -= 2; r2 &= r3; NZ(r2);
L_805F06E: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_805F070: cyc -= 2; r14 = 0x801D074u;
L_805F072: cyc -= 2; { u32 t = r14 + 1492; r14 = 0x805F075u; pc = t & ~1u; goto out; }
L_805F074: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805F076: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805F078: cyc -= 2; r14 = 0x805E07Cu;
L_805F07A: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x805F07Du; pc = t & ~1u; goto out; }
L_805F07C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805F07E: cyc -= 2; r1 = rd8(r4 + 19);
L_805F080: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F082: cyc -= 2; r0 &= r1; NZ(r0);
L_805F084: cyc -= 2; CMP(r0, 0x0u);
L_805F086: cyc -= 2; if (fz) goto L_805F096;
L_805F088: cyc -= 2; ADDS(r0, r2, 0x1u);
L_805F08A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_805F08C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805F08E: cyc -= 2; SUBS(r1, r1, r0);
L_805F090: cyc -= 2; r0 = 0x7u; NZ(r0);
L_805F092: cyc -= 2; r0 &= r1; NZ(r0);
L_805F094: cyc -= 2; goto L_805F098;
L_805F096: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F098: cyc -= 2; w16(r5 + 6, r0);
L_805F09A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805F09C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805F09E: cyc -= 2; r14 = 0x805F0A2u;
L_805F0A0: cyc -= 2; { u32 t = r14 + 138; r14 = 0x805F0A3u; pc = t & ~1u; goto out; }
L_805F0A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805F0A4: cyc -= 2; CMP(r2, 0x0u);
L_805F0A6: cyc -= 2; if (fz) goto L_805F0E8;
L_805F0A8: cyc -= 2; r1 = ldr16(r5 + 6);
L_805F0AA: cyc -= 2; ADDS(r0, r1, 0x7u);
L_805F0AC: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r5 = (u32)((s32)v >> 3); NZ(r5); }
L_805F0AE: cyc -= 2; r2 = ldr32(r4 + 0);
L_805F0B0: cyc -= 2; r1 = rd8(r4 + 19);
L_805F0B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F0B4: cyc -= 2; r0 &= r1; NZ(r0);
L_805F0B6: cyc -= 2; CMP(r0, 0x0u);
L_805F0B8: cyc -= 2; if (fz) goto L_805F0C2;
L_805F0BA: cyc -= 2; ADDS(r0, r5, 0x1u);
L_805F0BC: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_805F0BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805F0C0: cyc -= 2; SUBS(r2, r2, r0);
L_805F0C2: cyc -= 2; r1 = ldr16(r4 + 16);
L_805F0C4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805F0C6: cyc -= 2; ADDS(r2, r5, 0x0u);
L_805F0C8: cyc -= 2; r14 = 0x805F0CCu;
L_805F0CA: cyc -= 2; { u32 t = r14 + 56; r14 = 0x805F0CDu; pc = t & ~1u; goto out; }
L_805F0CC: cyc -= 2; w16(r4 + 16, r0);
L_805F0CE: cyc -= 2; r0 = ldr32(r4 + 0);
L_805F0D0: cyc -= 2; ADDS(r0, r0, 0x80u);
L_805F0D2: cyc -= 2; w32(r4 + 0, r0);
L_805F0D4: cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r5 = v << 6; NZ(r5); }
L_805F0D6: cyc -= 2; r0 = ldr32(r4 + 8);
L_805F0D8: cyc -= 2; r1 = ldr32(r4 + 4);
L_805F0DA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_805F0DC: cyc -= 2; r14 = 0x801D0E0u;
L_805F0DE: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x805F0E1u; pc = t & ~1u; goto out; }
L_805F0E0: cyc -= 2; r0 = ldr32(r4 + 4);
L_805F0E2: cyc -= 2; ADDS(r0, r0, r5);
L_805F0E4: cyc -= 2; w32(r4 + 4, r0);
L_805F0E6: cyc -= 2; goto L_805F0F8;
L_805F0E8: cyc -= 2; r0 = rd8(r6 + 1);
L_805F0EA: cyc -= 2; CMP(r0, 0xAu);
L_805F0EC: cyc -= 2; if (!fz) goto L_805F0F8;
L_805F0EE: cyc -= 2; r1 = rd8(r4 + 22);
L_805F0F0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_805F0F2: cyc -= 2; r0 = ldr32(r4 + 0);
L_805F0F4: cyc -= 2; ADDS(r0, r0, r1);
L_805F0F6: cyc -= 2; w32(r4 + 0, r0);
L_805F0F8: cyc -= 2; r1 = rd8(r6 + 1);
L_805F0FA: cyc -= 2; SUBS(r0, 0u, r1);
L_805F0FC: cyc -= 2; r0 |= r1; NZ(r0);
L_805F0FE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_805F100: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F102u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4620(void)
{
    REGS();
    switch (pc) {
    case 0x805F104u: goto L_805F104;
    case 0x805F106u: goto L_805F106;
    case 0x805F108u: goto L_805F108;
    case 0x805F10Au: goto L_805F10A;
    case 0x805F10Cu: goto L_805F10C;
    case 0x805F10Eu: goto L_805F10E;
    case 0x805F110u: goto L_805F110;
    case 0x805F112u: goto L_805F112;
    case 0x805F114u: goto L_805F114;
    case 0x805F116u: goto L_805F116;
    case 0x805F118u: goto L_805F118;
    case 0x805F11Au: goto L_805F11A;
    case 0x805F11Cu: goto L_805F11C;
    case 0x805F11Eu: goto L_805F11E;
    case 0x805F120u: goto L_805F120;
    case 0x805F122u: goto L_805F122;
    case 0x805F124u: goto L_805F124;
    case 0x805F126u: goto L_805F126;
    case 0x805F128u: goto L_805F128;
    case 0x805F12Au: goto L_805F12A;
    case 0x805F12Cu: goto L_805F12C;
    case 0x805F12Eu: goto L_805F12E;
    case 0x805F130u: goto L_805F130;
    case 0x805F132u: goto L_805F132;
    case 0x805F134u: goto L_805F134;
    case 0x805F136u: goto L_805F136;
    case 0x805F138u: goto L_805F138;
    case 0x805F13Au: goto L_805F13A;
    case 0x805F13Cu: goto L_805F13C;
    case 0x805F13Eu: goto L_805F13E;
    case 0x805F140u: goto L_805F140;
    case 0x805F142u: goto L_805F142;
    case 0x805F144u: goto L_805F144;
    case 0x805F146u: goto L_805F146;
    case 0x805F148u: goto L_805F148;
    default: goto bad;
    }
L_805F104: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805F106: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805F108: cyc -= 2; SUBS(r2, r2, 0x1u);
L_805F10A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F10C: cyc -= 2; SUBS(r0, 0u, r0);
L_805F10E: cyc -= 2; CMP(r2, r0);
L_805F110: cyc -= 2; if (fz) goto L_805F128;
L_805F112: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F114: cyc -= 2; w16(r3 + 0, r1);
L_805F116: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805F118: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805F11A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_805F11C: cyc -= 2; w16(r0 + 0, r1);
L_805F11E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805F120: cyc -= 2; ADDS(r3, r3, 0x2u);
L_805F122: cyc -= 2; SUBS(r2, r2, 0x1u);
L_805F124: cyc -= 2; CMP(r2, r4);
L_805F126: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F114u; goto out; } goto L_805F114; }
L_805F128: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805F12A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805F12C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805F12E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805F130: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805F132: cyc -= 2; r6 = 0x0u; NZ(r6);
L_805F134: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F136: cyc -= 2; r14 = 0x805E13Au;
L_805F138: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x805F13Bu; pc = t & ~1u; goto out; }
L_805F13A: cyc -= 2; r7 = 0x1u; NZ(r7);
L_805F13C: cyc -= 2; CMP(r0, 0xEu);
L_805F13E: cyc -= 2; if (fc && !fz) { pc = 0x805F1CEu; goto out; }
L_805F140: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805F142: cyc -= 2; r1 = 0x805F150u;
L_805F144: cyc -= 2; ADDS(r0, r0, r1);
L_805F146: cyc -= 2; r0 = ldr32(r0 + 0);
L_805F148: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805F14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4621(void)
{
    REGS();
    switch (pc) {
    case 0x805F18Cu: goto L_805F18C;
    case 0x805F18Eu: goto L_805F18E;
    case 0x805F190u: goto L_805F190;
    case 0x805F192u: goto L_805F192;
    case 0x805F194u: goto L_805F194;
    case 0x805F196u: goto L_805F196;
    case 0x805F198u: goto L_805F198;
    case 0x805F19Au: goto L_805F19A;
    case 0x805F19Cu: goto L_805F19C;
    case 0x805F19Eu: goto L_805F19E;
    case 0x805F1A0u: goto L_805F1A0;
    case 0x805F1A2u: goto L_805F1A2;
    case 0x805F1A4u: goto L_805F1A4;
    case 0x805F1A6u: goto L_805F1A6;
    case 0x805F1A8u: goto L_805F1A8;
    case 0x805F1AAu: goto L_805F1AA;
    case 0x805F1ACu: goto L_805F1AC;
    case 0x805F1AEu: goto L_805F1AE;
    case 0x805F1B0u: goto L_805F1B0;
    case 0x805F1B2u: goto L_805F1B2;
    case 0x805F1B4u: goto L_805F1B4;
    case 0x805F1B6u: goto L_805F1B6;
    case 0x805F1B8u: goto L_805F1B8;
    case 0x805F1BAu: goto L_805F1BA;
    case 0x805F1BCu: goto L_805F1BC;
    case 0x805F1BEu: goto L_805F1BE;
    case 0x805F1C0u: goto L_805F1C0;
    case 0x805F1C2u: goto L_805F1C2;
    default: goto bad;
    }
L_805F18C: cyc -= 2; r0 = ldr16(r5 + 2);
L_805F18E: cyc -= 2; CMP(r0, 0xDu);
L_805F190: cyc -= 2; if (fc && !fz) { pc = 0x805F1ECu; goto out; }
L_805F192: cyc -= 2; w8(r4 + 2, r0);
L_805F194: cyc -= 2; { pc = 0x805F1ECu; goto out; }
L_805F196: cyc -= 2; r3 = 0x2034330u;
L_805F198: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805F19A: cyc -= 2; r2 = ldrsb(r3 + r2);
L_805F19C: cyc -= 2; CMP(r2, 0x3u);
L_805F19E: cyc -= 2; if (fc && !fz) goto L_805F1BA;
L_805F1A0: cyc -= 2; ADDS(r0, r2, 0x1u);
L_805F1A2: cyc -= 2; w8(r3 + 2, r0);
L_805F1A4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_805F1A6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805F1A8: cyc -= 2; ADDS(r0, r0, 0x10u);
L_805F1AA: cyc -= 2; ADDS(r0, r2, r0);
L_805F1AC: cyc -= 2; r1 = ldr16(r5 + 6);
L_805F1AE: cyc -= 2; w16(r0 + 0, r1);
L_805F1B0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805F1B2: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805F1B4: cyc -= 2; ADDS(r2, r2, r0);
L_805F1B6: cyc -= 2; r0 = ldr16(r4 + 6);
L_805F1B8: cyc -= 2; w16(r2 + 0, r0);
L_805F1BA: cyc -= 2; r0 = ldr16(r4 + 6);
L_805F1BC: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805F1BE: cyc -= 2; w16(r4 + 6, r0);
L_805F1C0: cyc -= 2; ADDS(r6, r6, 0x8u);
L_805F1C2: cyc -= 2; { pc = 0x805F1ECu; goto out; }
    pc = 0x805F1C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4622(void)
{
    REGS();
    switch (pc) {
    case 0x805F1C8u: goto L_805F1C8;
    case 0x805F1CAu: goto L_805F1CA;
    case 0x805F1CCu: goto L_805F1CC;
    case 0x805F1CEu: goto L_805F1CE;
    case 0x805F1D0u: goto L_805F1D0;
    case 0x805F1D2u: goto L_805F1D2;
    case 0x805F1D4u: goto L_805F1D4;
    case 0x805F1D6u: goto L_805F1D6;
    case 0x805F1D8u: goto L_805F1D8;
    case 0x805F1DAu: goto L_805F1DA;
    case 0x805F1DCu: goto L_805F1DC;
    case 0x805F1DEu: goto L_805F1DE;
    case 0x805F1E0u: goto L_805F1E0;
    case 0x805F1E2u: goto L_805F1E2;
    case 0x805F1E4u: goto L_805F1E4;
    case 0x805F1E6u: goto L_805F1E6;
    case 0x805F1E8u: goto L_805F1E8;
    case 0x805F1EAu: goto L_805F1EA;
    case 0x805F1ECu: goto L_805F1EC;
    case 0x805F1EEu: goto L_805F1EE;
    case 0x805F1F0u: goto L_805F1F0;
    case 0x805F1F2u: goto L_805F1F2;
    case 0x805F1F4u: goto L_805F1F4;
    case 0x805F1F6u: goto L_805F1F6;
    case 0x805F1F8u: goto L_805F1F8;
    case 0x805F1FAu: goto L_805F1FA;
    case 0x805F1FCu: goto L_805F1FC;
    case 0x805F1FEu: goto L_805F1FE;
    case 0x805F200u: goto L_805F200;
    case 0x805F202u: goto L_805F202;
    case 0x805F204u: goto L_805F204;
    case 0x805F206u: goto L_805F206;
    case 0x805F208u: goto L_805F208;
    case 0x805F20Au: goto L_805F20A;
    case 0x805F20Cu: goto L_805F20C;
    case 0x805F20Eu: goto L_805F20E;
    case 0x805F210u: goto L_805F210;
    case 0x805F212u: goto L_805F212;
    case 0x805F214u: goto L_805F214;
    case 0x805F216u: goto L_805F216;
    case 0x805F218u: goto L_805F218;
    case 0x805F21Au: goto L_805F21A;
    case 0x805F21Cu: goto L_805F21C;
    case 0x805F21Eu: goto L_805F21E;
    case 0x805F220u: goto L_805F220;
    case 0x805F222u: goto L_805F222;
    case 0x805F224u: goto L_805F224;
    case 0x805F226u: goto L_805F226;
    default: goto bad;
    }
L_805F1C8: cyc -= 2; r0 = ldr16(r5 + 2);
L_805F1CA: cyc -= 2; w8(r4 + 1, r0);
L_805F1CC: cyc -= 2; goto L_805F1EC;
L_805F1CE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805F1D0: cyc -= 2; r14 = 0x805F1D4u;
L_805F1D2: cyc -= 2; { u32 t = r14 + 144; r14 = 0x805F1D5u; pc = t & ~1u; goto out; }
L_805F1D4: cyc -= 2; ADDS(r6, r6, r0);
L_805F1D6: cyc -= 2; r1 = rd8(r5 + 0);
L_805F1D8: cyc -= 2; r0 = 0x60u; NZ(r0);
L_805F1DA: cyc -= 2; r0 &= r1; NZ(r0);
L_805F1DC: cyc -= 2; CMP(r0, 0x20u);
L_805F1DE: cyc -= 2; if (!fz) goto L_805F1EC;
L_805F1E0: cyc -= 2; r0 = ldr16(r4 + 6);
L_805F1E2: cyc -= 2; CMP(r0, 0x1u);
L_805F1E4: cyc -= 2; if (!fc || fz) goto L_805F1EC;
L_805F1E6: cyc -= 2; SUBS(r6, r6, 0x1u);
L_805F1E8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805F1EA: cyc -= 2; w16(r4 + 6, r0);
L_805F1EC: cyc -= 2; CMP(r7, 0x0u);
L_805F1EE: cyc -= 2; if (!fz) { pc = 0x805F134u; goto out; }
L_805F1F0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805F1F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805F1F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805F1F6: cyc -= 2; r13 -= 48;
L_805F1F8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805F1FA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805F1FC: cyc -= 2; r0 = r13;
L_805F1FE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805F200: cyc -= 2; r14 = 0x805E204u;
L_805F202: cyc -= 2; { u32 t = r14 + 3268; r14 = 0x805F205u; pc = t & ~1u; goto out; }
L_805F204: cyc -= 2; r3 = r13;
L_805F206: cyc -= 2; r0 = rd8(r4 + 0);
L_805F208: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_805F20A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805F20C: cyc -= 2; r1 &= r0; NZ(r1);
L_805F20E: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_805F210: cyc -= 2; r2 = rd8(r3 + 0);
L_805F212: cyc -= 2; r0 = 0x61u; NZ(r0);
L_805F214: cyc -= 2; SUBS(r0, 0u, r0);
L_805F216: cyc -= 2; r0 &= r2; NZ(r0);
L_805F218: cyc -= 2; r0 |= r1; NZ(r0);
L_805F21A: cyc -= 2; w8(r3 + 0, r0);
L_805F21C: cyc -= 2; r0 = r13;
L_805F21E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805F220: cyc -= 2; r14 = 0x805E224u;
L_805F222: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x805F225u; pc = t & ~1u; goto out; }
L_805F224: cyc -= 2; r13 += 48;
L_805F226: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F228u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4623(void)
{
    REGS();
    switch (pc) {
    case 0x805F228u: goto L_805F228;
    case 0x805F22Au: goto L_805F22A;
    case 0x805F22Cu: goto L_805F22C;
    case 0x805F22Eu: goto L_805F22E;
    case 0x805F230u: goto L_805F230;
    case 0x805F232u: goto L_805F232;
    case 0x805F234u: goto L_805F234;
    case 0x805F236u: goto L_805F236;
    case 0x805F238u: goto L_805F238;
    case 0x805F23Au: goto L_805F23A;
    case 0x805F23Cu: goto L_805F23C;
    case 0x805F23Eu: goto L_805F23E;
    case 0x805F240u: goto L_805F240;
    case 0x805F242u: goto L_805F242;
    case 0x805F244u: goto L_805F244;
    case 0x805F246u: goto L_805F246;
    case 0x805F248u: goto L_805F248;
    case 0x805F24Au: goto L_805F24A;
    case 0x805F24Cu: goto L_805F24C;
    case 0x805F24Eu: goto L_805F24E;
    case 0x805F250u: goto L_805F250;
    case 0x805F252u: goto L_805F252;
    case 0x805F254u: goto L_805F254;
    case 0x805F256u: goto L_805F256;
    case 0x805F258u: goto L_805F258;
    case 0x805F25Au: goto L_805F25A;
    case 0x805F25Cu: goto L_805F25C;
    case 0x805F25Eu: goto L_805F25E;
    case 0x805F260u: goto L_805F260;
    default: goto bad;
    }
L_805F228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805F22A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F22C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_805F22E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805F230: cyc -= 2; goto L_805F23C;
L_805F232: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805F234: cyc -= 2; ADDS(r2, r2, 0x1u);
L_805F236: cyc -= 2; CMP(r2, 0x7u);
L_805F238: cyc -= 2; if (fc && !fz) goto L_805F242;
L_805F23A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F23C: cyc -= 2; r0 &= r1; NZ(r0);
L_805F23E: cyc -= 2; CMP(r1, r0);
L_805F240: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x805F232u; goto out; } goto L_805F232; }
L_805F242: cyc -= 2; ADDS(r3, r2, 0x0u);
L_805F244: cyc -= 2; CMP(r3, 0x7u);
L_805F246: cyc -= 2; if (fc && !fz) goto L_805F25A;
L_805F248: cyc -= 2; goto L_805F252;
L_805F24A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805F24C: cyc -= 2; ADDS(r2, r2, 0x1u);
L_805F24E: cyc -= 2; CMP(r2, 0x7u);
L_805F250: cyc -= 2; if (fc && !fz) goto L_805F25A;
L_805F252: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F254: cyc -= 2; r0 &= r1; NZ(r0);
L_805F256: cyc -= 2; CMP(r1, r0);
L_805F258: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F24Au; goto out; } goto L_805F24A; }
L_805F25A: cyc -= 2; SUBS(r2, r2, r3);
L_805F25C: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805F25E: cyc -= 2; r0 |= r3; NZ(r0);
L_805F260: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F262u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4624(void)
{
    REGS();
    switch (pc) {
    case 0x805F264u: goto L_805F264;
    case 0x805F266u: goto L_805F266;
    case 0x805F268u: goto L_805F268;
    case 0x805F26Au: goto L_805F26A;
    case 0x805F26Cu: goto L_805F26C;
    case 0x805F26Eu: goto L_805F26E;
    case 0x805F270u: goto L_805F270;
    case 0x805F272u: goto L_805F272;
    case 0x805F274u: goto L_805F274;
    case 0x805F276u: goto L_805F276;
    case 0x805F278u: goto L_805F278;
    case 0x805F27Au: goto L_805F27A;
    case 0x805F27Cu: goto L_805F27C;
    case 0x805F27Eu: goto L_805F27E;
    case 0x805F280u: goto L_805F280;
    case 0x805F282u: goto L_805F282;
    case 0x805F284u: goto L_805F284;
    case 0x805F286u: goto L_805F286;
    case 0x805F288u: goto L_805F288;
    case 0x805F28Au: goto L_805F28A;
    case 0x805F28Cu: goto L_805F28C;
    case 0x805F28Eu: goto L_805F28E;
    case 0x805F290u: goto L_805F290;
    case 0x805F292u: goto L_805F292;
    case 0x805F294u: goto L_805F294;
    case 0x805F296u: goto L_805F296;
    case 0x805F298u: goto L_805F298;
    case 0x805F29Au: goto L_805F29A;
    case 0x805F29Cu: goto L_805F29C;
    case 0x805F29Eu: goto L_805F29E;
    case 0x805F2A0u: goto L_805F2A0;
    case 0x805F2A2u: goto L_805F2A2;
    case 0x805F2A4u: goto L_805F2A4;
    case 0x805F2A6u: goto L_805F2A6;
    default: goto bad;
    }
L_805F264: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805F266: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805F268: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805F26A: cyc -= 2; r0 = ldr16(r4 + 4);
L_805F26C: cyc -= 2; r1 = ldr16(r4 + 6);
L_805F26E: cyc -= 2; CMP(r0, r1);
L_805F270: cyc -= 2; if (fc && !fz) goto L_805F276;
L_805F272: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F274: cyc -= 2; goto L_805F2A6;
L_805F276: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805F278: cyc -= 2; r14 = 0x805E27Cu;
L_805F27A: cyc -= 2; { u32 t = r14 + 2664; r14 = 0x805F27Du; pc = t & ~1u; goto out; }
L_805F27C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805F27E: cyc -= 2; r7 = ldr16(r4 + 6);
L_805F280: cyc -= 2; { u32 v = r6; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805F282: cyc -= 2; CMP(r0, 0x4u);
L_805F284: cyc -= 2; if (!fc || fz) goto L_805F290;
L_805F286: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F288: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805F28A: cyc -= 2; r14 = 0x805F28Eu;
L_805F28C: cyc -= 2; { u32 t = r14 + 26; r14 = 0x805F28Fu; pc = t & ~1u; goto out; }
L_805F28E: cyc -= 2; ADDS(r5, r5, 0x40u);
L_805F290: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F292: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805F294: cyc -= 2; r14 = 0x805F298u;
L_805F296: cyc -= 2; { u32 t = r14 + 16; r14 = 0x805F299u; pc = t & ~1u; goto out; }
L_805F298: cyc -= 2; r1 = ldr16(r4 + 4);
L_805F29A: cyc -= 2; r0 = ldr16(r4 + 6);
L_805F29C: cyc -= 2; CMP(r0, r1);
L_805F29E: cyc -= 2; if (!fc || fz) goto L_805F2A2;
L_805F2A0: cyc -= 2; w16(r4 + 6, r1);
L_805F2A2: cyc -= 2; r0 = ldr16(r4 + 6);
L_805F2A4: cyc -= 2; SUBS(r0, r0, r7);
L_805F2A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F2A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4625(void)
{
    REGS();
    switch (pc) {
    case 0x805F2A8u: goto L_805F2A8;
    case 0x805F2AAu: goto L_805F2AA;
    case 0x805F2ACu: goto L_805F2AC;
    case 0x805F2AEu: goto L_805F2AE;
    case 0x805F2B0u: goto L_805F2B0;
    case 0x805F2B2u: goto L_805F2B2;
    case 0x805F2B4u: goto L_805F2B4;
    case 0x805F2B6u: goto L_805F2B6;
    case 0x805F2B8u: goto L_805F2B8;
    case 0x805F2BAu: goto L_805F2BA;
    case 0x805F2BCu: goto L_805F2BC;
    case 0x805F2BEu: goto L_805F2BE;
    case 0x805F2C0u: goto L_805F2C0;
    case 0x805F2C2u: goto L_805F2C2;
    case 0x805F2C4u: goto L_805F2C4;
    case 0x805F2C6u: goto L_805F2C6;
    case 0x805F2C8u: goto L_805F2C8;
    case 0x805F2CAu: goto L_805F2CA;
    case 0x805F2CCu: goto L_805F2CC;
    case 0x805F2CEu: goto L_805F2CE;
    case 0x805F2D0u: goto L_805F2D0;
    case 0x805F2D2u: goto L_805F2D2;
    case 0x805F2D4u: goto L_805F2D4;
    case 0x805F2D6u: goto L_805F2D6;
    case 0x805F2D8u: goto L_805F2D8;
    default: goto bad;
    }
L_805F2A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805F2AA: cyc -= 2; r7 = r9;
L_805F2AC: cyc -= 2; r6 = r8_;
L_805F2AE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805F2B0: cyc -= 2; ADDS(r7, r0, 0x0u);
L_805F2B2: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805F2B4: cyc -= 2; r0 = ldr16(r7 + 4);
L_805F2B6: cyc -= 2; r1 = ldr16(r7 + 6);
L_805F2B8: cyc -= 2; SUBS(r0, r0, r1);
L_805F2BA: cyc -= 2; CMP(r0, 0x0u);
L_805F2BC: cyc -= 2; if (fz || fn != fv) { pc = 0x805F364u; goto out; }
L_805F2BE: cyc -= 2; r1 = 0x2036A58u;
L_805F2C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F2C2: cyc -= 2; r14 = 0x80022C6u;
L_805F2C4: cyc -= 2; { u32 t = r14 + 1286; r14 = 0x805F2C7u; pc = t & ~1u; goto out; }
L_805F2C6: cyc -= 2; r0 = rd8(r7 + 1);
L_805F2C8: cyc -= 2; CMP(r0, 0x0u);
L_805F2CA: cyc -= 2; if (!fz) { pc = 0x805F2E0u; goto out; }
L_805F2CC: cyc -= 2; r0 = ldr32(r4 + 0);
L_805F2CE: cyc -= 2; r14 = 0x805E2D2u;
L_805F2D0: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x805F2D3u; pc = t & ~1u; goto out; }
L_805F2D2: cyc -= 2; r1 = 0xFu; NZ(r1);
L_805F2D4: cyc -= 2; r1 &= r0; NZ(r1);
L_805F2D6: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
L_805F2D8: cyc -= 2; { pc = 0x805F2E4u; goto out; }
    pc = 0x805F2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4626(void)
{
    REGS();
    switch (pc) {
    case 0x805F2E0u: goto L_805F2E0;
    case 0x805F2E2u: goto L_805F2E2;
    case 0x805F2E4u: goto L_805F2E4;
    case 0x805F2E6u: goto L_805F2E6;
    case 0x805F2E8u: goto L_805F2E8;
    case 0x805F2EAu: goto L_805F2EA;
    case 0x805F2ECu: goto L_805F2EC;
    case 0x805F2EEu: goto L_805F2EE;
    case 0x805F2F0u: goto L_805F2F0;
    case 0x805F2F2u: goto L_805F2F2;
    case 0x805F2F4u: goto L_805F2F4;
    case 0x805F2F6u: goto L_805F2F6;
    case 0x805F2F8u: goto L_805F2F8;
    case 0x805F2FAu: goto L_805F2FA;
    case 0x805F2FCu: goto L_805F2FC;
    case 0x805F2FEu: goto L_805F2FE;
    case 0x805F300u: goto L_805F300;
    case 0x805F302u: goto L_805F302;
    case 0x805F304u: goto L_805F304;
    case 0x805F306u: goto L_805F306;
    case 0x805F308u: goto L_805F308;
    case 0x805F30Au: goto L_805F30A;
    case 0x805F30Cu: goto L_805F30C;
    case 0x805F30Eu: goto L_805F30E;
    case 0x805F310u: goto L_805F310;
    case 0x805F312u: goto L_805F312;
    case 0x805F314u: goto L_805F314;
    case 0x805F316u: goto L_805F316;
    case 0x805F318u: goto L_805F318;
    case 0x805F31Au: goto L_805F31A;
    case 0x805F31Cu: goto L_805F31C;
    case 0x805F31Eu: goto L_805F31E;
    case 0x805F320u: goto L_805F320;
    case 0x805F322u: goto L_805F322;
    case 0x805F324u: goto L_805F324;
    case 0x805F326u: goto L_805F326;
    case 0x805F328u: goto L_805F328;
    case 0x805F32Au: goto L_805F32A;
    case 0x805F32Cu: goto L_805F32C;
    case 0x805F32Eu: goto L_805F32E;
    case 0x805F330u: goto L_805F330;
    case 0x805F332u: goto L_805F332;
    case 0x805F334u: goto L_805F334;
    case 0x805F336u: goto L_805F336;
    case 0x805F338u: goto L_805F338;
    case 0x805F33Au: goto L_805F33A;
    case 0x805F33Cu: goto L_805F33C;
    case 0x805F33Eu: goto L_805F33E;
    case 0x805F340u: goto L_805F340;
    default: goto bad;
    }
L_805F2E0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805F2E2: cyc -= 2; r4 = 0x8u; NZ(r4);
L_805F2E4: cyc -= 2; r0 = ldr16(r7 + 4);
L_805F2E6: cyc -= 2; r3 = ldr16(r7 + 6);
L_805F2E8: cyc -= 2; SUBS(r0, r0, r3);
L_805F2EA: cyc -= 2; CMP(r0, 0x8u);
L_805F2EC: cyc -= 2; if (fz || fn != fv) goto L_805F2F0;
L_805F2EE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805F2F0: cyc -= 2; CMP(r0, r4);
L_805F2F2: cyc -= 2; if (fn == fv) goto L_805F2F6;
L_805F2F4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F2F6: cyc -= 2; r0 = 0x2036A58u;
L_805F2F8: cyc -= 2; ADDS(r6, r1, r0);
L_805F2FA: cyc -= 2; r0 = ldr32(r7 + 8);
L_805F2FC: cyc -= 2; r9 = r0;
L_805F2FE: cyc -= 2; r0 = rd8(r7 + 3);
L_805F300: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_805F302: cyc -= 2; ADDS(r2, r2, r0);
L_805F304: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_805F306: cyc -= 2; r0 = rd8(r7 + 2);
L_805F308: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805F30A: cyc -= 2; r1 = 0x8108B82u;
L_805F30C: cyc -= 2; ADDS(r0, r0, r1);
L_805F30E: cyc -= 2; ADDS(r2, r2, r0);
L_805F310: cyc -= 2; r8_ = r2;
L_805F312: cyc -= 2; ADDS(r5, r3, 0x0u);
L_805F314: cyc -= 2; ADDS(r0, r5, r4);
L_805F316: cyc -= 2; w16(r7 + 6, r0);
L_805F318: cyc -= 2; r0 = rd8(r7 + 0);
L_805F31A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_805F31C: cyc -= 2; CMP(r0, 0x1u);
L_805F31E: cyc -= 2; if (fz) { pc = 0x805F35Cu; goto out; }
L_805F320: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F322: cyc -= 2; SUBS(r4, r4, 0x1u);
L_805F324: cyc -= 2; CMP(r0, 0x0u);
L_805F326: cyc -= 2; if (fz || fn != fv) { pc = 0x805F364u; goto out; }
L_805F328: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805F32A: cyc -= 2; r1 = r9;
L_805F32C: cyc -= 2; r2 = r8_;
L_805F32E: cyc -= 2; ADDS(r3, r5, 0x0u);
L_805F330: cyc -= 2; r14 = 0x8002334u;
L_805F332: cyc -= 2; { u32 t = r14 + 1080; r14 = 0x805F335u; pc = t & ~1u; goto out; }
L_805F334: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805F336: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805F338: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F33A: cyc -= 2; SUBS(r4, r4, 0x1u);
L_805F33C: cyc -= 2; CMP(r0, 0x0u);
L_805F33E: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x805F328u; goto out; } goto L_805F328; }
L_805F340: cyc -= 2; { pc = 0x805F364u; goto out; }
    pc = 0x805F342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4627(void)
{
    REGS();
    switch (pc) {
    case 0x805F34Cu: goto L_805F34C;
    case 0x805F34Eu: goto L_805F34E;
    case 0x805F350u: goto L_805F350;
    case 0x805F352u: goto L_805F352;
    case 0x805F354u: goto L_805F354;
    case 0x805F356u: goto L_805F356;
    case 0x805F358u: goto L_805F358;
    case 0x805F35Au: goto L_805F35A;
    case 0x805F35Cu: goto L_805F35C;
    case 0x805F35Eu: goto L_805F35E;
    case 0x805F360u: goto L_805F360;
    case 0x805F362u: goto L_805F362;
    case 0x805F364u: goto L_805F364;
    case 0x805F366u: goto L_805F366;
    case 0x805F368u: goto L_805F368;
    case 0x805F36Au: goto L_805F36A;
    case 0x805F36Cu: goto L_805F36C;
    case 0x805F36Eu: goto L_805F36E;
    case 0x805F370u: goto L_805F370;
    case 0x805F372u: goto L_805F372;
    case 0x805F374u: goto L_805F374;
    case 0x805F376u: goto L_805F376;
    case 0x805F378u: goto L_805F378;
    case 0x805F37Au: goto L_805F37A;
    case 0x805F37Cu: goto L_805F37C;
    case 0x805F37Eu: goto L_805F37E;
    default: goto bad;
    }
L_805F34C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805F34E: cyc -= 2; r1 = r9;
L_805F350: cyc -= 2; r2 = r8_;
L_805F352: cyc -= 2; ADDS(r3, r5, 0x0u);
L_805F354: cyc -= 2; r14 = 0x8002358u;
L_805F356: cyc -= 2; { u32 t = r14 + 1090; r14 = 0x805F359u; pc = t & ~1u; goto out; }
L_805F358: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805F35A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805F35C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F35E: cyc -= 2; SUBS(r4, r4, 0x1u);
L_805F360: cyc -= 2; CMP(r0, 0x0u);
L_805F362: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x805F34Cu; goto out; } goto L_805F34C; }
L_805F364: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_805F366: cyc -= 2; r8_ = r3;
L_805F368: cyc -= 2; r9 = r4;
L_805F36A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805F36C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805F36E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805F370: cyc -= 2; r5 = rd8(r4 + 1);
L_805F372: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805F374: cyc -= 2; w8(r4 + 1, r1);
L_805F376: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805F378: cyc -= 2; r14 = 0x805E37Cu;
L_805F37A: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x805F37Du; pc = t & ~1u; goto out; }
L_805F37C: cyc -= 2; w8(r4 + 1, r5);
L_805F37E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F380u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4628(void)
{
    REGS();
    switch (pc) {
    case 0x805F380u: goto L_805F380;
    case 0x805F382u: goto L_805F382;
    case 0x805F384u: goto L_805F384;
    case 0x805F386u: goto L_805F386;
    case 0x805F388u: goto L_805F388;
    case 0x805F38Au: goto L_805F38A;
    case 0x805F38Cu: goto L_805F38C;
    case 0x805F38Eu: goto L_805F38E;
    case 0x805F390u: goto L_805F390;
    case 0x805F392u: goto L_805F392;
    case 0x805F394u: goto L_805F394;
    default: goto bad;
    }
L_805F380: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805F382: cyc -= 2; ADDS(r1, r1, r0);
L_805F384: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_805F386: cyc -= 2; r0 = 0x8108C22u;
L_805F388: cyc -= 2; ADDS(r1, r1, r0);
L_805F38A: cyc -= 2; r2 = 0x81089C0u;
L_805F38C: cyc -= 2; r0 = rd8(r1 + 10);
L_805F38E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805F390: cyc -= 2; ADDS(r0, r0, r2);
L_805F392: cyc -= 2; r0 = ldr32(r0 + 0);
L_805F394: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805F396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4629(void)
{
    REGS();
    switch (pc) {
    case 0x805F3A0u: goto L_805F3A0;
    case 0x805F3A2u: goto L_805F3A2;
    case 0x805F3A4u: goto L_805F3A4;
    case 0x805F3A6u: goto L_805F3A6;
    case 0x805F3A8u: goto L_805F3A8;
    case 0x805F3AAu: goto L_805F3AA;
    case 0x805F3ACu: goto L_805F3AC;
    case 0x805F3AEu: goto L_805F3AE;
    case 0x805F3B0u: goto L_805F3B0;
    case 0x805F3B2u: goto L_805F3B2;
    case 0x805F3B4u: goto L_805F3B4;
    case 0x805F3B6u: goto L_805F3B6;
    case 0x805F3B8u: goto L_805F3B8;
    case 0x805F3BAu: goto L_805F3BA;
    case 0x805F3BCu: goto L_805F3BC;
    case 0x805F3BEu: goto L_805F3BE;
    case 0x805F3C0u: goto L_805F3C0;
    case 0x805F3C2u: goto L_805F3C2;
    case 0x805F3C4u: goto L_805F3C4;
    case 0x805F3C6u: goto L_805F3C6;
    case 0x805F3C8u: goto L_805F3C8;
    case 0x805F3CAu: goto L_805F3CA;
    case 0x805F3CCu: goto L_805F3CC;
    case 0x805F3CEu: goto L_805F3CE;
    case 0x805F3D0u: goto L_805F3D0;
    case 0x805F3D2u: goto L_805F3D2;
    case 0x805F3D4u: goto L_805F3D4;
    case 0x805F3D6u: goto L_805F3D6;
    case 0x805F3D8u: goto L_805F3D8;
    case 0x805F3DAu: goto L_805F3DA;
    case 0x805F3DCu: goto L_805F3DC;
    case 0x805F3DEu: goto L_805F3DE;
    case 0x805F3E0u: goto L_805F3E0;
    case 0x805F3E2u: goto L_805F3E2;
    case 0x805F3E4u: goto L_805F3E4;
    case 0x805F3E6u: goto L_805F3E6;
    case 0x805F3E8u: goto L_805F3E8;
    case 0x805F3EAu: goto L_805F3EA;
    case 0x805F3ECu: goto L_805F3EC;
    case 0x805F3EEu: goto L_805F3EE;
    case 0x805F3F0u: goto L_805F3F0;
    case 0x805F3F2u: goto L_805F3F2;
    case 0x805F3F4u: goto L_805F3F4;
    case 0x805F3F6u: goto L_805F3F6;
    case 0x805F3F8u: goto L_805F3F8;
    case 0x805F3FAu: goto L_805F3FA;
    case 0x805F3FCu: goto L_805F3FC;
    case 0x805F3FEu: goto L_805F3FE;
    case 0x805F400u: goto L_805F400;
    case 0x805F402u: goto L_805F402;
    case 0x805F404u: goto L_805F404;
    case 0x805F406u: goto L_805F406;
    case 0x805F408u: goto L_805F408;
    case 0x805F40Au: goto L_805F40A;
    case 0x805F40Cu: goto L_805F40C;
    case 0x805F40Eu: goto L_805F40E;
    case 0x805F410u: goto L_805F410;
    case 0x805F412u: goto L_805F412;
    case 0x805F414u: goto L_805F414;
    case 0x805F416u: goto L_805F416;
    default: goto bad;
    }
L_805F3A0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805F3A2: cyc -= 2; r7 = r10;
L_805F3A4: cyc -= 2; r6 = r9;
L_805F3A6: cyc -= 2; r5 = r8_;
L_805F3A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805F3AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F3AC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805F3AE: cyc -= 2; r10 = r2;
L_805F3B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F3B2: cyc -= 2; r14 = 0x805E3B6u;
L_805F3B4: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x805F3B7u; pc = t & ~1u; goto out; }
L_805F3B6: cyc -= 2; r1 = 0x2036AD8u;
L_805F3B8: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_805F3BA: cyc -= 2; r14 = 0x801D3BEu;
L_805F3BC: cyc -= 2; { u32 t = r14 + 650; r14 = 0x805F3BFu; pc = t & ~1u; goto out; }
L_805F3BE: cyc -= 2; r0 = 0x8108A00u;
L_805F3C0: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_805F3C2: cyc -= 2; ADDS(r4, r4, r0);
L_805F3C4: cyc -= 2; r4 = ldr32(r4 + 0);
L_805F3C6: cyc -= 2; r8_ = r4;
L_805F3C8: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805F3CA: cyc -= 2; ADDS(r0, r0, r5);
L_805F3CC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805F3CE: cyc -= 2; r1 = 0x8108C22u;
L_805F3D0: cyc -= 2; ADDS(r0, r0, r1);
L_805F3D2: cyc -= 2; r9 = r0;
L_805F3D4: cyc -= 2; r7 = 0x0u; NZ(r7);
L_805F3D6: cyc -= 2; r6 = 0x0u; NZ(r6);
L_805F3D8: cyc -= 2; r4 = 0x2036A58u;
L_805F3DA: cyc -= 2; r0 = r8_;
L_805F3DC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805F3DE: cyc -= 2; r14 = 0x80023E2u;
L_805F3E0: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x805F3E3u; pc = t & ~1u; goto out; }
L_805F3E2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_805F3E4: cyc -= 2; r8_ = r8_ + r0;
L_805F3E6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805F3E8: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805F3EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F3EC: cyc -= 2; r1 = 0x2036AD8u;
L_805F3EE: cyc -= 2; r2 = r9;
L_805F3F0: cyc -= 2; ADDS(r3, r7, 0x0u);
L_805F3F2: cyc -= 2; r14 = 0x80023F6u;
L_805F3F4: cyc -= 2; { u32 t = r14 + 886; r14 = 0x805F3F7u; pc = t & ~1u; goto out; }
L_805F3F6: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805F3F8: cyc -= 2; ADDS(r7, r7, 0x1u);
L_805F3FA: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805F3FC: cyc -= 2; CMP(r5, 0x7u);
L_805F3FE: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805F3EAu; goto out; } goto L_805F3EA; }
L_805F400: cyc -= 2; CMP(r6, 0x2u);
L_805F402: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805F3D8u; goto out; } goto L_805F3D8; }
L_805F404: cyc -= 2; r0 = 0x2036AD8u;
L_805F406: cyc -= 2; r1 = r10;
L_805F408: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_805F40A: cyc -= 2; r14 = 0x800040Eu;
L_805F40C: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x805F40Fu; pc = t & ~1u; goto out; }
L_805F40E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_805F410: cyc -= 2; r8_ = r3;
L_805F412: cyc -= 2; r9 = r4;
L_805F414: cyc -= 2; r10 = r5;
L_805F416: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4630(void)
{
    REGS();
    switch (pc) {
    case 0x805F428u: goto L_805F428;
    case 0x805F42Au: goto L_805F42A;
    case 0x805F42Cu: goto L_805F42C;
    case 0x805F42Eu: goto L_805F42E;
    case 0x805F430u: goto L_805F430;
    case 0x805F432u: goto L_805F432;
    case 0x805F434u: goto L_805F434;
    case 0x805F436u: goto L_805F436;
    case 0x805F438u: goto L_805F438;
    case 0x805F43Au: goto L_805F43A;
    case 0x805F43Cu: goto L_805F43C;
    case 0x805F43Eu: goto L_805F43E;
    case 0x805F440u: goto L_805F440;
    case 0x805F442u: goto L_805F442;
    case 0x805F444u: goto L_805F444;
    case 0x805F446u: goto L_805F446;
    case 0x805F448u: goto L_805F448;
    case 0x805F44Au: goto L_805F44A;
    default: goto bad;
    }
L_805F428: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805F42A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805F42C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805F42E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_805F430: cyc -= 2; r0 = rd8(r0 + 7);
L_805F432: cyc -= 2; CMP(r0, 0x0u);
L_805F434: cyc -= 2; if (!fz) { pc = 0x805F458u; goto out; }
L_805F436: cyc -= 2; r1 = 0x8108A28u;
L_805F438: cyc -= 2; r3 = 0x0u; NZ(r3);
L_805F43A: cyc -= 2; r0 = ldr16(r1 + 0);
L_805F43C: cyc -= 2; CMP(r0, r2);
L_805F43E: cyc -= 2; if (fz) { pc = 0x805F450u; goto out; }
L_805F440: cyc -= 2; ADDS(r3, r3, 0x1u);
L_805F442: cyc -= 2; ADDS(r1, r1, 0x2u);
L_805F444: cyc -= 2; r0 = ldr16(r1 + 0);
L_805F446: cyc -= 2; CMP(r0, 0x0u);
L_805F448: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F43Au; goto out; } goto L_805F43A; }
L_805F44A: cyc -= 2; { pc = 0x805F460u; goto out; }
    pc = 0x805F44Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4631(void)
{
    REGS();
    switch (pc) {
    case 0x805F450u: goto L_805F450;
    case 0x805F452u: goto L_805F452;
    case 0x805F454u: goto L_805F454;
    case 0x805F456u: goto L_805F456;
    case 0x805F458u: goto L_805F458;
    case 0x805F45Au: goto L_805F45A;
    case 0x805F45Cu: goto L_805F45C;
    case 0x805F45Eu: goto L_805F45E;
    case 0x805F460u: goto L_805F460;
    case 0x805F462u: goto L_805F462;
    case 0x805F464u: goto L_805F464;
    case 0x805F466u: goto L_805F466;
    case 0x805F468u: goto L_805F468;
    case 0x805F46Au: goto L_805F46A;
    default: goto bad;
    }
L_805F450: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805F452: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805F454: cyc -= 2; ADDS(r0, r3, r1);
L_805F456: cyc -= 2; goto L_805F46A;
L_805F458: cyc -= 2; r0 = 0x31Au;
L_805F45A: cyc -= 2; CMP(r2, r0);
L_805F45C: cyc -= 2; if (!fz) goto L_805F460;
L_805F45E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805F460: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_805F462: cyc -= 2; r0 &= r2; NZ(r0);
L_805F464: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805F466: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805F468: cyc -= 2; ADDS(r0, r0, r1);
L_805F46A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F46Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4632(void)
{
    REGS();
    switch (pc) {
    case 0x805F470u: goto L_805F470;
    case 0x805F472u: goto L_805F472;
    case 0x805F474u: goto L_805F474;
    case 0x805F476u: goto L_805F476;
    case 0x805F478u: goto L_805F478;
    case 0x805F47Au: goto L_805F47A;
    case 0x805F47Cu: goto L_805F47C;
    case 0x805F47Eu: goto L_805F47E;
    case 0x805F480u: goto L_805F480;
    case 0x805F482u: goto L_805F482;
    default: goto bad;
    }
L_805F470: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805F472: cyc -= 2; r1 = 0x8109184u;
L_805F474: cyc -= 2; r0 = 0x3001000u;
L_805F476: cyc -= 2; r0 = rd8(r0 + 3);
L_805F478: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805F47A: cyc -= 2; ADDS(r0, r0, r1);
L_805F47C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805F47E: cyc -= 2; r14 = 0x8000482u;
L_805F480: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x805F483u; pc = t & ~1u; goto out; }
L_805F482: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4633(void)
{
    REGS();
    switch (pc) {
    case 0x805F48Cu: goto L_805F48C;
    case 0x805F48Eu: goto L_805F48E;
    case 0x805F490u: goto L_805F490;
    case 0x805F492u: goto L_805F492;
    case 0x805F494u: goto L_805F494;
    case 0x805F496u: goto L_805F496;
    case 0x805F498u: goto L_805F498;
    case 0x805F49Au: goto L_805F49A;
    case 0x805F49Cu: goto L_805F49C;
    case 0x805F49Eu: goto L_805F49E;
    case 0x805F4A0u: goto L_805F4A0;
    case 0x805F4A2u: goto L_805F4A2;
    case 0x805F4A4u: goto L_805F4A4;
    case 0x805F4A6u: goto L_805F4A6;
    case 0x805F4A8u: goto L_805F4A8;
    case 0x805F4AAu: goto L_805F4AA;
    case 0x805F4ACu: goto L_805F4AC;
    case 0x805F4AEu: goto L_805F4AE;
    case 0x805F4B0u: goto L_805F4B0;
    case 0x805F4B2u: goto L_805F4B2;
    case 0x805F4B4u: goto L_805F4B4;
    case 0x805F4B6u: goto L_805F4B6;
    case 0x805F4B8u: goto L_805F4B8;
    case 0x805F4BAu: goto L_805F4BA;
    case 0x805F4BCu: goto L_805F4BC;
    case 0x805F4BEu: goto L_805F4BE;
    case 0x805F4C0u: goto L_805F4C0;
    case 0x805F4C2u: goto L_805F4C2;
    case 0x805F4C4u: goto L_805F4C4;
    case 0x805F4C6u: goto L_805F4C6;
    case 0x805F4C8u: goto L_805F4C8;
    case 0x805F4CAu: goto L_805F4CA;
    case 0x805F4CCu: goto L_805F4CC;
    case 0x805F4CEu: goto L_805F4CE;
    case 0x805F4D0u: goto L_805F4D0;
    case 0x805F4D2u: goto L_805F4D2;
    case 0x805F4D4u: goto L_805F4D4;
    case 0x805F4D6u: goto L_805F4D6;
    case 0x805F4D8u: goto L_805F4D8;
    case 0x805F4DAu: goto L_805F4DA;
    case 0x805F4DCu: goto L_805F4DC;
    case 0x805F4DEu: goto L_805F4DE;
    case 0x805F4E0u: goto L_805F4E0;
    case 0x805F4E2u: goto L_805F4E2;
    case 0x805F4E4u: goto L_805F4E4;
    case 0x805F4E6u: goto L_805F4E6;
    case 0x805F4E8u: goto L_805F4E8;
    case 0x805F4EAu: goto L_805F4EA;
    case 0x805F4ECu: goto L_805F4EC;
    case 0x805F4EEu: goto L_805F4EE;
    case 0x805F4F0u: goto L_805F4F0;
    case 0x805F4F2u: goto L_805F4F2;
    case 0x805F4F4u: goto L_805F4F4;
    case 0x805F4F6u: goto L_805F4F6;
    case 0x805F4F8u: goto L_805F4F8;
    case 0x805F4FAu: goto L_805F4FA;
    case 0x805F4FCu: goto L_805F4FC;
    default: goto bad;
    }
L_805F48C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805F48E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F490: cyc -= 2; r14 = 0x801D494u;
L_805F492: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x805F495u; pc = t & ~1u; goto out; }
L_805F494: cyc -= 2; r0 = 0x2034CB0u;
L_805F496: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805F498: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805F49A: cyc -= 2; r14 = 0x801D49Eu;
L_805F49C: cyc -= 2; { u32 t = r14 + 458; r14 = 0x805F49Fu; pc = t & ~1u; goto out; }
L_805F49E: cyc -= 2; r0 = 0x2001A40u;
L_805F4A0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805F4A2: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_805F4A4: cyc -= 2; r14 = 0x801D4A8u;
L_805F4A6: cyc -= 2; { u32 t = r14 + 448; r14 = 0x805F4A9u; pc = t & ~1u; goto out; }
L_805F4A8: cyc -= 2; r0 = 0x3000F50u;
L_805F4AA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805F4AC: cyc -= 2; r1 = 0x94u; NZ(r1);
L_805F4AE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805F4B0: cyc -= 2; w16(r0 + 0, r1);
L_805F4B2: cyc -= 2; w16(r0 + 10, r2);
L_805F4B4: cyc -= 2; w16(r0 + 12, r2);
L_805F4B6: cyc -= 2; w16(r0 + 46, r2);
L_805F4B8: cyc -= 2; w16(r0 + 48, r2);
L_805F4BA: cyc -= 2; r1 = 0x1E0Fu;
L_805F4BC: cyc -= 2; w16(r0 + 44, r1);
L_805F4BE: cyc -= 2; r5 = 0x1u; NZ(r5);
L_805F4C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805F4C2: cyc -= 2; w16(r0 + 50, r1);
L_805F4C4: cyc -= 2; r14 = 0x80554C8u;
L_805F4C6: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x805F4C9u; pc = t & ~1u; goto out; }
L_805F4C8: cyc -= 2; r0 = 0x2032EC0u;
L_805F4CA: cyc -= 2; r1 = 0xEDu; NZ(r1);
L_805F4CC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805F4CE: cyc -= 2; r14 = 0x801D4D2u;
L_805F4D0: cyc -= 2; { u32 t = r14 + 406; r14 = 0x805F4D3u; pc = t & ~1u; goto out; }
L_805F4D2: cyc -= 2; r4 = 0x2000080u;
L_805F4D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F4D6: cyc -= 2; r1 = 0x30u; NZ(r1);
L_805F4D8: cyc -= 2; r14 = 0x801D4DCu;
L_805F4DA: cyc -= 2; { u32 t = r14 + 396; r14 = 0x805F4DDu; pc = t & ~1u; goto out; }
L_805F4DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805F4DE: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_805F4E0: cyc -= 2; r0 = rd8(r0 + 7);
L_805F4E2: cyc -= 2; w8(r4 + 22, r0);
L_805F4E4: cyc -= 2; r14 = 0x80524E8u;
L_805F4E6: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x805F4E9u; pc = t & ~1u; goto out; }
L_805F4E8: cyc -= 2; r1 = 0x1144u;
L_805F4EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F4EC: cyc -= 2; r14 = 0x801D4F0u;
L_805F4EE: cyc -= 2; { u32 t = r14 + 740; r14 = 0x805F4F1u; pc = t & ~1u; goto out; }
L_805F4F0: cyc -= 2; r0 = 0x3001000u;
L_805F4F2: cyc -= 2; w8(r0 + 3, r5);
L_805F4F4: cyc -= 2; r14 = 0x80A24F8u;
L_805F4F6: cyc -= 2; { u32 t = r14 + 1332; r14 = 0x805F4F9u; pc = t & ~1u; goto out; }
L_805F4F8: cyc -= 2; r14 = 0x804F4FCu;
L_805F4FA: cyc -= 2; { u32 t = r14 + 1864; r14 = 0x805F4FDu; pc = t & ~1u; goto out; }
L_805F4FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F4FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4634(void)
{
    REGS();
    switch (pc) {
    case 0x805F520u: goto L_805F520;
    case 0x805F522u: goto L_805F522;
    case 0x805F524u: goto L_805F524;
    case 0x805F526u: goto L_805F526;
    case 0x805F528u: goto L_805F528;
    case 0x805F52Au: goto L_805F52A;
    case 0x805F52Cu: goto L_805F52C;
    case 0x805F52Eu: goto L_805F52E;
    case 0x805F530u: goto L_805F530;
    case 0x805F532u: goto L_805F532;
    case 0x805F534u: goto L_805F534;
    case 0x805F536u: goto L_805F536;
    case 0x805F538u: goto L_805F538;
    default: goto bad;
    }
L_805F520: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805F522: cyc -= 2; r0 = 0x3000FF0u;
L_805F524: cyc -= 2; r1 = ldr16(r0 + 2);
L_805F526: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805F528: cyc -= 2; CMP(r1, 0x80u);
L_805F52A: cyc -= 2; if (fz) { pc = 0x805F560u; goto out; }
L_805F52C: cyc -= 2; CMP(r1, 0x80u);
L_805F52E: cyc -= 2; if (!fz && fn == fv) { pc = 0x805F540u; goto out; }
L_805F530: cyc -= 2; CMP(r1, 0x2u);
L_805F532: cyc -= 2; if (fz) { pc = 0x805F5CCu; goto out; }
L_805F534: cyc -= 2; CMP(r1, 0x40u);
L_805F536: cyc -= 2; if (fz) { pc = 0x805F552u; goto out; }
L_805F538: cyc -= 2; { pc = 0x805F5D2u; goto out; }
    pc = 0x805F53Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4635(void)
{
    REGS();
    switch (pc) {
    case 0x805F540u: goto L_805F540;
    case 0x805F542u: goto L_805F542;
    case 0x805F544u: goto L_805F544;
    case 0x805F546u: goto L_805F546;
    case 0x805F548u: goto L_805F548;
    case 0x805F54Au: goto L_805F54A;
    case 0x805F54Cu: goto L_805F54C;
    case 0x805F54Eu: goto L_805F54E;
    case 0x805F550u: goto L_805F550;
    case 0x805F552u: goto L_805F552;
    case 0x805F554u: goto L_805F554;
    case 0x805F556u: goto L_805F556;
    case 0x805F558u: goto L_805F558;
    case 0x805F55Au: goto L_805F55A;
    default: goto bad;
    }
L_805F540: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805F542: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805F544: cyc -= 2; CMP(r1, r0);
L_805F546: cyc -= 2; if (fz) { pc = 0x805F5B0u; goto out; }
L_805F548: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805F54A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805F54C: cyc -= 2; CMP(r1, r0);
L_805F54E: cyc -= 2; if (fz) { pc = 0x805F570u; goto out; }
L_805F550: cyc -= 2; { pc = 0x805F5D2u; goto out; }
L_805F552: cyc -= 2; r1 = 0x2000080u;
L_805F554: cyc -= 2; r0 = rd8(r1 + 17);
L_805F556: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805F558: cyc -= 2; w8(r1 + 17, r0);
L_805F55A: cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4636(void)
{
    REGS();
    switch (pc) {
    case 0x805F560u: goto L_805F560;
    case 0x805F562u: goto L_805F562;
    case 0x805F564u: goto L_805F564;
    case 0x805F566u: goto L_805F566;
    case 0x805F568u: goto L_805F568;
    default: goto bad;
    }
L_805F560: cyc -= 2; r1 = 0x2000080u;
L_805F562: cyc -= 2; r0 = rd8(r1 + 17);
L_805F564: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805F566: cyc -= 2; w8(r1 + 17, r0);
L_805F568: cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F56Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4637(void)
{
    REGS();
    switch (pc) {
    case 0x805F570u: goto L_805F570;
    case 0x805F572u: goto L_805F572;
    case 0x805F574u: goto L_805F574;
    case 0x805F576u: goto L_805F576;
    case 0x805F578u: goto L_805F578;
    case 0x805F57Au: goto L_805F57A;
    case 0x805F57Cu: goto L_805F57C;
    case 0x805F57Eu: goto L_805F57E;
    case 0x805F580u: goto L_805F580;
    case 0x805F582u: goto L_805F582;
    case 0x805F584u: goto L_805F584;
    case 0x805F586u: goto L_805F586;
    case 0x805F588u: goto L_805F588;
    default: goto bad;
    }
L_805F570: cyc -= 2; r0 = 0x2000080u;
L_805F572: cyc -= 2; r1 = rd8(r0 + 16);
L_805F574: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805F576: cyc -= 2; r1 ^= r2; NZ(r1);
L_805F578: cyc -= 2; w8(r0 + 16, r1);
L_805F57A: cyc -= 2; CMP(r1, 0x0u);
L_805F57C: cyc -= 2; if (!fz) { pc = 0x805F598u; goto out; }
L_805F57E: cyc -= 2; r0 = 0x3000F50u;
L_805F580: cyc -= 2; r1 = 0x1F0Cu;
L_805F582: cyc -= 2; w16(r0 + 8, r1);
L_805F584: cyc -= 2; SUBS(r1, r1, 0xFDu);
L_805F586: cyc -= 2; w16(r0 + 44, r1);
L_805F588: cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F58Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4638(void)
{
    REGS();
    switch (pc) {
    case 0x805F598u: goto L_805F598;
    case 0x805F59Au: goto L_805F59A;
    case 0x805F59Cu: goto L_805F59C;
    case 0x805F59Eu: goto L_805F59E;
    case 0x805F5A0u: goto L_805F5A0;
    case 0x805F5A2u: goto L_805F5A2;
    default: goto bad;
    }
L_805F598: cyc -= 2; r0 = 0x3000F50u;
L_805F59A: cyc -= 2; r1 = 0x1F0Fu;
L_805F59C: cyc -= 2; w16(r0 + 8, r1);
L_805F59E: cyc -= 2; r1 = 0x1E0Cu;
L_805F5A0: cyc -= 2; w16(r0 + 44, r1);
L_805F5A2: cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F5A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4639(void)
{
    REGS();
    switch (pc) {
    case 0x805F5B0u: goto L_805F5B0;
    case 0x805F5B2u: goto L_805F5B2;
    case 0x805F5B4u: goto L_805F5B4;
    case 0x805F5B6u: goto L_805F5B6;
    case 0x805F5B8u: goto L_805F5B8;
    case 0x805F5BAu: goto L_805F5BA;
    case 0x805F5BCu: goto L_805F5BC;
    case 0x805F5BEu: goto L_805F5BE;
    case 0x805F5C0u: goto L_805F5C0;
    case 0x805F5C2u: goto L_805F5C2;
    case 0x805F5C4u: goto L_805F5C4;
    case 0x805F5C6u: goto L_805F5C6;
    default: goto bad;
    }
L_805F5B0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805F5B2: cyc -= 2; { u32 v = r2; fc = (v >> 14) & 1; r2 = v << 18; NZ(r2); }
L_805F5B4: cyc -= 2; r1 = 0x2000080u;
L_805F5B6: cyc -= 2; r0 = rd8(r1 + 22);
L_805F5B8: cyc -= 2; w8(r2 + 7, r0);
L_805F5BA: cyc -= 2; r0 = rd8(r1 + 20);
L_805F5BC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805F5BE: cyc -= 2; r1 = rd8(r1 + 21);
L_805F5C0: cyc -= 2; ADDS(r0, r0, r1);
L_805F5C2: cyc -= 2; r14 = 0x80555C6u;
L_805F5C4: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x805F5C7u; pc = t & ~1u; goto out; }
L_805F5C6: cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F5C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4640(void)
{
    REGS();
    switch (pc) {
    case 0x805F5CCu: goto L_805F5CC;
    case 0x805F5CEu: goto L_805F5CE;
    case 0x805F5D0u: goto L_805F5D0;
    case 0x805F5D2u: goto L_805F5D2;
    case 0x805F5D4u: goto L_805F5D4;
    case 0x805F5D6u: goto L_805F5D6;
    case 0x805F5D8u: goto L_805F5D8;
    case 0x805F5DAu: goto L_805F5DA;
    case 0x805F5DCu: goto L_805F5DC;
    case 0x805F5DEu: goto L_805F5DE;
    case 0x805F5E0u: goto L_805F5E0;
    case 0x805F5E2u: goto L_805F5E2;
    case 0x805F5E4u: goto L_805F5E4;
    case 0x805F5E6u: goto L_805F5E6;
    case 0x805F5E8u: goto L_805F5E8;
    case 0x805F5EAu: goto L_805F5EA;
    case 0x805F5ECu: goto L_805F5EC;
    case 0x805F5EEu: goto L_805F5EE;
    case 0x805F5F0u: goto L_805F5F0;
    case 0x805F5F2u: goto L_805F5F2;
    case 0x805F5F4u: goto L_805F5F4;
    case 0x805F5F6u: goto L_805F5F6;
    case 0x805F5F8u: goto L_805F5F8;
    default: goto bad;
    }
L_805F5CC: cyc -= 2; r14 = 0x80555D0u;
L_805F5CE: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x805F5D1u; pc = t & ~1u; goto out; }
L_805F5D0: cyc -= 2; { pc = 0x805F62Cu; goto out; }
L_805F5D2: cyc -= 2; r0 = ldr16(r2 + 4);
L_805F5D4: cyc -= 2; CMP(r0, 0x10u);
L_805F5D6: cyc -= 2; if (fz) goto L_805F5E2;
L_805F5D8: cyc -= 2; CMP(r0, 0x20u);
L_805F5DA: cyc -= 2; if (!fz) goto L_805F5E6;
L_805F5DC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805F5DE: cyc -= 2; SUBS(r1, 0u, r1);
L_805F5E0: cyc -= 2; goto L_805F5E8;
L_805F5E2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805F5E4: cyc -= 2; goto L_805F5E8;
L_805F5E6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805F5E8: cyc -= 2; r4 = 0x2000080u;
L_805F5EA: cyc -= 2; r0 = rd8(r4 + 17);
L_805F5EC: cyc -= 2; CMP(r0, 0x1u);
L_805F5EE: cyc -= 2; if (fz) { pc = 0x805F616u; goto out; }
L_805F5F0: cyc -= 2; CMP(r0, 0x1u);
L_805F5F2: cyc -= 2; if (!fz && fn == fv) { pc = 0x805F600u; goto out; }
L_805F5F4: cyc -= 2; CMP(r0, 0x0u);
L_805F5F6: cyc -= 2; if (fz) { pc = 0x805F606u; goto out; }
L_805F5F8: cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F5FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4641(void)
{
    REGS();
    switch (pc) {
    case 0x805F600u: goto L_805F600;
    case 0x805F602u: goto L_805F602;
    case 0x805F604u: goto L_805F604;
    case 0x805F606u: goto L_805F606;
    case 0x805F608u: goto L_805F608;
    case 0x805F60Au: goto L_805F60A;
    case 0x805F60Cu: goto L_805F60C;
    case 0x805F60Eu: goto L_805F60E;
    case 0x805F610u: goto L_805F610;
    case 0x805F612u: goto L_805F612;
    case 0x805F614u: goto L_805F614;
    case 0x805F616u: goto L_805F616;
    case 0x805F618u: goto L_805F618;
    case 0x805F61Au: goto L_805F61A;
    case 0x805F61Cu: goto L_805F61C;
    case 0x805F61Eu: goto L_805F61E;
    case 0x805F620u: goto L_805F620;
    case 0x805F622u: goto L_805F622;
    case 0x805F624u: goto L_805F624;
    case 0x805F626u: goto L_805F626;
    case 0x805F628u: goto L_805F628;
    case 0x805F62Au: goto L_805F62A;
    case 0x805F62Cu: goto L_805F62C;
    case 0x805F62Eu: goto L_805F62E;
    case 0x805F630u: goto L_805F630;
    case 0x805F632u: goto L_805F632;
    case 0x805F634u: goto L_805F634;
    case 0x805F636u: goto L_805F636;
    case 0x805F638u: goto L_805F638;
    case 0x805F63Au: goto L_805F63A;
    case 0x805F63Cu: goto L_805F63C;
    case 0x805F63Eu: goto L_805F63E;
    case 0x805F640u: goto L_805F640;
    default: goto bad;
    }
L_805F600: cyc -= 2; CMP(r0, 0x2u);
L_805F602: cyc -= 2; if (fz) goto L_805F61E;
L_805F604: cyc -= 2; goto L_805F62C;
L_805F606: cyc -= 2; r0 = rd8(r4 + 20);
L_805F608: cyc -= 2; ADDS(r0, r0, r1);
L_805F60A: cyc -= 2; ADDS(r0, r0, 0x50u);
L_805F60C: cyc -= 2; r1 = 0x50u; NZ(r1);
L_805F60E: cyc -= 2; r14 = 0x8000612u;
L_805F610: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x805F613u; pc = t & ~1u; goto out; }
L_805F612: cyc -= 2; w8(r4 + 20, r0);
L_805F614: cyc -= 2; goto L_805F62C;
L_805F616: cyc -= 2; r0 = rd8(r4 + 21);
L_805F618: cyc -= 2; ADDS(r0, r0, r1);
L_805F61A: cyc -= 2; w8(r4 + 21, r0);
L_805F61C: cyc -= 2; goto L_805F62C;
L_805F61E: cyc -= 2; r0 = rd8(r4 + 22);
L_805F620: cyc -= 2; ADDS(r0, r0, r1);
L_805F622: cyc -= 2; ADDS(r0, r0, 0x7u);
L_805F624: cyc -= 2; r1 = 0x7u; NZ(r1);
L_805F626: cyc -= 2; r14 = 0x800062Au;
L_805F628: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x805F62Bu; pc = t & ~1u; goto out; }
L_805F62A: cyc -= 2; w8(r4 + 22, r0);
L_805F62C: cyc -= 2; r4 = 0x2000080u;
L_805F62E: cyc -= 2; r0 = rd8(r4 + 17);
L_805F630: cyc -= 2; ADDS(r0, r0, 0x3u);
L_805F632: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805F634: cyc -= 2; r14 = 0x8000638u;
L_805F636: cyc -= 2; { u32 t = r14 + 2296; r14 = 0x805F639u; pc = t & ~1u; goto out; }
L_805F638: cyc -= 2; w8(r4 + 17, r0);
L_805F63A: cyc -= 2; r1 = 0x3000F50u;
L_805F63C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F63E: cyc -= 2; w16(r1 + 50, r0);
L_805F640: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4642(void)
{
    REGS();
    switch (pc) {
    case 0x805F64Cu: goto L_805F64C;
    case 0x805F64Eu: goto L_805F64E;
    case 0x805F650u: goto L_805F650;
    case 0x805F652u: goto L_805F652;
    case 0x805F654u: goto L_805F654;
    default: goto bad;
    }
L_805F64C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805F64E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F650: cyc -= 2; r14 = 0x8055654u;
L_805F652: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x805F655u; pc = t & ~1u; goto out; }
L_805F654: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4643(void)
{
    REGS();
    switch (pc) {
    case 0x805F658u: goto L_805F658;
    case 0x805F65Au: goto L_805F65A;
    case 0x805F65Cu: goto L_805F65C;
    case 0x805F65Eu: goto L_805F65E;
    case 0x805F660u: goto L_805F660;
    case 0x805F662u: goto L_805F662;
    case 0x805F664u: goto L_805F664;
    case 0x805F666u: goto L_805F666;
    case 0x805F668u: goto L_805F668;
    default: goto bad;
    }
L_805F658: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805F65A: cyc -= 2; r2 = 0x810921Cu;
L_805F65C: cyc -= 2; r1 = rd8(r0 + 12);
L_805F65E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805F660: cyc -= 2; ADDS(r1, r1, r2);
L_805F662: cyc -= 2; r1 = ldr32(r1 + 0);
L_805F664: cyc -= 2; r14 = 0x8000668u;
L_805F666: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x805F669u; pc = t & ~1u; goto out; }
L_805F668: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F66Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4644(void)
{
    REGS();
    switch (pc) {
    case 0x805F670u: goto L_805F670;
    case 0x805F672u: goto L_805F672;
    case 0x805F674u: goto L_805F674;
    case 0x805F676u: goto L_805F676;
    case 0x805F678u: goto L_805F678;
    case 0x805F67Au: goto L_805F67A;
    case 0x805F67Cu: goto L_805F67C;
    case 0x805F67Eu: goto L_805F67E;
    case 0x805F680u: goto L_805F680;
    case 0x805F682u: goto L_805F682;
    case 0x805F684u: goto L_805F684;
    case 0x805F686u: goto L_805F686;
    case 0x805F688u: goto L_805F688;
    case 0x805F68Au: goto L_805F68A;
    case 0x805F68Cu: goto L_805F68C;
    case 0x805F68Eu: goto L_805F68E;
    case 0x805F690u: goto L_805F690;
    case 0x805F692u: goto L_805F692;
    case 0x805F694u: goto L_805F694;
    case 0x805F696u: goto L_805F696;
    case 0x805F698u: goto L_805F698;
    case 0x805F69Au: goto L_805F69A;
    case 0x805F69Cu: goto L_805F69C;
    case 0x805F69Eu: goto L_805F69E;
    case 0x805F6A0u: goto L_805F6A0;
    case 0x805F6A2u: goto L_805F6A2;
    case 0x805F6A4u: goto L_805F6A4;
    case 0x805F6A6u: goto L_805F6A6;
    case 0x805F6A8u: goto L_805F6A8;
    case 0x805F6AAu: goto L_805F6AA;
    case 0x805F6ACu: goto L_805F6AC;
    case 0x805F6AEu: goto L_805F6AE;
    case 0x805F6B0u: goto L_805F6B0;
    case 0x805F6B2u: goto L_805F6B2;
    case 0x805F6B4u: goto L_805F6B4;
    case 0x805F6B6u: goto L_805F6B6;
    case 0x805F6B8u: goto L_805F6B8;
    case 0x805F6BAu: goto L_805F6BA;
    case 0x805F6BCu: goto L_805F6BC;
    case 0x805F6BEu: goto L_805F6BE;
    case 0x805F6C0u: goto L_805F6C0;
    case 0x805F6C2u: goto L_805F6C2;
    case 0x805F6C4u: goto L_805F6C4;
    case 0x805F6C6u: goto L_805F6C6;
    case 0x805F6C8u: goto L_805F6C8;
    case 0x805F6CAu: goto L_805F6CA;
    case 0x805F6CCu: goto L_805F6CC;
    case 0x805F6CEu: goto L_805F6CE;
    case 0x805F6D0u: goto L_805F6D0;
    case 0x805F6D2u: goto L_805F6D2;
    case 0x805F6D4u: goto L_805F6D4;
    case 0x805F6D6u: goto L_805F6D6;
    case 0x805F6D8u: goto L_805F6D8;
    case 0x805F6DAu: goto L_805F6DA;
    case 0x805F6DCu: goto L_805F6DC;
    case 0x805F6DEu: goto L_805F6DE;
    case 0x805F6E0u: goto L_805F6E0;
    case 0x805F6E2u: goto L_805F6E2;
    case 0x805F6E4u: goto L_805F6E4;
    case 0x805F6E6u: goto L_805F6E6;
    case 0x805F6E8u: goto L_805F6E8;
    case 0x805F6EAu: goto L_805F6EA;
    case 0x805F6ECu: goto L_805F6EC;
    default: goto bad;
    }
L_805F670: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805F672: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805F674: cyc -= 2; r4 = 0x3001160u;
L_805F676: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F678: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805F67A: cyc -= 2; r14 = 0x806E67Eu;
L_805F67C: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x805F67Fu; pc = t & ~1u; goto out; }
L_805F67E: cyc -= 2; r0 = rd8(r5 + 12);
L_805F680: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805F682: cyc -= 2; w8(r5 + 12, r0);
L_805F684: cyc -= 2; r1 = rd8(r5 + 24);
L_805F686: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805F688: cyc -= 2; SUBS(r0, 0u, r0);
L_805F68A: cyc -= 2; r0 &= r1; NZ(r0);
L_805F68C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805F68E: cyc -= 2; r0 |= r1; NZ(r0);
L_805F690: cyc -= 2; w8(r5 + 24, r0);
L_805F692: cyc -= 2; ADDS(r4, r4, 0x3Cu);
L_805F694: cyc -= 2; r0 = rd8(r4 + 0);
L_805F696: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805F698: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805F69A: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_805F69C: cyc -= 2; w8(r1 + 0, r0);
L_805F69E: cyc -= 2; r0 = 0x8109224u;
L_805F6A0: cyc -= 2; w32(r5 + 72, r0);
L_805F6A2: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_805F6A4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805F6A6: cyc -= 2; w16(r5 + 36, r0);
L_805F6A8: cyc -= 2; r1 = rd8(r5 + 20);
L_805F6AA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_805F6AC: cyc -= 2; r0 &= r1; NZ(r0);
L_805F6AE: cyc -= 2; w8(r5 + 20, r0);
L_805F6B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F6B2: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805F6B4: cyc -= 2; r0 = rd8(r0 + 0);
L_805F6B6: cyc -= 2; CMP(r0, 0x2u);
L_805F6B8: cyc -= 2; if (!fz) goto L_805F6BE;
L_805F6BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F6BC: cyc -= 2; w8(r5 + 11, r0);
L_805F6BE: cyc -= 2; r1 = rd8(r5 + 20);
L_805F6C0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805F6C2: cyc -= 2; w8(r5 + 21, r0);
L_805F6C4: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_805F6C6: cyc -= 2; w32(r5 + 108, r0);
L_805F6C8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_805F6CA: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
L_805F6CC: cyc -= 2; ADDS(r1, r1, 0xCu);
L_805F6CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F6D0: cyc -= 2; r14 = 0x80036D4u;
L_805F6D2: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x805F6D5u; pc = t & ~1u; goto out; }
L_805F6D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F6D6: cyc -= 2; r14 = 0x80166DAu;
L_805F6D8: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x805F6DBu; pc = t & ~1u; goto out; }
L_805F6DA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F6DC: cyc -= 2; r14 = 0x806E6E0u;
L_805F6DE: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x805F6E1u; pc = t & ~1u; goto out; }
L_805F6E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F6E2: cyc -= 2; r14 = 0x805F6E6u;
L_805F6E4: cyc -= 2; { u32 t = r14 + 22; r14 = 0x805F6E7u; pc = t & ~1u; goto out; }
L_805F6E6: cyc -= 2; r0 = 0x13Fu;
L_805F6E8: cyc -= 2; r14 = 0x80A26ECu;
L_805F6EA: cyc -= 2; { u32 t = r14 + 916; r14 = 0x805F6EDu; pc = t & ~1u; goto out; }
L_805F6EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F6EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4645(void)
{
    REGS();
    switch (pc) {
    case 0x805F6FCu: goto L_805F6FC;
    case 0x805F6FEu: goto L_805F6FE;
    case 0x805F700u: goto L_805F700;
    case 0x805F702u: goto L_805F702;
    case 0x805F704u: goto L_805F704;
    case 0x805F706u: goto L_805F706;
    case 0x805F708u: goto L_805F708;
    case 0x805F70Au: goto L_805F70A;
    case 0x805F70Cu: goto L_805F70C;
    case 0x805F70Eu: goto L_805F70E;
    case 0x805F710u: goto L_805F710;
    case 0x805F712u: goto L_805F712;
    case 0x805F714u: goto L_805F714;
    case 0x805F716u: goto L_805F716;
    case 0x805F718u: goto L_805F718;
    case 0x805F71Au: goto L_805F71A;
    case 0x805F71Cu: goto L_805F71C;
    case 0x805F71Eu: goto L_805F71E;
    case 0x805F720u: goto L_805F720;
    case 0x805F722u: goto L_805F722;
    case 0x805F724u: goto L_805F724;
    case 0x805F726u: goto L_805F726;
    case 0x805F728u: goto L_805F728;
    case 0x805F72Au: goto L_805F72A;
    case 0x805F72Cu: goto L_805F72C;
    case 0x805F72Eu: goto L_805F72E;
    case 0x805F730u: goto L_805F730;
    case 0x805F732u: goto L_805F732;
    case 0x805F734u: goto L_805F734;
    case 0x805F736u: goto L_805F736;
    case 0x805F738u: goto L_805F738;
    case 0x805F73Au: goto L_805F73A;
    case 0x805F73Cu: goto L_805F73C;
    case 0x805F73Eu: goto L_805F73E;
    case 0x805F740u: goto L_805F740;
    case 0x805F742u: goto L_805F742;
    case 0x805F744u: goto L_805F744;
    case 0x805F746u: goto L_805F746;
    case 0x805F748u: goto L_805F748;
    case 0x805F74Au: goto L_805F74A;
    case 0x805F74Cu: goto L_805F74C;
    case 0x805F74Eu: goto L_805F74E;
    case 0x805F750u: goto L_805F750;
    case 0x805F752u: goto L_805F752;
    case 0x805F754u: goto L_805F754;
    case 0x805F756u: goto L_805F756;
    case 0x805F758u: goto L_805F758;
    case 0x805F75Au: goto L_805F75A;
    case 0x805F75Cu: goto L_805F75C;
    case 0x805F75Eu: goto L_805F75E;
    case 0x805F760u: goto L_805F760;
    case 0x805F762u: goto L_805F762;
    case 0x805F764u: goto L_805F764;
    case 0x805F766u: goto L_805F766;
    case 0x805F768u: goto L_805F768;
    case 0x805F76Au: goto L_805F76A;
    case 0x805F76Cu: goto L_805F76C;
    case 0x805F76Eu: goto L_805F76E;
    case 0x805F770u: goto L_805F770;
    case 0x805F772u: goto L_805F772;
    case 0x805F774u: goto L_805F774;
    case 0x805F776u: goto L_805F776;
    case 0x805F778u: goto L_805F778;
    case 0x805F77Au: goto L_805F77A;
    case 0x805F77Cu: goto L_805F77C;
    case 0x805F77Eu: goto L_805F77E;
    case 0x805F780u: goto L_805F780;
    case 0x805F782u: goto L_805F782;
    case 0x805F784u: goto L_805F784;
    case 0x805F786u: goto L_805F786;
    case 0x805F788u: goto L_805F788;
    case 0x805F78Au: goto L_805F78A;
    case 0x805F78Cu: goto L_805F78C;
    case 0x805F78Eu: goto L_805F78E;
    case 0x805F790u: goto L_805F790;
    case 0x805F792u: goto L_805F792;
    case 0x805F794u: goto L_805F794;
    case 0x805F796u: goto L_805F796;
    default: goto bad;
    }
L_805F6FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805F6FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F700: cyc -= 2; r0 = ldr32(r4 + 108);
L_805F702: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805F704: cyc -= 2; w32(r4 + 108, r0);
L_805F706: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805F708: cyc -= 2; SUBS(r1, 0u, r1);
L_805F70A: cyc -= 2; CMP(r0, r1);
L_805F70C: cyc -= 2; if (fz) { pc = 0x805F7A4u; goto out; }
L_805F70E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F710: cyc -= 2; r14 = 0x8003714u;
L_805F712: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x805F715u; pc = t & ~1u; goto out; }
L_805F714: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F716: cyc -= 2; r14 = 0x806E71Au;
L_805F718: cyc -= 2; { u32 t = r14 + 2498; r14 = 0x805F71Bu; pc = t & ~1u; goto out; }
L_805F71A: cyc -= 2; r0 = rd8(r4 + 14);
L_805F71C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805F71E: cyc -= 2; w8(r4 + 14, r0);
L_805F720: cyc -= 2; r0 = rd8(r4 + 11);
L_805F722: cyc -= 2; CMP(r0, 0x0u);
L_805F724: cyc -= 2; if (!fz) goto L_805F72C;
L_805F726: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F728: cyc -= 2; r14 = 0x800372Cu;
L_805F72A: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x805F72Du; pc = t & ~1u; goto out; }
L_805F72C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_805F72E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805F730: cyc -= 2; r2 = 0x3000BF0u;
L_805F732: cyc -= 2; r1 = ldr16(r2 + 6);
L_805F734: cyc -= 2; SUBS(r0, r0, r1);
L_805F736: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_805F738: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_805F73A: cyc -= 2; r0 &= r3; NZ(r0);
L_805F73C: cyc -= 2; r5 = 0x32u; NZ(r5);
L_805F73E: cyc -= 2; r1 = ldrsh(r4 + r5);
L_805F740: cyc -= 2; r2 = ldr16(r2 + 8);
L_805F742: cyc -= 2; SUBS(r1, r1, r2);
L_805F744: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_805F746: cyc -= 2; r1 &= r3; NZ(r1);
L_805F748: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_805F74A: cyc -= 2; r0 |= r1; NZ(r0);
L_805F74C: cyc -= 2; r1 = 0x3001160u;
L_805F74E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805F750: cyc -= 2; r1 = rd8(r1 + 0);
L_805F752: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805F754: cyc -= 2; r14 = 0x7FFF758u;
L_805F756: cyc -= 2; { u32 t = r14 + 3040; r14 = 0x805F759u; pc = t & ~1u; goto out; }
L_805F758: cyc -= 2; CMP(r0, 0x0u);
L_805F75A: cyc -= 2; if (!fz) goto L_805F77E;
L_805F75C: cyc -= 2; r1 = 0x8003EDCu;
L_805F75E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_805F760: cyc -= 2; r2 = ldrsh(r4 + r0);
L_805F762: cyc -= 2; r5 = 0x32u; NZ(r5);
L_805F764: cyc -= 2; r3 = ldrsh(r4 + r5);
L_805F766: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F768: cyc -= 2; r14 = 0x800376Cu;
L_805F76A: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x805F76Du; pc = t & ~1u; goto out; }
L_805F76C: cyc -= 2; CMP(r0, 0x0u);
L_805F76E: cyc -= 2; if (fz) goto L_805F77E;
L_805F770: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F772: cyc -= 2; r1 = 0x19u; NZ(r1);
L_805F774: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805F776: cyc -= 2; r14 = 0x80A177Au;
L_805F778: cyc -= 2; { u32 t = r14 + 2638; r14 = 0x805F77Bu; pc = t & ~1u; goto out; }
L_805F77A: cyc -= 2; r14 = 0x805D77Eu;
L_805F77C: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x805F77Fu; pc = t & ~1u; goto out; }
L_805F77E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F780: cyc -= 2; ADDS(r0, r0, 0x41u);
L_805F782: cyc -= 2; r0 = rd8(r0 + 0);
L_805F784: cyc -= 2; CMP(r0, 0x0u);
L_805F786: cyc -= 2; if (fz) { pc = 0x805F7A8u; goto out; }
L_805F788: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F78A: cyc -= 2; r1 = 0x19u; NZ(r1);
L_805F78C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805F78E: cyc -= 2; r14 = 0x80A1792u;
L_805F790: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x805F793u; pc = t & ~1u; goto out; }
L_805F792: cyc -= 2; r14 = 0x805D796u;
L_805F794: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x805F797u; pc = t & ~1u; goto out; }
L_805F796: cyc -= 2; { pc = 0x805F7A8u; goto out; }
    pc = 0x805F798u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4646(void)
{
    REGS();
    switch (pc) {
    case 0x805F7A4u: goto L_805F7A4;
    case 0x805F7A6u: goto L_805F7A6;
    case 0x805F7A8u: goto L_805F7A8;
    default: goto bad;
    }
L_805F7A4: cyc -= 2; r14 = 0x805D7A8u;
L_805F7A6: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x805F7A9u; pc = t & ~1u; goto out; }
L_805F7A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F7AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4647(void)
{
    REGS();
    switch (pc) {
    case 0x805F7ACu: goto L_805F7AC;
    case 0x805F7AEu: goto L_805F7AE;
    case 0x805F7B0u: goto L_805F7B0;
    case 0x805F7B2u: goto L_805F7B2;
    case 0x805F7B4u: goto L_805F7B4;
    case 0x805F7B6u: goto L_805F7B6;
    case 0x805F7B8u: goto L_805F7B8;
    case 0x805F7BAu: goto L_805F7BA;
    case 0x805F7BCu: goto L_805F7BC;
    case 0x805F7BEu: goto L_805F7BE;
    case 0x805F7C0u: goto L_805F7C0;
    case 0x805F7C2u: goto L_805F7C2;
    case 0x805F7C4u: goto L_805F7C4;
    case 0x805F7C6u: goto L_805F7C6;
    case 0x805F7C8u: goto L_805F7C8;
    case 0x805F7CAu: goto L_805F7CA;
    case 0x805F7CCu: goto L_805F7CC;
    case 0x805F7CEu: goto L_805F7CE;
    case 0x805F7D0u: goto L_805F7D0;
    case 0x805F7D2u: goto L_805F7D2;
    case 0x805F7D4u: goto L_805F7D4;
    case 0x805F7D6u: goto L_805F7D6;
    case 0x805F7D8u: goto L_805F7D8;
    case 0x805F7DAu: goto L_805F7DA;
    case 0x805F7DCu: goto L_805F7DC;
    case 0x805F7DEu: goto L_805F7DE;
    case 0x805F7E0u: goto L_805F7E0;
    case 0x805F7E2u: goto L_805F7E2;
    case 0x805F7E4u: goto L_805F7E4;
    case 0x805F7E6u: goto L_805F7E6;
    case 0x805F7E8u: goto L_805F7E8;
    case 0x805F7EAu: goto L_805F7EA;
    case 0x805F7ECu: goto L_805F7EC;
    case 0x805F7EEu: goto L_805F7EE;
    case 0x805F7F0u: goto L_805F7F0;
    case 0x805F7F2u: goto L_805F7F2;
    case 0x805F7F4u: goto L_805F7F4;
    case 0x805F7F6u: goto L_805F7F6;
    case 0x805F7F8u: goto L_805F7F8;
    case 0x805F7FAu: goto L_805F7FA;
    case 0x805F7FCu: goto L_805F7FC;
    case 0x805F7FEu: goto L_805F7FE;
    case 0x805F800u: goto L_805F800;
    case 0x805F802u: goto L_805F802;
    case 0x805F804u: goto L_805F804;
    case 0x805F806u: goto L_805F806;
    case 0x805F808u: goto L_805F808;
    case 0x805F80Au: goto L_805F80A;
    case 0x805F80Cu: goto L_805F80C;
    case 0x805F80Eu: goto L_805F80E;
    case 0x805F810u: goto L_805F810;
    case 0x805F812u: goto L_805F812;
    case 0x805F814u: goto L_805F814;
    case 0x805F816u: goto L_805F816;
    case 0x805F818u: goto L_805F818;
    case 0x805F81Au: goto L_805F81A;
    case 0x805F81Cu: goto L_805F81C;
    case 0x805F81Eu: goto L_805F81E;
    case 0x805F820u: goto L_805F820;
    case 0x805F822u: goto L_805F822;
    case 0x805F824u: goto L_805F824;
    case 0x805F826u: goto L_805F826;
    default: goto bad;
    }
L_805F7AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805F7AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F7B0: cyc -= 2; r0 = rd8(r4 + 12);
L_805F7B2: cyc -= 2; CMP(r0, 0x1u);
L_805F7B4: cyc -= 2; if (fz) goto L_805F7FA;
L_805F7B6: cyc -= 2; CMP(r0, 0x1u);
L_805F7B8: cyc -= 2; if (!fz && fn == fv) goto L_805F7C0;
L_805F7BA: cyc -= 2; CMP(r0, 0x0u);
L_805F7BC: cyc -= 2; if (fz) goto L_805F7C6;
L_805F7BE: cyc -= 2; { pc = 0x805F844u; goto out; }
L_805F7C0: cyc -= 2; CMP(r0, 0x2u);
L_805F7C2: cyc -= 2; if (fz) { pc = 0x805F836u; goto out; }
L_805F7C4: cyc -= 2; { pc = 0x805F844u; goto out; }
L_805F7C6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805F7C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F7CA: cyc -= 2; w8(r4 + 12, r0);
L_805F7CC: cyc -= 2; r1 = rd8(r4 + 24);
L_805F7CE: cyc -= 2; SUBS(r0, r0, 0x5u);
L_805F7D0: cyc -= 2; r0 &= r1; NZ(r0);
L_805F7D2: cyc -= 2; r0 |= r2; NZ(r0);
L_805F7D4: cyc -= 2; w8(r4 + 24, r0);
L_805F7D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F7D8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805F7DA: cyc -= 2; r14 = 0x805D7DEu;
L_805F7DC: cyc -= 2; { u32 t = r14 + 1610; r14 = 0x805F7DFu; pc = t & ~1u; goto out; }
L_805F7DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F7E0: cyc -= 2; r14 = 0x801E7E4u;
L_805F7E2: cyc -= 2; { u32 t = r14 + 440; r14 = 0x805F7E5u; pc = t & ~1u; goto out; }
L_805F7E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805F7E6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_805F7E8: cyc -= 2; w8(r1 + 0, r0);
L_805F7EA: cyc -= 2; r1 = rd8(r1 + 0);
L_805F7EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F7EE: cyc -= 2; r14 = 0x80777F2u;
L_805F7F0: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x805F7F3u; pc = t & ~1u; goto out; }
L_805F7F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F7F4: cyc -= 2; r14 = 0x807C7F8u;
L_805F7F6: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x805F7F9u; pc = t & ~1u; goto out; }
L_805F7F8: cyc -= 2; { pc = 0x805F844u; goto out; }
L_805F7FA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805F7FC: cyc -= 2; ADDS(r2, r2, 0x39u);
L_805F7FE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805F800: cyc -= 2; r1 = ldrsb(r2 + r1);
L_805F802: cyc -= 2; CMP(r1, 0x2u);
L_805F804: cyc -= 2; if (!fz) { pc = 0x805F82Cu; goto out; }
L_805F806: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F808: cyc -= 2; w8(r4 + 12, r1);
L_805F80A: cyc -= 2; w8(r2 + 0, r0);
L_805F80C: cyc -= 2; r1 = 0x3001160u;
L_805F80E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F810: cyc -= 2; r14 = 0x8003814u;
L_805F812: cyc -= 2; { u32 t = r14 + 3656; r14 = 0x805F815u; pc = t & ~1u; goto out; }
L_805F814: cyc -= 2; r14 = 0x806E818u;
L_805F816: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x805F819u; pc = t & ~1u; goto out; }
L_805F818: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805F81A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F81C: cyc -= 2; r14 = 0x8003820u;
L_805F81E: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x805F821u; pc = t & ~1u; goto out; }
L_805F820: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F822: cyc -= 2; r14 = 0x806E826u;
L_805F824: cyc -= 2; { u32 t = r14 + 818; r14 = 0x805F827u; pc = t & ~1u; goto out; }
L_805F826: cyc -= 2; { pc = 0x805F844u; goto out; }
    pc = 0x805F828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4648(void)
{
    REGS();
    switch (pc) {
    case 0x805F82Cu: goto L_805F82C;
    case 0x805F82Eu: goto L_805F82E;
    case 0x805F830u: goto L_805F830;
    case 0x805F832u: goto L_805F832;
    case 0x805F834u: goto L_805F834;
    case 0x805F836u: goto L_805F836;
    case 0x805F838u: goto L_805F838;
    case 0x805F83Au: goto L_805F83A;
    case 0x805F83Cu: goto L_805F83C;
    case 0x805F83Eu: goto L_805F83E;
    case 0x805F840u: goto L_805F840;
    case 0x805F842u: goto L_805F842;
    case 0x805F844u: goto L_805F844;
    default: goto bad;
    }
L_805F82C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F82E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805F830: cyc -= 2; r14 = 0x807C834u;
L_805F832: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x805F835u; pc = t & ~1u; goto out; }
L_805F834: cyc -= 2; goto L_805F844;
L_805F836: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F838: cyc -= 2; r14 = 0x806E83Cu;
L_805F83A: cyc -= 2; { u32 t = r14 + 844; r14 = 0x805F83Du; pc = t & ~1u; goto out; }
L_805F83C: cyc -= 2; CMP(r0, 0x0u);
L_805F83E: cyc -= 2; if (fz) goto L_805F844;
L_805F840: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F842: cyc -= 2; w8(r4 + 12, r0);
L_805F844: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F846u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4649(void)
{
    REGS();
    switch (pc) {
    case 0x805F848u: goto L_805F848;
    case 0x805F84Au: goto L_805F84A;
    case 0x805F84Cu: goto L_805F84C;
    case 0x805F84Eu: goto L_805F84E;
    case 0x805F850u: goto L_805F850;
    case 0x805F852u: goto L_805F852;
    case 0x805F854u: goto L_805F854;
    case 0x805F856u: goto L_805F856;
    case 0x805F858u: goto L_805F858;
    case 0x805F85Au: goto L_805F85A;
    case 0x805F85Cu: goto L_805F85C;
    case 0x805F85Eu: goto L_805F85E;
    case 0x805F860u: goto L_805F860;
    case 0x805F862u: goto L_805F862;
    case 0x805F864u: goto L_805F864;
    case 0x805F866u: goto L_805F866;
    case 0x805F868u: goto L_805F868;
    case 0x805F86Au: goto L_805F86A;
    case 0x805F86Cu: goto L_805F86C;
    case 0x805F86Eu: goto L_805F86E;
    case 0x805F870u: goto L_805F870;
    case 0x805F872u: goto L_805F872;
    case 0x805F874u: goto L_805F874;
    case 0x805F876u: goto L_805F876;
    case 0x805F878u: goto L_805F878;
    case 0x805F87Au: goto L_805F87A;
    case 0x805F87Cu: goto L_805F87C;
    default: goto bad;
    }
L_805F848: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805F84A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F84C: cyc -= 2; r0 = rd8(r4 + 12);
L_805F84E: cyc -= 2; CMP(r0, 0x0u);
L_805F850: cyc -= 2; if (!fz) goto L_805F876;
L_805F852: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805F854: cyc -= 2; w8(r4 + 12, r0);
L_805F856: cyc -= 2; r1 = rd8(r4 + 24);
L_805F858: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805F85A: cyc -= 2; SUBS(r0, 0u, r0);
L_805F85C: cyc -= 2; r0 &= r1; NZ(r0);
L_805F85E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805F860: cyc -= 2; r0 |= r1; NZ(r0);
L_805F862: cyc -= 2; w8(r4 + 24, r0);
L_805F864: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F866: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805F868: cyc -= 2; r14 = 0x805D86Cu;
L_805F86A: cyc -= 2; { u32 t = r14 + 1468; r14 = 0x805F86Du; pc = t & ~1u; goto out; }
L_805F86C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F86E: cyc -= 2; r1 = 0xAu; NZ(r1);
L_805F870: cyc -= 2; r14 = 0x8003874u;
L_805F872: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x805F875u; pc = t & ~1u; goto out; }
L_805F874: cyc -= 2; goto L_805F87C;
L_805F876: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F878: cyc -= 2; r14 = 0x800387Cu;
L_805F87A: cyc -= 2; { u32 t = r14 + 2772; r14 = 0x805F87Du; pc = t & ~1u; goto out; }
L_805F87C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F87Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4650(void)
{
    REGS();
    switch (pc) {
    case 0x805F880u: goto L_805F880;
    case 0x805F882u: goto L_805F882;
    case 0x805F884u: goto L_805F884;
    case 0x805F886u: goto L_805F886;
    case 0x805F888u: goto L_805F888;
    case 0x805F88Au: goto L_805F88A;
    case 0x805F88Cu: goto L_805F88C;
    case 0x805F88Eu: goto L_805F88E;
    case 0x805F890u: goto L_805F890;
    default: goto bad;
    }
L_805F880: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805F882: cyc -= 2; r2 = 0x8109310u;
L_805F884: cyc -= 2; r1 = rd8(r0 + 12);
L_805F886: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805F888: cyc -= 2; ADDS(r1, r1, r2);
L_805F88A: cyc -= 2; r1 = ldr32(r1 + 0);
L_805F88C: cyc -= 2; r14 = 0x8000890u;
L_805F88E: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x805F891u; pc = t & ~1u; goto out; }
L_805F890: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4651(void)
{
    REGS();
    switch (pc) {
    case 0x805F898u: goto L_805F898;
    case 0x805F89Au: goto L_805F89A;
    case 0x805F89Cu: goto L_805F89C;
    case 0x805F89Eu: goto L_805F89E;
    case 0x805F8A0u: goto L_805F8A0;
    case 0x805F8A2u: goto L_805F8A2;
    case 0x805F8A4u: goto L_805F8A4;
    case 0x805F8A6u: goto L_805F8A6;
    case 0x805F8A8u: goto L_805F8A8;
    case 0x805F8AAu: goto L_805F8AA;
    case 0x805F8ACu: goto L_805F8AC;
    case 0x805F8AEu: goto L_805F8AE;
    case 0x805F8B0u: goto L_805F8B0;
    case 0x805F8B2u: goto L_805F8B2;
    case 0x805F8B4u: goto L_805F8B4;
    case 0x805F8B6u: goto L_805F8B6;
    case 0x805F8B8u: goto L_805F8B8;
    case 0x805F8BAu: goto L_805F8BA;
    case 0x805F8BCu: goto L_805F8BC;
    case 0x805F8BEu: goto L_805F8BE;
    case 0x805F8C0u: goto L_805F8C0;
    case 0x805F8C2u: goto L_805F8C2;
    case 0x805F8C4u: goto L_805F8C4;
    case 0x805F8C6u: goto L_805F8C6;
    case 0x805F8C8u: goto L_805F8C8;
    case 0x805F8CAu: goto L_805F8CA;
    case 0x805F8CCu: goto L_805F8CC;
    case 0x805F8CEu: goto L_805F8CE;
    default: goto bad;
    }
L_805F898: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805F89A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F89C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805F89E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F8A0: cyc -= 2; w8(r4 + 12, r0);
L_805F8A2: cyc -= 2; r1 = rd8(r4 + 24);
L_805F8A4: cyc -= 2; SUBS(r0, r0, 0x5u);
L_805F8A6: cyc -= 2; r0 &= r1; NZ(r0);
L_805F8A8: cyc -= 2; r0 |= r2; NZ(r0);
L_805F8AA: cyc -= 2; w8(r4 + 24, r0);
L_805F8AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F8AE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805F8B0: cyc -= 2; r14 = 0x805D8B4u;
L_805F8B2: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x805F8B5u; pc = t & ~1u; goto out; }
L_805F8B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F8B6: cyc -= 2; r14 = 0x801E8BAu;
L_805F8B8: cyc -= 2; { u32 t = r14 + 226; r14 = 0x805F8BBu; pc = t & ~1u; goto out; }
L_805F8BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805F8BC: cyc -= 2; ADDS(r1, r1, 0x68u);
L_805F8BE: cyc -= 2; w8(r1 + 0, r0);
L_805F8C0: cyc -= 2; r1 = rd8(r1 + 0);
L_805F8C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F8C4: cyc -= 2; r14 = 0x80778C8u;
L_805F8C6: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x805F8C9u; pc = t & ~1u; goto out; }
L_805F8C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F8CA: cyc -= 2; r14 = 0x807C8CEu;
L_805F8CC: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x805F8CFu; pc = t & ~1u; goto out; }
L_805F8CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F8D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4652(void)
{
    REGS();
    switch (pc) {
    case 0x805F8D0u: goto L_805F8D0;
    case 0x805F8D2u: goto L_805F8D2;
    case 0x805F8D4u: goto L_805F8D4;
    case 0x805F8D6u: goto L_805F8D6;
    case 0x805F8D8u: goto L_805F8D8;
    case 0x805F8DAu: goto L_805F8DA;
    case 0x805F8DCu: goto L_805F8DC;
    case 0x805F8DEu: goto L_805F8DE;
    case 0x805F8E0u: goto L_805F8E0;
    case 0x805F8E2u: goto L_805F8E2;
    case 0x805F8E4u: goto L_805F8E4;
    case 0x805F8E6u: goto L_805F8E6;
    case 0x805F8E8u: goto L_805F8E8;
    case 0x805F8EAu: goto L_805F8EA;
    case 0x805F8ECu: goto L_805F8EC;
    case 0x805F8EEu: goto L_805F8EE;
    case 0x805F8F0u: goto L_805F8F0;
    case 0x805F8F2u: goto L_805F8F2;
    case 0x805F8F4u: goto L_805F8F4;
    case 0x805F8F6u: goto L_805F8F6;
    case 0x805F8F8u: goto L_805F8F8;
    case 0x805F8FAu: goto L_805F8FA;
    case 0x805F8FCu: goto L_805F8FC;
    case 0x805F8FEu: goto L_805F8FE;
    case 0x805F900u: goto L_805F900;
    default: goto bad;
    }
L_805F8D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805F8D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805F8D4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_805F8D6: cyc -= 2; ADDS(r2, r2, 0x39u);
L_805F8D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805F8DA: cyc -= 2; r1 = ldrsb(r2 + r1);
L_805F8DC: cyc -= 2; CMP(r1, 0x2u);
L_805F8DE: cyc -= 2; if (!fz) { pc = 0x805F908u; goto out; }
L_805F8E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F8E2: cyc -= 2; w8(r5 + 12, r1);
L_805F8E4: cyc -= 2; w8(r2 + 0, r0);
L_805F8E6: cyc -= 2; r1 = 0x3001160u;
L_805F8E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F8EA: cyc -= 2; r14 = 0x80038EEu;
L_805F8EC: cyc -= 2; { u32 t = r14 + 3438; r14 = 0x805F8EFu; pc = t & ~1u; goto out; }
L_805F8EE: cyc -= 2; r14 = 0x806E8F2u;
L_805F8F0: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x805F8F3u; pc = t & ~1u; goto out; }
L_805F8F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805F8F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F8F6: cyc -= 2; r14 = 0x80038FAu;
L_805F8F8: cyc -= 2; { u32 t = r14 + 2634; r14 = 0x805F8FBu; pc = t & ~1u; goto out; }
L_805F8FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F8FC: cyc -= 2; r14 = 0x806E900u;
L_805F8FE: cyc -= 2; { u32 t = r14 + 600; r14 = 0x805F901u; pc = t & ~1u; goto out; }
L_805F900: cyc -= 2; { pc = 0x805F99Cu; goto out; }
    pc = 0x805F902u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4653(void)
{
    REGS();
    switch (pc) {
    case 0x805F908u: goto L_805F908;
    case 0x805F90Au: goto L_805F90A;
    case 0x805F90Cu: goto L_805F90C;
    case 0x805F90Eu: goto L_805F90E;
    case 0x805F910u: goto L_805F910;
    case 0x805F912u: goto L_805F912;
    case 0x805F914u: goto L_805F914;
    case 0x805F916u: goto L_805F916;
    case 0x805F918u: goto L_805F918;
    case 0x805F91Au: goto L_805F91A;
    case 0x805F91Cu: goto L_805F91C;
    case 0x805F91Eu: goto L_805F91E;
    case 0x805F920u: goto L_805F920;
    case 0x805F922u: goto L_805F922;
    case 0x805F924u: goto L_805F924;
    case 0x805F926u: goto L_805F926;
    case 0x805F928u: goto L_805F928;
    case 0x805F92Au: goto L_805F92A;
    case 0x805F92Cu: goto L_805F92C;
    case 0x805F92Eu: goto L_805F92E;
    case 0x805F930u: goto L_805F930;
    case 0x805F932u: goto L_805F932;
    case 0x805F934u: goto L_805F934;
    case 0x805F936u: goto L_805F936;
    case 0x805F938u: goto L_805F938;
    case 0x805F93Au: goto L_805F93A;
    case 0x805F93Cu: goto L_805F93C;
    case 0x805F93Eu: goto L_805F93E;
    case 0x805F940u: goto L_805F940;
    case 0x805F942u: goto L_805F942;
    case 0x805F944u: goto L_805F944;
    case 0x805F946u: goto L_805F946;
    case 0x805F948u: goto L_805F948;
    case 0x805F94Au: goto L_805F94A;
    case 0x805F94Cu: goto L_805F94C;
    case 0x805F94Eu: goto L_805F94E;
    case 0x805F950u: goto L_805F950;
    case 0x805F952u: goto L_805F952;
    case 0x805F954u: goto L_805F954;
    case 0x805F956u: goto L_805F956;
    case 0x805F958u: goto L_805F958;
    case 0x805F95Au: goto L_805F95A;
    case 0x805F95Cu: goto L_805F95C;
    case 0x805F95Eu: goto L_805F95E;
    case 0x805F960u: goto L_805F960;
    case 0x805F962u: goto L_805F962;
    case 0x805F964u: goto L_805F964;
    case 0x805F966u: goto L_805F966;
    case 0x805F968u: goto L_805F968;
    case 0x805F96Au: goto L_805F96A;
    case 0x805F96Cu: goto L_805F96C;
    case 0x805F96Eu: goto L_805F96E;
    case 0x805F970u: goto L_805F970;
    case 0x805F972u: goto L_805F972;
    case 0x805F974u: goto L_805F974;
    case 0x805F976u: goto L_805F976;
    case 0x805F978u: goto L_805F978;
    case 0x805F97Au: goto L_805F97A;
    case 0x805F97Cu: goto L_805F97C;
    case 0x805F97Eu: goto L_805F97E;
    case 0x805F980u: goto L_805F980;
    case 0x805F982u: goto L_805F982;
    case 0x805F984u: goto L_805F984;
    case 0x805F986u: goto L_805F986;
    case 0x805F988u: goto L_805F988;
    case 0x805F98Au: goto L_805F98A;
    case 0x805F98Cu: goto L_805F98C;
    case 0x805F98Eu: goto L_805F98E;
    case 0x805F990u: goto L_805F990;
    case 0x805F992u: goto L_805F992;
    case 0x805F994u: goto L_805F994;
    case 0x805F996u: goto L_805F996;
    case 0x805F998u: goto L_805F998;
    case 0x805F99Au: goto L_805F99A;
    case 0x805F99Cu: goto L_805F99C;
    default: goto bad;
    }
L_805F908: cyc -= 2; ADDS(r4, r5, 0x0u);
L_805F90A: cyc -= 2; ADDS(r4, r4, 0x84u);
L_805F90C: cyc -= 2; r1 = ldr32(r4 + 0);
L_805F90E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F910: cyc -= 2; r14 = 0x807D914u;
L_805F912: cyc -= 2; { u32 t = r14 + 132; r14 = 0x805F915u; pc = t & ~1u; goto out; }
L_805F914: cyc -= 2; r1 = ldr32(r4 + 0);
L_805F916: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F918: cyc -= 2; r14 = 0x805F91Cu;
L_805F91A: cyc -= 2; { u32 t = r14 + 152; r14 = 0x805F91Du; pc = t & ~1u; goto out; }
L_805F91C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F91E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_805F920: cyc -= 2; r3 = ldr16(r0 + 0);
L_805F922: cyc -= 2; ADDS(r7, r0, 0x0u);
L_805F924: cyc -= 2; ADDS(r6, r5, 0x0u);
L_805F926: cyc -= 2; ADDS(r6, r6, 0x82u);
L_805F928: cyc -= 2; CMP(r3, 0x7u);
L_805F92A: cyc -= 2; if (fc && !fz) goto L_805F94E;
L_805F92C: cyc -= 2; r1 = ldr16(r6 + 0);
L_805F92E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F930: cyc -= 2; r0 &= r1; NZ(r0);
L_805F932: cyc -= 2; CMP(r0, 0x0u);
L_805F934: cyc -= 2; if (fz) goto L_805F942;
L_805F936: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_805F938: cyc -= 2; r1 &= r3; NZ(r1);
L_805F93A: cyc -= 2; r0 = rd8(r5 + 15);
L_805F93C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_805F93E: cyc -= 2; ADDS(r3, r1, r0);
L_805F940: cyc -= 2; goto L_805F94E;
L_805F942: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805F944: cyc -= 2; r0 &= r3; NZ(r0);
L_805F946: cyc -= 2; r2 = rd8(r5 + 20);
L_805F948: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_805F94A: cyc -= 2; ADDS(r3, r0, r1);
L_805F94C: cyc -= 2; w8(r5 + 15, r2);
L_805F94E: cyc -= 2; ADDS(r4, r5, 0x0u);
L_805F950: cyc -= 2; ADDS(r4, r4, 0x58u);
L_805F952: cyc -= 2; r0 = rd8(r4 + 0);
L_805F954: cyc -= 2; CMP(r3, r0);
L_805F956: cyc -= 2; if (fz) goto L_805F960;
L_805F958: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F95A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805F95C: cyc -= 2; r14 = 0x8003960u;
L_805F95E: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x805F961u; pc = t & ~1u; goto out; }
L_805F960: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F962: cyc -= 2; r14 = 0x8003966u;
L_805F964: cyc -= 2; { u32 t = r14 + 2538; r14 = 0x805F967u; pc = t & ~1u; goto out; }
L_805F966: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F968: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_805F96A: cyc -= 2; r1 = rd8(r0 + 0);
L_805F96C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805F96E: cyc -= 2; r0 &= r1; NZ(r0);
L_805F970: cyc -= 2; CMP(r0, 0x0u);
L_805F972: cyc -= 2; if (fz) goto L_805F98A;
L_805F974: cyc -= 2; r0 = rd8(r4 + 0);
L_805F976: cyc -= 2; CMP(r0, 0x8u);
L_805F978: cyc -= 2; if (fz) goto L_805F986;
L_805F97A: cyc -= 2; CMP(r0, 0x8u);
L_805F97C: cyc -= 2; if (fn != fv) goto L_805F98A;
L_805F97E: cyc -= 2; CMP(r0, 0xCu);
L_805F980: cyc -= 2; if (!fz && fn == fv) goto L_805F98A;
L_805F982: cyc -= 2; CMP(r0, 0xAu);
L_805F984: cyc -= 2; if (fn != fv) goto L_805F98A;
L_805F986: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F988: cyc -= 2; w16(r7 + 0, r0);
L_805F98A: cyc -= 2; r1 = ldr16(r6 + 0);
L_805F98C: cyc -= 2; r0 = ~r1; NZ(r0);
L_805F98E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805F990: cyc -= 2; r1 &= r0; NZ(r1);
L_805F992: cyc -= 2; CMP(r1, 0x2u);
L_805F994: cyc -= 2; if (!fz) goto L_805F99C;
L_805F996: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F998: cyc -= 2; r14 = 0x806D99Cu;
L_805F99A: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x805F99Du; pc = t & ~1u; goto out; }
L_805F99C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4654(void)
{
    REGS();
    switch (pc) {
    case 0x805F9A0u: goto L_805F9A0;
    case 0x805F9A2u: goto L_805F9A2;
    case 0x805F9A4u: goto L_805F9A4;
    case 0x805F9A6u: goto L_805F9A6;
    case 0x805F9A8u: goto L_805F9A8;
    case 0x805F9AAu: goto L_805F9AA;
    case 0x805F9ACu: goto L_805F9AC;
    case 0x805F9AEu: goto L_805F9AE;
    case 0x805F9B0u: goto L_805F9B0;
    default: goto bad;
    }
L_805F9A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805F9A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F9A4: cyc -= 2; r14 = 0x806E9A8u;
L_805F9A6: cyc -= 2; { u32 t = r14 + 480; r14 = 0x805F9A9u; pc = t & ~1u; goto out; }
L_805F9A8: cyc -= 2; CMP(r0, 0x0u);
L_805F9AA: cyc -= 2; if (fz) goto L_805F9B0;
L_805F9AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805F9AE: cyc -= 2; w8(r4 + 12, r0);
L_805F9B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F9B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4655(void)
{
    REGS();
    switch (pc) {
    case 0x805F9B4u: goto L_805F9B4;
    case 0x805F9B6u: goto L_805F9B6;
    case 0x805F9B8u: goto L_805F9B8;
    case 0x805F9BAu: goto L_805F9BA;
    case 0x805F9BCu: goto L_805F9BC;
    case 0x805F9BEu: goto L_805F9BE;
    case 0x805F9C0u: goto L_805F9C0;
    case 0x805F9C2u: goto L_805F9C2;
    case 0x805F9C4u: goto L_805F9C4;
    case 0x805F9C6u: goto L_805F9C6;
    case 0x805F9C8u: goto L_805F9C8;
    case 0x805F9CAu: goto L_805F9CA;
    case 0x805F9CCu: goto L_805F9CC;
    case 0x805F9CEu: goto L_805F9CE;
    case 0x805F9D0u: goto L_805F9D0;
    case 0x805F9D2u: goto L_805F9D2;
    case 0x805F9D4u: goto L_805F9D4;
    case 0x805F9D6u: goto L_805F9D6;
    case 0x805F9D8u: goto L_805F9D8;
    case 0x805F9DAu: goto L_805F9DA;
    case 0x805F9DCu: goto L_805F9DC;
    case 0x805F9DEu: goto L_805F9DE;
    case 0x805F9E0u: goto L_805F9E0;
    case 0x805F9E2u: goto L_805F9E2;
    case 0x805F9E4u: goto L_805F9E4;
    default: goto bad;
    }
L_805F9B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805F9B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F9B8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805F9BA: cyc -= 2; r0 = ldr32(r5 + 8);
L_805F9BC: cyc -= 2; r1 = 0xFFF00004u;
L_805F9BE: cyc -= 2; r1 &= r0; NZ(r1);
L_805F9C0: cyc -= 2; r0 ^= r1; NZ(r0);
L_805F9C2: cyc -= 2; w32(r5 + 8, r0);
L_805F9C4: cyc -= 2; CMP(r1, 0x0u);
L_805F9C6: cyc -= 2; if (fz) { pc = 0x805FA1Cu; goto out; }
L_805F9C8: cyc -= 2; r6 = 0x80u; NZ(r6);
L_805F9CA: cyc -= 2; { u32 v = r6; fc = (v >> 19) & 1; r6 = v << 13; NZ(r6); }
L_805F9CC: cyc -= 2; ADDS(r3, r4, 0x0u);
L_805F9CE: cyc -= 2; ADDS(r3, r3, 0x80u);
L_805F9D0: cyc -= 2; r0 = ~r1; NZ(r0);
L_805F9D2: cyc -= 2; ADDS(r2, r0, 0x1u);
L_805F9D4: cyc -= 2; r2 &= r1; NZ(r2);
L_805F9D6: cyc -= 2; r1 ^= r2; NZ(r1);
L_805F9D8: cyc -= 2; CMP(r2, r6);
L_805F9DA: cyc -= 2; if (fz) { pc = 0x805FA14u; goto out; }
L_805F9DC: cyc -= 2; CMP(r2, r6);
L_805F9DE: cyc -= 2; if (fc && !fz) { pc = 0x805F9ECu; goto out; }
L_805F9E0: cyc -= 2; CMP(r2, 0x4u);
L_805F9E2: cyc -= 2; if (fz) { pc = 0x805F9FEu; goto out; }
L_805F9E4: cyc -= 2; { pc = 0x805FA18u; goto out; }
    pc = 0x805F9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4656(void)
{
    REGS();
    switch (pc) {
    case 0x805F9ECu: goto L_805F9EC;
    case 0x805F9EEu: goto L_805F9EE;
    case 0x805F9F0u: goto L_805F9F0;
    case 0x805F9F2u: goto L_805F9F2;
    case 0x805F9F4u: goto L_805F9F4;
    case 0x805F9F6u: goto L_805F9F6;
    case 0x805F9F8u: goto L_805F9F8;
    case 0x805F9FAu: goto L_805F9FA;
    case 0x805F9FCu: goto L_805F9FC;
    case 0x805F9FEu: goto L_805F9FE;
    case 0x805FA00u: goto L_805FA00;
    case 0x805FA02u: goto L_805FA02;
    case 0x805FA04u: goto L_805FA04;
    case 0x805FA06u: goto L_805FA06;
    case 0x805FA08u: goto L_805FA08;
    case 0x805FA0Au: goto L_805FA0A;
    case 0x805FA0Cu: goto L_805FA0C;
    case 0x805FA0Eu: goto L_805FA0E;
    case 0x805FA10u: goto L_805FA10;
    case 0x805FA12u: goto L_805FA12;
    case 0x805FA14u: goto L_805FA14;
    case 0x805FA16u: goto L_805FA16;
    case 0x805FA18u: goto L_805FA18;
    case 0x805FA1Au: goto L_805FA1A;
    case 0x805FA1Cu: goto L_805FA1C;
    case 0x805FA1Eu: goto L_805FA1E;
    case 0x805FA20u: goto L_805FA20;
    case 0x805FA22u: goto L_805FA22;
    case 0x805FA24u: goto L_805FA24;
    default: goto bad;
    }
L_805F9EC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805F9EE: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_805F9F0: cyc -= 2; CMP(r2, r0);
L_805F9F2: cyc -= 2; if (fz) goto L_805FA02;
L_805F9F4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805F9F6: cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
L_805F9F8: cyc -= 2; CMP(r2, r0);
L_805F9FA: cyc -= 2; if (fz) goto L_805FA06;
L_805F9FC: cyc -= 2; goto L_805FA18;
L_805F9FE: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805FA00: cyc -= 2; goto L_805FA16;
L_805FA02: cyc -= 2; r0 = 0xAu; NZ(r0);
L_805FA04: cyc -= 2; goto L_805FA16;
L_805FA06: cyc -= 2; r0 = rd8(r4 + 20);
L_805FA08: cyc -= 2; CMP(r0, 0x2u);
L_805FA0A: cyc -= 2; if (!fz) goto L_805FA10;
L_805FA0C: cyc -= 2; r0 = 0xBu; NZ(r0);
L_805FA0E: cyc -= 2; goto L_805FA16;
L_805FA10: cyc -= 2; r0 = 0xCu; NZ(r0);
L_805FA12: cyc -= 2; goto L_805FA16;
L_805FA14: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805FA16: cyc -= 2; w16(r3 + 0, r0);
L_805FA18: cyc -= 2; CMP(r1, 0x0u);
L_805FA1A: cyc -= 2; if (!fz) { pc = 0x805F9D0u; goto out; }
L_805FA1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FA1E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805FA20: cyc -= 2; r14 = 0x807CA24u;
L_805FA22: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x805FA25u; pc = t & ~1u; goto out; }
L_805FA24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FA26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4657(void)
{
    REGS();
    switch (pc) {
    case 0x805FA28u: goto L_805FA28;
    case 0x805FA2Au: goto L_805FA2A;
    case 0x805FA2Cu: goto L_805FA2C;
    case 0x805FA2Eu: goto L_805FA2E;
    case 0x805FA30u: goto L_805FA30;
    case 0x805FA32u: goto L_805FA32;
    case 0x805FA34u: goto L_805FA34;
    case 0x805FA36u: goto L_805FA36;
    case 0x805FA38u: goto L_805FA38;
    case 0x805FA3Au: goto L_805FA3A;
    case 0x805FA3Cu: goto L_805FA3C;
    case 0x805FA3Eu: goto L_805FA3E;
    case 0x805FA40u: goto L_805FA40;
    case 0x805FA42u: goto L_805FA42;
    case 0x805FA44u: goto L_805FA44;
    case 0x805FA46u: goto L_805FA46;
    case 0x805FA48u: goto L_805FA48;
    case 0x805FA4Au: goto L_805FA4A;
    case 0x805FA4Cu: goto L_805FA4C;
    case 0x805FA4Eu: goto L_805FA4E;
    case 0x805FA50u: goto L_805FA50;
    case 0x805FA52u: goto L_805FA52;
    case 0x805FA54u: goto L_805FA54;
    case 0x805FA56u: goto L_805FA56;
    case 0x805FA58u: goto L_805FA58;
    case 0x805FA5Au: goto L_805FA5A;
    case 0x805FA5Cu: goto L_805FA5C;
    default: goto bad;
    }
L_805FA28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FA2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FA2C: cyc -= 2; r0 = rd8(r4 + 12);
L_805FA2E: cyc -= 2; CMP(r0, 0x0u);
L_805FA30: cyc -= 2; if (!fz) goto L_805FA56;
L_805FA32: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805FA34: cyc -= 2; w8(r4 + 12, r0);
L_805FA36: cyc -= 2; r1 = rd8(r4 + 24);
L_805FA38: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805FA3A: cyc -= 2; SUBS(r0, 0u, r0);
L_805FA3C: cyc -= 2; r0 &= r1; NZ(r0);
L_805FA3E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805FA40: cyc -= 2; r0 |= r1; NZ(r0);
L_805FA42: cyc -= 2; w8(r4 + 24, r0);
L_805FA44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FA46: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805FA48: cyc -= 2; r14 = 0x805DA4Cu;
L_805FA4A: cyc -= 2; { u32 t = r14 + 988; r14 = 0x805FA4Du; pc = t & ~1u; goto out; }
L_805FA4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FA4E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805FA50: cyc -= 2; r14 = 0x8003A54u;
L_805FA52: cyc -= 2; { u32 t = r14 + 2288; r14 = 0x805FA55u; pc = t & ~1u; goto out; }
L_805FA54: cyc -= 2; goto L_805FA5C;
L_805FA56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FA58: cyc -= 2; r14 = 0x8003A5Cu;
L_805FA5A: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x805FA5Du; pc = t & ~1u; goto out; }
L_805FA5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FA5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4658(void)
{
    REGS();
    switch (pc) {
    case 0x805FA60u: goto L_805FA60;
    case 0x805FA62u: goto L_805FA62;
    case 0x805FA64u: goto L_805FA64;
    case 0x805FA66u: goto L_805FA66;
    case 0x805FA68u: goto L_805FA68;
    case 0x805FA6Au: goto L_805FA6A;
    case 0x805FA6Cu: goto L_805FA6C;
    case 0x805FA6Eu: goto L_805FA6E;
    case 0x805FA70u: goto L_805FA70;
    case 0x805FA72u: goto L_805FA72;
    case 0x805FA74u: goto L_805FA74;
    case 0x805FA76u: goto L_805FA76;
    case 0x805FA78u: goto L_805FA78;
    case 0x805FA7Au: goto L_805FA7A;
    case 0x805FA7Cu: goto L_805FA7C;
    case 0x805FA7Eu: goto L_805FA7E;
    case 0x805FA80u: goto L_805FA80;
    case 0x805FA82u: goto L_805FA82;
    case 0x805FA84u: goto L_805FA84;
    case 0x805FA86u: goto L_805FA86;
    case 0x805FA88u: goto L_805FA88;
    case 0x805FA8Au: goto L_805FA8A;
    case 0x805FA8Cu: goto L_805FA8C;
    case 0x805FA8Eu: goto L_805FA8E;
    case 0x805FA90u: goto L_805FA90;
    case 0x805FA92u: goto L_805FA92;
    case 0x805FA94u: goto L_805FA94;
    case 0x805FA96u: goto L_805FA96;
    case 0x805FA98u: goto L_805FA98;
    case 0x805FA9Au: goto L_805FA9A;
    case 0x805FA9Cu: goto L_805FA9C;
    case 0x805FA9Eu: goto L_805FA9E;
    case 0x805FAA0u: goto L_805FAA0;
    case 0x805FAA2u: goto L_805FAA2;
    case 0x805FAA4u: goto L_805FAA4;
    case 0x805FAA6u: goto L_805FAA6;
    case 0x805FAA8u: goto L_805FAA8;
    case 0x805FAAAu: goto L_805FAAA;
    case 0x805FAACu: goto L_805FAAC;
    case 0x805FAAEu: goto L_805FAAE;
    case 0x805FAB0u: goto L_805FAB0;
    case 0x805FAB2u: goto L_805FAB2;
    case 0x805FAB4u: goto L_805FAB4;
    case 0x805FAB6u: goto L_805FAB6;
    case 0x805FAB8u: goto L_805FAB8;
    case 0x805FABAu: goto L_805FABA;
    case 0x805FABCu: goto L_805FABC;
    case 0x805FABEu: goto L_805FABE;
    case 0x805FAC0u: goto L_805FAC0;
    case 0x805FAC2u: goto L_805FAC2;
    default: goto bad;
    }
L_805FA60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805FA62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FA64: cyc -= 2; r5 = rd8(r4 + 12);
L_805FA66: cyc -= 2; CMP(r5, 0x1u);
L_805FA68: cyc -= 2; if (fz) { pc = 0x805FACCu; goto out; }
L_805FA6A: cyc -= 2; CMP(r5, 0x1u);
L_805FA6C: cyc -= 2; if (!fz && fn == fv) goto L_805FA74;
L_805FA6E: cyc -= 2; CMP(r5, 0x0u);
L_805FA70: cyc -= 2; if (fz) goto L_805FA7A;
L_805FA72: cyc -= 2; { pc = 0x805FB14u; goto out; }
L_805FA74: cyc -= 2; CMP(r5, 0x2u);
L_805FA76: cyc -= 2; if (fz) { pc = 0x805FB06u; goto out; }
L_805FA78: cyc -= 2; { pc = 0x805FB14u; goto out; }
L_805FA7A: cyc -= 2; r1 = 0x8109A9Cu;
L_805FA7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FA7E: cyc -= 2; r14 = 0x806EA82u;
L_805FA80: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x805FA83u; pc = t & ~1u; goto out; }
L_805FA82: cyc -= 2; CMP(r0, 0x0u);
L_805FA84: cyc -= 2; if (fz) { pc = 0x805FB14u; goto out; }
L_805FA86: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805FA88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805FA8A: cyc -= 2; w8(r4 + 12, r0);
L_805FA8C: cyc -= 2; r1 = rd8(r4 + 24);
L_805FA8E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_805FA90: cyc -= 2; r0 &= r1; NZ(r0);
L_805FA92: cyc -= 2; r0 |= r2; NZ(r0);
L_805FA94: cyc -= 2; w8(r4 + 24, r0);
L_805FA96: cyc -= 2; r0 = rd8(r4 + 14);
L_805FA98: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805FA9A: cyc -= 2; w8(r4 + 20, r0);
L_805FA9C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805FA9E: cyc -= 2; ADDS(r1, r1, 0x69u);
L_805FAA0: cyc -= 2; w8(r1 + 0, r0);
L_805FAA2: cyc -= 2; w8(r4 + 14, r5);
L_805FAA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FAA6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805FAA8: cyc -= 2; r14 = 0x805DAACu;
L_805FAAA: cyc -= 2; { u32 t = r14 + 892; r14 = 0x805FAADu; pc = t & ~1u; goto out; }
L_805FAAC: cyc -= 2; r1 = 0x810946Cu;
L_805FAAE: cyc -= 2; r0 = rd8(r4 + 11);
L_805FAB0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805FAB2: cyc -= 2; ADDS(r0, r0, r1);
L_805FAB4: cyc -= 2; r1 = ldr32(r0 + 0);
L_805FAB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FAB8: cyc -= 2; r14 = 0x807CABCu;
L_805FABA: cyc -= 2; { u32 t = r14 + 2616; r14 = 0x805FABDu; pc = t & ~1u; goto out; }
L_805FABC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FABE: cyc -= 2; r14 = 0x807CAC2u;
L_805FAC0: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x805FAC3u; pc = t & ~1u; goto out; }
L_805FAC2: cyc -= 2; { pc = 0x805FB14u; goto out; }
    pc = 0x805FAC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4659(void)
{
    REGS();
    switch (pc) {
    case 0x805FACCu: goto L_805FACC;
    case 0x805FACEu: goto L_805FACE;
    case 0x805FAD0u: goto L_805FAD0;
    case 0x805FAD2u: goto L_805FAD2;
    case 0x805FAD4u: goto L_805FAD4;
    case 0x805FAD6u: goto L_805FAD6;
    case 0x805FAD8u: goto L_805FAD8;
    case 0x805FADAu: goto L_805FADA;
    case 0x805FADCu: goto L_805FADC;
    case 0x805FADEu: goto L_805FADE;
    case 0x805FAE0u: goto L_805FAE0;
    case 0x805FAE2u: goto L_805FAE2;
    case 0x805FAE4u: goto L_805FAE4;
    case 0x805FAE6u: goto L_805FAE6;
    case 0x805FAE8u: goto L_805FAE8;
    case 0x805FAEAu: goto L_805FAEA;
    case 0x805FAECu: goto L_805FAEC;
    case 0x805FAEEu: goto L_805FAEE;
    case 0x805FAF0u: goto L_805FAF0;
    case 0x805FAF2u: goto L_805FAF2;
    case 0x805FAF4u: goto L_805FAF4;
    case 0x805FAF6u: goto L_805FAF6;
    case 0x805FAF8u: goto L_805FAF8;
    case 0x805FAFAu: goto L_805FAFA;
    case 0x805FAFCu: goto L_805FAFC;
    case 0x805FAFEu: goto L_805FAFE;
    case 0x805FB00u: goto L_805FB00;
    case 0x805FB02u: goto L_805FB02;
    case 0x805FB04u: goto L_805FB04;
    case 0x805FB06u: goto L_805FB06;
    case 0x805FB08u: goto L_805FB08;
    case 0x805FB0Au: goto L_805FB0A;
    case 0x805FB0Cu: goto L_805FB0C;
    case 0x805FB0Eu: goto L_805FB0E;
    case 0x805FB10u: goto L_805FB10;
    case 0x805FB12u: goto L_805FB12;
    case 0x805FB14u: goto L_805FB14;
    default: goto bad;
    }
L_805FACC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805FACE: cyc -= 2; ADDS(r2, r2, 0x39u);
L_805FAD0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805FAD2: cyc -= 2; r1 = ldrsb(r2 + r1);
L_805FAD4: cyc -= 2; CMP(r1, 0x2u);
L_805FAD6: cyc -= 2; if (!fz) goto L_805FAE6;
L_805FAD8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805FADA: cyc -= 2; w8(r4 + 12, r1);
L_805FADC: cyc -= 2; w8(r2 + 0, r0);
L_805FADE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FAE0: cyc -= 2; r14 = 0x806EAE4u;
L_805FAE2: cyc -= 2; { u32 t = r14 + 116; r14 = 0x805FAE5u; pc = t & ~1u; goto out; }
L_805FAE4: cyc -= 2; goto L_805FB14;
L_805FAE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FAE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805FAEA: cyc -= 2; r14 = 0x807CAEEu;
L_805FAEC: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x805FAEFu; pc = t & ~1u; goto out; }
L_805FAEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FAF0: cyc -= 2; r14 = 0x807CAF4u;
L_805FAF2: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x805FAF5u; pc = t & ~1u; goto out; }
L_805FAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FAF6: cyc -= 2; ADDS(r0, r0, 0x59u);
L_805FAF8: cyc -= 2; r0 = rd8(r0 + 0);
L_805FAFA: cyc -= 2; CMP(r0, 0xF0u);
L_805FAFC: cyc -= 2; if (fz) goto L_805FB14;
L_805FAFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB00: cyc -= 2; r14 = 0x805FB04u;
L_805FB02: cyc -= 2; { u32 t = r14 + 116; r14 = 0x805FB05u; pc = t & ~1u; goto out; }
L_805FB04: cyc -= 2; goto L_805FB14;
L_805FB06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB08: cyc -= 2; r14 = 0x806EB0Cu;
L_805FB0A: cyc -= 2; { u32 t = r14 + 124; r14 = 0x805FB0Du; pc = t & ~1u; goto out; }
L_805FB0C: cyc -= 2; CMP(r0, 0x0u);
L_805FB0E: cyc -= 2; if (fz) goto L_805FB14;
L_805FB10: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805FB12: cyc -= 2; w8(r4 + 12, r0);
L_805FB14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FB16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4660(void)
{
    REGS();
    switch (pc) {
    case 0x805FB18u: goto L_805FB18;
    case 0x805FB1Au: goto L_805FB1A;
    case 0x805FB1Cu: goto L_805FB1C;
    case 0x805FB1Eu: goto L_805FB1E;
    case 0x805FB20u: goto L_805FB20;
    case 0x805FB22u: goto L_805FB22;
    case 0x805FB24u: goto L_805FB24;
    case 0x805FB26u: goto L_805FB26;
    case 0x805FB28u: goto L_805FB28;
    case 0x805FB2Au: goto L_805FB2A;
    case 0x805FB2Cu: goto L_805FB2C;
    case 0x805FB2Eu: goto L_805FB2E;
    case 0x805FB30u: goto L_805FB30;
    case 0x805FB32u: goto L_805FB32;
    case 0x805FB34u: goto L_805FB34;
    case 0x805FB36u: goto L_805FB36;
    case 0x805FB38u: goto L_805FB38;
    case 0x805FB3Au: goto L_805FB3A;
    case 0x805FB3Cu: goto L_805FB3C;
    case 0x805FB3Eu: goto L_805FB3E;
    case 0x805FB40u: goto L_805FB40;
    case 0x805FB42u: goto L_805FB42;
    case 0x805FB44u: goto L_805FB44;
    case 0x805FB46u: goto L_805FB46;
    case 0x805FB48u: goto L_805FB48;
    case 0x805FB4Au: goto L_805FB4A;
    case 0x805FB4Cu: goto L_805FB4C;
    case 0x805FB4Eu: goto L_805FB4E;
    case 0x805FB50u: goto L_805FB50;
    case 0x805FB52u: goto L_805FB52;
    case 0x805FB54u: goto L_805FB54;
    case 0x805FB56u: goto L_805FB56;
    case 0x805FB58u: goto L_805FB58;
    case 0x805FB5Au: goto L_805FB5A;
    case 0x805FB5Cu: goto L_805FB5C;
    case 0x805FB5Eu: goto L_805FB5E;
    case 0x805FB60u: goto L_805FB60;
    case 0x805FB62u: goto L_805FB62;
    case 0x805FB64u: goto L_805FB64;
    case 0x805FB66u: goto L_805FB66;
    case 0x805FB68u: goto L_805FB68;
    case 0x805FB6Au: goto L_805FB6A;
    case 0x805FB6Cu: goto L_805FB6C;
    case 0x805FB6Eu: goto L_805FB6E;
    case 0x805FB70u: goto L_805FB70;
    case 0x805FB72u: goto L_805FB72;
    case 0x805FB74u: goto L_805FB74;
    default: goto bad;
    }
L_805FB18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FB1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FB1C: cyc -= 2; r14 = 0x801DB20u;
L_805FB1E: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x805FB21u; pc = t & ~1u; goto out; }
L_805FB20: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805FB22: cyc -= 2; ADDS(r1, r1, 0x68u);
L_805FB24: cyc -= 2; w8(r1 + 0, r0);
L_805FB26: cyc -= 2; r1 = rd8(r1 + 0);
L_805FB28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB2A: cyc -= 2; r14 = 0x8077B2Eu;
L_805FB2C: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x805FB2Fu; pc = t & ~1u; goto out; }
L_805FB2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FB30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FB32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FB34: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_805FB36: cyc -= 2; r2 = rd8(r0 + 0);
L_805FB38: cyc -= 2; CMP(r2, 0xFFu);
L_805FB3A: cyc -= 2; if (fz) goto L_805FB42;
L_805FB3C: cyc -= 2; r0 = 0x81u; NZ(r0);
L_805FB3E: cyc -= 2; SUBS(r0, 0u, r0);
L_805FB40: cyc -= 2; r2 &= r0; NZ(r2);
L_805FB42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB44: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_805FB46: cyc -= 2; r1 = rd8(r0 + 0);
L_805FB48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805FB4A: cyc -= 2; r0 &= r1; NZ(r0);
L_805FB4C: cyc -= 2; CMP(r0, 0x0u);
L_805FB4E: cyc -= 2; if (!fz) goto L_805FB52;
L_805FB50: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_805FB52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB54: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805FB56: cyc -= 2; r14 = 0x806EB5Au;
L_805FB58: cyc -= 2; { u32 t = r14 + 3654; r14 = 0x805FB5Bu; pc = t & ~1u; goto out; }
L_805FB5A: cyc -= 2; r2 = rd8(r4 + 30);
L_805FB5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB5E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805FB60: cyc -= 2; r14 = 0x806EB64u;
L_805FB62: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x805FB65u; pc = t & ~1u; goto out; }
L_805FB64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB66: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805FB68: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805FB6A: cyc -= 2; r14 = 0x806EB6Eu;
L_805FB6C: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x805FB6Fu; pc = t & ~1u; goto out; }
L_805FB6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB70: cyc -= 2; r14 = 0x806EB74u;
L_805FB72: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x805FB75u; pc = t & ~1u; goto out; }
L_805FB74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4661(void)
{
    REGS();
    switch (pc) {
    case 0x805FB78u: goto L_805FB78;
    case 0x805FB7Au: goto L_805FB7A;
    case 0x805FB7Cu: goto L_805FB7C;
    case 0x805FB7Eu: goto L_805FB7E;
    case 0x805FB80u: goto L_805FB80;
    case 0x805FB82u: goto L_805FB82;
    case 0x805FB84u: goto L_805FB84;
    case 0x805FB86u: goto L_805FB86;
    case 0x805FB88u: goto L_805FB88;
    case 0x805FB8Au: goto L_805FB8A;
    case 0x805FB8Cu: goto L_805FB8C;
    case 0x805FB8Eu: goto L_805FB8E;
    case 0x805FB90u: goto L_805FB90;
    case 0x805FB92u: goto L_805FB92;
    case 0x805FB94u: goto L_805FB94;
    case 0x805FB96u: goto L_805FB96;
    case 0x805FB98u: goto L_805FB98;
    case 0x805FB9Au: goto L_805FB9A;
    case 0x805FB9Cu: goto L_805FB9C;
    case 0x805FB9Eu: goto L_805FB9E;
    case 0x805FBA0u: goto L_805FBA0;
    case 0x805FBA2u: goto L_805FBA2;
    case 0x805FBA4u: goto L_805FBA4;
    case 0x805FBA6u: goto L_805FBA6;
    case 0x805FBA8u: goto L_805FBA8;
    case 0x805FBAAu: goto L_805FBAA;
    case 0x805FBACu: goto L_805FBAC;
    case 0x805FBAEu: goto L_805FBAE;
    case 0x805FBB0u: goto L_805FBB0;
    case 0x805FBB2u: goto L_805FBB2;
    case 0x805FBB4u: goto L_805FBB4;
    case 0x805FBB6u: goto L_805FBB6;
    case 0x805FBB8u: goto L_805FBB8;
    case 0x805FBBAu: goto L_805FBBA;
    case 0x805FBBCu: goto L_805FBBC;
    case 0x805FBBEu: goto L_805FBBE;
    case 0x805FBC0u: goto L_805FBC0;
    case 0x805FBC2u: goto L_805FBC2;
    case 0x805FBC4u: goto L_805FBC4;
    case 0x805FBC6u: goto L_805FBC6;
    case 0x805FBC8u: goto L_805FBC8;
    case 0x805FBCAu: goto L_805FBCA;
    case 0x805FBCCu: goto L_805FBCC;
    case 0x805FBCEu: goto L_805FBCE;
    case 0x805FBD0u: goto L_805FBD0;
    case 0x805FBD2u: goto L_805FBD2;
    default: goto bad;
    }
L_805FB78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FB7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FB7C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_805FB7E: cyc -= 2; r3 = ldr16(r0 + 0);
L_805FB80: cyc -= 2; CMP(r3, 0x7u);
L_805FB82: cyc -= 2; if (fc && !fz) goto L_805FBA8;
L_805FB84: cyc -= 2; ADDS(r0, r0, 0x2u);
L_805FB86: cyc -= 2; r1 = ldr16(r0 + 0);
L_805FB88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805FB8A: cyc -= 2; r0 &= r1; NZ(r0);
L_805FB8C: cyc -= 2; CMP(r0, 0x0u);
L_805FB8E: cyc -= 2; if (fz) goto L_805FB9C;
L_805FB90: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_805FB92: cyc -= 2; r1 &= r3; NZ(r1);
L_805FB94: cyc -= 2; r0 = rd8(r4 + 15);
L_805FB96: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_805FB98: cyc -= 2; ADDS(r3, r1, r0);
L_805FB9A: cyc -= 2; goto L_805FBA8;
L_805FB9C: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805FB9E: cyc -= 2; r0 &= r3; NZ(r0);
L_805FBA0: cyc -= 2; r2 = rd8(r4 + 20);
L_805FBA2: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_805FBA4: cyc -= 2; ADDS(r3, r0, r1);
L_805FBA6: cyc -= 2; w8(r4 + 15, r2);
L_805FBA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FBAA: cyc -= 2; ADDS(r0, r0, 0x58u);
L_805FBAC: cyc -= 2; r0 = rd8(r0 + 0);
L_805FBAE: cyc -= 2; CMP(r3, r0);
L_805FBB0: cyc -= 2; if (fz) goto L_805FBBA;
L_805FBB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FBB4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805FBB6: cyc -= 2; r14 = 0x8003BBAu;
L_805FBB8: cyc -= 2; { u32 t = r14 + 1930; r14 = 0x805FBBBu; pc = t & ~1u; goto out; }
L_805FBBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FBBC: cyc -= 2; ADDS(r0, r0, 0x82u);
L_805FBBE: cyc -= 2; r1 = ldr16(r0 + 0);
L_805FBC0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805FBC2: cyc -= 2; r0 &= r1; NZ(r0);
L_805FBC4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805FBC6: cyc -= 2; CMP(r0, 0x0u);
L_805FBC8: cyc -= 2; if (fz) goto L_805FBCC;
L_805FBCA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805FBCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FBCE: cyc -= 2; r14 = 0x8003BD2u;
L_805FBD0: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x805FBD3u; pc = t & ~1u; goto out; }
L_805FBD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FBD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4662(void)
{
    REGS();
    switch (pc) {
    case 0x805FBD4u: goto L_805FBD4;
    case 0x805FBD6u: goto L_805FBD6;
    case 0x805FBD8u: goto L_805FBD8;
    case 0x805FBDAu: goto L_805FBDA;
    case 0x805FBDCu: goto L_805FBDC;
    case 0x805FBDEu: goto L_805FBDE;
    case 0x805FBE0u: goto L_805FBE0;
    case 0x805FBE2u: goto L_805FBE2;
    case 0x805FBE4u: goto L_805FBE4;
    case 0x805FBE6u: goto L_805FBE6;
    case 0x805FBE8u: goto L_805FBE8;
    case 0x805FBEAu: goto L_805FBEA;
    case 0x805FBECu: goto L_805FBEC;
    case 0x805FBEEu: goto L_805FBEE;
    case 0x805FBF0u: goto L_805FBF0;
    case 0x805FBF2u: goto L_805FBF2;
    case 0x805FBF4u: goto L_805FBF4;
    case 0x805FBF6u: goto L_805FBF6;
    case 0x805FBF8u: goto L_805FBF8;
    case 0x805FBFAu: goto L_805FBFA;
    case 0x805FBFCu: goto L_805FBFC;
    case 0x805FBFEu: goto L_805FBFE;
    case 0x805FC00u: goto L_805FC00;
    case 0x805FC02u: goto L_805FC02;
    case 0x805FC04u: goto L_805FC04;
    case 0x805FC06u: goto L_805FC06;
    case 0x805FC08u: goto L_805FC08;
    case 0x805FC0Au: goto L_805FC0A;
    case 0x805FC0Cu: goto L_805FC0C;
    case 0x805FC0Eu: goto L_805FC0E;
    case 0x805FC10u: goto L_805FC10;
    case 0x805FC12u: goto L_805FC12;
    case 0x805FC14u: goto L_805FC14;
    case 0x805FC16u: goto L_805FC16;
    case 0x805FC18u: goto L_805FC18;
    case 0x805FC1Au: goto L_805FC1A;
    case 0x805FC1Cu: goto L_805FC1C;
    case 0x805FC1Eu: goto L_805FC1E;
    case 0x805FC20u: goto L_805FC20;
    case 0x805FC22u: goto L_805FC22;
    case 0x805FC24u: goto L_805FC24;
    case 0x805FC26u: goto L_805FC26;
    case 0x805FC28u: goto L_805FC28;
    case 0x805FC2Au: goto L_805FC2A;
    case 0x805FC2Cu: goto L_805FC2C;
    case 0x805FC2Eu: goto L_805FC2E;
    case 0x805FC30u: goto L_805FC30;
    case 0x805FC32u: goto L_805FC32;
    case 0x805FC34u: goto L_805FC34;
    case 0x805FC36u: goto L_805FC36;
    case 0x805FC38u: goto L_805FC38;
    case 0x805FC3Au: goto L_805FC3A;
    case 0x805FC3Cu: goto L_805FC3C;
    case 0x805FC3Eu: goto L_805FC3E;
    case 0x805FC40u: goto L_805FC40;
    case 0x805FC42u: goto L_805FC42;
    case 0x805FC44u: goto L_805FC44;
    case 0x805FC46u: goto L_805FC46;
    case 0x805FC48u: goto L_805FC48;
    case 0x805FC4Au: goto L_805FC4A;
    case 0x805FC4Cu: goto L_805FC4C;
    case 0x805FC4Eu: goto L_805FC4E;
    case 0x805FC50u: goto L_805FC50;
    case 0x805FC52u: goto L_805FC52;
    case 0x805FC54u: goto L_805FC54;
    default: goto bad;
    }
L_805FBD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805FBD6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805FBD8: cyc -= 2; w8(r0 + 14, r1);
L_805FBDA: cyc -= 2; r14 = 0x805FBDEu;
L_805FBDC: cyc -= 2; { u32 t = r14 + 2; r14 = 0x805FBDFu; pc = t & ~1u; goto out; }
L_805FBDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FBE0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805FBE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FBE4: cyc -= 2; r0 = rd8(r4 + 14);
L_805FBE6: cyc -= 2; ADDS(r7, r0, 0x0u);
L_805FBE8: cyc -= 2; CMP(r7, 0x0u);
L_805FBEA: cyc -= 2; if (fz) goto L_805FBF2;
L_805FBEC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805FBEE: cyc -= 2; w8(r4 + 14, r0);
L_805FBF0: cyc -= 2; goto L_805FC54;
L_805FBF2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805FBF4: cyc -= 2; w8(r4 + 14, r0);
L_805FBF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FBF8: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805FBFA: cyc -= 2; r2 = 0x20u; NZ(r2);
L_805FBFC: cyc -= 2; r14 = 0x806DC00u;
L_805FBFE: cyc -= 2; { u32 t = r14 + 3096; r14 = 0x805FC01u; pc = t & ~1u; goto out; }
L_805FC00: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805FC02: cyc -= 2; CMP(r3, 0x0u);
L_805FC04: cyc -= 2; if (fn == fv) goto L_805FC10;
L_805FC06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FC08: cyc -= 2; ADDS(r0, r0, 0x69u);
L_805FC0A: cyc -= 2; r0 = rd8(r0 + 0);
L_805FC0C: cyc -= 2; w8(r4 + 20, r0);
L_805FC0E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_805FC10: cyc -= 2; r0 = rd8(r4 + 20);
L_805FC12: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_805FC14: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805FC16: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_805FC18: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805FC1A: cyc -= 2; r2 = 0x81093ECu;
L_805FC1C: cyc -= 2; ADDS(r1, r1, r2);
L_805FC1E: cyc -= 2; ADDS(r0, r0, r1);
L_805FC20: cyc -= 2; r6 = rd8(r0 + 0);
L_805FC22: cyc -= 2; r5 = rd8(r0 + 1);
L_805FC24: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805FC26: cyc -= 2; r0 &= r5; NZ(r0);
L_805FC28: cyc -= 2; CMP(r0, 0x0u);
L_805FC2A: cyc -= 2; if (fz) goto L_805FC34;
L_805FC2C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805FC2E: cyc -= 2; r14 = 0x806EC32u;
L_805FC30: cyc -= 2; { u32 t = r14 + 958; r14 = 0x805FC33u; pc = t & ~1u; goto out; }
L_805FC32: cyc -= 2; w8(r4 + 20, r0);
L_805FC34: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_805FC36: cyc -= 2; r5 &= r0; NZ(r5);
L_805FC38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FC3A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_805FC3C: cyc -= 2; w8(r0 + 0, r6);
L_805FC3E: cyc -= 2; w8(r4 + 30, r5);
L_805FC40: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805FC42: cyc -= 2; ADDS(r1, r1, 0x5Bu);
L_805FC44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805FC46: cyc -= 2; w8(r1 + 0, r0);
L_805FC48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FC4A: cyc -= 2; ADDS(r0, r0, 0x58u);
L_805FC4C: cyc -= 2; w8(r0 + 0, r7);
L_805FC4E: cyc -= 2; SUBS(r1, r1, 0x2u);
L_805FC50: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_805FC52: cyc -= 2; w8(r1 + 0, r0);
L_805FC54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4663(void)
{
    REGS();
    switch (pc) {
    case 0x805FC5Cu: goto L_805FC5C;
    case 0x805FC5Eu: goto L_805FC5E;
    case 0x805FC60u: goto L_805FC60;
    case 0x805FC62u: goto L_805FC62;
    case 0x805FC64u: goto L_805FC64;
    case 0x805FC66u: goto L_805FC66;
    case 0x805FC68u: goto L_805FC68;
    case 0x805FC6Au: goto L_805FC6A;
    case 0x805FC6Cu: goto L_805FC6C;
    case 0x805FC6Eu: goto L_805FC6E;
    case 0x805FC70u: goto L_805FC70;
    case 0x805FC72u: goto L_805FC72;
    case 0x805FC74u: goto L_805FC74;
    case 0x805FC76u: goto L_805FC76;
    case 0x805FC78u: goto L_805FC78;
    case 0x805FC7Au: goto L_805FC7A;
    case 0x805FC7Cu: goto L_805FC7C;
    case 0x805FC7Eu: goto L_805FC7E;
    case 0x805FC80u: goto L_805FC80;
    case 0x805FC82u: goto L_805FC82;
    case 0x805FC84u: goto L_805FC84;
    case 0x805FC86u: goto L_805FC86;
    case 0x805FC88u: goto L_805FC88;
    default: goto bad;
    }
L_805FC5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FC5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FC60: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805FC62: cyc -= 2; r14 = 0x807BC66u;
L_805FC64: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x805FC67u; pc = t & ~1u; goto out; }
L_805FC66: cyc -= 2; CMP(r0, 0x0u);
L_805FC68: cyc -= 2; if (!fz) goto L_805FC6E;
L_805FC6A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805FC6C: cyc -= 2; goto L_805FC7A;
L_805FC6E: cyc -= 2; r0 = 0x17u; NZ(r0);
L_805FC70: cyc -= 2; r14 = 0x801DC74u;
L_805FC72: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x805FC75u; pc = t & ~1u; goto out; }
L_805FC74: cyc -= 2; SUBS(r1, 0u, r0);
L_805FC76: cyc -= 2; r1 |= r0; NZ(r1);
L_805FC78: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_805FC7A: cyc -= 2; r0 = 0x8109AA8u;
L_805FC7C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805FC7E: cyc -= 2; ADDS(r1, r1, r0);
L_805FC80: cyc -= 2; r0 = ldr16(r1 + 0);
L_805FC82: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805FC84: cyc -= 2; r14 = 0x8055C88u;
L_805FC86: cyc -= 2; { u32 t = r14 + 656; r14 = 0x805FC89u; pc = t & ~1u; goto out; }
L_805FC88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FC8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4664(void)
{
    REGS();
    switch (pc) {
    case 0x805FC90u: goto L_805FC90;
    case 0x805FC92u: goto L_805FC92;
    case 0x805FC94u: goto L_805FC94;
    case 0x805FC96u: goto L_805FC96;
    case 0x805FC98u: goto L_805FC98;
    case 0x805FC9Au: goto L_805FC9A;
    case 0x805FC9Cu: goto L_805FC9C;
    case 0x805FC9Eu: goto L_805FC9E;
    default: goto bad;
    }
L_805FC90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805FC92: cyc -= 2; r1 = rd8(r0 + 11);
L_805FC94: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_805FC96: cyc -= 2; r2 = 0x810951Cu;
L_805FC98: cyc -= 2; ADDS(r1, r1, r2);
L_805FC9A: cyc -= 2; r14 = 0x806DC9Eu;
L_805FC9C: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x805FC9Fu; pc = t & ~1u; goto out; }
L_805FC9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FCA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4665(void)
{
    REGS();
    switch (pc) {
    case 0x805FCA4u: goto L_805FCA4;
    case 0x805FCA6u: goto L_805FCA6;
    case 0x805FCA8u: goto L_805FCA8;
    case 0x805FCAAu: goto L_805FCAA;
    case 0x805FCACu: goto L_805FCAC;
    case 0x805FCAEu: goto L_805FCAE;
    case 0x805FCB0u: goto L_805FCB0;
    case 0x805FCB2u: goto L_805FCB2;
    case 0x805FCB4u: goto L_805FCB4;
    case 0x805FCB6u: goto L_805FCB6;
    case 0x805FCB8u: goto L_805FCB8;
    case 0x805FCBAu: goto L_805FCBA;
    case 0x805FCBCu: goto L_805FCBC;
    case 0x805FCBEu: goto L_805FCBE;
    case 0x805FCC0u: goto L_805FCC0;
    case 0x805FCC2u: goto L_805FCC2;
    case 0x805FCC4u: goto L_805FCC4;
    case 0x805FCC6u: goto L_805FCC6;
    case 0x805FCC8u: goto L_805FCC8;
    case 0x805FCCAu: goto L_805FCCA;
    case 0x805FCCCu: goto L_805FCCC;
    case 0x805FCCEu: goto L_805FCCE;
    case 0x805FCD0u: goto L_805FCD0;
    case 0x805FCD2u: goto L_805FCD2;
    case 0x805FCD4u: goto L_805FCD4;
    case 0x805FCD6u: goto L_805FCD6;
    case 0x805FCD8u: goto L_805FCD8;
    case 0x805FCDAu: goto L_805FCDA;
    case 0x805FCDCu: goto L_805FCDC;
    case 0x805FCDEu: goto L_805FCDE;
    default: goto bad;
    }
L_805FCA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805FCA6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805FCA8: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_805FCAA: cyc -= 2; r14 = 0x807BCAEu;
L_805FCAC: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x805FCAFu; pc = t & ~1u; goto out; }
L_805FCAE: cyc -= 2; SUBS(r1, 0u, r0);
L_805FCB0: cyc -= 2; r1 |= r0; NZ(r1);
L_805FCB2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_805FCB4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_805FCB6: cyc -= 2; r14 = 0x807BCBAu;
L_805FCB8: cyc -= 2; { u32 t = r14 + 2030; r14 = 0x805FCBBu; pc = t & ~1u; goto out; }
L_805FCBA: cyc -= 2; CMP(r0, 0x0u);
L_805FCBC: cyc -= 2; if (fz) goto L_805FCC0;
L_805FCBE: cyc -= 2; r4 = 0x2u; NZ(r4);
L_805FCC0: cyc -= 2; r0 = 0x13u; NZ(r0);
L_805FCC2: cyc -= 2; r14 = 0x807BCC6u;
L_805FCC4: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x805FCC7u; pc = t & ~1u; goto out; }
L_805FCC6: cyc -= 2; CMP(r0, 0x0u);
L_805FCC8: cyc -= 2; if (fz) goto L_805FCCC;
L_805FCCA: cyc -= 2; r4 = 0x3u; NZ(r4);
L_805FCCC: cyc -= 2; r1 = rd8(r5 + 11);
L_805FCCE: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_805FCD0: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805FCD2: cyc -= 2; r2 = 0x810951Cu;
L_805FCD4: cyc -= 2; ADDS(r0, r0, r2);
L_805FCD6: cyc -= 2; ADDS(r1, r1, r0);
L_805FCD8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805FCDA: cyc -= 2; r14 = 0x806DCDEu;
L_805FCDC: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x805FCDFu; pc = t & ~1u; goto out; }
L_805FCDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FCE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4666(void)
{
    REGS();
    switch (pc) {
    case 0x805FCE4u: goto L_805FCE4;
    case 0x805FCE6u: goto L_805FCE6;
    case 0x805FCE8u: goto L_805FCE8;
    case 0x805FCEAu: goto L_805FCEA;
    case 0x805FCECu: goto L_805FCEC;
    case 0x805FCEEu: goto L_805FCEE;
    case 0x805FCF0u: goto L_805FCF0;
    case 0x805FCF2u: goto L_805FCF2;
    default: goto bad;
    }
L_805FCE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805FCE6: cyc -= 2; r1 = rd8(r0 + 11);
L_805FCE8: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_805FCEA: cyc -= 2; r2 = 0x810951Cu;
L_805FCEC: cyc -= 2; ADDS(r1, r1, r2);
L_805FCEE: cyc -= 2; r14 = 0x806DCF2u;
L_805FCF0: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x805FCF3u; pc = t & ~1u; goto out; }
L_805FCF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FCF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4667(void)
{
    REGS();
    switch (pc) {
    case 0x805FCF8u: goto L_805FCF8;
    case 0x805FCFAu: goto L_805FCFA;
    case 0x805FCFCu: goto L_805FCFC;
    case 0x805FCFEu: goto L_805FCFE;
    case 0x805FD00u: goto L_805FD00;
    case 0x805FD02u: goto L_805FD02;
    case 0x805FD04u: goto L_805FD04;
    case 0x805FD06u: goto L_805FD06;
    case 0x805FD08u: goto L_805FD08;
    case 0x805FD0Au: goto L_805FD0A;
    case 0x805FD0Cu: goto L_805FD0C;
    case 0x805FD0Eu: goto L_805FD0E;
    case 0x805FD10u: goto L_805FD10;
    case 0x805FD12u: goto L_805FD12;
    case 0x805FD14u: goto L_805FD14;
    case 0x805FD16u: goto L_805FD16;
    case 0x805FD18u: goto L_805FD18;
    case 0x805FD1Au: goto L_805FD1A;
    case 0x805FD1Cu: goto L_805FD1C;
    case 0x805FD1Eu: goto L_805FD1E;
    case 0x805FD20u: goto L_805FD20;
    case 0x805FD22u: goto L_805FD22;
    case 0x805FD24u: goto L_805FD24;
    case 0x805FD26u: goto L_805FD26;
    case 0x805FD28u: goto L_805FD28;
    case 0x805FD2Au: goto L_805FD2A;
    case 0x805FD2Cu: goto L_805FD2C;
    case 0x805FD2Eu: goto L_805FD2E;
    case 0x805FD30u: goto L_805FD30;
    case 0x805FD32u: goto L_805FD32;
    case 0x805FD34u: goto L_805FD34;
    case 0x805FD36u: goto L_805FD36;
    case 0x805FD38u: goto L_805FD38;
    case 0x805FD3Au: goto L_805FD3A;
    case 0x805FD3Cu: goto L_805FD3C;
    case 0x805FD3Eu: goto L_805FD3E;
    default: goto bad;
    }
L_805FCF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805FCFA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805FCFC: cyc -= 2; r0 = 0x46u; NZ(r0);
L_805FCFE: cyc -= 2; r14 = 0x807BD02u;
L_805FD00: cyc -= 2; { u32 t = r14 + 1958; r14 = 0x805FD03u; pc = t & ~1u; goto out; }
L_805FD02: cyc -= 2; CMP(r0, 0x0u);
L_805FD04: cyc -= 2; if (!fz) goto L_805FD1C;
L_805FD06: cyc -= 2; r4 = 0x1u; NZ(r4);
L_805FD08: cyc -= 2; r0 = 0x29u; NZ(r0);
L_805FD0A: cyc -= 2; r14 = 0x807BD0Eu;
L_805FD0C: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x805FD0Fu; pc = t & ~1u; goto out; }
L_805FD0E: cyc -= 2; CMP(r0, 0x0u);
L_805FD10: cyc -= 2; if (!fz) goto L_805FD30;
L_805FD12: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805FD14: cyc -= 2; r0 = 0x29u; NZ(r0);
L_805FD16: cyc -= 2; r14 = 0x807BD1Au;
L_805FD18: cyc -= 2; { u32 t = r14 + 2574; r14 = 0x805FD1Bu; pc = t & ~1u; goto out; }
L_805FD1A: cyc -= 2; goto L_805FD30;
L_805FD1C: cyc -= 2; r4 = 0x3u; NZ(r4);
L_805FD1E: cyc -= 2; r0 = 0x76u; NZ(r0);
L_805FD20: cyc -= 2; r14 = 0x807BD24u;
L_805FD22: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x805FD25u; pc = t & ~1u; goto out; }
L_805FD24: cyc -= 2; CMP(r0, 0x0u);
L_805FD26: cyc -= 2; if (!fz) goto L_805FD30;
L_805FD28: cyc -= 2; r4 = 0x2u; NZ(r4);
L_805FD2A: cyc -= 2; r0 = 0x76u; NZ(r0);
L_805FD2C: cyc -= 2; r14 = 0x807BD30u;
L_805FD2E: cyc -= 2; { u32 t = r14 + 2472; r14 = 0x805FD31u; pc = t & ~1u; goto out; }
L_805FD30: cyc -= 2; r0 = 0x8109AAEu;
L_805FD32: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805FD34: cyc -= 2; ADDS(r1, r1, r0);
L_805FD36: cyc -= 2; r0 = ldr16(r1 + 0);
L_805FD38: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805FD3A: cyc -= 2; r14 = 0x8055D3Eu;
L_805FD3C: cyc -= 2; { u32 t = r14 + 474; r14 = 0x805FD3Fu; pc = t & ~1u; goto out; }
L_805FD3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FD40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4668(void)
{
    REGS();
    switch (pc) {
    case 0x805FD44u: goto L_805FD44;
    case 0x805FD46u: goto L_805FD46;
    case 0x805FD48u: goto L_805FD48;
    case 0x805FD4Au: goto L_805FD4A;
    case 0x805FD4Cu: goto L_805FD4C;
    case 0x805FD4Eu: goto L_805FD4E;
    case 0x805FD50u: goto L_805FD50;
    case 0x805FD52u: goto L_805FD52;
    case 0x805FD54u: goto L_805FD54;
    case 0x805FD56u: goto L_805FD56;
    case 0x805FD58u: goto L_805FD58;
    case 0x805FD5Au: goto L_805FD5A;
    case 0x805FD5Cu: goto L_805FD5C;
    case 0x805FD5Eu: goto L_805FD5E;
    case 0x805FD60u: goto L_805FD60;
    case 0x805FD62u: goto L_805FD62;
    case 0x805FD64u: goto L_805FD64;
    case 0x805FD66u: goto L_805FD66;
    case 0x805FD68u: goto L_805FD68;
    case 0x805FD6Au: goto L_805FD6A;
    case 0x805FD6Cu: goto L_805FD6C;
    case 0x805FD6Eu: goto L_805FD6E;
    case 0x805FD70u: goto L_805FD70;
    case 0x805FD72u: goto L_805FD72;
    case 0x805FD74u: goto L_805FD74;
    case 0x805FD76u: goto L_805FD76;
    case 0x805FD78u: goto L_805FD78;
    case 0x805FD7Au: goto L_805FD7A;
    case 0x805FD7Cu: goto L_805FD7C;
    case 0x805FD7Eu: goto L_805FD7E;
    case 0x805FD80u: goto L_805FD80;
    case 0x805FD82u: goto L_805FD82;
    case 0x805FD84u: goto L_805FD84;
    case 0x805FD86u: goto L_805FD86;
    default: goto bad;
    }
L_805FD44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FD46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FD48: cyc -= 2; r0 = 0x48u; NZ(r0);
L_805FD4A: cyc -= 2; r14 = 0x807BD4Eu;
L_805FD4C: cyc -= 2; { u32 t = r14 + 1882; r14 = 0x805FD4Fu; pc = t & ~1u; goto out; }
L_805FD4E: cyc -= 2; CMP(r0, 0x0u);
L_805FD50: cyc -= 2; if (fz) goto L_805FD5E;
L_805FD52: cyc -= 2; r14 = 0x8000D56u;
L_805FD54: cyc -= 2; { u32 t = r14 + 322; r14 = 0x805FD57u; pc = t & ~1u; goto out; }
L_805FD56: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805FD58: cyc -= 2; r1 &= r0; NZ(r1);
L_805FD5A: cyc -= 2; ADDS(r2, r1, 0x2u);
L_805FD5C: cyc -= 2; goto L_805FD78;
L_805FD5E: cyc -= 2; r0 = 0x2002A40u;
L_805FD60: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805FD62: cyc -= 2; ADDS(r2, r2, 0xACu);
L_805FD64: cyc -= 2; r1 = 0x80FCAE4u;
L_805FD66: cyc -= 2; ADDS(r0, r0, 0xAEu);
L_805FD68: cyc -= 2; r0 = rd8(r0 + 0);
L_805FD6A: cyc -= 2; ADDS(r0, r0, r1);
L_805FD6C: cyc -= 2; r1 = rd8(r2 + 0);
L_805FD6E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805FD70: cyc -= 2; r0 = rd8(r0 + 0);
L_805FD72: cyc -= 2; CMP(r1, r0);
L_805FD74: cyc -= 2; if (fc) goto L_805FD78;
L_805FD76: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805FD78: cyc -= 2; r0 = 0x8109AB6u;
L_805FD7A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805FD7C: cyc -= 2; ADDS(r1, r1, r0);
L_805FD7E: cyc -= 2; r0 = ldr16(r1 + 0);
L_805FD80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805FD82: cyc -= 2; r14 = 0x8055D86u;
L_805FD84: cyc -= 2; { u32 t = r14 + 402; r14 = 0x805FD87u; pc = t & ~1u; goto out; }
L_805FD86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FD88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4669(void)
{
    REGS();
    switch (pc) {
    case 0x805FD94u: goto L_805FD94;
    case 0x805FD96u: goto L_805FD96;
    case 0x805FD98u: goto L_805FD98;
    case 0x805FD9Au: goto L_805FD9A;
    case 0x805FD9Cu: goto L_805FD9C;
    default: goto bad;
    }
L_805FD94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805FD96: cyc -= 2; r0 = ldr32(r1 + 4);
L_805FD98: cyc -= 2; r14 = 0x8053D9Cu;
L_805FD9A: cyc -= 2; { u32 t = r14 + 240; r14 = 0x805FD9Du; pc = t & ~1u; goto out; }
L_805FD9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FD9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4670(void)
{
    REGS();
    switch (pc) {
    case 0x805FDA0u: goto L_805FDA0;
    case 0x805FDA2u: goto L_805FDA2;
    case 0x805FDA4u: goto L_805FDA4;
    case 0x805FDA6u: goto L_805FDA6;
    case 0x805FDA8u: goto L_805FDA8;
    case 0x805FDAAu: goto L_805FDAA;
    case 0x805FDACu: goto L_805FDAC;
    case 0x805FDAEu: goto L_805FDAE;
    case 0x805FDB0u: goto L_805FDB0;
    case 0x805FDB2u: goto L_805FDB2;
    case 0x805FDB4u: goto L_805FDB4;
    case 0x805FDB6u: goto L_805FDB6;
    case 0x805FDB8u: goto L_805FDB8;
    case 0x805FDBAu: goto L_805FDBA;
    case 0x805FDBCu: goto L_805FDBC;
    case 0x805FDBEu: goto L_805FDBE;
    case 0x805FDC0u: goto L_805FDC0;
    case 0x805FDC2u: goto L_805FDC2;
    case 0x805FDC4u: goto L_805FDC4;
    default: goto bad;
    }
L_805FDA0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805FDA2: cyc -= 2; r5 = 0x2u; NZ(r5);
L_805FDA4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805FDA6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805FDA8: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805FDAA: cyc -= 2; r14 = 0x805DDAEu;
L_805FDAC: cyc -= 2; { u32 t = r14 + 2010; r14 = 0x805FDAFu; pc = t & ~1u; goto out; }
L_805FDAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FDB0: cyc -= 2; CMP(r4, 0x0u);
L_805FDB2: cyc -= 2; if (fz) goto L_805FDBE;
L_805FDB4: cyc -= 2; r14 = 0x80A1DB8u;
L_805FDB6: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x805FDB9u; pc = t & ~1u; goto out; }
L_805FDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FDBA: cyc -= 2; r14 = 0x805DDBEu;
L_805FDBC: cyc -= 2; { u32 t = r14 + 1158; r14 = 0x805FDBFu; pc = t & ~1u; goto out; }
L_805FDBE: cyc -= 2; SUBS(r5, r5, 0x1u);
L_805FDC0: cyc -= 2; CMP(r5, 0x0u);
L_805FDC2: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x805FDA4u; goto out; } goto L_805FDA4; }
L_805FDC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4671(void)
{
    REGS();
    switch (pc) {
    case 0x805FDC8u: goto L_805FDC8;
    case 0x805FDCAu: goto L_805FDCA;
    case 0x805FDCCu: goto L_805FDCC;
    case 0x805FDCEu: goto L_805FDCE;
    case 0x805FDD0u: goto L_805FDD0;
    case 0x805FDD2u: goto L_805FDD2;
    case 0x805FDD4u: goto L_805FDD4;
    default: goto bad;
    }
L_805FDC8: cyc -= 2; r0 = 0x2002A40u;
L_805FDCA: cyc -= 2; r2 = 0x92u; NZ(r2);
L_805FDCC: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_805FDCE: cyc -= 2; ADDS(r1, r0, r2);
L_805FDD0: cyc -= 2; r0 = ldr32(r0 + 80);
L_805FDD2: cyc -= 2; w32(r1 + 0, r0);
L_805FDD4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805FDD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4672(void)
{
    REGS();
    switch (pc) {
    case 0x805FDDCu: goto L_805FDDC;
    case 0x805FDDEu: goto L_805FDDE;
    case 0x805FDE0u: goto L_805FDE0;
    case 0x805FDE2u: goto L_805FDE2;
    case 0x805FDE4u: goto L_805FDE4;
    case 0x805FDE6u: goto L_805FDE6;
    case 0x805FDE8u: goto L_805FDE8;
    case 0x805FDEAu: goto L_805FDEA;
    case 0x805FDECu: goto L_805FDEC;
    case 0x805FDEEu: goto L_805FDEE;
    case 0x805FDF0u: goto L_805FDF0;
    case 0x805FDF2u: goto L_805FDF2;
    case 0x805FDF4u: goto L_805FDF4;
    case 0x805FDF6u: goto L_805FDF6;
    case 0x805FDF8u: goto L_805FDF8;
    case 0x805FDFAu: goto L_805FDFA;
    case 0x805FDFCu: goto L_805FDFC;
    default: goto bad;
    }
L_805FDDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FDDE: cyc -= 2; r0 = 0x2002A40u;
L_805FDE0: cyc -= 2; r2 = 0x92u; NZ(r2);
L_805FDE2: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_805FDE4: cyc -= 2; ADDS(r1, r0, r2);
L_805FDE6: cyc -= 2; r2 = ldr32(r0 + 80);
L_805FDE8: cyc -= 2; r0 = ldr32(r1 + 0);
L_805FDEA: cyc -= 2; SUBS(r4, r2, r0);
L_805FDEC: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_805FDEE: cyc -= 2; r14 = 0x807BDF2u;
L_805FDF0: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x805FDF3u; pc = t & ~1u; goto out; }
L_805FDF2: cyc -= 2; CMP(r0, 0x0u);
L_805FDF4: cyc -= 2; if (!fz) { pc = 0x805FE08u; goto out; }
L_805FDF6: cyc -= 2; CMP(r4, 0x4u);
L_805FDF8: cyc -= 2; if (fz || fn != fv) { pc = 0x805FE38u; goto out; }
L_805FDFA: cyc -= 2; r0 = 0x8444u;
L_805FDFC: cyc -= 2; { pc = 0x805FE3Au; goto out; }
    pc = 0x805FDFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4673(void)
{
    REGS();
    switch (pc) {
    case 0x805FE08u: goto L_805FE08;
    case 0x805FE0Au: goto L_805FE0A;
    case 0x805FE0Cu: goto L_805FE0C;
    case 0x805FE0Eu: goto L_805FE0E;
    case 0x805FE10u: goto L_805FE10;
    case 0x805FE12u: goto L_805FE12;
    case 0x805FE14u: goto L_805FE14;
    case 0x805FE16u: goto L_805FE16;
    case 0x805FE18u: goto L_805FE18;
    default: goto bad;
    }
L_805FE08: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_805FE0A: cyc -= 2; r14 = 0x807BE0Eu;
L_805FE0C: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x805FE0Fu; pc = t & ~1u; goto out; }
L_805FE0E: cyc -= 2; CMP(r0, 0x0u);
L_805FE10: cyc -= 2; if (!fz) { pc = 0x805FE20u; goto out; }
L_805FE12: cyc -= 2; CMP(r4, 0x9u);
L_805FE14: cyc -= 2; if (fz || fn != fv) { pc = 0x805FE38u; goto out; }
L_805FE16: cyc -= 2; r0 = 0x8444u;
L_805FE18: cyc -= 2; { pc = 0x805FE3Au; goto out; }
    pc = 0x805FE1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4674(void)
{
    REGS();
    switch (pc) {
    case 0x805FE20u: goto L_805FE20;
    case 0x805FE22u: goto L_805FE22;
    case 0x805FE24u: goto L_805FE24;
    case 0x805FE26u: goto L_805FE26;
    case 0x805FE28u: goto L_805FE28;
    case 0x805FE2Au: goto L_805FE2A;
    case 0x805FE2Cu: goto L_805FE2C;
    case 0x805FE2Eu: goto L_805FE2E;
    case 0x805FE30u: goto L_805FE30;
    default: goto bad;
    }
L_805FE20: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_805FE22: cyc -= 2; r14 = 0x807BE26u;
L_805FE24: cyc -= 2; { u32 t = r14 + 2094; r14 = 0x805FE27u; pc = t & ~1u; goto out; }
L_805FE26: cyc -= 2; CMP(r0, 0x0u);
L_805FE28: cyc -= 2; if (!fz) { pc = 0x805FE38u; goto out; }
L_805FE2A: cyc -= 2; CMP(r4, 0xEu);
L_805FE2C: cyc -= 2; if (fz || fn != fv) { pc = 0x805FE38u; goto out; }
L_805FE2E: cyc -= 2; r0 = 0x8444u;
L_805FE30: cyc -= 2; { pc = 0x805FE3Au; goto out; }
    pc = 0x805FE32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4675(void)
{
    REGS();
    switch (pc) {
    case 0x805FE38u: goto L_805FE38;
    case 0x805FE3Au: goto L_805FE3A;
    case 0x805FE3Cu: goto L_805FE3C;
    case 0x805FE3Eu: goto L_805FE3E;
    case 0x805FE40u: goto L_805FE40;
    case 0x805FE42u: goto L_805FE42;
    case 0x805FE44u: goto L_805FE44;
    case 0x805FE46u: goto L_805FE46;
    case 0x805FE48u: goto L_805FE48;
    case 0x805FE4Au: goto L_805FE4A;
    case 0x805FE4Cu: goto L_805FE4C;
    case 0x805FE4Eu: goto L_805FE4E;
    case 0x805FE50u: goto L_805FE50;
    case 0x805FE52u: goto L_805FE52;
    case 0x805FE54u: goto L_805FE54;
    case 0x805FE56u: goto L_805FE56;
    case 0x805FE58u: goto L_805FE58;
    case 0x805FE5Au: goto L_805FE5A;
    case 0x805FE5Cu: goto L_805FE5C;
    case 0x805FE5Eu: goto L_805FE5E;
    case 0x805FE60u: goto L_805FE60;
    case 0x805FE62u: goto L_805FE62;
    case 0x805FE64u: goto L_805FE64;
    case 0x805FE66u: goto L_805FE66;
    case 0x805FE68u: goto L_805FE68;
    case 0x805FE6Au: goto L_805FE6A;
    case 0x805FE6Cu: goto L_805FE6C;
    case 0x805FE6Eu: goto L_805FE6E;
    case 0x805FE70u: goto L_805FE70;
    case 0x805FE72u: goto L_805FE72;
    case 0x805FE74u: goto L_805FE74;
    case 0x805FE76u: goto L_805FE76;
    default: goto bad;
    }
L_805FE38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805FE3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FE3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FE3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FE40: cyc -= 2; r0 = rd8(r4 + 12);
L_805FE42: cyc -= 2; CMP(r0, 0x0u);
L_805FE44: cyc -= 2; if (!fz) { pc = 0x805FE7Cu; goto out; }
L_805FE46: cyc -= 2; r1 = 0x8109A9Cu;
L_805FE48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FE4A: cyc -= 2; r14 = 0x806EE4Eu;
L_805FE4C: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x805FE4Fu; pc = t & ~1u; goto out; }
L_805FE4E: cyc -= 2; CMP(r0, 0x0u);
L_805FE50: cyc -= 2; if (fz) { pc = 0x805FE82u; goto out; }
L_805FE52: cyc -= 2; r0 = rd8(r4 + 12);
L_805FE54: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805FE56: cyc -= 2; w8(r4 + 12, r0);
L_805FE58: cyc -= 2; r1 = rd8(r4 + 24);
L_805FE5A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805FE5C: cyc -= 2; SUBS(r0, 0u, r0);
L_805FE5E: cyc -= 2; r0 &= r1; NZ(r0);
L_805FE60: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805FE62: cyc -= 2; r0 |= r1; NZ(r0);
L_805FE64: cyc -= 2; w8(r4 + 24, r0);
L_805FE66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FE68: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805FE6A: cyc -= 2; r14 = 0x805CE6Eu;
L_805FE6C: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x805FE6Fu; pc = t & ~1u; goto out; }
L_805FE6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FE70: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805FE72: cyc -= 2; r14 = 0x8003E76u;
L_805FE74: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x805FE77u; pc = t & ~1u; goto out; }
L_805FE76: cyc -= 2; { pc = 0x805FE82u; goto out; }
    pc = 0x805FE78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4676(void)
{
    REGS();
    switch (pc) {
    case 0x805FE7Cu: goto L_805FE7C;
    case 0x805FE7Eu: goto L_805FE7E;
    case 0x805FE80u: goto L_805FE80;
    case 0x805FE82u: goto L_805FE82;
    case 0x805FE84u: goto L_805FE84;
    case 0x805FE86u: goto L_805FE86;
    case 0x805FE88u: goto L_805FE88;
    case 0x805FE8Au: goto L_805FE8A;
    case 0x805FE8Cu: goto L_805FE8C;
    case 0x805FE8Eu: goto L_805FE8E;
    case 0x805FE90u: goto L_805FE90;
    case 0x805FE92u: goto L_805FE92;
    case 0x805FE94u: goto L_805FE94;
    case 0x805FE96u: goto L_805FE96;
    case 0x805FE98u: goto L_805FE98;
    case 0x805FE9Au: goto L_805FE9A;
    case 0x805FE9Cu: goto L_805FE9C;
    case 0x805FE9Eu: goto L_805FE9E;
    case 0x805FEA0u: goto L_805FEA0;
    case 0x805FEA2u: goto L_805FEA2;
    case 0x805FEA4u: goto L_805FEA4;
    case 0x805FEA6u: goto L_805FEA6;
    case 0x805FEA8u: goto L_805FEA8;
    case 0x805FEAAu: goto L_805FEAA;
    default: goto bad;
    }
L_805FE7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FE7E: cyc -= 2; r14 = 0x8003E82u;
L_805FE80: cyc -= 2; { u32 t = r14 + 1162; r14 = 0x805FE83u; pc = t & ~1u; goto out; }
L_805FE82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FE84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805FE86: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805FE88: cyc -= 2; r1 = rd8(r2 + 16);
L_805FE8A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805FE8C: cyc -= 2; r0 &= r1; NZ(r0);
L_805FE8E: cyc -= 2; CMP(r0, 0x0u);
L_805FE90: cyc -= 2; if (fz) goto L_805FE9A;
L_805FE92: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805FE94: cyc -= 2; r14 = 0x805FE98u;
L_805FE96: cyc -= 2; { u32 t = r14 + 280; r14 = 0x805FE99u; pc = t & ~1u; goto out; }
L_805FE98: cyc -= 2; goto L_805FEAA;
L_805FE9A: cyc -= 2; r0 = 0x810A178u;
L_805FE9C: cyc -= 2; r1 = rd8(r2 + 12);
L_805FE9E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805FEA0: cyc -= 2; ADDS(r1, r1, r0);
L_805FEA2: cyc -= 2; r1 = ldr32(r1 + 0);
L_805FEA4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805FEA6: cyc -= 2; r14 = 0x8000EAAu;
L_805FEA8: cyc -= 2; { u32 t = r14 + 146; r14 = 0x805FEABu; pc = t & ~1u; goto out; }
L_805FEAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FEACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4677(void)
{
    REGS();
    switch (pc) {
    case 0x805FEB0u: goto L_805FEB0;
    case 0x805FEB2u: goto L_805FEB2;
    case 0x805FEB4u: goto L_805FEB4;
    case 0x805FEB6u: goto L_805FEB6;
    case 0x805FEB8u: goto L_805FEB8;
    case 0x805FEBAu: goto L_805FEBA;
    case 0x805FEBCu: goto L_805FEBC;
    case 0x805FEBEu: goto L_805FEBE;
    case 0x805FEC0u: goto L_805FEC0;
    case 0x805FEC2u: goto L_805FEC2;
    case 0x805FEC4u: goto L_805FEC4;
    case 0x805FEC6u: goto L_805FEC6;
    case 0x805FEC8u: goto L_805FEC8;
    case 0x805FECAu: goto L_805FECA;
    case 0x805FECCu: goto L_805FECC;
    case 0x805FECEu: goto L_805FECE;
    case 0x805FED0u: goto L_805FED0;
    case 0x805FED2u: goto L_805FED2;
    case 0x805FED4u: goto L_805FED4;
    case 0x805FED6u: goto L_805FED6;
    case 0x805FED8u: goto L_805FED8;
    case 0x805FEDAu: goto L_805FEDA;
    case 0x805FEDCu: goto L_805FEDC;
    case 0x805FEDEu: goto L_805FEDE;
    case 0x805FEE0u: goto L_805FEE0;
    case 0x805FEE2u: goto L_805FEE2;
    default: goto bad;
    }
L_805FEB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FEB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FEB4: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_805FEB6: cyc -= 2; w8(r4 + 14, r0);
L_805FEB8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_805FEBA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805FEBC: cyc -= 2; w16(r4 + 36, r0);
L_805FEBE: cyc -= 2; r0 = rd8(r4 + 11);
L_805FEC0: cyc -= 2; CMP(r0, 0x0u);
L_805FEC2: cyc -= 2; if (fz) goto L_805FECC;
L_805FEC4: cyc -= 2; r14 = 0x8049EC8u;
L_805FEC6: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x805FEC9u; pc = t & ~1u; goto out; }
L_805FEC8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805FECA: cyc -= 2; goto L_805FECE;
L_805FECC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805FECE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FED0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805FED2: cyc -= 2; r14 = 0x806DED6u;
L_805FED4: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x805FED7u; pc = t & ~1u; goto out; }
L_805FED6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805FED8: cyc -= 2; w8(r4 + 12, r0);
L_805FEDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FEDC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_805FEDE: cyc -= 2; r14 = 0x8003EE2u;
L_805FEE0: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x805FEE3u; pc = t & ~1u; goto out; }
L_805FEE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FEE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4678(void)
{
    REGS();
    switch (pc) {
    case 0x805FEE4u: goto L_805FEE4;
    case 0x805FEE6u: goto L_805FEE6;
    case 0x805FEE8u: goto L_805FEE8;
    case 0x805FEEAu: goto L_805FEEA;
    case 0x805FEECu: goto L_805FEEC;
    case 0x805FEEEu: goto L_805FEEE;
    case 0x805FEF0u: goto L_805FEF0;
    case 0x805FEF2u: goto L_805FEF2;
    case 0x805FEF4u: goto L_805FEF4;
    case 0x805FEF6u: goto L_805FEF6;
    case 0x805FEF8u: goto L_805FEF8;
    case 0x805FEFAu: goto L_805FEFA;
    case 0x805FEFCu: goto L_805FEFC;
    case 0x805FEFEu: goto L_805FEFE;
    case 0x805FF00u: goto L_805FF00;
    case 0x805FF02u: goto L_805FF02;
    case 0x805FF04u: goto L_805FF04;
    case 0x805FF06u: goto L_805FF06;
    case 0x805FF08u: goto L_805FF08;
    case 0x805FF0Au: goto L_805FF0A;
    case 0x805FF0Cu: goto L_805FF0C;
    case 0x805FF0Eu: goto L_805FF0E;
    case 0x805FF10u: goto L_805FF10;
    case 0x805FF12u: goto L_805FF12;
    case 0x805FF14u: goto L_805FF14;
    case 0x805FF16u: goto L_805FF16;
    case 0x805FF18u: goto L_805FF18;
    case 0x805FF1Au: goto L_805FF1A;
    case 0x805FF1Cu: goto L_805FF1C;
    case 0x805FF1Eu: goto L_805FF1E;
    case 0x805FF20u: goto L_805FF20;
    case 0x805FF22u: goto L_805FF22;
    case 0x805FF24u: goto L_805FF24;
    case 0x805FF26u: goto L_805FF26;
    case 0x805FF28u: goto L_805FF28;
    case 0x805FF2Au: goto L_805FF2A;
    case 0x805FF2Cu: goto L_805FF2C;
    case 0x805FF2Eu: goto L_805FF2E;
    case 0x805FF30u: goto L_805FF30;
    case 0x805FF32u: goto L_805FF32;
    case 0x805FF34u: goto L_805FF34;
    case 0x805FF36u: goto L_805FF36;
    case 0x805FF38u: goto L_805FF38;
    case 0x805FF3Au: goto L_805FF3A;
    case 0x805FF3Cu: goto L_805FF3C;
    case 0x805FF3Eu: goto L_805FF3E;
    case 0x805FF40u: goto L_805FF40;
    case 0x805FF42u: goto L_805FF42;
    case 0x805FF44u: goto L_805FF44;
    case 0x805FF46u: goto L_805FF46;
    case 0x805FF48u: goto L_805FF48;
    case 0x805FF4Au: goto L_805FF4A;
    case 0x805FF4Cu: goto L_805FF4C;
    case 0x805FF4Eu: goto L_805FF4E;
    default: goto bad;
    }
L_805FEE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FEE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FEE8: cyc -= 2; r14 = 0x8003EECu;
L_805FEEA: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x805FEEDu; pc = t & ~1u; goto out; }
L_805FEEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FEEE: cyc -= 2; r14 = 0x805FEF2u;
L_805FEF0: cyc -= 2; { u32 t = r14 + 114; r14 = 0x805FEF3u; pc = t & ~1u; goto out; }
L_805FEF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FEF4: cyc -= 2; ADDS(r0, r0, 0x39u);
L_805FEF6: cyc -= 2; r0 = rd8(r0 + 0);
L_805FEF8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805FEFA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_805FEFC: cyc -= 2; CMP(r0, 0x2u);
L_805FEFE: cyc -= 2; if (!fz && fn == fv) goto L_805FF10;
L_805FF00: cyc -= 2; CMP(r0, 0x1u);
L_805FF02: cyc -= 2; if (fn != fv) goto L_805FF10;
L_805FF04: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805FF06: cyc -= 2; w8(r4 + 12, r0);
L_805FF08: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805FF0A: cyc -= 2; r14 = 0x8054F0Eu;
L_805FF0C: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x805FF0Fu; pc = t & ~1u; goto out; }
L_805FF0E: cyc -= 2; goto L_805FF48;
L_805FF10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FF12: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_805FF14: cyc -= 2; r1 = rd8(r0 + 0);
L_805FF16: cyc -= 2; r0 = rd8(r4 + 20);
L_805FF18: cyc -= 2; CMP(r1, r0);
L_805FF1A: cyc -= 2; if (fz) goto L_805FF26;
L_805FF1C: cyc -= 2; w8(r4 + 20, r1);
L_805FF1E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_805FF20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FF22: cyc -= 2; r14 = 0x8003F26u;
L_805FF24: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x805FF27u; pc = t & ~1u; goto out; }
L_805FF26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FF28: cyc -= 2; r1 = 0x18u; NZ(r1);
L_805FF2A: cyc -= 2; r2 = 0x18u; NZ(r2);
L_805FF2C: cyc -= 2; r14 = 0x806DF30u;
L_805FF2E: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x805FF31u; pc = t & ~1u; goto out; }
L_805FF30: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805FF32: cyc -= 2; CMP(r0, 0x0u);
L_805FF34: cyc -= 2; if (fn != fv) goto L_805FF3E;
L_805FF36: cyc -= 2; r2 = rd8(r4 + 20);
L_805FF38: cyc -= 2; CMP(r0, r2);
L_805FF3A: cyc -= 2; if (!fz) goto L_805FF3E;
L_805FF3C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805FF3E: cyc -= 2; CMP(r1, 0x0u);
L_805FF40: cyc -= 2; if (!fz) goto L_805FF48;
L_805FF42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FF44: cyc -= 2; r14 = 0x806DF48u;
L_805FF46: cyc -= 2; { u32 t = r14 + 2328; r14 = 0x805FF49u; pc = t & ~1u; goto out; }
L_805FF48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FF4A: cyc -= 2; r14 = 0x806DF4Eu;
L_805FF4C: cyc -= 2; { u32 t = r14 + 2154; r14 = 0x805FF4Fu; pc = t & ~1u; goto out; }
L_805FF4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FF50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4679(void)
{
    REGS();
    switch (pc) {
    case 0x805FF50u: goto L_805FF50;
    case 0x805FF52u: goto L_805FF52;
    case 0x805FF54u: goto L_805FF54;
    case 0x805FF56u: goto L_805FF56;
    case 0x805FF58u: goto L_805FF58;
    case 0x805FF5Au: goto L_805FF5A;
    case 0x805FF5Cu: goto L_805FF5C;
    case 0x805FF5Eu: goto L_805FF5E;
    case 0x805FF60u: goto L_805FF60;
    case 0x805FF62u: goto L_805FF62;
    case 0x805FF64u: goto L_805FF64;
    case 0x805FF66u: goto L_805FF66;
    case 0x805FF68u: goto L_805FF68;
    case 0x805FF6Au: goto L_805FF6A;
    case 0x805FF6Cu: goto L_805FF6C;
    case 0x805FF6Eu: goto L_805FF6E;
    case 0x805FF70u: goto L_805FF70;
    case 0x805FF72u: goto L_805FF72;
    case 0x805FF74u: goto L_805FF74;
    case 0x805FF76u: goto L_805FF76;
    case 0x805FF78u: goto L_805FF78;
    case 0x805FF7Au: goto L_805FF7A;
    case 0x805FF7Cu: goto L_805FF7C;
    case 0x805FF7Eu: goto L_805FF7E;
    case 0x805FF80u: goto L_805FF80;
    case 0x805FF82u: goto L_805FF82;
    case 0x805FF84u: goto L_805FF84;
    case 0x805FF86u: goto L_805FF86;
    case 0x805FF88u: goto L_805FF88;
    case 0x805FF8Au: goto L_805FF8A;
    case 0x805FF8Cu: goto L_805FF8C;
    case 0x805FF8Eu: goto L_805FF8E;
    case 0x805FF90u: goto L_805FF90;
    case 0x805FF92u: goto L_805FF92;
    case 0x805FF94u: goto L_805FF94;
    case 0x805FF96u: goto L_805FF96;
    case 0x805FF98u: goto L_805FF98;
    case 0x805FF9Au: goto L_805FF9A;
    case 0x805FF9Cu: goto L_805FF9C;
    case 0x805FF9Eu: goto L_805FF9E;
    case 0x805FFA0u: goto L_805FFA0;
    case 0x805FFA2u: goto L_805FFA2;
    case 0x805FFA4u: goto L_805FFA4;
    case 0x805FFA6u: goto L_805FFA6;
    case 0x805FFA8u: goto L_805FFA8;
    case 0x805FFAAu: goto L_805FFAA;
    case 0x805FFACu: goto L_805FFAC;
    default: goto bad;
    }
L_805FF50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805FF52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FF54: cyc -= 2; r14 = 0x8003F58u;
L_805FF56: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x805FF59u; pc = t & ~1u; goto out; }
L_805FF58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FF5A: cyc -= 2; r14 = 0x805FF5Eu;
L_805FF5C: cyc -= 2; { u32 t = r14 + 6; r14 = 0x805FF5Fu; pc = t & ~1u; goto out; }
L_805FF5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805FF60: cyc -= 2; w8(r4 + 12, r0);
L_805FF62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FF64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805FF66: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805FF68: cyc -= 2; r0 = rd8(r5 + 24);
L_805FF6A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_805FF6C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r4 = v >> 30; NZ(r4); }
L_805FF6E: cyc -= 2; CMP(r4, 0x1u);
L_805FF70: cyc -= 2; if (!fz) goto L_805FFAC;
L_805FF72: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805FF74: cyc -= 2; r14 = 0x8003F78u;
L_805FF76: cyc -= 2; { u32 t = r14 + 456; r14 = 0x805FF79u; pc = t & ~1u; goto out; }
L_805FF78: cyc -= 2; CMP(r0, 0x0u);
L_805FF7A: cyc -= 2; if (fz) goto L_805FFAC;
L_805FF7C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_805FF7E: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_805FF80: cyc -= 2; r1 = rd8(r2 + 0);
L_805FF82: cyc -= 2; r4 &= r1; NZ(r4);
L_805FF84: cyc -= 2; CMP(r4, 0x0u);
L_805FF86: cyc -= 2; if (fz) goto L_805FFAC;
L_805FF88: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_805FF8A: cyc -= 2; r0 &= r1; NZ(r0);
L_805FF8C: cyc -= 2; w8(r2 + 0, r0);
L_805FF8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805FF90: cyc -= 2; r1 = 0x11u; NZ(r1);
L_805FF92: cyc -= 2; r2 = 0x40u; NZ(r2);
L_805FF94: cyc -= 2; r14 = 0x80A1F98u;
L_805FF96: cyc -= 2; { u32 t = r14 + 560; r14 = 0x805FF99u; pc = t & ~1u; goto out; }
L_805FF98: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805FF9A: cyc -= 2; CMP(r1, 0x0u);
L_805FF9C: cyc -= 2; if (fz) goto L_805FFAC;
L_805FF9E: cyc -= 2; r0 = ldr16(r1 + 50);
L_805FFA0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805FFA2: cyc -= 2; w16(r1 + 50, r0);
L_805FFA4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805FFA6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805FFA8: cyc -= 2; r14 = 0x805CFACu;
L_805FFAA: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x805FFADu; pc = t & ~1u; goto out; }
L_805FFAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4680(void)
{
    REGS();
    switch (pc) {
    case 0x805FFB0u: goto L_805FFB0;
    case 0x805FFB2u: goto L_805FFB2;
    case 0x805FFB4u: goto L_805FFB4;
    case 0x805FFB6u: goto L_805FFB6;
    case 0x805FFB8u: goto L_805FFB8;
    case 0x805FFBAu: goto L_805FFBA;
    case 0x805FFBCu: goto L_805FFBC;
    case 0x805FFBEu: goto L_805FFBE;
    case 0x805FFC0u: goto L_805FFC0;
    case 0x805FFC2u: goto L_805FFC2;
    case 0x805FFC4u: goto L_805FFC4;
    case 0x805FFC6u: goto L_805FFC6;
    case 0x805FFC8u: goto L_805FFC8;
    case 0x805FFCAu: goto L_805FFCA;
    case 0x805FFCCu: goto L_805FFCC;
    case 0x805FFCEu: goto L_805FFCE;
    case 0x805FFD0u: goto L_805FFD0;
    case 0x805FFD2u: goto L_805FFD2;
    case 0x805FFD4u: goto L_805FFD4;
    case 0x805FFD6u: goto L_805FFD6;
    case 0x805FFD8u: goto L_805FFD8;
    case 0x805FFDAu: goto L_805FFDA;
    case 0x805FFDCu: goto L_805FFDC;
    case 0x805FFDEu: goto L_805FFDE;
    case 0x805FFE0u: goto L_805FFE0;
    case 0x805FFE2u: goto L_805FFE2;
    case 0x805FFE4u: goto L_805FFE4;
    case 0x805FFE6u: goto L_805FFE6;
    case 0x805FFE8u: goto L_805FFE8;
    case 0x805FFEAu: goto L_805FFEA;
    case 0x805FFECu: goto L_805FFEC;
    case 0x805FFEEu: goto L_805FFEE;
    case 0x805FFF0u: goto L_805FFF0;
    case 0x805FFF2u: goto L_805FFF2;
    case 0x805FFF4u: goto L_805FFF4;
    case 0x805FFF6u: goto L_805FFF6;
    case 0x805FFF8u: goto L_805FFF8;
    case 0x805FFFAu: goto L_805FFFA;
    case 0x805FFFCu: goto L_805FFFC;
    case 0x805FFFEu: goto L_805FFFE;
    case 0x8060000u: goto L_8060000;
    case 0x8060002u: goto L_8060002;
    case 0x8060004u: goto L_8060004;
    case 0x8060006u: goto L_8060006;
    case 0x8060008u: goto L_8060008;
    case 0x806000Au: goto L_806000A;
    case 0x806000Cu: goto L_806000C;
    case 0x806000Eu: goto L_806000E;
    case 0x8060010u: goto L_8060010;
    case 0x8060012u: goto L_8060012;
    case 0x8060014u: goto L_8060014;
    case 0x8060016u: goto L_8060016;
    case 0x8060018u: goto L_8060018;
    case 0x806001Au: goto L_806001A;
    case 0x806001Cu: goto L_806001C;
    case 0x806001Eu: goto L_806001E;
    case 0x8060020u: goto L_8060020;
    case 0x8060022u: goto L_8060022;
    case 0x8060024u: goto L_8060024;
    case 0x8060026u: goto L_8060026;
    case 0x8060028u: goto L_8060028;
    case 0x806002Au: goto L_806002A;
    case 0x806002Cu: goto L_806002C;
    case 0x806002Eu: goto L_806002E;
    case 0x8060030u: goto L_8060030;
    case 0x8060032u: goto L_8060032;
    case 0x8060034u: goto L_8060034;
    case 0x8060036u: goto L_8060036;
    case 0x8060038u: goto L_8060038;
    default: goto bad;
    }
L_805FFB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805FFB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805FFB4: cyc -= 2; r3 = rd8(r4 + 12);
L_805FFB6: cyc -= 2; CMP(r3, 0x1u);
L_805FFB8: cyc -= 2; if (fz) goto L_806000A;
L_805FFBA: cyc -= 2; CMP(r3, 0x1u);
L_805FFBC: cyc -= 2; if (!fz && fn == fv) goto L_805FFC4;
L_805FFBE: cyc -= 2; CMP(r3, 0x0u);
L_805FFC0: cyc -= 2; if (fz) goto L_805FFCE;
L_805FFC2: cyc -= 2; { pc = 0x8060074u; goto out; }
L_805FFC4: cyc -= 2; CMP(r3, 0x2u);
L_805FFC6: cyc -= 2; if (fz) { pc = 0x806007Eu; goto out; }
L_805FFC8: cyc -= 2; CMP(r3, 0x3u);
L_805FFCA: cyc -= 2; if (fz) { pc = 0x80600A0u; goto out; }
L_805FFCC: cyc -= 2; { pc = 0x8060074u; goto out; }
L_805FFCE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805FFD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805FFD2: cyc -= 2; w8(r4 + 12, r0);
L_805FFD4: cyc -= 2; r1 = rd8(r4 + 24);
L_805FFD6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_805FFD8: cyc -= 2; r0 &= r1; NZ(r0);
L_805FFDA: cyc -= 2; r0 |= r2; NZ(r0);
L_805FFDC: cyc -= 2; w8(r4 + 24, r0);
L_805FFDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FFE0: cyc -= 2; ADDS(r0, r0, 0x68u);
L_805FFE2: cyc -= 2; w8(r0 + 0, r3);
L_805FFE4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805FFE6: cyc -= 2; w8(r0 + 0, r3);
L_805FFE8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_805FFEA: cyc -= 2; ADDS(r5, r5, 0x6Au);
L_805FFEC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805FFEE: cyc -= 2; w16(r5 + 0, r3);
L_805FFF0: cyc -= 2; ADDS(r6, r4, 0x0u);
L_805FFF2: cyc -= 2; ADDS(r6, r6, 0x6Du);
L_805FFF4: cyc -= 2; w8(r6 + 0, r0);
L_805FFF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FFF8: cyc -= 2; r14 = 0x801DFFCu;
L_805FFFA: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x805FFFDu; pc = t & ~1u; goto out; }
L_805FFFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805FFFE: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8060000: cyc -= 2; w8(r1 + 0, r0);
L_8060002: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060004: cyc -= 2; r14 = 0x807D008u;
L_8060006: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8060009u; pc = t & ~1u; goto out; }
L_8060008: cyc -= 2; { pc = 0x80600BCu; goto out; }
L_806000A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806000C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806000E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060010: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8060012: cyc -= 2; CMP(r0, 0x2u);
L_8060014: cyc -= 2; if (!fz) { pc = 0x8060040u; goto out; }
L_8060016: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060018: cyc -= 2; r0 = 0x3u; NZ(r0);
L_806001A: cyc -= 2; w8(r4 + 12, r0);
L_806001C: cyc -= 2; w8(r2 + 0, r1);
L_806001E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060020: cyc -= 2; r14 = 0x806E024u;
L_8060022: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8060025u; pc = t & ~1u; goto out; }
L_8060024: cyc -= 2; r1 = 0x3001160u;
L_8060026: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060028: cyc -= 2; r14 = 0x800402Cu;
L_806002A: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x806002Du; pc = t & ~1u; goto out; }
L_806002C: cyc -= 2; r14 = 0x806E030u;
L_806002E: cyc -= 2; { u32 t = r14 + 4020; r14 = 0x8060031u; pc = t & ~1u; goto out; }
L_8060030: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8060032: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060034: cyc -= 2; r14 = 0x8004038u;
L_8060036: cyc -= 2; { u32 t = r14 + 780; r14 = 0x8060039u; pc = t & ~1u; goto out; }
L_8060038: cyc -= 2; { pc = 0x8060074u; goto out; }
    pc = 0x806003Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4681(void)
{
    REGS();
    switch (pc) {
    case 0x8060040u: goto L_8060040;
    case 0x8060042u: goto L_8060042;
    case 0x8060044u: goto L_8060044;
    case 0x8060046u: goto L_8060046;
    case 0x8060048u: goto L_8060048;
    case 0x806004Au: goto L_806004A;
    case 0x806004Cu: goto L_806004C;
    case 0x806004Eu: goto L_806004E;
    case 0x8060050u: goto L_8060050;
    case 0x8060052u: goto L_8060052;
    case 0x8060054u: goto L_8060054;
    case 0x8060056u: goto L_8060056;
    case 0x8060058u: goto L_8060058;
    case 0x806005Au: goto L_806005A;
    case 0x806005Cu: goto L_806005C;
    case 0x806005Eu: goto L_806005E;
    case 0x8060060u: goto L_8060060;
    case 0x8060062u: goto L_8060062;
    case 0x8060064u: goto L_8060064;
    case 0x8060066u: goto L_8060066;
    default: goto bad;
    }
L_8060040: cyc -= 2; CMP(r0, 0x0u);
L_8060042: cyc -= 2; if (fz) { pc = 0x806006Cu; goto out; }
L_8060044: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060046: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8060048: cyc -= 2; w8(r4 + 12, r0);
L_806004A: cyc -= 2; w8(r2 + 0, r1);
L_806004C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806004E: cyc -= 2; r14 = 0x8060052u;
L_8060050: cyc -= 2; { u32 t = r14 + 270; r14 = 0x8060053u; pc = t & ~1u; goto out; }
L_8060052: cyc -= 2; r1 = 0x3001160u;
L_8060054: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060056: cyc -= 2; r14 = 0x800405Au;
L_8060058: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x806005Bu; pc = t & ~1u; goto out; }
L_806005A: cyc -= 2; r14 = 0x806E05Eu;
L_806005C: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x806005Fu; pc = t & ~1u; goto out; }
L_806005E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8060060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060062: cyc -= 2; r14 = 0x8004066u;
L_8060064: cyc -= 2; { u32 t = r14 + 734; r14 = 0x8060067u; pc = t & ~1u; goto out; }
L_8060066: cyc -= 2; { pc = 0x8060074u; goto out; }
    pc = 0x8060068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4682(void)
{
    REGS();
    switch (pc) {
    case 0x806006Cu: goto L_806006C;
    case 0x806006Eu: goto L_806006E;
    case 0x8060070u: goto L_8060070;
    case 0x8060072u: goto L_8060072;
    case 0x8060074u: goto L_8060074;
    case 0x8060076u: goto L_8060076;
    case 0x8060078u: goto L_8060078;
    case 0x806007Au: goto L_806007A;
    case 0x806007Cu: goto L_806007C;
    case 0x806007Eu: goto L_806007E;
    case 0x8060080u: goto L_8060080;
    case 0x8060082u: goto L_8060082;
    case 0x8060084u: goto L_8060084;
    case 0x8060086u: goto L_8060086;
    case 0x8060088u: goto L_8060088;
    case 0x806008Au: goto L_806008A;
    case 0x806008Cu: goto L_806008C;
    case 0x806008Eu: goto L_806008E;
    case 0x8060090u: goto L_8060090;
    case 0x8060092u: goto L_8060092;
    case 0x8060094u: goto L_8060094;
    case 0x8060096u: goto L_8060096;
    case 0x8060098u: goto L_8060098;
    default: goto bad;
    }
L_806006C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806006E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060070: cyc -= 2; r14 = 0x807D074u;
L_8060072: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x8060075u; pc = t & ~1u; goto out; }
L_8060074: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8060076: cyc -= 2; ADDS(r5, r5, 0x6Au);
L_8060078: cyc -= 2; ADDS(r6, r4, 0x0u);
L_806007A: cyc -= 2; ADDS(r6, r6, 0x6Du);
L_806007C: cyc -= 2; { pc = 0x80600BCu; goto out; }
L_806007E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060080: cyc -= 2; r14 = 0x8004084u;
L_8060082: cyc -= 2; { u32 t = r14 + 716; r14 = 0x8060085u; pc = t & ~1u; goto out; }
L_8060084: cyc -= 2; r0 = 0x2000050u;
L_8060086: cyc -= 2; r1 = rd8(r0 + 0);
L_8060088: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806008A: cyc -= 2; r0 &= r1; NZ(r0);
L_806008C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_806008E: cyc -= 2; ADDS(r5, r5, 0x6Au);
L_8060090: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8060092: cyc -= 2; ADDS(r6, r6, 0x6Du);
L_8060094: cyc -= 2; CMP(r0, 0x0u);
L_8060096: cyc -= 2; if (!fz) { pc = 0x80600BCu; goto out; }
L_8060098: cyc -= 2; { pc = 0x80600B8u; goto out; }
    pc = 0x806009Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4683(void)
{
    REGS();
    switch (pc) {
    case 0x80600A0u: goto L_80600A0;
    case 0x80600A2u: goto L_80600A2;
    case 0x80600A4u: goto L_80600A4;
    case 0x80600A6u: goto L_80600A6;
    case 0x80600A8u: goto L_80600A8;
    case 0x80600AAu: goto L_80600AA;
    case 0x80600ACu: goto L_80600AC;
    case 0x80600AEu: goto L_80600AE;
    case 0x80600B0u: goto L_80600B0;
    case 0x80600B2u: goto L_80600B2;
    case 0x80600B4u: goto L_80600B4;
    case 0x80600B6u: goto L_80600B6;
    case 0x80600B8u: goto L_80600B8;
    case 0x80600BAu: goto L_80600BA;
    case 0x80600BCu: goto L_80600BC;
    case 0x80600BEu: goto L_80600BE;
    case 0x80600C0u: goto L_80600C0;
    case 0x80600C2u: goto L_80600C2;
    case 0x80600C4u: goto L_80600C4;
    case 0x80600C6u: goto L_80600C6;
    case 0x80600C8u: goto L_80600C8;
    case 0x80600CAu: goto L_80600CA;
    case 0x80600CCu: goto L_80600CC;
    case 0x80600CEu: goto L_80600CE;
    case 0x80600D0u: goto L_80600D0;
    case 0x80600D2u: goto L_80600D2;
    case 0x80600D4u: goto L_80600D4;
    case 0x80600D6u: goto L_80600D6;
    case 0x80600D8u: goto L_80600D8;
    case 0x80600DAu: goto L_80600DA;
    case 0x80600DCu: goto L_80600DC;
    case 0x80600DEu: goto L_80600DE;
    case 0x80600E0u: goto L_80600E0;
    case 0x80600E2u: goto L_80600E2;
    case 0x80600E4u: goto L_80600E4;
    case 0x80600E6u: goto L_80600E6;
    case 0x80600E8u: goto L_80600E8;
    case 0x80600EAu: goto L_80600EA;
    case 0x80600ECu: goto L_80600EC;
    case 0x80600EEu: goto L_80600EE;
    default: goto bad;
    }
L_80600A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80600A2: cyc -= 2; r14 = 0x80040A6u;
L_80600A4: cyc -= 2; { u32 t = r14 + 682; r14 = 0x80600A7u; pc = t & ~1u; goto out; }
L_80600A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80600A8: cyc -= 2; r14 = 0x806E0ACu;
L_80600AA: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x80600ADu; pc = t & ~1u; goto out; }
L_80600AC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80600AE: cyc -= 2; ADDS(r5, r5, 0x6Au);
L_80600B0: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80600B2: cyc -= 2; ADDS(r6, r6, 0x6Du);
L_80600B4: cyc -= 2; CMP(r0, 0x0u);
L_80600B6: cyc -= 2; if (fz) goto L_80600BC;
L_80600B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80600BA: cyc -= 2; w8(r4 + 12, r0);
L_80600BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80600BE: cyc -= 2; r14 = 0x805F0C2u;
L_80600C0: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x80600C3u; pc = t & ~1u; goto out; }
L_80600C2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80600C4: cyc -= 2; r3 = ldr16(r1 + 0);
L_80600C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80600C8: cyc -= 2; r2 = ldrsh(r1 + r0);
L_80600CA: cyc -= 2; CMP(r2, 0x0u);
L_80600CC: cyc -= 2; if (fz || fn != fv) { pc = 0x80600F8u; goto out; }
L_80600CE: cyc -= 2; r0 = 0x12Bu;
L_80600D0: cyc -= 2; CMP(r2, r0);
L_80600D2: cyc -= 2; if (fz || fn != fv) { pc = 0x80600F4u; goto out; }
L_80600D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80600D6: cyc -= 2; w16(r1 + 0, r0);
L_80600D8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80600DA: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80600DC: cyc -= 2; w32(r4 + 32, r0);
L_80600DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80600E0: cyc -= 2; w8(r6 + 0, r0);
L_80600E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80600E4: cyc -= 2; r14 = 0x80780E8u;
L_80600E6: cyc -= 2; { u32 t = r14 + 548; r14 = 0x80600E9u; pc = t & ~1u; goto out; }
L_80600E8: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_80600EA: cyc -= 2; r14 = 0x80040EEu;
L_80600EC: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x80600EFu; pc = t & ~1u; goto out; }
L_80600EE: cyc -= 2; { pc = 0x80600F8u; goto out; }
    pc = 0x80600F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4684(void)
{
    REGS();
    switch (pc) {
    case 0x80600F4u: goto L_80600F4;
    case 0x80600F6u: goto L_80600F6;
    case 0x80600F8u: goto L_80600F8;
    case 0x80600FAu: goto L_80600FA;
    case 0x80600FCu: goto L_80600FC;
    case 0x80600FEu: goto L_80600FE;
    case 0x8060100u: goto L_8060100;
    case 0x8060102u: goto L_8060102;
    case 0x8060104u: goto L_8060104;
    case 0x8060106u: goto L_8060106;
    case 0x8060108u: goto L_8060108;
    case 0x806010Au: goto L_806010A;
    case 0x806010Cu: goto L_806010C;
    case 0x806010Eu: goto L_806010E;
    case 0x8060110u: goto L_8060110;
    case 0x8060112u: goto L_8060112;
    case 0x8060114u: goto L_8060114;
    case 0x8060116u: goto L_8060116;
    case 0x8060118u: goto L_8060118;
    case 0x806011Au: goto L_806011A;
    case 0x806011Cu: goto L_806011C;
    case 0x806011Eu: goto L_806011E;
    case 0x8060120u: goto L_8060120;
    case 0x8060122u: goto L_8060122;
    case 0x8060124u: goto L_8060124;
    case 0x8060126u: goto L_8060126;
    case 0x8060128u: goto L_8060128;
    case 0x806012Au: goto L_806012A;
    case 0x806012Cu: goto L_806012C;
    case 0x806012Eu: goto L_806012E;
    case 0x8060130u: goto L_8060130;
    case 0x8060132u: goto L_8060132;
    case 0x8060134u: goto L_8060134;
    case 0x8060136u: goto L_8060136;
    case 0x8060138u: goto L_8060138;
    case 0x806013Au: goto L_806013A;
    case 0x806013Cu: goto L_806013C;
    case 0x806013Eu: goto L_806013E;
    case 0x8060140u: goto L_8060140;
    case 0x8060142u: goto L_8060142;
    default: goto bad;
    }
L_80600F4: cyc -= 2; SUBS(r0, r3, 0x1u);
L_80600F6: cyc -= 2; w16(r5 + 0, r0);
L_80600F8: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80600FA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80600FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80600FE: cyc -= 2; r14 = 0x8003102u;
L_8060100: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x8060103u; pc = t & ~1u; goto out; }
L_8060102: cyc -= 2; r0 = rd8(r6 + 0);
L_8060104: cyc -= 2; CMP(r0, 0x0u);
L_8060106: cyc -= 2; if (fz) goto L_806011C;
L_8060108: cyc -= 2; r0 = ldr32(r4 + 32);
L_806010A: cyc -= 2; CMP(r0, 0x0u);
L_806010C: cyc -= 2; if (!fz) goto L_806011C;
L_806010E: cyc -= 2; r0 = ldr32(r4 + 52);
L_8060110: cyc -= 2; CMP(r0, 0x0u);
L_8060112: cyc -= 2; if (!fz) goto L_806011C;
L_8060114: cyc -= 2; w8(r6 + 0, r0);
L_8060116: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060118: cyc -= 2; r14 = 0x806011Cu;
L_806011A: cyc -= 2; { u32 t = r14 + 44; r14 = 0x806011Du; pc = t & ~1u; goto out; }
L_806011C: cyc -= 2; r0 = ldr32(r4 + 52);
L_806011E: cyc -= 2; CMP(r0, 0x0u);
L_8060120: cyc -= 2; if (fn != fv) goto L_806013C;
L_8060122: cyc -= 2; r0 = 0x3001160u;
L_8060124: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8060126: cyc -= 2; r1 = rd8(r0 + 0);
L_8060128: cyc -= 2; CMP(r1, 0x0u);
L_806012A: cyc -= 2; if (fz) goto L_8060136;
L_806012C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806012E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8060130: cyc -= 2; r0 = rd8(r0 + 0);
L_8060132: cyc -= 2; CMP(r0, r1);
L_8060134: cyc -= 2; if (!fz) goto L_806013C;
L_8060136: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060138: cyc -= 2; r14 = 0x806E13Cu;
L_806013A: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x806013Du; pc = t & ~1u; goto out; }
L_806013C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806013E: cyc -= 2; r14 = 0x8004142u;
L_8060140: cyc -= 2; { u32 t = r14 + 1138; r14 = 0x8060143u; pc = t & ~1u; goto out; }
L_8060142: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060144u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4685(void)
{
    REGS();
    switch (pc) {
    case 0x8060148u: goto L_8060148;
    case 0x806014Au: goto L_806014A;
    case 0x806014Cu: goto L_806014C;
    case 0x806014Eu: goto L_806014E;
    case 0x8060150u: goto L_8060150;
    case 0x8060152u: goto L_8060152;
    case 0x8060154u: goto L_8060154;
    case 0x8060156u: goto L_8060156;
    case 0x8060158u: goto L_8060158;
    case 0x806015Au: goto L_806015A;
    case 0x806015Cu: goto L_806015C;
    case 0x806015Eu: goto L_806015E;
    case 0x8060160u: goto L_8060160;
    case 0x8060162u: goto L_8060162;
    case 0x8060164u: goto L_8060164;
    case 0x8060166u: goto L_8060166;
    case 0x8060168u: goto L_8060168;
    case 0x806016Au: goto L_806016A;
    case 0x806016Cu: goto L_806016C;
    case 0x806016Eu: goto L_806016E;
    case 0x8060170u: goto L_8060170;
    case 0x8060172u: goto L_8060172;
    case 0x8060174u: goto L_8060174;
    case 0x8060176u: goto L_8060176;
    case 0x8060178u: goto L_8060178;
    case 0x806017Au: goto L_806017A;
    case 0x806017Cu: goto L_806017C;
    default: goto bad;
    }
L_8060148: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806014A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806014C: cyc -= 2; r14 = 0x801E150u;
L_806014E: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8060151u; pc = t & ~1u; goto out; }
L_8060150: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8060152: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8060154: cyc -= 2; w8(r1 + 0, r0);
L_8060156: cyc -= 2; r1 = rd8(r1 + 0);
L_8060158: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806015A: cyc -= 2; r14 = 0x807815Eu;
L_806015C: cyc -= 2; { u32 t = r14 + 82; r14 = 0x806015Fu; pc = t & ~1u; goto out; }
L_806015E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060160: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8060162: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8060164: cyc -= 2; r0 = 0x2002A40u;
L_8060166: cyc -= 2; r0 = rd8(r0 + 8);
L_8060168: cyc -= 2; SUBS(r0, r0, 0x2u);
L_806016A: cyc -= 2; CMP(r0, 0x0u);
L_806016C: cyc -= 2; if (fn == fv) goto L_8060170;
L_806016E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060170: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8060172: cyc -= 2; r0 = 0x810A184u;
L_8060174: cyc -= 2; ADDS(r1, r1, r0);
L_8060176: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060178: cyc -= 2; r14 = 0x806E17Cu;
L_806017A: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x806017Du; pc = t & ~1u; goto out; }
L_806017C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806017Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4686(void)
{
    REGS();
    switch (pc) {
    case 0x8060188u: goto L_8060188;
    case 0x806018Au: goto L_806018A;
    case 0x806018Cu: goto L_806018C;
    case 0x806018Eu: goto L_806018E;
    case 0x8060190u: goto L_8060190;
    case 0x8060192u: goto L_8060192;
    case 0x8060194u: goto L_8060194;
    case 0x8060196u: goto L_8060196;
    case 0x8060198u: goto L_8060198;
    case 0x806019Au: goto L_806019A;
    case 0x806019Cu: goto L_806019C;
    case 0x806019Eu: goto L_806019E;
    case 0x80601A0u: goto L_80601A0;
    case 0x80601A2u: goto L_80601A2;
    case 0x80601A4u: goto L_80601A4;
    case 0x80601A6u: goto L_80601A6;
    case 0x80601A8u: goto L_80601A8;
    case 0x80601AAu: goto L_80601AA;
    case 0x80601ACu: goto L_80601AC;
    case 0x80601AEu: goto L_80601AE;
    case 0x80601B0u: goto L_80601B0;
    case 0x80601B2u: goto L_80601B2;
    case 0x80601B4u: goto L_80601B4;
    case 0x80601B6u: goto L_80601B6;
    case 0x80601B8u: goto L_80601B8;
    case 0x80601BAu: goto L_80601BA;
    case 0x80601BCu: goto L_80601BC;
    case 0x80601BEu: goto L_80601BE;
    case 0x80601C0u: goto L_80601C0;
    case 0x80601C2u: goto L_80601C2;
    case 0x80601C4u: goto L_80601C4;
    case 0x80601C6u: goto L_80601C6;
    case 0x80601C8u: goto L_80601C8;
    case 0x80601CAu: goto L_80601CA;
    case 0x80601CCu: goto L_80601CC;
    case 0x80601CEu: goto L_80601CE;
    case 0x80601D0u: goto L_80601D0;
    case 0x80601D2u: goto L_80601D2;
    default: goto bad;
    }
L_8060188: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806018A: cyc -= 2; r3 = 0x810A06Cu;
L_806018C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806018E: cyc -= 2; ADDS(r2, r2, 0x68u);
L_8060190: cyc -= 2; r2 = rd8(r2 + 0);
L_8060192: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8060194: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_8060196: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8060198: cyc -= 2; ADDS(r2, r2, r3);
L_806019A: cyc -= 2; r2 = ldr32(r2 + 0);
L_806019C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_806019E: cyc -= 2; ADDS(r3, r3, 0x69u);
L_80601A0: cyc -= 2; r3 = rd8(r3 + 0);
L_80601A2: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_80601A4: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_80601A6: cyc -= 2; ADDS(r2, r2, r3);
L_80601A8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80601AA: cyc -= 2; r3 = ldrsb(r2 + r3);
L_80601AC: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80601AE: cyc -= 2; r2 = 0x8109DC0u;
L_80601B0: cyc -= 2; ADDS(r3, r3, r2);
L_80601B2: cyc -= 2; r4 = 0x3000BF0u;
L_80601B4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80601B6: cyc -= 2; r2 = ldrsh(r3 + r5);
L_80601B8: cyc -= 2; r5 = ldr16(r4 + 6);
L_80601BA: cyc -= 2; ADDS(r2, r2, r5);
L_80601BC: cyc -= 2; r5 = 0x2u; NZ(r5);
L_80601BE: cyc -= 2; r3 = ldrsh(r3 + r5);
L_80601C0: cyc -= 2; r4 = ldr16(r4 + 8);
L_80601C2: cyc -= 2; ADDS(r3, r3, r4);
L_80601C4: cyc -= 2; r14 = 0x807D1C8u;
L_80601C6: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x80601C9u; pc = t & ~1u; goto out; }
L_80601C8: cyc -= 2; r2 = 0x2033280u;
L_80601CA: cyc -= 2; r1 = rd8(r2 + 7);
L_80601CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80601CE: cyc -= 2; r0 |= r1; NZ(r0);
L_80601D0: cyc -= 2; w8(r2 + 7, r0);
L_80601D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80601D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4687(void)
{
    REGS();
    switch (pc) {
    case 0x80601E4u: goto L_80601E4;
    case 0x80601E6u: goto L_80601E6;
    case 0x80601E8u: goto L_80601E8;
    case 0x80601EAu: goto L_80601EA;
    case 0x80601ECu: goto L_80601EC;
    case 0x80601EEu: goto L_80601EE;
    case 0x80601F0u: goto L_80601F0;
    case 0x80601F2u: goto L_80601F2;
    case 0x80601F4u: goto L_80601F4;
    case 0x80601F6u: goto L_80601F6;
    case 0x80601F8u: goto L_80601F8;
    case 0x80601FAu: goto L_80601FA;
    case 0x80601FCu: goto L_80601FC;
    case 0x80601FEu: goto L_80601FE;
    case 0x8060200u: goto L_8060200;
    case 0x8060202u: goto L_8060202;
    case 0x8060204u: goto L_8060204;
    case 0x8060206u: goto L_8060206;
    case 0x8060208u: goto L_8060208;
    case 0x806020Au: goto L_806020A;
    case 0x806020Cu: goto L_806020C;
    case 0x806020Eu: goto L_806020E;
    case 0x8060210u: goto L_8060210;
    default: goto bad;
    }
L_80601E4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80601E6: cyc -= 2; ADDS(r2, r2, 0x68u);
L_80601E8: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80601EA: cyc -= 2; w8(r2 + 0, r1);
L_80601EC: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80601EE: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80601F0: cyc -= 2; w8(r0 + 0, r1);
L_80601F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80601F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80601F6: cyc -= 2; r7 = r10;
L_80601F8: cyc -= 2; r6 = r9;
L_80601FA: cyc -= 2; r5 = r8_;
L_80601FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80601FE: cyc -= 2; r13 -= 8;
L_8060200: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8060202: cyc -= 2; r9 = r1;
L_8060204: cyc -= 2; r0 = ldr32(r7 + 52);
L_8060206: cyc -= 2; CMP(r0, 0x0u);
L_8060208: cyc -= 2; if (fn == fv) { pc = 0x8060218u; goto out; }
L_806020A: cyc -= 2; r1 = 0x2033280u;
L_806020C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806020E: cyc -= 2; w8(r1 + 6, r0);
L_8060210: cyc -= 2; { pc = 0x8060360u; goto out; }
    pc = 0x8060212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4688(void)
{
    REGS();
    switch (pc) {
    case 0x8060218u: goto L_8060218;
    case 0x806021Au: goto L_806021A;
    case 0x806021Cu: goto L_806021C;
    case 0x806021Eu: goto L_806021E;
    case 0x8060220u: goto L_8060220;
    case 0x8060222u: goto L_8060222;
    case 0x8060224u: goto L_8060224;
    case 0x8060226u: goto L_8060226;
    case 0x8060228u: goto L_8060228;
    case 0x806022Au: goto L_806022A;
    case 0x806022Cu: goto L_806022C;
    case 0x806022Eu: goto L_806022E;
    case 0x8060230u: goto L_8060230;
    case 0x8060232u: goto L_8060232;
    case 0x8060234u: goto L_8060234;
    case 0x8060236u: goto L_8060236;
    case 0x8060238u: goto L_8060238;
    case 0x806023Au: goto L_806023A;
    case 0x806023Cu: goto L_806023C;
    case 0x806023Eu: goto L_806023E;
    case 0x8060240u: goto L_8060240;
    case 0x8060242u: goto L_8060242;
    case 0x8060244u: goto L_8060244;
    case 0x8060246u: goto L_8060246;
    case 0x8060248u: goto L_8060248;
    case 0x806024Au: goto L_806024A;
    case 0x806024Cu: goto L_806024C;
    case 0x806024Eu: goto L_806024E;
    case 0x8060250u: goto L_8060250;
    case 0x8060252u: goto L_8060252;
    case 0x8060254u: goto L_8060254;
    case 0x8060256u: goto L_8060256;
    case 0x8060258u: goto L_8060258;
    case 0x806025Au: goto L_806025A;
    case 0x806025Cu: goto L_806025C;
    case 0x806025Eu: goto L_806025E;
    case 0x8060260u: goto L_8060260;
    default: goto bad;
    }
L_8060218: cyc -= 2; ADDS(r4, r7, 0x0u);
L_806021A: cyc -= 2; ADDS(r4, r4, 0x69u);
L_806021C: cyc -= 2; r0 = rd8(r4 + 0);
L_806021E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8060220: cyc -= 2; w8(r4 + 0, r0);
L_8060222: cyc -= 2; ADDS(r5, r7, 0x0u);
L_8060224: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8060226: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060228: cyc -= 2; w8(r5 + 0, r0);
L_806022A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806022C: cyc -= 2; r14 = 0x805F230u;
L_806022E: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8060231u; pc = t & ~1u; goto out; }
L_8060230: cyc -= 2; r1 = 0x810A06Cu;
L_8060232: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8060234: cyc -= 2; ADDS(r2, r2, 0x68u);
L_8060236: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060238: cyc -= 2; r0 = ldrsb(r2 + r0);
L_806023A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806023C: cyc -= 2; ADDS(r0, r0, r1);
L_806023E: cyc -= 2; r6 = ldr32(r0 + 0);
L_8060240: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060242: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8060244: cyc -= 2; ADDS(r6, r6, r0);
L_8060246: cyc -= 2; r10 = r4;
L_8060248: cyc -= 2; r8_ = r2;
L_806024A: cyc -= 2; r0 = rd8(r6 + 0);
L_806024C: cyc -= 2; ADDS(r0, r0, 0x5u);
L_806024E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8060250: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8060252: cyc -= 2; CMP(r0, 0x5u);
L_8060254: cyc -= 2; if (!fc || fz) goto L_8060258;
L_8060256: cyc -= 2; { pc = 0x8060360u; goto out; }
L_8060258: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806025A: cyc -= 2; r1 = 0x806026Cu;
L_806025C: cyc -= 2; ADDS(r0, r0, r1);
L_806025E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8060260: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8060262u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4689(void)
{
    REGS();
    switch (pc) {
    case 0x8060284u: goto L_8060284;
    case 0x8060286u: goto L_8060286;
    case 0x8060288u: goto L_8060288;
    case 0x806028Au: goto L_806028A;
    case 0x806028Cu: goto L_806028C;
    case 0x806028Eu: goto L_806028E;
    case 0x8060290u: goto L_8060290;
    case 0x8060292u: goto L_8060292;
    case 0x8060294u: goto L_8060294;
    case 0x8060296u: goto L_8060296;
    case 0x8060298u: goto L_8060298;
    case 0x806029Au: goto L_806029A;
    case 0x806029Cu: goto L_806029C;
    case 0x806029Eu: goto L_806029E;
    case 0x80602A0u: goto L_80602A0;
    case 0x80602A2u: goto L_80602A2;
    case 0x80602A4u: goto L_80602A4;
    case 0x80602A6u: goto L_80602A6;
    case 0x80602A8u: goto L_80602A8;
    case 0x80602AAu: goto L_80602AA;
    case 0x80602ACu: goto L_80602AC;
    case 0x80602AEu: goto L_80602AE;
    case 0x80602B0u: goto L_80602B0;
    case 0x80602B2u: goto L_80602B2;
    case 0x80602B4u: goto L_80602B4;
    case 0x80602B6u: goto L_80602B6;
    case 0x80602B8u: goto L_80602B8;
    case 0x80602BAu: goto L_80602BA;
    case 0x80602BCu: goto L_80602BC;
    case 0x80602BEu: goto L_80602BE;
    case 0x80602C0u: goto L_80602C0;
    case 0x80602C2u: goto L_80602C2;
    case 0x80602C4u: goto L_80602C4;
    case 0x80602C6u: goto L_80602C6;
    case 0x80602C8u: goto L_80602C8;
    case 0x80602CAu: goto L_80602CA;
    case 0x80602CCu: goto L_80602CC;
    case 0x80602CEu: goto L_80602CE;
    case 0x80602D0u: goto L_80602D0;
    case 0x80602D2u: goto L_80602D2;
    case 0x80602D4u: goto L_80602D4;
    case 0x80602D6u: goto L_80602D6;
    case 0x80602D8u: goto L_80602D8;
    case 0x80602DAu: goto L_80602DA;
    case 0x80602DCu: goto L_80602DC;
    case 0x80602DEu: goto L_80602DE;
    case 0x80602E0u: goto L_80602E0;
    case 0x80602E2u: goto L_80602E2;
    case 0x80602E4u: goto L_80602E4;
    case 0x80602E6u: goto L_80602E6;
    case 0x80602E8u: goto L_80602E8;
    case 0x80602EAu: goto L_80602EA;
    case 0x80602ECu: goto L_80602EC;
    case 0x80602EEu: goto L_80602EE;
    case 0x80602F0u: goto L_80602F0;
    case 0x80602F2u: goto L_80602F2;
    case 0x80602F4u: goto L_80602F4;
    case 0x80602F6u: goto L_80602F6;
    case 0x80602F8u: goto L_80602F8;
    case 0x80602FAu: goto L_80602FA;
    case 0x80602FCu: goto L_80602FC;
    case 0x80602FEu: goto L_80602FE;
    case 0x8060300u: goto L_8060300;
    case 0x8060302u: goto L_8060302;
    case 0x8060304u: goto L_8060304;
    case 0x8060306u: goto L_8060306;
    case 0x8060308u: goto L_8060308;
    case 0x806030Au: goto L_806030A;
    case 0x806030Cu: goto L_806030C;
    case 0x806030Eu: goto L_806030E;
    case 0x8060310u: goto L_8060310;
    case 0x8060312u: goto L_8060312;
    case 0x8060314u: goto L_8060314;
    case 0x8060316u: goto L_8060316;
    case 0x8060318u: goto L_8060318;
    case 0x806031Au: goto L_806031A;
    case 0x806031Cu: goto L_806031C;
    case 0x806031Eu: goto L_806031E;
    case 0x8060320u: goto L_8060320;
    case 0x8060322u: goto L_8060322;
    case 0x8060324u: goto L_8060324;
    case 0x8060326u: goto L_8060326;
    case 0x8060328u: goto L_8060328;
    case 0x806032Au: goto L_806032A;
    case 0x806032Cu: goto L_806032C;
    case 0x806032Eu: goto L_806032E;
    case 0x8060330u: goto L_8060330;
    case 0x8060332u: goto L_8060332;
    case 0x8060334u: goto L_8060334;
    case 0x8060336u: goto L_8060336;
    case 0x8060338u: goto L_8060338;
    case 0x806033Au: goto L_806033A;
    case 0x806033Cu: goto L_806033C;
    case 0x806033Eu: goto L_806033E;
    case 0x8060340u: goto L_8060340;
    case 0x8060342u: goto L_8060342;
    case 0x8060344u: goto L_8060344;
    case 0x8060346u: goto L_8060346;
    default: goto bad;
    }
L_8060284: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8060286: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8060288: cyc -= 2; r5 = ldrsb(r6 + r5);
L_806028A: cyc -= 2; ADDS(r6, r6, 0x1u);
L_806028C: cyc -= 2; r14 = 0x8000290u;
L_806028E: cyc -= 2; { u32 t = r14 + 3080; r14 = 0x8060291u; pc = t & ~1u; goto out; }
L_8060290: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8060292: cyc -= 2; r14 = 0x8000296u;
L_8060294: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x8060297u; pc = t & ~1u; goto out; }
L_8060296: cyc -= 2; ADDS(r0, r6, r0);
L_8060298: cyc -= 2; r0 = rd8(r0 + 0);
L_806029A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806029C: cyc -= 2; r2 = r8_;
L_806029E: cyc -= 2; w8(r2 + 0, r0);
L_80602A0: cyc -= 2; r3 = r10;
L_80602A2: cyc -= 2; w8(r3 + 0, r1);
L_80602A4: cyc -= 2; { pc = 0x8060360u; goto out; }
L_80602A6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80602A8: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80602AA: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80602AC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80602AE: cyc -= 2; w16(r1 + 0, r0);
L_80602B0: cyc -= 2; { pc = 0x8060354u; goto out; }
L_80602B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80602B4: cyc -= 2; w8(r5 + 0, r0);
L_80602B6: cyc -= 2; { pc = 0x8060354u; goto out; }
L_80602B8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80602BA: cyc -= 2; w8(r5 + 0, r0);
L_80602BC: cyc -= 2; { pc = 0x8060354u; goto out; }
L_80602BE: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80602C0: cyc -= 2; r4 = r9;
L_80602C2: cyc -= 2; w16(r4 + 16, r0);
L_80602C4: cyc -= 2; r1 = rd8(r7 + 24);
L_80602C6: cyc -= 2; SUBS(r0, r0, 0x22u);
L_80602C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80602CA: cyc -= 2; w8(r7 + 24, r0);
L_80602CC: cyc -= 2; { pc = 0x8060354u; goto out; }
L_80602CE: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80602D0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80602D2: cyc -= 2; r5 = ldrsb(r6 + r5);
L_80602D4: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80602D6: cyc -= 2; r14 = 0x80002DAu;
L_80602D8: cyc -= 2; { u32 t = r14 + 3006; r14 = 0x80602DBu; pc = t & ~1u; goto out; }
L_80602DA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80602DC: cyc -= 2; r14 = 0x80002E0u;
L_80602DE: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80602E1u; pc = t & ~1u; goto out; }
L_80602E0: cyc -= 2; w32(r13 + 4, r0);
L_80602E2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80602E4: cyc -= 2; CMP(r2, r5);
L_80602E6: cyc -= 2; if (fc) goto L_8060340;
L_80602E8: cyc -= 2; r0 = 0x3000BF0u;
L_80602EA: cyc -= 2; r9 = r0;
L_80602EC: cyc -= 2; r1 = ldr32(r13 + 4);
L_80602EE: cyc -= 2; ADDS(r0, r6, r1);
L_80602F0: cyc -= 2; r0 = rd8(r0 + 0);
L_80602F2: cyc -= 2; r3 = r8_;
L_80602F4: cyc -= 2; w8(r3 + 0, r0);
L_80602F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80602F8: cyc -= 2; r0 = ldrsb(r3 + r0);
L_80602FA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80602FC: cyc -= 2; r4 = 0x810A06Cu;
L_80602FE: cyc -= 2; ADDS(r0, r0, r4);
L_8060300: cyc -= 2; r0 = ldr32(r0 + 0);
L_8060302: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060304: cyc -= 2; r1 = ldrsb(r0 + r1);
L_8060306: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8060308: cyc -= 2; r0 = 0x8109DC0u;
L_806030A: cyc -= 2; ADDS(r1, r1, r0);
L_806030C: cyc -= 2; r0 = ldr16(r1 + 0);
L_806030E: cyc -= 2; r3 = r9;
L_8060310: cyc -= 2; r3 = ldr16(r3 + 6);
L_8060312: cyc -= 2; ADDS(r0, r0, r3);
L_8060314: cyc -= 2; w16(r7 + 46, r0);
L_8060316: cyc -= 2; r0 = ldr16(r1 + 2);
L_8060318: cyc -= 2; r4 = r9;
L_806031A: cyc -= 2; r4 = ldr16(r4 + 8);
L_806031C: cyc -= 2; ADDS(r0, r0, r4);
L_806031E: cyc -= 2; w16(r7 + 50, r0);
L_8060320: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8060322: cyc -= 2; w32(r13 + 0, r2);
L_8060324: cyc -= 2; r14 = 0x8003328u;
L_8060326: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x8060329u; pc = t & ~1u; goto out; }
L_8060328: cyc -= 2; CMP(r0, 0x0u);
L_806032A: cyc -= 2; if (fz) goto L_8060340;
L_806032C: cyc -= 2; r0 = ldr32(r13 + 4);
L_806032E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8060330: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8060332: cyc -= 2; r14 = 0x8000336u;
L_8060334: cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8060337u; pc = t & ~1u; goto out; }
L_8060336: cyc -= 2; w32(r13 + 4, r0);
L_8060338: cyc -= 2; r2 = ldr32(r13 + 0);
L_806033A: cyc -= 2; ADDS(r2, r2, 0x1u);
L_806033C: cyc -= 2; CMP(r2, r5);
L_806033E: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80602ECu; goto out; } goto L_80602EC; }
L_8060340: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060342: cyc -= 2; r1 = r10;
L_8060344: cyc -= 2; w8(r1 + 0, r0);
L_8060346: cyc -= 2; { pc = 0x8060360u; goto out; }
    pc = 0x8060348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4690(void)
{
    REGS();
    switch (pc) {
    case 0x8060354u: goto L_8060354;
    case 0x8060356u: goto L_8060356;
    case 0x8060358u: goto L_8060358;
    case 0x806035Au: goto L_806035A;
    case 0x806035Cu: goto L_806035C;
    case 0x806035Eu: goto L_806035E;
    case 0x8060360u: goto L_8060360;
    case 0x8060362u: goto L_8060362;
    case 0x8060364u: goto L_8060364;
    case 0x8060366u: goto L_8060366;
    case 0x8060368u: goto L_8060368;
    case 0x806036Au: goto L_806036A;
    case 0x806036Cu: goto L_806036C;
    case 0x806036Eu: goto L_806036E;
    case 0x8060370u: goto L_8060370;
    case 0x8060372u: goto L_8060372;
    case 0x8060374u: goto L_8060374;
    case 0x8060376u: goto L_8060376;
    case 0x8060378u: goto L_8060378;
    case 0x806037Au: goto L_806037A;
    case 0x806037Cu: goto L_806037C;
    case 0x806037Eu: goto L_806037E;
    case 0x8060380u: goto L_8060380;
    case 0x8060382u: goto L_8060382;
    case 0x8060384u: goto L_8060384;
    case 0x8060386u: goto L_8060386;
    case 0x8060388u: goto L_8060388;
    case 0x806038Au: goto L_806038A;
    case 0x806038Cu: goto L_806038C;
    case 0x806038Eu: goto L_806038E;
    case 0x8060390u: goto L_8060390;
    case 0x8060392u: goto L_8060392;
    case 0x8060394u: goto L_8060394;
    case 0x8060396u: goto L_8060396;
    case 0x8060398u: goto L_8060398;
    case 0x806039Au: goto L_806039A;
    case 0x806039Cu: goto L_806039C;
    case 0x806039Eu: goto L_806039E;
    case 0x80603A0u: goto L_80603A0;
    case 0x80603A2u: goto L_80603A2;
    case 0x80603A4u: goto L_80603A4;
    case 0x80603A6u: goto L_80603A6;
    case 0x80603A8u: goto L_80603A8;
    case 0x80603AAu: goto L_80603AA;
    case 0x80603ACu: goto L_80603AC;
    case 0x80603AEu: goto L_80603AE;
    case 0x80603B0u: goto L_80603B0;
    case 0x80603B2u: goto L_80603B2;
    case 0x80603B4u: goto L_80603B4;
    case 0x80603B6u: goto L_80603B6;
    case 0x80603B8u: goto L_80603B8;
    case 0x80603BAu: goto L_80603BA;
    case 0x80603BCu: goto L_80603BC;
    case 0x80603BEu: goto L_80603BE;
    case 0x80603C0u: goto L_80603C0;
    case 0x80603C2u: goto L_80603C2;
    case 0x80603C4u: goto L_80603C4;
    case 0x80603C6u: goto L_80603C6;
    case 0x80603C8u: goto L_80603C8;
    case 0x80603CAu: goto L_80603CA;
    case 0x80603CCu: goto L_80603CC;
    case 0x80603CEu: goto L_80603CE;
    case 0x80603D0u: goto L_80603D0;
    case 0x80603D2u: goto L_80603D2;
    case 0x80603D4u: goto L_80603D4;
    case 0x80603D6u: goto L_80603D6;
    case 0x80603D8u: goto L_80603D8;
    case 0x80603DAu: goto L_80603DA;
    case 0x80603DCu: goto L_80603DC;
    case 0x80603DEu: goto L_80603DE;
    case 0x80603E0u: goto L_80603E0;
    case 0x80603E2u: goto L_80603E2;
    case 0x80603E4u: goto L_80603E4;
    case 0x80603E6u: goto L_80603E6;
    case 0x80603E8u: goto L_80603E8;
    case 0x80603EAu: goto L_80603EA;
    case 0x80603ECu: goto L_80603EC;
    case 0x80603EEu: goto L_80603EE;
    case 0x80603F0u: goto L_80603F0;
    case 0x80603F2u: goto L_80603F2;
    case 0x80603F4u: goto L_80603F4;
    case 0x80603F6u: goto L_80603F6;
    case 0x80603F8u: goto L_80603F8;
    default: goto bad;
    }
L_8060354: cyc -= 2; r2 = r10;
L_8060356: cyc -= 2; r0 = rd8(r2 + 0);
L_8060358: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806035A: cyc -= 2; w8(r2 + 0, r0);
L_806035C: cyc -= 2; ADDS(r6, r6, 0x1u);
L_806035E: cyc -= 2; { pc = 0x806024Au; goto out; }
L_8060360: cyc -= 2; r13 += 8;
L_8060362: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8060364: cyc -= 2; r8_ = r3;
L_8060366: cyc -= 2; r9 = r4;
L_8060368: cyc -= 2; r10 = r5;
L_806036A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806036C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806036E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060370: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8060372: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060374: cyc -= 2; w32(r5 + 20, r0);
L_8060376: cyc -= 2; r0 = ldr32(r4 + 52);
L_8060378: cyc -= 2; CMP(r0, 0x0u);
L_806037A: cyc -= 2; if (fn != fv) goto L_80603F8;
L_806037C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806037E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8060380: cyc -= 2; r1 = rd8(r0 + 0);
L_8060382: cyc -= 2; r6 = 0x3001160u;
L_8060384: cyc -= 2; CMP(r1, 0x1u);
L_8060386: cyc -= 2; if (!fz) goto L_8060392;
L_8060388: cyc -= 2; ADDS(r0, r6, 0x0u);
L_806038A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806038C: cyc -= 2; r0 = rd8(r0 + 0);
L_806038E: cyc -= 2; CMP(r0, 0x2u);
L_8060390: cyc -= 2; if (fz) goto L_80603F8;
L_8060392: cyc -= 2; CMP(r1, 0x2u);
L_8060394: cyc -= 2; if (!fz) goto L_80603A0;
L_8060396: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8060398: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806039A: cyc -= 2; r0 = rd8(r0 + 0);
L_806039C: cyc -= 2; CMP(r0, 0x1u);
L_806039E: cyc -= 2; if (fz) goto L_80603F8;
L_80603A0: cyc -= 2; r2 = ldr32(r5 + 4);
L_80603A2: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80603A4: cyc -= 2; r0 = rd8(r4 + 20);
L_80603A6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80603A8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80603AA: cyc -= 2; r1 = 0x810A1C4u;
L_80603AC: cyc -= 2; ADDS(r0, r0, r1);
L_80603AE: cyc -= 2; ADDS(r2, r2, r0);
L_80603B0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80603B2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80603B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80603B6: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80603B8: cyc -= 2; ADDS(r1, r1, r0);
L_80603BA: cyc -= 2; r7 = 0x32u; NZ(r7);
L_80603BC: cyc -= 2; r3 = ldrsh(r4 + r7);
L_80603BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80603C0: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80603C2: cyc -= 2; ADDS(r3, r3, r0);
L_80603C4: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_80603C6: cyc -= 2; r0 = ldrsh(r6 + r7);
L_80603C8: cyc -= 2; SUBS(r1, r0, r1);
L_80603CA: cyc -= 2; r7 = 0x32u; NZ(r7);
L_80603CC: cyc -= 2; r0 = ldrsh(r6 + r7);
L_80603CE: cyc -= 2; SUBS(r3, r0, r3);
L_80603D0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80603D2: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80603D4: cyc -= 2; ADDS(r1, r1, r0);
L_80603D6: cyc -= 2; r2 = rd8(r2 + 3);
L_80603D8: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80603DA: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_80603DC: cyc -= 2; ADDS(r3, r3, r2);
L_80603DE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80603E0: cyc -= 2; CMP(r0, r1);
L_80603E2: cyc -= 2; if (!fc || fz) goto L_80603F8;
L_80603E4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80603E6: cyc -= 2; CMP(r0, r3);
L_80603E8: cyc -= 2; if (!fc || fz) goto L_80603F8;
L_80603EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80603EC: cyc -= 2; w32(r5 + 20, r0);
L_80603EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80603F0: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80603F2: cyc -= 2; r0 = ldr16(r1 + 0);
L_80603F4: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80603F6: cyc -= 2; w16(r1 + 0, r0);
L_80603F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80603FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4691(void)
{
    REGS();
    switch (pc) {
    case 0x8060404u: goto L_8060404;
    case 0x8060406u: goto L_8060406;
    case 0x8060408u: goto L_8060408;
    case 0x806040Au: goto L_806040A;
    case 0x806040Cu: goto L_806040C;
    case 0x806040Eu: goto L_806040E;
    case 0x8060410u: goto L_8060410;
    case 0x8060412u: goto L_8060412;
    case 0x8060414u: goto L_8060414;
    case 0x8060416u: goto L_8060416;
    case 0x8060418u: goto L_8060418;
    case 0x806041Au: goto L_806041A;
    case 0x806041Cu: goto L_806041C;
    case 0x806041Eu: goto L_806041E;
    case 0x8060420u: goto L_8060420;
    case 0x8060422u: goto L_8060422;
    case 0x8060424u: goto L_8060424;
    case 0x8060426u: goto L_8060426;
    case 0x8060428u: goto L_8060428;
    case 0x806042Au: goto L_806042A;
    case 0x806042Cu: goto L_806042C;
    case 0x806042Eu: goto L_806042E;
    case 0x8060430u: goto L_8060430;
    default: goto bad;
    }
L_8060404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8060406: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8060408: cyc -= 2; r0 = rd8(r2 + 12);
L_806040A: cyc -= 2; CMP(r0, 0x0u);
L_806040C: cyc -= 2; if (!fz) goto L_806042A;
L_806040E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8060410: cyc -= 2; w8(r2 + 12, r0);
L_8060412: cyc -= 2; r1 = rd8(r2 + 24);
L_8060414: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8060416: cyc -= 2; SUBS(r0, 0u, r0);
L_8060418: cyc -= 2; r0 &= r1; NZ(r0);
L_806041A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806041C: cyc -= 2; r0 |= r1; NZ(r0);
L_806041E: cyc -= 2; w8(r2 + 24, r0);
L_8060420: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060422: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8060424: cyc -= 2; r14 = 0x8003428u;
L_8060426: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8060429u; pc = t & ~1u; goto out; }
L_8060428: cyc -= 2; goto L_8060430;
L_806042A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806042C: cyc -= 2; r14 = 0x8003430u;
L_806042E: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x8060431u; pc = t & ~1u; goto out; }
L_8060430: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060432u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4692(void)
{
    REGS();
    switch (pc) {
    case 0x8060434u: goto L_8060434;
    case 0x8060436u: goto L_8060436;
    case 0x8060438u: goto L_8060438;
    case 0x806043Au: goto L_806043A;
    case 0x806043Cu: goto L_806043C;
    case 0x806043Eu: goto L_806043E;
    case 0x8060440u: goto L_8060440;
    case 0x8060442u: goto L_8060442;
    case 0x8060444u: goto L_8060444;
    case 0x8060446u: goto L_8060446;
    case 0x8060448u: goto L_8060448;
    case 0x806044Au: goto L_806044A;
    case 0x806044Cu: goto L_806044C;
    case 0x806044Eu: goto L_806044E;
    case 0x8060450u: goto L_8060450;
    case 0x8060452u: goto L_8060452;
    case 0x8060454u: goto L_8060454;
    case 0x8060456u: goto L_8060456;
    case 0x8060458u: goto L_8060458;
    case 0x806045Au: goto L_806045A;
    case 0x806045Cu: goto L_806045C;
    case 0x806045Eu: goto L_806045E;
    case 0x8060460u: goto L_8060460;
    case 0x8060462u: goto L_8060462;
    case 0x8060464u: goto L_8060464;
    case 0x8060466u: goto L_8060466;
    case 0x8060468u: goto L_8060468;
    default: goto bad;
    }
L_8060434: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8060436: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8060438: cyc -= 2; r14 = 0x807C43Cu;
L_806043A: cyc -= 2; { u32 t = r14 + 536; r14 = 0x806043Du; pc = t & ~1u; goto out; }
L_806043C: cyc -= 2; CMP(r0, 0x0u);
L_806043E: cyc -= 2; if (fz) goto L_8060468;
L_8060440: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8060442: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060444: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8060446: cyc -= 2; r14 = 0x806E44Au;
L_8060448: cyc -= 2; { u32 t = r14 + 838; r14 = 0x806044Bu; pc = t & ~1u; goto out; }
L_806044A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806044C: cyc -= 2; CMP(r4, 0x0u);
L_806044E: cyc -= 2; if (fz) goto L_8060468;
L_8060450: cyc -= 2; r0 = 0x3001160u;
L_8060452: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8060454: cyc -= 2; r14 = 0x806F458u;
L_8060456: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8060459u; pc = t & ~1u; goto out; }
L_8060458: cyc -= 2; r1 = rd8(r4 + 16);
L_806045A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806045C: cyc -= 2; r0 |= r1; NZ(r0);
L_806045E: cyc -= 2; w8(r4 + 16, r0);
L_8060460: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060462: cyc -= 2; r14 = 0x806E466u;
L_8060464: cyc -= 2; { u32 t = r14 + 926; r14 = 0x8060467u; pc = t & ~1u; goto out; }
L_8060466: cyc -= 2; w8(r4 + 20, r0);
L_8060468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806046Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4693(void)
{
    REGS();
    switch (pc) {
    case 0x8060470u: goto L_8060470;
    case 0x8060472u: goto L_8060472;
    case 0x8060474u: goto L_8060474;
    case 0x8060476u: goto L_8060476;
    case 0x8060478u: goto L_8060478;
    case 0x806047Au: goto L_806047A;
    case 0x806047Cu: goto L_806047C;
    case 0x806047Eu: goto L_806047E;
    case 0x8060480u: goto L_8060480;
    default: goto bad;
    }
L_8060470: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8060472: cyc -= 2; r2 = 0x810A370u;
L_8060474: cyc -= 2; r1 = rd8(r0 + 10);
L_8060476: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8060478: cyc -= 2; ADDS(r1, r1, r2);
L_806047A: cyc -= 2; r1 = ldr32(r1 + 0);
L_806047C: cyc -= 2; r14 = 0x8000480u;
L_806047E: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8060481u; pc = t & ~1u; goto out; }
L_8060480: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4694(void)
{
    REGS();
    switch (pc) {
    case 0x8060488u: goto L_8060488;
    case 0x806048Au: goto L_806048A;
    case 0x806048Cu: goto L_806048C;
    case 0x806048Eu: goto L_806048E;
    case 0x8060490u: goto L_8060490;
    case 0x8060492u: goto L_8060492;
    case 0x8060494u: goto L_8060494;
    case 0x8060496u: goto L_8060496;
    case 0x8060498u: goto L_8060498;
    case 0x806049Au: goto L_806049A;
    case 0x806049Cu: goto L_806049C;
    case 0x806049Eu: goto L_806049E;
    case 0x80604A0u: goto L_80604A0;
    case 0x80604A2u: goto L_80604A2;
    case 0x80604A4u: goto L_80604A4;
    case 0x80604A6u: goto L_80604A6;
    case 0x80604A8u: goto L_80604A8;
    case 0x80604AAu: goto L_80604AA;
    case 0x80604ACu: goto L_80604AC;
    case 0x80604AEu: goto L_80604AE;
    case 0x80604B0u: goto L_80604B0;
    case 0x80604B2u: goto L_80604B2;
    case 0x80604B4u: goto L_80604B4;
    case 0x80604B6u: goto L_80604B6;
    case 0x80604B8u: goto L_80604B8;
    case 0x80604BAu: goto L_80604BA;
    case 0x80604BCu: goto L_80604BC;
    case 0x80604BEu: goto L_80604BE;
    case 0x80604C0u: goto L_80604C0;
    case 0x80604C2u: goto L_80604C2;
    case 0x80604C4u: goto L_80604C4;
    case 0x80604C6u: goto L_80604C6;
    case 0x80604C8u: goto L_80604C8;
    case 0x80604CAu: goto L_80604CA;
    case 0x80604CCu: goto L_80604CC;
    case 0x80604CEu: goto L_80604CE;
    case 0x80604D0u: goto L_80604D0;
    case 0x80604D2u: goto L_80604D2;
    case 0x80604D4u: goto L_80604D4;
    case 0x80604D6u: goto L_80604D6;
    case 0x80604D8u: goto L_80604D8;
    case 0x80604DAu: goto L_80604DA;
    case 0x80604DCu: goto L_80604DC;
    case 0x80604DEu: goto L_80604DE;
    case 0x80604E0u: goto L_80604E0;
    case 0x80604E2u: goto L_80604E2;
    case 0x80604E4u: goto L_80604E4;
    case 0x80604E6u: goto L_80604E6;
    case 0x80604E8u: goto L_80604E8;
    case 0x80604EAu: goto L_80604EA;
    case 0x80604ECu: goto L_80604EC;
    case 0x80604EEu: goto L_80604EE;
    case 0x80604F0u: goto L_80604F0;
    case 0x80604F2u: goto L_80604F2;
    case 0x80604F4u: goto L_80604F4;
    case 0x80604F6u: goto L_80604F6;
    case 0x80604F8u: goto L_80604F8;
    case 0x80604FAu: goto L_80604FA;
    case 0x80604FCu: goto L_80604FC;
    case 0x80604FEu: goto L_80604FE;
    case 0x8060500u: goto L_8060500;
    case 0x8060502u: goto L_8060502;
    case 0x8060504u: goto L_8060504;
    case 0x8060506u: goto L_8060506;
    case 0x8060508u: goto L_8060508;
    case 0x806050Au: goto L_806050A;
    case 0x806050Cu: goto L_806050C;
    case 0x806050Eu: goto L_806050E;
    case 0x8060510u: goto L_8060510;
    case 0x8060512u: goto L_8060512;
    case 0x8060514u: goto L_8060514;
    case 0x8060516u: goto L_8060516;
    case 0x8060518u: goto L_8060518;
    case 0x806051Au: goto L_806051A;
    case 0x806051Cu: goto L_806051C;
    case 0x806051Eu: goto L_806051E;
    case 0x8060520u: goto L_8060520;
    case 0x8060522u: goto L_8060522;
    case 0x8060524u: goto L_8060524;
    case 0x8060526u: goto L_8060526;
    case 0x8060528u: goto L_8060528;
    case 0x806052Au: goto L_806052A;
    case 0x806052Cu: goto L_806052C;
    case 0x806052Eu: goto L_806052E;
    case 0x8060530u: goto L_8060530;
    case 0x8060532u: goto L_8060532;
    case 0x8060534u: goto L_8060534;
    case 0x8060536u: goto L_8060536;
    case 0x8060538u: goto L_8060538;
    case 0x806053Au: goto L_806053A;
    case 0x806053Cu: goto L_806053C;
    case 0x806053Eu: goto L_806053E;
    case 0x8060540u: goto L_8060540;
    case 0x8060542u: goto L_8060542;
    case 0x8060544u: goto L_8060544;
    case 0x8060546u: goto L_8060546;
    case 0x8060548u: goto L_8060548;
    case 0x806054Au: goto L_806054A;
    case 0x806054Cu: goto L_806054C;
    case 0x806054Eu: goto L_806054E;
    case 0x8060550u: goto L_8060550;
    case 0x8060552u: goto L_8060552;
    case 0x8060554u: goto L_8060554;
    case 0x8060556u: goto L_8060556;
    default: goto bad;
    }
L_8060488: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806048A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806048C: cyc -= 2; r0 = 0x3003F80u;
L_806048E: cyc -= 2; r1 = rd8(r0 + 2);
L_8060490: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8060492: cyc -= 2; r0 &= r1; NZ(r0);
L_8060494: cyc -= 2; CMP(r0, 0x0u);
L_8060496: cyc -= 2; if (fz) goto L_80604CC;
L_8060498: cyc -= 2; r0 = rd8(r5 + 12);
L_806049A: cyc -= 2; CMP(r0, 0x0u);
L_806049C: cyc -= 2; if (fz) goto L_80604DA;
L_806049E: cyc -= 2; r2 = ldr32(r5 + 100);
L_80604A0: cyc -= 2; r1 = rd8(r2 + 0);
L_80604A2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80604A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80604A6: cyc -= 2; CMP(r0, 0x0u);
L_80604A8: cyc -= 2; if (!fz) goto L_80604CC;
L_80604AA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80604AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80604AE: cyc -= 2; w8(r2 + 0, r0);
L_80604B0: cyc -= 2; r4 = ldr32(r5 + 100);
L_80604B2: cyc -= 2; r3 = 0x3001160u;
L_80604B4: cyc -= 2; r2 = ldr16(r3 + 46);
L_80604B6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80604B8: cyc -= 2; SUBS(r1, 0u, r1);
L_80604BA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80604BC: cyc -= 2; r0 &= r2; NZ(r0);
L_80604BE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80604C0: cyc -= 2; w16(r4 + 10, r0);
L_80604C2: cyc -= 2; r2 = ldr32(r5 + 100);
L_80604C4: cyc -= 2; r0 = ldr16(r3 + 50);
L_80604C6: cyc -= 2; r1 &= r0; NZ(r1);
L_80604C8: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80604CA: cyc -= 2; w16(r2 + 12, r1);
L_80604CC: cyc -= 2; r0 = rd8(r5 + 12);
L_80604CE: cyc -= 2; CMP(r0, 0x0u);
L_80604D0: cyc -= 2; if (fz) goto L_80604DA;
L_80604D2: cyc -= 2; r0 = rd8(r5 + 24);
L_80604D4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80604D6: cyc -= 2; CMP(r0, 0x0u);
L_80604D8: cyc -= 2; if (fz) goto L_80604EA;
L_80604DA: cyc -= 2; r0 = 0x810A380u;
L_80604DC: cyc -= 2; r1 = rd8(r5 + 12);
L_80604DE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80604E0: cyc -= 2; ADDS(r1, r1, r0);
L_80604E2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80604E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80604E6: cyc -= 2; r14 = 0x80004EAu;
L_80604E8: cyc -= 2; { u32 t = r14 + 2642; r14 = 0x80604EBu; pc = t & ~1u; goto out; }
L_80604EA: cyc -= 2; r0 = rd8(r5 + 12);
L_80604EC: cyc -= 2; CMP(r0, 0x0u);
L_80604EE: cyc -= 2; if (fz) goto L_80604FE;
L_80604F0: cyc -= 2; r1 = ldr32(r5 + 100);
L_80604F2: cyc -= 2; r2 = 0x3001160u;
L_80604F4: cyc -= 2; r0 = ldr16(r2 + 46);
L_80604F6: cyc -= 2; w16(r1 + 2, r0);
L_80604F8: cyc -= 2; r1 = ldr32(r5 + 100);
L_80604FA: cyc -= 2; r0 = ldr16(r2 + 50);
L_80604FC: cyc -= 2; w16(r1 + 4, r0);
L_80604FE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8060500: cyc -= 2; ADDS(r2, r2, 0x74u);
L_8060502: cyc -= 2; r4 = 0x3000BF0u;
L_8060504: cyc -= 2; r1 = rd8(r4 + 5);
L_8060506: cyc -= 2; r0 = ldr16(r2 + 0);
L_8060508: cyc -= 2; CMP(r0, r1);
L_806050A: cyc -= 2; if (fz) goto L_8060556;
L_806050C: cyc -= 2; w16(r2 + 0, r1);
L_806050E: cyc -= 2; r0 = 0x3001160u;
L_8060510: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8060512: cyc -= 2; r14 = 0x806E516u;
L_8060514: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8060517u; pc = t & ~1u; goto out; }
L_8060516: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8060518: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806051A: cyc -= 2; w8(r5 + 12, r0);
L_806051C: cyc -= 2; r1 = rd8(r5 + 24);
L_806051E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8060520: cyc -= 2; r0 &= r1; NZ(r0);
L_8060522: cyc -= 2; r0 |= r2; NZ(r0);
L_8060524: cyc -= 2; w8(r5 + 24, r0);
L_8060526: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8060528: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806052A: cyc -= 2; w16(r5 + 36, r0);
L_806052C: cyc -= 2; r1 = rd8(r4 + 16);
L_806052E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060530: cyc -= 2; w8(r5 + 20, r0);
L_8060532: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_8060534: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
L_8060536: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8060538: cyc -= 2; r14 = 0x800353Cu;
L_806053A: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x806053Du; pc = t & ~1u; goto out; }
L_806053C: cyc -= 2; r14 = 0x8000540u;
L_806053E: cyc -= 2; { u32 t = r14 + 2392; r14 = 0x8060541u; pc = t & ~1u; goto out; }
L_8060540: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8060542: cyc -= 2; r0 &= r1; NZ(r0);
L_8060544: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8060546: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8060548: cyc -= 2; ADDS(r1, r1, 0x59u);
L_806054A: cyc -= 2; w8(r1 + 0, r0);
L_806054C: cyc -= 2; r2 = ldr32(r5 + 100);
L_806054E: cyc -= 2; r1 = rd8(r2 + 0);
L_8060550: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_8060552: cyc -= 2; r0 &= r1; NZ(r0);
L_8060554: cyc -= 2; w8(r2 + 0, r0);
L_8060556: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4695(void)
{
    REGS();
    switch (pc) {
    case 0x8060568u: goto L_8060568;
    case 0x806056Au: goto L_806056A;
    case 0x806056Cu: goto L_806056C;
    case 0x806056Eu: goto L_806056E;
    case 0x8060570u: goto L_8060570;
    case 0x8060572u: goto L_8060572;
    case 0x8060574u: goto L_8060574;
    case 0x8060576u: goto L_8060576;
    case 0x8060578u: goto L_8060578;
    case 0x806057Au: goto L_806057A;
    case 0x806057Cu: goto L_806057C;
    case 0x806057Eu: goto L_806057E;
    case 0x8060580u: goto L_8060580;
    case 0x8060582u: goto L_8060582;
    case 0x8060584u: goto L_8060584;
    case 0x8060586u: goto L_8060586;
    case 0x8060588u: goto L_8060588;
    case 0x806058Au: goto L_806058A;
    case 0x806058Cu: goto L_806058C;
    case 0x806058Eu: goto L_806058E;
    case 0x8060590u: goto L_8060590;
    case 0x8060592u: goto L_8060592;
    case 0x8060594u: goto L_8060594;
    case 0x8060596u: goto L_8060596;
    case 0x8060598u: goto L_8060598;
    case 0x806059Au: goto L_806059A;
    case 0x806059Cu: goto L_806059C;
    case 0x806059Eu: goto L_806059E;
    case 0x80605A0u: goto L_80605A0;
    case 0x80605A2u: goto L_80605A2;
    case 0x80605A4u: goto L_80605A4;
    case 0x80605A6u: goto L_80605A6;
    case 0x80605A8u: goto L_80605A8;
    case 0x80605AAu: goto L_80605AA;
    case 0x80605ACu: goto L_80605AC;
    case 0x80605AEu: goto L_80605AE;
    case 0x80605B0u: goto L_80605B0;
    case 0x80605B2u: goto L_80605B2;
    case 0x80605B4u: goto L_80605B4;
    case 0x80605B6u: goto L_80605B6;
    case 0x80605B8u: goto L_80605B8;
    case 0x80605BAu: goto L_80605BA;
    case 0x80605BCu: goto L_80605BC;
    case 0x80605BEu: goto L_80605BE;
    case 0x80605C0u: goto L_80605C0;
    case 0x80605C2u: goto L_80605C2;
    case 0x80605C4u: goto L_80605C4;
    case 0x80605C6u: goto L_80605C6;
    case 0x80605C8u: goto L_80605C8;
    case 0x80605CAu: goto L_80605CA;
    case 0x80605CCu: goto L_80605CC;
    case 0x80605CEu: goto L_80605CE;
    case 0x80605D0u: goto L_80605D0;
    case 0x80605D2u: goto L_80605D2;
    case 0x80605D4u: goto L_80605D4;
    case 0x80605D6u: goto L_80605D6;
    case 0x80605D8u: goto L_80605D8;
    case 0x80605DAu: goto L_80605DA;
    case 0x80605DCu: goto L_80605DC;
    default: goto bad;
    }
L_8060568: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806056A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806056C: cyc -= 2; r0 = 0x14u; NZ(r0);
L_806056E: cyc -= 2; r14 = 0x801D572u;
L_8060570: cyc -= 2; { u32 t = r14 + 934; r14 = 0x8060573u; pc = t & ~1u; goto out; }
L_8060572: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8060574: cyc -= 2; CMP(r1, 0x0u);
L_8060576: cyc -= 2; if (fz) goto L_80605DC;
L_8060578: cyc -= 2; w32(r4 + 100, r1);
L_806057A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806057C: cyc -= 2; w8(r1 + 1, r0);
L_806057E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060580: cyc -= 2; w8(r4 + 12, r0);
L_8060582: cyc -= 2; r1 = rd8(r4 + 16);
L_8060584: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8060586: cyc -= 2; r0 |= r1; NZ(r0);
L_8060588: cyc -= 2; w8(r4 + 16, r0);
L_806058A: cyc -= 2; r1 = rd8(r4 + 20);
L_806058C: cyc -= 2; r2 = 0x3u; NZ(r2);
L_806058E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060590: cyc -= 2; r0 &= r1; NZ(r0);
L_8060592: cyc -= 2; w8(r4 + 20, r0);
L_8060594: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8060596: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8060598: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806059A: cyc -= 2; w8(r1 + 0, r0);
L_806059C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806059E: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80605A0: cyc -= 2; w8(r1 + 0, r0);
L_80605A2: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80605A4: cyc -= 2; r0 = 0x49u; NZ(r0);
L_80605A6: cyc -= 2; w8(r1 + 0, r0);
L_80605A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80605AA: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_80605AC: cyc -= 2; w8(r0 + 0, r2);
L_80605AE: cyc -= 2; r0 = 0x80FC694u;
L_80605B0: cyc -= 2; w32(r4 + 72, r0);
L_80605B2: cyc -= 2; r1 = rd8(r4 + 23);
L_80605B4: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80605B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80605B8: cyc -= 2; w8(r4 + 23, r0);
L_80605BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80605BC: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_80605BE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80605C0: cyc -= 2; w8(r1 + 0, r0);
L_80605C2: cyc -= 2; r1 = rd8(r4 + 20);
L_80605C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80605C6: cyc -= 2; r14 = 0x80605CAu;
L_80605C8: cyc -= 2; { u32 t = r14 + 814; r14 = 0x80605CBu; pc = t & ~1u; goto out; }
L_80605CA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80605CC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80605CE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80605D0: cyc -= 2; r14 = 0x806E5D4u;
L_80605D2: cyc -= 2; { u32 t = r14 + 444; r14 = 0x80605D5u; pc = t & ~1u; goto out; }
L_80605D4: cyc -= 2; CMP(r0, 0x0u);
L_80605D6: cyc -= 2; if (fz) goto L_80605DC;
L_80605D8: cyc -= 2; w32(r0 + 80, r4);
L_80605DA: cyc -= 2; w32(r4 + 120, r0);
L_80605DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80605DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4696(void)
{
    REGS();
    switch (pc) {
    case 0x80605E4u: goto L_80605E4;
    case 0x80605E6u: goto L_80605E6;
    case 0x80605E8u: goto L_80605E8;
    case 0x80605EAu: goto L_80605EA;
    case 0x80605ECu: goto L_80605EC;
    case 0x80605EEu: goto L_80605EE;
    case 0x80605F0u: goto L_80605F0;
    case 0x80605F2u: goto L_80605F2;
    case 0x80605F4u: goto L_80605F4;
    case 0x80605F6u: goto L_80605F6;
    case 0x80605F8u: goto L_80605F8;
    case 0x80605FAu: goto L_80605FA;
    case 0x80605FCu: goto L_80605FC;
    case 0x80605FEu: goto L_80605FE;
    case 0x8060600u: goto L_8060600;
    case 0x8060602u: goto L_8060602;
    case 0x8060604u: goto L_8060604;
    case 0x8060606u: goto L_8060606;
    case 0x8060608u: goto L_8060608;
    case 0x806060Au: goto L_806060A;
    case 0x806060Cu: goto L_806060C;
    case 0x806060Eu: goto L_806060E;
    case 0x8060610u: goto L_8060610;
    case 0x8060612u: goto L_8060612;
    case 0x8060614u: goto L_8060614;
    case 0x8060616u: goto L_8060616;
    case 0x8060618u: goto L_8060618;
    case 0x806061Au: goto L_806061A;
    default: goto bad;
    }
L_80605E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80605E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80605E8: cyc -= 2; r14 = 0x80605ECu;
L_80605EA: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x80605EDu; pc = t & ~1u; goto out; }
L_80605EC: cyc -= 2; CMP(r0, 0x0u);
L_80605EE: cyc -= 2; if (!fz) { pc = 0x8060626u; goto out; }
L_80605F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80605F2: cyc -= 2; r14 = 0x80605F6u;
L_80605F4: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x80605F7u; pc = t & ~1u; goto out; }
L_80605F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80605F8: cyc -= 2; CMP(r5, 0x0u);
L_80605FA: cyc -= 2; if (!fz) { pc = 0x8060620u; goto out; }
L_80605FC: cyc -= 2; r1 = 0x3001160u;
L_80605FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060600: cyc -= 2; r14 = 0x8004604u;
L_8060602: cyc -= 2; { u32 t = r14 + 88; r14 = 0x8060605u; pc = t & ~1u; goto out; }
L_8060604: cyc -= 2; r1 = rd8(r4 + 20);
L_8060606: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8060608: cyc -= 2; SUBS(r0, r0, r1);
L_806060A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_806060C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_806060E: cyc -= 2; r0 &= r1; NZ(r0);
L_8060610: cyc -= 2; CMP(r0, 0x8u);
L_8060612: cyc -= 2; if (fc && !fz) { pc = 0x8060620u; goto out; }
L_8060614: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8060616: cyc -= 2; w8(r4 + 12, r0);
L_8060618: cyc -= 2; w8(r4 + 15, r5);
L_806061A: cyc -= 2; { pc = 0x8060626u; goto out; }
    pc = 0x806061Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4697(void)
{
    REGS();
    switch (pc) {
    case 0x8060620u: goto L_8060620;
    case 0x8060622u: goto L_8060622;
    case 0x8060624u: goto L_8060624;
    case 0x8060626u: goto L_8060626;
    case 0x8060628u: goto L_8060628;
    case 0x806062Au: goto L_806062A;
    case 0x806062Cu: goto L_806062C;
    case 0x806062Eu: goto L_806062E;
    case 0x8060630u: goto L_8060630;
    case 0x8060632u: goto L_8060632;
    case 0x8060634u: goto L_8060634;
    case 0x8060636u: goto L_8060636;
    case 0x8060638u: goto L_8060638;
    case 0x806063Au: goto L_806063A;
    case 0x806063Cu: goto L_806063C;
    case 0x806063Eu: goto L_806063E;
    case 0x8060640u: goto L_8060640;
    case 0x8060642u: goto L_8060642;
    case 0x8060644u: goto L_8060644;
    case 0x8060646u: goto L_8060646;
    case 0x8060648u: goto L_8060648;
    case 0x806064Au: goto L_806064A;
    case 0x806064Cu: goto L_806064C;
    case 0x806064Eu: goto L_806064E;
    case 0x8060650u: goto L_8060650;
    case 0x8060652u: goto L_8060652;
    case 0x8060654u: goto L_8060654;
    case 0x8060656u: goto L_8060656;
    case 0x8060658u: goto L_8060658;
    case 0x806065Au: goto L_806065A;
    case 0x806065Cu: goto L_806065C;
    case 0x806065Eu: goto L_806065E;
    case 0x8060660u: goto L_8060660;
    case 0x8060662u: goto L_8060662;
    case 0x8060664u: goto L_8060664;
    case 0x8060666u: goto L_8060666;
    case 0x8060668u: goto L_8060668;
    case 0x806066Au: goto L_806066A;
    case 0x806066Cu: goto L_806066C;
    case 0x806066Eu: goto L_806066E;
    case 0x8060670u: goto L_8060670;
    case 0x8060672u: goto L_8060672;
    case 0x8060674u: goto L_8060674;
    case 0x8060676u: goto L_8060676;
    case 0x8060678u: goto L_8060678;
    case 0x806067Au: goto L_806067A;
    case 0x806067Cu: goto L_806067C;
    case 0x806067Eu: goto L_806067E;
    case 0x8060680u: goto L_8060680;
    case 0x8060682u: goto L_8060682;
    case 0x8060684u: goto L_8060684;
    case 0x8060686u: goto L_8060686;
    case 0x8060688u: goto L_8060688;
    case 0x806068Au: goto L_806068A;
    case 0x806068Cu: goto L_806068C;
    case 0x806068Eu: goto L_806068E;
    case 0x8060690u: goto L_8060690;
    case 0x8060692u: goto L_8060692;
    case 0x8060694u: goto L_8060694;
    case 0x8060696u: goto L_8060696;
    case 0x8060698u: goto L_8060698;
    case 0x806069Au: goto L_806069A;
    case 0x806069Cu: goto L_806069C;
    case 0x806069Eu: goto L_806069E;
    case 0x80606A0u: goto L_80606A0;
    case 0x80606A2u: goto L_80606A2;
    case 0x80606A4u: goto L_80606A4;
    case 0x80606A6u: goto L_80606A6;
    case 0x80606A8u: goto L_80606A8;
    case 0x80606AAu: goto L_80606AA;
    case 0x80606ACu: goto L_80606AC;
    case 0x80606AEu: goto L_80606AE;
    case 0x80606B0u: goto L_80606B0;
    case 0x80606B2u: goto L_80606B2;
    case 0x80606B4u: goto L_80606B4;
    case 0x80606B6u: goto L_80606B6;
    case 0x80606B8u: goto L_80606B8;
    case 0x80606BAu: goto L_80606BA;
    case 0x80606BCu: goto L_80606BC;
    case 0x80606BEu: goto L_80606BE;
    case 0x80606C0u: goto L_80606C0;
    case 0x80606C2u: goto L_80606C2;
    case 0x80606C4u: goto L_80606C4;
    case 0x80606C6u: goto L_80606C6;
    case 0x80606C8u: goto L_80606C8;
    case 0x80606CAu: goto L_80606CA;
    case 0x80606CCu: goto L_80606CC;
    case 0x80606CEu: goto L_80606CE;
    case 0x80606D0u: goto L_80606D0;
    case 0x80606D2u: goto L_80606D2;
    case 0x80606D4u: goto L_80606D4;
    case 0x80606D6u: goto L_80606D6;
    case 0x80606D8u: goto L_80606D8;
    case 0x80606DAu: goto L_80606DA;
    case 0x80606DCu: goto L_80606DC;
    case 0x80606DEu: goto L_80606DE;
    case 0x80606E0u: goto L_80606E0;
    case 0x80606E2u: goto L_80606E2;
    case 0x80606E4u: goto L_80606E4;
    case 0x80606E6u: goto L_80606E6;
    case 0x80606E8u: goto L_80606E8;
    case 0x80606EAu: goto L_80606EA;
    case 0x80606ECu: goto L_80606EC;
    case 0x80606EEu: goto L_80606EE;
    case 0x80606F0u: goto L_80606F0;
    case 0x80606F2u: goto L_80606F2;
    case 0x80606F4u: goto L_80606F4;
    case 0x80606F6u: goto L_80606F6;
    case 0x80606F8u: goto L_80606F8;
    case 0x80606FAu: goto L_80606FA;
    case 0x80606FCu: goto L_80606FC;
    case 0x80606FEu: goto L_80606FE;
    case 0x8060700u: goto L_8060700;
    case 0x8060702u: goto L_8060702;
    case 0x8060704u: goto L_8060704;
    case 0x8060706u: goto L_8060706;
    case 0x8060708u: goto L_8060708;
    case 0x806070Au: goto L_806070A;
    case 0x806070Cu: goto L_806070C;
    case 0x806070Eu: goto L_806070E;
    case 0x8060710u: goto L_8060710;
    case 0x8060712u: goto L_8060712;
    case 0x8060714u: goto L_8060714;
    case 0x8060716u: goto L_8060716;
    case 0x8060718u: goto L_8060718;
    case 0x806071Au: goto L_806071A;
    case 0x806071Cu: goto L_806071C;
    default: goto bad;
    }
L_8060620: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060622: cyc -= 2; r14 = 0x8060626u;
L_8060624: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8060627u; pc = t & ~1u; goto out; }
L_8060626: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060628: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806062A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806062C: cyc -= 2; r14 = 0x8060630u;
L_806062E: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8060631u; pc = t & ~1u; goto out; }
L_8060630: cyc -= 2; CMP(r0, 0x0u);
L_8060632: cyc -= 2; if (fz) goto L_8060636;
L_8060634: cyc -= 2; { pc = 0x80607FCu; goto out; }
L_8060636: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060638: cyc -= 2; r1 = rd8(r2 + 0);
L_806063A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806063C: cyc -= 2; r0 &= r1; NZ(r0);
L_806063E: cyc -= 2; CMP(r0, 0x0u);
L_8060640: cyc -= 2; if (fz) goto L_80606EE;
L_8060642: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8060644: cyc -= 2; r0 &= r1; NZ(r0);
L_8060646: cyc -= 2; CMP(r0, 0x0u);
L_8060648: cyc -= 2; if (fz) goto L_806067E;
L_806064A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_806064C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806064E: cyc -= 2; w16(r4 + 36, r0);
L_8060650: cyc -= 2; r1 = ldr16(r2 + 14);
L_8060652: cyc -= 2; r2 = ldr16(r2 + 16);
L_8060654: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060656: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8060658: cyc -= 2; r14 = 0x806065Cu;
L_806065A: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x806065Du; pc = t & ~1u; goto out; }
L_806065C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806065E: cyc -= 2; r14 = 0x8060662u;
L_8060660: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x8060663u; pc = t & ~1u; goto out; }
L_8060662: cyc -= 2; r0 = ldr32(r4 + 100);
L_8060664: cyc -= 2; r1 = ldr16(r0 + 14);
L_8060666: cyc -= 2; r2 = ldr16(r0 + 16);
L_8060668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806066A: cyc -= 2; r3 = 0x4u; NZ(r3);
L_806066C: cyc -= 2; r14 = 0x806F670u;
L_806066E: cyc -= 2; { u32 t = r14 + 136; r14 = 0x8060671u; pc = t & ~1u; goto out; }
L_8060670: cyc -= 2; CMP(r0, 0x0u);
L_8060672: cyc -= 2; if (!fz) goto L_8060676;
L_8060674: cyc -= 2; { pc = 0x80607DCu; goto out; }
L_8060676: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060678: cyc -= 2; r1 = rd8(r2 + 0);
L_806067A: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_806067C: cyc -= 2; { pc = 0x80607BEu; goto out; }
L_806067E: cyc -= 2; r1 = ldr16(r2 + 10);
L_8060680: cyc -= 2; r2 = ldr16(r2 + 12);
L_8060682: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060684: cyc -= 2; r14 = 0x8060688u;
L_8060686: cyc -= 2; { u32 t = r14 + 976; r14 = 0x8060689u; pc = t & ~1u; goto out; }
L_8060688: cyc -= 2; CMP(r0, 0x0u);
L_806068A: cyc -= 2; if (fz) goto L_80606DE;
L_806068C: cyc -= 2; r0 = ldr32(r4 + 100);
L_806068E: cyc -= 2; r1 = ldr16(r0 + 10);
L_8060690: cyc -= 2; r2 = ldr16(r0 + 12);
L_8060692: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060694: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8060696: cyc -= 2; r14 = 0x806F69Au;
L_8060698: cyc -= 2; { u32 t = r14 + 94; r14 = 0x806069Bu; pc = t & ~1u; goto out; }
L_806069A: cyc -= 2; CMP(r0, 0x0u);
L_806069C: cyc -= 2; if (fz) goto L_80606C0;
L_806069E: cyc -= 2; r2 = ldr32(r4 + 100);
L_80606A0: cyc -= 2; r1 = rd8(r2 + 0);
L_80606A2: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_80606A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80606A6: cyc -= 2; w8(r2 + 0, r0);
L_80606A8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80606AA: cyc -= 2; w8(r4 + 12, r0);
L_80606AC: cyc -= 2; r0 = rd8(r5 + 21);
L_80606AE: cyc -= 2; w8(r4 + 21, r0);
L_80606B0: cyc -= 2; r0 = 0xB0u; NZ(r0);
L_80606B2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80606B4: cyc -= 2; w16(r4 + 36, r0);
L_80606B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80606B8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80606BA: cyc -= 2; r14 = 0x80606BEu;
L_80606BC: cyc -= 2; { u32 t = r14 + 570; r14 = 0x80606BFu; pc = t & ~1u; goto out; }
L_80606BE: cyc -= 2; { pc = 0x80607DCu; goto out; }
L_80606C0: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80606C2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80606C4: cyc -= 2; w16(r4 + 36, r0);
L_80606C6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80606C8: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80606CA: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80606CC: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80606CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80606D0: cyc -= 2; r3 = 0xCu; NZ(r3);
L_80606D2: cyc -= 2; r14 = 0x80606D6u;
L_80606D4: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80606D7u; pc = t & ~1u; goto out; }
L_80606D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80606D8: cyc -= 2; r14 = 0x80606DCu;
L_80606DA: cyc -= 2; { u32 t = r14 + 1308; r14 = 0x80606DDu; pc = t & ~1u; goto out; }
L_80606DC: cyc -= 2; { pc = 0x80607DCu; goto out; }
L_80606DE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80606E0: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80606E2: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80606E4: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80606E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80606E8: cyc -= 2; r14 = 0x80606ECu;
L_80606EA: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x80606EDu; pc = t & ~1u; goto out; }
L_80606EC: cyc -= 2; { pc = 0x80607DCu; goto out; }
L_80606EE: cyc -= 2; r5 = 0x3001160u;
L_80606F0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80606F2: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80606F4: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80606F6: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80606F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80606FA: cyc -= 2; r14 = 0x80606FEu;
L_80606FC: cyc -= 2; { u32 t = r14 + 858; r14 = 0x80606FFu; pc = t & ~1u; goto out; }
L_80606FE: cyc -= 2; CMP(r0, 0x0u);
L_8060700: cyc -= 2; if (fz) { pc = 0x8060724u; goto out; }
L_8060702: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8060704: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8060706: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8060708: cyc -= 2; r2 = ldrsh(r5 + r0);
L_806070A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806070C: cyc -= 2; r14 = 0x8060710u;
L_806070E: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8060711u; pc = t & ~1u; goto out; }
L_8060710: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060712: cyc -= 2; r14 = 0x8060716u;
L_8060714: cyc -= 2; { u32 t = r14 + 1250; r14 = 0x8060717u; pc = t & ~1u; goto out; }
L_8060716: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060718: cyc -= 2; r1 = rd8(r2 + 0);
L_806071A: cyc -= 2; r0 = 0xF5u; NZ(r0);
L_806071C: cyc -= 2; { pc = 0x80607BEu; goto out; }
    pc = 0x806071Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4698(void)
{
    REGS();
    switch (pc) {
    case 0x8060724u: goto L_8060724;
    case 0x8060726u: goto L_8060726;
    case 0x8060728u: goto L_8060728;
    case 0x806072Au: goto L_806072A;
    case 0x806072Cu: goto L_806072C;
    case 0x806072Eu: goto L_806072E;
    case 0x8060730u: goto L_8060730;
    case 0x8060732u: goto L_8060732;
    case 0x8060734u: goto L_8060734;
    case 0x8060736u: goto L_8060736;
    case 0x8060738u: goto L_8060738;
    case 0x806073Au: goto L_806073A;
    case 0x806073Cu: goto L_806073C;
    case 0x806073Eu: goto L_806073E;
    case 0x8060740u: goto L_8060740;
    case 0x8060742u: goto L_8060742;
    case 0x8060744u: goto L_8060744;
    case 0x8060746u: goto L_8060746;
    case 0x8060748u: goto L_8060748;
    case 0x806074Au: goto L_806074A;
    case 0x806074Cu: goto L_806074C;
    case 0x806074Eu: goto L_806074E;
    case 0x8060750u: goto L_8060750;
    case 0x8060752u: goto L_8060752;
    case 0x8060754u: goto L_8060754;
    case 0x8060756u: goto L_8060756;
    case 0x8060758u: goto L_8060758;
    case 0x806075Au: goto L_806075A;
    case 0x806075Cu: goto L_806075C;
    case 0x806075Eu: goto L_806075E;
    case 0x8060760u: goto L_8060760;
    case 0x8060762u: goto L_8060762;
    case 0x8060764u: goto L_8060764;
    case 0x8060766u: goto L_8060766;
    case 0x8060768u: goto L_8060768;
    case 0x806076Au: goto L_806076A;
    case 0x806076Cu: goto L_806076C;
    case 0x806076Eu: goto L_806076E;
    case 0x8060770u: goto L_8060770;
    case 0x8060772u: goto L_8060772;
    case 0x8060774u: goto L_8060774;
    case 0x8060776u: goto L_8060776;
    case 0x8060778u: goto L_8060778;
    case 0x806077Au: goto L_806077A;
    case 0x806077Cu: goto L_806077C;
    case 0x806077Eu: goto L_806077E;
    case 0x8060780u: goto L_8060780;
    case 0x8060782u: goto L_8060782;
    case 0x8060784u: goto L_8060784;
    case 0x8060786u: goto L_8060786;
    case 0x8060788u: goto L_8060788;
    case 0x806078Au: goto L_806078A;
    case 0x806078Cu: goto L_806078C;
    case 0x806078Eu: goto L_806078E;
    case 0x8060790u: goto L_8060790;
    case 0x8060792u: goto L_8060792;
    case 0x8060794u: goto L_8060794;
    case 0x8060796u: goto L_8060796;
    case 0x8060798u: goto L_8060798;
    case 0x806079Au: goto L_806079A;
    case 0x806079Cu: goto L_806079C;
    case 0x806079Eu: goto L_806079E;
    case 0x80607A0u: goto L_80607A0;
    case 0x80607A2u: goto L_80607A2;
    case 0x80607A4u: goto L_80607A4;
    case 0x80607A6u: goto L_80607A6;
    case 0x80607A8u: goto L_80607A8;
    case 0x80607AAu: goto L_80607AA;
    case 0x80607ACu: goto L_80607AC;
    case 0x80607AEu: goto L_80607AE;
    case 0x80607B0u: goto L_80607B0;
    case 0x80607B2u: goto L_80607B2;
    case 0x80607B4u: goto L_80607B4;
    case 0x80607B6u: goto L_80607B6;
    case 0x80607B8u: goto L_80607B8;
    case 0x80607BAu: goto L_80607BA;
    case 0x80607BCu: goto L_80607BC;
    case 0x80607BEu: goto L_80607BE;
    case 0x80607C0u: goto L_80607C0;
    case 0x80607C2u: goto L_80607C2;
    case 0x80607C4u: goto L_80607C4;
    case 0x80607C6u: goto L_80607C6;
    case 0x80607C8u: goto L_80607C8;
    case 0x80607CAu: goto L_80607CA;
    case 0x80607CCu: goto L_80607CC;
    case 0x80607CEu: goto L_80607CE;
    case 0x80607D0u: goto L_80607D0;
    case 0x80607D2u: goto L_80607D2;
    case 0x80607D4u: goto L_80607D4;
    case 0x80607D6u: goto L_80607D6;
    case 0x80607D8u: goto L_80607D8;
    case 0x80607DAu: goto L_80607DA;
    case 0x80607DCu: goto L_80607DC;
    case 0x80607DEu: goto L_80607DE;
    case 0x80607E0u: goto L_80607E0;
    case 0x80607E2u: goto L_80607E2;
    case 0x80607E4u: goto L_80607E4;
    case 0x80607E6u: goto L_80607E6;
    case 0x80607E8u: goto L_80607E8;
    case 0x80607EAu: goto L_80607EA;
    case 0x80607ECu: goto L_80607EC;
    case 0x80607EEu: goto L_80607EE;
    case 0x80607F0u: goto L_80607F0;
    case 0x80607F2u: goto L_80607F2;
    case 0x80607F4u: goto L_80607F4;
    case 0x80607F6u: goto L_80607F6;
    case 0x80607F8u: goto L_80607F8;
    case 0x80607FAu: goto L_80607FA;
    case 0x80607FCu: goto L_80607FC;
    default: goto bad;
    }
L_8060724: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060726: cyc -= 2; r1 = rd8(r2 + 0);
L_8060728: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806072A: cyc -= 2; r0 &= r1; NZ(r0);
L_806072C: cyc -= 2; CMP(r0, 0x0u);
L_806072E: cyc -= 2; if (fz) goto L_8060762;
L_8060730: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8060732: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060734: cyc -= 2; w16(r4 + 36, r0);
L_8060736: cyc -= 2; r1 = ldr16(r2 + 14);
L_8060738: cyc -= 2; r2 = ldr16(r2 + 16);
L_806073A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806073C: cyc -= 2; r3 = 0xCu; NZ(r3);
L_806073E: cyc -= 2; r14 = 0x8060742u;
L_8060740: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8060743u; pc = t & ~1u; goto out; }
L_8060742: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060744: cyc -= 2; r14 = 0x8060748u;
L_8060746: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8060749u; pc = t & ~1u; goto out; }
L_8060748: cyc -= 2; r0 = ldr32(r4 + 100);
L_806074A: cyc -= 2; r1 = ldr16(r0 + 14);
L_806074C: cyc -= 2; r2 = ldr16(r0 + 16);
L_806074E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060750: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8060752: cyc -= 2; r14 = 0x806E756u;
L_8060754: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x8060757u; pc = t & ~1u; goto out; }
L_8060756: cyc -= 2; CMP(r0, 0x0u);
L_8060758: cyc -= 2; if (fz) goto L_80607DC;
L_806075A: cyc -= 2; r2 = ldr32(r4 + 100);
L_806075C: cyc -= 2; r1 = rd8(r2 + 0);
L_806075E: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_8060760: cyc -= 2; goto L_80607BE;
L_8060762: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8060764: cyc -= 2; r0 &= r1; NZ(r0);
L_8060766: cyc -= 2; CMP(r0, 0x0u);
L_8060768: cyc -= 2; if (!fz) goto L_806077C;
L_806076A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806076C: cyc -= 2; r0 |= r1; NZ(r0);
L_806076E: cyc -= 2; w8(r2 + 0, r0);
L_8060770: cyc -= 2; r1 = ldr32(r4 + 100);
L_8060772: cyc -= 2; r0 = ldr16(r1 + 2);
L_8060774: cyc -= 2; w16(r1 + 6, r0);
L_8060776: cyc -= 2; r1 = ldr32(r4 + 100);
L_8060778: cyc -= 2; r0 = ldr16(r1 + 4);
L_806077A: cyc -= 2; w16(r1 + 8, r0);
L_806077C: cyc -= 2; r0 = ldr32(r4 + 100);
L_806077E: cyc -= 2; r1 = ldr16(r0 + 6);
L_8060780: cyc -= 2; r2 = ldr16(r0 + 8);
L_8060782: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060784: cyc -= 2; r14 = 0x8060788u;
L_8060786: cyc -= 2; { u32 t = r14 + 720; r14 = 0x8060789u; pc = t & ~1u; goto out; }
L_8060788: cyc -= 2; CMP(r0, 0x0u);
L_806078A: cyc -= 2; if (fz) goto L_80607C4;
L_806078C: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_806078E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060790: cyc -= 2; w16(r4 + 36, r0);
L_8060792: cyc -= 2; r0 = ldr32(r4 + 100);
L_8060794: cyc -= 2; r1 = ldr16(r0 + 6);
L_8060796: cyc -= 2; r2 = ldr16(r0 + 8);
L_8060798: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806079A: cyc -= 2; r3 = 0xCu; NZ(r3);
L_806079C: cyc -= 2; r14 = 0x80607A0u;
L_806079E: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x80607A1u; pc = t & ~1u; goto out; }
L_80607A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80607A2: cyc -= 2; r14 = 0x80607A6u;
L_80607A4: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x80607A7u; pc = t & ~1u; goto out; }
L_80607A6: cyc -= 2; r0 = ldr32(r4 + 100);
L_80607A8: cyc -= 2; r1 = ldr16(r0 + 6);
L_80607AA: cyc -= 2; r2 = ldr16(r0 + 8);
L_80607AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80607AE: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80607B0: cyc -= 2; r14 = 0x806E7B4u;
L_80607B2: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x80607B5u; pc = t & ~1u; goto out; }
L_80607B4: cyc -= 2; CMP(r0, 0x0u);
L_80607B6: cyc -= 2; if (fz) goto L_80607DC;
L_80607B8: cyc -= 2; r2 = ldr32(r4 + 100);
L_80607BA: cyc -= 2; r1 = rd8(r2 + 0);
L_80607BC: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80607BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80607C0: cyc -= 2; w8(r2 + 0, r0);
L_80607C2: cyc -= 2; goto L_80607DC;
L_80607C4: cyc -= 2; r2 = ldr32(r4 + 100);
L_80607C6: cyc -= 2; r1 = rd8(r2 + 0);
L_80607C8: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80607CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80607CC: cyc -= 2; w8(r2 + 0, r0);
L_80607CE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80607D0: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80607D2: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80607D4: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80607D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80607D8: cyc -= 2; r14 = 0x80607DCu;
L_80607DA: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x80607DDu; pc = t & ~1u; goto out; }
L_80607DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80607DE: cyc -= 2; r14 = 0x80607E2u;
L_80607E0: cyc -= 2; { u32 t = r14 + 550; r14 = 0x80607E3u; pc = t & ~1u; goto out; }
L_80607E2: cyc -= 2; CMP(r0, 0x0u);
L_80607E4: cyc -= 2; if (fz) goto L_80607FC;
L_80607E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80607E8: cyc -= 2; w8(r4 + 12, r0);
L_80607EA: cyc -= 2; r2 = ldr32(r4 + 100);
L_80607EC: cyc -= 2; r1 = rd8(r2 + 0);
L_80607EE: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_80607F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80607F2: cyc -= 2; w8(r2 + 0, r0);
L_80607F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80607F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80607F8: cyc -= 2; r14 = 0x80607FCu;
L_80607FA: cyc -= 2; { u32 t = r14 + 252; r14 = 0x80607FDu; pc = t & ~1u; goto out; }
L_80607FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80607FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4699(void)
{
    REGS();
    switch (pc) {
    case 0x8060800u: goto L_8060800;
    case 0x8060802u: goto L_8060802;
    case 0x8060804u: goto L_8060804;
    case 0x8060806u: goto L_8060806;
    case 0x8060808u: goto L_8060808;
    case 0x806080Au: goto L_806080A;
    case 0x806080Cu: goto L_806080C;
    case 0x806080Eu: goto L_806080E;
    case 0x8060810u: goto L_8060810;
    case 0x8060812u: goto L_8060812;
    case 0x8060814u: goto L_8060814;
    case 0x8060816u: goto L_8060816;
    case 0x8060818u: goto L_8060818;
    case 0x806081Au: goto L_806081A;
    case 0x806081Cu: goto L_806081C;
    case 0x806081Eu: goto L_806081E;
    case 0x8060820u: goto L_8060820;
    case 0x8060822u: goto L_8060822;
    case 0x8060824u: goto L_8060824;
    case 0x8060826u: goto L_8060826;
    case 0x8060828u: goto L_8060828;
    case 0x806082Au: goto L_806082A;
    case 0x806082Cu: goto L_806082C;
    case 0x806082Eu: goto L_806082E;
    case 0x8060830u: goto L_8060830;
    case 0x8060832u: goto L_8060832;
    case 0x8060834u: goto L_8060834;
    case 0x8060836u: goto L_8060836;
    case 0x8060838u: goto L_8060838;
    case 0x806083Au: goto L_806083A;
    case 0x806083Cu: goto L_806083C;
    case 0x806083Eu: goto L_806083E;
    case 0x8060840u: goto L_8060840;
    case 0x8060842u: goto L_8060842;
    case 0x8060844u: goto L_8060844;
    case 0x8060846u: goto L_8060846;
    case 0x8060848u: goto L_8060848;
    case 0x806084Au: goto L_806084A;
    case 0x806084Cu: goto L_806084C;
    case 0x806084Eu: goto L_806084E;
    case 0x8060850u: goto L_8060850;
    case 0x8060852u: goto L_8060852;
    case 0x8060854u: goto L_8060854;
    case 0x8060856u: goto L_8060856;
    default: goto bad;
    }
L_8060800: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8060802: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060804: cyc -= 2; r14 = 0x8060808u;
L_8060806: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8060809u; pc = t & ~1u; goto out; }
L_8060808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806080A: cyc -= 2; r14 = 0x806080Eu;
L_806080C: cyc -= 2; { u32 t = r14 + 506; r14 = 0x806080Fu; pc = t & ~1u; goto out; }
L_806080E: cyc -= 2; CMP(r0, 0x0u);
L_8060810: cyc -= 2; if (fz) goto L_8060856;
L_8060812: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060814: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8060816: cyc -= 2; r0 = rd8(r0 + 0);
L_8060818: cyc -= 2; SUBS(r0, r0, 0x20u);
L_806081A: cyc -= 2; CMP(r0, 0xFu);
L_806081C: cyc -= 2; if (fc && !fz) goto L_806084A;
L_806081E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8060820: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8060822: cyc -= 2; r1 = rd8(r5 + 0);
L_8060824: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8060826: cyc -= 2; r0 &= r1; NZ(r0);
L_8060828: cyc -= 2; CMP(r0, 0x0u);
L_806082A: cyc -= 2; if (fz) goto L_806083A;
L_806082C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806082E: cyc -= 2; ADDS(r1, r1, 0x59u);
L_8060830: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060832: cyc -= 2; w8(r1 + 0, r0);
L_8060834: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060836: cyc -= 2; r14 = 0x800383Au;
L_8060838: cyc -= 2; { u32 t = r14 + 2838; r14 = 0x806083Bu; pc = t & ~1u; goto out; }
L_806083A: cyc -= 2; r1 = rd8(r5 + 0);
L_806083C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_806083E: cyc -= 2; r0 &= r1; NZ(r0);
L_8060840: cyc -= 2; w8(r4 + 20, r0);
L_8060842: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8060844: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8060846: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8060848: cyc -= 2; w8(r1 + 0, r0);
L_806084A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806084C: cyc -= 2; w8(r4 + 12, r0);
L_806084E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060850: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060852: cyc -= 2; r14 = 0x8060856u;
L_8060854: cyc -= 2; { u32 t = r14 + 162; r14 = 0x8060857u; pc = t & ~1u; goto out; }
L_8060856: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060858u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4700(void)
{
    REGS();
    switch (pc) {
    case 0x8060858u: goto L_8060858;
    case 0x806085Au: goto L_806085A;
    case 0x806085Cu: goto L_806085C;
    case 0x806085Eu: goto L_806085E;
    case 0x8060860u: goto L_8060860;
    case 0x8060862u: goto L_8060862;
    case 0x8060864u: goto L_8060864;
    case 0x8060866u: goto L_8060866;
    case 0x8060868u: goto L_8060868;
    case 0x806086Au: goto L_806086A;
    case 0x806086Cu: goto L_806086C;
    case 0x806086Eu: goto L_806086E;
    case 0x8060870u: goto L_8060870;
    case 0x8060872u: goto L_8060872;
    case 0x8060874u: goto L_8060874;
    case 0x8060876u: goto L_8060876;
    case 0x8060878u: goto L_8060878;
    case 0x806087Au: goto L_806087A;
    case 0x806087Cu: goto L_806087C;
    case 0x806087Eu: goto L_806087E;
    case 0x8060880u: goto L_8060880;
    case 0x8060882u: goto L_8060882;
    case 0x8060884u: goto L_8060884;
    case 0x8060886u: goto L_8060886;
    case 0x8060888u: goto L_8060888;
    case 0x806088Au: goto L_806088A;
    case 0x806088Cu: goto L_806088C;
    case 0x806088Eu: goto L_806088E;
    case 0x8060890u: goto L_8060890;
    case 0x8060892u: goto L_8060892;
    case 0x8060894u: goto L_8060894;
    case 0x8060896u: goto L_8060896;
    case 0x8060898u: goto L_8060898;
    case 0x806089Au: goto L_806089A;
    case 0x806089Cu: goto L_806089C;
    case 0x806089Eu: goto L_806089E;
    case 0x80608A0u: goto L_80608A0;
    case 0x80608A2u: goto L_80608A2;
    case 0x80608A4u: goto L_80608A4;
    case 0x80608A6u: goto L_80608A6;
    case 0x80608A8u: goto L_80608A8;
    case 0x80608AAu: goto L_80608AA;
    case 0x80608ACu: goto L_80608AC;
    case 0x80608AEu: goto L_80608AE;
    case 0x80608B0u: goto L_80608B0;
    case 0x80608B2u: goto L_80608B2;
    case 0x80608B4u: goto L_80608B4;
    case 0x80608B6u: goto L_80608B6;
    case 0x80608B8u: goto L_80608B8;
    case 0x80608BAu: goto L_80608BA;
    default: goto bad;
    }
L_8060858: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806085A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806085C: cyc -= 2; r14 = 0x8003860u;
L_806085E: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8060861u; pc = t & ~1u; goto out; }
L_8060860: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060862: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8060864: cyc -= 2; r1 = rd8(r0 + 0);
L_8060866: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8060868: cyc -= 2; r0 &= r1; NZ(r0);
L_806086A: cyc -= 2; CMP(r0, 0x0u);
L_806086C: cyc -= 2; if (fz) goto L_806087A;
L_806086E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060870: cyc -= 2; w8(r4 + 12, r0);
L_8060872: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060874: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060876: cyc -= 2; r14 = 0x806087Au;
L_8060878: cyc -= 2; { u32 t = r14 + 126; r14 = 0x806087Bu; pc = t & ~1u; goto out; }
L_806087A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806087C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806087E: cyc -= 2; r14 = 0x8060882u;
L_8060880: cyc -= 2; { u32 t = r14 + 886; r14 = 0x8060883u; pc = t & ~1u; goto out; }
L_8060882: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060884: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8060886: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060888: cyc -= 2; r14 = 0x806E88Cu;
L_806088A: cyc -= 2; { u32 t = r14 + 2128; r14 = 0x806088Du; pc = t & ~1u; goto out; }
L_806088C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806088E: cyc -= 2; r14 = 0x8060892u;
L_8060890: cyc -= 2; { u32 t = r14 + 138; r14 = 0x8060893u; pc = t & ~1u; goto out; }
L_8060892: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8060894: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8060896: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060898: cyc -= 2; r14 = 0x800389Cu;
L_806089A: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x806089Du; pc = t & ~1u; goto out; }
L_806089C: cyc -= 2; CMP(r0, 0x0u);
L_806089E: cyc -= 2; if (!fz) goto L_80608BA;
L_80608A0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80608A2: cyc -= 2; w8(r4 + 12, r0);
L_80608A4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80608A6: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80608A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80608AA: cyc -= 2; w8(r1 + 0, r0);
L_80608AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80608AE: cyc -= 2; r14 = 0x80168B2u;
L_80608B0: cyc -= 2; { u32 t = r14 + 406; r14 = 0x80608B3u; pc = t & ~1u; goto out; }
L_80608B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80608B4: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80608B6: cyc -= 2; r14 = 0x80608BAu;
L_80608B8: cyc -= 2; { u32 t = r14 + 62; r14 = 0x80608BBu; pc = t & ~1u; goto out; }
L_80608BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80608BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4701(void)
{
    REGS();
    switch (pc) {
    case 0x80608BCu: goto L_80608BC;
    case 0x80608BEu: goto L_80608BE;
    case 0x80608C0u: goto L_80608C0;
    case 0x80608C2u: goto L_80608C2;
    case 0x80608C4u: goto L_80608C4;
    case 0x80608C6u: goto L_80608C6;
    case 0x80608C8u: goto L_80608C8;
    case 0x80608CAu: goto L_80608CA;
    case 0x80608CCu: goto L_80608CC;
    case 0x80608CEu: goto L_80608CE;
    case 0x80608D0u: goto L_80608D0;
    case 0x80608D2u: goto L_80608D2;
    case 0x80608D4u: goto L_80608D4;
    case 0x80608D6u: goto L_80608D6;
    case 0x80608D8u: goto L_80608D8;
    case 0x80608DAu: goto L_80608DA;
    case 0x80608DCu: goto L_80608DC;
    case 0x80608DEu: goto L_80608DE;
    case 0x80608E0u: goto L_80608E0;
    case 0x80608E2u: goto L_80608E2;
    case 0x80608E4u: goto L_80608E4;
    case 0x80608E6u: goto L_80608E6;
    case 0x80608E8u: goto L_80608E8;
    case 0x80608EAu: goto L_80608EA;
    case 0x80608ECu: goto L_80608EC;
    case 0x80608EEu: goto L_80608EE;
    case 0x80608F0u: goto L_80608F0;
    default: goto bad;
    }
L_80608BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80608BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80608C0: cyc -= 2; r14 = 0x80038C4u;
L_80608C2: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x80608C5u; pc = t & ~1u; goto out; }
L_80608C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80608C6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80608C8: cyc -= 2; r1 = rd8(r0 + 0);
L_80608CA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80608CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80608CE: cyc -= 2; CMP(r0, 0x0u);
L_80608D0: cyc -= 2; if (fz) goto L_80608F0;
L_80608D2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80608D4: cyc -= 2; w8(r4 + 12, r0);
L_80608D6: cyc -= 2; r1 = 0x3001160u;
L_80608D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80608DA: cyc -= 2; r14 = 0x80038DEu;
L_80608DC: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80608DFu; pc = t & ~1u; goto out; }
L_80608DE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80608E0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80608E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80608E4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80608E6: cyc -= 2; w8(r4 + 20, r0);
L_80608E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80608EA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80608EC: cyc -= 2; r14 = 0x80608F0u;
L_80608EE: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80608F1u; pc = t & ~1u; goto out; }
L_80608F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80608F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4702(void)
{
    REGS();
    switch (pc) {
    case 0x80608F8u: goto L_80608F8;
    case 0x80608FAu: goto L_80608FA;
    case 0x80608FCu: goto L_80608FC;
    case 0x80608FEu: goto L_80608FE;
    case 0x8060900u: goto L_8060900;
    case 0x8060902u: goto L_8060902;
    case 0x8060904u: goto L_8060904;
    case 0x8060906u: goto L_8060906;
    case 0x8060908u: goto L_8060908;
    case 0x806090Au: goto L_806090A;
    case 0x806090Cu: goto L_806090C;
    case 0x806090Eu: goto L_806090E;
    case 0x8060910u: goto L_8060910;
    case 0x8060912u: goto L_8060912;
    case 0x8060914u: goto L_8060914;
    case 0x8060916u: goto L_8060916;
    case 0x8060918u: goto L_8060918;
    case 0x806091Au: goto L_806091A;
    case 0x806091Cu: goto L_806091C;
    case 0x806091Eu: goto L_806091E;
    case 0x8060920u: goto L_8060920;
    case 0x8060922u: goto L_8060922;
    case 0x8060924u: goto L_8060924;
    case 0x8060926u: goto L_8060926;
    case 0x8060928u: goto L_8060928;
    case 0x806092Au: goto L_806092A;
    case 0x806092Cu: goto L_806092C;
    case 0x806092Eu: goto L_806092E;
    case 0x8060930u: goto L_8060930;
    case 0x8060932u: goto L_8060932;
    case 0x8060934u: goto L_8060934;
    case 0x8060936u: goto L_8060936;
    case 0x8060938u: goto L_8060938;
    case 0x806093Au: goto L_806093A;
    case 0x806093Cu: goto L_806093C;
    case 0x806093Eu: goto L_806093E;
    case 0x8060940u: goto L_8060940;
    case 0x8060942u: goto L_8060942;
    case 0x8060944u: goto L_8060944;
    case 0x8060946u: goto L_8060946;
    case 0x8060948u: goto L_8060948;
    case 0x806094Au: goto L_806094A;
    case 0x806094Cu: goto L_806094C;
    case 0x806094Eu: goto L_806094E;
    case 0x8060950u: goto L_8060950;
    default: goto bad;
    }
L_80608F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80608FA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80608FC: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80608FE: cyc -= 2; r0 = rd8(r2 + 20);
L_8060900: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8060902: cyc -= 2; ADDS(r1, r3, r0);
L_8060904: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060906: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8060908: cyc -= 2; r0 = rd8(r0 + 0);
L_806090A: cyc -= 2; CMP(r1, r0);
L_806090C: cyc -= 2; if (fz) goto L_806091A;
L_806090E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060910: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8060912: cyc -= 2; w8(r0 + 0, r3);
L_8060914: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060916: cyc -= 2; r14 = 0x800391Au;
L_8060918: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x806091Bu; pc = t & ~1u; goto out; }
L_806091A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806091C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806091E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060920: cyc -= 2; r0 = ldr32(r4 + 88);
L_8060922: cyc -= 2; r1 = 0x80FF00u;
L_8060924: cyc -= 2; r0 &= r1; NZ(r0);
L_8060926: cyc -= 2; r1 = 0x800100u;
L_8060928: cyc -= 2; CMP(r0, r1);
L_806092A: cyc -= 2; if (!fz) { pc = 0x806095Cu; goto out; }
L_806092C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806092E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8060930: cyc -= 2; r0 = rd8(r0 + 0);
L_8060932: cyc -= 2; CMP(r0, 0x3u);
L_8060934: cyc -= 2; if (fc && !fz) { pc = 0x806095Cu; goto out; }
L_8060936: cyc -= 2; r1 = rd8(r4 + 20);
L_8060938: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806093A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806093C: cyc -= 2; r14 = 0x8003940u;
L_806093E: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x8060941u; pc = t & ~1u; goto out; }
L_8060940: cyc -= 2; r14 = 0x8000944u;
L_8060942: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x8060945u; pc = t & ~1u; goto out; }
L_8060944: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8060946: cyc -= 2; r0 &= r1; NZ(r0);
L_8060948: cyc -= 2; ADDS(r0, r0, 0x80u);
L_806094A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806094C: cyc -= 2; ADDS(r1, r1, 0x59u);
L_806094E: cyc -= 2; w8(r1 + 0, r0);
L_8060950: cyc -= 2; { pc = 0x8060962u; goto out; }
    pc = 0x8060952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4703(void)
{
    REGS();
    switch (pc) {
    case 0x806095Cu: goto L_806095C;
    case 0x806095Eu: goto L_806095E;
    case 0x8060960u: goto L_8060960;
    case 0x8060962u: goto L_8060962;
    case 0x8060964u: goto L_8060964;
    case 0x8060966u: goto L_8060966;
    case 0x8060968u: goto L_8060968;
    case 0x806096Au: goto L_806096A;
    case 0x806096Cu: goto L_806096C;
    case 0x806096Eu: goto L_806096E;
    case 0x8060970u: goto L_8060970;
    case 0x8060972u: goto L_8060972;
    case 0x8060974u: goto L_8060974;
    case 0x8060976u: goto L_8060976;
    case 0x8060978u: goto L_8060978;
    case 0x806097Au: goto L_806097A;
    case 0x806097Cu: goto L_806097C;
    case 0x806097Eu: goto L_806097E;
    case 0x8060980u: goto L_8060980;
    case 0x8060982u: goto L_8060982;
    case 0x8060984u: goto L_8060984;
    case 0x8060986u: goto L_8060986;
    case 0x8060988u: goto L_8060988;
    case 0x806098Au: goto L_806098A;
    case 0x806098Cu: goto L_806098C;
    case 0x806098Eu: goto L_806098E;
    case 0x8060990u: goto L_8060990;
    case 0x8060992u: goto L_8060992;
    case 0x8060994u: goto L_8060994;
    case 0x8060996u: goto L_8060996;
    case 0x8060998u: goto L_8060998;
    case 0x806099Au: goto L_806099A;
    case 0x806099Cu: goto L_806099C;
    case 0x806099Eu: goto L_806099E;
    case 0x80609A0u: goto L_80609A0;
    case 0x80609A2u: goto L_80609A2;
    case 0x80609A4u: goto L_80609A4;
    case 0x80609A6u: goto L_80609A6;
    case 0x80609A8u: goto L_80609A8;
    case 0x80609AAu: goto L_80609AA;
    case 0x80609ACu: goto L_80609AC;
    case 0x80609AEu: goto L_80609AE;
    case 0x80609B0u: goto L_80609B0;
    case 0x80609B2u: goto L_80609B2;
    case 0x80609B4u: goto L_80609B4;
    default: goto bad;
    }
L_806095C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806095E: cyc -= 2; r14 = 0x8003962u;
L_8060960: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x8060963u; pc = t & ~1u; goto out; }
L_8060962: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060964: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8060966: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060968: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806096A: cyc -= 2; r0 = rd8(r0 + 0);
L_806096C: cyc -= 2; SUBS(r0, r0, 0x20u);
L_806096E: cyc -= 2; CMP(r0, 0xFu);
L_8060970: cyc -= 2; if (fc && !fz) goto L_8060988;
L_8060972: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060974: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8060976: cyc -= 2; r1 = rd8(r0 + 0);
L_8060978: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806097A: cyc -= 2; r0 &= r1; NZ(r0);
L_806097C: cyc -= 2; CMP(r0, 0x0u);
L_806097E: cyc -= 2; if (!fz) goto L_8060988;
L_8060980: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060982: cyc -= 2; r14 = 0x8003986u;
L_8060984: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8060987u; pc = t & ~1u; goto out; }
L_8060986: cyc -= 2; { pc = 0x8060A04u; goto out; }
L_8060988: cyc -= 2; r1 = 0x3001160u;
L_806098A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806098C: cyc -= 2; r14 = 0x8003990u;
L_806098E: cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8060991u; pc = t & ~1u; goto out; }
L_8060990: cyc -= 2; r2 = rd8(r4 + 20);
L_8060992: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8060994: cyc -= 2; SUBS(r1, r0, r1);
L_8060996: cyc -= 2; ADDS(r0, r1, 0x3u);
L_8060998: cyc -= 2; r3 = 0x1Fu; NZ(r3);
L_806099A: cyc -= 2; r0 &= r3; NZ(r0);
L_806099C: cyc -= 2; CMP(r0, 0x6u);
L_806099E: cyc -= 2; if (fz || fn != fv) { pc = 0x80609D2u; goto out; }
L_80609A0: cyc -= 2; r1 &= r3; NZ(r1);
L_80609A2: cyc -= 2; CMP(r1, 0xFu);
L_80609A4: cyc -= 2; if (!fz && fn == fv) { pc = 0x80609BCu; goto out; }
L_80609A6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80609A8: cyc -= 2; ADDS(r1, r1, 0x20u);
L_80609AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80609AC: cyc -= 2; r14 = 0x80039B0u;
L_80609AE: cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80609B1u; pc = t & ~1u; goto out; }
L_80609B0: cyc -= 2; r0 = rd8(r4 + 20);
L_80609B2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80609B4: cyc -= 2; { pc = 0x80609CAu; goto out; }
    pc = 0x80609B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4704(void)
{
    REGS();
    switch (pc) {
    case 0x80609BCu: goto L_80609BC;
    case 0x80609BEu: goto L_80609BE;
    case 0x80609C0u: goto L_80609C0;
    case 0x80609C2u: goto L_80609C2;
    case 0x80609C4u: goto L_80609C4;
    case 0x80609C6u: goto L_80609C6;
    case 0x80609C8u: goto L_80609C8;
    case 0x80609CAu: goto L_80609CA;
    case 0x80609CCu: goto L_80609CC;
    case 0x80609CEu: goto L_80609CE;
    case 0x80609D0u: goto L_80609D0;
    case 0x80609D2u: goto L_80609D2;
    case 0x80609D4u: goto L_80609D4;
    case 0x80609D6u: goto L_80609D6;
    case 0x80609D8u: goto L_80609D8;
    case 0x80609DAu: goto L_80609DA;
    case 0x80609DCu: goto L_80609DC;
    case 0x80609DEu: goto L_80609DE;
    case 0x80609E0u: goto L_80609E0;
    case 0x80609E2u: goto L_80609E2;
    case 0x80609E4u: goto L_80609E4;
    case 0x80609E6u: goto L_80609E6;
    case 0x80609E8u: goto L_80609E8;
    case 0x80609EAu: goto L_80609EA;
    case 0x80609ECu: goto L_80609EC;
    case 0x80609EEu: goto L_80609EE;
    case 0x80609F0u: goto L_80609F0;
    case 0x80609F2u: goto L_80609F2;
    case 0x80609F4u: goto L_80609F4;
    case 0x80609F6u: goto L_80609F6;
    case 0x80609F8u: goto L_80609F8;
    case 0x80609FAu: goto L_80609FA;
    case 0x80609FCu: goto L_80609FC;
    case 0x80609FEu: goto L_80609FE;
    case 0x8060A00u: goto L_8060A00;
    case 0x8060A02u: goto L_8060A02;
    case 0x8060A04u: goto L_8060A04;
    default: goto bad;
    }
L_80609BC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80609BE: cyc -= 2; ADDS(r1, r1, 0x28u);
L_80609C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80609C2: cyc -= 2; r14 = 0x80039C6u;
L_80609C4: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x80609C7u; pc = t & ~1u; goto out; }
L_80609C6: cyc -= 2; r0 = rd8(r4 + 20);
L_80609C8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80609CA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80609CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80609CE: cyc -= 2; w8(r4 + 20, r0);
L_80609D0: cyc -= 2; goto L_8060A04;
L_80609D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80609D4: cyc -= 2; r2 &= r0; NZ(r2);
L_80609D6: cyc -= 2; CMP(r2, 0x0u);
L_80609D8: cyc -= 2; if (!fz) goto L_8060A04;
L_80609DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80609DC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80609DE: cyc -= 2; r1 = rd8(r0 + 0);
L_80609E0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80609E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80609E4: cyc -= 2; CMP(r0, 0x0u);
L_80609E6: cyc -= 2; if (fz) goto L_80609FE;
L_80609E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80609EA: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80609EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80609EE: cyc -= 2; SUBS(r0, r0, 0x20u);
L_80609F0: cyc -= 2; CMP(r0, 0xFu);
L_80609F2: cyc -= 2; if (fc && !fz) goto L_80609FE;
L_80609F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80609F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80609F8: cyc -= 2; r14 = 0x805F9FCu;
L_80609FA: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x80609FDu; pc = t & ~1u; goto out; }
L_80609FC: cyc -= 2; goto L_8060A04;
L_80609FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060A00: cyc -= 2; r14 = 0x805FA04u;
L_8060A02: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8060A05u; pc = t & ~1u; goto out; }
L_8060A04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4705(void)
{
    REGS();
    switch (pc) {
    case 0x8060A08u: goto L_8060A08;
    case 0x8060A0Au: goto L_8060A0A;
    case 0x8060A0Cu: goto L_8060A0C;
    case 0x8060A0Eu: goto L_8060A0E;
    case 0x8060A10u: goto L_8060A10;
    case 0x8060A12u: goto L_8060A12;
    case 0x8060A14u: goto L_8060A14;
    case 0x8060A16u: goto L_8060A16;
    case 0x8060A18u: goto L_8060A18;
    case 0x8060A1Au: goto L_8060A1A;
    case 0x8060A1Cu: goto L_8060A1C;
    case 0x8060A1Eu: goto L_8060A1E;
    case 0x8060A20u: goto L_8060A20;
    case 0x8060A22u: goto L_8060A22;
    case 0x8060A24u: goto L_8060A24;
    case 0x8060A26u: goto L_8060A26;
    case 0x8060A28u: goto L_8060A28;
    case 0x8060A2Au: goto L_8060A2A;
    case 0x8060A2Cu: goto L_8060A2C;
    case 0x8060A2Eu: goto L_8060A2E;
    case 0x8060A30u: goto L_8060A30;
    case 0x8060A32u: goto L_8060A32;
    case 0x8060A34u: goto L_8060A34;
    case 0x8060A36u: goto L_8060A36;
    case 0x8060A38u: goto L_8060A38;
    case 0x8060A3Au: goto L_8060A3A;
    case 0x8060A3Cu: goto L_8060A3C;
    case 0x8060A3Eu: goto L_8060A3E;
    case 0x8060A40u: goto L_8060A40;
    case 0x8060A42u: goto L_8060A42;
    case 0x8060A44u: goto L_8060A44;
    case 0x8060A46u: goto L_8060A46;
    case 0x8060A48u: goto L_8060A48;
    case 0x8060A4Au: goto L_8060A4A;
    case 0x8060A4Cu: goto L_8060A4C;
    default: goto bad;
    }
L_8060A08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8060A0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060A0C: cyc -= 2; r5 = 0x3001160u;
L_8060A0E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8060A10: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8060A12: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8060A14: cyc -= 2; r2 = ldrsh(r5 + r3);
L_8060A16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060A18: cyc -= 2; r14 = 0x8060A1Cu;
L_8060A1A: cyc -= 2; { u32 t = r14 + 60; r14 = 0x8060A1Du; pc = t & ~1u; goto out; }
L_8060A1C: cyc -= 2; CMP(r0, 0x0u);
L_8060A1E: cyc -= 2; if (fz) goto L_8060A4A;
L_8060A20: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060A22: cyc -= 2; r1 = rd8(r2 + 0);
L_8060A24: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_8060A26: cyc -= 2; r0 &= r1; NZ(r0);
L_8060A28: cyc -= 2; w8(r2 + 0, r0);
L_8060A2A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8060A2C: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8060A2E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8060A30: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8060A32: cyc -= 2; SUBS(r0, r0, r1);
L_8060A34: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8060A36: cyc -= 2; r1 = ldrsh(r5 + r3);
L_8060A38: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8060A3A: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8060A3C: cyc -= 2; SUBS(r1, r1, r2);
L_8060A3E: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060A40: cyc -= 2; r2 = rd8(r2 + 1);
L_8060A42: cyc -= 2; r14 = 0x806EA46u;
L_8060A44: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x8060A47u; pc = t & ~1u; goto out; }
L_8060A46: cyc -= 2; CMP(r0, 0x0u);
L_8060A48: cyc -= 2; if (!fz) { pc = 0x8060A54u; goto out; }
L_8060A4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060A4C: cyc -= 2; { pc = 0x8060A56u; goto out; }
    pc = 0x8060A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4706(void)
{
    REGS();
    switch (pc) {
    case 0x8060A54u: goto L_8060A54;
    case 0x8060A56u: goto L_8060A56;
    case 0x8060A58u: goto L_8060A58;
    case 0x8060A5Au: goto L_8060A5A;
    case 0x8060A5Cu: goto L_8060A5C;
    case 0x8060A5Eu: goto L_8060A5E;
    case 0x8060A60u: goto L_8060A60;
    case 0x8060A62u: goto L_8060A62;
    case 0x8060A64u: goto L_8060A64;
    case 0x8060A66u: goto L_8060A66;
    case 0x8060A68u: goto L_8060A68;
    case 0x8060A6Au: goto L_8060A6A;
    case 0x8060A6Cu: goto L_8060A6C;
    case 0x8060A6Eu: goto L_8060A6E;
    case 0x8060A70u: goto L_8060A70;
    case 0x8060A72u: goto L_8060A72;
    case 0x8060A74u: goto L_8060A74;
    case 0x8060A76u: goto L_8060A76;
    case 0x8060A78u: goto L_8060A78;
    case 0x8060A7Au: goto L_8060A7A;
    case 0x8060A7Cu: goto L_8060A7C;
    case 0x8060A7Eu: goto L_8060A7E;
    case 0x8060A80u: goto L_8060A80;
    case 0x8060A82u: goto L_8060A82;
    case 0x8060A84u: goto L_8060A84;
    case 0x8060A86u: goto L_8060A86;
    case 0x8060A88u: goto L_8060A88;
    case 0x8060A8Au: goto L_8060A8A;
    case 0x8060A8Cu: goto L_8060A8C;
    case 0x8060A8Eu: goto L_8060A8E;
    case 0x8060A90u: goto L_8060A90;
    case 0x8060A92u: goto L_8060A92;
    case 0x8060A94u: goto L_8060A94;
    case 0x8060A96u: goto L_8060A96;
    case 0x8060A98u: goto L_8060A98;
    case 0x8060A9Au: goto L_8060A9A;
    case 0x8060A9Cu: goto L_8060A9C;
    case 0x8060A9Eu: goto L_8060A9E;
    case 0x8060AA0u: goto L_8060AA0;
    case 0x8060AA2u: goto L_8060AA2;
    case 0x8060AA4u: goto L_8060AA4;
    case 0x8060AA6u: goto L_8060AA6;
    case 0x8060AA8u: goto L_8060AA8;
    case 0x8060AAAu: goto L_8060AAA;
    case 0x8060AACu: goto L_8060AAC;
    case 0x8060AAEu: goto L_8060AAE;
    case 0x8060AB0u: goto L_8060AB0;
    case 0x8060AB2u: goto L_8060AB2;
    case 0x8060AB4u: goto L_8060AB4;
    case 0x8060AB6u: goto L_8060AB6;
    case 0x8060AB8u: goto L_8060AB8;
    case 0x8060ABAu: goto L_8060ABA;
    case 0x8060ABCu: goto L_8060ABC;
    case 0x8060ABEu: goto L_8060ABE;
    case 0x8060AC0u: goto L_8060AC0;
    case 0x8060AC2u: goto L_8060AC2;
    case 0x8060AC4u: goto L_8060AC4;
    case 0x8060AC6u: goto L_8060AC6;
    case 0x8060AC8u: goto L_8060AC8;
    case 0x8060ACAu: goto L_8060ACA;
    case 0x8060ACCu: goto L_8060ACC;
    case 0x8060ACEu: goto L_8060ACE;
    case 0x8060AD0u: goto L_8060AD0;
    case 0x8060AD2u: goto L_8060AD2;
    case 0x8060AD4u: goto L_8060AD4;
    case 0x8060AD6u: goto L_8060AD6;
    case 0x8060AD8u: goto L_8060AD8;
    case 0x8060ADAu: goto L_8060ADA;
    case 0x8060ADCu: goto L_8060ADC;
    default: goto bad;
    }
L_8060A54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060A56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060A58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8060A5A: cyc -= 2; r7 = r10;
L_8060A5C: cyc -= 2; r6 = r9;
L_8060A5E: cyc -= 2; r5 = r8_;
L_8060A60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8060A62: cyc -= 2; r13 -= 8;
L_8060A64: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060A66: cyc -= 2; r9 = r1;
L_8060A68: cyc -= 2; r8_ = r2;
L_8060A6A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8060A6C: cyc -= 2; r7 = ldrsh(r4 + r0);
L_8060A6E: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8060A70: cyc -= 2; r6 = ldrsh(r4 + r1);
L_8060A72: cyc -= 2; r2 = r9;
L_8060A74: cyc -= 2; SUBS(r0, r2, r7);
L_8060A76: cyc -= 2; r5 = r8_;
L_8060A78: cyc -= 2; SUBS(r1, r5, r6);
L_8060A7A: cyc -= 2; r14 = 0x8003A7Eu;
L_8060A7C: cyc -= 2; { u32 t = r14 + 3060; r14 = 0x8060A7Fu; pc = t & ~1u; goto out; }
L_8060A7E: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_8060A80: cyc -= 2; { u32 v = r6; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_8060A82: cyc -= 2; r3 = 0x80C8888u;
L_8060A84: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8060A86: cyc -= 2; ADDS(r1, r1, r3);
L_8060A88: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8060A8A: cyc -= 2; r2 = ldrsh(r1 + r5);
L_8060A8C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8060A8E: cyc -= 2; ADDS(r1, r1, r2);
L_8060A90: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8060A92: cyc -= 2; w32(r13 + 0, r1);
L_8060A94: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8060A96: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060A98: cyc -= 2; ADDS(r0, r0, r3);
L_8060A9A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8060A9C: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8060A9E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060AA0: cyc -= 2; ADDS(r0, r0, r1);
L_8060AA2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060AA4: cyc -= 2; w32(r13 + 4, r0);
L_8060AA6: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8060AA8: cyc -= 2; r0 = rd8(r4 + 0);
L_8060AAA: cyc -= 2; r5 = 0x200D654u;
L_8060AAC: cyc -= 2; r10 = r5;
L_8060AAE: cyc -= 2; CMP(r0, 0x2u);
L_8060AB0: cyc -= 2; if (fz) goto L_8060AB6;
L_8060AB2: cyc -= 2; r0 = 0x2027EB4u;
L_8060AB4: cyc -= 2; r10 = r0;
L_8060AB6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8060AB8: cyc -= 2; CMP(r7, 0x0u);
L_8060ABA: cyc -= 2; if (fn == fv) goto L_8060ABE;
L_8060ABC: cyc -= 2; ADDS(r1, r1, 0xFFu);
L_8060ABE: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r5 = (u32)((s32)v >> 8); NZ(r5); }
L_8060AC0: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060AC2: cyc -= 2; CMP(r6, 0x0u);
L_8060AC4: cyc -= 2; if (fn == fv) goto L_8060AC8;
L_8060AC6: cyc -= 2; ADDS(r2, r2, 0xFFu);
L_8060AC8: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r4 = (u32)((s32)v >> 8); NZ(r4); }
L_8060ACA: cyc -= 2; r0 = r10;
L_8060ACC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8060ACE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8060AD0: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8060AD2: cyc -= 2; r14 = 0x80ACAD6u;
L_8060AD4: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8060AD7u; pc = t & ~1u; goto out; }
L_8060AD6: cyc -= 2; CMP(r0, 0x0u);
L_8060AD8: cyc -= 2; if (fz) { pc = 0x8060AECu; goto out; }
L_8060ADA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060ADC: cyc -= 2; { pc = 0x8060B0Cu; goto out; }
    pc = 0x8060ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4707(void)
{
    REGS();
    switch (pc) {
    case 0x8060AECu: goto L_8060AEC;
    case 0x8060AEEu: goto L_8060AEE;
    case 0x8060AF0u: goto L_8060AF0;
    case 0x8060AF2u: goto L_8060AF2;
    case 0x8060AF4u: goto L_8060AF4;
    case 0x8060AF6u: goto L_8060AF6;
    case 0x8060AF8u: goto L_8060AF8;
    case 0x8060AFAu: goto L_8060AFA;
    case 0x8060AFCu: goto L_8060AFC;
    case 0x8060AFEu: goto L_8060AFE;
    case 0x8060B00u: goto L_8060B00;
    case 0x8060B02u: goto L_8060B02;
    case 0x8060B04u: goto L_8060B04;
    case 0x8060B06u: goto L_8060B06;
    case 0x8060B08u: goto L_8060B08;
    case 0x8060B0Au: goto L_8060B0A;
    case 0x8060B0Cu: goto L_8060B0C;
    case 0x8060B0Eu: goto L_8060B0E;
    case 0x8060B10u: goto L_8060B10;
    case 0x8060B12u: goto L_8060B12;
    case 0x8060B14u: goto L_8060B14;
    case 0x8060B16u: goto L_8060B16;
    case 0x8060B18u: goto L_8060B18;
    case 0x8060B1Au: goto L_8060B1A;
    case 0x8060B1Cu: goto L_8060B1C;
    case 0x8060B1Eu: goto L_8060B1E;
    case 0x8060B20u: goto L_8060B20;
    case 0x8060B22u: goto L_8060B22;
    case 0x8060B24u: goto L_8060B24;
    case 0x8060B26u: goto L_8060B26;
    case 0x8060B28u: goto L_8060B28;
    case 0x8060B2Au: goto L_8060B2A;
    case 0x8060B2Cu: goto L_8060B2C;
    case 0x8060B2Eu: goto L_8060B2E;
    case 0x8060B30u: goto L_8060B30;
    case 0x8060B32u: goto L_8060B32;
    case 0x8060B34u: goto L_8060B34;
    case 0x8060B36u: goto L_8060B36;
    case 0x8060B38u: goto L_8060B38;
    case 0x8060B3Au: goto L_8060B3A;
    case 0x8060B3Cu: goto L_8060B3C;
    case 0x8060B3Eu: goto L_8060B3E;
    case 0x8060B40u: goto L_8060B40;
    case 0x8060B42u: goto L_8060B42;
    case 0x8060B44u: goto L_8060B44;
    case 0x8060B46u: goto L_8060B46;
    case 0x8060B48u: goto L_8060B48;
    case 0x8060B4Au: goto L_8060B4A;
    case 0x8060B4Cu: goto L_8060B4C;
    default: goto bad;
    }
L_8060AEC: cyc -= 2; r1 = r9;
L_8060AEE: cyc -= 2; SUBS(r0, r1, r5);
L_8060AF0: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8060AF2: cyc -= 2; CMP(r0, 0xCu);
L_8060AF4: cyc -= 2; if (fc && !fz) goto L_8060B00;
L_8060AF6: cyc -= 2; r2 = r8_;
L_8060AF8: cyc -= 2; SUBS(r0, r2, r4);
L_8060AFA: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8060AFC: cyc -= 2; CMP(r0, 0xCu);
L_8060AFE: cyc -= 2; if (!fc || fz) goto L_8060B0A;
L_8060B00: cyc -= 2; r5 = ldr32(r13 + 0);
L_8060B02: cyc -= 2; ADDS(r7, r7, r5);
L_8060B04: cyc -= 2; r0 = ldr32(r13 + 4);
L_8060B06: cyc -= 2; SUBS(r6, r6, r0);
L_8060B08: cyc -= 2; { pc = 0x8060AB6u; goto out; }
L_8060B0A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060B0C: cyc -= 2; r13 += 8;
L_8060B0E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8060B10: cyc -= 2; r8_ = r3;
L_8060B12: cyc -= 2; r9 = r4;
L_8060B14: cyc -= 2; r10 = r5;
L_8060B16: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060B18: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8060B1A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8060B1C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8060B1E: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8060B20: cyc -= 2; r1 = 0x3001160u;
L_8060B22: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8060B24: cyc -= 2; r2 = ldrsh(r1 + r0);
L_8060B26: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8060B28: cyc -= 2; r0 = ldrsh(r3 + r4);
L_8060B2A: cyc -= 2; SUBS(r2, r2, r0);
L_8060B2C: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8060B2E: cyc -= 2; r0 = ldrsh(r1 + r4);
L_8060B30: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8060B32: cyc -= 2; r1 = ldrsh(r3 + r4);
L_8060B34: cyc -= 2; SUBS(r0, r0, r1);
L_8060B36: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8060B38: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_8060B3A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8060B3C: cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
L_8060B3E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060B40: cyc -= 2; ADDS(r1, r1, r0);
L_8060B42: cyc -= 2; r0 = 0x8FFu;
L_8060B44: cyc -= 2; CMP(r1, r0);
L_8060B46: cyc -= 2; if (!fz && fn == fv) { pc = 0x8060B58u; goto out; }
L_8060B48: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8060B4A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060B4C: cyc -= 2; { pc = 0x8060B78u; goto out; }
    pc = 0x8060B4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4708(void)
{
    REGS();
    switch (pc) {
    case 0x8060B58u: goto L_8060B58;
    case 0x8060B5Au: goto L_8060B5A;
    case 0x8060B5Cu: goto L_8060B5C;
    case 0x8060B5Eu: goto L_8060B5E;
    case 0x8060B60u: goto L_8060B60;
    case 0x8060B62u: goto L_8060B62;
    case 0x8060B64u: goto L_8060B64;
    case 0x8060B66u: goto L_8060B66;
    case 0x8060B68u: goto L_8060B68;
    case 0x8060B6Au: goto L_8060B6A;
    default: goto bad;
    }
L_8060B58: cyc -= 2; r0 = 0x18FFu;
L_8060B5A: cyc -= 2; CMP(r1, r0);
L_8060B5C: cyc -= 2; if (!fz && fn == fv) { pc = 0x8060B74u; goto out; }
L_8060B5E: cyc -= 2; r4 = 0xFFFFF700u;
L_8060B60: cyc -= 2; ADDS(r0, r1, r4);
L_8060B62: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8060B64: cyc -= 2; r1 = 0x90u; NZ(r1);
L_8060B66: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8060B68: cyc -= 2; ADDS(r0, r0, r1);
L_8060B6A: cyc -= 2; { pc = 0x8060B78u; goto out; }
    pc = 0x8060B6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4709(void)
{
    REGS();
    switch (pc) {
    case 0x8060B74u: goto L_8060B74;
    case 0x8060B76u: goto L_8060B76;
    case 0x8060B78u: goto L_8060B78;
    case 0x8060B7Au: goto L_8060B7A;
    case 0x8060B7Cu: goto L_8060B7C;
    case 0x8060B7Eu: goto L_8060B7E;
    case 0x8060B80u: goto L_8060B80;
    case 0x8060B82u: goto L_8060B82;
    case 0x8060B84u: goto L_8060B84;
    case 0x8060B86u: goto L_8060B86;
    case 0x8060B88u: goto L_8060B88;
    case 0x8060B8Au: goto L_8060B8A;
    case 0x8060B8Cu: goto L_8060B8C;
    case 0x8060B8Eu: goto L_8060B8E;
    case 0x8060B90u: goto L_8060B90;
    case 0x8060B92u: goto L_8060B92;
    case 0x8060B94u: goto L_8060B94;
    case 0x8060B96u: goto L_8060B96;
    case 0x8060B98u: goto L_8060B98;
    case 0x8060B9Au: goto L_8060B9A;
    case 0x8060B9Cu: goto L_8060B9C;
    case 0x8060B9Eu: goto L_8060B9E;
    case 0x8060BA0u: goto L_8060BA0;
    default: goto bad;
    }
L_8060B74: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8060B76: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8060B78: cyc -= 2; w16(r3 + 36, r0);
L_8060B7A: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8060B7C: cyc -= 2; r1 = ldrsh(r3 + r2);
L_8060B7E: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8060B80: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060B82: cyc -= 2; CMP(r1, r0);
L_8060B84: cyc -= 2; if (!fz) goto L_8060B8A;
L_8060B86: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8060B88: cyc -= 2; goto L_8060B94;
L_8060B8A: cyc -= 2; r0 = 0x15Fu;
L_8060B8C: cyc -= 2; r4 = 0xCu; NZ(r4);
L_8060B8E: cyc -= 2; CMP(r1, r0);
L_8060B90: cyc -= 2; if (!fz && fn == fv) goto L_8060B94;
L_8060B92: cyc -= 2; r4 = 0x8u; NZ(r4);
L_8060B94: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8060B96: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8060B98: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060B9A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8060B9C: cyc -= 2; r14 = 0x8060BA0u;
L_8060B9E: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8060BA1u; pc = t & ~1u; goto out; }
L_8060BA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060BA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4710(void)
{
    REGS();
    switch (pc) {
    case 0x8060BA8u: goto L_8060BA8;
    case 0x8060BAAu: goto L_8060BAA;
    case 0x8060BACu: goto L_8060BAC;
    case 0x8060BAEu: goto L_8060BAE;
    case 0x8060BB0u: goto L_8060BB0;
    case 0x8060BB2u: goto L_8060BB2;
    case 0x8060BB4u: goto L_8060BB4;
    case 0x8060BB6u: goto L_8060BB6;
    case 0x8060BB8u: goto L_8060BB8;
    case 0x8060BBAu: goto L_8060BBA;
    case 0x8060BBCu: goto L_8060BBC;
    case 0x8060BBEu: goto L_8060BBE;
    case 0x8060BC0u: goto L_8060BC0;
    case 0x8060BC2u: goto L_8060BC2;
    case 0x8060BC4u: goto L_8060BC4;
    case 0x8060BC6u: goto L_8060BC6;
    case 0x8060BC8u: goto L_8060BC8;
    case 0x8060BCAu: goto L_8060BCA;
    case 0x8060BCCu: goto L_8060BCC;
    case 0x8060BCEu: goto L_8060BCE;
    case 0x8060BD0u: goto L_8060BD0;
    case 0x8060BD2u: goto L_8060BD2;
    case 0x8060BD4u: goto L_8060BD4;
    case 0x8060BD6u: goto L_8060BD6;
    case 0x8060BD8u: goto L_8060BD8;
    case 0x8060BDAu: goto L_8060BDA;
    case 0x8060BDCu: goto L_8060BDC;
    case 0x8060BDEu: goto L_8060BDE;
    case 0x8060BE0u: goto L_8060BE0;
    case 0x8060BE2u: goto L_8060BE2;
    case 0x8060BE4u: goto L_8060BE4;
    case 0x8060BE6u: goto L_8060BE6;
    case 0x8060BE8u: goto L_8060BE8;
    case 0x8060BEAu: goto L_8060BEA;
    case 0x8060BECu: goto L_8060BEC;
    case 0x8060BEEu: goto L_8060BEE;
    case 0x8060BF0u: goto L_8060BF0;
    case 0x8060BF2u: goto L_8060BF2;
    case 0x8060BF4u: goto L_8060BF4;
    default: goto bad;
    }
L_8060BA8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8060BAA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8060BAC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8060BAE: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8060BB0: cyc -= 2; ADDS(r7, r3, 0x0u);
L_8060BB2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8060BB4: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8060BB6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8060BB8: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8060BBA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8060BBC: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8060BBE: cyc -= 2; r14 = 0x8003BC2u;
L_8060BC0: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8060BC3u; pc = t & ~1u; goto out; }
L_8060BC2: cyc -= 2; w8(r6 + 21, r0);
L_8060BC4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8060BC6: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8060BC8: cyc -= 2; r0 = rd8(r0 + 0);
L_8060BCA: cyc -= 2; CMP(r7, r0);
L_8060BCC: cyc -= 2; if (!fz) goto L_8060BE0;
L_8060BCE: cyc -= 2; r0 = rd8(r6 + 21);
L_8060BD0: cyc -= 2; r1 = rd8(r6 + 20);
L_8060BD2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8060BD4: cyc -= 2; SUBS(r0, r0, r1);
L_8060BD6: cyc -= 2; ADDS(r0, r0, 0x5u);
L_8060BD8: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8060BDA: cyc -= 2; r0 &= r1; NZ(r0);
L_8060BDC: cyc -= 2; CMP(r0, 0xAu);
L_8060BDE: cyc -= 2; if (fz || fn != fv) goto L_8060BF4;
L_8060BE0: cyc -= 2; r0 = rd8(r6 + 21);
L_8060BE2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8060BE4: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8060BE6: cyc -= 2; r0 &= r1; NZ(r0);
L_8060BE8: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8060BEA: cyc -= 2; w8(r6 + 20, r0);
L_8060BEC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8060BEE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8060BF0: cyc -= 2; r14 = 0x805FBF4u;
L_8060BF2: cyc -= 2; { u32 t = r14 + 3332; r14 = 0x8060BF5u; pc = t & ~1u; goto out; }
L_8060BF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060BF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4711(void)
{
    REGS();
    switch (pc) {
    case 0x8060BF8u: goto L_8060BF8;
    case 0x8060BFAu: goto L_8060BFA;
    case 0x8060BFCu: goto L_8060BFC;
    case 0x8060BFEu: goto L_8060BFE;
    case 0x8060C00u: goto L_8060C00;
    case 0x8060C02u: goto L_8060C02;
    case 0x8060C04u: goto L_8060C04;
    case 0x8060C06u: goto L_8060C06;
    case 0x8060C08u: goto L_8060C08;
    case 0x8060C0Au: goto L_8060C0A;
    case 0x8060C0Cu: goto L_8060C0C;
    case 0x8060C0Eu: goto L_8060C0E;
    case 0x8060C10u: goto L_8060C10;
    case 0x8060C12u: goto L_8060C12;
    case 0x8060C14u: goto L_8060C14;
    case 0x8060C16u: goto L_8060C16;
    case 0x8060C18u: goto L_8060C18;
    case 0x8060C1Au: goto L_8060C1A;
    case 0x8060C1Cu: goto L_8060C1C;
    case 0x8060C1Eu: goto L_8060C1E;
    case 0x8060C20u: goto L_8060C20;
    case 0x8060C22u: goto L_8060C22;
    case 0x8060C24u: goto L_8060C24;
    case 0x8060C26u: goto L_8060C26;
    case 0x8060C28u: goto L_8060C28;
    case 0x8060C2Au: goto L_8060C2A;
    case 0x8060C2Cu: goto L_8060C2C;
    case 0x8060C2Eu: goto L_8060C2E;
    case 0x8060C30u: goto L_8060C30;
    case 0x8060C32u: goto L_8060C32;
    case 0x8060C34u: goto L_8060C34;
    case 0x8060C36u: goto L_8060C36;
    case 0x8060C38u: goto L_8060C38;
    case 0x8060C3Au: goto L_8060C3A;
    case 0x8060C3Cu: goto L_8060C3C;
    case 0x8060C3Eu: goto L_8060C3E;
    case 0x8060C40u: goto L_8060C40;
    case 0x8060C42u: goto L_8060C42;
    case 0x8060C44u: goto L_8060C44;
    case 0x8060C46u: goto L_8060C46;
    case 0x8060C48u: goto L_8060C48;
    case 0x8060C4Au: goto L_8060C4A;
    case 0x8060C4Cu: goto L_8060C4C;
    case 0x8060C4Eu: goto L_8060C4E;
    case 0x8060C50u: goto L_8060C50;
    case 0x8060C52u: goto L_8060C52;
    case 0x8060C54u: goto L_8060C54;
    case 0x8060C56u: goto L_8060C56;
    case 0x8060C58u: goto L_8060C58;
    case 0x8060C5Au: goto L_8060C5A;
    default: goto bad;
    }
L_8060BF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8060BFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060BFC: cyc -= 2; r14 = 0x8003C00u;
L_8060BFE: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x8060C01u; pc = t & ~1u; goto out; }
L_8060C00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C02: cyc -= 2; r14 = 0x80ADC06u;
L_8060C04: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x8060C07u; pc = t & ~1u; goto out; }
L_8060C06: cyc -= 2; CMP(r0, 0x0u);
L_8060C08: cyc -= 2; if (!fz) goto L_8060C52;
L_8060C0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C0C: cyc -= 2; r14 = 0x8060C10u;
L_8060C0E: cyc -= 2; { u32 t = r14 + 76; r14 = 0x8060C11u; pc = t & ~1u; goto out; }
L_8060C10: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8060C12: cyc -= 2; CMP(r5, 0xFFu);
L_8060C14: cyc -= 2; if (fz) goto L_8060C4E;
L_8060C16: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8060C18: cyc -= 2; w8(r4 + 12, r0);
L_8060C1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C1C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8060C1E: cyc -= 2; r14 = 0x8078C22u;
L_8060C20: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x8060C23u; pc = t & ~1u; goto out; }
L_8060C22: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8060C24: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8060C26: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_8060C28: cyc -= 2; w32(r4 + 32, r0);
L_8060C2A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8060C2C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8060C2E: cyc -= 2; w16(r4 + 36, r1);
L_8060C30: cyc -= 2; w8(r4 + 21, r5);
L_8060C32: cyc -= 2; { u32 v = r5; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8060C34: cyc -= 2; w8(r4 + 20, r1);
L_8060C36: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8060C38: cyc -= 2; CMP(r0, 0x0u);
L_8060C3A: cyc -= 2; if (fz) goto L_8060C46;
L_8060C3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C3E: cyc -= 2; r1 = 0x14u; NZ(r1);
L_8060C40: cyc -= 2; r14 = 0x805FC44u;
L_8060C42: cyc -= 2; { u32 t = r14 + 3252; r14 = 0x8060C45u; pc = t & ~1u; goto out; }
L_8060C44: cyc -= 2; goto L_8060C4E;
L_8060C46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C48: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8060C4A: cyc -= 2; r14 = 0x805FC4Eu;
L_8060C4C: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x8060C4Fu; pc = t & ~1u; goto out; }
L_8060C4E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060C50: cyc -= 2; goto L_8060C5A;
L_8060C52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C54: cyc -= 2; r14 = 0x8015C58u;
L_8060C56: cyc -= 2; { u32 t = r14 + 3774; r14 = 0x8060C59u; pc = t & ~1u; goto out; }
L_8060C58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060C5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060C5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4712(void)
{
    REGS();
    switch (pc) {
    case 0x8060C5Cu: goto L_8060C5C;
    case 0x8060C5Eu: goto L_8060C5E;
    case 0x8060C60u: goto L_8060C60;
    case 0x8060C62u: goto L_8060C62;
    case 0x8060C64u: goto L_8060C64;
    case 0x8060C66u: goto L_8060C66;
    case 0x8060C68u: goto L_8060C68;
    case 0x8060C6Au: goto L_8060C6A;
    case 0x8060C6Cu: goto L_8060C6C;
    case 0x8060C6Eu: goto L_8060C6E;
    case 0x8060C70u: goto L_8060C70;
    case 0x8060C72u: goto L_8060C72;
    case 0x8060C74u: goto L_8060C74;
    case 0x8060C76u: goto L_8060C76;
    case 0x8060C78u: goto L_8060C78;
    case 0x8060C7Au: goto L_8060C7A;
    case 0x8060C7Cu: goto L_8060C7C;
    case 0x8060C7Eu: goto L_8060C7E;
    case 0x8060C80u: goto L_8060C80;
    case 0x8060C82u: goto L_8060C82;
    case 0x8060C84u: goto L_8060C84;
    case 0x8060C86u: goto L_8060C86;
    case 0x8060C88u: goto L_8060C88;
    case 0x8060C8Au: goto L_8060C8A;
    case 0x8060C8Cu: goto L_8060C8C;
    case 0x8060C8Eu: goto L_8060C8E;
    case 0x8060C90u: goto L_8060C90;
    case 0x8060C92u: goto L_8060C92;
    case 0x8060C94u: goto L_8060C94;
    case 0x8060C96u: goto L_8060C96;
    case 0x8060C98u: goto L_8060C98;
    case 0x8060C9Au: goto L_8060C9A;
    case 0x8060C9Cu: goto L_8060C9C;
    default: goto bad;
    }
L_8060C5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8060C5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060C60: cyc -= 2; r1 = rd8(r4 + 20);
L_8060C62: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8060C64: cyc -= 2; r0 &= r1; NZ(r0);
L_8060C66: cyc -= 2; r1 = 0x810A3A0u;
L_8060C68: cyc -= 2; ADDS(r0, r0, r1);
L_8060C6A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060C6C: cyc -= 2; r1 = ldrsb(r0 + r1);
L_8060C6E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8060C70: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8060C72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C74: cyc -= 2; r14 = 0x7FFFC78u;
L_8060C76: cyc -= 2; { u32 t = r14 + 1668; r14 = 0x8060C79u; pc = t & ~1u; goto out; }
L_8060C78: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8060C7A: cyc -= 2; r2 = 0x810A3A8u;
L_8060C7C: cyc -= 2; r0 = rd8(r2 + 0);
L_8060C7E: cyc -= 2; CMP(r0, r3);
L_8060C80: cyc -= 2; if (!fz) { pc = 0x8060CA8u; goto out; }
L_8060C82: cyc -= 2; r0 = rd8(r2 + 1);
L_8060C84: cyc -= 2; r1 = rd8(r4 + 20);
L_8060C86: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8060C88: cyc -= 2; CMP(r1, r0);
L_8060C8A: cyc -= 2; if (!fz) { pc = 0x8060CA8u; goto out; }
L_8060C8C: cyc -= 2; r0 = rd8(r4 + 15);
L_8060C8E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8060C90: cyc -= 2; w8(r4 + 15, r0);
L_8060C92: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8060C94: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8060C96: cyc -= 2; CMP(r0, 0x7u);
L_8060C98: cyc -= 2; if (!fc || fz) { pc = 0x8060CB2u; goto out; }
L_8060C9A: cyc -= 2; r0 = rd8(r2 + 1);
L_8060C9C: cyc -= 2; { pc = 0x8060CB4u; goto out; }
    pc = 0x8060C9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4713(void)
{
    REGS();
    switch (pc) {
    case 0x8060CA8u: goto L_8060CA8;
    case 0x8060CAAu: goto L_8060CAA;
    case 0x8060CACu: goto L_8060CAC;
    case 0x8060CAEu: goto L_8060CAE;
    case 0x8060CB0u: goto L_8060CB0;
    case 0x8060CB2u: goto L_8060CB2;
    case 0x8060CB4u: goto L_8060CB4;
    default: goto bad;
    }
L_8060CA8: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8060CAA: cyc -= 2; r0 = rd8(r2 + 0);
L_8060CAC: cyc -= 2; CMP(r0, 0x0u);
L_8060CAE: cyc -= 2; if (!fz) { pc = 0x8060C7Cu; goto out; }
L_8060CB0: cyc -= 2; w8(r4 + 15, r0);
L_8060CB2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8060CB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4714(void)
{
    REGS();
    switch (pc) {
    case 0x8060CB8u: goto L_8060CB8;
    case 0x8060CBAu: goto L_8060CBA;
    case 0x8060CBCu: goto L_8060CBC;
    case 0x8060CBEu: goto L_8060CBE;
    case 0x8060CC0u: goto L_8060CC0;
    case 0x8060CC2u: goto L_8060CC2;
    case 0x8060CC4u: goto L_8060CC4;
    case 0x8060CC6u: goto L_8060CC6;
    case 0x8060CC8u: goto L_8060CC8;
    case 0x8060CCAu: goto L_8060CCA;
    case 0x8060CCCu: goto L_8060CCC;
    case 0x8060CCEu: goto L_8060CCE;
    case 0x8060CD0u: goto L_8060CD0;
    case 0x8060CD2u: goto L_8060CD2;
    case 0x8060CD4u: goto L_8060CD4;
    case 0x8060CD6u: goto L_8060CD6;
    case 0x8060CD8u: goto L_8060CD8;
    case 0x8060CDAu: goto L_8060CDA;
    case 0x8060CDCu: goto L_8060CDC;
    case 0x8060CDEu: goto L_8060CDE;
    case 0x8060CE0u: goto L_8060CE0;
    case 0x8060CE2u: goto L_8060CE2;
    case 0x8060CE4u: goto L_8060CE4;
    case 0x8060CE6u: goto L_8060CE6;
    case 0x8060CE8u: goto L_8060CE8;
    default: goto bad;
    }
L_8060CB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8060CBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060CBC: cyc -= 2; r0 = ldr32(r4 + 100);
L_8060CBE: cyc -= 2; r1 = rd8(r0 + 0);
L_8060CC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060CC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8060CC4: cyc -= 2; CMP(r0, 0x0u);
L_8060CC6: cyc -= 2; if (!fz) { pc = 0x8060D8Au; goto out; }
L_8060CC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8060CCA: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8060CCC: cyc -= 2; r3 = rd8(r1 + 0);
L_8060CCE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8060CD0: cyc -= 2; r0 &= r3; NZ(r0);
L_8060CD2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8060CD4: cyc -= 2; CMP(r0, 0x0u);
L_8060CD6: cyc -= 2; if (fz) { pc = 0x8060DC2u; goto out; }
L_8060CD8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8060CDA: cyc -= 2; r0 &= r3; NZ(r0);
L_8060CDC: cyc -= 2; CMP(r0, 0x1Fu);
L_8060CDE: cyc -= 2; if (fc && !fz) { pc = 0x8060D70u; goto out; }
L_8060CE0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8060CE2: cyc -= 2; r1 = 0x8060CF0u;
L_8060CE4: cyc -= 2; ADDS(r0, r0, r1);
L_8060CE6: cyc -= 2; r0 = ldr32(r0 + 0);
L_8060CE8: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8060CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4715(void)
{
    REGS();
    switch (pc) {
    case 0x8060D70u: goto L_8060D70;
    case 0x8060D72u: goto L_8060D72;
    case 0x8060D74u: goto L_8060D74;
    case 0x8060D76u: goto L_8060D76;
    case 0x8060D78u: goto L_8060D78;
    case 0x8060D7Au: goto L_8060D7A;
    case 0x8060D7Cu: goto L_8060D7C;
    case 0x8060D7Eu: goto L_8060D7E;
    case 0x8060D80u: goto L_8060D80;
    case 0x8060D82u: goto L_8060D82;
    case 0x8060D84u: goto L_8060D84;
    case 0x8060D86u: goto L_8060D86;
    case 0x8060D88u: goto L_8060D88;
    case 0x8060D8Au: goto L_8060D8A;
    case 0x8060D8Cu: goto L_8060D8C;
    case 0x8060D8Eu: goto L_8060D8E;
    case 0x8060D90u: goto L_8060D90;
    case 0x8060D92u: goto L_8060D92;
    case 0x8060D94u: goto L_8060D94;
    case 0x8060D96u: goto L_8060D96;
    case 0x8060D98u: goto L_8060D98;
    case 0x8060D9Au: goto L_8060D9A;
    case 0x8060D9Cu: goto L_8060D9C;
    case 0x8060D9Eu: goto L_8060D9E;
    case 0x8060DA0u: goto L_8060DA0;
    case 0x8060DA2u: goto L_8060DA2;
    case 0x8060DA4u: goto L_8060DA4;
    case 0x8060DA6u: goto L_8060DA6;
    case 0x8060DA8u: goto L_8060DA8;
    case 0x8060DAAu: goto L_8060DAA;
    case 0x8060DACu: goto L_8060DAC;
    case 0x8060DAEu: goto L_8060DAE;
    case 0x8060DB0u: goto L_8060DB0;
    case 0x8060DB2u: goto L_8060DB2;
    case 0x8060DB4u: goto L_8060DB4;
    case 0x8060DB6u: goto L_8060DB6;
    case 0x8060DB8u: goto L_8060DB8;
    case 0x8060DBAu: goto L_8060DBA;
    case 0x8060DBCu: goto L_8060DBC;
    case 0x8060DBEu: goto L_8060DBE;
    case 0x8060DC0u: goto L_8060DC0;
    case 0x8060DC2u: goto L_8060DC2;
    case 0x8060DC4u: goto L_8060DC4;
    case 0x8060DC6u: goto L_8060DC6;
    case 0x8060DC8u: goto L_8060DC8;
    case 0x8060DCAu: goto L_8060DCA;
    case 0x8060DCCu: goto L_8060DCC;
    case 0x8060DCEu: goto L_8060DCE;
    case 0x8060DD0u: goto L_8060DD0;
    case 0x8060DD2u: goto L_8060DD2;
    case 0x8060DD4u: goto L_8060DD4;
    case 0x8060DD6u: goto L_8060DD6;
    case 0x8060DD8u: goto L_8060DD8;
    case 0x8060DDAu: goto L_8060DDA;
    case 0x8060DDCu: goto L_8060DDC;
    case 0x8060DDEu: goto L_8060DDE;
    default: goto bad;
    }
L_8060D70: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060D72: cyc -= 2; r1 = rd8(r2 + 0);
L_8060D74: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060D76: cyc -= 2; r0 |= r1; NZ(r0);
L_8060D78: cyc -= 2; w8(r2 + 0, r0);
L_8060D7A: cyc -= 2; r1 = rd8(r4 + 20);
L_8060D7C: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8060D7E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8060D80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060D82: cyc -= 2; r14 = 0x8003D86u;
L_8060D84: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8060D87u; pc = t & ~1u; goto out; }
L_8060D86: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060D88: cyc -= 2; goto L_8060DDE;
L_8060D8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060D8C: cyc -= 2; r14 = 0x8003D90u;
L_8060D8E: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8060D91u; pc = t & ~1u; goto out; }
L_8060D90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060D92: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8060D94: cyc -= 2; r1 = rd8(r0 + 0);
L_8060D96: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8060D98: cyc -= 2; r0 &= r1; NZ(r0);
L_8060D9A: cyc -= 2; CMP(r0, 0x0u);
L_8060D9C: cyc -= 2; if (!fz) goto L_8060DA2;
L_8060D9E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060DA0: cyc -= 2; goto L_8060DDE;
L_8060DA2: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060DA4: cyc -= 2; r1 = rd8(r2 + 0);
L_8060DA6: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8060DA8: cyc -= 2; r0 &= r1; NZ(r0);
L_8060DAA: cyc -= 2; w8(r2 + 0, r0);
L_8060DAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060DAE: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8060DB0: cyc -= 2; r1 = rd8(r4 + 20);
L_8060DB2: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8060DB4: cyc -= 2; r0 = rd8(r0 + 0);
L_8060DB6: cyc -= 2; ADDS(r1, r1, r0);
L_8060DB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060DBA: cyc -= 2; r14 = 0x8003DBEu;
L_8060DBC: cyc -= 2; { u32 t = r14 + 1414; r14 = 0x8060DBFu; pc = t & ~1u; goto out; }
L_8060DBE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8060DC0: cyc -= 2; ADDS(r2, r2, 0x41u);
L_8060DC2: cyc -= 2; r0 = rd8(r2 + 0);
L_8060DC4: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8060DC6: cyc -= 2; r1 &= r0; NZ(r1);
L_8060DC8: cyc -= 2; w8(r2 + 0, r1);
L_8060DCA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8060DCC: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8060DCE: cyc -= 2; r2 = rd8(r1 + 0);
L_8060DD0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060DD2: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8060DD4: cyc -= 2; CMP(r0, 0x0u);
L_8060DD6: cyc -= 2; if (fz) goto L_8060DDC;
L_8060DD8: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8060DDA: cyc -= 2; w8(r1 + 0, r0);
L_8060DDC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060DDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060DE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4716(void)
{
    REGS();
    switch (pc) {
    case 0x8060DE0u: goto L_8060DE0;
    case 0x8060DE2u: goto L_8060DE2;
    case 0x8060DE4u: goto L_8060DE4;
    case 0x8060DE6u: goto L_8060DE6;
    case 0x8060DE8u: goto L_8060DE8;
    case 0x8060DEAu: goto L_8060DEA;
    case 0x8060DECu: goto L_8060DEC;
    case 0x8060DEEu: goto L_8060DEE;
    case 0x8060DF0u: goto L_8060DF0;
    case 0x8060DF2u: goto L_8060DF2;
    case 0x8060DF4u: goto L_8060DF4;
    case 0x8060DF6u: goto L_8060DF6;
    case 0x8060DF8u: goto L_8060DF8;
    case 0x8060DFAu: goto L_8060DFA;
    case 0x8060DFCu: goto L_8060DFC;
    case 0x8060DFEu: goto L_8060DFE;
    case 0x8060E00u: goto L_8060E00;
    case 0x8060E02u: goto L_8060E02;
    case 0x8060E04u: goto L_8060E04;
    case 0x8060E06u: goto L_8060E06;
    case 0x8060E08u: goto L_8060E08;
    case 0x8060E0Au: goto L_8060E0A;
    case 0x8060E0Cu: goto L_8060E0C;
    case 0x8060E0Eu: goto L_8060E0E;
    case 0x8060E10u: goto L_8060E10;
    case 0x8060E12u: goto L_8060E12;
    case 0x8060E14u: goto L_8060E14;
    case 0x8060E16u: goto L_8060E16;
    case 0x8060E18u: goto L_8060E18;
    case 0x8060E1Au: goto L_8060E1A;
    case 0x8060E1Cu: goto L_8060E1C;
    case 0x8060E1Eu: goto L_8060E1E;
    case 0x8060E20u: goto L_8060E20;
    case 0x8060E22u: goto L_8060E22;
    case 0x8060E24u: goto L_8060E24;
    case 0x8060E26u: goto L_8060E26;
    case 0x8060E28u: goto L_8060E28;
    case 0x8060E2Au: goto L_8060E2A;
    case 0x8060E2Cu: goto L_8060E2C;
    case 0x8060E2Eu: goto L_8060E2E;
    case 0x8060E30u: goto L_8060E30;
    case 0x8060E32u: goto L_8060E32;
    case 0x8060E34u: goto L_8060E34;
    case 0x8060E36u: goto L_8060E36;
    case 0x8060E38u: goto L_8060E38;
    case 0x8060E3Au: goto L_8060E3A;
    case 0x8060E3Cu: goto L_8060E3C;
    case 0x8060E3Eu: goto L_8060E3E;
    case 0x8060E40u: goto L_8060E40;
    case 0x8060E42u: goto L_8060E42;
    case 0x8060E44u: goto L_8060E44;
    case 0x8060E46u: goto L_8060E46;
    case 0x8060E48u: goto L_8060E48;
    case 0x8060E4Au: goto L_8060E4A;
    case 0x8060E4Cu: goto L_8060E4C;
    case 0x8060E4Eu: goto L_8060E4E;
    case 0x8060E50u: goto L_8060E50;
    default: goto bad;
    }
L_8060DE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8060DE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060DE4: cyc -= 2; r5 = rd8(r4 + 13);
L_8060DE6: cyc -= 2; CMP(r5, 0x1u);
L_8060DE8: cyc -= 2; if (fz) goto L_8060E24;
L_8060DEA: cyc -= 2; CMP(r5, 0x1u);
L_8060DEC: cyc -= 2; if (!fz && fn == fv) goto L_8060DF4;
L_8060DEE: cyc -= 2; CMP(r5, 0x0u);
L_8060DF0: cyc -= 2; if (fz) goto L_8060DFE;
L_8060DF2: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060DF4: cyc -= 2; CMP(r5, 0x2u);
L_8060DF6: cyc -= 2; if (fz) { pc = 0x8060E58u; goto out; }
L_8060DF8: cyc -= 2; CMP(r5, 0x3u);
L_8060DFA: cyc -= 2; if (fz) { pc = 0x8060EA6u; goto out; }
L_8060DFC: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060DFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060E00: cyc -= 2; r14 = 0x8003E04u;
L_8060E02: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x8060E05u; pc = t & ~1u; goto out; }
L_8060E04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060E06: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8060E08: cyc -= 2; r1 = rd8(r0 + 0);
L_8060E0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8060E0C: cyc -= 2; r0 &= r1; NZ(r0);
L_8060E0E: cyc -= 2; CMP(r0, 0x0u);
L_8060E10: cyc -= 2; if (fz) { pc = 0x8060EE8u; goto out; }
L_8060E12: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060E14: cyc -= 2; w8(r4 + 13, r0);
L_8060E16: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8060E18: cyc -= 2; w8(r4 + 14, r0);
L_8060E1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060E1C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060E1E: cyc -= 2; r14 = 0x805FE22u;
L_8060E20: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x8060E23u; pc = t & ~1u; goto out; }
L_8060E22: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060E24: cyc -= 2; r0 = rd8(r4 + 14);
L_8060E26: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8060E28: cyc -= 2; w8(r4 + 14, r0);
L_8060E2A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8060E2C: cyc -= 2; CMP(r0, 0x0u);
L_8060E2E: cyc -= 2; if (!fz) { pc = 0x8060EE8u; goto out; }
L_8060E30: cyc -= 2; r14 = 0x8000E34u;
L_8060E32: cyc -= 2; { u32 t = r14 + 100; r14 = 0x8060E35u; pc = t & ~1u; goto out; }
L_8060E34: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8060E36: cyc -= 2; r5 &= r6; NZ(r5);
L_8060E38: cyc -= 2; CMP(r5, 0x0u);
L_8060E3A: cyc -= 2; if (fz) { pc = 0x8060E82u; goto out; }
L_8060E3C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8060E3E: cyc -= 2; w8(r4 + 13, r0);
L_8060E40: cyc -= 2; r3 = 0x810A3B1u;
L_8060E42: cyc -= 2; r0 = rd8(r4 + 20);
L_8060E44: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060E46: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8060E48: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8060E4A: cyc -= 2; r1 &= r2; NZ(r1);
L_8060E4C: cyc -= 2; ADDS(r0, r0, r1);
L_8060E4E: cyc -= 2; ADDS(r0, r0, r3);
L_8060E50: cyc -= 2; { pc = 0x8060EC2u; goto out; }
    pc = 0x8060E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4717(void)
{
    REGS();
    switch (pc) {
    case 0x8060E58u: goto L_8060E58;
    case 0x8060E5Au: goto L_8060E5A;
    case 0x8060E5Cu: goto L_8060E5C;
    case 0x8060E5Eu: goto L_8060E5E;
    case 0x8060E60u: goto L_8060E60;
    case 0x8060E62u: goto L_8060E62;
    case 0x8060E64u: goto L_8060E64;
    case 0x8060E66u: goto L_8060E66;
    case 0x8060E68u: goto L_8060E68;
    case 0x8060E6Au: goto L_8060E6A;
    case 0x8060E6Cu: goto L_8060E6C;
    case 0x8060E6Eu: goto L_8060E6E;
    case 0x8060E70u: goto L_8060E70;
    case 0x8060E72u: goto L_8060E72;
    case 0x8060E74u: goto L_8060E74;
    case 0x8060E76u: goto L_8060E76;
    case 0x8060E78u: goto L_8060E78;
    case 0x8060E7Au: goto L_8060E7A;
    case 0x8060E7Cu: goto L_8060E7C;
    case 0x8060E7Eu: goto L_8060E7E;
    case 0x8060E80u: goto L_8060E80;
    case 0x8060E82u: goto L_8060E82;
    case 0x8060E84u: goto L_8060E84;
    case 0x8060E86u: goto L_8060E86;
    case 0x8060E88u: goto L_8060E88;
    case 0x8060E8Au: goto L_8060E8A;
    case 0x8060E8Cu: goto L_8060E8C;
    case 0x8060E8Eu: goto L_8060E8E;
    case 0x8060E90u: goto L_8060E90;
    case 0x8060E92u: goto L_8060E92;
    case 0x8060E94u: goto L_8060E94;
    case 0x8060E96u: goto L_8060E96;
    case 0x8060E98u: goto L_8060E98;
    case 0x8060E9Au: goto L_8060E9A;
    case 0x8060E9Cu: goto L_8060E9C;
    case 0x8060E9Eu: goto L_8060E9E;
    case 0x8060EA0u: goto L_8060EA0;
    case 0x8060EA2u: goto L_8060EA2;
    case 0x8060EA4u: goto L_8060EA4;
    case 0x8060EA6u: goto L_8060EA6;
    case 0x8060EA8u: goto L_8060EA8;
    case 0x8060EAAu: goto L_8060EAA;
    case 0x8060EACu: goto L_8060EAC;
    case 0x8060EAEu: goto L_8060EAE;
    case 0x8060EB0u: goto L_8060EB0;
    case 0x8060EB2u: goto L_8060EB2;
    case 0x8060EB4u: goto L_8060EB4;
    case 0x8060EB6u: goto L_8060EB6;
    case 0x8060EB8u: goto L_8060EB8;
    case 0x8060EBAu: goto L_8060EBA;
    case 0x8060EBCu: goto L_8060EBC;
    case 0x8060EBEu: goto L_8060EBE;
    case 0x8060EC0u: goto L_8060EC0;
    case 0x8060EC2u: goto L_8060EC2;
    case 0x8060EC4u: goto L_8060EC4;
    case 0x8060EC6u: goto L_8060EC6;
    case 0x8060EC8u: goto L_8060EC8;
    case 0x8060ECAu: goto L_8060ECA;
    default: goto bad;
    }
L_8060E58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060E5A: cyc -= 2; r14 = 0x8003E5Eu;
L_8060E5C: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x8060E5Fu; pc = t & ~1u; goto out; }
L_8060E5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060E60: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8060E62: cyc -= 2; r1 = rd8(r0 + 0);
L_8060E64: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8060E66: cyc -= 2; r0 &= r1; NZ(r0);
L_8060E68: cyc -= 2; CMP(r0, 0x0u);
L_8060E6A: cyc -= 2; if (fz) { pc = 0x8060EE8u; goto out; }
L_8060E6C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8060E6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8060E70: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8060E72: cyc -= 2; w8(r4 + 20, r0);
L_8060E74: cyc -= 2; r14 = 0x8000E78u;
L_8060E76: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8060E79u; pc = t & ~1u; goto out; }
L_8060E78: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8060E7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060E7C: cyc -= 2; r1 &= r0; NZ(r1);
L_8060E7E: cyc -= 2; CMP(r1, 0x0u);
L_8060E80: cyc -= 2; if (fz) goto L_8060E9A;
L_8060E82: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8060E84: cyc -= 2; w8(r4 + 13, r0);
L_8060E86: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8060E88: cyc -= 2; r6 &= r0; NZ(r6);
L_8060E8A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8060E8C: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_8060E8E: cyc -= 2; w8(r4 + 14, r0);
L_8060E90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060E92: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8060E94: cyc -= 2; r14 = 0x805FE98u;
L_8060E96: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x8060E99u; pc = t & ~1u; goto out; }
L_8060E98: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060E9A: cyc -= 2; w8(r4 + 13, r1);
L_8060E9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060E9E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8060EA0: cyc -= 2; r14 = 0x805FEA4u;
L_8060EA2: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x8060EA5u; pc = t & ~1u; goto out; }
L_8060EA4: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060EA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060EA8: cyc -= 2; r14 = 0x805FEACu;
L_8060EAA: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8060EADu; pc = t & ~1u; goto out; }
L_8060EAC: cyc -= 2; CMP(r0, 0x0u);
L_8060EAE: cyc -= 2; if (!fz) { pc = 0x8060ED0u; goto out; }
L_8060EB0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8060EB2: cyc -= 2; w8(r4 + 13, r0);
L_8060EB4: cyc -= 2; r2 = 0x810A3B1u;
L_8060EB6: cyc -= 2; r0 = rd8(r4 + 20);
L_8060EB8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8060EBA: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8060EBC: cyc -= 2; r1 &= r5; NZ(r1);
L_8060EBE: cyc -= 2; ADDS(r0, r0, r1);
L_8060EC0: cyc -= 2; ADDS(r0, r0, r2);
L_8060EC2: cyc -= 2; r1 = rd8(r0 + 0);
L_8060EC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060EC6: cyc -= 2; r14 = 0x8003ECAu;
L_8060EC8: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8060ECBu; pc = t & ~1u; goto out; }
L_8060ECA: cyc -= 2; { pc = 0x8060EE8u; goto out; }
    pc = 0x8060ECCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4718(void)
{
    REGS();
    switch (pc) {
    case 0x8060ED0u: goto L_8060ED0;
    case 0x8060ED2u: goto L_8060ED2;
    case 0x8060ED4u: goto L_8060ED4;
    case 0x8060ED6u: goto L_8060ED6;
    case 0x8060ED8u: goto L_8060ED8;
    case 0x8060EDAu: goto L_8060EDA;
    case 0x8060EDCu: goto L_8060EDC;
    case 0x8060EDEu: goto L_8060EDE;
    case 0x8060EE0u: goto L_8060EE0;
    case 0x8060EE2u: goto L_8060EE2;
    case 0x8060EE4u: goto L_8060EE4;
    case 0x8060EE6u: goto L_8060EE6;
    case 0x8060EE8u: goto L_8060EE8;
    default: goto bad;
    }
L_8060ED0: cyc -= 2; r0 = rd8(r4 + 14);
L_8060ED2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8060ED4: cyc -= 2; w8(r4 + 14, r0);
L_8060ED6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8060ED8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8060EDA: cyc -= 2; CMP(r0, 0x0u);
L_8060EDC: cyc -= 2; if (!fz) goto L_8060EE8;
L_8060EDE: cyc -= 2; w8(r4 + 13, r0);
L_8060EE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060EE2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8060EE4: cyc -= 2; r14 = 0x805FEE8u;
L_8060EE6: cyc -= 2; { u32 t = r14 + 2576; r14 = 0x8060EE9u; pc = t & ~1u; goto out; }
L_8060EE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060EEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4719(void)
{
    REGS();
    switch (pc) {
    case 0x8060EECu: goto L_8060EEC;
    case 0x8060EEEu: goto L_8060EEE;
    case 0x8060EF0u: goto L_8060EF0;
    case 0x8060EF2u: goto L_8060EF2;
    case 0x8060EF4u: goto L_8060EF4;
    case 0x8060EF6u: goto L_8060EF6;
    case 0x8060EF8u: goto L_8060EF8;
    case 0x8060EFAu: goto L_8060EFA;
    case 0x8060EFCu: goto L_8060EFC;
    case 0x8060EFEu: goto L_8060EFE;
    case 0x8060F00u: goto L_8060F00;
    case 0x8060F02u: goto L_8060F02;
    case 0x8060F04u: goto L_8060F04;
    case 0x8060F06u: goto L_8060F06;
    case 0x8060F08u: goto L_8060F08;
    case 0x8060F0Au: goto L_8060F0A;
    case 0x8060F0Cu: goto L_8060F0C;
    case 0x8060F0Eu: goto L_8060F0E;
    case 0x8060F10u: goto L_8060F10;
    case 0x8060F12u: goto L_8060F12;
    case 0x8060F14u: goto L_8060F14;
    case 0x8060F16u: goto L_8060F16;
    case 0x8060F18u: goto L_8060F18;
    case 0x8060F1Au: goto L_8060F1A;
    case 0x8060F1Cu: goto L_8060F1C;
    case 0x8060F1Eu: goto L_8060F1E;
    case 0x8060F20u: goto L_8060F20;
    case 0x8060F22u: goto L_8060F22;
    case 0x8060F24u: goto L_8060F24;
    default: goto bad;
    }
L_8060EEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8060EEE: cyc -= 2; r7 = r9;
L_8060EF0: cyc -= 2; r6 = r8_;
L_8060EF2: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8060EF4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060EF6: cyc -= 2; r8_ = r1;
L_8060EF8: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8060EFA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8060EFC: cyc -= 2; r7 = ldrsh(r4 + r0);
L_8060EFE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8060F00: cyc -= 2; r6 = ldrsh(r4 + r1);
L_8060F02: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8060F04: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8060F06: cyc -= 2; r2 = r8_;
L_8060F08: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8060F0A: cyc -= 2; r14 = 0x8003F0Eu;
L_8060F0C: cyc -= 2; { u32 t = r14 + 1886; r14 = 0x8060F0Fu; pc = t & ~1u; goto out; }
L_8060F0E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8060F10: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8060F12: cyc -= 2; r0 &= r1; NZ(r0);
L_8060F14: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8060F16: cyc -= 2; CMP(r0, 0x7u);
L_8060F18: cyc -= 2; if (!fc || fz) goto L_8060F1C;
L_8060F1A: cyc -= 2; { pc = 0x806109Au; goto out; }
L_8060F1C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8060F1E: cyc -= 2; r1 = 0x8060F2Cu;
L_8060F20: cyc -= 2; ADDS(r0, r0, r1);
L_8060F22: cyc -= 2; r0 = ldr32(r0 + 0);
L_8060F24: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8060F26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4720(void)
{
    REGS();
    switch (pc) {
    case 0x8060F4Cu: goto L_8060F4C;
    case 0x8060F4Eu: goto L_8060F4E;
    case 0x8060F50u: goto L_8060F50;
    case 0x8060F52u: goto L_8060F52;
    case 0x8060F54u: goto L_8060F54;
    case 0x8060F56u: goto L_8060F56;
    case 0x8060F58u: goto L_8060F58;
    case 0x8060F5Au: goto L_8060F5A;
    case 0x8060F5Cu: goto L_8060F5C;
    case 0x8060F5Eu: goto L_8060F5E;
    case 0x8060F60u: goto L_8060F60;
    case 0x8060F62u: goto L_8060F62;
    case 0x8060F64u: goto L_8060F64;
    case 0x8060F66u: goto L_8060F66;
    case 0x8060F68u: goto L_8060F68;
    case 0x8060F6Au: goto L_8060F6A;
    case 0x8060F6Cu: goto L_8060F6C;
    case 0x8060F6Eu: goto L_8060F6E;
    case 0x8060F70u: goto L_8060F70;
    case 0x8060F72u: goto L_8060F72;
    case 0x8060F74u: goto L_8060F74;
    case 0x8060F76u: goto L_8060F76;
    case 0x8060F78u: goto L_8060F78;
    case 0x8060F7Au: goto L_8060F7A;
    case 0x8060F7Cu: goto L_8060F7C;
    case 0x8060F7Eu: goto L_8060F7E;
    case 0x8060F80u: goto L_8060F80;
    case 0x8060F82u: goto L_8060F82;
    case 0x8060F84u: goto L_8060F84;
    case 0x8060F86u: goto L_8060F86;
    case 0x8060F88u: goto L_8060F88;
    case 0x8060F8Au: goto L_8060F8A;
    case 0x8060F8Cu: goto L_8060F8C;
    case 0x8060F8Eu: goto L_8060F8E;
    case 0x8060F90u: goto L_8060F90;
    case 0x8060F92u: goto L_8060F92;
    case 0x8060F94u: goto L_8060F94;
    case 0x8060F96u: goto L_8060F96;
    case 0x8060F98u: goto L_8060F98;
    case 0x8060F9Au: goto L_8060F9A;
    case 0x8060F9Cu: goto L_8060F9C;
    case 0x8060F9Eu: goto L_8060F9E;
    case 0x8060FA0u: goto L_8060FA0;
    case 0x8060FA2u: goto L_8060FA2;
    case 0x8060FA4u: goto L_8060FA4;
    case 0x8060FA6u: goto L_8060FA6;
    case 0x8060FA8u: goto L_8060FA8;
    case 0x8060FAAu: goto L_8060FAA;
    case 0x8060FACu: goto L_8060FAC;
    case 0x8060FAEu: goto L_8060FAE;
    case 0x8060FB0u: goto L_8060FB0;
    case 0x8060FB2u: goto L_8060FB2;
    case 0x8060FB4u: goto L_8060FB4;
    case 0x8060FB6u: goto L_8060FB6;
    case 0x8060FB8u: goto L_8060FB8;
    case 0x8060FBAu: goto L_8060FBA;
    case 0x8060FBCu: goto L_8060FBC;
    case 0x8060FBEu: goto L_8060FBE;
    case 0x8060FC0u: goto L_8060FC0;
    case 0x8060FC2u: goto L_8060FC2;
    case 0x8060FC4u: goto L_8060FC4;
    case 0x8060FC6u: goto L_8060FC6;
    case 0x8060FC8u: goto L_8060FC8;
    case 0x8060FCAu: goto L_8060FCA;
    case 0x8060FCCu: goto L_8060FCC;
    case 0x8060FCEu: goto L_8060FCE;
    case 0x8060FD0u: goto L_8060FD0;
    case 0x8060FD2u: goto L_8060FD2;
    case 0x8060FD4u: goto L_8060FD4;
    case 0x8060FD6u: goto L_8060FD6;
    case 0x8060FD8u: goto L_8060FD8;
    case 0x8060FDAu: goto L_8060FDA;
    case 0x8060FDCu: goto L_8060FDC;
    case 0x8060FDEu: goto L_8060FDE;
    case 0x8060FE0u: goto L_8060FE0;
    case 0x8060FE2u: goto L_8060FE2;
    case 0x8060FE4u: goto L_8060FE4;
    case 0x8060FE6u: goto L_8060FE6;
    case 0x8060FE8u: goto L_8060FE8;
    case 0x8060FEAu: goto L_8060FEA;
    case 0x8060FECu: goto L_8060FEC;
    case 0x8060FEEu: goto L_8060FEE;
    case 0x8060FF0u: goto L_8060FF0;
    case 0x8060FF2u: goto L_8060FF2;
    case 0x8060FF4u: goto L_8060FF4;
    case 0x8060FF6u: goto L_8060FF6;
    case 0x8060FF8u: goto L_8060FF8;
    case 0x8060FFAu: goto L_8060FFA;
    case 0x8060FFCu: goto L_8060FFC;
    case 0x8060FFEu: goto L_8060FFE;
    case 0x8061000u: goto L_8061000;
    case 0x8061002u: goto L_8061002;
    case 0x8061004u: goto L_8061004;
    case 0x8061006u: goto L_8061006;
    case 0x8061008u: goto L_8061008;
    case 0x806100Au: goto L_806100A;
    case 0x806100Cu: goto L_806100C;
    case 0x806100Eu: goto L_806100E;
    case 0x8061010u: goto L_8061010;
    case 0x8061012u: goto L_8061012;
    case 0x8061014u: goto L_8061014;
    case 0x8061016u: goto L_8061016;
    case 0x8061018u: goto L_8061018;
    case 0x806101Au: goto L_806101A;
    case 0x806101Cu: goto L_806101C;
    case 0x806101Eu: goto L_806101E;
    case 0x8061020u: goto L_8061020;
    case 0x8061022u: goto L_8061022;
    case 0x8061024u: goto L_8061024;
    case 0x8061026u: goto L_8061026;
    case 0x8061028u: goto L_8061028;
    case 0x806102Au: goto L_806102A;
    case 0x806102Cu: goto L_806102C;
    case 0x806102Eu: goto L_806102E;
    case 0x8061030u: goto L_8061030;
    case 0x8061032u: goto L_8061032;
    case 0x8061034u: goto L_8061034;
    case 0x8061036u: goto L_8061036;
    case 0x8061038u: goto L_8061038;
    case 0x806103Au: goto L_806103A;
    case 0x806103Cu: goto L_806103C;
    case 0x806103Eu: goto L_806103E;
    case 0x8061040u: goto L_8061040;
    case 0x8061042u: goto L_8061042;
    case 0x8061044u: goto L_8061044;
    case 0x8061046u: goto L_8061046;
    case 0x8061048u: goto L_8061048;
    case 0x806104Au: goto L_806104A;
    case 0x806104Cu: goto L_806104C;
    case 0x806104Eu: goto L_806104E;
    case 0x8061050u: goto L_8061050;
    case 0x8061052u: goto L_8061052;
    case 0x8061054u: goto L_8061054;
    case 0x8061056u: goto L_8061056;
    case 0x8061058u: goto L_8061058;
    case 0x806105Au: goto L_806105A;
    case 0x806105Cu: goto L_806105C;
    case 0x806105Eu: goto L_806105E;
    case 0x8061060u: goto L_8061060;
    case 0x8061062u: goto L_8061062;
    case 0x8061064u: goto L_8061064;
    case 0x8061066u: goto L_8061066;
    case 0x8061068u: goto L_8061068;
    case 0x806106Au: goto L_806106A;
    case 0x806106Cu: goto L_806106C;
    case 0x806106Eu: goto L_806106E;
    case 0x8061070u: goto L_8061070;
    case 0x8061072u: goto L_8061072;
    case 0x8061074u: goto L_8061074;
    case 0x8061076u: goto L_8061076;
    case 0x8061078u: goto L_8061078;
    case 0x806107Au: goto L_806107A;
    case 0x806107Cu: goto L_806107C;
    case 0x806107Eu: goto L_806107E;
    case 0x8061080u: goto L_8061080;
    case 0x8061082u: goto L_8061082;
    case 0x8061084u: goto L_8061084;
    case 0x8061086u: goto L_8061086;
    case 0x8061088u: goto L_8061088;
    case 0x806108Au: goto L_806108A;
    case 0x806108Cu: goto L_806108C;
    case 0x806108Eu: goto L_806108E;
    case 0x8061090u: goto L_8061090;
    case 0x8061092u: goto L_8061092;
    case 0x8061094u: goto L_8061094;
    case 0x8061096u: goto L_8061096;
    case 0x8061098u: goto L_8061098;
    case 0x806109Au: goto L_806109A;
    case 0x806109Cu: goto L_806109C;
    case 0x806109Eu: goto L_806109E;
    case 0x80610A0u: goto L_80610A0;
    case 0x80610A2u: goto L_80610A2;
    case 0x80610A4u: goto L_80610A4;
    case 0x80610A6u: goto L_80610A6;
    case 0x80610A8u: goto L_80610A8;
    case 0x80610AAu: goto L_80610AA;
    case 0x80610ACu: goto L_80610AC;
    case 0x80610AEu: goto L_80610AE;
    case 0x80610B0u: goto L_80610B0;
    case 0x80610B2u: goto L_80610B2;
    case 0x80610B4u: goto L_80610B4;
    case 0x80610B6u: goto L_80610B6;
    default: goto bad;
    }
L_8060F4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060F4E: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8060F50: cyc -= 2; w16(r0 + 0, r5);
L_8060F52: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8060F54: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8060F56: cyc -= 2; CMP(r0, r8_);
L_8060F58: cyc -= 2; if (fz || fn != fv) goto L_8060F8C;
L_8060F5A: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060F5C: cyc -= 2; SUBS(r2, r2, 0x8u);
L_8060F5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060F60: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8060F62: cyc -= 2; r3 = r8_;
L_8060F64: cyc -= 2; r14 = 0x8060F68u;
L_8060F66: cyc -= 2; { u32 t = r14 + 336; r14 = 0x8060F69u; pc = t & ~1u; goto out; }
L_8060F68: cyc -= 2; goto L_806109A;
L_8060F6A: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_8060F6C: cyc -= 2; ADDS(r0, r0, r4);
L_8060F6E: cyc -= 2; r9 = r0;
L_8060F70: cyc -= 2; r1 = r8_;
L_8060F72: cyc -= 2; w16(r0 + 0, r1);
L_8060F74: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8060F76: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8060F78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060F7A: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060F7C: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8060F7E: cyc -= 2; r14 = 0x8060F82u;
L_8060F80: cyc -= 2; { u32 t = r14 + 550; r14 = 0x8060F83u; pc = t & ~1u; goto out; }
L_8060F82: cyc -= 2; CMP(r0, 0x0u);
L_8060F84: cyc -= 2; if (fz) goto L_8060F88;
L_8060F86: cyc -= 2; goto L_806109A;
L_8060F88: cyc -= 2; r0 = r9;
L_8060F8A: cyc -= 2; w16(r0 + 0, r5);
L_8060F8C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060F8E: cyc -= 2; SUBS(r2, r2, 0x8u);
L_8060F90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060F92: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8060F94: cyc -= 2; r3 = r8_;
L_8060F96: cyc -= 2; r14 = 0x8060F9Au;
L_8060F98: cyc -= 2; { u32 t = r14 + 406; r14 = 0x8060F9Bu; pc = t & ~1u; goto out; }
L_8060F9A: cyc -= 2; goto L_806109A;
L_8060F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060F9E: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8060FA0: cyc -= 2; r1 = r8_;
L_8060FA2: cyc -= 2; w16(r0 + 0, r1);
L_8060FA4: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8060FA6: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8060FA8: cyc -= 2; CMP(r0, r5);
L_8060FAA: cyc -= 2; if (fz || fn != fv) goto L_8060FBC;
L_8060FAC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8060FAE: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8060FB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060FB2: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060FB4: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8060FB6: cyc -= 2; r14 = 0x8060FBAu;
L_8060FB8: cyc -= 2; { u32 t = r14 + 494; r14 = 0x8060FBBu; pc = t & ~1u; goto out; }
L_8060FBA: cyc -= 2; goto L_806109A;
L_8060FBC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8060FBE: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8060FC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060FC2: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060FC4: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8060FC6: cyc -= 2; r14 = 0x8060FCAu;
L_8060FC8: cyc -= 2; { u32 t = r14 + 598; r14 = 0x8060FCBu; pc = t & ~1u; goto out; }
L_8060FCA: cyc -= 2; goto L_806109A;
L_8060FCC: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_8060FCE: cyc -= 2; ADDS(r0, r0, r4);
L_8060FD0: cyc -= 2; r9 = r0;
L_8060FD2: cyc -= 2; r1 = r8_;
L_8060FD4: cyc -= 2; w16(r0 + 0, r1);
L_8060FD6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8060FD8: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8060FDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060FDC: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060FDE: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8060FE0: cyc -= 2; r14 = 0x8060FE4u;
L_8060FE2: cyc -= 2; { u32 t = r14 + 572; r14 = 0x8060FE5u; pc = t & ~1u; goto out; }
L_8060FE4: cyc -= 2; CMP(r0, 0x0u);
L_8060FE6: cyc -= 2; if (!fz) goto L_806109A;
L_8060FE8: cyc -= 2; r0 = r9;
L_8060FEA: cyc -= 2; w16(r0 + 0, r5);
L_8060FEC: cyc -= 2; goto L_8060FFC;
L_8060FEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060FF0: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8060FF2: cyc -= 2; w16(r0 + 0, r5);
L_8060FF4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8060FF6: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8060FF8: cyc -= 2; CMP(r0, r8_);
L_8060FFA: cyc -= 2; if (!fz && fn == fv) goto L_806102C;
L_8060FFC: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8060FFE: cyc -= 2; ADDS(r2, r2, 0x8u);
L_8061000: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061002: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8061004: cyc -= 2; r3 = r8_;
L_8061006: cyc -= 2; r14 = 0x806100Au;
L_8061008: cyc -= 2; { u32 t = r14 + 774; r14 = 0x806100Bu; pc = t & ~1u; goto out; }
L_806100A: cyc -= 2; goto L_806109A;
L_806100C: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_806100E: cyc -= 2; ADDS(r0, r0, r4);
L_8061010: cyc -= 2; r9 = r0;
L_8061012: cyc -= 2; r1 = r8_;
L_8061014: cyc -= 2; w16(r0 + 0, r1);
L_8061016: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8061018: cyc -= 2; SUBS(r1, r1, 0x8u);
L_806101A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806101C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806101E: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8061020: cyc -= 2; r14 = 0x8061024u;
L_8061022: cyc -= 2; { u32 t = r14 + 988; r14 = 0x8061025u; pc = t & ~1u; goto out; }
L_8061024: cyc -= 2; CMP(r0, 0x0u);
L_8061026: cyc -= 2; if (!fz) goto L_806109A;
L_8061028: cyc -= 2; r0 = r9;
L_806102A: cyc -= 2; w16(r0 + 0, r5);
L_806102C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806102E: cyc -= 2; ADDS(r2, r2, 0x8u);
L_8061030: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061032: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8061034: cyc -= 2; r3 = r8_;
L_8061036: cyc -= 2; r14 = 0x806103Au;
L_8061038: cyc -= 2; { u32 t = r14 + 606; r14 = 0x806103Bu; pc = t & ~1u; goto out; }
L_806103A: cyc -= 2; goto L_806109A;
L_806103C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806103E: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8061040: cyc -= 2; r1 = r8_;
L_8061042: cyc -= 2; w16(r0 + 0, r1);
L_8061044: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8061046: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8061048: cyc -= 2; CMP(r0, r5);
L_806104A: cyc -= 2; if (fz || fn != fv) goto L_806105C;
L_806104C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_806104E: cyc -= 2; SUBS(r1, r1, 0x8u);
L_8061050: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061052: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8061054: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8061056: cyc -= 2; r14 = 0x806105Au;
L_8061058: cyc -= 2; { u32 t = r14 + 814; r14 = 0x806105Bu; pc = t & ~1u; goto out; }
L_806105A: cyc -= 2; goto L_806109A;
L_806105C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_806105E: cyc -= 2; SUBS(r1, r1, 0x8u);
L_8061060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061062: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8061064: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8061066: cyc -= 2; r14 = 0x806106Au;
L_8061068: cyc -= 2; { u32 t = r14 + 918; r14 = 0x806106Bu; pc = t & ~1u; goto out; }
L_806106A: cyc -= 2; goto L_806109A;
L_806106C: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_806106E: cyc -= 2; ADDS(r0, r0, r4);
L_8061070: cyc -= 2; r9 = r0;
L_8061072: cyc -= 2; r1 = r8_;
L_8061074: cyc -= 2; w16(r0 + 0, r1);
L_8061076: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8061078: cyc -= 2; SUBS(r1, r1, 0x8u);
L_806107A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806107C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806107E: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8061080: cyc -= 2; r14 = 0x8061084u;
L_8061082: cyc -= 2; { u32 t = r14 + 772; r14 = 0x8061085u; pc = t & ~1u; goto out; }
L_8061084: cyc -= 2; CMP(r0, 0x0u);
L_8061086: cyc -= 2; if (!fz) goto L_806109A;
L_8061088: cyc -= 2; r0 = r9;
L_806108A: cyc -= 2; w16(r0 + 0, r5);
L_806108C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806108E: cyc -= 2; SUBS(r2, r2, 0x8u);
L_8061090: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061092: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8061094: cyc -= 2; r3 = r8_;
L_8061096: cyc -= 2; r14 = 0x806109Au;
L_8061098: cyc -= 2; { u32 t = r14 + 30; r14 = 0x806109Bu; pc = t & ~1u; goto out; }
L_806109A: cyc -= 2; r0 = ldr32(r4 + 100);
L_806109C: cyc -= 2; r1 = rd8(r0 + 0);
L_806109E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80610A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80610A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80610A4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80610A6: cyc -= 2; CMP(r1, 0x0u);
L_80610A8: cyc -= 2; if (!fz) goto L_80610B0;
L_80610AA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80610AC: cyc -= 2; w8(r4 + 12, r0);
L_80610AE: cyc -= 2; w8(r4 + 13, r1);
L_80610B0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80610B2: cyc -= 2; r8_ = r3;
L_80610B4: cyc -= 2; r9 = r4;
L_80610B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80610B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4721(void)
{
    REGS();
    switch (pc) {
    case 0x80610B8u: goto L_80610B8;
    case 0x80610BAu: goto L_80610BA;
    case 0x80610BCu: goto L_80610BC;
    case 0x80610BEu: goto L_80610BE;
    case 0x80610C0u: goto L_80610C0;
    case 0x80610C2u: goto L_80610C2;
    case 0x80610C4u: goto L_80610C4;
    case 0x80610C6u: goto L_80610C6;
    case 0x80610C8u: goto L_80610C8;
    case 0x80610CAu: goto L_80610CA;
    case 0x80610CCu: goto L_80610CC;
    case 0x80610CEu: goto L_80610CE;
    case 0x80610D0u: goto L_80610D0;
    case 0x80610D2u: goto L_80610D2;
    case 0x80610D4u: goto L_80610D4;
    case 0x80610D6u: goto L_80610D6;
    default: goto bad;
    }
L_80610B8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80610BA: cyc -= 2; r7 = r9;
L_80610BC: cyc -= 2; r6 = r8_;
L_80610BE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80610C0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80610C2: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80610C4: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80610C6: cyc -= 2; r9 = r3;
L_80610C8: cyc -= 2; r8_ = r4;
L_80610CA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80610CC: cyc -= 2; r0 = rd8(r0 + 0);
L_80610CE: cyc -= 2; r7 = 0x2027EB4u;
L_80610D0: cyc -= 2; CMP(r0, 0x2u);
L_80610D2: cyc -= 2; if (!fz) { pc = 0x8061114u; goto out; }
L_80610D4: cyc -= 2; r7 = 0x200D654u;
L_80610D6: cyc -= 2; { pc = 0x8061114u; goto out; }
    pc = 0x80610D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4722(void)
{
    REGS();
    switch (pc) {
    case 0x80610E0u: goto L_80610E0;
    case 0x80610E2u: goto L_80610E2;
    case 0x80610E4u: goto L_80610E4;
    case 0x80610E6u: goto L_80610E6;
    case 0x80610E8u: goto L_80610E8;
    case 0x80610EAu: goto L_80610EA;
    case 0x80610ECu: goto L_80610EC;
    case 0x80610EEu: goto L_80610EE;
    case 0x80610F0u: goto L_80610F0;
    case 0x80610F2u: goto L_80610F2;
    case 0x80610F4u: goto L_80610F4;
    case 0x80610F6u: goto L_80610F6;
    case 0x80610F8u: goto L_80610F8;
    case 0x80610FAu: goto L_80610FA;
    case 0x80610FCu: goto L_80610FC;
    case 0x80610FEu: goto L_80610FE;
    case 0x8061100u: goto L_8061100;
    case 0x8061102u: goto L_8061102;
    case 0x8061104u: goto L_8061104;
    case 0x8061106u: goto L_8061106;
    case 0x8061108u: goto L_8061108;
    case 0x806110Au: goto L_806110A;
    case 0x806110Cu: goto L_806110C;
    case 0x806110Eu: goto L_806110E;
    case 0x8061110u: goto L_8061110;
    case 0x8061112u: goto L_8061112;
    case 0x8061114u: goto L_8061114;
    case 0x8061116u: goto L_8061116;
    case 0x8061118u: goto L_8061118;
    case 0x806111Au: goto L_806111A;
    case 0x806111Cu: goto L_806111C;
    case 0x806111Eu: goto L_806111E;
    case 0x8061120u: goto L_8061120;
    case 0x8061122u: goto L_8061122;
    case 0x8061124u: goto L_8061124;
    case 0x8061126u: goto L_8061126;
    case 0x8061128u: goto L_8061128;
    case 0x806112Au: goto L_806112A;
    case 0x806112Cu: goto L_806112C;
    default: goto bad;
    }
L_80610E0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80610E2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80610E4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80610E6: cyc -= 2; r3 = r9;
L_80610E8: cyc -= 2; r14 = 0x80610ECu;
L_80610EA: cyc -= 2; { u32 t = r14 + 1040; r14 = 0x80610EDu; pc = t & ~1u; goto out; }
L_80610EC: cyc -= 2; CMP(r0, 0x0u);
L_80610EE: cyc -= 2; if (fz) goto L_8061112;
L_80610F0: cyc -= 2; r0 = ldr32(r5 + 100);
L_80610F2: cyc -= 2; w16(r0 + 14, r6);
L_80610F4: cyc -= 2; r0 = ldr32(r5 + 100);
L_80610F6: cyc -= 2; r1 = r8_;
L_80610F8: cyc -= 2; w16(r0 + 16, r1);
L_80610FA: cyc -= 2; r2 = ldr32(r5 + 100);
L_80610FC: cyc -= 2; r1 = rd8(r2 + 0);
L_80610FE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8061100: cyc -= 2; r0 |= r1; NZ(r0);
L_8061102: cyc -= 2; w8(r2 + 0, r0);
L_8061104: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061106: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8061108: cyc -= 2; r0 = ldr16(r0 + 0);
L_806110A: cyc -= 2; CMP(r0, r4);
L_806110C: cyc -= 2; if (fn != fv) goto L_8061112;
L_806110E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061110: cyc -= 2; goto L_8061126;
L_8061112: cyc -= 2; SUBS(r4, r4, 0x8u);
L_8061114: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8061116: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8061118: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806111A: cyc -= 2; r3 = 0x6u; NZ(r3);
L_806111C: cyc -= 2; r14 = 0x80AD120u;
L_806111E: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x8061121u; pc = t & ~1u; goto out; }
L_8061120: cyc -= 2; CMP(r0, 0x0u);
L_8061122: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80610E0u; goto out; } goto L_80610E0; }
L_8061124: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061126: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8061128: cyc -= 2; r8_ = r3;
L_806112A: cyc -= 2; r9 = r4;
L_806112C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806112Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4723(void)
{
    REGS();
    switch (pc) {
    case 0x8061130u: goto L_8061130;
    case 0x8061132u: goto L_8061132;
    case 0x8061134u: goto L_8061134;
    case 0x8061136u: goto L_8061136;
    case 0x8061138u: goto L_8061138;
    case 0x806113Au: goto L_806113A;
    case 0x806113Cu: goto L_806113C;
    case 0x806113Eu: goto L_806113E;
    case 0x8061140u: goto L_8061140;
    case 0x8061142u: goto L_8061142;
    case 0x8061144u: goto L_8061144;
    case 0x8061146u: goto L_8061146;
    case 0x8061148u: goto L_8061148;
    case 0x806114Au: goto L_806114A;
    case 0x806114Cu: goto L_806114C;
    case 0x806114Eu: goto L_806114E;
    default: goto bad;
    }
L_8061130: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8061132: cyc -= 2; r7 = r9;
L_8061134: cyc -= 2; r6 = r8_;
L_8061136: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8061138: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806113A: cyc -= 2; ADDS(r6, r1, 0x0u);
L_806113C: cyc -= 2; ADDS(r4, r2, 0x0u);
L_806113E: cyc -= 2; r9 = r3;
L_8061140: cyc -= 2; r8_ = r4;
L_8061142: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8061144: cyc -= 2; r0 = rd8(r0 + 0);
L_8061146: cyc -= 2; r7 = 0x2027EB4u;
L_8061148: cyc -= 2; CMP(r0, 0x2u);
L_806114A: cyc -= 2; if (!fz) { pc = 0x806118Cu; goto out; }
L_806114C: cyc -= 2; r7 = 0x200D654u;
L_806114E: cyc -= 2; { pc = 0x806118Cu; goto out; }
    pc = 0x8061150u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4724(void)
{
    REGS();
    switch (pc) {
    case 0x8061158u: goto L_8061158;
    case 0x806115Au: goto L_806115A;
    case 0x806115Cu: goto L_806115C;
    case 0x806115Eu: goto L_806115E;
    case 0x8061160u: goto L_8061160;
    case 0x8061162u: goto L_8061162;
    case 0x8061164u: goto L_8061164;
    case 0x8061166u: goto L_8061166;
    case 0x8061168u: goto L_8061168;
    case 0x806116Au: goto L_806116A;
    case 0x806116Cu: goto L_806116C;
    case 0x806116Eu: goto L_806116E;
    case 0x8061170u: goto L_8061170;
    case 0x8061172u: goto L_8061172;
    case 0x8061174u: goto L_8061174;
    case 0x8061176u: goto L_8061176;
    case 0x8061178u: goto L_8061178;
    case 0x806117Au: goto L_806117A;
    case 0x806117Cu: goto L_806117C;
    case 0x806117Eu: goto L_806117E;
    case 0x8061180u: goto L_8061180;
    case 0x8061182u: goto L_8061182;
    case 0x8061184u: goto L_8061184;
    case 0x8061186u: goto L_8061186;
    case 0x8061188u: goto L_8061188;
    case 0x806118Au: goto L_806118A;
    case 0x806118Cu: goto L_806118C;
    case 0x806118Eu: goto L_806118E;
    case 0x8061190u: goto L_8061190;
    case 0x8061192u: goto L_8061192;
    case 0x8061194u: goto L_8061194;
    case 0x8061196u: goto L_8061196;
    case 0x8061198u: goto L_8061198;
    case 0x806119Au: goto L_806119A;
    case 0x806119Cu: goto L_806119C;
    case 0x806119Eu: goto L_806119E;
    case 0x80611A0u: goto L_80611A0;
    case 0x80611A2u: goto L_80611A2;
    case 0x80611A4u: goto L_80611A4;
    default: goto bad;
    }
L_8061158: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806115A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806115C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806115E: cyc -= 2; r3 = r9;
L_8061160: cyc -= 2; r14 = 0x8061164u;
L_8061162: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8061165u; pc = t & ~1u; goto out; }
L_8061164: cyc -= 2; CMP(r0, 0x0u);
L_8061166: cyc -= 2; if (fz) goto L_806118A;
L_8061168: cyc -= 2; r0 = ldr32(r5 + 100);
L_806116A: cyc -= 2; w16(r0 + 14, r6);
L_806116C: cyc -= 2; r0 = ldr32(r5 + 100);
L_806116E: cyc -= 2; r1 = r8_;
L_8061170: cyc -= 2; w16(r0 + 16, r1);
L_8061172: cyc -= 2; r2 = ldr32(r5 + 100);
L_8061174: cyc -= 2; r1 = rd8(r2 + 0);
L_8061176: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8061178: cyc -= 2; r0 |= r1; NZ(r0);
L_806117A: cyc -= 2; w8(r2 + 0, r0);
L_806117C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806117E: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8061180: cyc -= 2; r0 = ldr16(r0 + 0);
L_8061182: cyc -= 2; CMP(r0, r4);
L_8061184: cyc -= 2; if (fn != fv) goto L_806118A;
L_8061186: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061188: cyc -= 2; goto L_806119E;
L_806118A: cyc -= 2; SUBS(r4, r4, 0x8u);
L_806118C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806118E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8061190: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8061192: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8061194: cyc -= 2; r14 = 0x80AD198u;
L_8061196: cyc -= 2; { u32 t = r14 + 2196; r14 = 0x8061199u; pc = t & ~1u; goto out; }
L_8061198: cyc -= 2; CMP(r0, 0x0u);
L_806119A: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8061158u; goto out; } goto L_8061158; }
L_806119C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806119E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80611A0: cyc -= 2; r8_ = r3;
L_80611A2: cyc -= 2; r9 = r4;
L_80611A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80611A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4725(void)
{
    REGS();
    switch (pc) {
    case 0x80611A8u: goto L_80611A8;
    case 0x80611AAu: goto L_80611AA;
    case 0x80611ACu: goto L_80611AC;
    case 0x80611AEu: goto L_80611AE;
    case 0x80611B0u: goto L_80611B0;
    case 0x80611B2u: goto L_80611B2;
    case 0x80611B4u: goto L_80611B4;
    case 0x80611B6u: goto L_80611B6;
    case 0x80611B8u: goto L_80611B8;
    case 0x80611BAu: goto L_80611BA;
    case 0x80611BCu: goto L_80611BC;
    case 0x80611BEu: goto L_80611BE;
    case 0x80611C0u: goto L_80611C0;
    case 0x80611C2u: goto L_80611C2;
    case 0x80611C4u: goto L_80611C4;
    case 0x80611C6u: goto L_80611C6;
    default: goto bad;
    }
L_80611A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80611AA: cyc -= 2; r7 = r9;
L_80611AC: cyc -= 2; r6 = r8_;
L_80611AE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80611B0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80611B2: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80611B4: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80611B6: cyc -= 2; r9 = r3;
L_80611B8: cyc -= 2; r8_ = r4;
L_80611BA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80611BC: cyc -= 2; r0 = rd8(r0 + 0);
L_80611BE: cyc -= 2; r7 = 0x2027EB4u;
L_80611C0: cyc -= 2; CMP(r0, 0x2u);
L_80611C2: cyc -= 2; if (!fz) { pc = 0x8061204u; goto out; }
L_80611C4: cyc -= 2; r7 = 0x200D654u;
L_80611C6: cyc -= 2; { pc = 0x8061204u; goto out; }
    pc = 0x80611C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4726(void)
{
    REGS();
    switch (pc) {
    case 0x80611D0u: goto L_80611D0;
    case 0x80611D2u: goto L_80611D2;
    case 0x80611D4u: goto L_80611D4;
    case 0x80611D6u: goto L_80611D6;
    case 0x80611D8u: goto L_80611D8;
    case 0x80611DAu: goto L_80611DA;
    case 0x80611DCu: goto L_80611DC;
    case 0x80611DEu: goto L_80611DE;
    case 0x80611E0u: goto L_80611E0;
    case 0x80611E2u: goto L_80611E2;
    case 0x80611E4u: goto L_80611E4;
    case 0x80611E6u: goto L_80611E6;
    case 0x80611E8u: goto L_80611E8;
    case 0x80611EAu: goto L_80611EA;
    case 0x80611ECu: goto L_80611EC;
    case 0x80611EEu: goto L_80611EE;
    case 0x80611F0u: goto L_80611F0;
    case 0x80611F2u: goto L_80611F2;
    case 0x80611F4u: goto L_80611F4;
    case 0x80611F6u: goto L_80611F6;
    case 0x80611F8u: goto L_80611F8;
    case 0x80611FAu: goto L_80611FA;
    case 0x80611FCu: goto L_80611FC;
    case 0x80611FEu: goto L_80611FE;
    case 0x8061200u: goto L_8061200;
    case 0x8061202u: goto L_8061202;
    case 0x8061204u: goto L_8061204;
    case 0x8061206u: goto L_8061206;
    case 0x8061208u: goto L_8061208;
    case 0x806120Au: goto L_806120A;
    case 0x806120Cu: goto L_806120C;
    case 0x806120Eu: goto L_806120E;
    case 0x8061210u: goto L_8061210;
    case 0x8061212u: goto L_8061212;
    case 0x8061214u: goto L_8061214;
    case 0x8061216u: goto L_8061216;
    case 0x8061218u: goto L_8061218;
    case 0x806121Au: goto L_806121A;
    case 0x806121Cu: goto L_806121C;
    default: goto bad;
    }
L_80611D0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80611D2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80611D4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80611D6: cyc -= 2; r3 = r9;
L_80611D8: cyc -= 2; r14 = 0x80611DCu;
L_80611DA: cyc -= 2; { u32 t = r14 + 668; r14 = 0x80611DDu; pc = t & ~1u; goto out; }
L_80611DC: cyc -= 2; CMP(r0, 0x0u);
L_80611DE: cyc -= 2; if (fz) goto L_8061202;
L_80611E0: cyc -= 2; r0 = ldr32(r5 + 100);
L_80611E2: cyc -= 2; r1 = r8_;
L_80611E4: cyc -= 2; w16(r0 + 14, r1);
L_80611E6: cyc -= 2; r0 = ldr32(r5 + 100);
L_80611E8: cyc -= 2; w16(r0 + 16, r6);
L_80611EA: cyc -= 2; r2 = ldr32(r5 + 100);
L_80611EC: cyc -= 2; r1 = rd8(r2 + 0);
L_80611EE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80611F0: cyc -= 2; r0 |= r1; NZ(r0);
L_80611F2: cyc -= 2; w8(r2 + 0, r0);
L_80611F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80611F6: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80611F8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80611FA: cyc -= 2; CMP(r0, r4);
L_80611FC: cyc -= 2; if (!fz && fn == fv) goto L_8061202;
L_80611FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061200: cyc -= 2; goto L_8061216;
L_8061202: cyc -= 2; ADDS(r4, r4, 0x8u);
L_8061204: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8061206: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8061208: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806120A: cyc -= 2; r3 = 0x6u; NZ(r3);
L_806120C: cyc -= 2; r14 = 0x80AD210u;
L_806120E: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8061211u; pc = t & ~1u; goto out; }
L_8061210: cyc -= 2; CMP(r0, 0x0u);
L_8061212: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80611D0u; goto out; } goto L_80611D0; }
L_8061214: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061216: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8061218: cyc -= 2; r8_ = r3;
L_806121A: cyc -= 2; r9 = r4;
L_806121C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806121Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4727(void)
{
    REGS();
    switch (pc) {
    case 0x8061220u: goto L_8061220;
    case 0x8061222u: goto L_8061222;
    case 0x8061224u: goto L_8061224;
    case 0x8061226u: goto L_8061226;
    case 0x8061228u: goto L_8061228;
    case 0x806122Au: goto L_806122A;
    case 0x806122Cu: goto L_806122C;
    case 0x806122Eu: goto L_806122E;
    case 0x8061230u: goto L_8061230;
    case 0x8061232u: goto L_8061232;
    case 0x8061234u: goto L_8061234;
    case 0x8061236u: goto L_8061236;
    case 0x8061238u: goto L_8061238;
    case 0x806123Au: goto L_806123A;
    case 0x806123Cu: goto L_806123C;
    case 0x806123Eu: goto L_806123E;
    default: goto bad;
    }
L_8061220: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8061222: cyc -= 2; r7 = r9;
L_8061224: cyc -= 2; r6 = r8_;
L_8061226: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8061228: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806122A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806122C: cyc -= 2; ADDS(r6, r2, 0x0u);
L_806122E: cyc -= 2; r9 = r3;
L_8061230: cyc -= 2; r8_ = r4;
L_8061232: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8061234: cyc -= 2; r0 = rd8(r0 + 0);
L_8061236: cyc -= 2; r7 = 0x2027EB4u;
L_8061238: cyc -= 2; CMP(r0, 0x2u);
L_806123A: cyc -= 2; if (!fz) { pc = 0x806127Cu; goto out; }
L_806123C: cyc -= 2; r7 = 0x200D654u;
L_806123E: cyc -= 2; { pc = 0x806127Cu; goto out; }
    pc = 0x8061240u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4728(void)
{
    REGS();
    switch (pc) {
    case 0x8061248u: goto L_8061248;
    case 0x806124Au: goto L_806124A;
    case 0x806124Cu: goto L_806124C;
    case 0x806124Eu: goto L_806124E;
    case 0x8061250u: goto L_8061250;
    case 0x8061252u: goto L_8061252;
    case 0x8061254u: goto L_8061254;
    case 0x8061256u: goto L_8061256;
    case 0x8061258u: goto L_8061258;
    case 0x806125Au: goto L_806125A;
    case 0x806125Cu: goto L_806125C;
    case 0x806125Eu: goto L_806125E;
    case 0x8061260u: goto L_8061260;
    case 0x8061262u: goto L_8061262;
    case 0x8061264u: goto L_8061264;
    case 0x8061266u: goto L_8061266;
    case 0x8061268u: goto L_8061268;
    case 0x806126Au: goto L_806126A;
    case 0x806126Cu: goto L_806126C;
    case 0x806126Eu: goto L_806126E;
    case 0x8061270u: goto L_8061270;
    case 0x8061272u: goto L_8061272;
    case 0x8061274u: goto L_8061274;
    case 0x8061276u: goto L_8061276;
    case 0x8061278u: goto L_8061278;
    case 0x806127Au: goto L_806127A;
    case 0x806127Cu: goto L_806127C;
    case 0x806127Eu: goto L_806127E;
    case 0x8061280u: goto L_8061280;
    case 0x8061282u: goto L_8061282;
    case 0x8061284u: goto L_8061284;
    case 0x8061286u: goto L_8061286;
    case 0x8061288u: goto L_8061288;
    case 0x806128Au: goto L_806128A;
    case 0x806128Cu: goto L_806128C;
    case 0x806128Eu: goto L_806128E;
    case 0x8061290u: goto L_8061290;
    case 0x8061292u: goto L_8061292;
    case 0x8061294u: goto L_8061294;
    default: goto bad;
    }
L_8061248: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806124A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806124C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806124E: cyc -= 2; r3 = r9;
L_8061250: cyc -= 2; r14 = 0x8061254u;
L_8061252: cyc -= 2; { u32 t = r14 + 636; r14 = 0x8061255u; pc = t & ~1u; goto out; }
L_8061254: cyc -= 2; CMP(r0, 0x0u);
L_8061256: cyc -= 2; if (fz) goto L_806127A;
L_8061258: cyc -= 2; r0 = ldr32(r5 + 100);
L_806125A: cyc -= 2; r1 = r8_;
L_806125C: cyc -= 2; w16(r0 + 14, r1);
L_806125E: cyc -= 2; r0 = ldr32(r5 + 100);
L_8061260: cyc -= 2; w16(r0 + 16, r6);
L_8061262: cyc -= 2; r2 = ldr32(r5 + 100);
L_8061264: cyc -= 2; r1 = rd8(r2 + 0);
L_8061266: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8061268: cyc -= 2; r0 |= r1; NZ(r0);
L_806126A: cyc -= 2; w8(r2 + 0, r0);
L_806126C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806126E: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8061270: cyc -= 2; r0 = ldr16(r0 + 0);
L_8061272: cyc -= 2; CMP(r0, r4);
L_8061274: cyc -= 2; if (!fz && fn == fv) goto L_806127A;
L_8061276: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061278: cyc -= 2; goto L_806128E;
L_806127A: cyc -= 2; ADDS(r4, r4, 0x8u);
L_806127C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806127E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8061280: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8061282: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8061284: cyc -= 2; r14 = 0x80AD288u;
L_8061286: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8061289u; pc = t & ~1u; goto out; }
L_8061288: cyc -= 2; CMP(r0, 0x0u);
L_806128A: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8061248u; goto out; } goto L_8061248; }
L_806128C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806128E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8061290: cyc -= 2; r8_ = r3;
L_8061292: cyc -= 2; r9 = r4;
L_8061294: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4729(void)
{
    REGS();
    switch (pc) {
    case 0x8061298u: goto L_8061298;
    case 0x806129Au: goto L_806129A;
    case 0x806129Cu: goto L_806129C;
    case 0x806129Eu: goto L_806129E;
    case 0x80612A0u: goto L_80612A0;
    case 0x80612A2u: goto L_80612A2;
    case 0x80612A4u: goto L_80612A4;
    case 0x80612A6u: goto L_80612A6;
    case 0x80612A8u: goto L_80612A8;
    case 0x80612AAu: goto L_80612AA;
    case 0x80612ACu: goto L_80612AC;
    case 0x80612AEu: goto L_80612AE;
    case 0x80612B0u: goto L_80612B0;
    case 0x80612B2u: goto L_80612B2;
    case 0x80612B4u: goto L_80612B4;
    case 0x80612B6u: goto L_80612B6;
    default: goto bad;
    }
L_8061298: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806129A: cyc -= 2; r7 = r9;
L_806129C: cyc -= 2; r6 = r8_;
L_806129E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80612A0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80612A2: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80612A4: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80612A6: cyc -= 2; r9 = r3;
L_80612A8: cyc -= 2; r8_ = r4;
L_80612AA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80612AC: cyc -= 2; r0 = rd8(r0 + 0);
L_80612AE: cyc -= 2; r7 = 0x2027EB4u;
L_80612B0: cyc -= 2; CMP(r0, 0x2u);
L_80612B2: cyc -= 2; if (!fz) { pc = 0x80612F4u; goto out; }
L_80612B4: cyc -= 2; r7 = 0x200D654u;
L_80612B6: cyc -= 2; { pc = 0x80612F4u; goto out; }
    pc = 0x80612B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4730(void)
{
    REGS();
    switch (pc) {
    case 0x80612C0u: goto L_80612C0;
    case 0x80612C2u: goto L_80612C2;
    case 0x80612C4u: goto L_80612C4;
    case 0x80612C6u: goto L_80612C6;
    case 0x80612C8u: goto L_80612C8;
    case 0x80612CAu: goto L_80612CA;
    case 0x80612CCu: goto L_80612CC;
    case 0x80612CEu: goto L_80612CE;
    case 0x80612D0u: goto L_80612D0;
    case 0x80612D2u: goto L_80612D2;
    case 0x80612D4u: goto L_80612D4;
    case 0x80612D6u: goto L_80612D6;
    case 0x80612D8u: goto L_80612D8;
    case 0x80612DAu: goto L_80612DA;
    case 0x80612DCu: goto L_80612DC;
    case 0x80612DEu: goto L_80612DE;
    case 0x80612E0u: goto L_80612E0;
    case 0x80612E2u: goto L_80612E2;
    case 0x80612E4u: goto L_80612E4;
    case 0x80612E6u: goto L_80612E6;
    case 0x80612E8u: goto L_80612E8;
    case 0x80612EAu: goto L_80612EA;
    case 0x80612ECu: goto L_80612EC;
    case 0x80612EEu: goto L_80612EE;
    case 0x80612F0u: goto L_80612F0;
    case 0x80612F2u: goto L_80612F2;
    case 0x80612F4u: goto L_80612F4;
    case 0x80612F6u: goto L_80612F6;
    case 0x80612F8u: goto L_80612F8;
    case 0x80612FAu: goto L_80612FA;
    case 0x80612FCu: goto L_80612FC;
    case 0x80612FEu: goto L_80612FE;
    case 0x8061300u: goto L_8061300;
    case 0x8061302u: goto L_8061302;
    case 0x8061304u: goto L_8061304;
    case 0x8061306u: goto L_8061306;
    case 0x8061308u: goto L_8061308;
    case 0x806130Au: goto L_806130A;
    case 0x806130Cu: goto L_806130C;
    default: goto bad;
    }
L_80612C0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80612C2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80612C4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80612C6: cyc -= 2; r3 = r9;
L_80612C8: cyc -= 2; r14 = 0x80612CCu;
L_80612CA: cyc -= 2; { u32 t = r14 + 560; r14 = 0x80612CDu; pc = t & ~1u; goto out; }
L_80612CC: cyc -= 2; CMP(r0, 0x0u);
L_80612CE: cyc -= 2; if (fz) goto L_80612F2;
L_80612D0: cyc -= 2; r0 = ldr32(r5 + 100);
L_80612D2: cyc -= 2; w16(r0 + 14, r6);
L_80612D4: cyc -= 2; r0 = ldr32(r5 + 100);
L_80612D6: cyc -= 2; r1 = r8_;
L_80612D8: cyc -= 2; w16(r0 + 16, r1);
L_80612DA: cyc -= 2; r2 = ldr32(r5 + 100);
L_80612DC: cyc -= 2; r1 = rd8(r2 + 0);
L_80612DE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80612E0: cyc -= 2; r0 |= r1; NZ(r0);
L_80612E2: cyc -= 2; w8(r2 + 0, r0);
L_80612E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80612E6: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80612E8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80612EA: cyc -= 2; CMP(r0, r4);
L_80612EC: cyc -= 2; if (!fz && fn == fv) goto L_80612F2;
L_80612EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80612F0: cyc -= 2; goto L_8061306;
L_80612F2: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80612F4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80612F6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80612F8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80612FA: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80612FC: cyc -= 2; r14 = 0x80AD300u;
L_80612FE: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x8061301u; pc = t & ~1u; goto out; }
L_8061300: cyc -= 2; CMP(r0, 0x0u);
L_8061302: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80612C0u; goto out; } goto L_80612C0; }
L_8061304: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061306: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8061308: cyc -= 2; r8_ = r3;
L_806130A: cyc -= 2; r9 = r4;
L_806130C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806130Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4731(void)
{
    REGS();
    switch (pc) {
    case 0x8061310u: goto L_8061310;
    case 0x8061312u: goto L_8061312;
    case 0x8061314u: goto L_8061314;
    case 0x8061316u: goto L_8061316;
    case 0x8061318u: goto L_8061318;
    case 0x806131Au: goto L_806131A;
    case 0x806131Cu: goto L_806131C;
    case 0x806131Eu: goto L_806131E;
    case 0x8061320u: goto L_8061320;
    case 0x8061322u: goto L_8061322;
    case 0x8061324u: goto L_8061324;
    case 0x8061326u: goto L_8061326;
    case 0x8061328u: goto L_8061328;
    case 0x806132Au: goto L_806132A;
    case 0x806132Cu: goto L_806132C;
    case 0x806132Eu: goto L_806132E;
    default: goto bad;
    }
L_8061310: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8061312: cyc -= 2; r7 = r9;
L_8061314: cyc -= 2; r6 = r8_;
L_8061316: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8061318: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806131A: cyc -= 2; ADDS(r6, r1, 0x0u);
L_806131C: cyc -= 2; ADDS(r4, r2, 0x0u);
L_806131E: cyc -= 2; r9 = r3;
L_8061320: cyc -= 2; r8_ = r4;
L_8061322: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8061324: cyc -= 2; r0 = rd8(r0 + 0);
L_8061326: cyc -= 2; r7 = 0x2027EB4u;
L_8061328: cyc -= 2; CMP(r0, 0x2u);
L_806132A: cyc -= 2; if (!fz) { pc = 0x806136Cu; goto out; }
L_806132C: cyc -= 2; r7 = 0x200D654u;
L_806132E: cyc -= 2; { pc = 0x806136Cu; goto out; }
    pc = 0x8061330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4732(void)
{
    REGS();
    switch (pc) {
    case 0x8061338u: goto L_8061338;
    case 0x806133Au: goto L_806133A;
    case 0x806133Cu: goto L_806133C;
    case 0x806133Eu: goto L_806133E;
    case 0x8061340u: goto L_8061340;
    case 0x8061342u: goto L_8061342;
    case 0x8061344u: goto L_8061344;
    case 0x8061346u: goto L_8061346;
    case 0x8061348u: goto L_8061348;
    case 0x806134Au: goto L_806134A;
    case 0x806134Cu: goto L_806134C;
    case 0x806134Eu: goto L_806134E;
    case 0x8061350u: goto L_8061350;
    case 0x8061352u: goto L_8061352;
    case 0x8061354u: goto L_8061354;
    case 0x8061356u: goto L_8061356;
    case 0x8061358u: goto L_8061358;
    case 0x806135Au: goto L_806135A;
    case 0x806135Cu: goto L_806135C;
    case 0x806135Eu: goto L_806135E;
    case 0x8061360u: goto L_8061360;
    case 0x8061362u: goto L_8061362;
    case 0x8061364u: goto L_8061364;
    case 0x8061366u: goto L_8061366;
    case 0x8061368u: goto L_8061368;
    case 0x806136Au: goto L_806136A;
    case 0x806136Cu: goto L_806136C;
    case 0x806136Eu: goto L_806136E;
    case 0x8061370u: goto L_8061370;
    case 0x8061372u: goto L_8061372;
    case 0x8061374u: goto L_8061374;
    case 0x8061376u: goto L_8061376;
    case 0x8061378u: goto L_8061378;
    case 0x806137Au: goto L_806137A;
    case 0x806137Cu: goto L_806137C;
    case 0x806137Eu: goto L_806137E;
    case 0x8061380u: goto L_8061380;
    case 0x8061382u: goto L_8061382;
    case 0x8061384u: goto L_8061384;
    default: goto bad;
    }
L_8061338: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806133A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806133C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806133E: cyc -= 2; r3 = r9;
L_8061340: cyc -= 2; r14 = 0x8061344u;
L_8061342: cyc -= 2; { u32 t = r14 + 352; r14 = 0x8061345u; pc = t & ~1u; goto out; }
L_8061344: cyc -= 2; CMP(r0, 0x0u);
L_8061346: cyc -= 2; if (fz) goto L_806136A;
L_8061348: cyc -= 2; r0 = ldr32(r5 + 100);
L_806134A: cyc -= 2; w16(r0 + 14, r6);
L_806134C: cyc -= 2; r0 = ldr32(r5 + 100);
L_806134E: cyc -= 2; r1 = r8_;
L_8061350: cyc -= 2; w16(r0 + 16, r1);
L_8061352: cyc -= 2; r2 = ldr32(r5 + 100);
L_8061354: cyc -= 2; r1 = rd8(r2 + 0);
L_8061356: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8061358: cyc -= 2; r0 |= r1; NZ(r0);
L_806135A: cyc -= 2; w8(r2 + 0, r0);
L_806135C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806135E: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8061360: cyc -= 2; r0 = ldr16(r0 + 0);
L_8061362: cyc -= 2; CMP(r0, r4);
L_8061364: cyc -= 2; if (!fz && fn == fv) goto L_806136A;
L_8061366: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061368: cyc -= 2; goto L_806137E;
L_806136A: cyc -= 2; ADDS(r4, r4, 0x8u);
L_806136C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806136E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8061370: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8061372: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8061374: cyc -= 2; r14 = 0x80AD378u;
L_8061376: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8061379u; pc = t & ~1u; goto out; }
L_8061378: cyc -= 2; CMP(r0, 0x0u);
L_806137A: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8061338u; goto out; } goto L_8061338; }
L_806137C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806137E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8061380: cyc -= 2; r8_ = r3;
L_8061382: cyc -= 2; r9 = r4;
L_8061384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4733(void)
{
    REGS();
    switch (pc) {
    case 0x8061388u: goto L_8061388;
    case 0x806138Au: goto L_806138A;
    case 0x806138Cu: goto L_806138C;
    case 0x806138Eu: goto L_806138E;
    case 0x8061390u: goto L_8061390;
    case 0x8061392u: goto L_8061392;
    case 0x8061394u: goto L_8061394;
    case 0x8061396u: goto L_8061396;
    case 0x8061398u: goto L_8061398;
    case 0x806139Au: goto L_806139A;
    case 0x806139Cu: goto L_806139C;
    case 0x806139Eu: goto L_806139E;
    case 0x80613A0u: goto L_80613A0;
    case 0x80613A2u: goto L_80613A2;
    case 0x80613A4u: goto L_80613A4;
    case 0x80613A6u: goto L_80613A6;
    default: goto bad;
    }
L_8061388: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806138A: cyc -= 2; r7 = r9;
L_806138C: cyc -= 2; r6 = r8_;
L_806138E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8061390: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8061392: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8061394: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8061396: cyc -= 2; r9 = r3;
L_8061398: cyc -= 2; r8_ = r4;
L_806139A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806139C: cyc -= 2; r0 = rd8(r0 + 0);
L_806139E: cyc -= 2; r7 = 0x2027EB4u;
L_80613A0: cyc -= 2; CMP(r0, 0x2u);
L_80613A2: cyc -= 2; if (!fz) { pc = 0x80613E4u; goto out; }
L_80613A4: cyc -= 2; r7 = 0x200D654u;
L_80613A6: cyc -= 2; { pc = 0x80613E4u; goto out; }
    pc = 0x80613A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4734(void)
{
    REGS();
    switch (pc) {
    case 0x80613B0u: goto L_80613B0;
    case 0x80613B2u: goto L_80613B2;
    case 0x80613B4u: goto L_80613B4;
    case 0x80613B6u: goto L_80613B6;
    case 0x80613B8u: goto L_80613B8;
    case 0x80613BAu: goto L_80613BA;
    case 0x80613BCu: goto L_80613BC;
    case 0x80613BEu: goto L_80613BE;
    case 0x80613C0u: goto L_80613C0;
    case 0x80613C2u: goto L_80613C2;
    case 0x80613C4u: goto L_80613C4;
    case 0x80613C6u: goto L_80613C6;
    case 0x80613C8u: goto L_80613C8;
    case 0x80613CAu: goto L_80613CA;
    case 0x80613CCu: goto L_80613CC;
    case 0x80613CEu: goto L_80613CE;
    case 0x80613D0u: goto L_80613D0;
    case 0x80613D2u: goto L_80613D2;
    case 0x80613D4u: goto L_80613D4;
    case 0x80613D6u: goto L_80613D6;
    case 0x80613D8u: goto L_80613D8;
    case 0x80613DAu: goto L_80613DA;
    case 0x80613DCu: goto L_80613DC;
    case 0x80613DEu: goto L_80613DE;
    case 0x80613E0u: goto L_80613E0;
    case 0x80613E2u: goto L_80613E2;
    case 0x80613E4u: goto L_80613E4;
    case 0x80613E6u: goto L_80613E6;
    case 0x80613E8u: goto L_80613E8;
    case 0x80613EAu: goto L_80613EA;
    case 0x80613ECu: goto L_80613EC;
    case 0x80613EEu: goto L_80613EE;
    case 0x80613F0u: goto L_80613F0;
    case 0x80613F2u: goto L_80613F2;
    case 0x80613F4u: goto L_80613F4;
    case 0x80613F6u: goto L_80613F6;
    case 0x80613F8u: goto L_80613F8;
    case 0x80613FAu: goto L_80613FA;
    case 0x80613FCu: goto L_80613FC;
    default: goto bad;
    }
L_80613B0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80613B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80613B4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80613B6: cyc -= 2; r3 = r9;
L_80613B8: cyc -= 2; r14 = 0x80613BCu;
L_80613BA: cyc -= 2; { u32 t = r14 + 188; r14 = 0x80613BDu; pc = t & ~1u; goto out; }
L_80613BC: cyc -= 2; CMP(r0, 0x0u);
L_80613BE: cyc -= 2; if (fz) goto L_80613E2;
L_80613C0: cyc -= 2; r0 = ldr32(r5 + 100);
L_80613C2: cyc -= 2; r1 = r8_;
L_80613C4: cyc -= 2; w16(r0 + 14, r1);
L_80613C6: cyc -= 2; r0 = ldr32(r5 + 100);
L_80613C8: cyc -= 2; w16(r0 + 16, r6);
L_80613CA: cyc -= 2; r2 = ldr32(r5 + 100);
L_80613CC: cyc -= 2; r1 = rd8(r2 + 0);
L_80613CE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80613D0: cyc -= 2; r0 |= r1; NZ(r0);
L_80613D2: cyc -= 2; w8(r2 + 0, r0);
L_80613D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80613D6: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80613D8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80613DA: cyc -= 2; CMP(r0, r4);
L_80613DC: cyc -= 2; if (fn != fv) goto L_80613E2;
L_80613DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80613E0: cyc -= 2; goto L_80613F6;
L_80613E2: cyc -= 2; SUBS(r4, r4, 0x8u);
L_80613E4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80613E6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80613E8: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80613EA: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80613EC: cyc -= 2; r14 = 0x80AD3F0u;
L_80613EE: cyc -= 2; { u32 t = r14 + 1596; r14 = 0x80613F1u; pc = t & ~1u; goto out; }
L_80613F0: cyc -= 2; CMP(r0, 0x0u);
L_80613F2: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80613B0u; goto out; } goto L_80613B0; }
L_80613F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80613F6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80613F8: cyc -= 2; r8_ = r3;
L_80613FA: cyc -= 2; r9 = r4;
L_80613FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80613FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4735(void)
{
    REGS();
    switch (pc) {
    case 0x8061400u: goto L_8061400;
    case 0x8061402u: goto L_8061402;
    case 0x8061404u: goto L_8061404;
    case 0x8061406u: goto L_8061406;
    case 0x8061408u: goto L_8061408;
    case 0x806140Au: goto L_806140A;
    case 0x806140Cu: goto L_806140C;
    case 0x806140Eu: goto L_806140E;
    case 0x8061410u: goto L_8061410;
    case 0x8061412u: goto L_8061412;
    case 0x8061414u: goto L_8061414;
    case 0x8061416u: goto L_8061416;
    case 0x8061418u: goto L_8061418;
    case 0x806141Au: goto L_806141A;
    case 0x806141Cu: goto L_806141C;
    case 0x806141Eu: goto L_806141E;
    default: goto bad;
    }
L_8061400: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8061402: cyc -= 2; r7 = r9;
L_8061404: cyc -= 2; r6 = r8_;
L_8061406: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8061408: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806140A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806140C: cyc -= 2; ADDS(r6, r2, 0x0u);
L_806140E: cyc -= 2; r9 = r3;
L_8061410: cyc -= 2; r8_ = r4;
L_8061412: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8061414: cyc -= 2; r0 = rd8(r0 + 0);
L_8061416: cyc -= 2; r7 = 0x2027EB4u;
L_8061418: cyc -= 2; CMP(r0, 0x2u);
L_806141A: cyc -= 2; if (!fz) { pc = 0x806145Cu; goto out; }
L_806141C: cyc -= 2; r7 = 0x200D654u;
L_806141E: cyc -= 2; { pc = 0x806145Cu; goto out; }
    pc = 0x8061420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4736(void)
{
    REGS();
    switch (pc) {
    case 0x8061428u: goto L_8061428;
    case 0x806142Au: goto L_806142A;
    case 0x806142Cu: goto L_806142C;
    case 0x806142Eu: goto L_806142E;
    case 0x8061430u: goto L_8061430;
    case 0x8061432u: goto L_8061432;
    case 0x8061434u: goto L_8061434;
    case 0x8061436u: goto L_8061436;
    case 0x8061438u: goto L_8061438;
    case 0x806143Au: goto L_806143A;
    case 0x806143Cu: goto L_806143C;
    case 0x806143Eu: goto L_806143E;
    case 0x8061440u: goto L_8061440;
    case 0x8061442u: goto L_8061442;
    case 0x8061444u: goto L_8061444;
    case 0x8061446u: goto L_8061446;
    case 0x8061448u: goto L_8061448;
    case 0x806144Au: goto L_806144A;
    case 0x806144Cu: goto L_806144C;
    case 0x806144Eu: goto L_806144E;
    case 0x8061450u: goto L_8061450;
    case 0x8061452u: goto L_8061452;
    case 0x8061454u: goto L_8061454;
    case 0x8061456u: goto L_8061456;
    case 0x8061458u: goto L_8061458;
    case 0x806145Au: goto L_806145A;
    case 0x806145Cu: goto L_806145C;
    case 0x806145Eu: goto L_806145E;
    case 0x8061460u: goto L_8061460;
    case 0x8061462u: goto L_8061462;
    case 0x8061464u: goto L_8061464;
    case 0x8061466u: goto L_8061466;
    case 0x8061468u: goto L_8061468;
    case 0x806146Au: goto L_806146A;
    case 0x806146Cu: goto L_806146C;
    case 0x806146Eu: goto L_806146E;
    case 0x8061470u: goto L_8061470;
    case 0x8061472u: goto L_8061472;
    case 0x8061474u: goto L_8061474;
    default: goto bad;
    }
L_8061428: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806142A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806142C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_806142E: cyc -= 2; r3 = r9;
L_8061430: cyc -= 2; r14 = 0x8061434u;
L_8061432: cyc -= 2; { u32 t = r14 + 156; r14 = 0x8061435u; pc = t & ~1u; goto out; }
L_8061434: cyc -= 2; CMP(r0, 0x0u);
L_8061436: cyc -= 2; if (fz) goto L_806145A;
L_8061438: cyc -= 2; r0 = ldr32(r5 + 100);
L_806143A: cyc -= 2; r1 = r8_;
L_806143C: cyc -= 2; w16(r0 + 14, r1);
L_806143E: cyc -= 2; r0 = ldr32(r5 + 100);
L_8061440: cyc -= 2; w16(r0 + 16, r6);
L_8061442: cyc -= 2; r2 = ldr32(r5 + 100);
L_8061444: cyc -= 2; r1 = rd8(r2 + 0);
L_8061446: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8061448: cyc -= 2; r0 |= r1; NZ(r0);
L_806144A: cyc -= 2; w8(r2 + 0, r0);
L_806144C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806144E: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8061450: cyc -= 2; r0 = ldr16(r0 + 0);
L_8061452: cyc -= 2; CMP(r0, r4);
L_8061454: cyc -= 2; if (fn != fv) goto L_806145A;
L_8061456: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061458: cyc -= 2; goto L_806146E;
L_806145A: cyc -= 2; SUBS(r4, r4, 0x8u);
L_806145C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806145E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8061460: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8061462: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8061464: cyc -= 2; r14 = 0x80AD468u;
L_8061466: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8061469u; pc = t & ~1u; goto out; }
L_8061468: cyc -= 2; CMP(r0, 0x0u);
L_806146A: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8061428u; goto out; } goto L_8061428; }
L_806146C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806146E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8061470: cyc -= 2; r8_ = r3;
L_8061472: cyc -= 2; r9 = r4;
L_8061474: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061476u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4737(void)
{
    REGS();
    switch (pc) {
    case 0x8061478u: goto L_8061478;
    case 0x806147Au: goto L_806147A;
    case 0x806147Cu: goto L_806147C;
    case 0x806147Eu: goto L_806147E;
    case 0x8061480u: goto L_8061480;
    case 0x8061482u: goto L_8061482;
    case 0x8061484u: goto L_8061484;
    case 0x8061486u: goto L_8061486;
    case 0x8061488u: goto L_8061488;
    case 0x806148Au: goto L_806148A;
    case 0x806148Cu: goto L_806148C;
    case 0x806148Eu: goto L_806148E;
    case 0x8061490u: goto L_8061490;
    case 0x8061492u: goto L_8061492;
    case 0x8061494u: goto L_8061494;
    case 0x8061496u: goto L_8061496;
    case 0x8061498u: goto L_8061498;
    case 0x806149Au: goto L_806149A;
    case 0x806149Cu: goto L_806149C;
    case 0x806149Eu: goto L_806149E;
    case 0x80614A0u: goto L_80614A0;
    case 0x80614A2u: goto L_80614A2;
    case 0x80614A4u: goto L_80614A4;
    case 0x80614A6u: goto L_80614A6;
    case 0x80614A8u: goto L_80614A8;
    case 0x80614AAu: goto L_80614AA;
    case 0x80614ACu: goto L_80614AC;
    case 0x80614AEu: goto L_80614AE;
    case 0x80614B0u: goto L_80614B0;
    case 0x80614B2u: goto L_80614B2;
    case 0x80614B4u: goto L_80614B4;
    case 0x80614B6u: goto L_80614B6;
    case 0x80614B8u: goto L_80614B8;
    case 0x80614BAu: goto L_80614BA;
    case 0x80614BCu: goto L_80614BC;
    case 0x80614BEu: goto L_80614BE;
    case 0x80614C0u: goto L_80614C0;
    case 0x80614C2u: goto L_80614C2;
    case 0x80614C4u: goto L_80614C4;
    case 0x80614C6u: goto L_80614C6;
    case 0x80614C8u: goto L_80614C8;
    case 0x80614CAu: goto L_80614CA;
    case 0x80614CCu: goto L_80614CC;
    case 0x80614CEu: goto L_80614CE;
    default: goto bad;
    }
L_8061478: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_806147A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_806147C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_806147E: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8061480: cyc -= 2; ADDS(r5, r3, 0x0u);
L_8061482: cyc -= 2; CMP(r5, r4);
L_8061484: cyc -= 2; if (!fz && fn == fv) goto L_80614A0;
L_8061486: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8061488: cyc -= 2; ADDS(r1, r6, 0x0u);
L_806148A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806148C: cyc -= 2; r3 = 0x6u; NZ(r3);
L_806148E: cyc -= 2; r14 = 0x80AD492u;
L_8061490: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x8061493u; pc = t & ~1u; goto out; }
L_8061492: cyc -= 2; CMP(r0, 0x0u);
L_8061494: cyc -= 2; if (fz) goto L_806149A;
L_8061496: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061498: cyc -= 2; goto L_80614A2;
L_806149A: cyc -= 2; SUBS(r4, r4, 0x8u);
L_806149C: cyc -= 2; CMP(r5, r4);
L_806149E: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8061486u; goto out; } goto L_8061486; }
L_80614A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80614A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80614A4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80614A6: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80614A8: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80614AA: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80614AC: cyc -= 2; ADDS(r5, r3, 0x0u);
L_80614AE: cyc -= 2; CMP(r5, r4);
L_80614B0: cyc -= 2; if (fn != fv) goto L_80614CC;
L_80614B2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80614B4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80614B6: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80614B8: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80614BA: cyc -= 2; r14 = 0x80AD4BEu;
L_80614BC: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x80614BFu; pc = t & ~1u; goto out; }
L_80614BE: cyc -= 2; CMP(r0, 0x0u);
L_80614C0: cyc -= 2; if (fz) goto L_80614C6;
L_80614C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80614C4: cyc -= 2; goto L_80614CE;
L_80614C6: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80614C8: cyc -= 2; CMP(r5, r4);
L_80614CA: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80614B2u; goto out; } goto L_80614B2; }
L_80614CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80614CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80614D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4738(void)
{
    REGS();
    switch (pc) {
    case 0x80614D0u: goto L_80614D0;
    case 0x80614D2u: goto L_80614D2;
    case 0x80614D4u: goto L_80614D4;
    case 0x80614D6u: goto L_80614D6;
    case 0x80614D8u: goto L_80614D8;
    case 0x80614DAu: goto L_80614DA;
    case 0x80614DCu: goto L_80614DC;
    case 0x80614DEu: goto L_80614DE;
    case 0x80614E0u: goto L_80614E0;
    case 0x80614E2u: goto L_80614E2;
    case 0x80614E4u: goto L_80614E4;
    case 0x80614E6u: goto L_80614E6;
    case 0x80614E8u: goto L_80614E8;
    case 0x80614EAu: goto L_80614EA;
    case 0x80614ECu: goto L_80614EC;
    case 0x80614EEu: goto L_80614EE;
    case 0x80614F0u: goto L_80614F0;
    case 0x80614F2u: goto L_80614F2;
    case 0x80614F4u: goto L_80614F4;
    case 0x80614F6u: goto L_80614F6;
    case 0x80614F8u: goto L_80614F8;
    case 0x80614FAu: goto L_80614FA;
    case 0x80614FCu: goto L_80614FC;
    case 0x80614FEu: goto L_80614FE;
    case 0x8061500u: goto L_8061500;
    case 0x8061502u: goto L_8061502;
    case 0x8061504u: goto L_8061504;
    case 0x8061506u: goto L_8061506;
    case 0x8061508u: goto L_8061508;
    case 0x806150Au: goto L_806150A;
    case 0x806150Cu: goto L_806150C;
    case 0x806150Eu: goto L_806150E;
    case 0x8061510u: goto L_8061510;
    case 0x8061512u: goto L_8061512;
    case 0x8061514u: goto L_8061514;
    case 0x8061516u: goto L_8061516;
    case 0x8061518u: goto L_8061518;
    case 0x806151Au: goto L_806151A;
    case 0x806151Cu: goto L_806151C;
    case 0x806151Eu: goto L_806151E;
    case 0x8061520u: goto L_8061520;
    case 0x8061522u: goto L_8061522;
    case 0x8061524u: goto L_8061524;
    case 0x8061526u: goto L_8061526;
    default: goto bad;
    }
L_80614D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80614D2: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80614D4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80614D6: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80614D8: cyc -= 2; ADDS(r5, r3, 0x0u);
L_80614DA: cyc -= 2; CMP(r5, r4);
L_80614DC: cyc -= 2; if (fn != fv) goto L_80614F8;
L_80614DE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80614E0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80614E2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80614E4: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80614E6: cyc -= 2; r14 = 0x80AD4EAu;
L_80614E8: cyc -= 2; { u32 t = r14 + 1346; r14 = 0x80614EBu; pc = t & ~1u; goto out; }
L_80614EA: cyc -= 2; CMP(r0, 0x0u);
L_80614EC: cyc -= 2; if (fz) goto L_80614F2;
L_80614EE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80614F0: cyc -= 2; goto L_80614FA;
L_80614F2: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80614F4: cyc -= 2; CMP(r5, r4);
L_80614F6: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80614DEu; goto out; } goto L_80614DE; }
L_80614F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80614FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80614FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80614FE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8061500: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8061502: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8061504: cyc -= 2; ADDS(r5, r3, 0x0u);
L_8061506: cyc -= 2; CMP(r5, r4);
L_8061508: cyc -= 2; if (!fz && fn == fv) goto L_8061524;
L_806150A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_806150C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806150E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8061510: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8061512: cyc -= 2; r14 = 0x80AD516u;
L_8061514: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x8061517u; pc = t & ~1u; goto out; }
L_8061516: cyc -= 2; CMP(r0, 0x0u);
L_8061518: cyc -= 2; if (fz) goto L_806151E;
L_806151A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806151C: cyc -= 2; goto L_8061526;
L_806151E: cyc -= 2; SUBS(r4, r4, 0x8u);
L_8061520: cyc -= 2; CMP(r5, r4);
L_8061522: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x806150Au; goto out; } goto L_806150A; }
L_8061524: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061526: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4739(void)
{
    REGS();
    switch (pc) {
    case 0x8061528u: goto L_8061528;
    case 0x806152Au: goto L_806152A;
    case 0x806152Cu: goto L_806152C;
    case 0x806152Eu: goto L_806152E;
    case 0x8061530u: goto L_8061530;
    case 0x8061532u: goto L_8061532;
    case 0x8061534u: goto L_8061534;
    case 0x8061536u: goto L_8061536;
    case 0x8061538u: goto L_8061538;
    case 0x806153Au: goto L_806153A;
    case 0x806153Cu: goto L_806153C;
    case 0x806153Eu: goto L_806153E;
    case 0x8061540u: goto L_8061540;
    case 0x8061542u: goto L_8061542;
    case 0x8061544u: goto L_8061544;
    case 0x8061546u: goto L_8061546;
    case 0x8061548u: goto L_8061548;
    case 0x806154Au: goto L_806154A;
    case 0x806154Cu: goto L_806154C;
    default: goto bad;
    }
L_8061528: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806152A: cyc -= 2; r14 = 0x805D52Eu;
L_806152C: cyc -= 2; { u32 t = r14 + 3290; r14 = 0x806152Fu; pc = t & ~1u; goto out; }
L_806152E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061530: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061532: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061534: cyc -= 2; r1 = 0x810A3C4u;
L_8061536: cyc -= 2; r0 = rd8(r4 + 12);
L_8061538: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806153A: cyc -= 2; ADDS(r0, r0, r1);
L_806153C: cyc -= 2; r1 = ldr32(r0 + 0);
L_806153E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061540: cyc -= 2; r14 = 0x8000544u;
L_8061542: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8061545u; pc = t & ~1u; goto out; }
L_8061544: cyc -= 2; r0 = ldr32(r4 + 80);
L_8061546: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8061548: cyc -= 2; r14 = 0x806E54Cu;
L_806154A: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x806154Du; pc = t & ~1u; goto out; }
L_806154C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806154Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4740(void)
{
    REGS();
    switch (pc) {
    case 0x8061554u: goto L_8061554;
    case 0x8061556u: goto L_8061556;
    case 0x8061558u: goto L_8061558;
    case 0x806155Au: goto L_806155A;
    case 0x806155Cu: goto L_806155C;
    case 0x806155Eu: goto L_806155E;
    case 0x8061560u: goto L_8061560;
    case 0x8061562u: goto L_8061562;
    case 0x8061564u: goto L_8061564;
    case 0x8061566u: goto L_8061566;
    case 0x8061568u: goto L_8061568;
    case 0x806156Au: goto L_806156A;
    case 0x806156Cu: goto L_806156C;
    case 0x806156Eu: goto L_806156E;
    case 0x8061570u: goto L_8061570;
    case 0x8061572u: goto L_8061572;
    case 0x8061574u: goto L_8061574;
    case 0x8061576u: goto L_8061576;
    case 0x8061578u: goto L_8061578;
    case 0x806157Au: goto L_806157A;
    case 0x806157Cu: goto L_806157C;
    case 0x806157Eu: goto L_806157E;
    case 0x8061580u: goto L_8061580;
    default: goto bad;
    }
L_8061554: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061556: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061558: cyc -= 2; r1 = rd8(r4 + 16);
L_806155A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806155C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806155E: cyc -= 2; r0 |= r1; NZ(r0);
L_8061560: cyc -= 2; w8(r4 + 16, r0);
L_8061562: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061564: cyc -= 2; w8(r4 + 12, r0);
L_8061566: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8061568: cyc -= 2; w8(r4 + 13, r0);
L_806156A: cyc -= 2; w8(r4 + 14, r2);
L_806156C: cyc -= 2; r1 = rd8(r4 + 23);
L_806156E: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8061570: cyc -= 2; r0 &= r1; NZ(r0);
L_8061572: cyc -= 2; w8(r4 + 23, r0);
L_8061574: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061576: cyc -= 2; r14 = 0x807757Au;
L_8061578: cyc -= 2; { u32 t = r14 + 3114; r14 = 0x806157Bu; pc = t & ~1u; goto out; }
L_806157A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806157C: cyc -= 2; r14 = 0x8061580u;
L_806157E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8061581u; pc = t & ~1u; goto out; }
L_8061580: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4741(void)
{
    REGS();
    switch (pc) {
    case 0x8061584u: goto L_8061584;
    case 0x8061586u: goto L_8061586;
    case 0x8061588u: goto L_8061588;
    case 0x806158Au: goto L_806158A;
    case 0x806158Cu: goto L_806158C;
    case 0x806158Eu: goto L_806158E;
    case 0x8061590u: goto L_8061590;
    case 0x8061592u: goto L_8061592;
    case 0x8061594u: goto L_8061594;
    case 0x8061596u: goto L_8061596;
    case 0x8061598u: goto L_8061598;
    case 0x806159Au: goto L_806159A;
    default: goto bad;
    }
L_8061584: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8061586: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8061588: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806158A: cyc -= 2; r0 = rd8(r1 + 13);
L_806158C: cyc -= 2; CMP(r0, 0x0u);
L_806158E: cyc -= 2; if (fz) goto L_806159A;
L_8061590: cyc -= 2; w8(r1 + 13, r2);
L_8061592: cyc -= 2; r0 = 0x810ADB4u;
L_8061594: cyc -= 2; r0 = ldr32(r0 + 0);
L_8061596: cyc -= 2; w32(r1 + 104, r0);
L_8061598: cyc -= 2; w8(r1 + 14, r2);
L_806159A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806159Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4742(void)
{
    REGS();
    switch (pc) {
    case 0x80615A0u: goto L_80615A0;
    case 0x80615A2u: goto L_80615A2;
    case 0x80615A4u: goto L_80615A4;
    case 0x80615A6u: goto L_80615A6;
    case 0x80615A8u: goto L_80615A8;
    case 0x80615AAu: goto L_80615AA;
    case 0x80615ACu: goto L_80615AC;
    case 0x80615AEu: goto L_80615AE;
    case 0x80615B0u: goto L_80615B0;
    case 0x80615B2u: goto L_80615B2;
    case 0x80615B4u: goto L_80615B4;
    case 0x80615B6u: goto L_80615B6;
    case 0x80615B8u: goto L_80615B8;
    case 0x80615BAu: goto L_80615BA;
    case 0x80615BCu: goto L_80615BC;
    case 0x80615BEu: goto L_80615BE;
    case 0x80615C0u: goto L_80615C0;
    case 0x80615C2u: goto L_80615C2;
    case 0x80615C4u: goto L_80615C4;
    case 0x80615C6u: goto L_80615C6;
    case 0x80615C8u: goto L_80615C8;
    case 0x80615CAu: goto L_80615CA;
    case 0x80615CCu: goto L_80615CC;
    case 0x80615CEu: goto L_80615CE;
    case 0x80615D0u: goto L_80615D0;
    case 0x80615D2u: goto L_80615D2;
    case 0x80615D4u: goto L_80615D4;
    case 0x80615D6u: goto L_80615D6;
    case 0x80615D8u: goto L_80615D8;
    case 0x80615DAu: goto L_80615DA;
    case 0x80615DCu: goto L_80615DC;
    default: goto bad;
    }
L_80615A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80615A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80615A4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80615A6: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80615A8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80615AA: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80615AC: cyc -= 2; CMP(r0, 0x0u);
L_80615AE: cyc -= 2; if (fz) goto L_80615DC;
L_80615B0: cyc -= 2; CMP(r0, 0x1u);
L_80615B2: cyc -= 2; if (!fz) goto L_80615DC;
L_80615B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80615B6: cyc -= 2; w8(r1 + 0, r0);
L_80615B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80615BA: cyc -= 2; r14 = 0x80605BEu;
L_80615BC: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x80615BFu; pc = t & ~1u; goto out; }
L_80615BE: cyc -= 2; r2 = ldr32(r4 + 104);
L_80615C0: cyc -= 2; r0 = rd8(r4 + 14);
L_80615C2: cyc -= 2; ADDS(r1, r0, 0x1u);
L_80615C4: cyc -= 2; w8(r4 + 14, r1);
L_80615C6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80615C8: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_80615CA: cyc -= 2; ADDS(r2, r2, r0);
L_80615CC: cyc -= 2; r0 = ldr16(r2 + 2);
L_80615CE: cyc -= 2; CMP(r0, 0x0u);
L_80615D0: cyc -= 2; if (!fz) goto L_80615D4;
L_80615D2: cyc -= 2; w8(r4 + 14, r0);
L_80615D4: cyc -= 2; r0 = ldr16(r2 + 0);
L_80615D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80615D8: cyc -= 2; r14 = 0x80555DCu;
L_80615DA: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80615DDu; pc = t & ~1u; goto out; }
L_80615DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80615DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4743(void)
{
    REGS();
    switch (pc) {
    case 0x80615E0u: goto L_80615E0;
    case 0x80615E2u: goto L_80615E2;
    case 0x80615E4u: goto L_80615E4;
    case 0x80615E6u: goto L_80615E6;
    case 0x80615E8u: goto L_80615E8;
    case 0x80615EAu: goto L_80615EA;
    case 0x80615ECu: goto L_80615EC;
    case 0x80615EEu: goto L_80615EE;
    case 0x80615F0u: goto L_80615F0;
    case 0x80615F2u: goto L_80615F2;
    case 0x80615F4u: goto L_80615F4;
    case 0x80615F6u: goto L_80615F6;
    case 0x80615F8u: goto L_80615F8;
    case 0x80615FAu: goto L_80615FA;
    case 0x80615FCu: goto L_80615FC;
    case 0x80615FEu: goto L_80615FE;
    case 0x8061600u: goto L_8061600;
    case 0x8061602u: goto L_8061602;
    case 0x8061604u: goto L_8061604;
    case 0x8061606u: goto L_8061606;
    case 0x8061608u: goto L_8061608;
    case 0x806160Au: goto L_806160A;
    case 0x806160Cu: goto L_806160C;
    default: goto bad;
    }
L_80615E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80615E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80615E4: cyc -= 2; r0 = rd8(r4 + 12);
L_80615E6: cyc -= 2; CMP(r0, 0x0u);
L_80615E8: cyc -= 2; if (!fz) goto L_80615F6;
L_80615EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80615EC: cyc -= 2; w8(r4 + 12, r0);
L_80615EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80615F0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80615F2: cyc -= 2; r14 = 0x80035F6u;
L_80615F4: cyc -= 2; { u32 t = r14 + 3406; r14 = 0x80615F7u; pc = t & ~1u; goto out; }
L_80615F6: cyc -= 2; r0 = 0x30010A0u;
L_80615F8: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_80615FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80615FC: cyc -= 2; CMP(r0, 0x2u);
L_80615FE: cyc -= 2; if (!fz) goto L_8061606;
L_8061600: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061602: cyc -= 2; r14 = 0x8003606u;
L_8061604: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x8061607u; pc = t & ~1u; goto out; }
L_8061606: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061608: cyc -= 2; r14 = 0x806F60Cu;
L_806160A: cyc -= 2; { u32 t = r14 + 368; r14 = 0x806160Du; pc = t & ~1u; goto out; }
L_806160C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806160Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4744(void)
{
    REGS();
    switch (pc) {
    case 0x8061614u: goto L_8061614;
    case 0x8061616u: goto L_8061616;
    case 0x8061618u: goto L_8061618;
    case 0x806161Au: goto L_806161A;
    case 0x806161Cu: goto L_806161C;
    case 0x806161Eu: goto L_806161E;
    case 0x8061620u: goto L_8061620;
    case 0x8061622u: goto L_8061622;
    case 0x8061624u: goto L_8061624;
    case 0x8061626u: goto L_8061626;
    case 0x8061628u: goto L_8061628;
    case 0x806162Au: goto L_806162A;
    case 0x806162Cu: goto L_806162C;
    case 0x806162Eu: goto L_806162E;
    case 0x8061630u: goto L_8061630;
    case 0x8061632u: goto L_8061632;
    default: goto bad;
    }
L_8061614: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8061616: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8061618: cyc -= 2; r1 = rd8(r2 + 16);
L_806161A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806161C: cyc -= 2; r0 &= r1; NZ(r0);
L_806161E: cyc -= 2; CMP(r0, 0x0u);
L_8061620: cyc -= 2; if (fz) { pc = 0x8061638u; goto out; }
L_8061622: cyc -= 2; r0 = 0x810AED0u;
L_8061624: cyc -= 2; r1 = rd8(r2 + 12);
L_8061626: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8061628: cyc -= 2; ADDS(r1, r1, r0);
L_806162A: cyc -= 2; r1 = ldr32(r1 + 0);
L_806162C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806162E: cyc -= 2; r14 = 0x8000632u;
L_8061630: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x8061633u; pc = t & ~1u; goto out; }
L_8061632: cyc -= 2; { pc = 0x8061648u; goto out; }
    pc = 0x8061634u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4745(void)
{
    REGS();
    switch (pc) {
    case 0x8061638u: goto L_8061638;
    case 0x806163Au: goto L_806163A;
    case 0x806163Cu: goto L_806163C;
    case 0x806163Eu: goto L_806163E;
    case 0x8061640u: goto L_8061640;
    case 0x8061642u: goto L_8061642;
    case 0x8061644u: goto L_8061644;
    case 0x8061646u: goto L_8061646;
    case 0x8061648u: goto L_8061648;
    default: goto bad;
    }
L_8061638: cyc -= 2; r0 = 0x810AEC8u;
L_806163A: cyc -= 2; r1 = rd8(r2 + 12);
L_806163C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806163E: cyc -= 2; ADDS(r1, r1, r0);
L_8061640: cyc -= 2; r1 = ldr32(r1 + 0);
L_8061642: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8061644: cyc -= 2; r14 = 0x8000648u;
L_8061646: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x8061649u; pc = t & ~1u; goto out; }
L_8061648: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806164Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4746(void)
{
    REGS();
    switch (pc) {
    case 0x8061650u: goto L_8061650;
    case 0x8061652u: goto L_8061652;
    case 0x8061654u: goto L_8061654;
    case 0x8061656u: goto L_8061656;
    case 0x8061658u: goto L_8061658;
    case 0x806165Au: goto L_806165A;
    case 0x806165Cu: goto L_806165C;
    case 0x806165Eu: goto L_806165E;
    case 0x8061660u: goto L_8061660;
    case 0x8061662u: goto L_8061662;
    case 0x8061664u: goto L_8061664;
    case 0x8061666u: goto L_8061666;
    case 0x8061668u: goto L_8061668;
    case 0x806166Au: goto L_806166A;
    case 0x806166Cu: goto L_806166C;
    case 0x806166Eu: goto L_806166E;
    case 0x8061670u: goto L_8061670;
    case 0x8061672u: goto L_8061672;
    case 0x8061674u: goto L_8061674;
    case 0x8061676u: goto L_8061676;
    case 0x8061678u: goto L_8061678;
    case 0x806167Au: goto L_806167A;
    case 0x806167Cu: goto L_806167C;
    case 0x806167Eu: goto L_806167E;
    case 0x8061680u: goto L_8061680;
    default: goto bad;
    }
L_8061650: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061652: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061654: cyc -= 2; r1 = 0x810AE40u;
L_8061656: cyc -= 2; r0 = rd8(r4 + 10);
L_8061658: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806165A: cyc -= 2; ADDS(r0, r0, r1);
L_806165C: cyc -= 2; r1 = ldr32(r0 + 0);
L_806165E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061660: cyc -= 2; r14 = 0x806F664u;
L_8061662: cyc -= 2; { u32 t = r14 + 456; r14 = 0x8061665u; pc = t & ~1u; goto out; }
L_8061664: cyc -= 2; CMP(r0, 0x0u);
L_8061666: cyc -= 2; if (fz) goto L_8061680;
L_8061668: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806166A: cyc -= 2; w8(r4 + 20, r0);
L_806166C: cyc -= 2; r0 = rd8(r4 + 10);
L_806166E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8061670: cyc -= 2; w8(r4 + 15, r0);
L_8061672: cyc -= 2; r0 = rd8(r4 + 12);
L_8061674: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8061676: cyc -= 2; w8(r4 + 12, r0);
L_8061678: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806167A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806167C: cyc -= 2; r14 = 0x8061680u;
L_806167E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x8061681u; pc = t & ~1u; goto out; }
L_8061680: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4747(void)
{
    REGS();
    switch (pc) {
    case 0x8061688u: goto L_8061688;
    case 0x806168Au: goto L_806168A;
    case 0x806168Cu: goto L_806168C;
    case 0x806168Eu: goto L_806168E;
    case 0x8061690u: goto L_8061690;
    case 0x8061692u: goto L_8061692;
    case 0x8061694u: goto L_8061694;
    case 0x8061696u: goto L_8061696;
    case 0x8061698u: goto L_8061698;
    case 0x806169Au: goto L_806169A;
    case 0x806169Cu: goto L_806169C;
    case 0x806169Eu: goto L_806169E;
    case 0x80616A0u: goto L_80616A0;
    case 0x80616A2u: goto L_80616A2;
    case 0x80616A4u: goto L_80616A4;
    case 0x80616A6u: goto L_80616A6;
    case 0x80616A8u: goto L_80616A8;
    case 0x80616AAu: goto L_80616AA;
    case 0x80616ACu: goto L_80616AC;
    case 0x80616AEu: goto L_80616AE;
    case 0x80616B0u: goto L_80616B0;
    case 0x80616B2u: goto L_80616B2;
    case 0x80616B4u: goto L_80616B4;
    case 0x80616B6u: goto L_80616B6;
    case 0x80616B8u: goto L_80616B8;
    case 0x80616BAu: goto L_80616BA;
    case 0x80616BCu: goto L_80616BC;
    case 0x80616BEu: goto L_80616BE;
    case 0x80616C0u: goto L_80616C0;
    case 0x80616C2u: goto L_80616C2;
    case 0x80616C4u: goto L_80616C4;
    case 0x80616C6u: goto L_80616C6;
    case 0x80616C8u: goto L_80616C8;
    case 0x80616CAu: goto L_80616CA;
    case 0x80616CCu: goto L_80616CC;
    case 0x80616CEu: goto L_80616CE;
    case 0x80616D0u: goto L_80616D0;
    case 0x80616D2u: goto L_80616D2;
    case 0x80616D4u: goto L_80616D4;
    case 0x80616D6u: goto L_80616D6;
    case 0x80616D8u: goto L_80616D8;
    case 0x80616DAu: goto L_80616DA;
    case 0x80616DCu: goto L_80616DC;
    case 0x80616DEu: goto L_80616DE;
    case 0x80616E0u: goto L_80616E0;
    default: goto bad;
    }
L_8061688: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806168A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806168C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_806168E: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8061690: cyc -= 2; r14 = 0x806E694u;
L_8061692: cyc -= 2; { u32 t = r14 + 328; r14 = 0x8061695u; pc = t & ~1u; goto out; }
L_8061694: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8061696: cyc -= 2; CMP(r1, 0x0u);
L_8061698: cyc -= 2; if (fn == fv) goto L_80616A0;
L_806169A: cyc -= 2; r0 = rd8(r4 + 20);
L_806169C: cyc -= 2; ADDS(r1, r0, 0x4u);
L_806169E: cyc -= 2; goto L_80616BA;
L_80616A0: cyc -= 2; r0 = rd8(r4 + 15);
L_80616A2: cyc -= 2; CMP(r0, 0x0u);
L_80616A4: cyc -= 2; if (!fz) goto L_80616AC;
L_80616A6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80616A8: cyc -= 2; w8(r4 + 15, r0);
L_80616AA: cyc -= 2; goto L_80616BA;
L_80616AC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80616AE: cyc -= 2; w8(r4 + 15, r0);
L_80616B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80616B2: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80616B4: cyc -= 2; r0 = rd8(r0 + 0);
L_80616B6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80616B8: cyc -= 2; r1 &= r0; NZ(r1);
L_80616BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80616BC: cyc -= 2; r14 = 0x80616C0u;
L_80616BE: cyc -= 2; { u32 t = r14 + 124; r14 = 0x80616C1u; pc = t & ~1u; goto out; }
L_80616C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80616C2: cyc -= 2; r14 = 0x806E6C6u;
L_80616C4: cyc -= 2; { u32 t = r14 + 242; r14 = 0x80616C7u; pc = t & ~1u; goto out; }
L_80616C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80616C8: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80616CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80616CC: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80616CE: cyc -= 2; CMP(r0, 0x0u);
L_80616D0: cyc -= 2; if (fz) goto L_80616E0;
L_80616D2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80616D4: cyc -= 2; w8(r1 + 0, r0);
L_80616D6: cyc -= 2; r0 = rd8(r4 + 11);
L_80616D8: cyc -= 2; r1 = 0xA01u;
L_80616DA: cyc -= 2; ADDS(r0, r0, r1);
L_80616DC: cyc -= 2; r14 = 0x80556E0u;
L_80616DE: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x80616E1u; pc = t & ~1u; goto out; }
L_80616E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80616E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4748(void)
{
    REGS();
    switch (pc) {
    case 0x80616E8u: goto L_80616E8;
    case 0x80616EAu: goto L_80616EA;
    case 0x80616ECu: goto L_80616EC;
    case 0x80616EEu: goto L_80616EE;
    case 0x80616F0u: goto L_80616F0;
    case 0x80616F2u: goto L_80616F2;
    case 0x80616F4u: goto L_80616F4;
    case 0x80616F6u: goto L_80616F6;
    case 0x80616F8u: goto L_80616F8;
    case 0x80616FAu: goto L_80616FA;
    case 0x80616FCu: goto L_80616FC;
    case 0x80616FEu: goto L_80616FE;
    case 0x8061700u: goto L_8061700;
    case 0x8061702u: goto L_8061702;
    case 0x8061704u: goto L_8061704;
    case 0x8061706u: goto L_8061706;
    case 0x8061708u: goto L_8061708;
    case 0x806170Au: goto L_806170A;
    case 0x806170Cu: goto L_806170C;
    case 0x806170Eu: goto L_806170E;
    case 0x8061710u: goto L_8061710;
    case 0x8061712u: goto L_8061712;
    case 0x8061714u: goto L_8061714;
    case 0x8061716u: goto L_8061716;
    case 0x8061718u: goto L_8061718;
    case 0x806171Au: goto L_806171A;
    case 0x806171Cu: goto L_806171C;
    case 0x806171Eu: goto L_806171E;
    case 0x8061720u: goto L_8061720;
    case 0x8061722u: goto L_8061722;
    case 0x8061724u: goto L_8061724;
    case 0x8061726u: goto L_8061726;
    case 0x8061728u: goto L_8061728;
    case 0x806172Au: goto L_806172A;
    case 0x806172Cu: goto L_806172C;
    case 0x806172Eu: goto L_806172E;
    case 0x8061730u: goto L_8061730;
    case 0x8061732u: goto L_8061732;
    default: goto bad;
    }
L_80616E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80616EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80616EC: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80616EE: cyc -= 2; r1 = rd8(r0 + 0);
L_80616F0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80616F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80616F4: cyc -= 2; r1 = 0x810AEE0u;
L_80616F6: cyc -= 2; ADDS(r0, r0, r1);
L_80616F8: cyc -= 2; r1 = rd8(r0 + 0);
L_80616FA: cyc -= 2; r5 = 0x810ADD4u;
L_80616FC: cyc -= 2; r0 = rd8(r4 + 10);
L_80616FE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8061700: cyc -= 2; ADDS(r0, r0, r5);
L_8061702: cyc -= 2; r2 = rd8(r0 + 0);
L_8061704: cyc -= 2; ADDS(r2, r1, r2);
L_8061706: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061708: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806170A: cyc -= 2; r14 = 0x806F70Eu;
L_806170C: cyc -= 2; { u32 t = r14 + 658; r14 = 0x806170Fu; pc = t & ~1u; goto out; }
L_806170E: cyc -= 2; r2 = rd8(r4 + 30);
L_8061710: cyc -= 2; r0 = rd8(r4 + 10);
L_8061712: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8061714: cyc -= 2; ADDS(r0, r0, r5);
L_8061716: cyc -= 2; r0 = rd8(r0 + 1);
L_8061718: cyc -= 2; ADDS(r2, r2, r0);
L_806171A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806171C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806171E: cyc -= 2; r14 = 0x806F722u;
L_8061720: cyc -= 2; { u32 t = r14 + 638; r14 = 0x8061723u; pc = t & ~1u; goto out; }
L_8061722: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061724: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8061726: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8061728: cyc -= 2; r14 = 0x806F72Cu;
L_806172A: cyc -= 2; { u32 t = r14 + 668; r14 = 0x806172Du; pc = t & ~1u; goto out; }
L_806172C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806172E: cyc -= 2; r14 = 0x806F732u;
L_8061730: cyc -= 2; { u32 t = r14 + 794; r14 = 0x8061733u; pc = t & ~1u; goto out; }
L_8061732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4749(void)
{
    REGS();
    switch (pc) {
    case 0x806173Cu: goto L_806173C;
    case 0x806173Eu: goto L_806173E;
    case 0x8061740u: goto L_8061740;
    case 0x8061742u: goto L_8061742;
    case 0x8061744u: goto L_8061744;
    case 0x8061746u: goto L_8061746;
    case 0x8061748u: goto L_8061748;
    case 0x806174Au: goto L_806174A;
    case 0x806174Cu: goto L_806174C;
    case 0x806174Eu: goto L_806174E;
    case 0x8061750u: goto L_8061750;
    case 0x8061752u: goto L_8061752;
    case 0x8061754u: goto L_8061754;
    case 0x8061756u: goto L_8061756;
    case 0x8061758u: goto L_8061758;
    case 0x806175Au: goto L_806175A;
    case 0x806175Cu: goto L_806175C;
    case 0x806175Eu: goto L_806175E;
    case 0x8061760u: goto L_8061760;
    case 0x8061762u: goto L_8061762;
    case 0x8061764u: goto L_8061764;
    case 0x8061766u: goto L_8061766;
    case 0x8061768u: goto L_8061768;
    case 0x806176Au: goto L_806176A;
    case 0x806176Cu: goto L_806176C;
    default: goto bad;
    }
L_806173C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806173E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061740: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8061742: cyc -= 2; r0 = rd8(r0 + 0);
L_8061744: cyc -= 2; CMP(r0, r1);
L_8061746: cyc -= 2; if (fz) goto L_8061750;
L_8061748: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806174A: cyc -= 2; r14 = 0x800374Eu;
L_806174C: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x806174Fu; pc = t & ~1u; goto out; }
L_806174E: cyc -= 2; goto L_8061756;
L_8061750: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061752: cyc -= 2; r14 = 0x8003756u;
L_8061754: cyc -= 2; { u32 t = r14 + 2998; r14 = 0x8061757u; pc = t & ~1u; goto out; }
L_8061756: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8061758: cyc -= 2; ADDS(r2, r2, 0x59u);
L_806175A: cyc -= 2; r0 = rd8(r2 + 0);
L_806175C: cyc -= 2; CMP(r0, 0xFFu);
L_806175E: cyc -= 2; if (!fz) goto L_806176C;
L_8061760: cyc -= 2; r0 = 0x810ADD4u;
L_8061762: cyc -= 2; r1 = rd8(r4 + 10);
L_8061764: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8061766: cyc -= 2; ADDS(r1, r1, r0);
L_8061768: cyc -= 2; r0 = rd8(r1 + 2);
L_806176A: cyc -= 2; w8(r2 + 0, r0);
L_806176C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806176Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4750(void)
{
    REGS();
    switch (pc) {
    case 0x8061774u: goto L_8061774;
    case 0x8061776u: goto L_8061776;
    case 0x8061778u: goto L_8061778;
    case 0x806177Au: goto L_806177A;
    case 0x806177Cu: goto L_806177C;
    case 0x806177Eu: goto L_806177E;
    case 0x8061780u: goto L_8061780;
    case 0x8061782u: goto L_8061782;
    case 0x8061784u: goto L_8061784;
    case 0x8061786u: goto L_8061786;
    case 0x8061788u: goto L_8061788;
    case 0x806178Au: goto L_806178A;
    case 0x806178Cu: goto L_806178C;
    case 0x806178Eu: goto L_806178E;
    case 0x8061790u: goto L_8061790;
    case 0x8061792u: goto L_8061792;
    case 0x8061794u: goto L_8061794;
    case 0x8061796u: goto L_8061796;
    case 0x8061798u: goto L_8061798;
    case 0x806179Au: goto L_806179A;
    case 0x806179Cu: goto L_806179C;
    case 0x806179Eu: goto L_806179E;
    case 0x80617A0u: goto L_80617A0;
    case 0x80617A2u: goto L_80617A2;
    case 0x80617A4u: goto L_80617A4;
    case 0x80617A6u: goto L_80617A6;
    case 0x80617A8u: goto L_80617A8;
    case 0x80617AAu: goto L_80617AA;
    case 0x80617ACu: goto L_80617AC;
    case 0x80617AEu: goto L_80617AE;
    case 0x80617B0u: goto L_80617B0;
    case 0x80617B2u: goto L_80617B2;
    case 0x80617B4u: goto L_80617B4;
    case 0x80617B6u: goto L_80617B6;
    case 0x80617B8u: goto L_80617B8;
    case 0x80617BAu: goto L_80617BA;
    case 0x80617BCu: goto L_80617BC;
    case 0x80617BEu: goto L_80617BE;
    default: goto bad;
    }
L_8061774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061776: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061778: cyc -= 2; r1 = 0x810AE40u;
L_806177A: cyc -= 2; r0 = rd8(r4 + 10);
L_806177C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806177E: cyc -= 2; ADDS(r0, r0, r1);
L_8061780: cyc -= 2; r1 = ldr32(r0 + 0);
L_8061782: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061784: cyc -= 2; r14 = 0x806F788u;
L_8061786: cyc -= 2; { u32 t = r14 + 164; r14 = 0x8061789u; pc = t & ~1u; goto out; }
L_8061788: cyc -= 2; CMP(r0, 0x0u);
L_806178A: cyc -= 2; if (fz) { pc = 0x80617EAu; goto out; }
L_806178C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806178E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061790: cyc -= 2; w8(r4 + 12, r0);
L_8061792: cyc -= 2; r1 = rd8(r4 + 24);
L_8061794: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8061796: cyc -= 2; r0 &= r1; NZ(r0);
L_8061798: cyc -= 2; r0 |= r2; NZ(r0);
L_806179A: cyc -= 2; w8(r4 + 24, r0);
L_806179C: cyc -= 2; r0 = rd8(r4 + 14);
L_806179E: cyc -= 2; w8(r4 + 20, r0);
L_80617A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80617A2: cyc -= 2; ADDS(r1, r1, 0x69u);
L_80617A4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80617A6: cyc -= 2; w8(r1 + 0, r0);
L_80617A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80617AA: cyc -= 2; r14 = 0x80597AEu;
L_80617AC: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x80617AFu; pc = t & ~1u; goto out; }
L_80617AE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80617B0: cyc -= 2; CMP(r1, 0x0u);
L_80617B2: cyc -= 2; if (!fz) { pc = 0x80617C4u; goto out; }
L_80617B4: cyc -= 2; r0 = ldr16(r4 + 46);
L_80617B6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80617B8: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80617BA: cyc -= 2; w16(r1 + 0, r0);
L_80617BC: cyc -= 2; r1 = ldr16(r4 + 50);
L_80617BE: cyc -= 2; { pc = 0x80617CCu; goto out; }
    pc = 0x80617C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4751(void)
{
    REGS();
    switch (pc) {
    case 0x80617C4u: goto L_80617C4;
    case 0x80617C6u: goto L_80617C6;
    case 0x80617C8u: goto L_80617C8;
    case 0x80617CAu: goto L_80617CA;
    case 0x80617CCu: goto L_80617CC;
    case 0x80617CEu: goto L_80617CE;
    case 0x80617D0u: goto L_80617D0;
    case 0x80617D2u: goto L_80617D2;
    case 0x80617D4u: goto L_80617D4;
    case 0x80617D6u: goto L_80617D6;
    case 0x80617D8u: goto L_80617D8;
    case 0x80617DAu: goto L_80617DA;
    case 0x80617DCu: goto L_80617DC;
    case 0x80617DEu: goto L_80617DE;
    case 0x80617E0u: goto L_80617E0;
    case 0x80617E2u: goto L_80617E2;
    case 0x80617E4u: goto L_80617E4;
    case 0x80617E6u: goto L_80617E6;
    case 0x80617E8u: goto L_80617E8;
    case 0x80617EAu: goto L_80617EA;
    case 0x80617ECu: goto L_80617EC;
    case 0x80617EEu: goto L_80617EE;
    case 0x80617F0u: goto L_80617F0;
    case 0x80617F2u: goto L_80617F2;
    case 0x80617F4u: goto L_80617F4;
    case 0x80617F6u: goto L_80617F6;
    case 0x80617F8u: goto L_80617F8;
    case 0x80617FAu: goto L_80617FA;
    case 0x80617FCu: goto L_80617FC;
    case 0x80617FEu: goto L_80617FE;
    case 0x8061800u: goto L_8061800;
    case 0x8061802u: goto L_8061802;
    case 0x8061804u: goto L_8061804;
    case 0x8061806u: goto L_8061806;
    case 0x8061808u: goto L_8061808;
    case 0x806180Au: goto L_806180A;
    case 0x806180Cu: goto L_806180C;
    case 0x806180Eu: goto L_806180E;
    case 0x8061810u: goto L_8061810;
    case 0x8061812u: goto L_8061812;
    case 0x8061814u: goto L_8061814;
    case 0x8061816u: goto L_8061816;
    case 0x8061818u: goto L_8061818;
    case 0x806181Au: goto L_806181A;
    case 0x806181Cu: goto L_806181C;
    case 0x806181Eu: goto L_806181E;
    case 0x8061820u: goto L_8061820;
    case 0x8061822u: goto L_8061822;
    case 0x8061824u: goto L_8061824;
    case 0x8061826u: goto L_8061826;
    case 0x8061828u: goto L_8061828;
    case 0x806182Au: goto L_806182A;
    case 0x806182Cu: goto L_806182C;
    case 0x806182Eu: goto L_806182E;
    case 0x8061830u: goto L_8061830;
    default: goto bad;
    }
L_80617C4: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80617C6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80617C8: cyc -= 2; ADDS(r2, r2, 0x6Au);
L_80617CA: cyc -= 2; w16(r2 + 0, r0);
L_80617CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80617CE: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80617D0: cyc -= 2; w16(r0 + 0, r1);
L_80617D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80617D4: cyc -= 2; r14 = 0x801E7D8u;
L_80617D6: cyc -= 2; { u32 t = r14 + 452; r14 = 0x80617D9u; pc = t & ~1u; goto out; }
L_80617D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80617DA: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80617DC: cyc -= 2; w8(r1 + 0, r0);
L_80617DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80617E0: cyc -= 2; r14 = 0x807C7E4u;
L_80617E2: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x80617E5u; pc = t & ~1u; goto out; }
L_80617E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80617E6: cyc -= 2; r14 = 0x80617EAu;
L_80617E8: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80617EBu; pc = t & ~1u; goto out; }
L_80617EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80617EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80617EE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80617F0: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80617F2: cyc -= 2; ADDS(r4, r4, 0x39u);
L_80617F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80617F6: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80617F8: cyc -= 2; CMP(r0, 0x2u);
L_80617FA: cyc -= 2; if (!fz) { pc = 0x8061838u; goto out; }
L_80617FC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80617FE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8061800: cyc -= 2; w8(r5 + 12, r0);
L_8061802: cyc -= 2; w8(r4 + 0, r1);
L_8061804: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061806: cyc -= 2; r14 = 0x806E80Au;
L_8061808: cyc -= 2; { u32 t = r14 + 846; r14 = 0x806180Bu; pc = t & ~1u; goto out; }
L_806180A: cyc -= 2; ADDS(r4, r4, 0x1Fu);
L_806180C: cyc -= 2; r0 = rd8(r4 + 0);
L_806180E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8061810: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8061812: cyc -= 2; w8(r1 + 0, r0);
L_8061814: cyc -= 2; r1 = 0x3001160u;
L_8061816: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061818: cyc -= 2; r14 = 0x800381Cu;
L_806181A: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x806181Du; pc = t & ~1u; goto out; }
L_806181C: cyc -= 2; r14 = 0x806E820u;
L_806181E: cyc -= 2; { u32 t = r14 + 1988; r14 = 0x8061821u; pc = t & ~1u; goto out; }
L_8061820: cyc -= 2; r1 = rd8(r4 + 0);
L_8061822: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8061824: cyc -= 2; SUBS(r2, 0u, r2);
L_8061826: cyc -= 2; r1 &= r2; NZ(r1);
L_8061828: cyc -= 2; ADDS(r1, r1, r0);
L_806182A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806182C: cyc -= 2; r14 = 0x8003830u;
L_806182E: cyc -= 2; { u32 t = r14 + 2760; r14 = 0x8061831u; pc = t & ~1u; goto out; }
L_8061830: cyc -= 2; { pc = 0x80618A0u; goto out; }
    pc = 0x8061832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4752(void)
{
    REGS();
    switch (pc) {
    case 0x8061838u: goto L_8061838;
    case 0x806183Au: goto L_806183A;
    case 0x806183Cu: goto L_806183C;
    case 0x806183Eu: goto L_806183E;
    case 0x8061840u: goto L_8061840;
    case 0x8061842u: goto L_8061842;
    case 0x8061844u: goto L_8061844;
    case 0x8061846u: goto L_8061846;
    case 0x8061848u: goto L_8061848;
    case 0x806184Au: goto L_806184A;
    case 0x806184Cu: goto L_806184C;
    case 0x806184Eu: goto L_806184E;
    case 0x8061850u: goto L_8061850;
    case 0x8061852u: goto L_8061852;
    case 0x8061854u: goto L_8061854;
    case 0x8061856u: goto L_8061856;
    case 0x8061858u: goto L_8061858;
    case 0x806185Au: goto L_806185A;
    case 0x806185Cu: goto L_806185C;
    case 0x806185Eu: goto L_806185E;
    case 0x8061860u: goto L_8061860;
    case 0x8061862u: goto L_8061862;
    case 0x8061864u: goto L_8061864;
    case 0x8061866u: goto L_8061866;
    case 0x8061868u: goto L_8061868;
    case 0x806186Au: goto L_806186A;
    case 0x806186Cu: goto L_806186C;
    case 0x806186Eu: goto L_806186E;
    case 0x8061870u: goto L_8061870;
    case 0x8061872u: goto L_8061872;
    case 0x8061874u: goto L_8061874;
    case 0x8061876u: goto L_8061876;
    case 0x8061878u: goto L_8061878;
    case 0x806187Au: goto L_806187A;
    case 0x806187Cu: goto L_806187C;
    case 0x806187Eu: goto L_806187E;
    case 0x8061880u: goto L_8061880;
    case 0x8061882u: goto L_8061882;
    case 0x8061884u: goto L_8061884;
    case 0x8061886u: goto L_8061886;
    case 0x8061888u: goto L_8061888;
    case 0x806188Au: goto L_806188A;
    case 0x806188Cu: goto L_806188C;
    case 0x806188Eu: goto L_806188E;
    case 0x8061890u: goto L_8061890;
    case 0x8061892u: goto L_8061892;
    case 0x8061894u: goto L_8061894;
    case 0x8061896u: goto L_8061896;
    case 0x8061898u: goto L_8061898;
    case 0x806189Au: goto L_806189A;
    case 0x806189Cu: goto L_806189C;
    case 0x806189Eu: goto L_806189E;
    case 0x80618A0u: goto L_80618A0;
    default: goto bad;
    }
L_8061838: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806183A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806183C: cyc -= 2; r14 = 0x807C840u;
L_806183E: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8061841u; pc = t & ~1u; goto out; }
L_8061840: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061842: cyc -= 2; r14 = 0x807C846u;
L_8061844: cyc -= 2; { u32 t = r14 + 4034; r14 = 0x8061847u; pc = t & ~1u; goto out; }
L_8061846: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8061848: cyc -= 2; ADDS(r2, r2, 0x59u);
L_806184A: cyc -= 2; r0 = rd8(r2 + 0);
L_806184C: cyc -= 2; CMP(r0, 0xFFu);
L_806184E: cyc -= 2; if (!fz) goto L_806185C;
L_8061850: cyc -= 2; r0 = 0x810ADD4u;
L_8061852: cyc -= 2; r1 = rd8(r5 + 10);
L_8061854: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8061856: cyc -= 2; ADDS(r1, r1, r0);
L_8061858: cyc -= 2; r0 = rd8(r1 + 2);
L_806185A: cyc -= 2; w8(r2 + 0, r0);
L_806185C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806185E: cyc -= 2; r14 = 0x8003862u;
L_8061860: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8061863u; pc = t & ~1u; goto out; }
L_8061862: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061864: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8061866: cyc -= 2; CMP(r0, 0x0u);
L_8061868: cyc -= 2; if (fz) goto L_80618A0;
L_806186A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806186C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806186E: cyc -= 2; w8(r5 + 12, r0);
L_8061870: cyc -= 2; w8(r4 + 0, r1);
L_8061872: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061874: cyc -= 2; r14 = 0x8061878u;
L_8061876: cyc -= 2; { u32 t = r14 + 600; r14 = 0x8061879u; pc = t & ~1u; goto out; }
L_8061878: cyc -= 2; ADDS(r4, r5, 0x0u);
L_806187A: cyc -= 2; ADDS(r4, r4, 0x58u);
L_806187C: cyc -= 2; r0 = rd8(r4 + 0);
L_806187E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8061880: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8061882: cyc -= 2; w8(r1 + 0, r0);
L_8061884: cyc -= 2; r1 = 0x3001160u;
L_8061886: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061888: cyc -= 2; r14 = 0x800388Cu;
L_806188A: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x806188Du; pc = t & ~1u; goto out; }
L_806188C: cyc -= 2; r14 = 0x806E890u;
L_806188E: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x8061891u; pc = t & ~1u; goto out; }
L_8061890: cyc -= 2; r1 = rd8(r4 + 0);
L_8061892: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8061894: cyc -= 2; SUBS(r2, 0u, r2);
L_8061896: cyc -= 2; r1 &= r2; NZ(r1);
L_8061898: cyc -= 2; ADDS(r1, r1, r0);
L_806189A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806189C: cyc -= 2; r14 = 0x80038A0u;
L_806189E: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80618A1u; pc = t & ~1u; goto out; }
L_80618A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80618A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4753(void)
{
    REGS();
    switch (pc) {
    case 0x80618ACu: goto L_80618AC;
    case 0x80618AEu: goto L_80618AE;
    case 0x80618B0u: goto L_80618B0;
    case 0x80618B2u: goto L_80618B2;
    case 0x80618B4u: goto L_80618B4;
    case 0x80618B6u: goto L_80618B6;
    case 0x80618B8u: goto L_80618B8;
    case 0x80618BAu: goto L_80618BA;
    case 0x80618BCu: goto L_80618BC;
    case 0x80618BEu: goto L_80618BE;
    case 0x80618C0u: goto L_80618C0;
    case 0x80618C2u: goto L_80618C2;
    case 0x80618C4u: goto L_80618C4;
    case 0x80618C6u: goto L_80618C6;
    case 0x80618C8u: goto L_80618C8;
    case 0x80618CAu: goto L_80618CA;
    case 0x80618CCu: goto L_80618CC;
    case 0x80618CEu: goto L_80618CE;
    case 0x80618D0u: goto L_80618D0;
    default: goto bad;
    }
L_80618AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80618AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80618B0: cyc -= 2; r14 = 0x80038B4u;
L_80618B2: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80618B5u; pc = t & ~1u; goto out; }
L_80618B4: cyc -= 2; r0 = 0x2000050u;
L_80618B6: cyc -= 2; r1 = rd8(r0 + 0);
L_80618B8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80618BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80618BC: cyc -= 2; CMP(r0, 0x0u);
L_80618BE: cyc -= 2; if (!fz) goto L_80618D0;
L_80618C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80618C2: cyc -= 2; w8(r4 + 12, r0);
L_80618C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80618C6: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80618C8: cyc -= 2; r1 = rd8(r0 + 0);
L_80618CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80618CC: cyc -= 2; r14 = 0x80038D0u;
L_80618CE: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x80618D1u; pc = t & ~1u; goto out; }
L_80618D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80618D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4754(void)
{
    REGS();
    switch (pc) {
    case 0x80618D8u: goto L_80618D8;
    case 0x80618DAu: goto L_80618DA;
    case 0x80618DCu: goto L_80618DC;
    case 0x80618DEu: goto L_80618DE;
    case 0x80618E0u: goto L_80618E0;
    case 0x80618E2u: goto L_80618E2;
    case 0x80618E4u: goto L_80618E4;
    case 0x80618E6u: goto L_80618E6;
    case 0x80618E8u: goto L_80618E8;
    case 0x80618EAu: goto L_80618EA;
    case 0x80618ECu: goto L_80618EC;
    case 0x80618EEu: goto L_80618EE;
    case 0x80618F0u: goto L_80618F0;
    case 0x80618F2u: goto L_80618F2;
    case 0x80618F4u: goto L_80618F4;
    default: goto bad;
    }
L_80618D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80618DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80618DC: cyc -= 2; r14 = 0x806E8E0u;
L_80618DE: cyc -= 2; { u32 t = r14 + 680; r14 = 0x80618E1u; pc = t & ~1u; goto out; }
L_80618E0: cyc -= 2; CMP(r0, 0x0u);
L_80618E2: cyc -= 2; if (fz) goto L_80618F4;
L_80618E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80618E6: cyc -= 2; w8(r4 + 12, r0);
L_80618E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80618EA: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80618EC: cyc -= 2; r1 = rd8(r0 + 0);
L_80618EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80618F0: cyc -= 2; r14 = 0x80038F4u;
L_80618F2: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x80618F5u; pc = t & ~1u; goto out; }
L_80618F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80618F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4755(void)
{
    REGS();
    switch (pc) {
    case 0x80618F8u: goto L_80618F8;
    case 0x80618FAu: goto L_80618FA;
    case 0x80618FCu: goto L_80618FC;
    case 0x80618FEu: goto L_80618FE;
    case 0x8061900u: goto L_8061900;
    case 0x8061902u: goto L_8061902;
    case 0x8061904u: goto L_8061904;
    case 0x8061906u: goto L_8061906;
    case 0x8061908u: goto L_8061908;
    case 0x806190Au: goto L_806190A;
    case 0x806190Cu: goto L_806190C;
    case 0x806190Eu: goto L_806190E;
    case 0x8061910u: goto L_8061910;
    case 0x8061912u: goto L_8061912;
    case 0x8061914u: goto L_8061914;
    case 0x8061916u: goto L_8061916;
    case 0x8061918u: goto L_8061918;
    case 0x806191Au: goto L_806191A;
    case 0x806191Cu: goto L_806191C;
    case 0x806191Eu: goto L_806191E;
    case 0x8061920u: goto L_8061920;
    case 0x8061922u: goto L_8061922;
    case 0x8061924u: goto L_8061924;
    case 0x8061926u: goto L_8061926;
    case 0x8061928u: goto L_8061928;
    case 0x806192Au: goto L_806192A;
    case 0x806192Cu: goto L_806192C;
    case 0x806192Eu: goto L_806192E;
    case 0x8061930u: goto L_8061930;
    case 0x8061932u: goto L_8061932;
    case 0x8061934u: goto L_8061934;
    case 0x8061936u: goto L_8061936;
    case 0x8061938u: goto L_8061938;
    case 0x806193Au: goto L_806193A;
    case 0x806193Cu: goto L_806193C;
    case 0x806193Eu: goto L_806193E;
    case 0x8061940u: goto L_8061940;
    case 0x8061942u: goto L_8061942;
    case 0x8061944u: goto L_8061944;
    case 0x8061946u: goto L_8061946;
    case 0x8061948u: goto L_8061948;
    case 0x806194Au: goto L_806194A;
    case 0x806194Cu: goto L_806194C;
    case 0x806194Eu: goto L_806194E;
    case 0x8061950u: goto L_8061950;
    case 0x8061952u: goto L_8061952;
    case 0x8061954u: goto L_8061954;
    case 0x8061956u: goto L_8061956;
    case 0x8061958u: goto L_8061958;
    case 0x806195Au: goto L_806195A;
    case 0x806195Cu: goto L_806195C;
    case 0x806195Eu: goto L_806195E;
    case 0x8061960u: goto L_8061960;
    case 0x8061962u: goto L_8061962;
    case 0x8061964u: goto L_8061964;
    case 0x8061966u: goto L_8061966;
    case 0x8061968u: goto L_8061968;
    case 0x806196Au: goto L_806196A;
    case 0x806196Cu: goto L_806196C;
    case 0x806196Eu: goto L_806196E;
    case 0x8061970u: goto L_8061970;
    case 0x8061972u: goto L_8061972;
    case 0x8061974u: goto L_8061974;
    case 0x8061976u: goto L_8061976;
    case 0x8061978u: goto L_8061978;
    case 0x806197Au: goto L_806197A;
    case 0x806197Cu: goto L_806197C;
    case 0x806197Eu: goto L_806197E;
    case 0x8061980u: goto L_8061980;
    case 0x8061982u: goto L_8061982;
    case 0x8061984u: goto L_8061984;
    case 0x8061986u: goto L_8061986;
    case 0x8061988u: goto L_8061988;
    case 0x806198Au: goto L_806198A;
    case 0x806198Cu: goto L_806198C;
    case 0x806198Eu: goto L_806198E;
    case 0x8061990u: goto L_8061990;
    case 0x8061992u: goto L_8061992;
    case 0x8061994u: goto L_8061994;
    case 0x8061996u: goto L_8061996;
    case 0x8061998u: goto L_8061998;
    case 0x806199Au: goto L_806199A;
    case 0x806199Cu: goto L_806199C;
    case 0x806199Eu: goto L_806199E;
    case 0x80619A0u: goto L_80619A0;
    case 0x80619A2u: goto L_80619A2;
    case 0x80619A4u: goto L_80619A4;
    case 0x80619A6u: goto L_80619A6;
    case 0x80619A8u: goto L_80619A8;
    case 0x80619AAu: goto L_80619AA;
    case 0x80619ACu: goto L_80619AC;
    case 0x80619AEu: goto L_80619AE;
    case 0x80619B0u: goto L_80619B0;
    case 0x80619B2u: goto L_80619B2;
    case 0x80619B4u: goto L_80619B4;
    case 0x80619B6u: goto L_80619B6;
    case 0x80619B8u: goto L_80619B8;
    case 0x80619BAu: goto L_80619BA;
    case 0x80619BCu: goto L_80619BC;
    case 0x80619BEu: goto L_80619BE;
    case 0x80619C0u: goto L_80619C0;
    case 0x80619C2u: goto L_80619C2;
    case 0x80619C4u: goto L_80619C4;
    case 0x80619C6u: goto L_80619C6;
    case 0x80619C8u: goto L_80619C8;
    case 0x80619CAu: goto L_80619CA;
    case 0x80619CCu: goto L_80619CC;
    case 0x80619CEu: goto L_80619CE;
    case 0x80619D0u: goto L_80619D0;
    case 0x80619D2u: goto L_80619D2;
    case 0x80619D4u: goto L_80619D4;
    case 0x80619D6u: goto L_80619D6;
    case 0x80619D8u: goto L_80619D8;
    case 0x80619DAu: goto L_80619DA;
    case 0x80619DCu: goto L_80619DC;
    case 0x80619DEu: goto L_80619DE;
    case 0x80619E0u: goto L_80619E0;
    case 0x80619E2u: goto L_80619E2;
    case 0x80619E4u: goto L_80619E4;
    case 0x80619E6u: goto L_80619E6;
    case 0x80619E8u: goto L_80619E8;
    case 0x80619EAu: goto L_80619EA;
    case 0x80619ECu: goto L_80619EC;
    case 0x80619EEu: goto L_80619EE;
    case 0x80619F0u: goto L_80619F0;
    case 0x80619F2u: goto L_80619F2;
    case 0x80619F4u: goto L_80619F4;
    case 0x80619F6u: goto L_80619F6;
    case 0x80619F8u: goto L_80619F8;
    case 0x80619FAu: goto L_80619FA;
    case 0x80619FCu: goto L_80619FC;
    case 0x80619FEu: goto L_80619FE;
    case 0x8061A00u: goto L_8061A00;
    case 0x8061A02u: goto L_8061A02;
    case 0x8061A04u: goto L_8061A04;
    case 0x8061A06u: goto L_8061A06;
    case 0x8061A08u: goto L_8061A08;
    case 0x8061A0Au: goto L_8061A0A;
    case 0x8061A0Cu: goto L_8061A0C;
    case 0x8061A0Eu: goto L_8061A0E;
    case 0x8061A10u: goto L_8061A10;
    case 0x8061A12u: goto L_8061A12;
    default: goto bad;
    }
L_80618F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80618FA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80618FC: cyc -= 2; r0 = rd8(r2 + 9);
L_80618FE: cyc -= 2; CMP(r0, 0x6u);
L_8061900: cyc -= 2; if (!fz) goto L_8061910;
L_8061902: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8061904: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8061906: cyc -= 2; r1 = rd8(r0 + 0);
L_8061908: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806190A: cyc -= 2; r14 = 0x807790Eu;
L_806190C: cyc -= 2; { u32 t = r14 + 2210; r14 = 0x806190Fu; pc = t & ~1u; goto out; }
L_806190E: cyc -= 2; goto L_8061916;
L_8061910: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8061912: cyc -= 2; r14 = 0x8077916u;
L_8061914: cyc -= 2; { u32 t = r14 + 2190; r14 = 0x8061917u; pc = t & ~1u; goto out; }
L_8061916: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061918: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806191A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806191C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806191E: cyc -= 2; r0 = rd8(r5 + 24);
L_8061920: cyc -= 2; CMP(r0, 0x0u);
L_8061922: cyc -= 2; if (!fz) goto L_806198C;
L_8061924: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8061926: cyc -= 2; w8(r5 + 24, r0);
L_8061928: cyc -= 2; r14 = 0x800092Cu;
L_806192A: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x806192Du; pc = t & ~1u; goto out; }
L_806192C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806192E: cyc -= 2; r0 &= r1; NZ(r0);
L_8061930: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8061932: cyc -= 2; w16(r5 + 18, r0);
L_8061934: cyc -= 2; r14 = 0x8000938u;
L_8061936: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8061939u; pc = t & ~1u; goto out; }
L_8061938: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806193A: cyc -= 2; r0 = 0x18u; NZ(r0);
L_806193C: cyc -= 2; r1 &= r0; NZ(r1);
L_806193E: cyc -= 2; r0 = rd8(r4 + 21);
L_8061940: cyc -= 2; CMP(r0, 0x8u);
L_8061942: cyc -= 2; if (fz) goto L_8061960;
L_8061944: cyc -= 2; CMP(r0, 0x8u);
L_8061946: cyc -= 2; if (!fz && fn == fv) goto L_806194E;
L_8061948: cyc -= 2; CMP(r0, 0x0u);
L_806194A: cyc -= 2; if (fz) goto L_8061958;
L_806194C: cyc -= 2; goto L_8061976;
L_806194E: cyc -= 2; CMP(r0, 0x10u);
L_8061950: cyc -= 2; if (fz) goto L_8061968;
L_8061952: cyc -= 2; CMP(r0, 0x18u);
L_8061954: cyc -= 2; if (fz) goto L_8061970;
L_8061956: cyc -= 2; goto L_8061976;
L_8061958: cyc -= 2; CMP(r1, 0x10u);
L_806195A: cyc -= 2; if (!fz) goto L_8061976;
L_806195C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_806195E: cyc -= 2; goto L_8061976;
L_8061960: cyc -= 2; CMP(r1, 0x18u);
L_8061962: cyc -= 2; if (!fz) goto L_8061976;
L_8061964: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8061966: cyc -= 2; goto L_8061976;
L_8061968: cyc -= 2; CMP(r1, 0x0u);
L_806196A: cyc -= 2; if (!fz) goto L_8061976;
L_806196C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_806196E: cyc -= 2; goto L_8061976;
L_8061970: cyc -= 2; CMP(r1, 0x8u);
L_8061972: cyc -= 2; if (!fz) goto L_8061976;
L_8061974: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061976: cyc -= 2; w8(r4 + 21, r1);
L_8061978: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806197A: cyc -= 2; r14 = 0x806E97Eu;
L_806197C: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x806197Fu; pc = t & ~1u; goto out; }
L_806197E: cyc -= 2; w8(r4 + 20, r0);
L_8061980: cyc -= 2; r1 = 0x810AE9Eu;
L_8061982: cyc -= 2; r0 = rd8(r4 + 10);
L_8061984: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8061986: cyc -= 2; ADDS(r0, r0, r1);
L_8061988: cyc -= 2; r0 = ldr16(r0 + 0);
L_806198A: cyc -= 2; w16(r4 + 36, r0);
L_806198C: cyc -= 2; r0 = rd8(r4 + 20);
L_806198E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8061990: cyc -= 2; ADDS(r1, r0, 0x4u);
L_8061992: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061994: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8061996: cyc -= 2; r0 = rd8(r0 + 0);
L_8061998: cyc -= 2; CMP(r1, r0);
L_806199A: cyc -= 2; if (fz) goto L_80619A2;
L_806199C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806199E: cyc -= 2; r14 = 0x80039A2u;
L_80619A0: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x80619A3u; pc = t & ~1u; goto out; }
L_80619A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80619A4: cyc -= 2; r14 = 0x80AD9A8u;
L_80619A6: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x80619A9u; pc = t & ~1u; goto out; }
L_80619A8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80619AA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80619AC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80619AE: cyc -= 2; ADDS(r2, r2, 0x6Au);
L_80619B0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80619B2: cyc -= 2; r0 = ldrsh(r2 + r3);
L_80619B4: cyc -= 2; SUBS(r1, r1, r0);
L_80619B6: cyc -= 2; CMP(r1, 0x10u);
L_80619B8: cyc -= 2; if (fz || fn != fv) goto L_80619C4;
L_80619BA: cyc -= 2; r0 = ldr16(r2 + 0);
L_80619BC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80619BE: cyc -= 2; w16(r4 + 46, r0);
L_80619C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80619C2: cyc -= 2; w16(r5 + 18, r0);
L_80619C4: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80619C6: cyc -= 2; SUBS(r3, 0u, r3);
L_80619C8: cyc -= 2; CMP(r1, r3);
L_80619CA: cyc -= 2; if (fn == fv) goto L_80619D6;
L_80619CC: cyc -= 2; r0 = ldr16(r2 + 0);
L_80619CE: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80619D0: cyc -= 2; w16(r4 + 46, r0);
L_80619D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80619D4: cyc -= 2; w16(r5 + 18, r0);
L_80619D6: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80619D8: cyc -= 2; r1 = ldrsh(r4 + r6);
L_80619DA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80619DC: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_80619DE: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80619E0: cyc -= 2; r0 = ldrsh(r2 + r6);
L_80619E2: cyc -= 2; SUBS(r1, r1, r0);
L_80619E4: cyc -= 2; CMP(r1, 0x10u);
L_80619E6: cyc -= 2; if (fz || fn != fv) goto L_80619F2;
L_80619E8: cyc -= 2; r0 = ldr16(r2 + 0);
L_80619EA: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80619EC: cyc -= 2; w16(r4 + 50, r0);
L_80619EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80619F0: cyc -= 2; w16(r5 + 18, r0);
L_80619F2: cyc -= 2; CMP(r1, r3);
L_80619F4: cyc -= 2; if (fn == fv) goto L_8061A00;
L_80619F6: cyc -= 2; r0 = ldr16(r2 + 0);
L_80619F8: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80619FA: cyc -= 2; w16(r4 + 50, r0);
L_80619FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80619FE: cyc -= 2; w16(r5 + 18, r0);
L_8061A00: cyc -= 2; r0 = ldr16(r5 + 18);
L_8061A02: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8061A04: cyc -= 2; w16(r5 + 18, r0);
L_8061A06: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8061A08: cyc -= 2; CMP(r0, 0x0u);
L_8061A0A: cyc -= 2; if (fz) goto L_8061A12;
L_8061A0C: cyc -= 2; r1 = 0x2033280u;
L_8061A0E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061A10: cyc -= 2; w8(r1 + 6, r0);
L_8061A12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4756(void)
{
    REGS();
    switch (pc) {
    case 0x8061A1Cu: goto L_8061A1C;
    case 0x8061A1Eu: goto L_8061A1E;
    case 0x8061A20u: goto L_8061A20;
    case 0x8061A22u: goto L_8061A22;
    case 0x8061A24u: goto L_8061A24;
    case 0x8061A26u: goto L_8061A26;
    case 0x8061A28u: goto L_8061A28;
    case 0x8061A2Au: goto L_8061A2A;
    case 0x8061A2Cu: goto L_8061A2C;
    case 0x8061A2Eu: goto L_8061A2E;
    case 0x8061A30u: goto L_8061A30;
    case 0x8061A32u: goto L_8061A32;
    case 0x8061A34u: goto L_8061A34;
    default: goto bad;
    }
L_8061A1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061A1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061A20: cyc -= 2; r1 = 0x35u; NZ(r1);
L_8061A22: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8061A24: cyc -= 2; r14 = 0x80A1A28u;
L_8061A26: cyc -= 2; { u32 t = r14 + 1952; r14 = 0x8061A29u; pc = t & ~1u; goto out; }
L_8061A28: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8061A2A: cyc -= 2; CMP(r1, 0x0u);
L_8061A2C: cyc -= 2; if (fz) goto L_8061A34;
L_8061A2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061A30: cyc -= 2; r14 = 0x806EA34u;
L_8061A32: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8061A35u; pc = t & ~1u; goto out; }
L_8061A34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4757(void)
{
    REGS();
    switch (pc) {
    case 0x8061A38u: goto L_8061A38;
    case 0x8061A3Au: goto L_8061A3A;
    case 0x8061A3Cu: goto L_8061A3C;
    default: goto bad;
    }
L_8061A38: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061A3A: cyc -= 2; w32(r0 + 72, r1);
L_8061A3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8061A3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4758(void)
{
    REGS();
    switch (pc) {
    case 0x8061A40u: goto L_8061A40;
    case 0x8061A42u: goto L_8061A42;
    case 0x8061A44u: goto L_8061A44;
    case 0x8061A46u: goto L_8061A46;
    case 0x8061A48u: goto L_8061A48;
    case 0x8061A4Au: goto L_8061A4A;
    case 0x8061A4Cu: goto L_8061A4C;
    case 0x8061A4Eu: goto L_8061A4E;
    case 0x8061A50u: goto L_8061A50;
    case 0x8061A52u: goto L_8061A52;
    case 0x8061A54u: goto L_8061A54;
    case 0x8061A56u: goto L_8061A56;
    default: goto bad;
    }
L_8061A40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8061A42: cyc -= 2; r2 = 0x810AE9Cu;
L_8061A44: cyc -= 2; r3 = ldr32(r1 + 4);
L_8061A46: cyc -= 2; ADDS(r2, r3, r2);
L_8061A48: cyc -= 2; r2 = rd8(r2 + 0);
L_8061A4A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8061A4C: cyc -= 2; r1 = 0x810AE94u;
L_8061A4E: cyc -= 2; ADDS(r3, r3, r1);
L_8061A50: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8061A52: cyc -= 2; r14 = 0x8077A56u;
L_8061A54: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x8061A57u; pc = t & ~1u; goto out; }
L_8061A56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4759(void)
{
    REGS();
    switch (pc) {
    case 0x8061A60u: goto L_8061A60;
    case 0x8061A62u: goto L_8061A62;
    case 0x8061A64u: goto L_8061A64;
    case 0x8061A66u: goto L_8061A66;
    case 0x8061A68u: goto L_8061A68;
    case 0x8061A6Au: goto L_8061A6A;
    case 0x8061A6Cu: goto L_8061A6C;
    case 0x8061A6Eu: goto L_8061A6E;
    case 0x8061A70u: goto L_8061A70;
    case 0x8061A72u: goto L_8061A72;
    case 0x8061A74u: goto L_8061A74;
    case 0x8061A76u: goto L_8061A76;
    case 0x8061A78u: goto L_8061A78;
    default: goto bad;
    }
L_8061A60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8061A62: cyc -= 2; r1 = rd8(r0 + 20);
L_8061A64: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8061A66: cyc -= 2; r14 = 0x8003A6Au;
L_8061A68: cyc -= 2; { u32 t = r14 + 2190; r14 = 0x8061A6Bu; pc = t & ~1u; goto out; }
L_8061A6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061A6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8061A6E: cyc -= 2; r1 = rd8(r0 + 20);
L_8061A70: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8061A72: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8061A74: cyc -= 2; r14 = 0x8003A78u;
L_8061A76: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8061A79u; pc = t & ~1u; goto out; }
L_8061A78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4760(void)
{
    REGS();
    switch (pc) {
    case 0x8061A7Cu: goto L_8061A7C;
    case 0x8061A7Eu: goto L_8061A7E;
    case 0x8061A80u: goto L_8061A80;
    case 0x8061A82u: goto L_8061A82;
    case 0x8061A84u: goto L_8061A84;
    case 0x8061A86u: goto L_8061A86;
    case 0x8061A88u: goto L_8061A88;
    case 0x8061A8Au: goto L_8061A8A;
    case 0x8061A8Cu: goto L_8061A8C;
    case 0x8061A8Eu: goto L_8061A8E;
    default: goto bad;
    }
L_8061A7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8061A7E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8061A80: cyc -= 2; r2 = 0x810AEE4u;
L_8061A82: cyc -= 2; r0 = rd8(r1 + 10);
L_8061A84: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8061A86: cyc -= 2; ADDS(r0, r0, r2);
L_8061A88: cyc -= 2; r0 = ldr16(r0 + 0);
L_8061A8A: cyc -= 2; r14 = 0x8055A8Eu;
L_8061A8C: cyc -= 2; { u32 t = r14 + 1162; r14 = 0x8061A8Fu; pc = t & ~1u; goto out; }
L_8061A8E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4761(void)
{
    REGS();
    switch (pc) {
    case 0x8061A94u: goto L_8061A94;
    case 0x8061A96u: goto L_8061A96;
    case 0x8061A98u: goto L_8061A98;
    case 0x8061A9Au: goto L_8061A9A;
    case 0x8061A9Cu: goto L_8061A9C;
    case 0x8061A9Eu: goto L_8061A9E;
    case 0x8061AA0u: goto L_8061AA0;
    case 0x8061AA2u: goto L_8061AA2;
    case 0x8061AA4u: goto L_8061AA4;
    case 0x8061AA6u: goto L_8061AA6;
    case 0x8061AA8u: goto L_8061AA8;
    case 0x8061AAAu: goto L_8061AAA;
    case 0x8061AACu: goto L_8061AAC;
    case 0x8061AAEu: goto L_8061AAE;
    case 0x8061AB0u: goto L_8061AB0;
    case 0x8061AB2u: goto L_8061AB2;
    case 0x8061AB4u: goto L_8061AB4;
    case 0x8061AB6u: goto L_8061AB6;
    case 0x8061AB8u: goto L_8061AB8;
    case 0x8061ABAu: goto L_8061ABA;
    case 0x8061ABCu: goto L_8061ABC;
    case 0x8061ABEu: goto L_8061ABE;
    case 0x8061AC0u: goto L_8061AC0;
    case 0x8061AC2u: goto L_8061AC2;
    case 0x8061AC4u: goto L_8061AC4;
    case 0x8061AC6u: goto L_8061AC6;
    case 0x8061AC8u: goto L_8061AC8;
    case 0x8061ACAu: goto L_8061ACA;
    default: goto bad;
    }
L_8061A94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8061A96: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8061A98: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8061A9A: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8061A9C: cyc -= 2; r14 = 0x807BAA0u;
L_8061A9E: cyc -= 2; { u32 t = r14 + 2996; r14 = 0x8061AA1u; pc = t & ~1u; goto out; }
L_8061AA0: cyc -= 2; CMP(r0, 0x0u);
L_8061AA2: cyc -= 2; if (fz) goto L_8061ABC;
L_8061AA4: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_8061AA6: cyc -= 2; r14 = 0x807BAAAu;
L_8061AA8: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x8061AABu; pc = t & ~1u; goto out; }
L_8061AAA: cyc -= 2; CMP(r0, 0x0u);
L_8061AAC: cyc -= 2; if (fz) goto L_8061ABC;
L_8061AAE: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8061AB0: cyc -= 2; r14 = 0x807BAB4u;
L_8061AB2: cyc -= 2; { u32 t = r14 + 2548; r14 = 0x8061AB5u; pc = t & ~1u; goto out; }
L_8061AB4: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8061AB6: cyc -= 2; CMP(r0, 0x2u);
L_8061AB8: cyc -= 2; if (!fz) goto L_8061ABC;
L_8061ABA: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8061ABC: cyc -= 2; r0 = 0x810AF0Eu;
L_8061ABE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8061AC0: cyc -= 2; ADDS(r1, r1, r0);
L_8061AC2: cyc -= 2; r0 = ldr16(r1 + 0);
L_8061AC4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8061AC6: cyc -= 2; r14 = 0x8055ACAu;
L_8061AC8: cyc -= 2; { u32 t = r14 + 1102; r14 = 0x8061ACBu; pc = t & ~1u; goto out; }
L_8061ACA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061ACCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4762(void)
{
    REGS();
    switch (pc) {
    case 0x8061AD0u: goto L_8061AD0;
    case 0x8061AD2u: goto L_8061AD2;
    case 0x8061AD4u: goto L_8061AD4;
    case 0x8061AD6u: goto L_8061AD6;
    case 0x8061AD8u: goto L_8061AD8;
    case 0x8061ADAu: goto L_8061ADA;
    case 0x8061ADCu: goto L_8061ADC;
    case 0x8061ADEu: goto L_8061ADE;
    case 0x8061AE0u: goto L_8061AE0;
    case 0x8061AE2u: goto L_8061AE2;
    case 0x8061AE4u: goto L_8061AE4;
    case 0x8061AE6u: goto L_8061AE6;
    case 0x8061AE8u: goto L_8061AE8;
    case 0x8061AEAu: goto L_8061AEA;
    case 0x8061AECu: goto L_8061AEC;
    case 0x8061AEEu: goto L_8061AEE;
    case 0x8061AF0u: goto L_8061AF0;
    case 0x8061AF2u: goto L_8061AF2;
    case 0x8061AF4u: goto L_8061AF4;
    case 0x8061AF6u: goto L_8061AF6;
    case 0x8061AF8u: goto L_8061AF8;
    default: goto bad;
    }
L_8061AD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8061AD2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8061AD4: cyc -= 2; r0 = rd8(r3 + 9);
L_8061AD6: cyc -= 2; CMP(r0, 0x6u);
L_8061AD8: cyc -= 2; if (!fz) { pc = 0x8061B04u; goto out; }
L_8061ADA: cyc -= 2; r0 = 0x2002A40u;
L_8061ADC: cyc -= 2; r0 = rd8(r0 + 8);
L_8061ADE: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8061AE0: cyc -= 2; CMP(r0, 0x0u);
L_8061AE2: cyc -= 2; if (fn == fv) goto L_8061AE6;
L_8061AE4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061AE6: cyc -= 2; r1 = rd8(r3 + 10);
L_8061AE8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8061AEA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8061AEC: cyc -= 2; r2 = 0x810AF14u;
L_8061AEE: cyc -= 2; ADDS(r0, r0, r2);
L_8061AF0: cyc -= 2; ADDS(r1, r1, r0);
L_8061AF2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8061AF4: cyc -= 2; r14 = 0x806EAF8u;
L_8061AF6: cyc -= 2; { u32 t = r14 + 244; r14 = 0x8061AF9u; pc = t & ~1u; goto out; }
L_8061AF8: cyc -= 2; { pc = 0x8061B0Cu; goto out; }
    pc = 0x8061AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4763(void)
{
    REGS();
    switch (pc) {
    case 0x8061B04u: goto L_8061B04;
    case 0x8061B06u: goto L_8061B06;
    case 0x8061B08u: goto L_8061B08;
    case 0x8061B0Au: goto L_8061B0A;
    case 0x8061B0Cu: goto L_8061B0C;
    default: goto bad;
    }
L_8061B04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061B06: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8061B08: cyc -= 2; r14 = 0x8055B0Cu;
L_8061B0A: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8061B0Du; pc = t & ~1u; goto out; }
L_8061B0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4764(void)
{
    REGS();
    switch (pc) {
    case 0x8061B10u: goto L_8061B10;
    case 0x8061B12u: goto L_8061B12;
    case 0x8061B14u: goto L_8061B14;
    case 0x8061B16u: goto L_8061B16;
    case 0x8061B18u: goto L_8061B18;
    case 0x8061B1Au: goto L_8061B1A;
    case 0x8061B1Cu: goto L_8061B1C;
    case 0x8061B1Eu: goto L_8061B1E;
    case 0x8061B20u: goto L_8061B20;
    case 0x8061B22u: goto L_8061B22;
    case 0x8061B24u: goto L_8061B24;
    case 0x8061B26u: goto L_8061B26;
    case 0x8061B28u: goto L_8061B28;
    case 0x8061B2Au: goto L_8061B2A;
    case 0x8061B2Cu: goto L_8061B2C;
    case 0x8061B2Eu: goto L_8061B2E;
    case 0x8061B30u: goto L_8061B30;
    case 0x8061B32u: goto L_8061B32;
    case 0x8061B34u: goto L_8061B34;
    case 0x8061B36u: goto L_8061B36;
    case 0x8061B38u: goto L_8061B38;
    case 0x8061B3Au: goto L_8061B3A;
    case 0x8061B3Cu: goto L_8061B3C;
    case 0x8061B3Eu: goto L_8061B3E;
    case 0x8061B40u: goto L_8061B40;
    case 0x8061B42u: goto L_8061B42;
    case 0x8061B44u: goto L_8061B44;
    case 0x8061B46u: goto L_8061B46;
    case 0x8061B48u: goto L_8061B48;
    case 0x8061B4Au: goto L_8061B4A;
    default: goto bad;
    }
L_8061B10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061B12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061B14: cyc -= 2; r0 = rd8(r4 + 12);
L_8061B16: cyc -= 2; CMP(r0, 0x0u);
L_8061B18: cyc -= 2; if (!fz) goto L_8061B42;
L_8061B1A: cyc -= 2; r1 = 0x810AE40u;
L_8061B1C: cyc -= 2; r0 = rd8(r4 + 10);
L_8061B1E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8061B20: cyc -= 2; ADDS(r0, r0, r1);
L_8061B22: cyc -= 2; r1 = ldr32(r0 + 0);
L_8061B24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061B26: cyc -= 2; r14 = 0x806EB2Au;
L_8061B28: cyc -= 2; { u32 t = r14 + 3330; r14 = 0x8061B2Bu; pc = t & ~1u; goto out; }
L_8061B2A: cyc -= 2; CMP(r0, 0x0u);
L_8061B2C: cyc -= 2; if (fz) goto L_8061B4A;
L_8061B2E: cyc -= 2; r0 = rd8(r4 + 12);
L_8061B30: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8061B32: cyc -= 2; w8(r4 + 12, r0);
L_8061B34: cyc -= 2; r1 = rd8(r4 + 24);
L_8061B36: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8061B38: cyc -= 2; SUBS(r0, 0u, r0);
L_8061B3A: cyc -= 2; r0 &= r1; NZ(r0);
L_8061B3C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8061B3E: cyc -= 2; r0 |= r1; NZ(r0);
L_8061B40: cyc -= 2; w8(r4 + 24, r0);
L_8061B42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061B44: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8061B46: cyc -= 2; r14 = 0x8060B4Au;
L_8061B48: cyc -= 2; { u32 t = r14 + 3058; r14 = 0x8061B4Bu; pc = t & ~1u; goto out; }
L_8061B4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061B4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4765(void)
{
    REGS();
    switch (pc) {
    case 0x8061B50u: goto L_8061B50;
    case 0x8061B52u: goto L_8061B52;
    case 0x8061B54u: goto L_8061B54;
    case 0x8061B56u: goto L_8061B56;
    case 0x8061B58u: goto L_8061B58;
    case 0x8061B5Au: goto L_8061B5A;
    case 0x8061B5Cu: goto L_8061B5C;
    case 0x8061B5Eu: goto L_8061B5E;
    case 0x8061B60u: goto L_8061B60;
    case 0x8061B62u: goto L_8061B62;
    case 0x8061B64u: goto L_8061B64;
    case 0x8061B66u: goto L_8061B66;
    case 0x8061B68u: goto L_8061B68;
    case 0x8061B6Au: goto L_8061B6A;
    case 0x8061B6Cu: goto L_8061B6C;
    case 0x8061B6Eu: goto L_8061B6E;
    case 0x8061B70u: goto L_8061B70;
    case 0x8061B72u: goto L_8061B72;
    case 0x8061B74u: goto L_8061B74;
    case 0x8061B76u: goto L_8061B76;
    default: goto bad;
    }
L_8061B50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8061B52: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8061B54: cyc -= 2; r1 = rd8(r2 + 16);
L_8061B56: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8061B58: cyc -= 2; r0 &= r1; NZ(r0);
L_8061B5A: cyc -= 2; CMP(r0, 0x0u);
L_8061B5C: cyc -= 2; if (fz) goto L_8061B66;
L_8061B5E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8061B60: cyc -= 2; r14 = 0x8061B64u;
L_8061B62: cyc -= 2; { u32 t = r14 + 208; r14 = 0x8061B65u; pc = t & ~1u; goto out; }
L_8061B64: cyc -= 2; goto L_8061B76;
L_8061B66: cyc -= 2; r0 = 0x810B560u;
L_8061B68: cyc -= 2; r1 = rd8(r2 + 12);
L_8061B6A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8061B6C: cyc -= 2; ADDS(r1, r1, r0);
L_8061B6E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8061B70: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8061B72: cyc -= 2; r14 = 0x8000B76u;
L_8061B74: cyc -= 2; { u32 t = r14 + 966; r14 = 0x8061B77u; pc = t & ~1u; goto out; }
L_8061B76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061B78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4766(void)
{
    REGS();
    switch (pc) {
    case 0x8061B7Cu: goto L_8061B7C;
    case 0x8061B7Eu: goto L_8061B7E;
    case 0x8061B80u: goto L_8061B80;
    case 0x8061B82u: goto L_8061B82;
    case 0x8061B84u: goto L_8061B84;
    case 0x8061B86u: goto L_8061B86;
    case 0x8061B88u: goto L_8061B88;
    case 0x8061B8Au: goto L_8061B8A;
    case 0x8061B8Cu: goto L_8061B8C;
    case 0x8061B8Eu: goto L_8061B8E;
    case 0x8061B90u: goto L_8061B90;
    case 0x8061B92u: goto L_8061B92;
    case 0x8061B94u: goto L_8061B94;
    case 0x8061B96u: goto L_8061B96;
    case 0x8061B98u: goto L_8061B98;
    case 0x8061B9Au: goto L_8061B9A;
    case 0x8061B9Cu: goto L_8061B9C;
    case 0x8061B9Eu: goto L_8061B9E;
    case 0x8061BA0u: goto L_8061BA0;
    case 0x8061BA2u: goto L_8061BA2;
    case 0x8061BA4u: goto L_8061BA4;
    case 0x8061BA6u: goto L_8061BA6;
    case 0x8061BA8u: goto L_8061BA8;
    case 0x8061BAAu: goto L_8061BAA;
    case 0x8061BACu: goto L_8061BAC;
    case 0x8061BAEu: goto L_8061BAE;
    case 0x8061BB0u: goto L_8061BB0;
    case 0x8061BB2u: goto L_8061BB2;
    default: goto bad;
    }
L_8061B7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061B7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061B80: cyc -= 2; r1 = 0x810B518u;
L_8061B82: cyc -= 2; r0 = rd8(r4 + 10);
L_8061B84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8061B86: cyc -= 2; ADDS(r0, r0, r1);
L_8061B88: cyc -= 2; r1 = ldr32(r0 + 0);
L_8061B8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061B8C: cyc -= 2; r14 = 0x806EB90u;
L_8061B8E: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x8061B91u; pc = t & ~1u; goto out; }
L_8061B90: cyc -= 2; CMP(r0, 0x0u);
L_8061B92: cyc -= 2; if (fz) goto L_8061BB2;
L_8061B94: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061B96: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8061B98: cyc -= 2; w8(r4 + 20, r0);
L_8061B9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061B9C: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8061B9E: cyc -= 2; w8(r0 + 0, r1);
L_8061BA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061BA2: cyc -= 2; w8(r4 + 12, r0);
L_8061BA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061BA6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8061BA8: cyc -= 2; r14 = 0x8003BACu;
L_8061BAA: cyc -= 2; { u32 t = r14 + 1944; r14 = 0x8061BADu; pc = t & ~1u; goto out; }
L_8061BAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061BAE: cyc -= 2; r14 = 0x8077BB2u;
L_8061BB0: cyc -= 2; { u32 t = r14 + 1522; r14 = 0x8061BB3u; pc = t & ~1u; goto out; }
L_8061BB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061BB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4767(void)
{
    REGS();
    switch (pc) {
    case 0x8061BB8u: goto L_8061BB8;
    case 0x8061BBAu: goto L_8061BBA;
    case 0x8061BBCu: goto L_8061BBC;
    case 0x8061BBEu: goto L_8061BBE;
    case 0x8061BC0u: goto L_8061BC0;
    case 0x8061BC2u: goto L_8061BC2;
    case 0x8061BC4u: goto L_8061BC4;
    case 0x8061BC6u: goto L_8061BC6;
    case 0x8061BC8u: goto L_8061BC8;
    case 0x8061BCAu: goto L_8061BCA;
    case 0x8061BCCu: goto L_8061BCC;
    case 0x8061BCEu: goto L_8061BCE;
    case 0x8061BD0u: goto L_8061BD0;
    case 0x8061BD2u: goto L_8061BD2;
    case 0x8061BD4u: goto L_8061BD4;
    case 0x8061BD6u: goto L_8061BD6;
    case 0x8061BD8u: goto L_8061BD8;
    case 0x8061BDAu: goto L_8061BDA;
    case 0x8061BDCu: goto L_8061BDC;
    case 0x8061BDEu: goto L_8061BDE;
    case 0x8061BE0u: goto L_8061BE0;
    case 0x8061BE2u: goto L_8061BE2;
    case 0x8061BE4u: goto L_8061BE4;
    case 0x8061BE6u: goto L_8061BE6;
    case 0x8061BE8u: goto L_8061BE8;
    case 0x8061BEAu: goto L_8061BEA;
    case 0x8061BECu: goto L_8061BEC;
    case 0x8061BEEu: goto L_8061BEE;
    case 0x8061BF0u: goto L_8061BF0;
    case 0x8061BF2u: goto L_8061BF2;
    case 0x8061BF4u: goto L_8061BF4;
    case 0x8061BF6u: goto L_8061BF6;
    case 0x8061BF8u: goto L_8061BF8;
    case 0x8061BFAu: goto L_8061BFA;
    case 0x8061BFCu: goto L_8061BFC;
    case 0x8061BFEu: goto L_8061BFE;
    case 0x8061C00u: goto L_8061C00;
    case 0x8061C02u: goto L_8061C02;
    case 0x8061C04u: goto L_8061C04;
    case 0x8061C06u: goto L_8061C06;
    case 0x8061C08u: goto L_8061C08;
    case 0x8061C0Au: goto L_8061C0A;
    case 0x8061C0Cu: goto L_8061C0C;
    case 0x8061C0Eu: goto L_8061C0E;
    case 0x8061C10u: goto L_8061C10;
    case 0x8061C12u: goto L_8061C12;
    case 0x8061C14u: goto L_8061C14;
    case 0x8061C16u: goto L_8061C16;
    case 0x8061C18u: goto L_8061C18;
    default: goto bad;
    }
L_8061BB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061BBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061BBC: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8061BBE: cyc -= 2; r0 = rd8(r0 + 0);
L_8061BC0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8061BC2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8061BC4: cyc -= 2; CMP(r0, 0x0u);
L_8061BC6: cyc -= 2; if (fz) goto L_8061BDA;
L_8061BC8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8061BCA: cyc -= 2; w8(r4 + 12, r0);
L_8061BCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061BCE: cyc -= 2; r14 = 0x806DBD2u;
L_8061BD0: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8061BD3u; pc = t & ~1u; goto out; }
L_8061BD2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8061BD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061BD6: cyc -= 2; r14 = 0x8003BDAu;
L_8061BD8: cyc -= 2; { u32 t = r14 + 1898; r14 = 0x8061BDBu; pc = t & ~1u; goto out; }
L_8061BDA: cyc -= 2; r0 = rd8(r4 + 15);
L_8061BDC: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8061BDE: cyc -= 2; w8(r4 + 15, r1);
L_8061BE0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8061BE2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8061BE4: cyc -= 2; CMP(r0, 0x78u);
L_8061BE6: cyc -= 2; if (!fc || fz) goto L_8061C0C;
L_8061BE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061BEA: cyc -= 2; w8(r4 + 15, r0);
L_8061BEC: cyc -= 2; r0 = rd8(r4 + 14);
L_8061BEE: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8061BF0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8061BF2: cyc -= 2; r1 &= r0; NZ(r1);
L_8061BF4: cyc -= 2; w8(r4 + 14, r1);
L_8061BF6: cyc -= 2; r0 = rd8(r4 + 10);
L_8061BF8: cyc -= 2; CMP(r0, 0x6u);
L_8061BFA: cyc -= 2; if (!fz) goto L_8061C02;
L_8061BFC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8061BFE: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8061C00: cyc -= 2; w8(r4 + 14, r0);
L_8061C02: cyc -= 2; r1 = rd8(r4 + 14);
L_8061C04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061C06: cyc -= 2; r14 = 0x8003C0Au;
L_8061C08: cyc -= 2; { u32 t = r14 + 1850; r14 = 0x8061C0Bu; pc = t & ~1u; goto out; }
L_8061C0A: cyc -= 2; goto L_8061C12;
L_8061C0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061C0E: cyc -= 2; r14 = 0x8003C12u;
L_8061C10: cyc -= 2; { u32 t = r14 + 1854; r14 = 0x8061C13u; pc = t & ~1u; goto out; }
L_8061C12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061C14: cyc -= 2; r14 = 0x806DC18u;
L_8061C16: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x8061C19u; pc = t & ~1u; goto out; }
L_8061C18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4768(void)
{
    REGS();
    switch (pc) {
    case 0x8061C1Cu: goto L_8061C1C;
    case 0x8061C1Eu: goto L_8061C1E;
    case 0x8061C20u: goto L_8061C20;
    case 0x8061C22u: goto L_8061C22;
    case 0x8061C24u: goto L_8061C24;
    case 0x8061C26u: goto L_8061C26;
    case 0x8061C28u: goto L_8061C28;
    case 0x8061C2Au: goto L_8061C2A;
    case 0x8061C2Cu: goto L_8061C2C;
    case 0x8061C2Eu: goto L_8061C2E;
    case 0x8061C30u: goto L_8061C30;
    default: goto bad;
    }
L_8061C1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8061C1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061C20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061C22: cyc -= 2; r14 = 0x8055C26u;
L_8061C24: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8061C27u; pc = t & ~1u; goto out; }
L_8061C26: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061C28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061C2A: cyc -= 2; w8(r4 + 12, r0);
L_8061C2C: cyc -= 2; ADDS(r4, r4, 0x39u);
L_8061C2E: cyc -= 2; w8(r4 + 0, r1);
L_8061C30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4769(void)
{
    REGS();
    switch (pc) {
    case 0x8061C34u: goto L_8061C34;
    case 0x8061C36u: goto L_8061C36;
    case 0x8061C38u: goto L_8061C38;
    case 0x8061C3Au: goto L_8061C3A;
    case 0x8061C3Cu: goto L_8061C3C;
    case 0x8061C3Eu: goto L_8061C3E;
    case 0x8061C40u: goto L_8061C40;
    case 0x8061C42u: goto L_8061C42;
    case 0x8061C44u: goto L_8061C44;
    case 0x8061C46u: goto L_8061C46;
    case 0x8061C48u: goto L_8061C48;
    case 0x8061C4Au: goto L_8061C4A;
    case 0x8061C4Cu: goto L_8061C4C;
    case 0x8061C4Eu: goto L_8061C4E;
    case 0x8061C50u: goto L_8061C50;
    case 0x8061C52u: goto L_8061C52;
    case 0x8061C54u: goto L_8061C54;
    case 0x8061C56u: goto L_8061C56;
    case 0x8061C58u: goto L_8061C58;
    case 0x8061C5Au: goto L_8061C5A;
    case 0x8061C5Cu: goto L_8061C5C;
    case 0x8061C5Eu: goto L_8061C5E;
    case 0x8061C60u: goto L_8061C60;
    case 0x8061C62u: goto L_8061C62;
    case 0x8061C64u: goto L_8061C64;
    case 0x8061C66u: goto L_8061C66;
    case 0x8061C68u: goto L_8061C68;
    case 0x8061C6Au: goto L_8061C6A;
    case 0x8061C6Cu: goto L_8061C6C;
    case 0x8061C6Eu: goto L_8061C6E;
    case 0x8061C70u: goto L_8061C70;
    case 0x8061C72u: goto L_8061C72;
    case 0x8061C74u: goto L_8061C74;
    case 0x8061C76u: goto L_8061C76;
    case 0x8061C78u: goto L_8061C78;
    case 0x8061C7Au: goto L_8061C7A;
    case 0x8061C7Cu: goto L_8061C7C;
    case 0x8061C7Eu: goto L_8061C7E;
    case 0x8061C80u: goto L_8061C80;
    case 0x8061C82u: goto L_8061C82;
    case 0x8061C84u: goto L_8061C84;
    case 0x8061C86u: goto L_8061C86;
    case 0x8061C88u: goto L_8061C88;
    case 0x8061C8Au: goto L_8061C8A;
    case 0x8061C8Cu: goto L_8061C8C;
    case 0x8061C8Eu: goto L_8061C8E;
    case 0x8061C90u: goto L_8061C90;
    case 0x8061C92u: goto L_8061C92;
    case 0x8061C94u: goto L_8061C94;
    case 0x8061C96u: goto L_8061C96;
    case 0x8061C98u: goto L_8061C98;
    case 0x8061C9Au: goto L_8061C9A;
    case 0x8061C9Cu: goto L_8061C9C;
    case 0x8061C9Eu: goto L_8061C9E;
    case 0x8061CA0u: goto L_8061CA0;
    case 0x8061CA2u: goto L_8061CA2;
    default: goto bad;
    }
L_8061C34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8061C36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8061C38: cyc -= 2; r5 = rd8(r4 + 12);
L_8061C3A: cyc -= 2; CMP(r5, 0x1u);
L_8061C3C: cyc -= 2; if (fz) { pc = 0x8061CBCu; goto out; }
L_8061C3E: cyc -= 2; CMP(r5, 0x1u);
L_8061C40: cyc -= 2; if (!fz && fn == fv) goto L_8061C48;
L_8061C42: cyc -= 2; CMP(r5, 0x0u);
L_8061C44: cyc -= 2; if (fz) goto L_8061C56;
L_8061C46: cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061C48: cyc -= 2; CMP(r5, 0x2u);
L_8061C4A: cyc -= 2; if (!fz) goto L_8061C4E;
L_8061C4C: cyc -= 2; { pc = 0x8061D54u; goto out; }
L_8061C4E: cyc -= 2; CMP(r5, 0x3u);
L_8061C50: cyc -= 2; if (!fz) goto L_8061C54;
L_8061C52: cyc -= 2; { pc = 0x8061D6Cu; goto out; }
L_8061C54: cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061C56: cyc -= 2; r1 = 0x810B518u;
L_8061C58: cyc -= 2; r0 = rd8(r4 + 10);
L_8061C5A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8061C5C: cyc -= 2; ADDS(r0, r0, r1);
L_8061C5E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8061C60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061C62: cyc -= 2; r14 = 0x806EC66u;
L_8061C64: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x8061C67u; pc = t & ~1u; goto out; }
L_8061C66: cyc -= 2; CMP(r0, 0x0u);
L_8061C68: cyc -= 2; if (!fz) goto L_8061C6C;
L_8061C6A: cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061C6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061C6E: cyc -= 2; w8(r4 + 12, r0);
L_8061C70: cyc -= 2; r0 = rd8(r4 + 14);
L_8061C72: cyc -= 2; w8(r4 + 20, r0);
L_8061C74: cyc -= 2; w8(r4 + 14, r5);
L_8061C76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061C78: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8061C7A: cyc -= 2; w8(r0 + 0, r5);
L_8061C7C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8061C7E: cyc -= 2; w8(r0 + 0, r5);
L_8061C80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8061C82: cyc -= 2; ADDS(r1, r1, 0x6Bu);
L_8061C84: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8061C86: cyc -= 2; w8(r1 + 0, r0);
L_8061C88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061C8A: cyc -= 2; r14 = 0x8059C8Eu;
L_8061C8C: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x8061C8Fu; pc = t & ~1u; goto out; }
L_8061C8E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8061C90: cyc -= 2; CMP(r2, 0x0u);
L_8061C92: cyc -= 2; if (!fz) { pc = 0x8061CA8u; goto out; }
L_8061C94: cyc -= 2; r0 = ldr16(r4 + 46);
L_8061C96: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8061C98: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8061C9A: cyc -= 2; w16(r1 + 0, r0);
L_8061C9C: cyc -= 2; r0 = ldr16(r4 + 50);
L_8061C9E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8061CA0: cyc -= 2; w16(r1 + 0, r0);
L_8061CA2: cyc -= 2; { pc = 0x8061CB4u; goto out; }
    pc = 0x8061CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4770(void)
{
    REGS();
    switch (pc) {
    case 0x8061CA8u: goto L_8061CA8;
    case 0x8061CAAu: goto L_8061CAA;
    case 0x8061CACu: goto L_8061CAC;
    case 0x8061CAEu: goto L_8061CAE;
    case 0x8061CB0u: goto L_8061CB0;
    case 0x8061CB2u: goto L_8061CB2;
    case 0x8061CB4u: goto L_8061CB4;
    case 0x8061CB6u: goto L_8061CB6;
    case 0x8061CB8u: goto L_8061CB8;
    case 0x8061CBAu: goto L_8061CBA;
    case 0x8061CBCu: goto L_8061CBC;
    case 0x8061CBEu: goto L_8061CBE;
    case 0x8061CC0u: goto L_8061CC0;
    case 0x8061CC2u: goto L_8061CC2;
    case 0x8061CC4u: goto L_8061CC4;
    case 0x8061CC6u: goto L_8061CC6;
    case 0x8061CC8u: goto L_8061CC8;
    case 0x8061CCAu: goto L_8061CCA;
    case 0x8061CCCu: goto L_8061CCC;
    case 0x8061CCEu: goto L_8061CCE;
    case 0x8061CD0u: goto L_8061CD0;
    case 0x8061CD2u: goto L_8061CD2;
    case 0x8061CD4u: goto L_8061CD4;
    case 0x8061CD6u: goto L_8061CD6;
    case 0x8061CD8u: goto L_8061CD8;
    case 0x8061CDAu: goto L_8061CDA;
    case 0x8061CDCu: goto L_8061CDC;
    case 0x8061CDEu: goto L_8061CDE;
    case 0x8061CE0u: goto L_8061CE0;
    case 0x8061CE2u: goto L_8061CE2;
    case 0x8061CE4u: goto L_8061CE4;
    case 0x8061CE6u: goto L_8061CE6;
    case 0x8061CE8u: goto L_8061CE8;
    case 0x8061CEAu: goto L_8061CEA;
    case 0x8061CECu: goto L_8061CEC;
    case 0x8061CEEu: goto L_8061CEE;
    case 0x8061CF0u: goto L_8061CF0;
    case 0x8061CF2u: goto L_8061CF2;
    case 0x8061CF4u: goto L_8061CF4;
    case 0x8061CF6u: goto L_8061CF6;
    case 0x8061CF8u: goto L_8061CF8;
    case 0x8061CFAu: goto L_8061CFA;
    case 0x8061CFCu: goto L_8061CFC;
    case 0x8061CFEu: goto L_8061CFE;
    case 0x8061D00u: goto L_8061D00;
    case 0x8061D02u: goto L_8061D02;
    case 0x8061D04u: goto L_8061D04;
    case 0x8061D06u: goto L_8061D06;
    case 0x8061D08u: goto L_8061D08;
    case 0x8061D0Au: goto L_8061D0A;
    case 0x8061D0Cu: goto L_8061D0C;
    case 0x8061D0Eu: goto L_8061D0E;
    case 0x8061D10u: goto L_8061D10;
    case 0x8061D12u: goto L_8061D12;
    case 0x8061D14u: goto L_8061D14;
    case 0x8061D16u: goto L_8061D16;
    case 0x8061D18u: goto L_8061D18;
    case 0x8061D1Au: goto L_8061D1A;
    case 0x8061D1Cu: goto L_8061D1C;
    case 0x8061D1Eu: goto L_8061D1E;
    case 0x8061D20u: goto L_8061D20;
    case 0x8061D22u: goto L_8061D22;
    case 0x8061D24u: goto L_8061D24;
    case 0x8061D26u: goto L_8061D26;
    case 0x8061D28u: goto L_8061D28;
    case 0x8061D2Au: goto L_8061D2A;
    case 0x8061D2Cu: goto L_8061D2C;
    case 0x8061D2Eu: goto L_8061D2E;
    case 0x8061D30u: goto L_8061D30;
    case 0x8061D32u: goto L_8061D32;
    case 0x8061D34u: goto L_8061D34;
    case 0x8061D36u: goto L_8061D36;
    case 0x8061D38u: goto L_8061D38;
    case 0x8061D3Au: goto L_8061D3A;
    case 0x8061D3Cu: goto L_8061D3C;
    case 0x8061D3Eu: goto L_8061D3E;
    case 0x8061D40u: goto L_8061D40;
    case 0x8061D42u: goto L_8061D42;
    case 0x8061D44u: goto L_8061D44;
    case 0x8061D46u: goto L_8061D46;
    case 0x8061D48u: goto L_8061D48;
    case 0x8061D4Au: goto L_8061D4A;
    case 0x8061D4Cu: goto L_8061D4C;
    default: goto bad;
    }
L_8061CA8: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8061CAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061CAC: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8061CAE: cyc -= 2; w16(r0 + 0, r1);
L_8061CB0: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8061CB2: cyc -= 2; w16(r0 + 0, r2);
L_8061CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061CB6: cyc -= 2; r14 = 0x807CCBAu;
L_8061CB8: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8061CBBu; pc = t & ~1u; goto out; }
L_8061CBA: cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061CBC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8061CBE: cyc -= 2; ADDS(r5, r5, 0x39u);
L_8061CC0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061CC2: cyc -= 2; r1 = ldrsb(r5 + r1);
L_8061CC4: cyc -= 2; CMP(r1, 0x2u);
L_8061CC6: cyc -= 2; if (!fz) goto L_8061CDA;
L_8061CC8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061CCA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8061CCC: cyc -= 2; w8(r4 + 12, r0);
L_8061CCE: cyc -= 2; w8(r5 + 0, r1);
L_8061CD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061CD2: cyc -= 2; r14 = 0x806DCD6u;
L_8061CD4: cyc -= 2; { u32 t = r14 + 3714; r14 = 0x8061CD7u; pc = t & ~1u; goto out; }
L_8061CD6: cyc -= 2; ADDS(r5, r5, 0x1Fu);
L_8061CD8: cyc -= 2; goto L_8061D22;
L_8061CDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061CDC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8061CDE: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8061CE0: cyc -= 2; r6 = ldrsb(r0 + r6);
L_8061CE2: cyc -= 2; CMP(r6, 0x0u);
L_8061CE4: cyc -= 2; if (fz) goto L_8061CFC;
L_8061CE6: cyc -= 2; CMP(r1, 0x0u);
L_8061CE8: cyc -= 2; if (fz) goto L_8061CF4;
L_8061CEA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061CEC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8061CEE: cyc -= 2; w8(r4 + 12, r0);
L_8061CF0: cyc -= 2; w8(r5 + 0, r1);
L_8061CF2: cyc -= 2; goto L_8061D12;
L_8061CF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061CF6: cyc -= 2; r14 = 0x8061CFAu;
L_8061CF8: cyc -= 2; { u32 t = r14 + 130; r14 = 0x8061CFBu; pc = t & ~1u; goto out; }
L_8061CFA: cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061CFE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061D00: cyc -= 2; r14 = 0x807CD04u;
L_8061D02: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8061D05u; pc = t & ~1u; goto out; }
L_8061D04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061D06: cyc -= 2; r0 = ldrsb(r5 + r0);
L_8061D08: cyc -= 2; CMP(r0, 0x0u);
L_8061D0A: cyc -= 2; if (fz) { pc = 0x8061D7Au; goto out; }
L_8061D0C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8061D0E: cyc -= 2; w8(r4 + 12, r0);
L_8061D10: cyc -= 2; w8(r5 + 0, r6);
L_8061D12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061D14: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8061D16: cyc -= 2; r1 = ldr32(r0 + 0);
L_8061D18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061D1A: cyc -= 2; r14 = 0x8061D1Eu;
L_8061D1C: cyc -= 2; { u32 t = r14 + 966; r14 = 0x8061D1Fu; pc = t & ~1u; goto out; }
L_8061D1E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8061D20: cyc -= 2; ADDS(r5, r5, 0x58u);
L_8061D22: cyc -= 2; r0 = rd8(r5 + 0);
L_8061D24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8061D26: cyc -= 2; ADDS(r1, r1, 0x6Bu);
L_8061D28: cyc -= 2; w8(r1 + 0, r0);
L_8061D2A: cyc -= 2; r0 = rd8(r5 + 0);
L_8061D2C: cyc -= 2; CMP(r0, 0x7u);
L_8061D2E: cyc -= 2; if (fc && !fz) { pc = 0x8061D7Au; goto out; }
L_8061D30: cyc -= 2; r1 = 0x3001160u;
L_8061D32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061D34: cyc -= 2; r14 = 0x8003D38u;
L_8061D36: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8061D39u; pc = t & ~1u; goto out; }
L_8061D38: cyc -= 2; r14 = 0x806ED3Cu;
L_8061D3A: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8061D3Du; pc = t & ~1u; goto out; }
L_8061D3C: cyc -= 2; r1 = rd8(r5 + 0);
L_8061D3E: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8061D40: cyc -= 2; SUBS(r2, 0u, r2);
L_8061D42: cyc -= 2; r1 &= r2; NZ(r1);
L_8061D44: cyc -= 2; ADDS(r1, r1, r0);
L_8061D46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061D48: cyc -= 2; r14 = 0x8003D4Cu;
L_8061D4A: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8061D4Du; pc = t & ~1u; goto out; }
L_8061D4C: cyc -= 2; { pc = 0x8061D7Au; goto out; }
    pc = 0x8061D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4771(void)
{
    REGS();
    switch (pc) {
    case 0x8061D54u: goto L_8061D54;
    case 0x8061D56u: goto L_8061D56;
    case 0x8061D58u: goto L_8061D58;
    case 0x8061D5Au: goto L_8061D5A;
    case 0x8061D5Cu: goto L_8061D5C;
    case 0x8061D5Eu: goto L_8061D5E;
    case 0x8061D60u: goto L_8061D60;
    case 0x8061D62u: goto L_8061D62;
    case 0x8061D64u: goto L_8061D64;
    case 0x8061D66u: goto L_8061D66;
    default: goto bad;
    }
L_8061D54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061D56: cyc -= 2; r14 = 0x8003D5Au;
L_8061D58: cyc -= 2; { u32 t = r14 + 1458; r14 = 0x8061D5Bu; pc = t & ~1u; goto out; }
L_8061D5A: cyc -= 2; r0 = 0x2000050u;
L_8061D5C: cyc -= 2; r1 = rd8(r0 + 0);
L_8061D5E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8061D60: cyc -= 2; r0 &= r1; NZ(r0);
L_8061D62: cyc -= 2; CMP(r0, 0x0u);
L_8061D64: cyc -= 2; if (!fz) { pc = 0x8061D7Au; goto out; }
L_8061D66: cyc -= 2; { pc = 0x8061D76u; goto out; }
    pc = 0x8061D68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4772(void)
{
    REGS();
    switch (pc) {
    case 0x8061D6Cu: goto L_8061D6C;
    case 0x8061D6Eu: goto L_8061D6E;
    case 0x8061D70u: goto L_8061D70;
    case 0x8061D72u: goto L_8061D72;
    case 0x8061D74u: goto L_8061D74;
    case 0x8061D76u: goto L_8061D76;
    case 0x8061D78u: goto L_8061D78;
    case 0x8061D7Au: goto L_8061D7A;
    case 0x8061D7Cu: goto L_8061D7C;
    case 0x8061D7Eu: goto L_8061D7E;
    case 0x8061D80u: goto L_8061D80;
    case 0x8061D82u: goto L_8061D82;
    case 0x8061D84u: goto L_8061D84;
    case 0x8061D86u: goto L_8061D86;
    case 0x8061D88u: goto L_8061D88;
    case 0x8061D8Au: goto L_8061D8A;
    case 0x8061D8Cu: goto L_8061D8C;
    case 0x8061D8Eu: goto L_8061D8E;
    case 0x8061D90u: goto L_8061D90;
    case 0x8061D92u: goto L_8061D92;
    case 0x8061D94u: goto L_8061D94;
    case 0x8061D96u: goto L_8061D96;
    case 0x8061D98u: goto L_8061D98;
    case 0x8061D9Au: goto L_8061D9A;
    case 0x8061D9Cu: goto L_8061D9C;
    case 0x8061D9Eu: goto L_8061D9E;
    case 0x8061DA0u: goto L_8061DA0;
    case 0x8061DA2u: goto L_8061DA2;
    case 0x8061DA4u: goto L_8061DA4;
    case 0x8061DA6u: goto L_8061DA6;
    case 0x8061DA8u: goto L_8061DA8;
    case 0x8061DAAu: goto L_8061DAA;
    case 0x8061DACu: goto L_8061DAC;
    case 0x8061DAEu: goto L_8061DAE;
    case 0x8061DB0u: goto L_8061DB0;
    case 0x8061DB2u: goto L_8061DB2;
    case 0x8061DB4u: goto L_8061DB4;
    case 0x8061DB6u: goto L_8061DB6;
    case 0x8061DB8u: goto L_8061DB8;
    case 0x8061DBAu: goto L_8061DBA;
    case 0x8061DBCu: goto L_8061DBC;
    case 0x8061DBEu: goto L_8061DBE;
    case 0x8061DC0u: goto L_8061DC0;
    case 0x8061DC2u: goto L_8061DC2;
    case 0x8061DC4u: goto L_8061DC4;
    case 0x8061DC6u: goto L_8061DC6;
    case 0x8061DC8u: goto L_8061DC8;
    case 0x8061DCAu: goto L_8061DCA;
    case 0x8061DCCu: goto L_8061DCC;
    case 0x8061DCEu: goto L_8061DCE;
    case 0x8061DD0u: goto L_8061DD0;
    case 0x8061DD2u: goto L_8061DD2;
    case 0x8061DD4u: goto L_8061DD4;
    case 0x8061DD6u: goto L_8061DD6;
    case 0x8061DD8u: goto L_8061DD8;
    case 0x8061DDAu: goto L_8061DDA;
    case 0x8061DDCu: goto L_8061DDC;
    case 0x8061DDEu: goto L_8061DDE;
    case 0x8061DE0u: goto L_8061DE0;
    case 0x8061DE2u: goto L_8061DE2;
    case 0x8061DE4u: goto L_8061DE4;
    case 0x8061DE6u: goto L_8061DE6;
    case 0x8061DE8u: goto L_8061DE8;
    case 0x8061DEAu: goto L_8061DEA;
    case 0x8061DECu: goto L_8061DEC;
    case 0x8061DEEu: goto L_8061DEE;
    case 0x8061DF0u: goto L_8061DF0;
    case 0x8061DF2u: goto L_8061DF2;
    case 0x8061DF4u: goto L_8061DF4;
    case 0x8061DF6u: goto L_8061DF6;
    case 0x8061DF8u: goto L_8061DF8;
    case 0x8061DFAu: goto L_8061DFA;
    case 0x8061DFCu: goto L_8061DFC;
    case 0x8061DFEu: goto L_8061DFE;
    case 0x8061E00u: goto L_8061E00;
    case 0x8061E02u: goto L_8061E02;
    case 0x8061E04u: goto L_8061E04;
    case 0x8061E06u: goto L_8061E06;
    case 0x8061E08u: goto L_8061E08;
    case 0x8061E0Au: goto L_8061E0A;
    case 0x8061E0Cu: goto L_8061E0C;
    case 0x8061E0Eu: goto L_8061E0E;
    case 0x8061E10u: goto L_8061E10;
    case 0x8061E12u: goto L_8061E12;
    case 0x8061E14u: goto L_8061E14;
    case 0x8061E16u: goto L_8061E16;
    case 0x8061E18u: goto L_8061E18;
    case 0x8061E1Au: goto L_8061E1A;
    case 0x8061E1Cu: goto L_8061E1C;
    case 0x8061E1Eu: goto L_8061E1E;
    case 0x8061E20u: goto L_8061E20;
    default: goto bad;
    }
L_8061D6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061D6E: cyc -= 2; r14 = 0x806DD72u;
L_8061D70: cyc -= 2; { u32 t = r14 + 3606; r14 = 0x8061D73u; pc = t & ~1u; goto out; }
L_8061D72: cyc -= 2; CMP(r0, 0x0u);
L_8061D74: cyc -= 2; if (fz) goto L_8061D7A;
L_8061D76: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061D78: cyc -= 2; w8(r4 + 12, r0);
L_8061D7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061D7C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8061D7E: cyc -= 2; r7 = r9;
L_8061D80: cyc -= 2; r6 = r8_;
L_8061D82: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8061D84: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8061D86: cyc -= 2; r0 = 0x3001160u;
L_8061D88: cyc -= 2; r8_ = r0;
L_8061D8A: cyc -= 2; r1 = ldr16(r0 + 46);
L_8061D8C: cyc -= 2; r3 = 0xFFFF0000u;
L_8061D8E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8061D90: cyc -= 2; r0 &= r5; NZ(r0);
L_8061D92: cyc -= 2; r0 |= r1; NZ(r0);
L_8061D94: cyc -= 2; r2 = r8_;
L_8061D96: cyc -= 2; r1 = ldr16(r2 + 50);
L_8061D98: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8061D9A: cyc -= 2; r2 = 0xFFFFu;
L_8061D9C: cyc -= 2; r0 &= r2; NZ(r0);
L_8061D9E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8061DA0: cyc -= 2; r5 |= r1; NZ(r5);
L_8061DA2: cyc -= 2; r1 = r8_;
L_8061DA4: cyc -= 2; r0 = ldr16(r1 + 54);
L_8061DA6: cyc -= 2; r3 &= r6; NZ(r3);
L_8061DA8: cyc -= 2; r3 |= r0; NZ(r3);
L_8061DAA: cyc -= 2; r0 = 0x3003F80u;
L_8061DAC: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8061DAE: cyc -= 2; r0 = rd8(r0 + 0);
L_8061DB0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8061DB2: cyc -= 2; r2 = 0xFF00FFFFu;
L_8061DB4: cyc -= 2; r2 &= r3; NZ(r2);
L_8061DB6: cyc -= 2; r2 |= r0; NZ(r2);
L_8061DB8: cyc -= 2; r1 = rd8(r1 + 20);
L_8061DBA: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8061DBC: cyc -= 2; r1 &= r0; NZ(r1);
L_8061DBE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8061DC0: cyc -= 2; r0 = 0xC0FFFFFFu;
L_8061DC2: cyc -= 2; r0 &= r2; NZ(r0);
L_8061DC4: cyc -= 2; r0 |= r1; NZ(r0);
L_8061DC6: cyc -= 2; r1 = r8_;
L_8061DC8: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8061DCA: cyc -= 2; r1 = rd8(r1 + 0);
L_8061DCC: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8061DCE: cyc -= 2; r2 = 0x3FFFFFFFu;
L_8061DD0: cyc -= 2; r0 &= r2; NZ(r0);
L_8061DD2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8061DD4: cyc -= 2; r6 |= r1; NZ(r6);
L_8061DD6: cyc -= 2; r4 = ldr32(r7 + 100);
L_8061DD8: cyc -= 2; r0 = rd8(r4 + 6);
L_8061DDA: cyc -= 2; CMP(r0, 0x16u);
L_8061DDC: cyc -= 2; if (!fz) { pc = 0x8061E46u; goto out; }
L_8061DDE: cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8061DE0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8061DE2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8061DE4: cyc -= 2; CMP(r0, 0x16u);
L_8061DE6: cyc -= 2; if (fz) { pc = 0x8061E46u; goto out; }
L_8061DE8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8061DEA: cyc -= 2; r1 = ldrsh(r7 + r2);
L_8061DEC: cyc -= 2; r3 = r8_;
L_8061DEE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8061DF0: cyc -= 2; r0 = ldrsh(r3 + r2);
L_8061DF2: cyc -= 2; SUBS(r2, r1, r0);
L_8061DF4: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8061DF6: cyc -= 2; r3 = ldrsh(r7 + r0);
L_8061DF8: cyc -= 2; r9 = r3;
L_8061DFA: cyc -= 2; r1 = r8_;
L_8061DFC: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8061DFE: cyc -= 2; r0 = ldrsh(r1 + r3);
L_8061E00: cyc -= 2; r3 = r9;
L_8061E02: cyc -= 2; SUBS(r1, r3, r0);
L_8061E04: cyc -= 2; CMP(r2, 0x0u);
L_8061E06: cyc -= 2; if (fn == fv) goto L_8061E0A;
L_8061E08: cyc -= 2; SUBS(r2, 0u, r2);
L_8061E0A: cyc -= 2; CMP(r1, 0x0u);
L_8061E0C: cyc -= 2; if (fn == fv) goto L_8061E10;
L_8061E0E: cyc -= 2; SUBS(r1, 0u, r1);
L_8061E10: cyc -= 2; CMP(r2, 0x78u);
L_8061E12: cyc -= 2; if (!fz && fn == fv) goto L_8061E18;
L_8061E14: cyc -= 2; CMP(r1, 0x50u);
L_8061E16: cyc -= 2; if (fz || fn != fv) { pc = 0x8061E40u; goto out; }
L_8061E18: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8061E1A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8061E1C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061E1E: cyc -= 2; w8(r1 + 0, r0);
L_8061E20: cyc -= 2; { pc = 0x8061F80u; goto out; }
    pc = 0x8061E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4773(void)
{
    REGS();
    switch (pc) {
    case 0x8061E40u: goto L_8061E40;
    case 0x8061E42u: goto L_8061E42;
    case 0x8061E44u: goto L_8061E44;
    case 0x8061E46u: goto L_8061E46;
    case 0x8061E48u: goto L_8061E48;
    case 0x8061E4Au: goto L_8061E4A;
    case 0x8061E4Cu: goto L_8061E4C;
    case 0x8061E4Eu: goto L_8061E4E;
    case 0x8061E50u: goto L_8061E50;
    case 0x8061E52u: goto L_8061E52;
    case 0x8061E54u: goto L_8061E54;
    case 0x8061E56u: goto L_8061E56;
    case 0x8061E58u: goto L_8061E58;
    case 0x8061E5Au: goto L_8061E5A;
    case 0x8061E5Cu: goto L_8061E5C;
    case 0x8061E5Eu: goto L_8061E5E;
    case 0x8061E60u: goto L_8061E60;
    case 0x8061E62u: goto L_8061E62;
    case 0x8061E64u: goto L_8061E64;
    case 0x8061E66u: goto L_8061E66;
    case 0x8061E68u: goto L_8061E68;
    case 0x8061E6Au: goto L_8061E6A;
    case 0x8061E6Cu: goto L_8061E6C;
    case 0x8061E6Eu: goto L_8061E6E;
    case 0x8061E70u: goto L_8061E70;
    case 0x8061E72u: goto L_8061E72;
    case 0x8061E74u: goto L_8061E74;
    case 0x8061E76u: goto L_8061E76;
    case 0x8061E78u: goto L_8061E78;
    case 0x8061E7Au: goto L_8061E7A;
    case 0x8061E7Cu: goto L_8061E7C;
    case 0x8061E7Eu: goto L_8061E7E;
    case 0x8061E80u: goto L_8061E80;
    case 0x8061E82u: goto L_8061E82;
    case 0x8061E84u: goto L_8061E84;
    case 0x8061E86u: goto L_8061E86;
    case 0x8061E88u: goto L_8061E88;
    case 0x8061E8Au: goto L_8061E8A;
    case 0x8061E8Cu: goto L_8061E8C;
    case 0x8061E8Eu: goto L_8061E8E;
    case 0x8061E90u: goto L_8061E90;
    case 0x8061E92u: goto L_8061E92;
    case 0x8061E94u: goto L_8061E94;
    case 0x8061E96u: goto L_8061E96;
    case 0x8061E98u: goto L_8061E98;
    case 0x8061E9Au: goto L_8061E9A;
    case 0x8061E9Cu: goto L_8061E9C;
    case 0x8061E9Eu: goto L_8061E9E;
    case 0x8061EA0u: goto L_8061EA0;
    case 0x8061EA2u: goto L_8061EA2;
    case 0x8061EA4u: goto L_8061EA4;
    case 0x8061EA6u: goto L_8061EA6;
    case 0x8061EA8u: goto L_8061EA8;
    case 0x8061EAAu: goto L_8061EAA;
    case 0x8061EACu: goto L_8061EAC;
    case 0x8061EAEu: goto L_8061EAE;
    case 0x8061EB0u: goto L_8061EB0;
    case 0x8061EB2u: goto L_8061EB2;
    case 0x8061EB4u: goto L_8061EB4;
    case 0x8061EB6u: goto L_8061EB6;
    case 0x8061EB8u: goto L_8061EB8;
    case 0x8061EBAu: goto L_8061EBA;
    case 0x8061EBCu: goto L_8061EBC;
    case 0x8061EBEu: goto L_8061EBE;
    case 0x8061EC0u: goto L_8061EC0;
    case 0x8061EC2u: goto L_8061EC2;
    case 0x8061EC4u: goto L_8061EC4;
    case 0x8061EC6u: goto L_8061EC6;
    case 0x8061EC8u: goto L_8061EC8;
    case 0x8061ECAu: goto L_8061ECA;
    case 0x8061ECCu: goto L_8061ECC;
    case 0x8061ECEu: goto L_8061ECE;
    case 0x8061ED0u: goto L_8061ED0;
    case 0x8061ED2u: goto L_8061ED2;
    case 0x8061ED4u: goto L_8061ED4;
    case 0x8061ED6u: goto L_8061ED6;
    case 0x8061ED8u: goto L_8061ED8;
    case 0x8061EDAu: goto L_8061EDA;
    case 0x8061EDCu: goto L_8061EDC;
    case 0x8061EDEu: goto L_8061EDE;
    case 0x8061EE0u: goto L_8061EE0;
    case 0x8061EE2u: goto L_8061EE2;
    case 0x8061EE4u: goto L_8061EE4;
    case 0x8061EE6u: goto L_8061EE6;
    case 0x8061EE8u: goto L_8061EE8;
    case 0x8061EEAu: goto L_8061EEA;
    case 0x8061EECu: goto L_8061EEC;
    case 0x8061EEEu: goto L_8061EEE;
    case 0x8061EF0u: goto L_8061EF0;
    case 0x8061EF2u: goto L_8061EF2;
    case 0x8061EF4u: goto L_8061EF4;
    case 0x8061EF6u: goto L_8061EF6;
    case 0x8061EF8u: goto L_8061EF8;
    case 0x8061EFAu: goto L_8061EFA;
    case 0x8061EFCu: goto L_8061EFC;
    case 0x8061EFEu: goto L_8061EFE;
    case 0x8061F00u: goto L_8061F00;
    case 0x8061F02u: goto L_8061F02;
    case 0x8061F04u: goto L_8061F04;
    case 0x8061F06u: goto L_8061F06;
    case 0x8061F08u: goto L_8061F08;
    case 0x8061F0Au: goto L_8061F0A;
    case 0x8061F0Cu: goto L_8061F0C;
    case 0x8061F0Eu: goto L_8061F0E;
    case 0x8061F10u: goto L_8061F10;
    case 0x8061F12u: goto L_8061F12;
    case 0x8061F14u: goto L_8061F14;
    case 0x8061F16u: goto L_8061F16;
    case 0x8061F18u: goto L_8061F18;
    case 0x8061F1Au: goto L_8061F1A;
    case 0x8061F1Cu: goto L_8061F1C;
    case 0x8061F1Eu: goto L_8061F1E;
    case 0x8061F20u: goto L_8061F20;
    case 0x8061F22u: goto L_8061F22;
    case 0x8061F24u: goto L_8061F24;
    case 0x8061F26u: goto L_8061F26;
    case 0x8061F28u: goto L_8061F28;
    case 0x8061F2Au: goto L_8061F2A;
    case 0x8061F2Cu: goto L_8061F2C;
    case 0x8061F2Eu: goto L_8061F2E;
    case 0x8061F30u: goto L_8061F30;
    case 0x8061F32u: goto L_8061F32;
    case 0x8061F34u: goto L_8061F34;
    case 0x8061F36u: goto L_8061F36;
    case 0x8061F38u: goto L_8061F38;
    case 0x8061F3Au: goto L_8061F3A;
    case 0x8061F3Cu: goto L_8061F3C;
    case 0x8061F3Eu: goto L_8061F3E;
    case 0x8061F40u: goto L_8061F40;
    case 0x8061F42u: goto L_8061F42;
    case 0x8061F44u: goto L_8061F44;
    case 0x8061F46u: goto L_8061F46;
    case 0x8061F48u: goto L_8061F48;
    case 0x8061F4Au: goto L_8061F4A;
    case 0x8061F4Cu: goto L_8061F4C;
    case 0x8061F4Eu: goto L_8061F4E;
    case 0x8061F50u: goto L_8061F50;
    case 0x8061F52u: goto L_8061F52;
    case 0x8061F54u: goto L_8061F54;
    case 0x8061F56u: goto L_8061F56;
    case 0x8061F58u: goto L_8061F58;
    case 0x8061F5Au: goto L_8061F5A;
    case 0x8061F5Cu: goto L_8061F5C;
    case 0x8061F5Eu: goto L_8061F5E;
    case 0x8061F60u: goto L_8061F60;
    case 0x8061F62u: goto L_8061F62;
    case 0x8061F64u: goto L_8061F64;
    case 0x8061F66u: goto L_8061F66;
    case 0x8061F68u: goto L_8061F68;
    case 0x8061F6Au: goto L_8061F6A;
    case 0x8061F6Cu: goto L_8061F6C;
    case 0x8061F6Eu: goto L_8061F6E;
    default: goto bad;
    }
L_8061E40: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8061E42: cyc -= 2; r14 = 0x8061E46u;
L_8061E44: cyc -= 2; { u32 t = r14 + 366; r14 = 0x8061E47u; pc = t & ~1u; goto out; }
L_8061E46: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061E48: cyc -= 2; r9 = r0;
L_8061E4A: cyc -= 2; r0 = ldr32(r4 + 0);
L_8061E4C: cyc -= 2; CMP(r5, r0);
L_8061E4E: cyc -= 2; if (!fz) goto L_8061E56;
L_8061E50: cyc -= 2; r0 = ldr32(r4 + 4);
L_8061E52: cyc -= 2; CMP(r6, r0);
L_8061E54: cyc -= 2; if (fz) goto L_8061E98;
L_8061E56: cyc -= 2; r4 = ldr32(r7 + 100);
L_8061E58: cyc -= 2; ADDS(r4, r4, 0x90u);
L_8061E5A: cyc -= 2; r1 = 0x69u; NZ(r1);
L_8061E5C: cyc -= 2; ADDS(r1, r1, r7);
L_8061E5E: cyc -= 2; r8_ = r1;
L_8061E60: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8061E62: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8061E64: cyc -= 2; r2 = 0x58u; NZ(r2);
L_8061E66: cyc -= 2; ADDS(r2, r2, r7);
L_8061E68: cyc -= 2; r12 = r2;
L_8061E6A: cyc -= 2; r2 = 0x12u; NZ(r2);
L_8061E6C: cyc -= 2; r0 = ldr32(r4 + 0);
L_8061E6E: cyc -= 2; r1 = ldr32(r4 + 4);
L_8061E70: cyc -= 2; w32(r4 + 8, r0);
L_8061E72: cyc -= 2; w32(r4 + 12, r1);
L_8061E74: cyc -= 2; SUBS(r4, r4, 0x8u);
L_8061E76: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8061E78: cyc -= 2; CMP(r2, 0x0u);
L_8061E7A: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8061E6Cu; goto out; } goto L_8061E6C; }
L_8061E7C: cyc -= 2; r4 = ldr32(r7 + 100);
L_8061E7E: cyc -= 2; w32(r4 + 0, r5);
L_8061E80: cyc -= 2; w32(r4 + 4, r6);
L_8061E82: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8061E84: cyc -= 2; r9 = r0;
L_8061E86: cyc -= 2; r2 = r8_;
L_8061E88: cyc -= 2; r1 = rd8(r2 + 0);
L_8061E8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061E8C: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8061E8E: cyc -= 2; CMP(r0, 0x0u);
L_8061E90: cyc -= 2; if (fz || fn != fv) goto L_8061F0C;
L_8061E92: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8061E94: cyc -= 2; w8(r2 + 0, r0);
L_8061E96: cyc -= 2; goto L_8061F0C;
L_8061E98: cyc -= 2; ADDS(r4, r4, 0x98u);
L_8061E9A: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8061E9C: cyc -= 2; r0 = ldrsh(r4 + r3);
L_8061E9E: cyc -= 2; CMP(r0, 0x0u);
L_8061EA0: cyc -= 2; if (fn == fv) goto L_8061ECA;
L_8061EA2: cyc -= 2; r4 = ldr32(r7 + 100);
L_8061EA4: cyc -= 2; ADDS(r4, r4, 0x90u);
L_8061EA6: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8061EA8: cyc -= 2; ADDS(r0, r0, r7);
L_8061EAA: cyc -= 2; r8_ = r0;
L_8061EAC: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8061EAE: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8061EB0: cyc -= 2; r1 = 0x58u; NZ(r1);
L_8061EB2: cyc -= 2; ADDS(r1, r1, r7);
L_8061EB4: cyc -= 2; r12 = r1;
L_8061EB6: cyc -= 2; r2 = 0x12u; NZ(r2);
L_8061EB8: cyc -= 2; r0 = ldr32(r4 + 0);
L_8061EBA: cyc -= 2; r1 = ldr32(r4 + 4);
L_8061EBC: cyc -= 2; w32(r4 + 8, r0);
L_8061EBE: cyc -= 2; w32(r4 + 12, r1);
L_8061EC0: cyc -= 2; SUBS(r4, r4, 0x8u);
L_8061EC2: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8061EC4: cyc -= 2; CMP(r2, 0x0u);
L_8061EC6: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8061EB8u; goto out; } goto L_8061EB8; }
L_8061EC8: cyc -= 2; goto L_8061F08;
L_8061ECA: cyc -= 2; r1 = 0x3001160u;
L_8061ECC: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8061ECE: cyc -= 2; r0 = ldrsh(r1 + r3);
L_8061ED0: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8061ED2: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8061ED4: cyc -= 2; r2 = ldr16(r4 + 0);
L_8061ED6: cyc -= 2; r3 = ldr16(r4 + 2);
L_8061ED8: cyc -= 2; r14 = 0x8003EDCu;
L_8061EDA: cyc -= 2; { u32 t = r14 + 932; r14 = 0x8061EDDu; pc = t & ~1u; goto out; }
L_8061EDC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8061EDE: cyc -= 2; r3 = 0x69u; NZ(r3);
L_8061EE0: cyc -= 2; ADDS(r3, r3, r7);
L_8061EE2: cyc -= 2; r8_ = r3;
L_8061EE4: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8061EE6: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8061EE8: cyc -= 2; r1 = 0x58u; NZ(r1);
L_8061EEA: cyc -= 2; ADDS(r1, r1, r7);
L_8061EEC: cyc -= 2; r12 = r1;
L_8061EEE: cyc -= 2; CMP(r0, 0x18u);
L_8061EF0: cyc -= 2; if (fz || fn != fv) goto L_8061F0C;
L_8061EF2: cyc -= 2; r4 = ldr32(r7 + 100);
L_8061EF4: cyc -= 2; ADDS(r4, r4, 0x90u);
L_8061EF6: cyc -= 2; r2 = 0x12u; NZ(r2);
L_8061EF8: cyc -= 2; r0 = ldr32(r4 + 0);
L_8061EFA: cyc -= 2; r1 = ldr32(r4 + 4);
L_8061EFC: cyc -= 2; w32(r4 + 8, r0);
L_8061EFE: cyc -= 2; w32(r4 + 12, r1);
L_8061F00: cyc -= 2; SUBS(r4, r4, 0x8u);
L_8061F02: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8061F04: cyc -= 2; CMP(r2, 0x0u);
L_8061F06: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8061EF8u; goto out; } goto L_8061EF8; }
L_8061F08: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8061F0A: cyc -= 2; r9 = r2;
L_8061F0C: cyc -= 2; r4 = ldr32(r7 + 100);
L_8061F0E: cyc -= 2; ADDS(r4, r4, 0x98u);
L_8061F10: cyc -= 2; r0 = ldr16(r4 + 0);
L_8061F12: cyc -= 2; w16(r7 + 46, r0);
L_8061F14: cyc -= 2; r0 = ldr16(r4 + 2);
L_8061F16: cyc -= 2; w16(r7 + 50, r0);
L_8061F18: cyc -= 2; r0 = ldr16(r4 + 4);
L_8061F1A: cyc -= 2; w16(r7 + 54, r0);
L_8061F1C: cyc -= 2; r0 = rd8(r4 + 7);
L_8061F1E: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_8061F20: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
L_8061F22: cyc -= 2; w8(r7 + 20, r0);
L_8061F24: cyc -= 2; r0 = rd8(r4 + 7);
L_8061F26: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8061F28: cyc -= 2; w8(r3 + 0, r0);
L_8061F2A: cyc -= 2; r1 = r8_;
L_8061F2C: cyc -= 2; r2 = rd8(r1 + 0);
L_8061F2E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061F30: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8061F32: cyc -= 2; CMP(r0, 0x0u);
L_8061F34: cyc -= 2; if (fz || fn != fv) goto L_8061F3A;
L_8061F36: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8061F38: cyc -= 2; w8(r1 + 0, r0);
L_8061F3A: cyc -= 2; r2 = r9;
L_8061F3C: cyc -= 2; r0 = rd8(r7 + 20);
L_8061F3E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8061F40: cyc -= 2; r9 = r9 + r0;
L_8061F42: cyc -= 2; r0 = rd8(r7 + 10);
L_8061F44: cyc -= 2; CMP(r0, 0x6u);
L_8061F46: cyc -= 2; if (!fz) goto L_8061F4C;
L_8061F48: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8061F4A: cyc -= 2; r9 = r9 + r3;
L_8061F4C: cyc -= 2; r0 = r12;
L_8061F4E: cyc -= 2; r0 = rd8(r0 + 0);
L_8061F50: cyc -= 2; CMP(r9, r0);
L_8061F52: cyc -= 2; if (fz) { pc = 0x8061F74u; goto out; }
L_8061F54: cyc -= 2; CMP(r2, 0x0u);
L_8061F56: cyc -= 2; if (!fz) goto L_8061F60;
L_8061F58: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061F5A: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8061F5C: cyc -= 2; CMP(r0, 0x0u);
L_8061F5E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8061F74u; goto out; }
L_8061F60: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8061F62: cyc -= 2; r1 = r9;
L_8061F64: cyc -= 2; r14 = 0x8003F68u;
L_8061F66: cyc -= 2; { u32 t = r14 + 988; r14 = 0x8061F69u; pc = t & ~1u; goto out; }
L_8061F68: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8061F6A: cyc -= 2; r1 = r8_;
L_8061F6C: cyc -= 2; w8(r1 + 0, r0);
L_8061F6E: cyc -= 2; { pc = 0x8061F7Au; goto out; }
    pc = 0x8061F70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4774(void)
{
    REGS();
    switch (pc) {
    case 0x8061F74u: goto L_8061F74;
    case 0x8061F76u: goto L_8061F76;
    case 0x8061F78u: goto L_8061F78;
    case 0x8061F7Au: goto L_8061F7A;
    case 0x8061F7Cu: goto L_8061F7C;
    case 0x8061F7Eu: goto L_8061F7E;
    case 0x8061F80u: goto L_8061F80;
    case 0x8061F82u: goto L_8061F82;
    case 0x8061F84u: goto L_8061F84;
    case 0x8061F86u: goto L_8061F86;
    case 0x8061F88u: goto L_8061F88;
    case 0x8061F8Au: goto L_8061F8A;
    case 0x8061F8Cu: goto L_8061F8C;
    case 0x8061F8Eu: goto L_8061F8E;
    case 0x8061F90u: goto L_8061F90;
    case 0x8061F92u: goto L_8061F92;
    case 0x8061F94u: goto L_8061F94;
    case 0x8061F96u: goto L_8061F96;
    case 0x8061F98u: goto L_8061F98;
    case 0x8061F9Au: goto L_8061F9A;
    case 0x8061F9Cu: goto L_8061F9C;
    case 0x8061F9Eu: goto L_8061F9E;
    case 0x8061FA0u: goto L_8061FA0;
    case 0x8061FA2u: goto L_8061FA2;
    case 0x8061FA4u: goto L_8061FA4;
    case 0x8061FA6u: goto L_8061FA6;
    case 0x8061FA8u: goto L_8061FA8;
    case 0x8061FAAu: goto L_8061FAA;
    case 0x8061FACu: goto L_8061FAC;
    case 0x8061FAEu: goto L_8061FAE;
    case 0x8061FB0u: goto L_8061FB0;
    default: goto bad;
    }
L_8061F74: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8061F76: cyc -= 2; r14 = 0x8003F7Au;
L_8061F78: cyc -= 2; { u32 t = r14 + 982; r14 = 0x8061F7Bu; pc = t & ~1u; goto out; }
L_8061F7A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8061F7C: cyc -= 2; r14 = 0x8003F80u;
L_8061F7E: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8061F81u; pc = t & ~1u; goto out; }
L_8061F80: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8061F82: cyc -= 2; r8_ = r3;
L_8061F84: cyc -= 2; r9 = r4;
L_8061F86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061F88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8061F8A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8061F8C: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8061F8E: cyc -= 2; r14 = 0x801CF92u;
L_8061F90: cyc -= 2; { u32 t = r14 + 2438; r14 = 0x8061F93u; pc = t & ~1u; goto out; }
L_8061F92: cyc -= 2; w32(r5 + 100, r0);
L_8061F94: cyc -= 2; CMP(r0, 0x0u);
L_8061F96: cyc -= 2; if (fz) goto L_8061FB0;
L_8061F98: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061F9A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8061F9C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8061F9E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8061FA0: cyc -= 2; w8(r0 + 0, r1);
L_8061FA2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061FA4: cyc -= 2; r14 = 0x8077FA8u;
L_8061FA6: cyc -= 2; { u32 t = r14 + 868; r14 = 0x8061FA9u; pc = t & ~1u; goto out; }
L_8061FA8: cyc -= 2; w32(r5 + 72, r4);
L_8061FAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061FAC: cyc -= 2; r14 = 0x8061FB0u;
L_8061FAE: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8061FB1u; pc = t & ~1u; goto out; }
L_8061FB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4775(void)
{
    REGS();
    switch (pc) {
    case 0x8061FB4u: goto L_8061FB4;
    case 0x8061FB6u: goto L_8061FB6;
    case 0x8061FB8u: goto L_8061FB8;
    case 0x8061FBAu: goto L_8061FBA;
    case 0x8061FBCu: goto L_8061FBC;
    case 0x8061FBEu: goto L_8061FBE;
    case 0x8061FC0u: goto L_8061FC0;
    case 0x8061FC2u: goto L_8061FC2;
    case 0x8061FC4u: goto L_8061FC4;
    case 0x8061FC6u: goto L_8061FC6;
    case 0x8061FC8u: goto L_8061FC8;
    case 0x8061FCAu: goto L_8061FCA;
    case 0x8061FCCu: goto L_8061FCC;
    case 0x8061FCEu: goto L_8061FCE;
    case 0x8061FD0u: goto L_8061FD0;
    case 0x8061FD2u: goto L_8061FD2;
    case 0x8061FD4u: goto L_8061FD4;
    case 0x8061FD6u: goto L_8061FD6;
    case 0x8061FD8u: goto L_8061FD8;
    case 0x8061FDAu: goto L_8061FDA;
    case 0x8061FDCu: goto L_8061FDC;
    case 0x8061FDEu: goto L_8061FDE;
    case 0x8061FE0u: goto L_8061FE0;
    case 0x8061FE2u: goto L_8061FE2;
    case 0x8061FE4u: goto L_8061FE4;
    case 0x8061FE6u: goto L_8061FE6;
    case 0x8061FE8u: goto L_8061FE8;
    case 0x8061FEAu: goto L_8061FEA;
    case 0x8061FECu: goto L_8061FEC;
    case 0x8061FEEu: goto L_8061FEE;
    case 0x8061FF0u: goto L_8061FF0;
    case 0x8061FF2u: goto L_8061FF2;
    case 0x8061FF4u: goto L_8061FF4;
    case 0x8061FF6u: goto L_8061FF6;
    case 0x8061FF8u: goto L_8061FF8;
    case 0x8061FFAu: goto L_8061FFA;
    case 0x8061FFCu: goto L_8061FFC;
    case 0x8061FFEu: goto L_8061FFE;
    case 0x8062000u: goto L_8062000;
    case 0x8062002u: goto L_8062002;
    case 0x8062004u: goto L_8062004;
    case 0x8062006u: goto L_8062006;
    case 0x8062008u: goto L_8062008;
    case 0x806200Au: goto L_806200A;
    case 0x806200Cu: goto L_806200C;
    case 0x806200Eu: goto L_806200E;
    case 0x8062010u: goto L_8062010;
    case 0x8062012u: goto L_8062012;
    case 0x8062014u: goto L_8062014;
    case 0x8062016u: goto L_8062016;
    case 0x8062018u: goto L_8062018;
    case 0x806201Au: goto L_806201A;
    case 0x806201Cu: goto L_806201C;
    case 0x806201Eu: goto L_806201E;
    case 0x8062020u: goto L_8062020;
    case 0x8062022u: goto L_8062022;
    case 0x8062024u: goto L_8062024;
    case 0x8062026u: goto L_8062026;
    case 0x8062028u: goto L_8062028;
    case 0x806202Au: goto L_806202A;
    case 0x806202Cu: goto L_806202C;
    case 0x806202Eu: goto L_806202E;
    case 0x8062030u: goto L_8062030;
    case 0x8062032u: goto L_8062032;
    case 0x8062034u: goto L_8062034;
    case 0x8062036u: goto L_8062036;
    case 0x8062038u: goto L_8062038;
    case 0x806203Au: goto L_806203A;
    case 0x806203Cu: goto L_806203C;
    case 0x806203Eu: goto L_806203E;
    case 0x8062040u: goto L_8062040;
    case 0x8062042u: goto L_8062042;
    case 0x8062044u: goto L_8062044;
    case 0x8062046u: goto L_8062046;
    case 0x8062048u: goto L_8062048;
    case 0x806204Au: goto L_806204A;
    case 0x806204Cu: goto L_806204C;
    case 0x806204Eu: goto L_806204E;
    case 0x8062050u: goto L_8062050;
    case 0x8062052u: goto L_8062052;
    case 0x8062054u: goto L_8062054;
    case 0x8062056u: goto L_8062056;
    case 0x8062058u: goto L_8062058;
    case 0x806205Au: goto L_806205A;
    case 0x806205Cu: goto L_806205C;
    case 0x806205Eu: goto L_806205E;
    case 0x8062060u: goto L_8062060;
    case 0x8062062u: goto L_8062062;
    case 0x8062064u: goto L_8062064;
    case 0x8062066u: goto L_8062066;
    case 0x8062068u: goto L_8062068;
    case 0x806206Au: goto L_806206A;
    case 0x806206Cu: goto L_806206C;
    case 0x806206Eu: goto L_806206E;
    case 0x8062070u: goto L_8062070;
    case 0x8062072u: goto L_8062072;
    case 0x8062074u: goto L_8062074;
    case 0x8062076u: goto L_8062076;
    case 0x8062078u: goto L_8062078;
    case 0x806207Au: goto L_806207A;
    case 0x806207Cu: goto L_806207C;
    case 0x806207Eu: goto L_806207E;
    case 0x8062080u: goto L_8062080;
    case 0x8062082u: goto L_8062082;
    case 0x8062084u: goto L_8062084;
    case 0x8062086u: goto L_8062086;
    case 0x8062088u: goto L_8062088;
    case 0x806208Au: goto L_806208A;
    case 0x806208Cu: goto L_806208C;
    case 0x806208Eu: goto L_806208E;
    case 0x8062090u: goto L_8062090;
    case 0x8062092u: goto L_8062092;
    case 0x8062094u: goto L_8062094;
    case 0x8062096u: goto L_8062096;
    case 0x8062098u: goto L_8062098;
    case 0x806209Au: goto L_806209A;
    case 0x806209Cu: goto L_806209C;
    case 0x806209Eu: goto L_806209E;
    default: goto bad;
    }
L_8061FB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8061FB6: cyc -= 2; r7 = r10;
L_8061FB8: cyc -= 2; r6 = r9;
L_8061FBA: cyc -= 2; r5 = r8_;
L_8061FBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8061FBE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8061FC0: cyc -= 2; r4 = 0x3001160u;
L_8061FC2: cyc -= 2; r1 = ldr16(r4 + 46);
L_8061FC4: cyc -= 2; r3 = 0xFFFF0000u;
L_8061FC6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8061FC8: cyc -= 2; r0 &= r5; NZ(r0);
L_8061FCA: cyc -= 2; r0 |= r1; NZ(r0);
L_8061FCC: cyc -= 2; r1 = ldr16(r4 + 50);
L_8061FCE: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8061FD0: cyc -= 2; r2 = 0xFFFFu;
L_8061FD2: cyc -= 2; r0 &= r2; NZ(r0);
L_8061FD4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8061FD6: cyc -= 2; r5 |= r1; NZ(r5);
L_8061FD8: cyc -= 2; r0 = ldr16(r4 + 54);
L_8061FDA: cyc -= 2; r3 &= r6; NZ(r3);
L_8061FDC: cyc -= 2; r3 |= r0; NZ(r3);
L_8061FDE: cyc -= 2; r0 = 0x3003F80u;
L_8061FE0: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8061FE2: cyc -= 2; r0 = rd8(r0 + 0);
L_8061FE4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8061FE6: cyc -= 2; r2 = 0xFF00FFFFu;
L_8061FE8: cyc -= 2; r2 &= r3; NZ(r2);
L_8061FEA: cyc -= 2; r2 |= r0; NZ(r2);
L_8061FEC: cyc -= 2; r1 = rd8(r4 + 20);
L_8061FEE: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8061FF0: cyc -= 2; r1 &= r0; NZ(r1);
L_8061FF2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8061FF4: cyc -= 2; r0 = 0xC0FFFFFFu;
L_8061FF6: cyc -= 2; r0 &= r2; NZ(r0);
L_8061FF8: cyc -= 2; r0 |= r1; NZ(r0);
L_8061FFA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8061FFC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8061FFE: cyc -= 2; r1 = rd8(r1 + 0);
L_8062000: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8062002: cyc -= 2; r2 = 0x3FFFFFFFu;
L_8062004: cyc -= 2; r0 &= r2; NZ(r0);
L_8062006: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8062008: cyc -= 2; r6 |= r1; NZ(r6);
L_806200A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_806200C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_806200E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8062010: cyc -= 2; r0 = ldrsh(r7 + r2);
L_8062012: cyc -= 2; SUBS(r1, r1, r0);
L_8062014: cyc -= 2; r10 = r1;
L_8062016: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8062018: cyc -= 2; r1 = ldrsh(r4 + r0);
L_806201A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_806201C: cyc -= 2; r0 = ldrsh(r7 + r2);
L_806201E: cyc -= 2; SUBS(r1, r1, r0);
L_8062020: cyc -= 2; r8_ = r1;
L_8062022: cyc -= 2; r1 = r10;
L_8062024: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8062026: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8062028: cyc -= 2; r1 = 0x14u; NZ(r1);
L_806202A: cyc -= 2; r14 = 0x806F02Eu;
L_806202C: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x806202Fu; pc = t & ~1u; goto out; }
L_806202E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8062030: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8062032: cyc -= 2; r10 = r0;
L_8062034: cyc -= 2; r2 = r8_;
L_8062036: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8062038: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806203A: cyc -= 2; r1 = 0x14u; NZ(r1);
L_806203C: cyc -= 2; r14 = 0x806F040u;
L_806203E: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8062041u; pc = t & ~1u; goto out; }
L_8062040: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8062042: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8062044: cyc -= 2; r8_ = r0;
L_8062046: cyc -= 2; r3 = ldr32(r7 + 100);
L_8062048: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806204A: cyc -= 2; r9 = r0;
L_806204C: cyc -= 2; r12 = r0;
L_806204E: cyc -= 2; r4 = 0x13u; NZ(r4);
L_8062050: cyc -= 2; r1 = r12;
L_8062052: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8062054: cyc -= 2; SUBS(r0, r5, r0);
L_8062056: cyc -= 2; w16(r3 + 0, r0);
L_8062058: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_806205A: cyc -= 2; r2 = r9;
L_806205C: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = (u32)((s32)v >> 8); NZ(r1); }
L_806205E: cyc -= 2; SUBS(r0, r0, r1);
L_8062060: cyc -= 2; w16(r3 + 2, r0);
L_8062062: cyc -= 2; w16(r3 + 4, r6);
L_8062064: cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8062066: cyc -= 2; w8(r3 + 6, r0);
L_8062068: cyc -= 2; r0 = rd8(r7 + 20);
L_806206A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806206C: cyc -= 2; r1 &= r0; NZ(r1);
L_806206E: cyc -= 2; r2 = rd8(r3 + 7);
L_8062070: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8062072: cyc -= 2; SUBS(r0, 0u, r0);
L_8062074: cyc -= 2; r0 &= r2; NZ(r0);
L_8062076: cyc -= 2; r0 |= r1; NZ(r0);
L_8062078: cyc -= 2; w8(r3 + 7, r0);
L_806207A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_806207C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_806207E: cyc -= 2; r1 = rd8(r1 + 0);
L_8062080: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8062082: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8062084: cyc -= 2; r0 &= r2; NZ(r0);
L_8062086: cyc -= 2; r0 |= r1; NZ(r0);
L_8062088: cyc -= 2; w8(r3 + 7, r0);
L_806208A: cyc -= 2; ADDS(r3, r3, 0x8u);
L_806208C: cyc -= 2; r9 = r9 + r8_;
L_806208E: cyc -= 2; r12 = r12 + r10;
L_8062090: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8062092: cyc -= 2; CMP(r4, 0x0u);
L_8062094: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8062050u; goto out; } goto L_8062050; }
L_8062096: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8062098: cyc -= 2; r8_ = r3;
L_806209A: cyc -= 2; r9 = r4;
L_806209C: cyc -= 2; r10 = r5;
L_806209E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80620A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4776(void)
{
    REGS();
    switch (pc) {
    case 0x80620BCu: goto L_80620BC;
    case 0x80620BEu: goto L_80620BE;
    case 0x80620C0u: goto L_80620C0;
    case 0x80620C2u: goto L_80620C2;
    case 0x80620C4u: goto L_80620C4;
    case 0x80620C6u: goto L_80620C6;
    case 0x80620C8u: goto L_80620C8;
    case 0x80620CAu: goto L_80620CA;
    case 0x80620CCu: goto L_80620CC;
    case 0x80620CEu: goto L_80620CE;
    case 0x80620D0u: goto L_80620D0;
    case 0x80620D2u: goto L_80620D2;
    case 0x80620D4u: goto L_80620D4;
    case 0x80620D6u: goto L_80620D6;
    case 0x80620D8u: goto L_80620D8;
    case 0x80620DAu: goto L_80620DA;
    case 0x80620DCu: goto L_80620DC;
    default: goto bad;
    }
L_80620BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80620BE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80620C0: cyc -= 2; r4 = rd8(r5 + 11);
L_80620C2: cyc -= 2; r14 = 0x80000C6u;
L_80620C4: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80620C7u; pc = t & ~1u; goto out; }
L_80620C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80620C8: cyc -= 2; r1 &= r0; NZ(r1);
L_80620CA: cyc -= 2; r0 = 0x810B53Cu;
L_80620CC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80620CE: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_80620D0: cyc -= 2; ADDS(r1, r1, r4);
L_80620D2: cyc -= 2; ADDS(r1, r1, r0);
L_80620D4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80620D6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80620D8: cyc -= 2; r14 = 0x80550DCu;
L_80620DA: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80620DDu; pc = t & ~1u; goto out; }
L_80620DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80620DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4777(void)
{
    REGS();
    switch (pc) {
    case 0x80620E4u: goto L_80620E4;
    case 0x80620E6u: goto L_80620E6;
    case 0x80620E8u: goto L_80620E8;
    case 0x80620EAu: goto L_80620EA;
    case 0x80620ECu: goto L_80620EC;
    case 0x80620EEu: goto L_80620EE;
    case 0x80620F0u: goto L_80620F0;
    case 0x80620F2u: goto L_80620F2;
    case 0x80620F4u: goto L_80620F4;
    case 0x80620F6u: goto L_80620F6;
    case 0x80620F8u: goto L_80620F8;
    default: goto bad;
    }
L_80620E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80620E6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80620E8: cyc -= 2; r3 = 0x2002A40u;
L_80620EA: cyc -= 2; r0 = rd8(r3 + 8);
L_80620EC: cyc -= 2; CMP(r0, 0x0u);
L_80620EE: cyc -= 2; if (!fz) { pc = 0x8062100u; goto out; }
L_80620F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80620F2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80620F4: cyc -= 2; r14 = 0x80550F8u;
L_80620F6: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x80620F9u; pc = t & ~1u; goto out; }
L_80620F8: cyc -= 2; { pc = 0x8062118u; goto out; }
    pc = 0x80620FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4778(void)
{
    REGS();
    switch (pc) {
    case 0x8062100u: goto L_8062100;
    case 0x8062102u: goto L_8062102;
    case 0x8062104u: goto L_8062104;
    case 0x8062106u: goto L_8062106;
    case 0x8062108u: goto L_8062108;
    case 0x806210Au: goto L_806210A;
    case 0x806210Cu: goto L_806210C;
    case 0x806210Eu: goto L_806210E;
    case 0x8062110u: goto L_8062110;
    case 0x8062112u: goto L_8062112;
    case 0x8062114u: goto L_8062114;
    case 0x8062116u: goto L_8062116;
    case 0x8062118u: goto L_8062118;
    default: goto bad;
    }
L_8062100: cyc -= 2; r0 = rd8(r2 + 10);
L_8062102: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8062104: cyc -= 2; ADDS(r1, r1, r0);
L_8062106: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8062108: cyc -= 2; r0 = 0x810B564u;
L_806210A: cyc -= 2; ADDS(r1, r1, r0);
L_806210C: cyc -= 2; r0 = rd8(r3 + 8);
L_806210E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8062110: cyc -= 2; ADDS(r1, r1, r0);
L_8062112: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062114: cyc -= 2; r14 = 0x806E118u;
L_8062116: cyc -= 2; { u32 t = r14 + 2772; r14 = 0x8062119u; pc = t & ~1u; goto out; }
L_8062118: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806211Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4779(void)
{
    REGS();
    switch (pc) {
    case 0x8062120u: goto L_8062120;
    case 0x8062122u: goto L_8062122;
    case 0x8062124u: goto L_8062124;
    case 0x8062126u: goto L_8062126;
    case 0x8062128u: goto L_8062128;
    case 0x806212Au: goto L_806212A;
    case 0x806212Cu: goto L_806212C;
    case 0x806212Eu: goto L_806212E;
    case 0x8062130u: goto L_8062130;
    default: goto bad;
    }
L_8062120: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062122: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062124: cyc -= 2; r14 = 0x8000128u;
L_8062126: cyc -= 2; { u32 t = r14 + 3440; r14 = 0x8062129u; pc = t & ~1u; goto out; }
L_8062128: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_806212A: cyc -= 2; r0 &= r1; NZ(r0);
L_806212C: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_806212E: cyc -= 2; w16(r4 + 36, r0);
L_8062130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4780(void)
{
    REGS();
    switch (pc) {
    case 0x8062134u: goto L_8062134;
    case 0x8062136u: goto L_8062136;
    case 0x8062138u: goto L_8062138;
    case 0x806213Au: goto L_806213A;
    case 0x806213Cu: goto L_806213C;
    case 0x806213Eu: goto L_806213E;
    case 0x8062140u: goto L_8062140;
    case 0x8062142u: goto L_8062142;
    case 0x8062144u: goto L_8062144;
    default: goto bad;
    }
L_8062134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062136: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062138: cyc -= 2; r14 = 0x800013Cu;
L_806213A: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x806213Du; pc = t & ~1u; goto out; }
L_806213C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_806213E: cyc -= 2; r0 &= r1; NZ(r0);
L_8062140: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8062142: cyc -= 2; w8(r4 + 14, r0);
L_8062144: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4781(void)
{
    REGS();
    switch (pc) {
    case 0x8062148u: goto L_8062148;
    case 0x806214Au: goto L_806214A;
    case 0x806214Cu: goto L_806214C;
    case 0x806214Eu: goto L_806214E;
    case 0x8062150u: goto L_8062150;
    case 0x8062152u: goto L_8062152;
    case 0x8062154u: goto L_8062154;
    case 0x8062156u: goto L_8062156;
    case 0x8062158u: goto L_8062158;
    case 0x806215Au: goto L_806215A;
    case 0x806215Cu: goto L_806215C;
    case 0x806215Eu: goto L_806215E;
    case 0x8062160u: goto L_8062160;
    case 0x8062162u: goto L_8062162;
    case 0x8062164u: goto L_8062164;
    default: goto bad;
    }
L_8062148: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806214A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806214C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806214E: cyc -= 2; w32(r1 + 20, r0);
L_8062150: cyc -= 2; r0 = rd8(r2 + 14);
L_8062152: cyc -= 2; CMP(r0, 0x0u);
L_8062154: cyc -= 2; if (fz) goto L_8062164;
L_8062156: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8062158: cyc -= 2; w8(r2 + 14, r0);
L_806215A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806215C: cyc -= 2; CMP(r0, 0x0u);
L_806215E: cyc -= 2; if (!fz) goto L_8062164;
L_8062160: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062162: cyc -= 2; w32(r1 + 20, r0);
L_8062164: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062166u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4782(void)
{
    REGS();
    switch (pc) {
    case 0x8062168u: goto L_8062168;
    case 0x806216Au: goto L_806216A;
    case 0x806216Cu: goto L_806216C;
    case 0x806216Eu: goto L_806216E;
    case 0x8062170u: goto L_8062170;
    case 0x8062172u: goto L_8062172;
    case 0x8062174u: goto L_8062174;
    case 0x8062176u: goto L_8062176;
    case 0x8062178u: goto L_8062178;
    case 0x806217Au: goto L_806217A;
    case 0x806217Cu: goto L_806217C;
    case 0x806217Eu: goto L_806217E;
    case 0x8062180u: goto L_8062180;
    case 0x8062182u: goto L_8062182;
    case 0x8062184u: goto L_8062184;
    case 0x8062186u: goto L_8062186;
    case 0x8062188u: goto L_8062188;
    case 0x806218Au: goto L_806218A;
    case 0x806218Cu: goto L_806218C;
    case 0x806218Eu: goto L_806218E;
    case 0x8062190u: goto L_8062190;
    case 0x8062192u: goto L_8062192;
    case 0x8062194u: goto L_8062194;
    case 0x8062196u: goto L_8062196;
    case 0x8062198u: goto L_8062198;
    case 0x806219Au: goto L_806219A;
    case 0x806219Cu: goto L_806219C;
    case 0x806219Eu: goto L_806219E;
    case 0x80621A0u: goto L_80621A0;
    case 0x80621A2u: goto L_80621A2;
    case 0x80621A4u: goto L_80621A4;
    case 0x80621A6u: goto L_80621A6;
    case 0x80621A8u: goto L_80621A8;
    case 0x80621AAu: goto L_80621AA;
    case 0x80621ACu: goto L_80621AC;
    case 0x80621AEu: goto L_80621AE;
    case 0x80621B0u: goto L_80621B0;
    case 0x80621B2u: goto L_80621B2;
    case 0x80621B4u: goto L_80621B4;
    case 0x80621B6u: goto L_80621B6;
    case 0x80621B8u: goto L_80621B8;
    case 0x80621BAu: goto L_80621BA;
    case 0x80621BCu: goto L_80621BC;
    case 0x80621BEu: goto L_80621BE;
    case 0x80621C0u: goto L_80621C0;
    case 0x80621C2u: goto L_80621C2;
    case 0x80621C4u: goto L_80621C4;
    case 0x80621C6u: goto L_80621C6;
    case 0x80621C8u: goto L_80621C8;
    case 0x80621CAu: goto L_80621CA;
    case 0x80621CCu: goto L_80621CC;
    case 0x80621CEu: goto L_80621CE;
    case 0x80621D0u: goto L_80621D0;
    case 0x80621D2u: goto L_80621D2;
    case 0x80621D4u: goto L_80621D4;
    case 0x80621D6u: goto L_80621D6;
    case 0x80621D8u: goto L_80621D8;
    case 0x80621DAu: goto L_80621DA;
    case 0x80621DCu: goto L_80621DC;
    case 0x80621DEu: goto L_80621DE;
    case 0x80621E0u: goto L_80621E0;
    case 0x80621E2u: goto L_80621E2;
    case 0x80621E4u: goto L_80621E4;
    case 0x80621E6u: goto L_80621E6;
    case 0x80621E8u: goto L_80621E8;
    case 0x80621EAu: goto L_80621EA;
    case 0x80621ECu: goto L_80621EC;
    case 0x80621EEu: goto L_80621EE;
    case 0x80621F0u: goto L_80621F0;
    case 0x80621F2u: goto L_80621F2;
    case 0x80621F4u: goto L_80621F4;
    case 0x80621F6u: goto L_80621F6;
    case 0x80621F8u: goto L_80621F8;
    case 0x80621FAu: goto L_80621FA;
    case 0x80621FCu: goto L_80621FC;
    case 0x80621FEu: goto L_80621FE;
    default: goto bad;
    }
L_8062168: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806216A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806216C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_806216E: cyc -= 2; r0 = rd8(r4 + 24);
L_8062170: cyc -= 2; CMP(r0, 0x0u);
L_8062172: cyc -= 2; if (!fz) goto L_8062196;
L_8062174: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8062176: cyc -= 2; w8(r4 + 24, r0);
L_8062178: cyc -= 2; r0 = 0xAu; NZ(r0);
L_806217A: cyc -= 2; w8(r4 + 25, r0);
L_806217C: cyc -= 2; r0 = ldr32(r4 + 8);
L_806217E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8062180: cyc -= 2; r0 |= r1; NZ(r0);
L_8062182: cyc -= 2; w32(r4 + 8, r0);
L_8062184: cyc -= 2; r2 = ldr16(r4 + 4);
L_8062186: cyc -= 2; r1 = 0x3000BF0u;
L_8062188: cyc -= 2; r0 = ldr16(r4 + 6);
L_806218A: cyc -= 2; r3 = ldr16(r1 + 6);
L_806218C: cyc -= 2; ADDS(r0, r0, r3);
L_806218E: cyc -= 2; w16(r4 + 30, r0);
L_8062190: cyc -= 2; r0 = ldr16(r1 + 8);
L_8062192: cyc -= 2; ADDS(r0, r0, r2);
L_8062194: cyc -= 2; w16(r4 + 34, r0);
L_8062196: cyc -= 2; r0 = rd8(r4 + 25);
L_8062198: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806219A: cyc -= 2; w8(r4 + 25, r0);
L_806219C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806219E: cyc -= 2; CMP(r0, 0x0u);
L_80621A0: cyc -= 2; if (!fz) goto L_80621D2;
L_80621A2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80621A4: cyc -= 2; w8(r4 + 25, r0);
L_80621A6: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80621A8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80621AA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80621AC: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80621AE: cyc -= 2; SUBS(r0, r0, r1);
L_80621B0: cyc -= 2; r3 = 0x22u; NZ(r3);
L_80621B2: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80621B4: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80621B6: cyc -= 2; r2 = ldrsh(r5 + r3);
L_80621B8: cyc -= 2; SUBS(r1, r1, r2);
L_80621BA: cyc -= 2; r14 = 0x80041BEu;
L_80621BC: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80621BFu; pc = t & ~1u; goto out; }
L_80621BE: cyc -= 2; w8(r5 + 21, r0);
L_80621C0: cyc -= 2; r14 = 0x80001C4u;
L_80621C2: cyc -= 2; { u32 t = r14 + 3284; r14 = 0x80621C5u; pc = t & ~1u; goto out; }
L_80621C4: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80621C6: cyc -= 2; r14 = 0x80001CAu;
L_80621C8: cyc -= 2; { u32 t = r14 + 3430; r14 = 0x80621CBu; pc = t & ~1u; goto out; }
L_80621CA: cyc -= 2; r1 = rd8(r5 + 21);
L_80621CC: cyc -= 2; ADDS(r1, r1, r0);
L_80621CE: cyc -= 2; SUBS(r1, r1, 0x5u);
L_80621D0: cyc -= 2; w8(r5 + 21, r1);
L_80621D2: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80621D4: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80621D6: cyc -= 2; r2 = rd8(r5 + 21);
L_80621D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80621DA: cyc -= 2; r14 = 0x806E1DEu;
L_80621DC: cyc -= 2; { u32 t = r14 + 3726; r14 = 0x80621DFu; pc = t & ~1u; goto out; }
L_80621DE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80621E0: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80621E2: cyc -= 2; r3 = 0x1Eu; NZ(r3);
L_80621E4: cyc -= 2; r0 = ldrsh(r4 + r3);
L_80621E6: cyc -= 2; SUBS(r1, r1, r0);
L_80621E8: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80621EA: cyc -= 2; r0 = ldr16(r5 + 36);
L_80621EC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80621EE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
L_80621F0: cyc -= 2; ADDS(r1, r1, r0);
L_80621F2: cyc -= 2; r2 = 0x24u; NZ(r2);
L_80621F4: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80621F6: cyc -= 2; CMP(r1, r0);
L_80621F8: cyc -= 2; if (fc && !fz) { pc = 0x8062204u; goto out; }
L_80621FA: cyc -= 2; r0 = ldr16(r4 + 30);
L_80621FC: cyc -= 2; w16(r5 + 46, r0);
L_80621FE: cyc -= 2; { pc = 0x806220Au; goto out; }
    pc = 0x8062200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4783(void)
{
    REGS();
    switch (pc) {
    case 0x8062204u: goto L_8062204;
    case 0x8062206u: goto L_8062206;
    case 0x8062208u: goto L_8062208;
    case 0x806220Au: goto L_806220A;
    default: goto bad;
    }
L_8062204: cyc -= 2; r1 = 0x2033280u;
L_8062206: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8062208: cyc -= 2; w8(r1 + 6, r0);
L_806220A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806220Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4784(void)
{
    REGS();
    switch (pc) {
    case 0x8062210u: goto L_8062210;
    case 0x8062212u: goto L_8062212;
    case 0x8062214u: goto L_8062214;
    case 0x8062216u: goto L_8062216;
    case 0x8062218u: goto L_8062218;
    case 0x806221Au: goto L_806221A;
    case 0x806221Cu: goto L_806221C;
    case 0x806221Eu: goto L_806221E;
    case 0x8062220u: goto L_8062220;
    case 0x8062222u: goto L_8062222;
    case 0x8062224u: goto L_8062224;
    case 0x8062226u: goto L_8062226;
    case 0x8062228u: goto L_8062228;
    case 0x806222Au: goto L_806222A;
    case 0x806222Cu: goto L_806222C;
    case 0x806222Eu: goto L_806222E;
    case 0x8062230u: goto L_8062230;
    case 0x8062232u: goto L_8062232;
    case 0x8062234u: goto L_8062234;
    case 0x8062236u: goto L_8062236;
    case 0x8062238u: goto L_8062238;
    case 0x806223Au: goto L_806223A;
    case 0x806223Cu: goto L_806223C;
    case 0x806223Eu: goto L_806223E;
    case 0x8062240u: goto L_8062240;
    case 0x8062242u: goto L_8062242;
    case 0x8062244u: goto L_8062244;
    case 0x8062246u: goto L_8062246;
    case 0x8062248u: goto L_8062248;
    case 0x806224Au: goto L_806224A;
    case 0x806224Cu: goto L_806224C;
    case 0x806224Eu: goto L_806224E;
    case 0x8062250u: goto L_8062250;
    default: goto bad;
    }
L_8062210: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062212: cyc -= 2; r4 = 0x4072u;
L_8062214: cyc -= 2; r1 = 0x60Bu;
L_8062216: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062218: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806221A: cyc -= 2; r14 = 0x7FFF21Eu;
L_806221C: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x806221Fu; pc = t & ~1u; goto out; }
L_806221E: cyc -= 2; r1 = 0x60Cu;
L_8062220: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062222: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8062224: cyc -= 2; r14 = 0x7FFF228u;
L_8062226: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8062229u; pc = t & ~1u; goto out; }
L_8062228: cyc -= 2; r1 = 0x60Du;
L_806222A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806222C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806222E: cyc -= 2; r14 = 0x7FFF232u;
L_8062230: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x8062233u; pc = t & ~1u; goto out; }
L_8062232: cyc -= 2; r1 = 0x64Bu;
L_8062234: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062236: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8062238: cyc -= 2; r14 = 0x7FFF23Cu;
L_806223A: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x806223Du; pc = t & ~1u; goto out; }
L_806223C: cyc -= 2; r1 = 0x64Cu;
L_806223E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062240: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8062242: cyc -= 2; r14 = 0x7FFF246u;
L_8062244: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8062247u; pc = t & ~1u; goto out; }
L_8062246: cyc -= 2; r1 = 0x64Du;
L_8062248: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806224A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806224C: cyc -= 2; r14 = 0x7FFF250u;
L_806224E: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8062251u; pc = t & ~1u; goto out; }
L_8062250: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4785(void)
{
    REGS();
    switch (pc) {
    case 0x8062270u: goto L_8062270;
    case 0x8062272u: goto L_8062272;
    case 0x8062274u: goto L_8062274;
    case 0x8062276u: goto L_8062276;
    case 0x8062278u: goto L_8062278;
    case 0x806227Au: goto L_806227A;
    case 0x806227Cu: goto L_806227C;
    case 0x806227Eu: goto L_806227E;
    case 0x8062280u: goto L_8062280;
    case 0x8062282u: goto L_8062282;
    case 0x8062284u: goto L_8062284;
    case 0x8062286u: goto L_8062286;
    case 0x8062288u: goto L_8062288;
    case 0x806228Au: goto L_806228A;
    case 0x806228Cu: goto L_806228C;
    case 0x806228Eu: goto L_806228E;
    case 0x8062290u: goto L_8062290;
    case 0x8062292u: goto L_8062292;
    case 0x8062294u: goto L_8062294;
    case 0x8062296u: goto L_8062296;
    case 0x8062298u: goto L_8062298;
    case 0x806229Au: goto L_806229A;
    case 0x806229Cu: goto L_806229C;
    case 0x806229Eu: goto L_806229E;
    case 0x80622A0u: goto L_80622A0;
    case 0x80622A2u: goto L_80622A2;
    default: goto bad;
    }
L_8062270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062272: cyc -= 2; r0 = 0x60Bu;
L_8062274: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062276: cyc -= 2; r14 = 0x807B27Au;
L_8062278: cyc -= 2; { u32 t = r14 + 566; r14 = 0x806227Bu; pc = t & ~1u; goto out; }
L_806227A: cyc -= 2; r0 = 0x60Cu;
L_806227C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806227E: cyc -= 2; r14 = 0x807B282u;
L_8062280: cyc -= 2; { u32 t = r14 + 558; r14 = 0x8062283u; pc = t & ~1u; goto out; }
L_8062282: cyc -= 2; r0 = 0x60Du;
L_8062284: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062286: cyc -= 2; r14 = 0x807B28Au;
L_8062288: cyc -= 2; { u32 t = r14 + 550; r14 = 0x806228Bu; pc = t & ~1u; goto out; }
L_806228A: cyc -= 2; r0 = 0x64Bu;
L_806228C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806228E: cyc -= 2; r14 = 0x807B292u;
L_8062290: cyc -= 2; { u32 t = r14 + 542; r14 = 0x8062293u; pc = t & ~1u; goto out; }
L_8062292: cyc -= 2; r0 = 0x64Cu;
L_8062294: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062296: cyc -= 2; r14 = 0x807B29Au;
L_8062298: cyc -= 2; { u32 t = r14 + 534; r14 = 0x806229Bu; pc = t & ~1u; goto out; }
L_806229A: cyc -= 2; r0 = 0x64Du;
L_806229C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806229E: cyc -= 2; r14 = 0x807B2A2u;
L_80622A0: cyc -= 2; { u32 t = r14 + 526; r14 = 0x80622A3u; pc = t & ~1u; goto out; }
L_80622A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80622A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4786(void)
{
    REGS();
    switch (pc) {
    case 0x80622BCu: goto L_80622BC;
    case 0x80622BEu: goto L_80622BE;
    case 0x80622C0u: goto L_80622C0;
    case 0x80622C2u: goto L_80622C2;
    case 0x80622C4u: goto L_80622C4;
    case 0x80622C6u: goto L_80622C6;
    case 0x80622C8u: goto L_80622C8;
    case 0x80622CAu: goto L_80622CA;
    case 0x80622CCu: goto L_80622CC;
    case 0x80622CEu: goto L_80622CE;
    case 0x80622D0u: goto L_80622D0;
    case 0x80622D2u: goto L_80622D2;
    case 0x80622D4u: goto L_80622D4;
    case 0x80622D6u: goto L_80622D6;
    case 0x80622D8u: goto L_80622D8;
    case 0x80622DAu: goto L_80622DA;
    case 0x80622DCu: goto L_80622DC;
    case 0x80622DEu: goto L_80622DE;
    case 0x80622E0u: goto L_80622E0;
    case 0x80622E2u: goto L_80622E2;
    case 0x80622E4u: goto L_80622E4;
    case 0x80622E6u: goto L_80622E6;
    case 0x80622E8u: goto L_80622E8;
    case 0x80622EAu: goto L_80622EA;
    case 0x80622ECu: goto L_80622EC;
    default: goto bad;
    }
L_80622BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80622BE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80622C0: cyc -= 2; r4 = rd8(r5 + 10);
L_80622C2: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80622C4: cyc -= 2; r12 = r0;
L_80622C6: cyc -= 2; r2 = 0x810B7F4u;
L_80622C8: cyc -= 2; r2 = r2 + r12;
L_80622CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80622CC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80622CE: cyc -= 2; r3 = rd8(r0 + 0);
L_80622D0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80622D2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80622D4: cyc -= 2; r0 &= r3; NZ(r0);
L_80622D6: cyc -= 2; r3 = rd8(r2 + 0);
L_80622D8: cyc -= 2; ADDS(r6, r0, r3);
L_80622DA: cyc -= 2; r0 = rd8(r5 + 30);
L_80622DC: cyc -= 2; r1 &= r0; NZ(r1);
L_80622DE: cyc -= 2; r2 = rd8(r2 + 1);
L_80622E0: cyc -= 2; ADDS(r7, r1, r2);
L_80622E2: cyc -= 2; CMP(r4, 0x8u);
L_80622E4: cyc -= 2; if (fc && !fz) { pc = 0x80623CEu; goto out; }
L_80622E6: cyc -= 2; r0 = 0x80622F8u;
L_80622E8: cyc -= 2; r0 = r0 + r12;
L_80622EA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80622EC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80622EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4787(void)
{
    REGS();
    switch (pc) {
    case 0x806231Cu: goto L_806231C;
    case 0x806231Eu: goto L_806231E;
    case 0x8062320u: goto L_8062320;
    case 0x8062322u: goto L_8062322;
    case 0x8062324u: goto L_8062324;
    case 0x8062326u: goto L_8062326;
    case 0x8062328u: goto L_8062328;
    case 0x806232Au: goto L_806232A;
    case 0x806232Cu: goto L_806232C;
    case 0x806232Eu: goto L_806232E;
    case 0x8062330u: goto L_8062330;
    case 0x8062332u: goto L_8062332;
    case 0x8062334u: goto L_8062334;
    case 0x8062336u: goto L_8062336;
    case 0x8062338u: goto L_8062338;
    case 0x806233Au: goto L_806233A;
    case 0x806233Cu: goto L_806233C;
    case 0x806233Eu: goto L_806233E;
    case 0x8062340u: goto L_8062340;
    case 0x8062342u: goto L_8062342;
    case 0x8062344u: goto L_8062344;
    case 0x8062346u: goto L_8062346;
    case 0x8062348u: goto L_8062348;
    case 0x806234Au: goto L_806234A;
    case 0x806234Cu: goto L_806234C;
    case 0x806234Eu: goto L_806234E;
    case 0x8062350u: goto L_8062350;
    case 0x8062352u: goto L_8062352;
    case 0x8062354u: goto L_8062354;
    case 0x8062356u: goto L_8062356;
    case 0x8062358u: goto L_8062358;
    case 0x806235Au: goto L_806235A;
    case 0x806235Cu: goto L_806235C;
    case 0x806235Eu: goto L_806235E;
    case 0x8062360u: goto L_8062360;
    case 0x8062362u: goto L_8062362;
    case 0x8062364u: goto L_8062364;
    case 0x8062366u: goto L_8062366;
    case 0x8062368u: goto L_8062368;
    case 0x806236Au: goto L_806236A;
    case 0x806236Cu: goto L_806236C;
    case 0x806236Eu: goto L_806236E;
    case 0x8062370u: goto L_8062370;
    case 0x8062372u: goto L_8062372;
    case 0x8062374u: goto L_8062374;
    case 0x8062376u: goto L_8062376;
    case 0x8062378u: goto L_8062378;
    case 0x806237Au: goto L_806237A;
    case 0x806237Cu: goto L_806237C;
    case 0x806237Eu: goto L_806237E;
    case 0x8062380u: goto L_8062380;
    case 0x8062382u: goto L_8062382;
    case 0x8062384u: goto L_8062384;
    case 0x8062386u: goto L_8062386;
    case 0x8062388u: goto L_8062388;
    case 0x806238Au: goto L_806238A;
    case 0x806238Cu: goto L_806238C;
    case 0x806238Eu: goto L_806238E;
    case 0x8062390u: goto L_8062390;
    case 0x8062392u: goto L_8062392;
    case 0x8062394u: goto L_8062394;
    case 0x8062396u: goto L_8062396;
    case 0x8062398u: goto L_8062398;
    case 0x806239Au: goto L_806239A;
    case 0x806239Cu: goto L_806239C;
    case 0x806239Eu: goto L_806239E;
    case 0x80623A0u: goto L_80623A0;
    case 0x80623A2u: goto L_80623A2;
    case 0x80623A4u: goto L_80623A4;
    case 0x80623A6u: goto L_80623A6;
    case 0x80623A8u: goto L_80623A8;
    case 0x80623AAu: goto L_80623AA;
    case 0x80623ACu: goto L_80623AC;
    case 0x80623AEu: goto L_80623AE;
    case 0x80623B0u: goto L_80623B0;
    case 0x80623B2u: goto L_80623B2;
    case 0x80623B4u: goto L_80623B4;
    case 0x80623B6u: goto L_80623B6;
    case 0x80623B8u: goto L_80623B8;
    case 0x80623BAu: goto L_80623BA;
    case 0x80623BCu: goto L_80623BC;
    case 0x80623BEu: goto L_80623BE;
    case 0x80623C0u: goto L_80623C0;
    case 0x80623C2u: goto L_80623C2;
    case 0x80623C4u: goto L_80623C4;
    case 0x80623C6u: goto L_80623C6;
    case 0x80623C8u: goto L_80623C8;
    case 0x80623CAu: goto L_80623CA;
    case 0x80623CCu: goto L_80623CC;
    case 0x80623CEu: goto L_80623CE;
    default: goto bad;
    }
L_806231C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806231E: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8062320: cyc -= 2; r1 = rd8(r0 + 0);
L_8062322: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8062324: cyc -= 2; r0 &= r1; NZ(r0);
L_8062326: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_8062328: cyc -= 2; CMP(r4, 0x0u);
L_806232A: cyc -= 2; if (fz) goto L_806232E;
L_806232C: cyc -= 2; ADDS(r4, r4, 0x50u);
L_806232E: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8062330: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8062332: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062334: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8062336: cyc -= 2; r14 = 0x806F33Au;
L_8062338: cyc -= 2; { u32 t = r14 + 1638; r14 = 0x806233Bu; pc = t & ~1u; goto out; }
L_806233A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806233C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806233E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8062340: cyc -= 2; r14 = 0x806F344u;
L_8062342: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8062345u; pc = t & ~1u; goto out; }
L_8062344: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8062346: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8062348: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806234A: cyc -= 2; r14 = 0x806F34Eu;
L_806234C: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x806234Fu; pc = t & ~1u; goto out; }
L_806234E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8062350: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062352: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8062354: cyc -= 2; r14 = 0x806F358u;
L_8062356: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8062359u; pc = t & ~1u; goto out; }
L_8062358: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806235A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806235C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_806235E: cyc -= 2; goto L_806239E;
L_8062360: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8062362: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8062364: cyc -= 2; r0 = rd8(r0 + 0);
L_8062366: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8062368: cyc -= 2; r2 &= r0; NZ(r2);
L_806236A: cyc -= 2; CMP(r2, 0x0u);
L_806236C: cyc -= 2; if (fz) goto L_8062370;
L_806236E: cyc -= 2; ADDS(r2, r2, 0x93u);
L_8062370: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8062372: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8062374: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062376: cyc -= 2; r14 = 0x806F37Au;
L_8062378: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x806237Bu; pc = t & ~1u; goto out; }
L_806237A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806237C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806237E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8062380: cyc -= 2; r14 = 0x806F384u;
L_8062382: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8062385u; pc = t & ~1u; goto out; }
L_8062384: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8062386: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8062388: cyc -= 2; ADDS(r2, r7, 0x0u);
L_806238A: cyc -= 2; r14 = 0x806F38Eu;
L_806238C: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x806238Fu; pc = t & ~1u; goto out; }
L_806238E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8062390: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8062392: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8062394: cyc -= 2; r14 = 0x806F398u;
L_8062396: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8062399u; pc = t & ~1u; goto out; }
L_8062398: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806239A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806239C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806239E: cyc -= 2; r14 = 0x806F3A2u;
L_80623A0: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x80623A3u; pc = t & ~1u; goto out; }
L_80623A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80623A4: cyc -= 2; r14 = 0x806F3A8u;
L_80623A6: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x80623A9u; pc = t & ~1u; goto out; }
L_80623A8: cyc -= 2; goto L_80623CE;
L_80623AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80623AC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80623AE: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80623B0: cyc -= 2; r14 = 0x806F3B4u;
L_80623B2: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80623B5u; pc = t & ~1u; goto out; }
L_80623B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80623B6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80623B8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80623BA: cyc -= 2; r14 = 0x806F3BEu;
L_80623BC: cyc -= 2; { u32 t = r14 + 1506; r14 = 0x80623BFu; pc = t & ~1u; goto out; }
L_80623BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80623C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80623C2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80623C4: cyc -= 2; r14 = 0x806F3C8u;
L_80623C6: cyc -= 2; { u32 t = r14 + 1536; r14 = 0x80623C9u; pc = t & ~1u; goto out; }
L_80623C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80623CA: cyc -= 2; r14 = 0x806F3CEu;
L_80623CC: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x80623CFu; pc = t & ~1u; goto out; }
L_80623CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80623D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4788(void)
{
    REGS();
    switch (pc) {
    case 0x80623D0u: goto L_80623D0;
    case 0x80623D2u: goto L_80623D2;
    case 0x80623D4u: goto L_80623D4;
    case 0x80623D6u: goto L_80623D6;
    case 0x80623D8u: goto L_80623D8;
    case 0x80623DAu: goto L_80623DA;
    case 0x80623DCu: goto L_80623DC;
    case 0x80623DEu: goto L_80623DE;
    case 0x80623E0u: goto L_80623E0;
    case 0x80623E2u: goto L_80623E2;
    case 0x80623E4u: goto L_80623E4;
    case 0x80623E6u: goto L_80623E6;
    case 0x80623E8u: goto L_80623E8;
    case 0x80623EAu: goto L_80623EA;
    case 0x80623ECu: goto L_80623EC;
    case 0x80623EEu: goto L_80623EE;
    case 0x80623F0u: goto L_80623F0;
    case 0x80623F2u: goto L_80623F2;
    case 0x80623F4u: goto L_80623F4;
    case 0x80623F6u: goto L_80623F6;
    case 0x80623F8u: goto L_80623F8;
    case 0x80623FAu: goto L_80623FA;
    case 0x80623FCu: goto L_80623FC;
    case 0x80623FEu: goto L_80623FE;
    case 0x8062400u: goto L_8062400;
    case 0x8062402u: goto L_8062402;
    case 0x8062404u: goto L_8062404;
    case 0x8062406u: goto L_8062406;
    case 0x8062408u: goto L_8062408;
    case 0x806240Au: goto L_806240A;
    case 0x806240Cu: goto L_806240C;
    case 0x806240Eu: goto L_806240E;
    case 0x8062410u: goto L_8062410;
    case 0x8062412u: goto L_8062412;
    case 0x8062414u: goto L_8062414;
    case 0x8062416u: goto L_8062416;
    case 0x8062418u: goto L_8062418;
    case 0x806241Au: goto L_806241A;
    case 0x806241Cu: goto L_806241C;
    case 0x806241Eu: goto L_806241E;
    case 0x8062420u: goto L_8062420;
    case 0x8062422u: goto L_8062422;
    case 0x8062424u: goto L_8062424;
    case 0x8062426u: goto L_8062426;
    case 0x8062428u: goto L_8062428;
    case 0x806242Au: goto L_806242A;
    case 0x806242Cu: goto L_806242C;
    case 0x806242Eu: goto L_806242E;
    case 0x8062430u: goto L_8062430;
    case 0x8062432u: goto L_8062432;
    case 0x8062434u: goto L_8062434;
    case 0x8062436u: goto L_8062436;
    case 0x8062438u: goto L_8062438;
    case 0x806243Au: goto L_806243A;
    case 0x806243Cu: goto L_806243C;
    case 0x806243Eu: goto L_806243E;
    case 0x8062440u: goto L_8062440;
    case 0x8062442u: goto L_8062442;
    case 0x8062444u: goto L_8062444;
    case 0x8062446u: goto L_8062446;
    case 0x8062448u: goto L_8062448;
    case 0x806244Au: goto L_806244A;
    case 0x806244Cu: goto L_806244C;
    case 0x806244Eu: goto L_806244E;
    case 0x8062450u: goto L_8062450;
    case 0x8062452u: goto L_8062452;
    case 0x8062454u: goto L_8062454;
    case 0x8062456u: goto L_8062456;
    case 0x8062458u: goto L_8062458;
    case 0x806245Au: goto L_806245A;
    case 0x806245Cu: goto L_806245C;
    case 0x806245Eu: goto L_806245E;
    case 0x8062460u: goto L_8062460;
    case 0x8062462u: goto L_8062462;
    case 0x8062464u: goto L_8062464;
    case 0x8062466u: goto L_8062466;
    case 0x8062468u: goto L_8062468;
    case 0x806246Au: goto L_806246A;
    case 0x806246Cu: goto L_806246C;
    case 0x806246Eu: goto L_806246E;
    case 0x8062470u: goto L_8062470;
    case 0x8062472u: goto L_8062472;
    case 0x8062474u: goto L_8062474;
    case 0x8062476u: goto L_8062476;
    case 0x8062478u: goto L_8062478;
    case 0x806247Au: goto L_806247A;
    case 0x806247Cu: goto L_806247C;
    case 0x806247Eu: goto L_806247E;
    case 0x8062480u: goto L_8062480;
    case 0x8062482u: goto L_8062482;
    case 0x8062484u: goto L_8062484;
    case 0x8062486u: goto L_8062486;
    case 0x8062488u: goto L_8062488;
    case 0x806248Au: goto L_806248A;
    case 0x806248Cu: goto L_806248C;
    case 0x806248Eu: goto L_806248E;
    case 0x8062490u: goto L_8062490;
    case 0x8062492u: goto L_8062492;
    case 0x8062494u: goto L_8062494;
    case 0x8062496u: goto L_8062496;
    case 0x8062498u: goto L_8062498;
    case 0x806249Au: goto L_806249A;
    case 0x806249Cu: goto L_806249C;
    case 0x806249Eu: goto L_806249E;
    case 0x80624A0u: goto L_80624A0;
    case 0x80624A2u: goto L_80624A2;
    case 0x80624A4u: goto L_80624A4;
    case 0x80624A6u: goto L_80624A6;
    case 0x80624A8u: goto L_80624A8;
    case 0x80624AAu: goto L_80624AA;
    case 0x80624ACu: goto L_80624AC;
    case 0x80624AEu: goto L_80624AE;
    case 0x80624B0u: goto L_80624B0;
    case 0x80624B2u: goto L_80624B2;
    case 0x80624B4u: goto L_80624B4;
    case 0x80624B6u: goto L_80624B6;
    case 0x80624B8u: goto L_80624B8;
    case 0x80624BAu: goto L_80624BA;
    case 0x80624BCu: goto L_80624BC;
    case 0x80624BEu: goto L_80624BE;
    case 0x80624C0u: goto L_80624C0;
    case 0x80624C2u: goto L_80624C2;
    case 0x80624C4u: goto L_80624C4;
    case 0x80624C6u: goto L_80624C6;
    case 0x80624C8u: goto L_80624C8;
    case 0x80624CAu: goto L_80624CA;
    default: goto bad;
    }
L_80623D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80623D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80623D4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80623D6: cyc -= 2; r0 = rd8(r6 + 24);
L_80623D8: cyc -= 2; CMP(r0, 0x0u);
L_80623DA: cyc -= 2; if (!fz) goto L_806243C;
L_80623DC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80623DE: cyc -= 2; w8(r6 + 24, r0);
L_80623E0: cyc -= 2; r14 = 0x80003E4u;
L_80623E2: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x80623E5u; pc = t & ~1u; goto out; }
L_80623E4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80623E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80623E8: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80623EA: cyc -= 2; w16(r6 + 18, r0);
L_80623EC: cyc -= 2; r14 = 0x80003F0u;
L_80623EE: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x80623F1u; pc = t & ~1u; goto out; }
L_80623F0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80623F2: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80623F4: cyc -= 2; r1 &= r0; NZ(r1);
L_80623F6: cyc -= 2; r0 = rd8(r4 + 21);
L_80623F8: cyc -= 2; CMP(r0, 0x8u);
L_80623FA: cyc -= 2; if (fz) goto L_8062418;
L_80623FC: cyc -= 2; CMP(r0, 0x8u);
L_80623FE: cyc -= 2; if (!fz && fn == fv) goto L_8062406;
L_8062400: cyc -= 2; CMP(r0, 0x0u);
L_8062402: cyc -= 2; if (fz) goto L_8062410;
L_8062404: cyc -= 2; goto L_806242E;
L_8062406: cyc -= 2; CMP(r0, 0x10u);
L_8062408: cyc -= 2; if (fz) goto L_8062420;
L_806240A: cyc -= 2; CMP(r0, 0x18u);
L_806240C: cyc -= 2; if (fz) goto L_8062428;
L_806240E: cyc -= 2; goto L_806242E;
L_8062410: cyc -= 2; CMP(r1, 0x10u);
L_8062412: cyc -= 2; if (!fz) goto L_806242E;
L_8062414: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8062416: cyc -= 2; goto L_806242E;
L_8062418: cyc -= 2; CMP(r1, 0x18u);
L_806241A: cyc -= 2; if (!fz) goto L_806242E;
L_806241C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_806241E: cyc -= 2; goto L_806242E;
L_8062420: cyc -= 2; CMP(r1, 0x0u);
L_8062422: cyc -= 2; if (!fz) goto L_806242E;
L_8062424: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8062426: cyc -= 2; goto L_806242E;
L_8062428: cyc -= 2; CMP(r1, 0x8u);
L_806242A: cyc -= 2; if (!fz) goto L_806242E;
L_806242C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806242E: cyc -= 2; w8(r4 + 21, r1);
L_8062430: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8062432: cyc -= 2; r14 = 0x806E436u;
L_8062434: cyc -= 2; { u32 t = r14 + 3002; r14 = 0x8062437u; pc = t & ~1u; goto out; }
L_8062436: cyc -= 2; w8(r4 + 20, r0);
L_8062438: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806243A: cyc -= 2; w16(r4 + 36, r0);
L_806243C: cyc -= 2; r0 = rd8(r4 + 20);
L_806243E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8062440: cyc -= 2; ADDS(r1, r0, 0x4u);
L_8062442: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8062444: cyc -= 2; ADDS(r5, r5, 0x58u);
L_8062446: cyc -= 2; r0 = rd8(r5 + 0);
L_8062448: cyc -= 2; CMP(r1, r0);
L_806244A: cyc -= 2; if (fz) goto L_806245A;
L_806244C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806244E: cyc -= 2; r14 = 0x8003452u;
L_8062450: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8062453u; pc = t & ~1u; goto out; }
L_8062452: cyc -= 2; r1 = rd8(r5 + 0);
L_8062454: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062456: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8062458: cyc -= 2; w16(r0 + 0, r1);
L_806245A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806245C: cyc -= 2; r14 = 0x80AE460u;
L_806245E: cyc -= 2; { u32 t = r14 + 136; r14 = 0x8062461u; pc = t & ~1u; goto out; }
L_8062460: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8062462: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8062464: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8062466: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_8062468: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806246A: cyc -= 2; r0 = ldrsh(r2 + r5);
L_806246C: cyc -= 2; SUBS(r1, r1, r0);
L_806246E: cyc -= 2; CMP(r1, 0x10u);
L_8062470: cyc -= 2; if (fz || fn != fv) goto L_806247C;
L_8062472: cyc -= 2; r0 = ldr16(r2 + 0);
L_8062474: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8062476: cyc -= 2; w16(r4 + 46, r0);
L_8062478: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806247A: cyc -= 2; w16(r6 + 18, r0);
L_806247C: cyc -= 2; r3 = 0x10u; NZ(r3);
L_806247E: cyc -= 2; SUBS(r3, 0u, r3);
L_8062480: cyc -= 2; CMP(r1, r3);
L_8062482: cyc -= 2; if (fn == fv) goto L_806248E;
L_8062484: cyc -= 2; r0 = ldr16(r2 + 0);
L_8062486: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8062488: cyc -= 2; w16(r4 + 46, r0);
L_806248A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806248C: cyc -= 2; w16(r6 + 18, r0);
L_806248E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8062490: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8062492: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8062494: cyc -= 2; ADDS(r2, r2, 0x6Eu);
L_8062496: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8062498: cyc -= 2; r0 = ldrsh(r2 + r5);
L_806249A: cyc -= 2; SUBS(r1, r1, r0);
L_806249C: cyc -= 2; CMP(r1, 0x10u);
L_806249E: cyc -= 2; if (fz || fn != fv) goto L_80624AA;
L_80624A0: cyc -= 2; r0 = ldr16(r2 + 0);
L_80624A2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80624A4: cyc -= 2; w16(r4 + 50, r0);
L_80624A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80624A8: cyc -= 2; w16(r6 + 18, r0);
L_80624AA: cyc -= 2; CMP(r1, r3);
L_80624AC: cyc -= 2; if (fn == fv) goto L_80624B8;
L_80624AE: cyc -= 2; r0 = ldr16(r2 + 0);
L_80624B0: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80624B2: cyc -= 2; w16(r4 + 50, r0);
L_80624B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80624B6: cyc -= 2; w16(r6 + 18, r0);
L_80624B8: cyc -= 2; r0 = ldr16(r6 + 18);
L_80624BA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80624BC: cyc -= 2; w16(r6 + 18, r0);
L_80624BE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80624C0: cyc -= 2; CMP(r0, 0x0u);
L_80624C2: cyc -= 2; if (fz) goto L_80624CA;
L_80624C4: cyc -= 2; r1 = 0x2033280u;
L_80624C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80624C8: cyc -= 2; w8(r1 + 6, r0);
L_80624CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80624CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4789(void)
{
    REGS();
    switch (pc) {
    case 0x80624D0u: goto L_80624D0;
    case 0x80624D2u: goto L_80624D2;
    case 0x80624D4u: goto L_80624D4;
    case 0x80624D6u: goto L_80624D6;
    case 0x80624D8u: goto L_80624D8;
    case 0x80624DAu: goto L_80624DA;
    case 0x80624DCu: goto L_80624DC;
    case 0x80624DEu: goto L_80624DE;
    case 0x80624E0u: goto L_80624E0;
    case 0x80624E2u: goto L_80624E2;
    case 0x80624E4u: goto L_80624E4;
    case 0x80624E6u: goto L_80624E6;
    case 0x80624E8u: goto L_80624E8;
    case 0x80624EAu: goto L_80624EA;
    case 0x80624ECu: goto L_80624EC;
    case 0x80624EEu: goto L_80624EE;
    case 0x80624F0u: goto L_80624F0;
    case 0x80624F2u: goto L_80624F2;
    case 0x80624F4u: goto L_80624F4;
    case 0x80624F6u: goto L_80624F6;
    case 0x80624F8u: goto L_80624F8;
    case 0x80624FAu: goto L_80624FA;
    case 0x80624FCu: goto L_80624FC;
    case 0x80624FEu: goto L_80624FE;
    case 0x8062500u: goto L_8062500;
    case 0x8062502u: goto L_8062502;
    case 0x8062504u: goto L_8062504;
    case 0x8062506u: goto L_8062506;
    case 0x8062508u: goto L_8062508;
    case 0x806250Au: goto L_806250A;
    case 0x806250Cu: goto L_806250C;
    case 0x806250Eu: goto L_806250E;
    case 0x8062510u: goto L_8062510;
    case 0x8062512u: goto L_8062512;
    case 0x8062514u: goto L_8062514;
    case 0x8062516u: goto L_8062516;
    case 0x8062518u: goto L_8062518;
    case 0x806251Au: goto L_806251A;
    case 0x806251Cu: goto L_806251C;
    case 0x806251Eu: goto L_806251E;
    case 0x8062520u: goto L_8062520;
    case 0x8062522u: goto L_8062522;
    case 0x8062524u: goto L_8062524;
    case 0x8062526u: goto L_8062526;
    case 0x8062528u: goto L_8062528;
    case 0x806252Au: goto L_806252A;
    case 0x806252Cu: goto L_806252C;
    case 0x806252Eu: goto L_806252E;
    case 0x8062530u: goto L_8062530;
    default: goto bad;
    }
L_80624D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80624D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80624D4: cyc -= 2; r14 = 0x801E4D8u;
L_80624D6: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x80624D9u; pc = t & ~1u; goto out; }
L_80624D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80624DA: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80624DC: cyc -= 2; w8(r1 + 0, r0);
L_80624DE: cyc -= 2; r1 = rd8(r1 + 0);
L_80624E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80624E2: cyc -= 2; r14 = 0x80774E6u;
L_80624E4: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80624E7u; pc = t & ~1u; goto out; }
L_80624E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80624E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80624EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80624EC: cyc -= 2; r0 = rd8(r4 + 12);
L_80624EE: cyc -= 2; CMP(r0, 0x0u);
L_80624F0: cyc -= 2; if (!fz) { pc = 0x8062538u; goto out; }
L_80624F2: cyc -= 2; r1 = 0x810B518u;
L_80624F4: cyc -= 2; r0 = rd8(r4 + 10);
L_80624F6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80624F8: cyc -= 2; ADDS(r0, r0, r1);
L_80624FA: cyc -= 2; r1 = ldr32(r0 + 0);
L_80624FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80624FE: cyc -= 2; r14 = 0x806F502u;
L_8062500: cyc -= 2; { u32 t = r14 + 810; r14 = 0x8062503u; pc = t & ~1u; goto out; }
L_8062502: cyc -= 2; CMP(r0, 0x0u);
L_8062504: cyc -= 2; if (fz) { pc = 0x806253Eu; goto out; }
L_8062506: cyc -= 2; r0 = rd8(r4 + 12);
L_8062508: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806250A: cyc -= 2; w8(r4 + 12, r0);
L_806250C: cyc -= 2; r1 = rd8(r4 + 24);
L_806250E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8062510: cyc -= 2; SUBS(r0, 0u, r0);
L_8062512: cyc -= 2; r0 &= r1; NZ(r0);
L_8062514: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062516: cyc -= 2; r0 |= r1; NZ(r0);
L_8062518: cyc -= 2; w8(r4 + 24, r0);
L_806251A: cyc -= 2; r0 = ldr16(r4 + 50);
L_806251C: cyc -= 2; SUBS(r0, r0, 0x8u);
L_806251E: cyc -= 2; w16(r4 + 50, r0);
L_8062520: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8062522: cyc -= 2; r0 = rd8(r4 + 10);
L_8062524: cyc -= 2; CMP(r0, 0x6u);
L_8062526: cyc -= 2; if (!fz) goto L_806252A;
L_8062528: cyc -= 2; r1 = 0x16u; NZ(r1);
L_806252A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806252C: cyc -= 2; r14 = 0x8003530u;
L_806252E: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x8062531u; pc = t & ~1u; goto out; }
L_8062530: cyc -= 2; { pc = 0x806253Eu; goto out; }
    pc = 0x8062532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4790(void)
{
    REGS();
    switch (pc) {
    case 0x8062538u: goto L_8062538;
    case 0x806253Au: goto L_806253A;
    case 0x806253Cu: goto L_806253C;
    case 0x806253Eu: goto L_806253E;
    case 0x8062540u: goto L_8062540;
    case 0x8062542u: goto L_8062542;
    case 0x8062544u: goto L_8062544;
    case 0x8062546u: goto L_8062546;
    case 0x8062548u: goto L_8062548;
    case 0x806254Au: goto L_806254A;
    case 0x806254Cu: goto L_806254C;
    case 0x806254Eu: goto L_806254E;
    case 0x8062550u: goto L_8062550;
    default: goto bad;
    }
L_8062538: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806253A: cyc -= 2; r14 = 0x800353Eu;
L_806253C: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x806253Fu; pc = t & ~1u; goto out; }
L_806253E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062540: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062542: cyc -= 2; r2 = 0x810B9BCu;
L_8062544: cyc -= 2; r1 = rd8(r0 + 12);
L_8062546: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8062548: cyc -= 2; ADDS(r1, r1, r2);
L_806254A: cyc -= 2; r1 = ldr32(r1 + 0);
L_806254C: cyc -= 2; r14 = 0x8000550u;
L_806254E: cyc -= 2; { u32 t = r14 + 2540; r14 = 0x8062551u; pc = t & ~1u; goto out; }
L_8062550: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062552u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4791(void)
{
    REGS();
    switch (pc) {
    case 0x8062558u: goto L_8062558;
    default: goto bad;
    }
L_8062558: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806255Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4792(void)
{
    REGS();
    switch (pc) {
    case 0x806255Cu: goto L_806255C;
    default: goto bad;
    }
L_806255C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806255Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4793(void)
{
    REGS();
    switch (pc) {
    case 0x8062560u: goto L_8062560;
    case 0x8062562u: goto L_8062562;
    case 0x8062564u: goto L_8062564;
    case 0x8062566u: goto L_8062566;
    case 0x8062568u: goto L_8062568;
    case 0x806256Au: goto L_806256A;
    case 0x806256Cu: goto L_806256C;
    case 0x806256Eu: goto L_806256E;
    case 0x8062570u: goto L_8062570;
    default: goto bad;
    }
L_8062560: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062562: cyc -= 2; r2 = 0x810B9E4u;
L_8062564: cyc -= 2; r1 = rd8(r0 + 12);
L_8062566: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8062568: cyc -= 2; ADDS(r1, r1, r2);
L_806256A: cyc -= 2; r1 = ldr32(r1 + 0);
L_806256C: cyc -= 2; r14 = 0x8000570u;
L_806256E: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8062571u; pc = t & ~1u; goto out; }
L_8062570: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062572u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4794(void)
{
    REGS();
    switch (pc) {
    case 0x8062578u: goto L_8062578;
    case 0x806257Au: goto L_806257A;
    case 0x806257Cu: goto L_806257C;
    case 0x806257Eu: goto L_806257E;
    case 0x8062580u: goto L_8062580;
    case 0x8062582u: goto L_8062582;
    case 0x8062584u: goto L_8062584;
    case 0x8062586u: goto L_8062586;
    case 0x8062588u: goto L_8062588;
    case 0x806258Au: goto L_806258A;
    case 0x806258Cu: goto L_806258C;
    case 0x806258Eu: goto L_806258E;
    case 0x8062590u: goto L_8062590;
    case 0x8062592u: goto L_8062592;
    case 0x8062594u: goto L_8062594;
    case 0x8062596u: goto L_8062596;
    case 0x8062598u: goto L_8062598;
    case 0x806259Au: goto L_806259A;
    case 0x806259Cu: goto L_806259C;
    case 0x806259Eu: goto L_806259E;
    case 0x80625A0u: goto L_80625A0;
    case 0x80625A2u: goto L_80625A2;
    case 0x80625A4u: goto L_80625A4;
    case 0x80625A6u: goto L_80625A6;
    case 0x80625A8u: goto L_80625A8;
    case 0x80625AAu: goto L_80625AA;
    case 0x80625ACu: goto L_80625AC;
    case 0x80625AEu: goto L_80625AE;
    case 0x80625B0u: goto L_80625B0;
    case 0x80625B2u: goto L_80625B2;
    case 0x80625B4u: goto L_80625B4;
    case 0x80625B6u: goto L_80625B6;
    case 0x80625B8u: goto L_80625B8;
    case 0x80625BAu: goto L_80625BA;
    case 0x80625BCu: goto L_80625BC;
    case 0x80625BEu: goto L_80625BE;
    case 0x80625C0u: goto L_80625C0;
    case 0x80625C2u: goto L_80625C2;
    case 0x80625C4u: goto L_80625C4;
    case 0x80625C6u: goto L_80625C6;
    case 0x80625C8u: goto L_80625C8;
    case 0x80625CAu: goto L_80625CA;
    case 0x80625CCu: goto L_80625CC;
    case 0x80625CEu: goto L_80625CE;
    default: goto bad;
    }
L_8062578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806257A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806257C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806257E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062580: cyc -= 2; w8(r4 + 12, r0);
L_8062582: cyc -= 2; r1 = rd8(r4 + 24);
L_8062584: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8062586: cyc -= 2; r0 &= r1; NZ(r0);
L_8062588: cyc -= 2; r0 |= r2; NZ(r0);
L_806258A: cyc -= 2; w8(r4 + 24, r0);
L_806258C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806258E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062590: cyc -= 2; r14 = 0x8003594u;
L_8062592: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x8062595u; pc = t & ~1u; goto out; }
L_8062594: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062596: cyc -= 2; r14 = 0x807759Au;
L_8062598: cyc -= 2; { u32 t = r14 + 3082; r14 = 0x806259Bu; pc = t & ~1u; goto out; }
L_806259A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806259C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806259E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80625A0: cyc -= 2; r14 = 0x80035A4u;
L_80625A2: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x80625A5u; pc = t & ~1u; goto out; }
L_80625A4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80625A6: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80625A8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80625AA: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80625AC: cyc -= 2; CMP(r0, 0x0u);
L_80625AE: cyc -= 2; if (fz) goto L_80625C8;
L_80625B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80625B2: cyc -= 2; w8(r1 + 0, r0);
L_80625B4: cyc -= 2; r0 = rd8(r4 + 12);
L_80625B6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80625B8: cyc -= 2; w8(r4 + 12, r0);
L_80625BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80625BC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80625BE: cyc -= 2; r14 = 0x80035C2u;
L_80625C0: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80625C3u; pc = t & ~1u; goto out; }
L_80625C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80625C4: cyc -= 2; r14 = 0x805D5C8u;
L_80625C6: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80625C9u; pc = t & ~1u; goto out; }
L_80625C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80625CA: cyc -= 2; r14 = 0x806E5CEu;
L_80625CC: cyc -= 2; { u32 t = r14 + 490; r14 = 0x80625CFu; pc = t & ~1u; goto out; }
L_80625CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80625D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4795(void)
{
    REGS();
    switch (pc) {
    case 0x80625D0u: goto L_80625D0;
    case 0x80625D2u: goto L_80625D2;
    case 0x80625D4u: goto L_80625D4;
    case 0x80625D6u: goto L_80625D6;
    case 0x80625D8u: goto L_80625D8;
    case 0x80625DAu: goto L_80625DA;
    case 0x80625DCu: goto L_80625DC;
    case 0x80625DEu: goto L_80625DE;
    case 0x80625E0u: goto L_80625E0;
    case 0x80625E2u: goto L_80625E2;
    case 0x80625E4u: goto L_80625E4;
    case 0x80625E6u: goto L_80625E6;
    case 0x80625E8u: goto L_80625E8;
    case 0x80625EAu: goto L_80625EA;
    case 0x80625ECu: goto L_80625EC;
    case 0x80625EEu: goto L_80625EE;
    case 0x80625F0u: goto L_80625F0;
    case 0x80625F2u: goto L_80625F2;
    default: goto bad;
    }
L_80625D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80625D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80625D4: cyc -= 2; r14 = 0x80035D8u;
L_80625D6: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x80625D9u; pc = t & ~1u; goto out; }
L_80625D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80625DA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80625DC: cyc -= 2; r1 = rd8(r0 + 0);
L_80625DE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80625E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80625E2: cyc -= 2; CMP(r0, 0x0u);
L_80625E4: cyc -= 2; if (fz) goto L_80625F2;
L_80625E6: cyc -= 2; r0 = 0xA01u;
L_80625E8: cyc -= 2; r14 = 0x80555ECu;
L_80625EA: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x80625EDu; pc = t & ~1u; goto out; }
L_80625EC: cyc -= 2; r0 = rd8(r4 + 12);
L_80625EE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80625F0: cyc -= 2; w8(r4 + 12, r0);
L_80625F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80625F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4796(void)
{
    REGS();
    switch (pc) {
    case 0x80625F8u: goto L_80625F8;
    case 0x80625FAu: goto L_80625FA;
    case 0x80625FCu: goto L_80625FC;
    case 0x80625FEu: goto L_80625FE;
    case 0x8062600u: goto L_8062600;
    case 0x8062602u: goto L_8062602;
    case 0x8062604u: goto L_8062604;
    case 0x8062606u: goto L_8062606;
    case 0x8062608u: goto L_8062608;
    case 0x806260Au: goto L_806260A;
    case 0x806260Cu: goto L_806260C;
    case 0x806260Eu: goto L_806260E;
    case 0x8062610u: goto L_8062610;
    case 0x8062612u: goto L_8062612;
    case 0x8062614u: goto L_8062614;
    case 0x8062616u: goto L_8062616;
    case 0x8062618u: goto L_8062618;
    case 0x806261Au: goto L_806261A;
    default: goto bad;
    }
L_80625F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80625FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80625FC: cyc -= 2; r0 = 0x2000050u;
L_80625FE: cyc -= 2; r1 = rd8(r0 + 0);
L_8062600: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8062602: cyc -= 2; r0 &= r1; NZ(r0);
L_8062604: cyc -= 2; CMP(r0, 0x0u);
L_8062606: cyc -= 2; if (!fz) goto L_806261A;
L_8062608: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806260A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806260C: cyc -= 2; r14 = 0x8003610u;
L_806260E: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8062611u; pc = t & ~1u; goto out; }
L_8062610: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062612: cyc -= 2; w8(r4 + 12, r0);
L_8062614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062616: cyc -= 2; r14 = 0x805D61Au;
L_8062618: cyc -= 2; { u32 t = r14 + 2546; r14 = 0x806261Bu; pc = t & ~1u; goto out; }
L_806261A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806261Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4797(void)
{
    REGS();
    switch (pc) {
    case 0x8062620u: goto L_8062620;
    case 0x8062622u: goto L_8062622;
    case 0x8062624u: goto L_8062624;
    case 0x8062626u: goto L_8062626;
    case 0x8062628u: goto L_8062628;
    case 0x806262Au: goto L_806262A;
    case 0x806262Cu: goto L_806262C;
    case 0x806262Eu: goto L_806262E;
    case 0x8062630u: goto L_8062630;
    case 0x8062632u: goto L_8062632;
    case 0x8062634u: goto L_8062634;
    case 0x8062636u: goto L_8062636;
    case 0x8062638u: goto L_8062638;
    case 0x806263Au: goto L_806263A;
    case 0x806263Cu: goto L_806263C;
    case 0x806263Eu: goto L_806263E;
    default: goto bad;
    }
L_8062620: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062622: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8062624: cyc -= 2; r1 = rd8(r2 + 16);
L_8062626: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8062628: cyc -= 2; r0 &= r1; NZ(r0);
L_806262A: cyc -= 2; CMP(r0, 0x0u);
L_806262C: cyc -= 2; if (fz) { pc = 0x8062644u; goto out; }
L_806262E: cyc -= 2; r0 = 0x810BA30u;
L_8062630: cyc -= 2; r1 = rd8(r2 + 12);
L_8062632: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8062634: cyc -= 2; ADDS(r1, r1, r0);
L_8062636: cyc -= 2; r1 = ldr32(r1 + 0);
L_8062638: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806263A: cyc -= 2; r14 = 0x800063Eu;
L_806263C: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x806263Fu; pc = t & ~1u; goto out; }
L_806263E: cyc -= 2; { pc = 0x8062654u; goto out; }
    pc = 0x8062640u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4798(void)
{
    REGS();
    switch (pc) {
    case 0x8062644u: goto L_8062644;
    case 0x8062646u: goto L_8062646;
    case 0x8062648u: goto L_8062648;
    case 0x806264Au: goto L_806264A;
    case 0x806264Cu: goto L_806264C;
    case 0x806264Eu: goto L_806264E;
    case 0x8062650u: goto L_8062650;
    case 0x8062652u: goto L_8062652;
    case 0x8062654u: goto L_8062654;
    default: goto bad;
    }
L_8062644: cyc -= 2; r0 = 0x810BA20u;
L_8062646: cyc -= 2; r1 = rd8(r2 + 12);
L_8062648: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806264A: cyc -= 2; ADDS(r1, r1, r0);
L_806264C: cyc -= 2; r1 = ldr32(r1 + 0);
L_806264E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062650: cyc -= 2; r14 = 0x8000654u;
L_8062652: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8062655u; pc = t & ~1u; goto out; }
L_8062654: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4799(void)
{
    REGS();
    switch (pc) {
    case 0x806265Cu: goto L_806265C;
    case 0x806265Eu: goto L_806265E;
    case 0x8062660u: goto L_8062660;
    case 0x8062662u: goto L_8062662;
    case 0x8062664u: goto L_8062664;
    case 0x8062666u: goto L_8062666;
    case 0x8062668u: goto L_8062668;
    case 0x806266Au: goto L_806266A;
    case 0x806266Cu: goto L_806266C;
    case 0x806266Eu: goto L_806266E;
    case 0x8062670u: goto L_8062670;
    case 0x8062672u: goto L_8062672;
    case 0x8062674u: goto L_8062674;
    case 0x8062676u: goto L_8062676;
    case 0x8062678u: goto L_8062678;
    case 0x806267Au: goto L_806267A;
    case 0x806267Cu: goto L_806267C;
    case 0x806267Eu: goto L_806267E;
    case 0x8062680u: goto L_8062680;
    case 0x8062682u: goto L_8062682;
    case 0x8062684u: goto L_8062684;
    case 0x8062686u: goto L_8062686;
    case 0x8062688u: goto L_8062688;
    case 0x806268Au: goto L_806268A;
    case 0x806268Cu: goto L_806268C;
    case 0x806268Eu: goto L_806268E;
    case 0x8062690u: goto L_8062690;
    case 0x8062692u: goto L_8062692;
    case 0x8062694u: goto L_8062694;
    case 0x8062696u: goto L_8062696;
    case 0x8062698u: goto L_8062698;
    case 0x806269Au: goto L_806269A;
    case 0x806269Cu: goto L_806269C;
    case 0x806269Eu: goto L_806269E;
    case 0x80626A0u: goto L_80626A0;
    case 0x80626A2u: goto L_80626A2;
    case 0x80626A4u: goto L_80626A4;
    case 0x80626A6u: goto L_80626A6;
    case 0x80626A8u: goto L_80626A8;
    case 0x80626AAu: goto L_80626AA;
    default: goto bad;
    }
L_806265C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806265E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062660: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8062662: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062664: cyc -= 2; w8(r4 + 12, r0);
L_8062666: cyc -= 2; r1 = rd8(r4 + 24);
L_8062668: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806266A: cyc -= 2; r0 &= r1; NZ(r0);
L_806266C: cyc -= 2; r0 |= r2; NZ(r0);
L_806266E: cyc -= 2; w8(r4 + 24, r0);
L_8062670: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062672: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062674: cyc -= 2; r14 = 0x8003678u;
L_8062676: cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8062679u; pc = t & ~1u; goto out; }
L_8062678: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806267A: cyc -= 2; r14 = 0x807767Eu;
L_806267C: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x806267Fu; pc = t & ~1u; goto out; }
L_806267E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062682: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062684: cyc -= 2; r14 = 0x8003688u;
L_8062686: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x8062689u; pc = t & ~1u; goto out; }
L_8062688: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806268A: cyc -= 2; ADDS(r1, r1, 0x39u);
L_806268C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806268E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8062690: cyc -= 2; CMP(r0, 0x0u);
L_8062692: cyc -= 2; if (fz) goto L_80626A4;
L_8062694: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8062696: cyc -= 2; w8(r1 + 0, r0);
L_8062698: cyc -= 2; r0 = rd8(r4 + 12);
L_806269A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806269C: cyc -= 2; w8(r4 + 12, r0);
L_806269E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80626A0: cyc -= 2; r14 = 0x805D6A4u;
L_80626A2: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x80626A5u; pc = t & ~1u; goto out; }
L_80626A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80626A6: cyc -= 2; r14 = 0x806E6AAu;
L_80626A8: cyc -= 2; { u32 t = r14 + 270; r14 = 0x80626ABu; pc = t & ~1u; goto out; }
L_80626AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80626ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4800(void)
{
    REGS();
    switch (pc) {
    case 0x80626ACu: goto L_80626AC;
    case 0x80626AEu: goto L_80626AE;
    case 0x80626B0u: goto L_80626B0;
    case 0x80626B2u: goto L_80626B2;
    case 0x80626B4u: goto L_80626B4;
    case 0x80626B6u: goto L_80626B6;
    case 0x80626B8u: goto L_80626B8;
    case 0x80626BAu: goto L_80626BA;
    case 0x80626BCu: goto L_80626BC;
    case 0x80626BEu: goto L_80626BE;
    case 0x80626C0u: goto L_80626C0;
    case 0x80626C2u: goto L_80626C2;
    case 0x80626C4u: goto L_80626C4;
    case 0x80626C6u: goto L_80626C6;
    case 0x80626C8u: goto L_80626C8;
    case 0x80626CAu: goto L_80626CA;
    case 0x80626CCu: goto L_80626CC;
    case 0x80626CEu: goto L_80626CE;
    case 0x80626D0u: goto L_80626D0;
    case 0x80626D2u: goto L_80626D2;
    case 0x80626D4u: goto L_80626D4;
    case 0x80626D6u: goto L_80626D6;
    default: goto bad;
    }
L_80626AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80626AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80626B0: cyc -= 2; r14 = 0x80036B4u;
L_80626B2: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80626B5u; pc = t & ~1u; goto out; }
L_80626B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80626B6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80626B8: cyc -= 2; r1 = rd8(r0 + 0);
L_80626BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80626BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80626BE: cyc -= 2; CMP(r0, 0x0u);
L_80626C0: cyc -= 2; if (fz) goto L_80626D6;
L_80626C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80626C4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80626C6: cyc -= 2; r14 = 0x80036CAu;
L_80626C8: cyc -= 2; { u32 t = r14 + 3118; r14 = 0x80626CBu; pc = t & ~1u; goto out; }
L_80626CA: cyc -= 2; r0 = 0xA01u;
L_80626CC: cyc -= 2; r14 = 0x80556D0u;
L_80626CE: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x80626D1u; pc = t & ~1u; goto out; }
L_80626D0: cyc -= 2; r0 = rd8(r4 + 12);
L_80626D2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80626D4: cyc -= 2; w8(r4 + 12, r0);
L_80626D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80626D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4801(void)
{
    REGS();
    switch (pc) {
    case 0x80626DCu: goto L_80626DC;
    case 0x80626DEu: goto L_80626DE;
    case 0x80626E0u: goto L_80626E0;
    case 0x80626E2u: goto L_80626E2;
    case 0x80626E4u: goto L_80626E4;
    case 0x80626E6u: goto L_80626E6;
    case 0x80626E8u: goto L_80626E8;
    case 0x80626EAu: goto L_80626EA;
    case 0x80626ECu: goto L_80626EC;
    case 0x80626EEu: goto L_80626EE;
    case 0x80626F0u: goto L_80626F0;
    case 0x80626F2u: goto L_80626F2;
    case 0x80626F4u: goto L_80626F4;
    case 0x80626F6u: goto L_80626F6;
    case 0x80626F8u: goto L_80626F8;
    case 0x80626FAu: goto L_80626FA;
    case 0x80626FCu: goto L_80626FC;
    case 0x80626FEu: goto L_80626FE;
    default: goto bad;
    }
L_80626DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80626DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80626E0: cyc -= 2; r0 = 0x2000050u;
L_80626E2: cyc -= 2; r1 = rd8(r0 + 0);
L_80626E4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80626E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80626E8: cyc -= 2; CMP(r0, 0x0u);
L_80626EA: cyc -= 2; if (!fz) goto L_80626FE;
L_80626EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80626EE: cyc -= 2; w8(r4 + 12, r0);
L_80626F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80626F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80626F4: cyc -= 2; r14 = 0x80036F8u;
L_80626F6: cyc -= 2; { u32 t = r14 + 3072; r14 = 0x80626F9u; pc = t & ~1u; goto out; }
L_80626F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80626FA: cyc -= 2; r14 = 0x805D6FEu;
L_80626FC: cyc -= 2; { u32 t = r14 + 2318; r14 = 0x80626FFu; pc = t & ~1u; goto out; }
L_80626FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4802(void)
{
    REGS();
    switch (pc) {
    case 0x8062704u: goto L_8062704;
    case 0x8062706u: goto L_8062706;
    case 0x8062708u: goto L_8062708;
    case 0x806270Au: goto L_806270A;
    case 0x806270Cu: goto L_806270C;
    case 0x806270Eu: goto L_806270E;
    case 0x8062710u: goto L_8062710;
    case 0x8062712u: goto L_8062712;
    case 0x8062714u: goto L_8062714;
    case 0x8062716u: goto L_8062716;
    case 0x8062718u: goto L_8062718;
    case 0x806271Au: goto L_806271A;
    case 0x806271Cu: goto L_806271C;
    case 0x806271Eu: goto L_806271E;
    case 0x8062720u: goto L_8062720;
    case 0x8062722u: goto L_8062722;
    case 0x8062724u: goto L_8062724;
    case 0x8062726u: goto L_8062726;
    case 0x8062728u: goto L_8062728;
    case 0x806272Au: goto L_806272A;
    case 0x806272Cu: goto L_806272C;
    case 0x806272Eu: goto L_806272E;
    case 0x8062730u: goto L_8062730;
    case 0x8062732u: goto L_8062732;
    case 0x8062734u: goto L_8062734;
    case 0x8062736u: goto L_8062736;
    case 0x8062738u: goto L_8062738;
    case 0x806273Au: goto L_806273A;
    case 0x806273Cu: goto L_806273C;
    case 0x806273Eu: goto L_806273E;
    case 0x8062740u: goto L_8062740;
    case 0x8062742u: goto L_8062742;
    default: goto bad;
    }
L_8062704: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062706: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062708: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806270A: cyc -= 2; w8(r4 + 12, r0);
L_806270C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806270E: cyc -= 2; r14 = 0x807D712u;
L_8062710: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8062713u; pc = t & ~1u; goto out; }
L_8062712: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062714: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062716: cyc -= 2; r14 = 0x800371Au;
L_8062718: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x806271Bu; pc = t & ~1u; goto out; }
L_806271A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806271C: cyc -= 2; r1 = 0x25u; NZ(r1);
L_806271E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8062720: cyc -= 2; r14 = 0x80A1724u;
L_8062722: cyc -= 2; { u32 t = r14 + 2724; r14 = 0x8062725u; pc = t & ~1u; goto out; }
L_8062724: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062726: cyc -= 2; r14 = 0x806272Au;
L_8062728: cyc -= 2; { u32 t = r14 + 2; r14 = 0x806272Bu; pc = t & ~1u; goto out; }
L_806272A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806272C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806272E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062730: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062732: cyc -= 2; r14 = 0x807D736u;
L_8062734: cyc -= 2; { u32 t = r14 + 154; r14 = 0x8062737u; pc = t & ~1u; goto out; }
L_8062736: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062738: cyc -= 2; r14 = 0x807D73Cu;
L_806273A: cyc -= 2; { u32 t = r14 + 204; r14 = 0x806273Du; pc = t & ~1u; goto out; }
L_806273C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806273E: cyc -= 2; r14 = 0x8003742u;
L_8062740: cyc -= 2; { u32 t = r14 + 3018; r14 = 0x8062743u; pc = t & ~1u; goto out; }
L_8062742: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062744u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4803(void)
{
    REGS();
    switch (pc) {
    case 0x8062744u: goto L_8062744;
    case 0x8062746u: goto L_8062746;
    case 0x8062748u: goto L_8062748;
    case 0x806274Au: goto L_806274A;
    case 0x806274Cu: goto L_806274C;
    case 0x806274Eu: goto L_806274E;
    case 0x8062750u: goto L_8062750;
    case 0x8062752u: goto L_8062752;
    case 0x8062754u: goto L_8062754;
    case 0x8062756u: goto L_8062756;
    case 0x8062758u: goto L_8062758;
    case 0x806275Au: goto L_806275A;
    case 0x806275Cu: goto L_806275C;
    case 0x806275Eu: goto L_806275E;
    case 0x8062760u: goto L_8062760;
    default: goto bad;
    }
L_8062744: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062746: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062748: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_806274A: cyc -= 2; r14 = 0x801E74Eu;
L_806274C: cyc -= 2; { u32 t = r14 + 222; r14 = 0x806274Fu; pc = t & ~1u; goto out; }
L_806274E: cyc -= 2; SUBS(r1, 0u, r0);
L_8062750: cyc -= 2; r1 |= r0; NZ(r1);
L_8062752: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8062754: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8062756: cyc -= 2; r0 = 0x810BA38u;
L_8062758: cyc -= 2; ADDS(r1, r1, r0);
L_806275A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806275C: cyc -= 2; r14 = 0x806E760u;
L_806275E: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x8062761u; pc = t & ~1u; goto out; }
L_8062760: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4804(void)
{
    REGS();
    switch (pc) {
    case 0x8062768u: goto L_8062768;
    case 0x806276Au: goto L_806276A;
    case 0x806276Cu: goto L_806276C;
    case 0x806276Eu: goto L_806276E;
    case 0x8062770u: goto L_8062770;
    case 0x8062772u: goto L_8062772;
    case 0x8062774u: goto L_8062774;
    case 0x8062776u: goto L_8062776;
    case 0x8062778u: goto L_8062778;
    case 0x806277Au: goto L_806277A;
    case 0x806277Cu: goto L_806277C;
    case 0x806277Eu: goto L_806277E;
    case 0x8062780u: goto L_8062780;
    case 0x8062782u: goto L_8062782;
    case 0x8062784u: goto L_8062784;
    case 0x8062786u: goto L_8062786;
    case 0x8062788u: goto L_8062788;
    case 0x806278Au: goto L_806278A;
    case 0x806278Cu: goto L_806278C;
    case 0x806278Eu: goto L_806278E;
    case 0x8062790u: goto L_8062790;
    case 0x8062792u: goto L_8062792;
    case 0x8062794u: goto L_8062794;
    case 0x8062796u: goto L_8062796;
    case 0x8062798u: goto L_8062798;
    case 0x806279Au: goto L_806279A;
    case 0x806279Cu: goto L_806279C;
    default: goto bad;
    }
L_8062768: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806276A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806276C: cyc -= 2; r0 = rd8(r1 + 12);
L_806276E: cyc -= 2; CMP(r0, 0x0u);
L_8062770: cyc -= 2; if (!fz) goto L_8062776;
L_8062772: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062774: cyc -= 2; w8(r1 + 12, r0);
L_8062776: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062778: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806277A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806277C: cyc -= 2; r0 = rd8(r4 + 12);
L_806277E: cyc -= 2; CMP(r0, 0x0u);
L_8062780: cyc -= 2; if (!fz) goto L_8062794;
L_8062782: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8062784: cyc -= 2; w8(r4 + 12, r0);
L_8062786: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062788: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806278A: cyc -= 2; r14 = 0x805D78Eu;
L_806278C: cyc -= 2; { u32 t = r14 + 1690; r14 = 0x806278Fu; pc = t & ~1u; goto out; }
L_806278E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062790: cyc -= 2; r14 = 0x807C794u;
L_8062792: cyc -= 2; { u32 t = r14 + 4084; r14 = 0x8062795u; pc = t & ~1u; goto out; }
L_8062794: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062796: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062798: cyc -= 2; r14 = 0x807D79Cu;
L_806279A: cyc -= 2; { u32 t = r14 + 28; r14 = 0x806279Du; pc = t & ~1u; goto out; }
L_806279C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806279Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4805(void)
{
    REGS();
    switch (pc) {
    case 0x80627A0u: goto L_80627A0;
    case 0x80627A2u: goto L_80627A2;
    case 0x80627A4u: goto L_80627A4;
    case 0x80627A6u: goto L_80627A6;
    case 0x80627A8u: goto L_80627A8;
    case 0x80627AAu: goto L_80627AA;
    case 0x80627ACu: goto L_80627AC;
    case 0x80627AEu: goto L_80627AE;
    case 0x80627B0u: goto L_80627B0;
    case 0x80627B2u: goto L_80627B2;
    case 0x80627B4u: goto L_80627B4;
    case 0x80627B6u: goto L_80627B6;
    case 0x80627B8u: goto L_80627B8;
    case 0x80627BAu: goto L_80627BA;
    case 0x80627BCu: goto L_80627BC;
    case 0x80627BEu: goto L_80627BE;
    case 0x80627C0u: goto L_80627C0;
    case 0x80627C2u: goto L_80627C2;
    case 0x80627C4u: goto L_80627C4;
    case 0x80627C6u: goto L_80627C6;
    case 0x80627C8u: goto L_80627C8;
    case 0x80627CAu: goto L_80627CA;
    case 0x80627CCu: goto L_80627CC;
    case 0x80627CEu: goto L_80627CE;
    case 0x80627D0u: goto L_80627D0;
    case 0x80627D2u: goto L_80627D2;
    case 0x80627D4u: goto L_80627D4;
    case 0x80627D6u: goto L_80627D6;
    case 0x80627D8u: goto L_80627D8;
    case 0x80627DAu: goto L_80627DA;
    case 0x80627DCu: goto L_80627DC;
    case 0x80627DEu: goto L_80627DE;
    case 0x80627E0u: goto L_80627E0;
    case 0x80627E2u: goto L_80627E2;
    case 0x80627E4u: goto L_80627E4;
    case 0x80627E6u: goto L_80627E6;
    case 0x80627E8u: goto L_80627E8;
    case 0x80627EAu: goto L_80627EA;
    case 0x80627ECu: goto L_80627EC;
    case 0x80627EEu: goto L_80627EE;
    case 0x80627F0u: goto L_80627F0;
    case 0x80627F2u: goto L_80627F2;
    case 0x80627F4u: goto L_80627F4;
    case 0x80627F6u: goto L_80627F6;
    case 0x80627F8u: goto L_80627F8;
    case 0x80627FAu: goto L_80627FA;
    case 0x80627FCu: goto L_80627FC;
    case 0x80627FEu: goto L_80627FE;
    case 0x8062800u: goto L_8062800;
    case 0x8062802u: goto L_8062802;
    case 0x8062804u: goto L_8062804;
    case 0x8062806u: goto L_8062806;
    case 0x8062808u: goto L_8062808;
    case 0x806280Au: goto L_806280A;
    case 0x806280Cu: goto L_806280C;
    case 0x806280Eu: goto L_806280E;
    case 0x8062810u: goto L_8062810;
    case 0x8062812u: goto L_8062812;
    case 0x8062814u: goto L_8062814;
    case 0x8062816u: goto L_8062816;
    case 0x8062818u: goto L_8062818;
    case 0x806281Au: goto L_806281A;
    case 0x806281Cu: goto L_806281C;
    case 0x806281Eu: goto L_806281E;
    case 0x8062820u: goto L_8062820;
    case 0x8062822u: goto L_8062822;
    case 0x8062824u: goto L_8062824;
    case 0x8062826u: goto L_8062826;
    case 0x8062828u: goto L_8062828;
    case 0x806282Au: goto L_806282A;
    case 0x806282Cu: goto L_806282C;
    case 0x806282Eu: goto L_806282E;
    case 0x8062830u: goto L_8062830;
    case 0x8062832u: goto L_8062832;
    case 0x8062834u: goto L_8062834;
    case 0x8062836u: goto L_8062836;
    case 0x8062838u: goto L_8062838;
    case 0x806283Au: goto L_806283A;
    case 0x806283Cu: goto L_806283C;
    case 0x806283Eu: goto L_806283E;
    case 0x8062840u: goto L_8062840;
    case 0x8062842u: goto L_8062842;
    case 0x8062844u: goto L_8062844;
    case 0x8062846u: goto L_8062846;
    case 0x8062848u: goto L_8062848;
    case 0x806284Au: goto L_806284A;
    case 0x806284Cu: goto L_806284C;
    case 0x806284Eu: goto L_806284E;
    case 0x8062850u: goto L_8062850;
    case 0x8062852u: goto L_8062852;
    default: goto bad;
    }
L_80627A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80627A2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80627A4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80627A6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80627A8: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_80627AA: cyc -= 2; r14 = 0x807B7AEu;
L_80627AC: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80627AFu; pc = t & ~1u; goto out; }
L_80627AE: cyc -= 2; CMP(r0, 0x0u);
L_80627B0: cyc -= 2; if (fz) goto L_80627BE;
L_80627B2: cyc -= 2; r0 = 0x26u; NZ(r0);
L_80627B4: cyc -= 2; r14 = 0x807B7B8u;
L_80627B6: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80627B9u; pc = t & ~1u; goto out; }
L_80627B8: cyc -= 2; CMP(r0, 0x0u);
L_80627BA: cyc -= 2; if (!fz) goto L_80627BE;
L_80627BC: cyc -= 2; r4 = 0x7u; NZ(r4);
L_80627BE: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_80627C0: cyc -= 2; r14 = 0x807B7C4u;
L_80627C2: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x80627C5u; pc = t & ~1u; goto out; }
L_80627C4: cyc -= 2; CMP(r0, 0x0u);
L_80627C6: cyc -= 2; if (fz) goto L_80627D4;
L_80627C8: cyc -= 2; r0 = 0x25u; NZ(r0);
L_80627CA: cyc -= 2; r14 = 0x807B7CEu;
L_80627CC: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x80627CFu; pc = t & ~1u; goto out; }
L_80627CE: cyc -= 2; CMP(r0, 0x0u);
L_80627D0: cyc -= 2; if (!fz) goto L_80627D4;
L_80627D2: cyc -= 2; r4 = 0x6u; NZ(r4);
L_80627D4: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_80627D6: cyc -= 2; r14 = 0x807B7DAu;
L_80627D8: cyc -= 2; { u32 t = r14 + 3278; r14 = 0x80627DBu; pc = t & ~1u; goto out; }
L_80627DA: cyc -= 2; CMP(r0, 0x0u);
L_80627DC: cyc -= 2; if (fz) goto L_80627EA;
L_80627DE: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80627E0: cyc -= 2; r14 = 0x807B7E4u;
L_80627E2: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x80627E5u; pc = t & ~1u; goto out; }
L_80627E4: cyc -= 2; CMP(r0, 0x0u);
L_80627E6: cyc -= 2; if (!fz) goto L_80627EA;
L_80627E8: cyc -= 2; r4 = 0x5u; NZ(r4);
L_80627EA: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_80627EC: cyc -= 2; r14 = 0x807B7F0u;
L_80627EE: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x80627F1u; pc = t & ~1u; goto out; }
L_80627F0: cyc -= 2; CMP(r0, 0x0u);
L_80627F2: cyc -= 2; if (fz) goto L_8062800;
L_80627F4: cyc -= 2; r0 = 0x23u; NZ(r0);
L_80627F6: cyc -= 2; r14 = 0x807B7FAu;
L_80627F8: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x80627FBu; pc = t & ~1u; goto out; }
L_80627FA: cyc -= 2; CMP(r0, 0x0u);
L_80627FC: cyc -= 2; if (!fz) goto L_8062800;
L_80627FE: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8062800: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_8062802: cyc -= 2; r14 = 0x807B806u;
L_8062804: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x8062807u; pc = t & ~1u; goto out; }
L_8062806: cyc -= 2; CMP(r0, 0x0u);
L_8062808: cyc -= 2; if (fz) goto L_8062816;
L_806280A: cyc -= 2; r0 = 0x22u; NZ(r0);
L_806280C: cyc -= 2; r14 = 0x807B810u;
L_806280E: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8062811u; pc = t & ~1u; goto out; }
L_8062810: cyc -= 2; CMP(r0, 0x0u);
L_8062812: cyc -= 2; if (!fz) goto L_8062816;
L_8062814: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8062816: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_8062818: cyc -= 2; r14 = 0x807B81Cu;
L_806281A: cyc -= 2; { u32 t = r14 + 3212; r14 = 0x806281Du; pc = t & ~1u; goto out; }
L_806281C: cyc -= 2; CMP(r0, 0x0u);
L_806281E: cyc -= 2; if (fz) goto L_806282C;
L_8062820: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8062822: cyc -= 2; r14 = 0x807B826u;
L_8062824: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x8062827u; pc = t & ~1u; goto out; }
L_8062826: cyc -= 2; CMP(r0, 0x0u);
L_8062828: cyc -= 2; if (!fz) goto L_806282C;
L_806282A: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806282C: cyc -= 2; r0 = 0x49u; NZ(r0);
L_806282E: cyc -= 2; r14 = 0x807B832u;
L_8062830: cyc -= 2; { u32 t = r14 + 3190; r14 = 0x8062833u; pc = t & ~1u; goto out; }
L_8062832: cyc -= 2; CMP(r0, 0x0u);
L_8062834: cyc -= 2; if (fz) goto L_8062842;
L_8062836: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8062838: cyc -= 2; r14 = 0x807B83Cu;
L_806283A: cyc -= 2; { u32 t = r14 + 3512; r14 = 0x806283Du; pc = t & ~1u; goto out; }
L_806283C: cyc -= 2; CMP(r0, 0x0u);
L_806283E: cyc -= 2; if (!fz) goto L_8062842;
L_8062840: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8062842: cyc -= 2; w8(r5 + 11, r4);
L_8062844: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8062846: cyc -= 2; r0 = 0x1C1Fu;
L_8062848: cyc -= 2; r14 = 0x807B84Cu;
L_806284A: cyc -= 2; { u32 t = r14 + 3516; r14 = 0x806284Du; pc = t & ~1u; goto out; }
L_806284C: cyc -= 2; CMP(r0, 0x0u);
L_806284E: cyc -= 2; if (fz) { pc = 0x8062858u; goto out; }
L_8062850: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8062852: cyc -= 2; { pc = 0x8062878u; goto out; }
    pc = 0x8062854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4806(void)
{
    REGS();
    switch (pc) {
    case 0x8062858u: goto L_8062858;
    case 0x806285Au: goto L_806285A;
    case 0x806285Cu: goto L_806285C;
    case 0x806285Eu: goto L_806285E;
    case 0x8062860u: goto L_8062860;
    case 0x8062862u: goto L_8062862;
    case 0x8062864u: goto L_8062864;
    case 0x8062866u: goto L_8062866;
    case 0x8062868u: goto L_8062868;
    case 0x806286Au: goto L_806286A;
    case 0x806286Cu: goto L_806286C;
    case 0x806286Eu: goto L_806286E;
    case 0x8062870u: goto L_8062870;
    case 0x8062872u: goto L_8062872;
    case 0x8062874u: goto L_8062874;
    case 0x8062876u: goto L_8062876;
    case 0x8062878u: goto L_8062878;
    case 0x806287Au: goto L_806287A;
    case 0x806287Cu: goto L_806287C;
    case 0x806287Eu: goto L_806287E;
    case 0x8062880u: goto L_8062880;
    case 0x8062882u: goto L_8062882;
    case 0x8062884u: goto L_8062884;
    case 0x8062886u: goto L_8062886;
    case 0x8062888u: goto L_8062888;
    case 0x806288Au: goto L_806288A;
    case 0x806288Cu: goto L_806288C;
    default: goto bad;
    }
L_8062858: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_806285A: cyc -= 2; r14 = 0x807B85Eu;
L_806285C: cyc -= 2; { u32 t = r14 + 3478; r14 = 0x806285Fu; pc = t & ~1u; goto out; }
L_806285E: cyc -= 2; CMP(r0, 0x0u);
L_8062860: cyc -= 2; if (fz) goto L_806286C;
L_8062862: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8062864: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_8062866: cyc -= 2; r14 = 0x807B86Au;
L_8062868: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x806286Bu; pc = t & ~1u; goto out; }
L_806286A: cyc -= 2; goto L_8062878;
L_806286C: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_806286E: cyc -= 2; r14 = 0x807B872u;
L_8062870: cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8062873u; pc = t & ~1u; goto out; }
L_8062872: cyc -= 2; CMP(r0, 0x0u);
L_8062874: cyc -= 2; if (fz) goto L_8062878;
L_8062876: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8062878: cyc -= 2; r0 = 0x810BAA0u;
L_806287A: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806287C: cyc -= 2; ADDS(r1, r1, r0);
L_806287E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8062880: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8062882: cyc -= 2; r14 = 0x8055886u;
L_8062884: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8062887u; pc = t & ~1u; goto out; }
L_8062886: cyc -= 2; CMP(r4, 0x0u);
L_8062888: cyc -= 2; if (!fz) { pc = 0x8062894u; goto out; }
L_806288A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806288C: cyc -= 2; { pc = 0x8062896u; goto out; }
    pc = 0x806288Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4807(void)
{
    REGS();
    switch (pc) {
    case 0x8062894u: goto L_8062894;
    case 0x8062896u: goto L_8062896;
    case 0x8062898u: goto L_8062898;
    default: goto bad;
    }
L_8062894: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8062896: cyc -= 2; w32(r6 + 20, r0);
L_8062898: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806289Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4808(void)
{
    REGS();
    switch (pc) {
    case 0x806289Cu: goto L_806289C;
    case 0x806289Eu: goto L_806289E;
    case 0x80628A0u: goto L_80628A0;
    case 0x80628A2u: goto L_80628A2;
    case 0x80628A4u: goto L_80628A4;
    default: goto bad;
    }
L_806289C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806289E: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_80628A0: cyc -= 2; r14 = 0x807B8A4u;
L_80628A2: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x80628A5u; pc = t & ~1u; goto out; }
L_80628A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80628A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4809(void)
{
    REGS();
    switch (pc) {
    case 0x80628A8u: goto L_80628A8;
    case 0x80628AAu: goto L_80628AA;
    case 0x80628ACu: goto L_80628AC;
    case 0x80628AEu: goto L_80628AE;
    case 0x80628B0u: goto L_80628B0;
    case 0x80628B2u: goto L_80628B2;
    case 0x80628B4u: goto L_80628B4;
    case 0x80628B6u: goto L_80628B6;
    case 0x80628B8u: goto L_80628B8;
    case 0x80628BAu: goto L_80628BA;
    case 0x80628BCu: goto L_80628BC;
    case 0x80628BEu: goto L_80628BE;
    case 0x80628C0u: goto L_80628C0;
    case 0x80628C2u: goto L_80628C2;
    case 0x80628C4u: goto L_80628C4;
    case 0x80628C6u: goto L_80628C6;
    case 0x80628C8u: goto L_80628C8;
    case 0x80628CAu: goto L_80628CA;
    case 0x80628CCu: goto L_80628CC;
    case 0x80628CEu: goto L_80628CE;
    case 0x80628D0u: goto L_80628D0;
    case 0x80628D2u: goto L_80628D2;
    case 0x80628D4u: goto L_80628D4;
    case 0x80628D6u: goto L_80628D6;
    case 0x80628D8u: goto L_80628D8;
    case 0x80628DAu: goto L_80628DA;
    case 0x80628DCu: goto L_80628DC;
    case 0x80628DEu: goto L_80628DE;
    case 0x80628E0u: goto L_80628E0;
    default: goto bad;
    }
L_80628A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80628AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80628AC: cyc -= 2; r0 = rd8(r4 + 12);
L_80628AE: cyc -= 2; CMP(r0, 0x0u);
L_80628B0: cyc -= 2; if (!fz) goto L_80628D8;
L_80628B2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80628B4: cyc -= 2; w8(r4 + 12, r0);
L_80628B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80628B8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80628BA: cyc -= 2; r14 = 0x805D8BEu;
L_80628BC: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x80628BFu; pc = t & ~1u; goto out; }
L_80628BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80628C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80628C2: cyc -= 2; r14 = 0x806E8C6u;
L_80628C4: cyc -= 2; { u32 t = r14 + 3114; r14 = 0x80628C7u; pc = t & ~1u; goto out; }
L_80628C6: cyc -= 2; r0 = 0x810BB14u;
L_80628C8: cyc -= 2; w32(r4 + 72, r0);
L_80628CA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80628CC: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80628CE: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80628D0: cyc -= 2; w8(r1 + 0, r0);
L_80628D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80628D4: cyc -= 2; r14 = 0x807C8D8u;
L_80628D6: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x80628D9u; pc = t & ~1u; goto out; }
L_80628D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80628DA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80628DC: cyc -= 2; r14 = 0x807C8E0u;
L_80628DE: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x80628E1u; pc = t & ~1u; goto out; }
L_80628E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80628E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4810(void)
{
    REGS();
    switch (pc) {
    case 0x80628E8u: goto L_80628E8;
    case 0x80628EAu: goto L_80628EA;
    case 0x80628ECu: goto L_80628EC;
    case 0x80628EEu: goto L_80628EE;
    case 0x80628F0u: goto L_80628F0;
    case 0x80628F2u: goto L_80628F2;
    case 0x80628F4u: goto L_80628F4;
    case 0x80628F6u: goto L_80628F6;
    case 0x80628F8u: goto L_80628F8;
    case 0x80628FAu: goto L_80628FA;
    case 0x80628FCu: goto L_80628FC;
    case 0x80628FEu: goto L_80628FE;
    case 0x8062900u: goto L_8062900;
    case 0x8062902u: goto L_8062902;
    case 0x8062904u: goto L_8062904;
    case 0x8062906u: goto L_8062906;
    case 0x8062908u: goto L_8062908;
    case 0x806290Au: goto L_806290A;
    case 0x806290Cu: goto L_806290C;
    case 0x806290Eu: goto L_806290E;
    case 0x8062910u: goto L_8062910;
    case 0x8062912u: goto L_8062912;
    case 0x8062914u: goto L_8062914;
    case 0x8062916u: goto L_8062916;
    case 0x8062918u: goto L_8062918;
    case 0x806291Au: goto L_806291A;
    case 0x806291Cu: goto L_806291C;
    case 0x806291Eu: goto L_806291E;
    case 0x8062920u: goto L_8062920;
    case 0x8062922u: goto L_8062922;
    case 0x8062924u: goto L_8062924;
    case 0x8062926u: goto L_8062926;
    case 0x8062928u: goto L_8062928;
    case 0x806292Au: goto L_806292A;
    case 0x806292Cu: goto L_806292C;
    case 0x806292Eu: goto L_806292E;
    case 0x8062930u: goto L_8062930;
    case 0x8062932u: goto L_8062932;
    case 0x8062934u: goto L_8062934;
    case 0x8062936u: goto L_8062936;
    case 0x8062938u: goto L_8062938;
    case 0x806293Au: goto L_806293A;
    default: goto bad;
    }
L_80628E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80628EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80628EC: cyc -= 2; r0 = rd8(r4 + 12);
L_80628EE: cyc -= 2; CMP(r0, 0x0u);
L_80628F0: cyc -= 2; if (!fz) goto L_8062910;
L_80628F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80628F4: cyc -= 2; w8(r4 + 12, r0);
L_80628F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80628F8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80628FA: cyc -= 2; r14 = 0x805D8FEu;
L_80628FC: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x80628FFu; pc = t & ~1u; goto out; }
L_80628FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062900: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8062902: cyc -= 2; r14 = 0x806E906u;
L_8062904: cyc -= 2; { u32 t = r14 + 3050; r14 = 0x8062907u; pc = t & ~1u; goto out; }
L_8062906: cyc -= 2; r0 = 0x810BB7Cu;
L_8062908: cyc -= 2; w32(r4 + 72, r0);
L_806290A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806290C: cyc -= 2; r14 = 0x807C910u;
L_806290E: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x8062911u; pc = t & ~1u; goto out; }
L_8062910: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062912: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062914: cyc -= 2; r14 = 0x807C918u;
L_8062916: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x8062919u; pc = t & ~1u; goto out; }
L_8062918: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806291A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806291C: cyc -= 2; r1 = rd8(r0 + 0);
L_806291E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062920: cyc -= 2; r0 &= r1; NZ(r0);
L_8062922: cyc -= 2; CMP(r0, 0x0u);
L_8062924: cyc -= 2; if (fz) goto L_806293A;
L_8062926: cyc -= 2; r1 = rd8(r4 + 20);
L_8062928: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806292A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806292C: cyc -= 2; r14 = 0x8003930u;
L_806292E: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8062931u; pc = t & ~1u; goto out; }
L_8062930: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062932: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8062934: cyc -= 2; r1 = rd8(r0 + 0);
L_8062936: cyc -= 2; ADDS(r0, r0, 0x28u);
L_8062938: cyc -= 2; w16(r0 + 0, r1);
L_806293A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806293Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4811(void)
{
    REGS();
    switch (pc) {
    case 0x8062940u: goto L_8062940;
    case 0x8062942u: goto L_8062942;
    case 0x8062944u: goto L_8062944;
    case 0x8062946u: goto L_8062946;
    case 0x8062948u: goto L_8062948;
    case 0x806294Au: goto L_806294A;
    case 0x806294Cu: goto L_806294C;
    case 0x806294Eu: goto L_806294E;
    case 0x8062950u: goto L_8062950;
    case 0x8062952u: goto L_8062952;
    case 0x8062954u: goto L_8062954;
    case 0x8062956u: goto L_8062956;
    case 0x8062958u: goto L_8062958;
    case 0x806295Au: goto L_806295A;
    case 0x806295Cu: goto L_806295C;
    case 0x806295Eu: goto L_806295E;
    case 0x8062960u: goto L_8062960;
    case 0x8062962u: goto L_8062962;
    case 0x8062964u: goto L_8062964;
    case 0x8062966u: goto L_8062966;
    case 0x8062968u: goto L_8062968;
    case 0x806296Au: goto L_806296A;
    case 0x806296Cu: goto L_806296C;
    case 0x806296Eu: goto L_806296E;
    case 0x8062970u: goto L_8062970;
    case 0x8062972u: goto L_8062972;
    case 0x8062974u: goto L_8062974;
    case 0x8062976u: goto L_8062976;
    case 0x8062978u: goto L_8062978;
    case 0x806297Au: goto L_806297A;
    case 0x806297Cu: goto L_806297C;
    case 0x806297Eu: goto L_806297E;
    case 0x8062980u: goto L_8062980;
    case 0x8062982u: goto L_8062982;
    case 0x8062984u: goto L_8062984;
    case 0x8062986u: goto L_8062986;
    case 0x8062988u: goto L_8062988;
    case 0x806298Au: goto L_806298A;
    case 0x806298Cu: goto L_806298C;
    case 0x806298Eu: goto L_806298E;
    case 0x8062990u: goto L_8062990;
    case 0x8062992u: goto L_8062992;
    case 0x8062994u: goto L_8062994;
    case 0x8062996u: goto L_8062996;
    case 0x8062998u: goto L_8062998;
    case 0x806299Au: goto L_806299A;
    case 0x806299Cu: goto L_806299C;
    case 0x806299Eu: goto L_806299E;
    case 0x80629A0u: goto L_80629A0;
    case 0x80629A2u: goto L_80629A2;
    case 0x80629A4u: goto L_80629A4;
    case 0x80629A6u: goto L_80629A6;
    case 0x80629A8u: goto L_80629A8;
    case 0x80629AAu: goto L_80629AA;
    case 0x80629ACu: goto L_80629AC;
    case 0x80629AEu: goto L_80629AE;
    case 0x80629B0u: goto L_80629B0;
    case 0x80629B2u: goto L_80629B2;
    case 0x80629B4u: goto L_80629B4;
    case 0x80629B6u: goto L_80629B6;
    case 0x80629B8u: goto L_80629B8;
    case 0x80629BAu: goto L_80629BA;
    case 0x80629BCu: goto L_80629BC;
    case 0x80629BEu: goto L_80629BE;
    case 0x80629C0u: goto L_80629C0;
    case 0x80629C2u: goto L_80629C2;
    case 0x80629C4u: goto L_80629C4;
    case 0x80629C6u: goto L_80629C6;
    case 0x80629C8u: goto L_80629C8;
    case 0x80629CAu: goto L_80629CA;
    case 0x80629CCu: goto L_80629CC;
    case 0x80629CEu: goto L_80629CE;
    case 0x80629D0u: goto L_80629D0;
    case 0x80629D2u: goto L_80629D2;
    case 0x80629D4u: goto L_80629D4;
    case 0x80629D6u: goto L_80629D6;
    case 0x80629D8u: goto L_80629D8;
    case 0x80629DAu: goto L_80629DA;
    case 0x80629DCu: goto L_80629DC;
    case 0x80629DEu: goto L_80629DE;
    default: goto bad;
    }
L_8062940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062942: cyc -= 2; r0 = 0x68u; NZ(r0);
L_8062944: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062946: cyc -= 2; r14 = 0x807B94Au;
L_8062948: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x806294Bu; pc = t & ~1u; goto out; }
L_806294A: cyc -= 2; r0 = 0x69u; NZ(r0);
L_806294C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806294E: cyc -= 2; r14 = 0x807B952u;
L_8062950: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x8062953u; pc = t & ~1u; goto out; }
L_8062952: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8062954: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062956: cyc -= 2; r14 = 0x807B95Au;
L_8062958: cyc -= 2; { u32 t = r14 + 2922; r14 = 0x806295Bu; pc = t & ~1u; goto out; }
L_806295A: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_806295C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806295E: cyc -= 2; r14 = 0x807B962u;
L_8062960: cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8062963u; pc = t & ~1u; goto out; }
L_8062962: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062964: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8062966: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8062968: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806296A: cyc -= 2; r0 = 0x68u; NZ(r0);
L_806296C: cyc -= 2; r14 = 0x807B970u;
L_806296E: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8062971u; pc = t & ~1u; goto out; }
L_8062970: cyc -= 2; CMP(r0, 0x0u);
L_8062972: cyc -= 2; if (fz) goto L_8062976;
L_8062974: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8062976: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8062978: cyc -= 2; r14 = 0x807B97Cu;
L_806297A: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x806297Du; pc = t & ~1u; goto out; }
L_806297C: cyc -= 2; CMP(r0, 0x0u);
L_806297E: cyc -= 2; if (fz) goto L_8062982;
L_8062980: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8062982: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8062984: cyc -= 2; r14 = 0x807B988u;
L_8062986: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x8062989u; pc = t & ~1u; goto out; }
L_8062988: cyc -= 2; CMP(r0, 0x0u);
L_806298A: cyc -= 2; if (fz) goto L_806298E;
L_806298C: cyc -= 2; r4 = 0x2u; NZ(r4);
L_806298E: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_8062990: cyc -= 2; r14 = 0x807B994u;
L_8062992: cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8062995u; pc = t & ~1u; goto out; }
L_8062994: cyc -= 2; CMP(r0, 0x0u);
L_8062996: cyc -= 2; if (fz) goto L_806299A;
L_8062998: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806299A: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_806299C: cyc -= 2; r14 = 0x807B9A0u;
L_806299E: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80629A1u; pc = t & ~1u; goto out; }
L_80629A0: cyc -= 2; CMP(r0, 0x0u);
L_80629A2: cyc -= 2; if (!fz) goto L_80629AC;
L_80629A4: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_80629A6: cyc -= 2; r14 = 0x807B9AAu;
L_80629A8: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x80629ABu; pc = t & ~1u; goto out; }
L_80629AA: cyc -= 2; r4 = 0x4u; NZ(r4);
L_80629AC: cyc -= 2; r14 = 0x80009B0u;
L_80629AE: cyc -= 2; { u32 t = r14 + 1256; r14 = 0x80629B1u; pc = t & ~1u; goto out; }
L_80629B0: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80629B2: cyc -= 2; r1 &= r0; NZ(r1);
L_80629B4: cyc -= 2; r0 = 0x810BB84u;
L_80629B6: cyc -= 2; ADDS(r0, r4, r0);
L_80629B8: cyc -= 2; r0 = rd8(r0 + 0);
L_80629BA: cyc -= 2; CMP(r1, r0);
L_80629BC: cyc -= 2; if (fc && !fz) { pc = 0x80629F0u; goto out; }
L_80629BE: cyc -= 2; r0 = 0x810BB89u;
L_80629C0: cyc -= 2; r14 = 0x80019C4u;
L_80629C2: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x80629C5u; pc = t & ~1u; goto out; }
L_80629C4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80629C6: cyc -= 2; r0 = 0x810BB91u;
L_80629C8: cyc -= 2; ADDS(r0, r4, r0);
L_80629CA: cyc -= 2; r1 = rd8(r0 + 0);
L_80629CC: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_80629CE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80629D0: cyc -= 2; r14 = 0x80A69D4u;
L_80629D2: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x80629D5u; pc = t & ~1u; goto out; }
L_80629D4: cyc -= 2; r0 = 0x3C05u;
L_80629D6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80629D8: cyc -= 2; r14 = 0x80559DCu;
L_80629DA: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x80629DDu; pc = t & ~1u; goto out; }
L_80629DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80629DE: cyc -= 2; { pc = 0x80629F2u; goto out; }
    pc = 0x80629E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4812(void)
{
    REGS();
    switch (pc) {
    case 0x80629F0u: goto L_80629F0;
    case 0x80629F2u: goto L_80629F2;
    case 0x80629F4u: goto L_80629F4;
    default: goto bad;
    }
L_80629F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80629F2: cyc -= 2; w32(r5 + 20, r0);
L_80629F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80629F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4813(void)
{
    REGS();
    switch (pc) {
    case 0x80629F8u: goto L_80629F8;
    case 0x80629FAu: goto L_80629FA;
    case 0x80629FCu: goto L_80629FC;
    case 0x80629FEu: goto L_80629FE;
    case 0x8062A00u: goto L_8062A00;
    case 0x8062A02u: goto L_8062A02;
    case 0x8062A04u: goto L_8062A04;
    case 0x8062A06u: goto L_8062A06;
    case 0x8062A08u: goto L_8062A08;
    case 0x8062A0Au: goto L_8062A0A;
    case 0x8062A0Cu: goto L_8062A0C;
    case 0x8062A0Eu: goto L_8062A0E;
    case 0x8062A10u: goto L_8062A10;
    case 0x8062A12u: goto L_8062A12;
    case 0x8062A14u: goto L_8062A14;
    case 0x8062A16u: goto L_8062A16;
    case 0x8062A18u: goto L_8062A18;
    case 0x8062A1Au: goto L_8062A1A;
    case 0x8062A1Cu: goto L_8062A1C;
    case 0x8062A1Eu: goto L_8062A1E;
    case 0x8062A20u: goto L_8062A20;
    case 0x8062A22u: goto L_8062A22;
    case 0x8062A24u: goto L_8062A24;
    case 0x8062A26u: goto L_8062A26;
    case 0x8062A28u: goto L_8062A28;
    case 0x8062A2Au: goto L_8062A2A;
    case 0x8062A2Cu: goto L_8062A2C;
    case 0x8062A2Eu: goto L_8062A2E;
    case 0x8062A30u: goto L_8062A30;
    case 0x8062A32u: goto L_8062A32;
    case 0x8062A34u: goto L_8062A34;
    case 0x8062A36u: goto L_8062A36;
    case 0x8062A38u: goto L_8062A38;
    case 0x8062A3Au: goto L_8062A3A;
    case 0x8062A3Cu: goto L_8062A3C;
    case 0x8062A3Eu: goto L_8062A3E;
    case 0x8062A40u: goto L_8062A40;
    case 0x8062A42u: goto L_8062A42;
    case 0x8062A44u: goto L_8062A44;
    case 0x8062A46u: goto L_8062A46;
    case 0x8062A48u: goto L_8062A48;
    case 0x8062A4Au: goto L_8062A4A;
    case 0x8062A4Cu: goto L_8062A4C;
    case 0x8062A4Eu: goto L_8062A4E;
    case 0x8062A50u: goto L_8062A50;
    case 0x8062A52u: goto L_8062A52;
    case 0x8062A54u: goto L_8062A54;
    case 0x8062A56u: goto L_8062A56;
    case 0x8062A58u: goto L_8062A58;
    case 0x8062A5Au: goto L_8062A5A;
    case 0x8062A5Cu: goto L_8062A5C;
    case 0x8062A5Eu: goto L_8062A5E;
    case 0x8062A60u: goto L_8062A60;
    case 0x8062A62u: goto L_8062A62;
    case 0x8062A64u: goto L_8062A64;
    case 0x8062A66u: goto L_8062A66;
    case 0x8062A68u: goto L_8062A68;
    case 0x8062A6Au: goto L_8062A6A;
    case 0x8062A6Cu: goto L_8062A6C;
    default: goto bad;
    }
L_80629F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80629FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80629FC: cyc -= 2; r0 = rd8(r4 + 12);
L_80629FE: cyc -= 2; CMP(r0, 0x0u);
L_8062A00: cyc -= 2; if (!fz) goto L_8062A28;
L_8062A02: cyc -= 2; r1 = 0x810BBE0u;
L_8062A04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062A06: cyc -= 2; r14 = 0x806EA0Au;
L_8062A08: cyc -= 2; { u32 t = r14 + 3618; r14 = 0x8062A0Bu; pc = t & ~1u; goto out; }
L_8062A0A: cyc -= 2; CMP(r0, 0x0u);
L_8062A0C: cyc -= 2; if (fz) goto L_8062A6C;
L_8062A0E: cyc -= 2; r0 = rd8(r4 + 12);
L_8062A10: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8062A12: cyc -= 2; w8(r4 + 12, r0);
L_8062A14: cyc -= 2; r0 = rd8(r4 + 14);
L_8062A16: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8062A18: cyc -= 2; w8(r4 + 20, r0);
L_8062A1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062A1C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8062A1E: cyc -= 2; r14 = 0x805DA22u;
L_8062A20: cyc -= 2; { u32 t = r14 + 1030; r14 = 0x8062A23u; pc = t & ~1u; goto out; }
L_8062A22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062A24: cyc -= 2; r14 = 0x807CA28u;
L_8062A26: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8062A29u; pc = t & ~1u; goto out; }
L_8062A28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062A2A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062A2C: cyc -= 2; r14 = 0x807CA30u;
L_8062A2E: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x8062A31u; pc = t & ~1u; goto out; }
L_8062A30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062A32: cyc -= 2; r14 = 0x807CA36u;
L_8062A34: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x8062A37u; pc = t & ~1u; goto out; }
L_8062A36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062A38: cyc -= 2; r14 = 0x8003A3Cu;
L_8062A3A: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x8062A3Du; pc = t & ~1u; goto out; }
L_8062A3C: cyc -= 2; ADDS(r4, r4, 0x5Bu);
L_8062A3E: cyc -= 2; r1 = rd8(r4 + 0);
L_8062A40: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8062A42: cyc -= 2; r0 &= r1; NZ(r0);
L_8062A44: cyc -= 2; CMP(r0, 0x0u);
L_8062A46: cyc -= 2; if (fz) goto L_8062A54;
L_8062A48: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_8062A4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8062A4C: cyc -= 2; w8(r4 + 0, r0);
L_8062A4E: cyc -= 2; r0 = 0x1CFu;
L_8062A50: cyc -= 2; r14 = 0x8003A54u;
L_8062A52: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x8062A55u; pc = t & ~1u; goto out; }
L_8062A54: cyc -= 2; r1 = rd8(r4 + 0);
L_8062A56: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8062A58: cyc -= 2; r0 &= r1; NZ(r0);
L_8062A5A: cyc -= 2; CMP(r0, 0x0u);
L_8062A5C: cyc -= 2; if (fz) goto L_8062A6C;
L_8062A5E: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_8062A60: cyc -= 2; r0 &= r1; NZ(r0);
L_8062A62: cyc -= 2; w8(r4 + 0, r0);
L_8062A64: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8062A66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8062A68: cyc -= 2; r14 = 0x8003A6Cu;
L_8062A6A: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8062A6Du; pc = t & ~1u; goto out; }
L_8062A6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062A6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4814(void)
{
    REGS();
    switch (pc) {
    case 0x8062A78u: goto L_8062A78;
    case 0x8062A7Au: goto L_8062A7A;
    case 0x8062A7Cu: goto L_8062A7C;
    case 0x8062A7Eu: goto L_8062A7E;
    case 0x8062A80u: goto L_8062A80;
    case 0x8062A82u: goto L_8062A82;
    case 0x8062A84u: goto L_8062A84;
    case 0x8062A86u: goto L_8062A86;
    case 0x8062A88u: goto L_8062A88;
    case 0x8062A8Au: goto L_8062A8A;
    case 0x8062A8Cu: goto L_8062A8C;
    case 0x8062A8Eu: goto L_8062A8E;
    case 0x8062A90u: goto L_8062A90;
    case 0x8062A92u: goto L_8062A92;
    case 0x8062A94u: goto L_8062A94;
    case 0x8062A96u: goto L_8062A96;
    case 0x8062A98u: goto L_8062A98;
    case 0x8062A9Au: goto L_8062A9A;
    case 0x8062A9Cu: goto L_8062A9C;
    case 0x8062A9Eu: goto L_8062A9E;
    case 0x8062AA0u: goto L_8062AA0;
    case 0x8062AA2u: goto L_8062AA2;
    case 0x8062AA4u: goto L_8062AA4;
    case 0x8062AA6u: goto L_8062AA6;
    case 0x8062AA8u: goto L_8062AA8;
    case 0x8062AAAu: goto L_8062AAA;
    case 0x8062AACu: goto L_8062AAC;
    case 0x8062AAEu: goto L_8062AAE;
    case 0x8062AB0u: goto L_8062AB0;
    case 0x8062AB2u: goto L_8062AB2;
    case 0x8062AB4u: goto L_8062AB4;
    case 0x8062AB6u: goto L_8062AB6;
    case 0x8062AB8u: goto L_8062AB8;
    case 0x8062ABAu: goto L_8062ABA;
    case 0x8062ABCu: goto L_8062ABC;
    case 0x8062ABEu: goto L_8062ABE;
    case 0x8062AC0u: goto L_8062AC0;
    case 0x8062AC2u: goto L_8062AC2;
    case 0x8062AC4u: goto L_8062AC4;
    case 0x8062AC6u: goto L_8062AC6;
    case 0x8062AC8u: goto L_8062AC8;
    case 0x8062ACAu: goto L_8062ACA;
    case 0x8062ACCu: goto L_8062ACC;
    case 0x8062ACEu: goto L_8062ACE;
    case 0x8062AD0u: goto L_8062AD0;
    case 0x8062AD2u: goto L_8062AD2;
    case 0x8062AD4u: goto L_8062AD4;
    case 0x8062AD6u: goto L_8062AD6;
    case 0x8062AD8u: goto L_8062AD8;
    case 0x8062ADAu: goto L_8062ADA;
    case 0x8062ADCu: goto L_8062ADC;
    case 0x8062ADEu: goto L_8062ADE;
    case 0x8062AE0u: goto L_8062AE0;
    default: goto bad;
    }
L_8062A78: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8062A7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062A7C: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8062A7E: cyc -= 2; r1 = rd8(r0 + 0);
L_8062A80: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8062A82: cyc -= 2; r0 &= r1; NZ(r0);
L_8062A84: cyc -= 2; CMP(r0, 0x0u);
L_8062A86: cyc -= 2; if (fz) goto L_8062A8E;
L_8062A88: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8062A8A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8062A8C: cyc -= 2; goto L_8062A92;
L_8062A8E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8062A90: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8062A92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062A94: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8062A96: cyc -= 2; r1 = rd8(r0 + 0);
L_8062A98: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8062A9A: cyc -= 2; r0 &= r1; NZ(r0);
L_8062A9C: cyc -= 2; r7 = 0x8Eu; NZ(r7);
L_8062A9E: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8062AA0: cyc -= 2; CMP(r0, 0x0u);
L_8062AA2: cyc -= 2; if (fz) goto L_8062AA6;
L_8062AA4: cyc -= 2; r7 = 0x16u; NZ(r7);
L_8062AA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062AA8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8062AAA: cyc -= 2; r2 = rd8(r0 + 0);
L_8062AAC: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8062AAE: cyc -= 2; SUBS(r0, 0u, r0);
L_8062AB0: cyc -= 2; r2 &= r0; NZ(r2);
L_8062AB2: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8062AB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062AB6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8062AB8: cyc -= 2; r14 = 0x806EABCu;
L_8062ABA: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8062ABDu; pc = t & ~1u; goto out; }
L_8062ABC: cyc -= 2; r2 = rd8(r4 + 30);
L_8062ABE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062AC0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8062AC2: cyc -= 2; r14 = 0x806EAC6u;
L_8062AC4: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x8062AC7u; pc = t & ~1u; goto out; }
L_8062AC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062AC8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8062ACA: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8062ACC: cyc -= 2; r14 = 0x806EAD0u;
L_8062ACE: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x8062AD1u; pc = t & ~1u; goto out; }
L_8062AD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062AD2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8062AD4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8062AD6: cyc -= 2; r14 = 0x806EADAu;
L_8062AD8: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x8062ADBu; pc = t & ~1u; goto out; }
L_8062ADA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062ADC: cyc -= 2; r14 = 0x806EAE0u;
L_8062ADE: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x8062AE1u; pc = t & ~1u; goto out; }
L_8062AE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4815(void)
{
    REGS();
    switch (pc) {
    case 0x8062AE4u: goto L_8062AE4;
    case 0x8062AE6u: goto L_8062AE6;
    case 0x8062AE8u: goto L_8062AE8;
    case 0x8062AEAu: goto L_8062AEA;
    case 0x8062AECu: goto L_8062AEC;
    case 0x8062AEEu: goto L_8062AEE;
    case 0x8062AF0u: goto L_8062AF0;
    case 0x8062AF2u: goto L_8062AF2;
    case 0x8062AF4u: goto L_8062AF4;
    case 0x8062AF6u: goto L_8062AF6;
    case 0x8062AF8u: goto L_8062AF8;
    case 0x8062AFAu: goto L_8062AFA;
    case 0x8062AFCu: goto L_8062AFC;
    case 0x8062AFEu: goto L_8062AFE;
    case 0x8062B00u: goto L_8062B00;
    case 0x8062B02u: goto L_8062B02;
    case 0x8062B04u: goto L_8062B04;
    case 0x8062B06u: goto L_8062B06;
    case 0x8062B08u: goto L_8062B08;
    case 0x8062B0Au: goto L_8062B0A;
    case 0x8062B0Cu: goto L_8062B0C;
    case 0x8062B0Eu: goto L_8062B0E;
    case 0x8062B10u: goto L_8062B10;
    case 0x8062B12u: goto L_8062B12;
    case 0x8062B14u: goto L_8062B14;
    case 0x8062B16u: goto L_8062B16;
    case 0x8062B18u: goto L_8062B18;
    case 0x8062B1Au: goto L_8062B1A;
    case 0x8062B1Cu: goto L_8062B1C;
    case 0x8062B1Eu: goto L_8062B1E;
    case 0x8062B20u: goto L_8062B20;
    case 0x8062B22u: goto L_8062B22;
    case 0x8062B24u: goto L_8062B24;
    default: goto bad;
    }
L_8062AE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062AE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062AE8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8062AEA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8062AEC: cyc -= 2; r1 = rd8(r2 + 0);
L_8062AEE: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8062AF0: cyc -= 2; SUBS(r0, 0u, r0);
L_8062AF2: cyc -= 2; r0 &= r1; NZ(r0);
L_8062AF4: cyc -= 2; w8(r2 + 0, r0);
L_8062AF6: cyc -= 2; r0 = rd8(r4 + 25);
L_8062AF8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8062AFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8062AFC: cyc -= 2; w8(r4 + 25, r0);
L_8062AFE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8062B00: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8062B02: cyc -= 2; w32(r4 + 108, r2);
L_8062B04: cyc -= 2; w32(r4 + 112, r2);
L_8062B06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062B08: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8062B0A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8062B0C: cyc -= 2; r14 = 0x805DB10u;
L_8062B0E: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x8062B11u; pc = t & ~1u; goto out; }
L_8062B10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062B12: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8062B14: cyc -= 2; r14 = 0x8003B18u;
L_8062B16: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x8062B19u; pc = t & ~1u; goto out; }
L_8062B18: cyc -= 2; ADDS(r4, r4, 0x80u);
L_8062B1A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8062B1C: cyc -= 2; w16(r4 + 0, r0);
L_8062B1E: cyc -= 2; r0 = 0x16Fu;
L_8062B20: cyc -= 2; r14 = 0x80A1B24u;
L_8062B22: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x8062B25u; pc = t & ~1u; goto out; }
L_8062B24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4816(void)
{
    REGS();
    switch (pc) {
    case 0x8062B2Cu: goto L_8062B2C;
    case 0x8062B2Eu: goto L_8062B2E;
    case 0x8062B30u: goto L_8062B30;
    case 0x8062B32u: goto L_8062B32;
    case 0x8062B34u: goto L_8062B34;
    case 0x8062B36u: goto L_8062B36;
    case 0x8062B38u: goto L_8062B38;
    case 0x8062B3Au: goto L_8062B3A;
    case 0x8062B3Cu: goto L_8062B3C;
    case 0x8062B3Eu: goto L_8062B3E;
    case 0x8062B40u: goto L_8062B40;
    case 0x8062B42u: goto L_8062B42;
    case 0x8062B44u: goto L_8062B44;
    case 0x8062B46u: goto L_8062B46;
    case 0x8062B48u: goto L_8062B48;
    case 0x8062B4Au: goto L_8062B4A;
    case 0x8062B4Cu: goto L_8062B4C;
    case 0x8062B4Eu: goto L_8062B4E;
    case 0x8062B50u: goto L_8062B50;
    case 0x8062B52u: goto L_8062B52;
    case 0x8062B54u: goto L_8062B54;
    case 0x8062B56u: goto L_8062B56;
    case 0x8062B58u: goto L_8062B58;
    case 0x8062B5Au: goto L_8062B5A;
    case 0x8062B5Cu: goto L_8062B5C;
    case 0x8062B5Eu: goto L_8062B5E;
    case 0x8062B60u: goto L_8062B60;
    case 0x8062B62u: goto L_8062B62;
    case 0x8062B64u: goto L_8062B64;
    case 0x8062B66u: goto L_8062B66;
    case 0x8062B68u: goto L_8062B68;
    case 0x8062B6Au: goto L_8062B6A;
    case 0x8062B6Cu: goto L_8062B6C;
    case 0x8062B6Eu: goto L_8062B6E;
    case 0x8062B70u: goto L_8062B70;
    case 0x8062B72u: goto L_8062B72;
    case 0x8062B74u: goto L_8062B74;
    case 0x8062B76u: goto L_8062B76;
    case 0x8062B78u: goto L_8062B78;
    case 0x8062B7Au: goto L_8062B7A;
    case 0x8062B7Cu: goto L_8062B7C;
    case 0x8062B7Eu: goto L_8062B7E;
    case 0x8062B80u: goto L_8062B80;
    case 0x8062B82u: goto L_8062B82;
    case 0x8062B84u: goto L_8062B84;
    case 0x8062B86u: goto L_8062B86;
    case 0x8062B88u: goto L_8062B88;
    case 0x8062B8Au: goto L_8062B8A;
    case 0x8062B8Cu: goto L_8062B8C;
    case 0x8062B8Eu: goto L_8062B8E;
    case 0x8062B90u: goto L_8062B90;
    case 0x8062B92u: goto L_8062B92;
    case 0x8062B94u: goto L_8062B94;
    case 0x8062B96u: goto L_8062B96;
    default: goto bad;
    }
L_8062B2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8062B2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062B30: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_8062B32: cyc -= 2; r0 = rd8(r0 + 0);
L_8062B34: cyc -= 2; CMP(r0, 0x0u);
L_8062B36: cyc -= 2; if (fz) goto L_8062B42;
L_8062B38: cyc -= 2; r0 = ldr32(r4 + 108);
L_8062B3A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8062B3C: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_8062B3E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r5 = v >> 23; NZ(r5); }
L_8062B40: cyc -= 2; goto L_8062B58;
L_8062B42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062B44: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8062B46: cyc -= 2; r1 = rd8(r0 + 0);
L_8062B48: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8062B4A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8062B4C: cyc -= 2; r1 ^= r0; NZ(r1);
L_8062B4E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8062B50: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8062B52: cyc -= 2; r14 = 0x8000B56u;
L_8062B54: cyc -= 2; { u32 t = r14 + 978; r14 = 0x8062B57u; pc = t & ~1u; goto out; }
L_8062B56: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r5 = (u32)((s32)v >> 1); NZ(r5); }
L_8062B58: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8062B5A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8062B5C: cyc -= 2; r2 = ldr32(r4 + 112);
L_8062B5E: cyc -= 2; CMP(r2, r0);
L_8062B60: cyc -= 2; if (!fc || fz) goto L_8062B6C;
L_8062B62: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062B64: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8062B66: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_8062B68: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r3 = v >> 23; NZ(r3); }
L_8062B6A: cyc -= 2; goto L_8062B7C;
L_8062B6C: cyc -= 2; CMP(r2, r0);
L_8062B6E: cyc -= 2; if (!fz) goto L_8062B74;
L_8062B70: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8062B72: cyc -= 2; goto L_8062B7C;
L_8062B74: cyc -= 2; r1 = 0x810BBECu;
L_8062B76: cyc -= 2; { u32 v = r2; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_8062B78: cyc -= 2; ADDS(r0, r0, r1);
L_8062B7A: cyc -= 2; r3 = rd8(r0 + 0);
L_8062B7C: cyc -= 2; r6 = 0x80u; NZ(r6);
L_8062B7E: cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r6 = v << 9; NZ(r6); }
L_8062B80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062B82: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8062B84: cyc -= 2; r0 = rd8(r0 + 0);
L_8062B86: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8062B88: cyc -= 2; r1 &= r0; NZ(r1);
L_8062B8A: cyc -= 2; CMP(r1, 0x2u);
L_8062B8C: cyc -= 2; if (fz) { pc = 0x8062BCCu; goto out; }
L_8062B8E: cyc -= 2; CMP(r1, 0x2u);
L_8062B90: cyc -= 2; if (!fz && fn == fv) { pc = 0x8062B9Cu; goto out; }
L_8062B92: cyc -= 2; CMP(r1, 0x1u);
L_8062B94: cyc -= 2; if (fz) { pc = 0x8062BA2u; goto out; }
L_8062B96: cyc -= 2; { pc = 0x8062C52u; goto out; }
    pc = 0x8062B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4817(void)
{
    REGS();
    switch (pc) {
    case 0x8062B9Cu: goto L_8062B9C;
    case 0x8062B9Eu: goto L_8062B9E;
    case 0x8062BA0u: goto L_8062BA0;
    case 0x8062BA2u: goto L_8062BA2;
    case 0x8062BA4u: goto L_8062BA4;
    case 0x8062BA6u: goto L_8062BA6;
    case 0x8062BA8u: goto L_8062BA8;
    case 0x8062BAAu: goto L_8062BAA;
    case 0x8062BACu: goto L_8062BAC;
    case 0x8062BAEu: goto L_8062BAE;
    case 0x8062BB0u: goto L_8062BB0;
    case 0x8062BB2u: goto L_8062BB2;
    case 0x8062BB4u: goto L_8062BB4;
    case 0x8062BB6u: goto L_8062BB6;
    case 0x8062BB8u: goto L_8062BB8;
    case 0x8062BBAu: goto L_8062BBA;
    case 0x8062BBCu: goto L_8062BBC;
    case 0x8062BBEu: goto L_8062BBE;
    case 0x8062BC0u: goto L_8062BC0;
    case 0x8062BC2u: goto L_8062BC2;
    case 0x8062BC4u: goto L_8062BC4;
    case 0x8062BC6u: goto L_8062BC6;
    case 0x8062BC8u: goto L_8062BC8;
    case 0x8062BCAu: goto L_8062BCA;
    case 0x8062BCCu: goto L_8062BCC;
    case 0x8062BCEu: goto L_8062BCE;
    case 0x8062BD0u: goto L_8062BD0;
    case 0x8062BD2u: goto L_8062BD2;
    case 0x8062BD4u: goto L_8062BD4;
    case 0x8062BD6u: goto L_8062BD6;
    case 0x8062BD8u: goto L_8062BD8;
    case 0x8062BDAu: goto L_8062BDA;
    case 0x8062BDCu: goto L_8062BDC;
    case 0x8062BDEu: goto L_8062BDE;
    case 0x8062BE0u: goto L_8062BE0;
    case 0x8062BE2u: goto L_8062BE2;
    case 0x8062BE4u: goto L_8062BE4;
    case 0x8062BE6u: goto L_8062BE6;
    case 0x8062BE8u: goto L_8062BE8;
    case 0x8062BEAu: goto L_8062BEA;
    case 0x8062BECu: goto L_8062BEC;
    default: goto bad;
    }
L_8062B9C: cyc -= 2; CMP(r1, 0x3u);
L_8062B9E: cyc -= 2; if (fz) { pc = 0x8062C02u; goto out; }
L_8062BA0: cyc -= 2; { pc = 0x8062C52u; goto out; }
L_8062BA2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8062BA4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8062BA6: cyc -= 2; r1 = rd8(r2 + 0);
L_8062BA8: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8062BAA: cyc -= 2; SUBS(r0, 0u, r0);
L_8062BAC: cyc -= 2; r0 &= r1; NZ(r0);
L_8062BAE: cyc -= 2; w8(r2 + 0, r0);
L_8062BB0: cyc -= 2; r0 = ldr32(r4 + 108);
L_8062BB2: cyc -= 2; CMP(r0, 0x80u);
L_8062BB4: cyc -= 2; if (!fc || fz) goto L_8062BBA;
L_8062BB6: cyc -= 2; SUBS(r0, r0, r5);
L_8062BB8: cyc -= 2; w32(r4 + 108, r0);
L_8062BBA: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8062BBC: cyc -= 2; r0 = ldr32(r4 + 112);
L_8062BBE: cyc -= 2; ADDS(r0, r0, r1);
L_8062BC0: cyc -= 2; w32(r4 + 112, r0);
L_8062BC2: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8062BC4: cyc -= 2; r0 = ldr32(r4 + 48);
L_8062BC6: cyc -= 2; ADDS(r0, r0, r1);
L_8062BC8: cyc -= 2; w32(r4 + 48, r0);
L_8062BCA: cyc -= 2; { pc = 0x8062C52u; goto out; }
L_8062BCC: cyc -= 2; r0 = ldr32(r4 + 108);
L_8062BCE: cyc -= 2; ADDS(r0, r0, r5);
L_8062BD0: cyc -= 2; w32(r4 + 108, r0);
L_8062BD2: cyc -= 2; r1 = ldr32(r4 + 112);
L_8062BD4: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8062BD6: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8062BD8: cyc -= 2; CMP(r1, r2);
L_8062BDA: cyc -= 2; if (!fc || fz) { pc = 0x8062BF4u; goto out; }
L_8062BDC: cyc -= 2; r0 = 0x17Fu;
L_8062BDE: cyc -= 2; CMP(r1, r0);
L_8062BE0: cyc -= 2; if (fc && !fz) goto L_8062BE4;
L_8062BE2: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_8062BE4: cyc -= 2; SUBS(r0, r1, r3);
L_8062BE6: cyc -= 2; CMP(r0, 0xFFu);
L_8062BE8: cyc -= 2; if (fc && !fz) { pc = 0x8062BFAu; goto out; }
L_8062BEA: cyc -= 2; w32(r4 + 112, r2);
L_8062BEC: cyc -= 2; { pc = 0x8062BFCu; goto out; }
    pc = 0x8062BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4818(void)
{
    REGS();
    switch (pc) {
    case 0x8062BF4u: goto L_8062BF4;
    case 0x8062BF6u: goto L_8062BF6;
    case 0x8062BF8u: goto L_8062BF8;
    case 0x8062BFAu: goto L_8062BFA;
    case 0x8062BFCu: goto L_8062BFC;
    case 0x8062BFEu: goto L_8062BFE;
    case 0x8062C00u: goto L_8062C00;
    case 0x8062C02u: goto L_8062C02;
    case 0x8062C04u: goto L_8062C04;
    case 0x8062C06u: goto L_8062C06;
    case 0x8062C08u: goto L_8062C08;
    case 0x8062C0Au: goto L_8062C0A;
    case 0x8062C0Cu: goto L_8062C0C;
    case 0x8062C0Eu: goto L_8062C0E;
    case 0x8062C10u: goto L_8062C10;
    case 0x8062C12u: goto L_8062C12;
    case 0x8062C14u: goto L_8062C14;
    case 0x8062C16u: goto L_8062C16;
    case 0x8062C18u: goto L_8062C18;
    case 0x8062C1Au: goto L_8062C1A;
    case 0x8062C1Cu: goto L_8062C1C;
    case 0x8062C1Eu: goto L_8062C1E;
    case 0x8062C20u: goto L_8062C20;
    case 0x8062C22u: goto L_8062C22;
    case 0x8062C24u: goto L_8062C24;
    case 0x8062C26u: goto L_8062C26;
    case 0x8062C28u: goto L_8062C28;
    case 0x8062C2Au: goto L_8062C2A;
    case 0x8062C2Cu: goto L_8062C2C;
    case 0x8062C2Eu: goto L_8062C2E;
    case 0x8062C30u: goto L_8062C30;
    case 0x8062C32u: goto L_8062C32;
    case 0x8062C34u: goto L_8062C34;
    case 0x8062C36u: goto L_8062C36;
    case 0x8062C38u: goto L_8062C38;
    case 0x8062C3Au: goto L_8062C3A;
    default: goto bad;
    }
L_8062BF4: cyc -= 2; CMP(r1, 0x80u);
L_8062BF6: cyc -= 2; if (!fc || fz) goto L_8062BFC;
L_8062BF8: cyc -= 2; SUBS(r0, r1, r3);
L_8062BFA: cyc -= 2; w32(r4 + 112, r0);
L_8062BFC: cyc -= 2; r0 = ldr32(r4 + 52);
L_8062BFE: cyc -= 2; SUBS(r0, r0, r6);
L_8062C00: cyc -= 2; { pc = 0x8062C50u; goto out; }
L_8062C02: cyc -= 2; r0 = ldr32(r4 + 108);
L_8062C04: cyc -= 2; r1 = 0x33Fu;
L_8062C06: cyc -= 2; CMP(r0, r1);
L_8062C08: cyc -= 2; if (fc && !fz) goto L_8062C0E;
L_8062C0A: cyc -= 2; ADDS(r0, r0, r5);
L_8062C0C: cyc -= 2; w32(r4 + 108, r0);
L_8062C0E: cyc -= 2; CMP(r2, r1);
L_8062C10: cyc -= 2; if (!fc || fz) { pc = 0x8062C44u; goto out; }
L_8062C12: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8062C14: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8062C16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062C18: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8062C1A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8062C1C: cyc -= 2; r14 = 0x805DC20u;
L_8062C1E: cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8062C21u; pc = t & ~1u; goto out; }
L_8062C20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062C22: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8062C24: cyc -= 2; r14 = 0x8003C28u;
L_8062C26: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8062C29u; pc = t & ~1u; goto out; }
L_8062C28: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8062C2A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8062C2C: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8062C2E: cyc -= 2; w16(r1 + 0, r0);
L_8062C30: cyc -= 2; r2 = 0x2033280u;
L_8062C32: cyc -= 2; r1 = rd8(r2 + 7);
L_8062C34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062C36: cyc -= 2; r0 |= r1; NZ(r0);
L_8062C38: cyc -= 2; w8(r2 + 7, r0);
L_8062C3A: cyc -= 2; { pc = 0x8062C64u; goto out; }
    pc = 0x8062C3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4819(void)
{
    REGS();
    switch (pc) {
    case 0x8062C44u: goto L_8062C44;
    case 0x8062C46u: goto L_8062C46;
    case 0x8062C48u: goto L_8062C48;
    case 0x8062C4Au: goto L_8062C4A;
    case 0x8062C4Cu: goto L_8062C4C;
    case 0x8062C4Eu: goto L_8062C4E;
    case 0x8062C50u: goto L_8062C50;
    case 0x8062C52u: goto L_8062C52;
    case 0x8062C54u: goto L_8062C54;
    case 0x8062C56u: goto L_8062C56;
    case 0x8062C58u: goto L_8062C58;
    case 0x8062C5Au: goto L_8062C5A;
    case 0x8062C5Cu: goto L_8062C5C;
    case 0x8062C5Eu: goto L_8062C5E;
    case 0x8062C60u: goto L_8062C60;
    case 0x8062C62u: goto L_8062C62;
    case 0x8062C64u: goto L_8062C64;
    default: goto bad;
    }
L_8062C44: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8062C46: cyc -= 2; ADDS(r0, r2, r0);
L_8062C48: cyc -= 2; w32(r4 + 112, r0);
L_8062C4A: cyc -= 2; r0 = ldr32(r4 + 52);
L_8062C4C: cyc -= 2; r1 = 0xFFFE0000u;
L_8062C4E: cyc -= 2; ADDS(r0, r0, r1);
L_8062C50: cyc -= 2; w32(r4 + 52, r0);
L_8062C52: cyc -= 2; r1 = ldr32(r4 + 108);
L_8062C54: cyc -= 2; r2 = ldr32(r4 + 112);
L_8062C56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062C58: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8062C5A: cyc -= 2; r14 = 0x805DC5Eu;
L_8062C5C: cyc -= 2; { u32 t = r14 + 2758; r14 = 0x8062C5Fu; pc = t & ~1u; goto out; }
L_8062C5E: cyc -= 2; r1 = 0x2033280u;
L_8062C60: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8062C62: cyc -= 2; w8(r1 + 6, r0);
L_8062C64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062C66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4820(void)
{
    REGS();
    switch (pc) {
    case 0x8062C70u: goto L_8062C70;
    case 0x8062C72u: goto L_8062C72;
    case 0x8062C74u: goto L_8062C74;
    case 0x8062C76u: goto L_8062C76;
    case 0x8062C78u: goto L_8062C78;
    case 0x8062C7Au: goto L_8062C7A;
    case 0x8062C7Cu: goto L_8062C7C;
    case 0x8062C7Eu: goto L_8062C7E;
    case 0x8062C80u: goto L_8062C80;
    case 0x8062C82u: goto L_8062C82;
    case 0x8062C84u: goto L_8062C84;
    case 0x8062C86u: goto L_8062C86;
    case 0x8062C88u: goto L_8062C88;
    case 0x8062C8Au: goto L_8062C8A;
    case 0x8062C8Cu: goto L_8062C8C;
    case 0x8062C8Eu: goto L_8062C8E;
    case 0x8062C90u: goto L_8062C90;
    default: goto bad;
    }
L_8062C70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062C72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062C74: cyc -= 2; r1 = 0x810BF58u;
L_8062C76: cyc -= 2; r0 = rd8(r4 + 12);
L_8062C78: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8062C7A: cyc -= 2; ADDS(r0, r0, r1);
L_8062C7C: cyc -= 2; r1 = ldr32(r0 + 0);
L_8062C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062C80: cyc -= 2; r14 = 0x8000C84u;
L_8062C82: cyc -= 2; { u32 t = r14 + 696; r14 = 0x8062C85u; pc = t & ~1u; goto out; }
L_8062C84: cyc -= 2; r0 = rd8(r4 + 12);
L_8062C86: cyc -= 2; CMP(r0, 0x0u);
L_8062C88: cyc -= 2; if (fz) goto L_8062C90;
L_8062C8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062C8C: cyc -= 2; r14 = 0x806DC90u;
L_8062C8E: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x8062C91u; pc = t & ~1u; goto out; }
L_8062C90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062C92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4821(void)
{
    REGS();
    switch (pc) {
    case 0x8062C98u: goto L_8062C98;
    case 0x8062C9Au: goto L_8062C9A;
    case 0x8062C9Cu: goto L_8062C9C;
    case 0x8062C9Eu: goto L_8062C9E;
    case 0x8062CA0u: goto L_8062CA0;
    case 0x8062CA2u: goto L_8062CA2;
    case 0x8062CA4u: goto L_8062CA4;
    default: goto bad;
    }
L_8062C98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062C9A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062C9C: cyc -= 2; w8(r0 + 12, r1);
L_8062C9E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062CA0: cyc -= 2; r14 = 0x8003CA4u;
L_8062CA2: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8062CA5u; pc = t & ~1u; goto out; }
L_8062CA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062CA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4822(void)
{
    REGS();
    switch (pc) {
    case 0x8062CA8u: goto L_8062CA8;
    case 0x8062CAAu: goto L_8062CAA;
    case 0x8062CACu: goto L_8062CAC;
    case 0x8062CAEu: goto L_8062CAE;
    case 0x8062CB0u: goto L_8062CB0;
    case 0x8062CB2u: goto L_8062CB2;
    case 0x8062CB4u: goto L_8062CB4;
    case 0x8062CB6u: goto L_8062CB6;
    case 0x8062CB8u: goto L_8062CB8;
    case 0x8062CBAu: goto L_8062CBA;
    case 0x8062CBCu: goto L_8062CBC;
    case 0x8062CBEu: goto L_8062CBE;
    case 0x8062CC0u: goto L_8062CC0;
    case 0x8062CC2u: goto L_8062CC2;
    case 0x8062CC4u: goto L_8062CC4;
    case 0x8062CC6u: goto L_8062CC6;
    case 0x8062CC8u: goto L_8062CC8;
    case 0x8062CCAu: goto L_8062CCA;
    case 0x8062CCCu: goto L_8062CCC;
    case 0x8062CCEu: goto L_8062CCE;
    case 0x8062CD0u: goto L_8062CD0;
    case 0x8062CD2u: goto L_8062CD2;
    case 0x8062CD4u: goto L_8062CD4;
    case 0x8062CD6u: goto L_8062CD6;
    case 0x8062CD8u: goto L_8062CD8;
    case 0x8062CDAu: goto L_8062CDA;
    default: goto bad;
    }
L_8062CA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062CAA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8062CAC: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8062CAE: cyc -= 2; r0 = rd8(r0 + 0);
L_8062CB0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8062CB2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8062CB4: cyc -= 2; CMP(r0, 0x0u);
L_8062CB6: cyc -= 2; if (fz) goto L_8062CC0;
L_8062CB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8062CBA: cyc -= 2; w8(r2 + 12, r0);
L_8062CBC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8062CBE: cyc -= 2; goto L_8062CC2;
L_8062CC0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062CC2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062CC4: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8062CC6: cyc -= 2; r0 = rd8(r0 + 0);
L_8062CC8: cyc -= 2; CMP(r0, r1);
L_8062CCA: cyc -= 2; if (fz) goto L_8062CD4;
L_8062CCC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062CCE: cyc -= 2; r14 = 0x8003CD2u;
L_8062CD0: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x8062CD3u; pc = t & ~1u; goto out; }
L_8062CD2: cyc -= 2; goto L_8062CDA;
L_8062CD4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062CD6: cyc -= 2; r14 = 0x8062CDAu;
L_8062CD8: cyc -= 2; { u32 t = r14 + 46; r14 = 0x8062CDBu; pc = t & ~1u; goto out; }
L_8062CDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062CDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4823(void)
{
    REGS();
    switch (pc) {
    case 0x8062CDCu: goto L_8062CDC;
    case 0x8062CDEu: goto L_8062CDE;
    case 0x8062CE0u: goto L_8062CE0;
    case 0x8062CE2u: goto L_8062CE2;
    case 0x8062CE4u: goto L_8062CE4;
    case 0x8062CE6u: goto L_8062CE6;
    case 0x8062CE8u: goto L_8062CE8;
    case 0x8062CEAu: goto L_8062CEA;
    case 0x8062CECu: goto L_8062CEC;
    case 0x8062CEEu: goto L_8062CEE;
    case 0x8062CF0u: goto L_8062CF0;
    case 0x8062CF2u: goto L_8062CF2;
    case 0x8062CF4u: goto L_8062CF4;
    case 0x8062CF6u: goto L_8062CF6;
    case 0x8062CF8u: goto L_8062CF8;
    case 0x8062CFAu: goto L_8062CFA;
    case 0x8062CFCu: goto L_8062CFC;
    default: goto bad;
    }
L_8062CDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062CDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062CE0: cyc -= 2; r14 = 0x8062CE4u;
L_8062CE2: cyc -= 2; { u32 t = r14 + 36; r14 = 0x8062CE5u; pc = t & ~1u; goto out; }
L_8062CE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062CE6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8062CE8: cyc -= 2; r1 = rd8(r0 + 0);
L_8062CEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8062CEC: cyc -= 2; r0 &= r1; NZ(r0);
L_8062CEE: cyc -= 2; CMP(r0, 0x0u);
L_8062CF0: cyc -= 2; if (fz) goto L_8062CFC;
L_8062CF2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8062CF4: cyc -= 2; w8(r4 + 12, r0);
L_8062CF6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8062CF8: cyc -= 2; r14 = 0x8055CFCu;
L_8062CFA: cyc -= 2; { u32 t = r14 + 508; r14 = 0x8062CFDu; pc = t & ~1u; goto out; }
L_8062CFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062CFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4824(void)
{
    REGS();
    switch (pc) {
    case 0x8062D00u: goto L_8062D00;
    case 0x8062D02u: goto L_8062D02;
    case 0x8062D04u: goto L_8062D04;
    case 0x8062D06u: goto L_8062D06;
    case 0x8062D08u: goto L_8062D08;
    case 0x8062D0Au: goto L_8062D0A;
    case 0x8062D0Cu: goto L_8062D0C;
    case 0x8062D0Eu: goto L_8062D0E;
    case 0x8062D10u: goto L_8062D10;
    case 0x8062D12u: goto L_8062D12;
    case 0x8062D14u: goto L_8062D14;
    case 0x8062D16u: goto L_8062D16;
    case 0x8062D18u: goto L_8062D18;
    case 0x8062D1Au: goto L_8062D1A;
    case 0x8062D1Cu: goto L_8062D1C;
    case 0x8062D1Eu: goto L_8062D1E;
    case 0x8062D20u: goto L_8062D20;
    case 0x8062D22u: goto L_8062D22;
    case 0x8062D24u: goto L_8062D24;
    case 0x8062D26u: goto L_8062D26;
    case 0x8062D28u: goto L_8062D28;
    case 0x8062D2Au: goto L_8062D2A;
    case 0x8062D2Cu: goto L_8062D2C;
    case 0x8062D2Eu: goto L_8062D2E;
    default: goto bad;
    }
L_8062D00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062D02: cyc -= 2; r14 = 0x8062D06u;
L_8062D04: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8062D07u; pc = t & ~1u; goto out; }
L_8062D06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062D08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062D0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062D0C: cyc -= 2; r14 = 0x8003D10u;
L_8062D0E: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8062D11u; pc = t & ~1u; goto out; }
L_8062D10: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8062D12: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_8062D14: cyc -= 2; r2 = rd8(r3 + 0);
L_8062D16: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8062D18: cyc -= 2; r1 &= r2; NZ(r1);
L_8062D1A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8062D1C: cyc -= 2; r0 ^= r2; NZ(r0);
L_8062D1E: cyc -= 2; w8(r3 + 0, r0);
L_8062D20: cyc -= 2; CMP(r1, 0x2u);
L_8062D22: cyc -= 2; if (!fz) goto L_8062D2E;
L_8062D24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062D26: cyc -= 2; r1 = 0x31u; NZ(r1);
L_8062D28: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8062D2A: cyc -= 2; r14 = 0x80A1D2Eu;
L_8062D2C: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8062D2Fu; pc = t & ~1u; goto out; }
L_8062D2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062D30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4825(void)
{
    REGS();
    switch (pc) {
    case 0x8062D30u: goto L_8062D30;
    case 0x8062D32u: goto L_8062D32;
    case 0x8062D34u: goto L_8062D34;
    case 0x8062D36u: goto L_8062D36;
    case 0x8062D38u: goto L_8062D38;
    case 0x8062D3Au: goto L_8062D3A;
    case 0x8062D3Cu: goto L_8062D3C;
    case 0x8062D3Eu: goto L_8062D3E;
    case 0x8062D40u: goto L_8062D40;
    case 0x8062D42u: goto L_8062D42;
    case 0x8062D44u: goto L_8062D44;
    case 0x8062D46u: goto L_8062D46;
    case 0x8062D48u: goto L_8062D48;
    case 0x8062D4Au: goto L_8062D4A;
    case 0x8062D4Cu: goto L_8062D4C;
    default: goto bad;
    }
L_8062D30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062D32: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8062D34: cyc -= 2; r1 = rd8(r2 + 16);
L_8062D36: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8062D38: cyc -= 2; r0 &= r1; NZ(r0);
L_8062D3A: cyc -= 2; CMP(r0, 0x0u);
L_8062D3C: cyc -= 2; if (fz) goto L_8062D46;
L_8062D3E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062D40: cyc -= 2; r14 = 0x8062D44u;
L_8062D42: cyc -= 2; { u32 t = r14 + 340; r14 = 0x8062D45u; pc = t & ~1u; goto out; }
L_8062D44: cyc -= 2; goto L_8062D4C;
L_8062D46: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062D48: cyc -= 2; r14 = 0x8062D4Cu;
L_8062D4A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8062D4Du; pc = t & ~1u; goto out; }
L_8062D4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4826(void)
{
    REGS();
    switch (pc) {
    case 0x8062D50u: goto L_8062D50;
    case 0x8062D52u: goto L_8062D52;
    case 0x8062D54u: goto L_8062D54;
    case 0x8062D56u: goto L_8062D56;
    case 0x8062D58u: goto L_8062D58;
    case 0x8062D5Au: goto L_8062D5A;
    case 0x8062D5Cu: goto L_8062D5C;
    case 0x8062D5Eu: goto L_8062D5E;
    case 0x8062D60u: goto L_8062D60;
    default: goto bad;
    }
L_8062D50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062D52: cyc -= 2; r2 = 0x810C034u;
L_8062D54: cyc -= 2; r1 = rd8(r0 + 12);
L_8062D56: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8062D58: cyc -= 2; ADDS(r1, r1, r2);
L_8062D5A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8062D5C: cyc -= 2; r14 = 0x8000D60u;
L_8062D5E: cyc -= 2; { u32 t = r14 + 476; r14 = 0x8062D61u; pc = t & ~1u; goto out; }
L_8062D60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4827(void)
{
    REGS();
    switch (pc) {
    case 0x8062D68u: goto L_8062D68;
    case 0x8062D6Au: goto L_8062D6A;
    case 0x8062D6Cu: goto L_8062D6C;
    case 0x8062D6Eu: goto L_8062D6E;
    case 0x8062D70u: goto L_8062D70;
    case 0x8062D72u: goto L_8062D72;
    case 0x8062D74u: goto L_8062D74;
    case 0x8062D76u: goto L_8062D76;
    case 0x8062D78u: goto L_8062D78;
    case 0x8062D7Au: goto L_8062D7A;
    case 0x8062D7Cu: goto L_8062D7C;
    case 0x8062D7Eu: goto L_8062D7E;
    case 0x8062D80u: goto L_8062D80;
    case 0x8062D82u: goto L_8062D82;
    case 0x8062D84u: goto L_8062D84;
    case 0x8062D86u: goto L_8062D86;
    case 0x8062D88u: goto L_8062D88;
    case 0x8062D8Au: goto L_8062D8A;
    case 0x8062D8Cu: goto L_8062D8C;
    case 0x8062D8Eu: goto L_8062D8E;
    case 0x8062D90u: goto L_8062D90;
    case 0x8062D92u: goto L_8062D92;
    case 0x8062D94u: goto L_8062D94;
    case 0x8062D96u: goto L_8062D96;
    default: goto bad;
    }
L_8062D68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062D6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062D6C: cyc -= 2; r1 = 0x810C028u;
L_8062D6E: cyc -= 2; r14 = 0x806ED72u;
L_8062D70: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8062D73u; pc = t & ~1u; goto out; }
L_8062D72: cyc -= 2; CMP(r0, 0x0u);
L_8062D74: cyc -= 2; if (fz) goto L_8062D96;
L_8062D76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062D78: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062D7A: cyc -= 2; r14 = 0x8003D7Eu;
L_8062D7C: cyc -= 2; { u32 t = r14 + 1402; r14 = 0x8062D7Fu; pc = t & ~1u; goto out; }
L_8062D7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062D80: cyc -= 2; r14 = 0x8077D84u;
L_8062D82: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8062D85u; pc = t & ~1u; goto out; }
L_8062D84: cyc -= 2; r1 = rd8(r4 + 24);
L_8062D86: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8062D88: cyc -= 2; SUBS(r0, 0u, r0);
L_8062D8A: cyc -= 2; r0 &= r1; NZ(r0);
L_8062D8C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062D8E: cyc -= 2; r0 |= r1; NZ(r0);
L_8062D90: cyc -= 2; w8(r4 + 24, r0);
L_8062D92: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062D94: cyc -= 2; w8(r4 + 12, r0);
L_8062D96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062D98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4828(void)
{
    REGS();
    switch (pc) {
    case 0x8062D9Cu: goto L_8062D9C;
    case 0x8062D9Eu: goto L_8062D9E;
    case 0x8062DA0u: goto L_8062DA0;
    case 0x8062DA2u: goto L_8062DA2;
    case 0x8062DA4u: goto L_8062DA4;
    case 0x8062DA6u: goto L_8062DA6;
    case 0x8062DA8u: goto L_8062DA8;
    case 0x8062DAAu: goto L_8062DAA;
    case 0x8062DACu: goto L_8062DAC;
    case 0x8062DAEu: goto L_8062DAE;
    case 0x8062DB0u: goto L_8062DB0;
    case 0x8062DB2u: goto L_8062DB2;
    case 0x8062DB4u: goto L_8062DB4;
    case 0x8062DB6u: goto L_8062DB6;
    case 0x8062DB8u: goto L_8062DB8;
    case 0x8062DBAu: goto L_8062DBA;
    case 0x8062DBCu: goto L_8062DBC;
    case 0x8062DBEu: goto L_8062DBE;
    case 0x8062DC0u: goto L_8062DC0;
    case 0x8062DC2u: goto L_8062DC2;
    case 0x8062DC4u: goto L_8062DC4;
    case 0x8062DC6u: goto L_8062DC6;
    case 0x8062DC8u: goto L_8062DC8;
    case 0x8062DCAu: goto L_8062DCA;
    case 0x8062DCCu: goto L_8062DCC;
    case 0x8062DCEu: goto L_8062DCE;
    case 0x8062DD0u: goto L_8062DD0;
    case 0x8062DD2u: goto L_8062DD2;
    case 0x8062DD4u: goto L_8062DD4;
    case 0x8062DD6u: goto L_8062DD6;
    case 0x8062DD8u: goto L_8062DD8;
    case 0x8062DDAu: goto L_8062DDA;
    case 0x8062DDCu: goto L_8062DDC;
    case 0x8062DDEu: goto L_8062DDE;
    case 0x8062DE0u: goto L_8062DE0;
    case 0x8062DE2u: goto L_8062DE2;
    case 0x8062DE4u: goto L_8062DE4;
    case 0x8062DE6u: goto L_8062DE6;
    case 0x8062DE8u: goto L_8062DE8;
    case 0x8062DEAu: goto L_8062DEA;
    case 0x8062DECu: goto L_8062DEC;
    case 0x8062DEEu: goto L_8062DEE;
    default: goto bad;
    }
L_8062D9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062D9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062DA0: cyc -= 2; r0 = rd8(r4 + 15);
L_8062DA2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8062DA4: cyc -= 2; w8(r4 + 15, r0);
L_8062DA6: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8062DA8: cyc -= 2; r0 &= r1; NZ(r0);
L_8062DAA: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8062DAC: cyc -= 2; r0 &= r1; NZ(r0);
L_8062DAE: cyc -= 2; CMP(r0, 0x0u);
L_8062DB0: cyc -= 2; if (!fz) goto L_8062DCA;
L_8062DB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062DB4: cyc -= 2; r14 = 0x8062DB8u;
L_8062DB6: cyc -= 2; { u32 t = r14 + 152; r14 = 0x8062DB9u; pc = t & ~1u; goto out; }
L_8062DB8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8062DBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062DBC: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8062DBE: cyc -= 2; r0 = rd8(r0 + 0);
L_8062DC0: cyc -= 2; CMP(r0, r1);
L_8062DC2: cyc -= 2; if (fz) goto L_8062DCA;
L_8062DC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062DC6: cyc -= 2; r14 = 0x8003DCAu;
L_8062DC8: cyc -= 2; { u32 t = r14 + 1326; r14 = 0x8062DCBu; pc = t & ~1u; goto out; }
L_8062DCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062DCC: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8062DCE: cyc -= 2; r0 = rd8(r0 + 0);
L_8062DD0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8062DD2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8062DD4: cyc -= 2; CMP(r0, 0x0u);
L_8062DD6: cyc -= 2; if (fz) goto L_8062DE8;
L_8062DD8: cyc -= 2; r0 = rd8(r4 + 14);
L_8062DDA: cyc -= 2; r1 = 0xA01u;
L_8062DDC: cyc -= 2; ADDS(r0, r0, r1);
L_8062DDE: cyc -= 2; r14 = 0x8055DE2u;
L_8062DE0: cyc -= 2; { u32 t = r14 + 278; r14 = 0x8062DE3u; pc = t & ~1u; goto out; }
L_8062DE2: cyc -= 2; r0 = rd8(r4 + 12);
L_8062DE4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8062DE6: cyc -= 2; w8(r4 + 12, r0);
L_8062DE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062DEA: cyc -= 2; r14 = 0x806DDEEu;
L_8062DEC: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8062DEFu; pc = t & ~1u; goto out; }
L_8062DEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4829(void)
{
    REGS();
    switch (pc) {
    case 0x8062DF4u: goto L_8062DF4;
    case 0x8062DF6u: goto L_8062DF6;
    case 0x8062DF8u: goto L_8062DF8;
    case 0x8062DFAu: goto L_8062DFA;
    case 0x8062DFCu: goto L_8062DFC;
    case 0x8062DFEu: goto L_8062DFE;
    case 0x8062E00u: goto L_8062E00;
    case 0x8062E02u: goto L_8062E02;
    case 0x8062E04u: goto L_8062E04;
    case 0x8062E06u: goto L_8062E06;
    case 0x8062E08u: goto L_8062E08;
    case 0x8062E0Au: goto L_8062E0A;
    case 0x8062E0Cu: goto L_8062E0C;
    case 0x8062E0Eu: goto L_8062E0E;
    case 0x8062E10u: goto L_8062E10;
    case 0x8062E12u: goto L_8062E12;
    default: goto bad;
    }
L_8062DF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062DF6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8062DF8: cyc -= 2; r0 = 0x2000050u;
L_8062DFA: cyc -= 2; r1 = rd8(r0 + 0);
L_8062DFC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8062DFE: cyc -= 2; r0 &= r1; NZ(r0);
L_8062E00: cyc -= 2; CMP(r0, 0x0u);
L_8062E02: cyc -= 2; if (!fz) goto L_8062E12;
L_8062E04: cyc -= 2; r0 = rd8(r2 + 12);
L_8062E06: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8062E08: cyc -= 2; w8(r2 + 12, r0);
L_8062E0A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062E0C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8062E0E: cyc -= 2; r14 = 0x8003E12u;
L_8062E10: cyc -= 2; { u32 t = r14 + 1254; r14 = 0x8062E13u; pc = t & ~1u; goto out; }
L_8062E12: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4830(void)
{
    REGS();
    switch (pc) {
    case 0x8062E18u: goto L_8062E18;
    case 0x8062E1Au: goto L_8062E1A;
    case 0x8062E1Cu: goto L_8062E1C;
    case 0x8062E1Eu: goto L_8062E1E;
    case 0x8062E20u: goto L_8062E20;
    case 0x8062E22u: goto L_8062E22;
    case 0x8062E24u: goto L_8062E24;
    case 0x8062E26u: goto L_8062E26;
    case 0x8062E28u: goto L_8062E28;
    case 0x8062E2Au: goto L_8062E2A;
    case 0x8062E2Cu: goto L_8062E2C;
    case 0x8062E2Eu: goto L_8062E2E;
    case 0x8062E30u: goto L_8062E30;
    case 0x8062E32u: goto L_8062E32;
    case 0x8062E34u: goto L_8062E34;
    case 0x8062E36u: goto L_8062E36;
    case 0x8062E38u: goto L_8062E38;
    case 0x8062E3Au: goto L_8062E3A;
    case 0x8062E3Cu: goto L_8062E3C;
    case 0x8062E3Eu: goto L_8062E3E;
    case 0x8062E40u: goto L_8062E40;
    case 0x8062E42u: goto L_8062E42;
    case 0x8062E44u: goto L_8062E44;
    case 0x8062E46u: goto L_8062E46;
    case 0x8062E48u: goto L_8062E48;
    case 0x8062E4Au: goto L_8062E4A;
    case 0x8062E4Cu: goto L_8062E4C;
    default: goto bad;
    }
L_8062E18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062E1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062E1C: cyc -= 2; r14 = 0x8003E20u;
L_8062E1E: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x8062E21u; pc = t & ~1u; goto out; }
L_8062E20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E22: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8062E24: cyc -= 2; r1 = rd8(r0 + 0);
L_8062E26: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8062E28: cyc -= 2; r0 &= r1; NZ(r0);
L_8062E2A: cyc -= 2; CMP(r0, 0x0u);
L_8062E2C: cyc -= 2; if (fz) goto L_8062E46;
L_8062E2E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8062E30: cyc -= 2; w8(r4 + 12, r0);
L_8062E32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E34: cyc -= 2; r14 = 0x806DE38u;
L_8062E36: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8062E39u; pc = t & ~1u; goto out; }
L_8062E38: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8062E3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E3C: cyc -= 2; r14 = 0x8003E40u;
L_8062E3E: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8062E41u; pc = t & ~1u; goto out; }
L_8062E40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E42: cyc -= 2; r14 = 0x8077E46u;
L_8062E44: cyc -= 2; { u32 t = r14 + 862; r14 = 0x8062E47u; pc = t & ~1u; goto out; }
L_8062E46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E48: cyc -= 2; r14 = 0x806DE4Cu;
L_8062E4A: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x8062E4Du; pc = t & ~1u; goto out; }
L_8062E4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4831(void)
{
    REGS();
    switch (pc) {
    case 0x8062E50u: goto L_8062E50;
    case 0x8062E52u: goto L_8062E52;
    case 0x8062E54u: goto L_8062E54;
    case 0x8062E56u: goto L_8062E56;
    case 0x8062E58u: goto L_8062E58;
    case 0x8062E5Au: goto L_8062E5A;
    case 0x8062E5Cu: goto L_8062E5C;
    case 0x8062E5Eu: goto L_8062E5E;
    case 0x8062E60u: goto L_8062E60;
    case 0x8062E62u: goto L_8062E62;
    case 0x8062E64u: goto L_8062E64;
    case 0x8062E66u: goto L_8062E66;
    case 0x8062E68u: goto L_8062E68;
    case 0x8062E6Au: goto L_8062E6A;
    case 0x8062E6Cu: goto L_8062E6C;
    case 0x8062E6Eu: goto L_8062E6E;
    case 0x8062E70u: goto L_8062E70;
    case 0x8062E72u: goto L_8062E72;
    case 0x8062E74u: goto L_8062E74;
    case 0x8062E76u: goto L_8062E76;
    case 0x8062E78u: goto L_8062E78;
    case 0x8062E7Au: goto L_8062E7A;
    case 0x8062E7Cu: goto L_8062E7C;
    case 0x8062E7Eu: goto L_8062E7E;
    case 0x8062E80u: goto L_8062E80;
    case 0x8062E82u: goto L_8062E82;
    case 0x8062E84u: goto L_8062E84;
    case 0x8062E86u: goto L_8062E86;
    case 0x8062E88u: goto L_8062E88;
    case 0x8062E8Au: goto L_8062E8A;
    case 0x8062E8Cu: goto L_8062E8C;
    case 0x8062E8Eu: goto L_8062E8E;
    case 0x8062E90u: goto L_8062E90;
    case 0x8062E92u: goto L_8062E92;
    case 0x8062E94u: goto L_8062E94;
    case 0x8062E96u: goto L_8062E96;
    default: goto bad;
    }
L_8062E50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062E52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062E54: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8062E56: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8062E58: cyc -= 2; r14 = 0x806DE5Cu;
L_8062E5A: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x8062E5Du; pc = t & ~1u; goto out; }
L_8062E5C: cyc -= 2; CMP(r0, 0x0u);
L_8062E5E: cyc -= 2; if (fn == fv) goto L_8062E66;
L_8062E60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E62: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8062E64: cyc -= 2; r0 = rd8(r0 + 0);
L_8062E66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062E68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062E6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062E6C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8062E6E: cyc -= 2; r0 = rd8(r0 + 0);
L_8062E70: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8062E72: cyc -= 2; r2 &= r0; NZ(r2);
L_8062E74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E76: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062E78: cyc -= 2; r14 = 0x806EE7Cu;
L_8062E7A: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8062E7Du; pc = t & ~1u; goto out; }
L_8062E7C: cyc -= 2; r2 = rd8(r4 + 30);
L_8062E7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E80: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062E82: cyc -= 2; r14 = 0x806EE86u;
L_8062E84: cyc -= 2; { u32 t = r14 + 2842; r14 = 0x8062E87u; pc = t & ~1u; goto out; }
L_8062E86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062E8A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8062E8C: cyc -= 2; r14 = 0x806EE90u;
L_8062E8E: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8062E91u; pc = t & ~1u; goto out; }
L_8062E90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062E92: cyc -= 2; r14 = 0x806EE96u;
L_8062E94: cyc -= 2; { u32 t = r14 + 2998; r14 = 0x8062E97u; pc = t & ~1u; goto out; }
L_8062E96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062E98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4832(void)
{
    REGS();
    switch (pc) {
    case 0x8062E98u: goto L_8062E98;
    case 0x8062E9Au: goto L_8062E9A;
    case 0x8062E9Cu: goto L_8062E9C;
    case 0x8062E9Eu: goto L_8062E9E;
    case 0x8062EA0u: goto L_8062EA0;
    case 0x8062EA2u: goto L_8062EA2;
    case 0x8062EA4u: goto L_8062EA4;
    case 0x8062EA6u: goto L_8062EA6;
    case 0x8062EA8u: goto L_8062EA8;
    case 0x8062EAAu: goto L_8062EAA;
    case 0x8062EACu: goto L_8062EAC;
    case 0x8062EAEu: goto L_8062EAE;
    case 0x8062EB0u: goto L_8062EB0;
    case 0x8062EB2u: goto L_8062EB2;
    case 0x8062EB4u: goto L_8062EB4;
    case 0x8062EB6u: goto L_8062EB6;
    case 0x8062EB8u: goto L_8062EB8;
    case 0x8062EBAu: goto L_8062EBA;
    case 0x8062EBCu: goto L_8062EBC;
    case 0x8062EBEu: goto L_8062EBE;
    case 0x8062EC0u: goto L_8062EC0;
    case 0x8062EC2u: goto L_8062EC2;
    case 0x8062EC4u: goto L_8062EC4;
    case 0x8062EC6u: goto L_8062EC6;
    case 0x8062EC8u: goto L_8062EC8;
    case 0x8062ECAu: goto L_8062ECA;
    case 0x8062ECCu: goto L_8062ECC;
    case 0x8062ECEu: goto L_8062ECE;
    case 0x8062ED0u: goto L_8062ED0;
    case 0x8062ED2u: goto L_8062ED2;
    case 0x8062ED4u: goto L_8062ED4;
    case 0x8062ED6u: goto L_8062ED6;
    case 0x8062ED8u: goto L_8062ED8;
    case 0x8062EDAu: goto L_8062EDA;
    case 0x8062EDCu: goto L_8062EDC;
    case 0x8062EDEu: goto L_8062EDE;
    case 0x8062EE0u: goto L_8062EE0;
    case 0x8062EE2u: goto L_8062EE2;
    case 0x8062EE4u: goto L_8062EE4;
    case 0x8062EE6u: goto L_8062EE6;
    case 0x8062EE8u: goto L_8062EE8;
    case 0x8062EEAu: goto L_8062EEA;
    default: goto bad;
    }
L_8062E98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8062E9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062E9C: cyc -= 2; r5 = rd8(r4 + 12);
L_8062E9E: cyc -= 2; CMP(r5, 0x0u);
L_8062EA0: cyc -= 2; if (!fz) goto L_8062ECA;
L_8062EA2: cyc -= 2; r1 = 0x810C028u;
L_8062EA4: cyc -= 2; r14 = 0x806EEA8u;
L_8062EA6: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8062EA9u; pc = t & ~1u; goto out; }
L_8062EA8: cyc -= 2; CMP(r0, 0x0u);
L_8062EAA: cyc -= 2; if (fz) goto L_8062EEA;
L_8062EAC: cyc -= 2; r0 = rd8(r4 + 12);
L_8062EAE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8062EB0: cyc -= 2; w8(r4 + 12, r0);
L_8062EB2: cyc -= 2; r0 = rd8(r4 + 10);
L_8062EB4: cyc -= 2; CMP(r0, 0x0u);
L_8062EB6: cyc -= 2; if (fz) goto L_8062EBE;
L_8062EB8: cyc -= 2; r0 = 0x810BFE8u;
L_8062EBA: cyc -= 2; w32(r4 + 72, r0);
L_8062EBC: cyc -= 2; w8(r4 + 11, r5);
L_8062EBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062EC0: cyc -= 2; r14 = 0x807CEC4u;
L_8062EC2: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x8062EC5u; pc = t & ~1u; goto out; }
L_8062EC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062EC6: cyc -= 2; r14 = 0x8077ECAu;
L_8062EC8: cyc -= 2; { u32 t = r14 + 730; r14 = 0x8062ECBu; pc = t & ~1u; goto out; }
L_8062ECA: cyc -= 2; r0 = rd8(r4 + 10);
L_8062ECC: cyc -= 2; CMP(r0, 0x0u);
L_8062ECE: cyc -= 2; if (fz) goto L_8062ED6;
L_8062ED0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062ED2: cyc -= 2; r14 = 0x8062ED6u;
L_8062ED4: cyc -= 2; { u32 t = r14 + 30; r14 = 0x8062ED7u; pc = t & ~1u; goto out; }
L_8062ED6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062ED8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062EDA: cyc -= 2; r14 = 0x807CEDEu;
L_8062EDC: cyc -= 2; { u32 t = r14 + 2290; r14 = 0x8062EDFu; pc = t & ~1u; goto out; }
L_8062EDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062EE0: cyc -= 2; r14 = 0x807CEE4u;
L_8062EE2: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8062EE5u; pc = t & ~1u; goto out; }
L_8062EE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062EE6: cyc -= 2; r14 = 0x8003EEAu;
L_8062EE8: cyc -= 2; { u32 t = r14 + 1058; r14 = 0x8062EEBu; pc = t & ~1u; goto out; }
L_8062EEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062EECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4833(void)
{
    REGS();
    switch (pc) {
    case 0x8062EF4u: goto L_8062EF4;
    case 0x8062EF6u: goto L_8062EF6;
    case 0x8062EF8u: goto L_8062EF8;
    case 0x8062EFAu: goto L_8062EFA;
    case 0x8062EFCu: goto L_8062EFC;
    case 0x8062EFEu: goto L_8062EFE;
    case 0x8062F00u: goto L_8062F00;
    case 0x8062F02u: goto L_8062F02;
    case 0x8062F04u: goto L_8062F04;
    case 0x8062F06u: goto L_8062F06;
    case 0x8062F08u: goto L_8062F08;
    case 0x8062F0Au: goto L_8062F0A;
    case 0x8062F0Cu: goto L_8062F0C;
    case 0x8062F0Eu: goto L_8062F0E;
    case 0x8062F10u: goto L_8062F10;
    case 0x8062F12u: goto L_8062F12;
    case 0x8062F14u: goto L_8062F14;
    case 0x8062F16u: goto L_8062F16;
    case 0x8062F18u: goto L_8062F18;
    case 0x8062F1Au: goto L_8062F1A;
    case 0x8062F1Cu: goto L_8062F1C;
    case 0x8062F1Eu: goto L_8062F1E;
    case 0x8062F20u: goto L_8062F20;
    case 0x8062F22u: goto L_8062F22;
    case 0x8062F24u: goto L_8062F24;
    case 0x8062F26u: goto L_8062F26;
    case 0x8062F28u: goto L_8062F28;
    case 0x8062F2Au: goto L_8062F2A;
    case 0x8062F2Cu: goto L_8062F2C;
    case 0x8062F2Eu: goto L_8062F2E;
    case 0x8062F30u: goto L_8062F30;
    case 0x8062F32u: goto L_8062F32;
    case 0x8062F34u: goto L_8062F34;
    case 0x8062F36u: goto L_8062F36;
    case 0x8062F38u: goto L_8062F38;
    case 0x8062F3Au: goto L_8062F3A;
    case 0x8062F3Cu: goto L_8062F3C;
    case 0x8062F3Eu: goto L_8062F3E;
    case 0x8062F40u: goto L_8062F40;
    case 0x8062F42u: goto L_8062F42;
    case 0x8062F44u: goto L_8062F44;
    case 0x8062F46u: goto L_8062F46;
    case 0x8062F48u: goto L_8062F48;
    case 0x8062F4Au: goto L_8062F4A;
    case 0x8062F4Cu: goto L_8062F4C;
    case 0x8062F4Eu: goto L_8062F4E;
    case 0x8062F50u: goto L_8062F50;
    case 0x8062F52u: goto L_8062F52;
    case 0x8062F54u: goto L_8062F54;
    case 0x8062F56u: goto L_8062F56;
    case 0x8062F58u: goto L_8062F58;
    case 0x8062F5Au: goto L_8062F5A;
    case 0x8062F5Cu: goto L_8062F5C;
    case 0x8062F5Eu: goto L_8062F5E;
    default: goto bad;
    }
L_8062EF4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8062EF6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8062EF8: cyc -= 2; r6 = 0x3001160u;
L_8062EFA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8062EFC: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8062EFE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8062F00: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8062F02: cyc -= 2; SUBS(r4, r1, r0);
L_8062F04: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8062F06: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8062F08: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8062F0A: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8062F0C: cyc -= 2; SUBS(r3, r1, r0);
L_8062F0E: cyc -= 2; ADDS(r4, r4, 0x30u);
L_8062F10: cyc -= 2; ADDS(r3, r3, 0x18u);
L_8062F12: cyc -= 2; CMP(r4, 0x0u);
L_8062F14: cyc -= 2; if (fn == fv) goto L_8062F18;
L_8062F16: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8062F18: cyc -= 2; CMP(r4, 0x50u);
L_8062F1A: cyc -= 2; if (fz || fn != fv) goto L_8062F1E;
L_8062F1C: cyc -= 2; r4 = 0x50u; NZ(r4);
L_8062F1E: cyc -= 2; CMP(r3, 0x0u);
L_8062F20: cyc -= 2; if (fn == fv) goto L_8062F24;
L_8062F22: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8062F24: cyc -= 2; CMP(r3, 0x40u);
L_8062F26: cyc -= 2; if (fz || fn != fv) goto L_8062F2A;
L_8062F28: cyc -= 2; r3 = 0x40u; NZ(r3);
L_8062F2A: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8062F2C: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
L_8062F2E: cyc -= 2; r2 = 0x810C044u;
L_8062F30: cyc -= 2; r1 = rd8(r6 + 20);
L_8062F32: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8062F34: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8062F36: cyc -= 2; ADDS(r1, r1, r0);
L_8062F38: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8062F3A: cyc -= 2; ADDS(r0, r0, r3);
L_8062F3C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8062F3E: cyc -= 2; ADDS(r1, r1, r0);
L_8062F40: cyc -= 2; ADDS(r1, r1, r2);
L_8062F42: cyc -= 2; r4 = rd8(r1 + 0);
L_8062F44: cyc -= 2; r0 = rd8(r5 + 11);
L_8062F46: cyc -= 2; CMP(r4, r0);
L_8062F48: cyc -= 2; if (fz) goto L_8062F5E;
L_8062F4A: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_8062F4C: cyc -= 2; r0 = 0x810BFF0u;
L_8062F4E: cyc -= 2; ADDS(r3, r3, r0);
L_8062F50: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8062F52: cyc -= 2; r2 = ldrsb(r3 + r2);
L_8062F54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8062F56: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062F58: cyc -= 2; r14 = 0x8077F5Cu;
L_8062F5A: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8062F5Du; pc = t & ~1u; goto out; }
L_8062F5C: cyc -= 2; w8(r5 + 11, r4);
L_8062F5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062F60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4834(void)
{
    REGS();
    switch (pc) {
    case 0x8062F6Cu: goto L_8062F6C;
    case 0x8062F6Eu: goto L_8062F6E;
    case 0x8062F70u: goto L_8062F70;
    default: goto bad;
    }
L_8062F6C: cyc -= 2; r0 = rd8(r0 + 11);
L_8062F6E: cyc -= 2; w32(r1 + 4, r0);
L_8062F70: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8062F72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4835(void)
{
    REGS();
    switch (pc) {
    case 0x8062F74u: goto L_8062F74;
    case 0x8062F76u: goto L_8062F76;
    case 0x8062F78u: goto L_8062F78;
    case 0x8062F7Au: goto L_8062F7A;
    case 0x8062F7Cu: goto L_8062F7C;
    case 0x8062F7Eu: goto L_8062F7E;
    case 0x8062F80u: goto L_8062F80;
    default: goto bad;
    }
L_8062F74: cyc -= 2; r2 = 0x2034350u;
L_8062F76: cyc -= 2; r1 = 0x810BFE0u;
L_8062F78: cyc -= 2; r0 = rd8(r0 + 11);
L_8062F7A: cyc -= 2; ADDS(r0, r0, r1);
L_8062F7C: cyc -= 2; r0 = rd8(r0 + 0);
L_8062F7E: cyc -= 2; w8(r2 + 6, r0);
L_8062F80: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8062F82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4836(void)
{
    REGS();
    switch (pc) {
    case 0x8062F8Cu: goto L_8062F8C;
    case 0x8062F8Eu: goto L_8062F8E;
    case 0x8062F90u: goto L_8062F90;
    case 0x8062F92u: goto L_8062F92;
    case 0x8062F94u: goto L_8062F94;
    case 0x8062F96u: goto L_8062F96;
    case 0x8062F98u: goto L_8062F98;
    case 0x8062F9Au: goto L_8062F9A;
    case 0x8062F9Cu: goto L_8062F9C;
    case 0x8062F9Eu: goto L_8062F9E;
    case 0x8062FA0u: goto L_8062FA0;
    case 0x8062FA2u: goto L_8062FA2;
    case 0x8062FA4u: goto L_8062FA4;
    default: goto bad;
    }
L_8062F8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062F8E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8062F90: cyc -= 2; r1 = 0x810BFE0u;
L_8062F92: cyc -= 2; r0 = rd8(r0 + 11);
L_8062F94: cyc -= 2; ADDS(r0, r0, r1);
L_8062F96: cyc -= 2; r0 = rd8(r0 + 0);
L_8062F98: cyc -= 2; r14 = 0x8053F9Cu;
L_8062F9A: cyc -= 2; { u32 t = r14 + 216; r14 = 0x8062F9Du; pc = t & ~1u; goto out; }
L_8062F9C: cyc -= 2; SUBS(r1, 0u, r0);
L_8062F9E: cyc -= 2; r1 |= r0; NZ(r1);
L_8062FA0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8062FA2: cyc -= 2; w32(r4 + 20, r1);
L_8062FA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062FA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4837(void)
{
    REGS();
    switch (pc) {
    case 0x8062FACu: goto L_8062FAC;
    case 0x8062FAEu: goto L_8062FAE;
    case 0x8062FB0u: goto L_8062FB0;
    case 0x8062FB2u: goto L_8062FB2;
    case 0x8062FB4u: goto L_8062FB4;
    case 0x8062FB6u: goto L_8062FB6;
    case 0x8062FB8u: goto L_8062FB8;
    case 0x8062FBAu: goto L_8062FBA;
    case 0x8062FBCu: goto L_8062FBC;
    case 0x8062FBEu: goto L_8062FBE;
    case 0x8062FC0u: goto L_8062FC0;
    case 0x8062FC2u: goto L_8062FC2;
    case 0x8062FC4u: goto L_8062FC4;
    case 0x8062FC6u: goto L_8062FC6;
    case 0x8062FC8u: goto L_8062FC8;
    default: goto bad;
    }
L_8062FAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062FAE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8062FB0: cyc -= 2; r1 = rd8(r2 + 16);
L_8062FB2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8062FB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8062FB6: cyc -= 2; CMP(r0, 0x0u);
L_8062FB8: cyc -= 2; if (fz) goto L_8062FC2;
L_8062FBA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062FBC: cyc -= 2; r14 = 0x8062FC0u;
L_8062FBE: cyc -= 2; { u32 t = r14 + 244; r14 = 0x8062FC1u; pc = t & ~1u; goto out; }
L_8062FC0: cyc -= 2; goto L_8062FC8;
L_8062FC2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8062FC4: cyc -= 2; r14 = 0x8062FC8u;
L_8062FC6: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8062FC9u; pc = t & ~1u; goto out; }
L_8062FC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4838(void)
{
    REGS();
    switch (pc) {
    case 0x8062FCCu: goto L_8062FCC;
    case 0x8062FCEu: goto L_8062FCE;
    case 0x8062FD0u: goto L_8062FD0;
    case 0x8062FD2u: goto L_8062FD2;
    case 0x8062FD4u: goto L_8062FD4;
    case 0x8062FD6u: goto L_8062FD6;
    case 0x8062FD8u: goto L_8062FD8;
    case 0x8062FDAu: goto L_8062FDA;
    case 0x8062FDCu: goto L_8062FDC;
    default: goto bad;
    }
L_8062FCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8062FCE: cyc -= 2; r2 = 0x810C1F4u;
L_8062FD0: cyc -= 2; r1 = rd8(r0 + 12);
L_8062FD2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8062FD4: cyc -= 2; ADDS(r1, r1, r2);
L_8062FD6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8062FD8: cyc -= 2; r14 = 0x7FFFFDCu;
L_8062FDA: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8062FDDu; pc = t & ~1u; goto out; }
L_8062FDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4839(void)
{
    REGS();
    switch (pc) {
    case 0x8062FE4u: goto L_8062FE4;
    case 0x8062FE6u: goto L_8062FE6;
    case 0x8062FE8u: goto L_8062FE8;
    case 0x8062FEAu: goto L_8062FEA;
    case 0x8062FECu: goto L_8062FEC;
    case 0x8062FEEu: goto L_8062FEE;
    case 0x8062FF0u: goto L_8062FF0;
    case 0x8062FF2u: goto L_8062FF2;
    case 0x8062FF4u: goto L_8062FF4;
    case 0x8062FF6u: goto L_8062FF6;
    case 0x8062FF8u: goto L_8062FF8;
    case 0x8062FFAu: goto L_8062FFA;
    case 0x8062FFCu: goto L_8062FFC;
    case 0x8062FFEu: goto L_8062FFE;
    case 0x8063000u: goto L_8063000;
    case 0x8063002u: goto L_8063002;
    case 0x8063004u: goto L_8063004;
    case 0x8063006u: goto L_8063006;
    case 0x8063008u: goto L_8063008;
    case 0x806300Au: goto L_806300A;
    case 0x806300Cu: goto L_806300C;
    case 0x806300Eu: goto L_806300E;
    case 0x8063010u: goto L_8063010;
    case 0x8063012u: goto L_8063012;
    case 0x8063014u: goto L_8063014;
    case 0x8063016u: goto L_8063016;
    case 0x8063018u: goto L_8063018;
    case 0x806301Au: goto L_806301A;
    case 0x806301Cu: goto L_806301C;
    case 0x806301Eu: goto L_806301E;
    case 0x8063020u: goto L_8063020;
    case 0x8063022u: goto L_8063022;
    case 0x8063024u: goto L_8063024;
    case 0x8063026u: goto L_8063026;
    case 0x8063028u: goto L_8063028;
    case 0x806302Au: goto L_806302A;
    case 0x806302Cu: goto L_806302C;
    case 0x806302Eu: goto L_806302E;
    case 0x8063030u: goto L_8063030;
    case 0x8063032u: goto L_8063032;
    case 0x8063034u: goto L_8063034;
    case 0x8063036u: goto L_8063036;
    case 0x8063038u: goto L_8063038;
    case 0x806303Au: goto L_806303A;
    case 0x806303Cu: goto L_806303C;
    case 0x806303Eu: goto L_806303E;
    case 0x8063040u: goto L_8063040;
    case 0x8063042u: goto L_8063042;
    case 0x8063044u: goto L_8063044;
    case 0x8063046u: goto L_8063046;
    case 0x8063048u: goto L_8063048;
    case 0x806304Au: goto L_806304A;
    case 0x806304Cu: goto L_806304C;
    case 0x806304Eu: goto L_806304E;
    case 0x8063050u: goto L_8063050;
    case 0x8063052u: goto L_8063052;
    case 0x8063054u: goto L_8063054;
    case 0x8063056u: goto L_8063056;
    case 0x8063058u: goto L_8063058;
    case 0x806305Au: goto L_806305A;
    case 0x806305Cu: goto L_806305C;
    case 0x806305Eu: goto L_806305E;
    case 0x8063060u: goto L_8063060;
    case 0x8063062u: goto L_8063062;
    case 0x8063064u: goto L_8063064;
    case 0x8063066u: goto L_8063066;
    case 0x8063068u: goto L_8063068;
    case 0x806306Au: goto L_806306A;
    case 0x806306Cu: goto L_806306C;
    case 0x806306Eu: goto L_806306E;
    case 0x8063070u: goto L_8063070;
    case 0x8063072u: goto L_8063072;
    case 0x8063074u: goto L_8063074;
    case 0x8063076u: goto L_8063076;
    case 0x8063078u: goto L_8063078;
    case 0x806307Au: goto L_806307A;
    case 0x806307Cu: goto L_806307C;
    case 0x806307Eu: goto L_806307E;
    case 0x8063080u: goto L_8063080;
    case 0x8063082u: goto L_8063082;
    case 0x8063084u: goto L_8063084;
    case 0x8063086u: goto L_8063086;
    case 0x8063088u: goto L_8063088;
    case 0x806308Au: goto L_806308A;
    default: goto bad;
    }
L_8062FE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8062FE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8062FE8: cyc -= 2; r0 = rd8(r4 + 12);
L_8062FEA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8062FEC: cyc -= 2; w8(r4 + 12, r0);
L_8062FEE: cyc -= 2; r1 = rd8(r4 + 24);
L_8062FF0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8062FF2: cyc -= 2; SUBS(r0, 0u, r0);
L_8062FF4: cyc -= 2; r0 &= r1; NZ(r0);
L_8062FF6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8062FF8: cyc -= 2; r0 |= r1; NZ(r0);
L_8062FFA: cyc -= 2; w8(r4 + 24, r0);
L_8062FFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8062FFE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8063000: cyc -= 2; r14 = 0x8004004u;
L_8063002: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8063005u; pc = t & ~1u; goto out; }
L_8063004: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063006: cyc -= 2; r14 = 0x807800Au;
L_8063008: cyc -= 2; { u32 t = r14 + 410; r14 = 0x806300Bu; pc = t & ~1u; goto out; }
L_806300A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806300C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806300E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063010: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8063012: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8063014: cyc -= 2; r14 = 0x806E018u;
L_8063016: cyc -= 2; { u32 t = r14 + 1988; r14 = 0x8063019u; pc = t & ~1u; goto out; }
L_8063018: cyc -= 2; CMP(r0, 0x0u);
L_806301A: cyc -= 2; if (fn != fv) goto L_806303A;
L_806301C: cyc -= 2; r0 = rd8(r4 + 15);
L_806301E: cyc -= 2; CMP(r0, 0x0u);
L_8063020: cyc -= 2; if (!fz) goto L_8063040;
L_8063022: cyc -= 2; r14 = 0x8000026u;
L_8063024: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8063027u; pc = t & ~1u; goto out; }
L_8063026: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8063028: cyc -= 2; r1 &= r0; NZ(r1);
L_806302A: cyc -= 2; CMP(r1, 0x0u);
L_806302C: cyc -= 2; if (!fz) goto L_806303A;
L_806302E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063030: cyc -= 2; w8(r4 + 15, r0);
L_8063032: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063034: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063036: cyc -= 2; r14 = 0x800403Au;
L_8063038: cyc -= 2; { u32 t = r14 + 778; r14 = 0x806303Bu; pc = t & ~1u; goto out; }
L_806303A: cyc -= 2; r0 = rd8(r4 + 15);
L_806303C: cyc -= 2; CMP(r0, 0x0u);
L_806303E: cyc -= 2; if (fz) goto L_8063058;
L_8063040: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063042: cyc -= 2; r14 = 0x8004046u;
L_8063044: cyc -= 2; { u32 t = r14 + 778; r14 = 0x8063047u; pc = t & ~1u; goto out; }
L_8063046: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063048: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806304A: cyc -= 2; r1 = rd8(r0 + 0);
L_806304C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806304E: cyc -= 2; r0 &= r1; NZ(r0);
L_8063050: cyc -= 2; CMP(r0, 0x0u);
L_8063052: cyc -= 2; if (fz) goto L_8063058;
L_8063054: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063056: cyc -= 2; w8(r4 + 15, r0);
L_8063058: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806305A: cyc -= 2; ADDS(r0, r0, 0x39u);
L_806305C: cyc -= 2; r0 = rd8(r0 + 0);
L_806305E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8063060: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8063062: cyc -= 2; CMP(r0, 0x0u);
L_8063064: cyc -= 2; if (fz) goto L_8063084;
L_8063066: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063068: cyc -= 2; w8(r4 + 12, r0);
L_806306A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806306C: cyc -= 2; r14 = 0x806E070u;
L_806306E: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x8063071u; pc = t & ~1u; goto out; }
L_8063070: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063072: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8063074: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063076: cyc -= 2; r14 = 0x800407Au;
L_8063078: cyc -= 2; { u32 t = r14 + 714; r14 = 0x806307Bu; pc = t & ~1u; goto out; }
L_806307A: cyc -= 2; r0 = rd8(r4 + 14);
L_806307C: cyc -= 2; r1 = 0xA01u;
L_806307E: cyc -= 2; ADDS(r0, r0, r1);
L_8063080: cyc -= 2; r14 = 0x8055084u;
L_8063082: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x8063085u; pc = t & ~1u; goto out; }
L_8063084: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063086: cyc -= 2; r14 = 0x806E08Au;
L_8063088: cyc -= 2; { u32 t = r14 + 1838; r14 = 0x806308Bu; pc = t & ~1u; goto out; }
L_806308A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806308Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4840(void)
{
    REGS();
    switch (pc) {
    case 0x8063090u: goto L_8063090;
    case 0x8063092u: goto L_8063092;
    case 0x8063094u: goto L_8063094;
    case 0x8063096u: goto L_8063096;
    case 0x8063098u: goto L_8063098;
    case 0x806309Au: goto L_806309A;
    case 0x806309Cu: goto L_806309C;
    case 0x806309Eu: goto L_806309E;
    case 0x80630A0u: goto L_80630A0;
    case 0x80630A2u: goto L_80630A2;
    case 0x80630A4u: goto L_80630A4;
    case 0x80630A6u: goto L_80630A6;
    case 0x80630A8u: goto L_80630A8;
    case 0x80630AAu: goto L_80630AA;
    case 0x80630ACu: goto L_80630AC;
    case 0x80630AEu: goto L_80630AE;
    default: goto bad;
    }
L_8063090: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063092: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063094: cyc -= 2; r0 = 0x2000050u;
L_8063096: cyc -= 2; r0 = rd8(r0 + 0);
L_8063098: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_806309A: cyc -= 2; r1 &= r0; NZ(r1);
L_806309C: cyc -= 2; CMP(r1, 0x0u);
L_806309E: cyc -= 2; if (!fz) goto L_80630AE;
L_80630A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80630A2: cyc -= 2; w8(r2 + 12, r0);
L_80630A4: cyc -= 2; w8(r2 + 15, r1);
L_80630A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80630A8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80630AA: cyc -= 2; r14 = 0x80040AEu;
L_80630AC: cyc -= 2; { u32 t = r14 + 662; r14 = 0x80630AFu; pc = t & ~1u; goto out; }
L_80630AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80630B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4841(void)
{
    REGS();
    switch (pc) {
    case 0x80630B4u: goto L_80630B4;
    case 0x80630B6u: goto L_80630B6;
    case 0x80630B8u: goto L_80630B8;
    case 0x80630BAu: goto L_80630BA;
    case 0x80630BCu: goto L_80630BC;
    case 0x80630BEu: goto L_80630BE;
    case 0x80630C0u: goto L_80630C0;
    case 0x80630C2u: goto L_80630C2;
    case 0x80630C4u: goto L_80630C4;
    case 0x80630C6u: goto L_80630C6;
    case 0x80630C8u: goto L_80630C8;
    case 0x80630CAu: goto L_80630CA;
    case 0x80630CCu: goto L_80630CC;
    case 0x80630CEu: goto L_80630CE;
    case 0x80630D0u: goto L_80630D0;
    case 0x80630D2u: goto L_80630D2;
    case 0x80630D4u: goto L_80630D4;
    case 0x80630D6u: goto L_80630D6;
    case 0x80630D8u: goto L_80630D8;
    case 0x80630DAu: goto L_80630DA;
    case 0x80630DCu: goto L_80630DC;
    case 0x80630DEu: goto L_80630DE;
    case 0x80630E0u: goto L_80630E0;
    case 0x80630E2u: goto L_80630E2;
    case 0x80630E4u: goto L_80630E4;
    case 0x80630E6u: goto L_80630E6;
    case 0x80630E8u: goto L_80630E8;
    case 0x80630EAu: goto L_80630EA;
    case 0x80630ECu: goto L_80630EC;
    case 0x80630EEu: goto L_80630EE;
    case 0x80630F0u: goto L_80630F0;
    case 0x80630F2u: goto L_80630F2;
    case 0x80630F4u: goto L_80630F4;
    case 0x80630F6u: goto L_80630F6;
    case 0x80630F8u: goto L_80630F8;
    case 0x80630FAu: goto L_80630FA;
    case 0x80630FCu: goto L_80630FC;
    case 0x80630FEu: goto L_80630FE;
    case 0x8063100u: goto L_8063100;
    case 0x8063102u: goto L_8063102;
    case 0x8063104u: goto L_8063104;
    case 0x8063106u: goto L_8063106;
    case 0x8063108u: goto L_8063108;
    case 0x806310Au: goto L_806310A;
    case 0x806310Cu: goto L_806310C;
    case 0x806310Eu: goto L_806310E;
    case 0x8063110u: goto L_8063110;
    case 0x8063112u: goto L_8063112;
    case 0x8063114u: goto L_8063114;
    case 0x8063116u: goto L_8063116;
    case 0x8063118u: goto L_8063118;
    case 0x806311Au: goto L_806311A;
    case 0x806311Cu: goto L_806311C;
    case 0x806311Eu: goto L_806311E;
    case 0x8063120u: goto L_8063120;
    case 0x8063122u: goto L_8063122;
    case 0x8063124u: goto L_8063124;
    default: goto bad;
    }
L_80630B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80630B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80630B8: cyc -= 2; r3 = rd8(r4 + 12);
L_80630BA: cyc -= 2; CMP(r3, 0x1u);
L_80630BC: cyc -= 2; if (fz) goto L_80630EA;
L_80630BE: cyc -= 2; CMP(r3, 0x1u);
L_80630C0: cyc -= 2; if (!fz && fn == fv) goto L_80630C8;
L_80630C2: cyc -= 2; CMP(r3, 0x0u);
L_80630C4: cyc -= 2; if (fz) goto L_80630CE;
L_80630C6: cyc -= 2; { pc = 0x806315Cu; goto out; }
L_80630C8: cyc -= 2; CMP(r3, 0x2u);
L_80630CA: cyc -= 2; if (fz) { pc = 0x8063142u; goto out; }
L_80630CC: cyc -= 2; { pc = 0x806315Cu; goto out; }
L_80630CE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80630D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80630D2: cyc -= 2; w8(r4 + 12, r0);
L_80630D4: cyc -= 2; r1 = rd8(r4 + 24);
L_80630D6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80630D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80630DA: cyc -= 2; r0 |= r2; NZ(r0);
L_80630DC: cyc -= 2; w8(r4 + 24, r0);
L_80630DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80630E0: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80630E2: cyc -= 2; w8(r0 + 0, r3);
L_80630E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80630E6: cyc -= 2; r14 = 0x807D0EAu;
L_80630E8: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x80630EBu; pc = t & ~1u; goto out; }
L_80630EA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80630EC: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80630EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80630F0: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80630F2: cyc -= 2; CMP(r1, 0x2u);
L_80630F4: cyc -= 2; if (!fz) { pc = 0x806312Cu; goto out; }
L_80630F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80630F8: cyc -= 2; w8(r4 + 12, r1);
L_80630FA: cyc -= 2; w8(r2 + 0, r0);
L_80630FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80630FE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8063100: cyc -= 2; r0 = rd8(r0 + 0);
L_8063102: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8063104: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8063106: cyc -= 2; w8(r1 + 0, r0);
L_8063108: cyc -= 2; r1 = 0x3001160u;
L_806310A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806310C: cyc -= 2; r14 = 0x8004110u;
L_806310E: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x8063111u; pc = t & ~1u; goto out; }
L_8063110: cyc -= 2; r14 = 0x806E114u;
L_8063112: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x8063115u; pc = t & ~1u; goto out; }
L_8063114: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063116: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8063118: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806311A: cyc -= 2; r14 = 0x800411Eu;
L_806311C: cyc -= 2; { u32 t = r14 + 550; r14 = 0x806311Fu; pc = t & ~1u; goto out; }
L_806311E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063120: cyc -= 2; r14 = 0x806E124u;
L_8063122: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8063125u; pc = t & ~1u; goto out; }
L_8063124: cyc -= 2; { pc = 0x806315Cu; goto out; }
    pc = 0x8063126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4842(void)
{
    REGS();
    switch (pc) {
    case 0x806312Cu: goto L_806312C;
    case 0x806312Eu: goto L_806312E;
    case 0x8063130u: goto L_8063130;
    case 0x8063132u: goto L_8063132;
    case 0x8063134u: goto L_8063134;
    case 0x8063136u: goto L_8063136;
    case 0x8063138u: goto L_8063138;
    case 0x806313Au: goto L_806313A;
    case 0x806313Cu: goto L_806313C;
    case 0x806313Eu: goto L_806313E;
    case 0x8063140u: goto L_8063140;
    case 0x8063142u: goto L_8063142;
    case 0x8063144u: goto L_8063144;
    case 0x8063146u: goto L_8063146;
    case 0x8063148u: goto L_8063148;
    case 0x806314Au: goto L_806314A;
    case 0x806314Cu: goto L_806314C;
    case 0x806314Eu: goto L_806314E;
    case 0x8063150u: goto L_8063150;
    case 0x8063152u: goto L_8063152;
    case 0x8063154u: goto L_8063154;
    case 0x8063156u: goto L_8063156;
    case 0x8063158u: goto L_8063158;
    case 0x806315Au: goto L_806315A;
    case 0x806315Cu: goto L_806315C;
    default: goto bad;
    }
L_806312C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806312E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063130: cyc -= 2; r14 = 0x807D134u;
L_8063132: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8063135u; pc = t & ~1u; goto out; }
L_8063134: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063136: cyc -= 2; r14 = 0x807D13Au;
L_8063138: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x806313Bu; pc = t & ~1u; goto out; }
L_806313A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806313C: cyc -= 2; r14 = 0x8004140u;
L_806313E: cyc -= 2; { u32 t = r14 + 528; r14 = 0x8063141u; pc = t & ~1u; goto out; }
L_8063140: cyc -= 2; goto L_806315C;
L_8063142: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063144: cyc -= 2; r14 = 0x806E148u;
L_8063146: cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8063149u; pc = t & ~1u; goto out; }
L_8063148: cyc -= 2; CMP(r0, 0x0u);
L_806314A: cyc -= 2; if (fz) goto L_806315C;
L_806314C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806314E: cyc -= 2; w8(r4 + 12, r0);
L_8063150: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063152: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8063154: cyc -= 2; r1 = rd8(r0 + 0);
L_8063156: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063158: cyc -= 2; r14 = 0x800415Cu;
L_806315A: cyc -= 2; { u32 t = r14 + 488; r14 = 0x806315Du; pc = t & ~1u; goto out; }
L_806315C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806315Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4843(void)
{
    REGS();
    switch (pc) {
    case 0x8063160u: goto L_8063160;
    case 0x8063162u: goto L_8063162;
    case 0x8063164u: goto L_8063164;
    case 0x8063166u: goto L_8063166;
    case 0x8063168u: goto L_8063168;
    case 0x806316Au: goto L_806316A;
    case 0x806316Cu: goto L_806316C;
    case 0x806316Eu: goto L_806316E;
    case 0x8063170u: goto L_8063170;
    default: goto bad;
    }
L_8063160: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063162: cyc -= 2; r1 = 0x2002A40u;
L_8063164: cyc -= 2; r1 = rd8(r1 + 8);
L_8063166: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8063168: cyc -= 2; r2 = 0x810C200u;
L_806316A: cyc -= 2; ADDS(r1, r1, r2);
L_806316C: cyc -= 2; r14 = 0x806E170u;
L_806316E: cyc -= 2; { u32 t = r14 + 2684; r14 = 0x8063171u; pc = t & ~1u; goto out; }
L_8063170: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4844(void)
{
    REGS();
    switch (pc) {
    case 0x806317Cu: goto L_806317C;
    case 0x806317Eu: goto L_806317E;
    case 0x8063180u: goto L_8063180;
    case 0x8063182u: goto L_8063182;
    case 0x8063184u: goto L_8063184;
    case 0x8063186u: goto L_8063186;
    case 0x8063188u: goto L_8063188;
    case 0x806318Au: goto L_806318A;
    case 0x806318Cu: goto L_806318C;
    case 0x806318Eu: goto L_806318E;
    case 0x8063190u: goto L_8063190;
    case 0x8063192u: goto L_8063192;
    case 0x8063194u: goto L_8063194;
    case 0x8063196u: goto L_8063196;
    case 0x8063198u: goto L_8063198;
    case 0x806319Au: goto L_806319A;
    case 0x806319Cu: goto L_806319C;
    case 0x806319Eu: goto L_806319E;
    case 0x80631A0u: goto L_80631A0;
    case 0x80631A2u: goto L_80631A2;
    case 0x80631A4u: goto L_80631A4;
    case 0x80631A6u: goto L_80631A6;
    case 0x80631A8u: goto L_80631A8;
    case 0x80631AAu: goto L_80631AA;
    case 0x80631ACu: goto L_80631AC;
    case 0x80631AEu: goto L_80631AE;
    case 0x80631B0u: goto L_80631B0;
    case 0x80631B2u: goto L_80631B2;
    case 0x80631B4u: goto L_80631B4;
    case 0x80631B6u: goto L_80631B6;
    case 0x80631B8u: goto L_80631B8;
    case 0x80631BAu: goto L_80631BA;
    case 0x80631BCu: goto L_80631BC;
    case 0x80631BEu: goto L_80631BE;
    case 0x80631C0u: goto L_80631C0;
    case 0x80631C2u: goto L_80631C2;
    case 0x80631C4u: goto L_80631C4;
    case 0x80631C6u: goto L_80631C6;
    default: goto bad;
    }
L_806317C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806317E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063180: cyc -= 2; r14 = 0x801E184u;
L_8063182: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8063185u; pc = t & ~1u; goto out; }
L_8063184: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8063186: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8063188: cyc -= 2; w8(r1 + 0, r0);
L_806318A: cyc -= 2; r1 = rd8(r1 + 0);
L_806318C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806318E: cyc -= 2; r14 = 0x8078192u;
L_8063190: cyc -= 2; { u32 t = r14 + 30; r14 = 0x8063193u; pc = t & ~1u; goto out; }
L_8063192: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063194: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063196: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063198: cyc -= 2; r0 = rd8(r2 + 12);
L_806319A: cyc -= 2; CMP(r0, 0x0u);
L_806319C: cyc -= 2; if (!fz) goto L_80631C0;
L_806319E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80631A0: cyc -= 2; w8(r2 + 12, r0);
L_80631A2: cyc -= 2; r1 = rd8(r2 + 24);
L_80631A4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80631A6: cyc -= 2; SUBS(r0, 0u, r0);
L_80631A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80631AA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80631AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80631AE: cyc -= 2; w8(r2 + 24, r0);
L_80631B0: cyc -= 2; r0 = ldr16(r2 + 50);
L_80631B2: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80631B4: cyc -= 2; w16(r2 + 50, r0);
L_80631B6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80631B8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80631BA: cyc -= 2; r14 = 0x80041BEu;
L_80631BC: cyc -= 2; { u32 t = r14 + 390; r14 = 0x80631BFu; pc = t & ~1u; goto out; }
L_80631BE: cyc -= 2; goto L_80631C6;
L_80631C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80631C2: cyc -= 2; r14 = 0x80041C6u;
L_80631C4: cyc -= 2; { u32 t = r14 + 394; r14 = 0x80631C7u; pc = t & ~1u; goto out; }
L_80631C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80631C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4845(void)
{
    REGS();
    switch (pc) {
    case 0x80631C8u: goto L_80631C8;
    case 0x80631CAu: goto L_80631CA;
    case 0x80631CCu: goto L_80631CC;
    case 0x80631CEu: goto L_80631CE;
    case 0x80631D0u: goto L_80631D0;
    case 0x80631D2u: goto L_80631D2;
    case 0x80631D4u: goto L_80631D4;
    case 0x80631D6u: goto L_80631D6;
    case 0x80631D8u: goto L_80631D8;
    default: goto bad;
    }
L_80631C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80631CA: cyc -= 2; r2 = 0x810C32Cu;
L_80631CC: cyc -= 2; r1 = rd8(r0 + 12);
L_80631CE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80631D0: cyc -= 2; ADDS(r1, r1, r2);
L_80631D2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80631D4: cyc -= 2; r14 = 0x80001D8u;
L_80631D6: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x80631D9u; pc = t & ~1u; goto out; }
L_80631D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80631DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4846(void)
{
    REGS();
    switch (pc) {
    case 0x80631E0u: goto L_80631E0;
    case 0x80631E2u: goto L_80631E2;
    case 0x80631E4u: goto L_80631E4;
    case 0x80631E6u: goto L_80631E6;
    case 0x80631E8u: goto L_80631E8;
    case 0x80631EAu: goto L_80631EA;
    case 0x80631ECu: goto L_80631EC;
    case 0x80631EEu: goto L_80631EE;
    case 0x80631F0u: goto L_80631F0;
    case 0x80631F2u: goto L_80631F2;
    case 0x80631F4u: goto L_80631F4;
    case 0x80631F6u: goto L_80631F6;
    case 0x80631F8u: goto L_80631F8;
    case 0x80631FAu: goto L_80631FA;
    case 0x80631FCu: goto L_80631FC;
    case 0x80631FEu: goto L_80631FE;
    case 0x8063200u: goto L_8063200;
    case 0x8063202u: goto L_8063202;
    case 0x8063204u: goto L_8063204;
    case 0x8063206u: goto L_8063206;
    case 0x8063208u: goto L_8063208;
    case 0x806320Au: goto L_806320A;
    case 0x806320Cu: goto L_806320C;
    case 0x806320Eu: goto L_806320E;
    case 0x8063210u: goto L_8063210;
    case 0x8063212u: goto L_8063212;
    case 0x8063214u: goto L_8063214;
    case 0x8063216u: goto L_8063216;
    case 0x8063218u: goto L_8063218;
    default: goto bad;
    }
L_80631E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80631E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80631E4: cyc -= 2; r0 = rd8(r4 + 10);
L_80631E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80631E8: cyc -= 2; ADDS(r1, r1, r0);
L_80631EA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80631EC: cyc -= 2; r0 = 0x810C2CCu;
L_80631EE: cyc -= 2; ADDS(r1, r1, r0);
L_80631F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80631F2: cyc -= 2; r14 = 0x806F1F6u;
L_80631F4: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x80631F7u; pc = t & ~1u; goto out; }
L_80631F6: cyc -= 2; CMP(r0, 0x0u);
L_80631F8: cyc -= 2; if (fz) { pc = 0x806323Cu; goto out; }
L_80631FA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80631FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80631FE: cyc -= 2; w8(r4 + 12, r0);
L_8063200: cyc -= 2; r1 = rd8(r4 + 14);
L_8063202: cyc -= 2; r1 &= r2; NZ(r1);
L_8063204: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8063206: cyc -= 2; r2 = rd8(r4 + 24);
L_8063208: cyc -= 2; SUBS(r0, r0, 0x42u);
L_806320A: cyc -= 2; r0 &= r2; NZ(r0);
L_806320C: cyc -= 2; r0 |= r1; NZ(r0);
L_806320E: cyc -= 2; w8(r4 + 24, r0);
L_8063210: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_8063212: cyc -= 2; CMP(r0, 0x0u);
L_8063214: cyc -= 2; if (fn != fv) { pc = 0x8063220u; goto out; }
L_8063216: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8063218: cyc -= 2; { pc = 0x8063222u; goto out; }
    pc = 0x806321Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4847(void)
{
    REGS();
    switch (pc) {
    case 0x8063220u: goto L_8063220;
    case 0x8063222u: goto L_8063222;
    case 0x8063224u: goto L_8063224;
    case 0x8063226u: goto L_8063226;
    case 0x8063228u: goto L_8063228;
    case 0x806322Au: goto L_806322A;
    case 0x806322Cu: goto L_806322C;
    case 0x806322Eu: goto L_806322E;
    case 0x8063230u: goto L_8063230;
    case 0x8063232u: goto L_8063232;
    case 0x8063234u: goto L_8063234;
    case 0x8063236u: goto L_8063236;
    case 0x8063238u: goto L_8063238;
    case 0x806323Au: goto L_806323A;
    case 0x806323Cu: goto L_806323C;
    default: goto bad;
    }
L_8063220: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063222: cyc -= 2; w8(r4 + 20, r0);
L_8063224: cyc -= 2; r0 = rd8(r4 + 20);
L_8063226: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063228: cyc -= 2; w8(r4 + 14, r0);
L_806322A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806322C: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806322E: cyc -= 2; w8(r0 + 0, r1);
L_8063230: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063232: cyc -= 2; r14 = 0x807D236u;
L_8063234: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8063237u; pc = t & ~1u; goto out; }
L_8063236: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063238: cyc -= 2; r14 = 0x806323Cu;
L_806323A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x806323Du; pc = t & ~1u; goto out; }
L_806323C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806323Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4848(void)
{
    REGS();
    switch (pc) {
    case 0x8063240u: goto L_8063240;
    case 0x8063242u: goto L_8063242;
    case 0x8063244u: goto L_8063244;
    case 0x8063246u: goto L_8063246;
    case 0x8063248u: goto L_8063248;
    case 0x806324Au: goto L_806324A;
    case 0x806324Cu: goto L_806324C;
    case 0x806324Eu: goto L_806324E;
    case 0x8063250u: goto L_8063250;
    case 0x8063252u: goto L_8063252;
    case 0x8063254u: goto L_8063254;
    case 0x8063256u: goto L_8063256;
    case 0x8063258u: goto L_8063258;
    case 0x806325Au: goto L_806325A;
    case 0x806325Cu: goto L_806325C;
    case 0x806325Eu: goto L_806325E;
    case 0x8063260u: goto L_8063260;
    case 0x8063262u: goto L_8063262;
    case 0x8063264u: goto L_8063264;
    case 0x8063266u: goto L_8063266;
    case 0x8063268u: goto L_8063268;
    case 0x806326Au: goto L_806326A;
    case 0x806326Cu: goto L_806326C;
    case 0x806326Eu: goto L_806326E;
    case 0x8063270u: goto L_8063270;
    case 0x8063272u: goto L_8063272;
    case 0x8063274u: goto L_8063274;
    case 0x8063276u: goto L_8063276;
    case 0x8063278u: goto L_8063278;
    case 0x806327Au: goto L_806327A;
    case 0x806327Cu: goto L_806327C;
    case 0x806327Eu: goto L_806327E;
    case 0x8063280u: goto L_8063280;
    case 0x8063282u: goto L_8063282;
    case 0x8063284u: goto L_8063284;
    case 0x8063286u: goto L_8063286;
    default: goto bad;
    }
L_8063240: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8063242: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063244: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8063246: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8063248: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806324A: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806324C: cyc -= 2; CMP(r1, 0x2u);
L_806324E: cyc -= 2; if (!fz) { pc = 0x806328Cu; goto out; }
L_8063250: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063252: cyc -= 2; w8(r4 + 12, r1);
L_8063254: cyc -= 2; w8(r2 + 0, r0);
L_8063256: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063258: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806325A: cyc -= 2; r0 = rd8(r0 + 0);
L_806325C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806325E: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8063260: cyc -= 2; w8(r1 + 0, r0);
L_8063262: cyc -= 2; r1 = 0x3001160u;
L_8063264: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063266: cyc -= 2; r14 = 0x800426Au;
L_8063268: cyc -= 2; { u32 t = r14 + 1010; r14 = 0x806326Bu; pc = t & ~1u; goto out; }
L_806326A: cyc -= 2; r14 = 0x806E26Eu;
L_806326C: cyc -= 2; { u32 t = r14 + 3446; r14 = 0x806326Fu; pc = t & ~1u; goto out; }
L_806326E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063270: cyc -= 2; r0 = rd8(r4 + 24);
L_8063272: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_8063274: cyc -= 2; CMP(r0, 0x0u);
L_8063276: cyc -= 2; if (fn == fv) goto L_806327A;
L_8063278: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806327A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806327C: cyc -= 2; r14 = 0x8004280u;
L_806327E: cyc -= 2; { u32 t = r14 + 120; r14 = 0x8063281u; pc = t & ~1u; goto out; }
L_8063280: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063282: cyc -= 2; r14 = 0x806E286u;
L_8063284: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x8063287u; pc = t & ~1u; goto out; }
L_8063286: cyc -= 2; { pc = 0x80632B6u; goto out; }
    pc = 0x8063288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4849(void)
{
    REGS();
    switch (pc) {
    case 0x806328Cu: goto L_806328C;
    case 0x806328Eu: goto L_806328E;
    case 0x8063290u: goto L_8063290;
    case 0x8063292u: goto L_8063292;
    case 0x8063294u: goto L_8063294;
    case 0x8063296u: goto L_8063296;
    case 0x8063298u: goto L_8063298;
    case 0x806329Au: goto L_806329A;
    case 0x806329Cu: goto L_806329C;
    case 0x806329Eu: goto L_806329E;
    case 0x80632A0u: goto L_80632A0;
    case 0x80632A2u: goto L_80632A2;
    case 0x80632A4u: goto L_80632A4;
    case 0x80632A6u: goto L_80632A6;
    case 0x80632A8u: goto L_80632A8;
    case 0x80632AAu: goto L_80632AA;
    case 0x80632ACu: goto L_80632AC;
    case 0x80632AEu: goto L_80632AE;
    case 0x80632B0u: goto L_80632B0;
    case 0x80632B2u: goto L_80632B2;
    case 0x80632B4u: goto L_80632B4;
    case 0x80632B6u: goto L_80632B6;
    case 0x80632B8u: goto L_80632B8;
    case 0x80632BAu: goto L_80632BA;
    case 0x80632BCu: goto L_80632BC;
    case 0x80632BEu: goto L_80632BE;
    case 0x80632C0u: goto L_80632C0;
    case 0x80632C2u: goto L_80632C2;
    case 0x80632C4u: goto L_80632C4;
    case 0x80632C6u: goto L_80632C6;
    case 0x80632C8u: goto L_80632C8;
    case 0x80632CAu: goto L_80632CA;
    case 0x80632CCu: goto L_80632CC;
    case 0x80632CEu: goto L_80632CE;
    case 0x80632D0u: goto L_80632D0;
    case 0x80632D2u: goto L_80632D2;
    case 0x80632D4u: goto L_80632D4;
    default: goto bad;
    }
L_806328C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806328E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063290: cyc -= 2; r14 = 0x807D294u;
L_8063292: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8063295u; pc = t & ~1u; goto out; }
L_8063294: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063296: cyc -= 2; r14 = 0x807D29Au;
L_8063298: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x806329Bu; pc = t & ~1u; goto out; }
L_806329A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_806329C: cyc -= 2; ADDS(r5, r5, 0x59u);
L_806329E: cyc -= 2; r0 = rd8(r5 + 0);
L_80632A0: cyc -= 2; CMP(r0, 0xFEu);
L_80632A2: cyc -= 2; if (!fz) goto L_80632B0;
L_80632A4: cyc -= 2; r14 = 0x80002A8u;
L_80632A6: cyc -= 2; { u32 t = r14 + 3056; r14 = 0x80632A9u; pc = t & ~1u; goto out; }
L_80632A8: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80632AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80632AC: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_80632AE: cyc -= 2; w8(r5 + 0, r0);
L_80632B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80632B2: cyc -= 2; r14 = 0x80042B6u;
L_80632B4: cyc -= 2; { u32 t = r14 + 86; r14 = 0x80632B7u; pc = t & ~1u; goto out; }
L_80632B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80632B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80632BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80632BC: cyc -= 2; r14 = 0x806E2C0u;
L_80632BE: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80632C1u; pc = t & ~1u; goto out; }
L_80632C0: cyc -= 2; CMP(r0, 0x0u);
L_80632C2: cyc -= 2; if (fz) goto L_80632D4;
L_80632C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80632C6: cyc -= 2; w8(r4 + 12, r0);
L_80632C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80632CA: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80632CC: cyc -= 2; r1 = rd8(r0 + 0);
L_80632CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80632D0: cyc -= 2; r14 = 0x80042D4u;
L_80632D2: cyc -= 2; { u32 t = r14 + 36; r14 = 0x80632D5u; pc = t & ~1u; goto out; }
L_80632D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80632D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4850(void)
{
    REGS();
    switch (pc) {
    case 0x80632D8u: goto L_80632D8;
    case 0x80632DAu: goto L_80632DA;
    case 0x80632DCu: goto L_80632DC;
    case 0x80632DEu: goto L_80632DE;
    case 0x80632E0u: goto L_80632E0;
    case 0x80632E2u: goto L_80632E2;
    case 0x80632E4u: goto L_80632E4;
    case 0x80632E6u: goto L_80632E6;
    case 0x80632E8u: goto L_80632E8;
    case 0x80632EAu: goto L_80632EA;
    case 0x80632ECu: goto L_80632EC;
    case 0x80632EEu: goto L_80632EE;
    case 0x80632F0u: goto L_80632F0;
    case 0x80632F2u: goto L_80632F2;
    case 0x80632F4u: goto L_80632F4;
    case 0x80632F6u: goto L_80632F6;
    case 0x80632F8u: goto L_80632F8;
    default: goto bad;
    }
L_80632D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80632DA: cyc -= 2; r3 = rd8(r0 + 24);
L_80632DC: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v << 25; NZ(r3); }
L_80632DE: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v >> 31; NZ(r3); }
L_80632E0: cyc -= 2; SUBS(r2, 0u, r3);
L_80632E2: cyc -= 2; r2 |= r3; NZ(r2);
L_80632E4: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = (u32)((s32)v >> 31); NZ(r2); }
L_80632E6: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80632E8: cyc -= 2; r2 &= r3; NZ(r2);
L_80632EA: cyc -= 2; r1 = ldr32(r1 + 4);
L_80632EC: cyc -= 2; ADDS(r1, r1, r2);
L_80632EE: cyc -= 2; r2 = rd8(r0 + 20);
L_80632F0: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80632F2: cyc -= 2; ADDS(r1, r1, r2);
L_80632F4: cyc -= 2; r14 = 0x80042F8u;
L_80632F6: cyc -= 2; { u32 t = r14 + 0; r14 = 0x80632F9u; pc = t & ~1u; goto out; }
L_80632F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80632FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4851(void)
{
    REGS();
    switch (pc) {
    case 0x80632FCu: goto L_80632FC;
    case 0x80632FEu: goto L_80632FE;
    case 0x8063300u: goto L_8063300;
    default: goto bad;
    }
L_80632FC: cyc -= 2; r1 = rd8(r0 + 14);
L_80632FE: cyc -= 2; w8(r0 + 20, r1);
L_8063300: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8063302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4852(void)
{
    REGS();
    switch (pc) {
    case 0x8063304u: goto L_8063304;
    case 0x8063306u: goto L_8063306;
    case 0x8063308u: goto L_8063308;
    case 0x806330Au: goto L_806330A;
    case 0x806330Cu: goto L_806330C;
    case 0x806330Eu: goto L_806330E;
    case 0x8063310u: goto L_8063310;
    case 0x8063312u: goto L_8063312;
    case 0x8063314u: goto L_8063314;
    case 0x8063316u: goto L_8063316;
    case 0x8063318u: goto L_8063318;
    case 0x806331Au: goto L_806331A;
    case 0x806331Cu: goto L_806331C;
    case 0x806331Eu: goto L_806331E;
    case 0x8063320u: goto L_8063320;
    case 0x8063322u: goto L_8063322;
    case 0x8063324u: goto L_8063324;
    case 0x8063326u: goto L_8063326;
    case 0x8063328u: goto L_8063328;
    case 0x806332Au: goto L_806332A;
    case 0x806332Cu: goto L_806332C;
    case 0x806332Eu: goto L_806332E;
    case 0x8063330u: goto L_8063330;
    case 0x8063332u: goto L_8063332;
    case 0x8063334u: goto L_8063334;
    case 0x8063336u: goto L_8063336;
    case 0x8063338u: goto L_8063338;
    case 0x806333Au: goto L_806333A;
    case 0x806333Cu: goto L_806333C;
    case 0x806333Eu: goto L_806333E;
    case 0x8063340u: goto L_8063340;
    case 0x8063342u: goto L_8063342;
    case 0x8063344u: goto L_8063344;
    case 0x8063346u: goto L_8063346;
    case 0x8063348u: goto L_8063348;
    case 0x806334Au: goto L_806334A;
    case 0x806334Cu: goto L_806334C;
    case 0x806334Eu: goto L_806334E;
    case 0x8063350u: goto L_8063350;
    case 0x8063352u: goto L_8063352;
    case 0x8063354u: goto L_8063354;
    case 0x8063356u: goto L_8063356;
    case 0x8063358u: goto L_8063358;
    case 0x806335Au: goto L_806335A;
    case 0x806335Cu: goto L_806335C;
    case 0x806335Eu: goto L_806335E;
    case 0x8063360u: goto L_8063360;
    case 0x8063362u: goto L_8063362;
    case 0x8063364u: goto L_8063364;
    case 0x8063366u: goto L_8063366;
    case 0x8063368u: goto L_8063368;
    case 0x806336Au: goto L_806336A;
    case 0x806336Cu: goto L_806336C;
    case 0x806336Eu: goto L_806336E;
    case 0x8063370u: goto L_8063370;
    case 0x8063372u: goto L_8063372;
    case 0x8063374u: goto L_8063374;
    case 0x8063376u: goto L_8063376;
    case 0x8063378u: goto L_8063378;
    case 0x806337Au: goto L_806337A;
    case 0x806337Cu: goto L_806337C;
    default: goto bad;
    }
L_8063304: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8063306: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8063308: cyc -= 2; r4 = 0x3u; NZ(r4);
L_806330A: cyc -= 2; r0 = 0xD7u; NZ(r0);
L_806330C: cyc -= 2; r14 = 0x807C310u;
L_806330E: cyc -= 2; { u32 t = r14 + 740; r14 = 0x8063311u; pc = t & ~1u; goto out; }
L_8063310: cyc -= 2; CMP(r0, 0x0u);
L_8063312: cyc -= 2; if (!fz) goto L_806331E;
L_8063314: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8063316: cyc -= 2; r0 = 0xD7u; NZ(r0);
L_8063318: cyc -= 2; r14 = 0x807C31Cu;
L_806331A: cyc -= 2; { u32 t = r14 + 956; r14 = 0x806331Du; pc = t & ~1u; goto out; }
L_806331C: cyc -= 2; goto L_806335E;
L_806331E: cyc -= 2; r0 = 0xCEu; NZ(r0);
L_8063320: cyc -= 2; r14 = 0x807C324u;
L_8063322: cyc -= 2; { u32 t = r14 + 720; r14 = 0x8063325u; pc = t & ~1u; goto out; }
L_8063324: cyc -= 2; CMP(r0, 0x0u);
L_8063326: cyc -= 2; if (!fz) goto L_806335E;
L_8063328: cyc -= 2; r5 = 0x0u; NZ(r5);
L_806332A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_806332C: cyc -= 2; r0 = 0x2002B0Eu;
L_806332E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8063330: cyc -= 2; r14 = 0x801D334u;
L_8063332: cyc -= 2; { u32 t = r14 + 684; r14 = 0x8063335u; pc = t & ~1u; goto out; }
L_8063334: cyc -= 2; CMP(r0, 0x0u);
L_8063336: cyc -= 2; if (fz) goto L_806333A;
L_8063338: cyc -= 2; ADDS(r5, r5, 0x1u);
L_806333A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_806333C: cyc -= 2; CMP(r4, 0x82u);
L_806333E: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x806332Cu; goto out; } goto L_806332C; }
L_8063340: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8063342: cyc -= 2; CMP(r5, 0x81u);
L_8063344: cyc -= 2; if (fz || fn != fv) goto L_806335E;
L_8063346: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8063348: cyc -= 2; r0 = 0xCEu; NZ(r0);
L_806334A: cyc -= 2; r14 = 0x807C34Eu;
L_806334C: cyc -= 2; { u32 t = r14 + 906; r14 = 0x806334Fu; pc = t & ~1u; goto out; }
L_806334E: cyc -= 2; r0 = 0xA17u;
L_8063350: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063352: cyc -= 2; r14 = 0x807B356u;
L_8063354: cyc -= 2; { u32 t = r14 + 346; r14 = 0x8063357u; pc = t & ~1u; goto out; }
L_8063356: cyc -= 2; r0 = 0xA57u;
L_8063358: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806335A: cyc -= 2; r14 = 0x807B35Eu;
L_806335C: cyc -= 2; { u32 t = r14 + 338; r14 = 0x806335Fu; pc = t & ~1u; goto out; }
L_806335E: cyc -= 2; r0 = 0x2002A40u;
L_8063360: cyc -= 2; r0 = rd8(r0 + 8);
L_8063362: cyc -= 2; SUBS(r1, r0, 0x6u);
L_8063364: cyc -= 2; CMP(r1, 0x0u);
L_8063366: cyc -= 2; if (fn == fv) goto L_806336A;
L_8063368: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806336A: cyc -= 2; r2 = 0x810C338u;
L_806336C: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_806336E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8063370: cyc -= 2; ADDS(r0, r0, r1);
L_8063372: cyc -= 2; ADDS(r0, r0, r2);
L_8063374: cyc -= 2; r0 = ldr16(r0 + 0);
L_8063376: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8063378: cyc -= 2; r14 = 0x805537Cu;
L_806337A: cyc -= 2; { u32 t = r14 + 2972; r14 = 0x806337Du; pc = t & ~1u; goto out; }
L_806337C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806337Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4853(void)
{
    REGS();
    switch (pc) {
    case 0x8063394u: goto L_8063394;
    case 0x8063396u: goto L_8063396;
    case 0x8063398u: goto L_8063398;
    case 0x806339Au: goto L_806339A;
    case 0x806339Cu: goto L_806339C;
    case 0x806339Eu: goto L_806339E;
    case 0x80633A0u: goto L_80633A0;
    case 0x80633A2u: goto L_80633A2;
    case 0x80633A4u: goto L_80633A4;
    case 0x80633A6u: goto L_80633A6;
    case 0x80633A8u: goto L_80633A8;
    case 0x80633AAu: goto L_80633AA;
    case 0x80633ACu: goto L_80633AC;
    case 0x80633AEu: goto L_80633AE;
    case 0x80633B0u: goto L_80633B0;
    case 0x80633B2u: goto L_80633B2;
    case 0x80633B4u: goto L_80633B4;
    case 0x80633B6u: goto L_80633B6;
    case 0x80633B8u: goto L_80633B8;
    case 0x80633BAu: goto L_80633BA;
    case 0x80633BCu: goto L_80633BC;
    case 0x80633BEu: goto L_80633BE;
    case 0x80633C0u: goto L_80633C0;
    case 0x80633C2u: goto L_80633C2;
    case 0x80633C4u: goto L_80633C4;
    default: goto bad;
    }
L_8063394: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8063396: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063398: cyc -= 2; r5 = 0x1u; NZ(r5);
L_806339A: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_806339C: cyc -= 2; r14 = 0x807C3A0u;
L_806339E: cyc -= 2; { u32 t = r14 + 596; r14 = 0x80633A1u; pc = t & ~1u; goto out; }
L_80633A0: cyc -= 2; CMP(r0, 0x0u);
L_80633A2: cyc -= 2; if (!fz) goto L_80633B6;
L_80633A4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80633A6: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_80633A8: cyc -= 2; r14 = 0x807C3ACu;
L_80633AA: cyc -= 2; { u32 t = r14 + 812; r14 = 0x80633ADu; pc = t & ~1u; goto out; }
L_80633AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80633AE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80633B0: cyc -= 2; r1 = ldr32(r0 + 0);
L_80633B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80633B4: cyc -= 2; w32(r1 + 20, r0);
L_80633B6: cyc -= 2; r0 = 0x810C358u;
L_80633B8: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80633BA: cyc -= 2; ADDS(r1, r1, r0);
L_80633BC: cyc -= 2; r0 = ldr16(r1 + 0);
L_80633BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80633C0: cyc -= 2; r14 = 0x80553C4u;
L_80633C2: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x80633C5u; pc = t & ~1u; goto out; }
L_80633C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80633C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4854(void)
{
    REGS();
    switch (pc) {
    case 0x80633CCu: goto L_80633CC;
    case 0x80633CEu: goto L_80633CE;
    case 0x80633D0u: goto L_80633D0;
    case 0x80633D2u: goto L_80633D2;
    case 0x80633D4u: goto L_80633D4;
    case 0x80633D6u: goto L_80633D6;
    case 0x80633D8u: goto L_80633D8;
    case 0x80633DAu: goto L_80633DA;
    case 0x80633DCu: goto L_80633DC;
    case 0x80633DEu: goto L_80633DE;
    case 0x80633E0u: goto L_80633E0;
    case 0x80633E2u: goto L_80633E2;
    case 0x80633E4u: goto L_80633E4;
    case 0x80633E6u: goto L_80633E6;
    case 0x80633E8u: goto L_80633E8;
    case 0x80633EAu: goto L_80633EA;
    case 0x80633ECu: goto L_80633EC;
    case 0x80633EEu: goto L_80633EE;
    case 0x80633F0u: goto L_80633F0;
    case 0x80633F2u: goto L_80633F2;
    default: goto bad;
    }
L_80633CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80633CE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80633D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80633D2: cyc -= 2; w32(r1 + 20, r0);
L_80633D4: cyc -= 2; r0 = 0x2002A40u;
L_80633D6: cyc -= 2; r0 = rd8(r0 + 8);
L_80633D8: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80633DA: cyc -= 2; CMP(r0, 0x0u);
L_80633DC: cyc -= 2; if (fn == fv) goto L_80633E0;
L_80633DE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80633E0: cyc -= 2; r1 = rd8(r3 + 11);
L_80633E2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80633E4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80633E6: cyc -= 2; r2 = 0x810C35Cu;
L_80633E8: cyc -= 2; ADDS(r0, r0, r2);
L_80633EA: cyc -= 2; ADDS(r1, r1, r0);
L_80633EC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80633EE: cyc -= 2; r14 = 0x806E3F2u;
L_80633F0: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x80633F3u; pc = t & ~1u; goto out; }
L_80633F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80633F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4855(void)
{
    REGS();
    switch (pc) {
    case 0x80633FCu: goto L_80633FC;
    case 0x80633FEu: goto L_80633FE;
    case 0x8063400u: goto L_8063400;
    case 0x8063402u: goto L_8063402;
    case 0x8063404u: goto L_8063404;
    case 0x8063406u: goto L_8063406;
    case 0x8063408u: goto L_8063408;
    case 0x806340Au: goto L_806340A;
    case 0x806340Cu: goto L_806340C;
    case 0x806340Eu: goto L_806340E;
    case 0x8063410u: goto L_8063410;
    case 0x8063412u: goto L_8063412;
    case 0x8063414u: goto L_8063414;
    case 0x8063416u: goto L_8063416;
    case 0x8063418u: goto L_8063418;
    case 0x806341Au: goto L_806341A;
    case 0x806341Cu: goto L_806341C;
    case 0x806341Eu: goto L_806341E;
    case 0x8063420u: goto L_8063420;
    case 0x8063422u: goto L_8063422;
    case 0x8063424u: goto L_8063424;
    case 0x8063426u: goto L_8063426;
    case 0x8063428u: goto L_8063428;
    case 0x806342Au: goto L_806342A;
    case 0x806342Cu: goto L_806342C;
    case 0x806342Eu: goto L_806342E;
    case 0x8063430u: goto L_8063430;
    case 0x8063432u: goto L_8063432;
    case 0x8063434u: goto L_8063434;
    case 0x8063436u: goto L_8063436;
    case 0x8063438u: goto L_8063438;
    case 0x806343Au: goto L_806343A;
    case 0x806343Cu: goto L_806343C;
    case 0x806343Eu: goto L_806343E;
    case 0x8063440u: goto L_8063440;
    case 0x8063442u: goto L_8063442;
    case 0x8063444u: goto L_8063444;
    case 0x8063446u: goto L_8063446;
    case 0x8063448u: goto L_8063448;
    case 0x806344Au: goto L_806344A;
    case 0x806344Cu: goto L_806344C;
    default: goto bad;
    }
L_80633FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80633FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063400: cyc -= 2; r5 = rd8(r4 + 10);
L_8063402: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_8063404: cyc -= 2; r0 = 0x810C314u;
L_8063406: cyc -= 2; ADDS(r5, r5, r0);
L_8063408: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806340A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806340C: cyc -= 2; r0 = rd8(r0 + 0);
L_806340E: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8063410: cyc -= 2; r2 &= r0; NZ(r2);
L_8063412: cyc -= 2; r0 = rd8(r5 + 0);
L_8063414: cyc -= 2; ADDS(r2, r2, r0);
L_8063416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063418: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806341A: cyc -= 2; r14 = 0x806F41Eu;
L_806341C: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x806341Fu; pc = t & ~1u; goto out; }
L_806341E: cyc -= 2; r2 = 0x810C4DCu;
L_8063420: cyc -= 2; r1 = rd8(r4 + 30);
L_8063422: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8063424: cyc -= 2; r0 &= r1; NZ(r0);
L_8063426: cyc -= 2; r1 = rd8(r4 + 10);
L_8063428: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806342A: cyc -= 2; ADDS(r0, r0, r1);
L_806342C: cyc -= 2; ADDS(r0, r0, r2);
L_806342E: cyc -= 2; r2 = rd8(r0 + 0);
L_8063430: cyc -= 2; r0 = rd8(r5 + 1);
L_8063432: cyc -= 2; ADDS(r2, r2, r0);
L_8063434: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063436: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063438: cyc -= 2; r14 = 0x806F43Cu;
L_806343A: cyc -= 2; { u32 t = r14 + 1380; r14 = 0x806343Du; pc = t & ~1u; goto out; }
L_806343C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806343E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063440: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8063442: cyc -= 2; r14 = 0x806F446u;
L_8063444: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8063447u; pc = t & ~1u; goto out; }
L_8063446: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063448: cyc -= 2; r14 = 0x806F44Cu;
L_806344A: cyc -= 2; { u32 t = r14 + 1536; r14 = 0x806344Du; pc = t & ~1u; goto out; }
L_806344C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806344Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4856(void)
{
    REGS();
    switch (pc) {
    case 0x8063458u: goto L_8063458;
    case 0x806345Au: goto L_806345A;
    case 0x806345Cu: goto L_806345C;
    case 0x806345Eu: goto L_806345E;
    case 0x8063460u: goto L_8063460;
    case 0x8063462u: goto L_8063462;
    case 0x8063464u: goto L_8063464;
    case 0x8063466u: goto L_8063466;
    case 0x8063468u: goto L_8063468;
    case 0x806346Au: goto L_806346A;
    case 0x806346Cu: goto L_806346C;
    case 0x806346Eu: goto L_806346E;
    case 0x8063470u: goto L_8063470;
    case 0x8063472u: goto L_8063472;
    case 0x8063474u: goto L_8063474;
    case 0x8063476u: goto L_8063476;
    case 0x8063478u: goto L_8063478;
    case 0x806347Au: goto L_806347A;
    case 0x806347Cu: goto L_806347C;
    case 0x806347Eu: goto L_806347E;
    case 0x8063480u: goto L_8063480;
    case 0x8063482u: goto L_8063482;
    case 0x8063484u: goto L_8063484;
    case 0x8063486u: goto L_8063486;
    case 0x8063488u: goto L_8063488;
    case 0x806348Au: goto L_806348A;
    case 0x806348Cu: goto L_806348C;
    case 0x806348Eu: goto L_806348E;
    case 0x8063490u: goto L_8063490;
    case 0x8063492u: goto L_8063492;
    case 0x8063494u: goto L_8063494;
    case 0x8063496u: goto L_8063496;
    case 0x8063498u: goto L_8063498;
    case 0x806349Au: goto L_806349A;
    case 0x806349Cu: goto L_806349C;
    case 0x806349Eu: goto L_806349E;
    case 0x80634A0u: goto L_80634A0;
    case 0x80634A2u: goto L_80634A2;
    case 0x80634A4u: goto L_80634A4;
    case 0x80634A6u: goto L_80634A6;
    case 0x80634A8u: goto L_80634A8;
    case 0x80634AAu: goto L_80634AA;
    case 0x80634ACu: goto L_80634AC;
    case 0x80634AEu: goto L_80634AE;
    case 0x80634B0u: goto L_80634B0;
    case 0x80634B2u: goto L_80634B2;
    case 0x80634B4u: goto L_80634B4;
    case 0x80634B6u: goto L_80634B6;
    case 0x80634B8u: goto L_80634B8;
    case 0x80634BAu: goto L_80634BA;
    case 0x80634BCu: goto L_80634BC;
    case 0x80634BEu: goto L_80634BE;
    case 0x80634C0u: goto L_80634C0;
    default: goto bad;
    }
L_8063458: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806345A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806345C: cyc -= 2; r14 = 0x801E460u;
L_806345E: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8063461u; pc = t & ~1u; goto out; }
L_8063460: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8063462: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8063464: cyc -= 2; w8(r1 + 0, r0);
L_8063466: cyc -= 2; r1 = rd8(r1 + 0);
L_8063468: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806346A: cyc -= 2; r14 = 0x807746Eu;
L_806346C: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x806346Fu; pc = t & ~1u; goto out; }
L_806346E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063470: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8063472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063474: cyc -= 2; r0 = rd8(r4 + 12);
L_8063476: cyc -= 2; CMP(r0, 0x0u);
L_8063478: cyc -= 2; if (!fz) { pc = 0x80634C8u; goto out; }
L_806347A: cyc -= 2; r0 = rd8(r4 + 10);
L_806347C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806347E: cyc -= 2; ADDS(r1, r1, r0);
L_8063480: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8063482: cyc -= 2; r0 = 0x810C2CCu;
L_8063484: cyc -= 2; ADDS(r1, r1, r0);
L_8063486: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063488: cyc -= 2; r14 = 0x806F48Cu;
L_806348A: cyc -= 2; { u32 t = r14 + 928; r14 = 0x806348Du; pc = t & ~1u; goto out; }
L_806348C: cyc -= 2; CMP(r0, 0x0u);
L_806348E: cyc -= 2; if (fz) { pc = 0x80634E4u; goto out; }
L_8063490: cyc -= 2; r0 = rd8(r4 + 12);
L_8063492: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8063494: cyc -= 2; w8(r4 + 12, r0);
L_8063496: cyc -= 2; r1 = rd8(r4 + 24);
L_8063498: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806349A: cyc -= 2; SUBS(r0, 0u, r0);
L_806349C: cyc -= 2; r0 &= r1; NZ(r0);
L_806349E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80634A0: cyc -= 2; r0 |= r1; NZ(r0);
L_80634A2: cyc -= 2; r1 = 0x41u; NZ(r1);
L_80634A4: cyc -= 2; SUBS(r1, 0u, r1);
L_80634A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80634A8: cyc -= 2; w8(r4 + 24, r0);
L_80634AA: cyc -= 2; r0 = ldr16(r4 + 50);
L_80634AC: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80634AE: cyc -= 2; w16(r4 + 50, r0);
L_80634B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80634B2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80634B4: cyc -= 2; r14 = 0x80034B8u;
L_80634B6: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80634B9u; pc = t & ~1u; goto out; }
L_80634B8: cyc -= 2; r1 = rd8(r4 + 10);
L_80634BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80634BC: cyc -= 2; r14 = 0x80954C0u;
L_80634BE: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x80634C1u; pc = t & ~1u; goto out; }
L_80634C0: cyc -= 2; { pc = 0x80634E4u; goto out; }
    pc = 0x80634C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4857(void)
{
    REGS();
    switch (pc) {
    case 0x80634C8u: goto L_80634C8;
    case 0x80634CAu: goto L_80634CA;
    case 0x80634CCu: goto L_80634CC;
    case 0x80634CEu: goto L_80634CE;
    case 0x80634D0u: goto L_80634D0;
    case 0x80634D2u: goto L_80634D2;
    case 0x80634D4u: goto L_80634D4;
    case 0x80634D6u: goto L_80634D6;
    case 0x80634D8u: goto L_80634D8;
    case 0x80634DAu: goto L_80634DA;
    case 0x80634DCu: goto L_80634DC;
    case 0x80634DEu: goto L_80634DE;
    case 0x80634E0u: goto L_80634E0;
    case 0x80634E2u: goto L_80634E2;
    case 0x80634E4u: goto L_80634E4;
    default: goto bad;
    }
L_80634C8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80634CA: cyc -= 2; ADDS(r5, r5, 0x59u);
L_80634CC: cyc -= 2; r0 = rd8(r5 + 0);
L_80634CE: cyc -= 2; CMP(r0, 0xFEu);
L_80634D0: cyc -= 2; if (!fz) goto L_80634DE;
L_80634D2: cyc -= 2; r14 = 0x80004D6u;
L_80634D4: cyc -= 2; { u32 t = r14 + 2498; r14 = 0x80634D7u; pc = t & ~1u; goto out; }
L_80634D6: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80634D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80634DA: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_80634DC: cyc -= 2; w8(r5 + 0, r0);
L_80634DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80634E0: cyc -= 2; r14 = 0x80034E4u;
L_80634E2: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x80634E5u; pc = t & ~1u; goto out; }
L_80634E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80634E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4858(void)
{
    REGS();
    switch (pc) {
    case 0x80634E8u: goto L_80634E8;
    case 0x80634EAu: goto L_80634EA;
    case 0x80634ECu: goto L_80634EC;
    case 0x80634EEu: goto L_80634EE;
    case 0x80634F0u: goto L_80634F0;
    case 0x80634F2u: goto L_80634F2;
    case 0x80634F4u: goto L_80634F4;
    case 0x80634F6u: goto L_80634F6;
    case 0x80634F8u: goto L_80634F8;
    case 0x80634FAu: goto L_80634FA;
    case 0x80634FCu: goto L_80634FC;
    case 0x80634FEu: goto L_80634FE;
    case 0x8063500u: goto L_8063500;
    case 0x8063502u: goto L_8063502;
    case 0x8063504u: goto L_8063504;
    default: goto bad;
    }
L_80634E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80634EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80634EC: cyc -= 2; r1 = rd8(r2 + 16);
L_80634EE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80634F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80634F2: cyc -= 2; CMP(r0, 0x0u);
L_80634F4: cyc -= 2; if (fz) goto L_80634FE;
L_80634F6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80634F8: cyc -= 2; r14 = 0x80634FCu;
L_80634FA: cyc -= 2; { u32 t = r14 + 244; r14 = 0x80634FDu; pc = t & ~1u; goto out; }
L_80634FC: cyc -= 2; goto L_8063504;
L_80634FE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8063500: cyc -= 2; r14 = 0x8063504u;
L_8063502: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8063505u; pc = t & ~1u; goto out; }
L_8063504: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4859(void)
{
    REGS();
    switch (pc) {
    case 0x8063508u: goto L_8063508;
    case 0x806350Au: goto L_806350A;
    case 0x806350Cu: goto L_806350C;
    case 0x806350Eu: goto L_806350E;
    case 0x8063510u: goto L_8063510;
    case 0x8063512u: goto L_8063512;
    case 0x8063514u: goto L_8063514;
    case 0x8063516u: goto L_8063516;
    case 0x8063518u: goto L_8063518;
    default: goto bad;
    }
L_8063508: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806350A: cyc -= 2; r2 = 0x810C54Cu;
L_806350C: cyc -= 2; r1 = rd8(r0 + 12);
L_806350E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8063510: cyc -= 2; ADDS(r1, r1, r2);
L_8063512: cyc -= 2; r1 = ldr32(r1 + 0);
L_8063514: cyc -= 2; r14 = 0x8000518u;
L_8063516: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8063519u; pc = t & ~1u; goto out; }
L_8063518: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806351Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4860(void)
{
    REGS();
    switch (pc) {
    case 0x8063520u: goto L_8063520;
    case 0x8063522u: goto L_8063522;
    case 0x8063524u: goto L_8063524;
    case 0x8063526u: goto L_8063526;
    case 0x8063528u: goto L_8063528;
    case 0x806352Au: goto L_806352A;
    case 0x806352Cu: goto L_806352C;
    case 0x806352Eu: goto L_806352E;
    case 0x8063530u: goto L_8063530;
    case 0x8063532u: goto L_8063532;
    case 0x8063534u: goto L_8063534;
    case 0x8063536u: goto L_8063536;
    case 0x8063538u: goto L_8063538;
    case 0x806353Au: goto L_806353A;
    case 0x806353Cu: goto L_806353C;
    case 0x806353Eu: goto L_806353E;
    case 0x8063540u: goto L_8063540;
    case 0x8063542u: goto L_8063542;
    case 0x8063544u: goto L_8063544;
    case 0x8063546u: goto L_8063546;
    case 0x8063548u: goto L_8063548;
    case 0x806354Au: goto L_806354A;
    case 0x806354Cu: goto L_806354C;
    case 0x806354Eu: goto L_806354E;
    case 0x8063550u: goto L_8063550;
    case 0x8063552u: goto L_8063552;
    case 0x8063554u: goto L_8063554;
    case 0x8063556u: goto L_8063556;
    case 0x8063558u: goto L_8063558;
    case 0x806355Au: goto L_806355A;
    case 0x806355Cu: goto L_806355C;
    case 0x806355Eu: goto L_806355E;
    case 0x8063560u: goto L_8063560;
    case 0x8063562u: goto L_8063562;
    case 0x8063564u: goto L_8063564;
    case 0x8063566u: goto L_8063566;
    case 0x8063568u: goto L_8063568;
    case 0x806356Au: goto L_806356A;
    case 0x806356Cu: goto L_806356C;
    case 0x806356Eu: goto L_806356E;
    case 0x8063570u: goto L_8063570;
    case 0x8063572u: goto L_8063572;
    case 0x8063574u: goto L_8063574;
    case 0x8063576u: goto L_8063576;
    case 0x8063578u: goto L_8063578;
    case 0x806357Au: goto L_806357A;
    case 0x806357Cu: goto L_806357C;
    case 0x806357Eu: goto L_806357E;
    case 0x8063580u: goto L_8063580;
    case 0x8063582u: goto L_8063582;
    case 0x8063584u: goto L_8063584;
    case 0x8063586u: goto L_8063586;
    case 0x8063588u: goto L_8063588;
    case 0x806358Au: goto L_806358A;
    case 0x806358Cu: goto L_806358C;
    case 0x806358Eu: goto L_806358E;
    case 0x8063590u: goto L_8063590;
    case 0x8063592u: goto L_8063592;
    case 0x8063594u: goto L_8063594;
    case 0x8063596u: goto L_8063596;
    case 0x8063598u: goto L_8063598;
    case 0x806359Au: goto L_806359A;
    case 0x806359Cu: goto L_806359C;
    case 0x806359Eu: goto L_806359E;
    case 0x80635A0u: goto L_80635A0;
    case 0x80635A2u: goto L_80635A2;
    case 0x80635A4u: goto L_80635A4;
    case 0x80635A6u: goto L_80635A6;
    case 0x80635A8u: goto L_80635A8;
    case 0x80635AAu: goto L_80635AA;
    case 0x80635ACu: goto L_80635AC;
    case 0x80635AEu: goto L_80635AE;
    case 0x80635B0u: goto L_80635B0;
    case 0x80635B2u: goto L_80635B2;
    case 0x80635B4u: goto L_80635B4;
    case 0x80635B6u: goto L_80635B6;
    case 0x80635B8u: goto L_80635B8;
    case 0x80635BAu: goto L_80635BA;
    case 0x80635BCu: goto L_80635BC;
    case 0x80635BEu: goto L_80635BE;
    case 0x80635C0u: goto L_80635C0;
    case 0x80635C2u: goto L_80635C2;
    case 0x80635C4u: goto L_80635C4;
    case 0x80635C6u: goto L_80635C6;
    default: goto bad;
    }
L_8063520: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8063522: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063524: cyc -= 2; r0 = rd8(r4 + 12);
L_8063526: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8063528: cyc -= 2; w8(r4 + 12, r0);
L_806352A: cyc -= 2; r1 = rd8(r4 + 24);
L_806352C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806352E: cyc -= 2; SUBS(r0, 0u, r0);
L_8063530: cyc -= 2; r0 &= r1; NZ(r0);
L_8063532: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063534: cyc -= 2; r0 |= r1; NZ(r0);
L_8063536: cyc -= 2; w8(r4 + 24, r0);
L_8063538: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806353A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806353C: cyc -= 2; r14 = 0x8003540u;
L_806353E: cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8063541u; pc = t & ~1u; goto out; }
L_8063540: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063542: cyc -= 2; r14 = 0x8077546u;
L_8063544: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8063547u; pc = t & ~1u; goto out; }
L_8063546: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063548: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806354A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806354C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_806354E: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8063550: cyc -= 2; r14 = 0x806E554u;
L_8063552: cyc -= 2; { u32 t = r14 + 648; r14 = 0x8063555u; pc = t & ~1u; goto out; }
L_8063554: cyc -= 2; CMP(r0, 0x0u);
L_8063556: cyc -= 2; if (fn != fv) goto L_8063576;
L_8063558: cyc -= 2; r0 = rd8(r4 + 15);
L_806355A: cyc -= 2; CMP(r0, 0x0u);
L_806355C: cyc -= 2; if (!fz) goto L_806357C;
L_806355E: cyc -= 2; r14 = 0x8000562u;
L_8063560: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x8063563u; pc = t & ~1u; goto out; }
L_8063562: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8063564: cyc -= 2; r1 &= r0; NZ(r1);
L_8063566: cyc -= 2; CMP(r1, 0x0u);
L_8063568: cyc -= 2; if (!fz) goto L_8063576;
L_806356A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806356C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806356E: cyc -= 2; r14 = 0x8003572u;
L_8063570: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x8063573u; pc = t & ~1u; goto out; }
L_8063572: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063574: cyc -= 2; w8(r4 + 15, r0);
L_8063576: cyc -= 2; r0 = rd8(r4 + 15);
L_8063578: cyc -= 2; CMP(r0, 0x0u);
L_806357A: cyc -= 2; if (fz) goto L_8063594;
L_806357C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806357E: cyc -= 2; r14 = 0x8003582u;
L_8063580: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x8063583u; pc = t & ~1u; goto out; }
L_8063582: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063584: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8063586: cyc -= 2; r1 = rd8(r0 + 0);
L_8063588: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806358A: cyc -= 2; r0 &= r1; NZ(r0);
L_806358C: cyc -= 2; CMP(r0, 0x0u);
L_806358E: cyc -= 2; if (fz) goto L_8063594;
L_8063590: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063592: cyc -= 2; w8(r4 + 15, r0);
L_8063594: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063596: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8063598: cyc -= 2; r0 = rd8(r0 + 0);
L_806359A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806359C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_806359E: cyc -= 2; CMP(r0, 0x0u);
L_80635A0: cyc -= 2; if (fz) goto L_80635C0;
L_80635A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80635A4: cyc -= 2; w8(r4 + 12, r0);
L_80635A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80635A8: cyc -= 2; r14 = 0x806E5ACu;
L_80635AA: cyc -= 2; { u32 t = r14 + 600; r14 = 0x80635ADu; pc = t & ~1u; goto out; }
L_80635AC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80635AE: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80635B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80635B2: cyc -= 2; r14 = 0x80035B6u;
L_80635B4: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x80635B7u; pc = t & ~1u; goto out; }
L_80635B6: cyc -= 2; r0 = rd8(r4 + 14);
L_80635B8: cyc -= 2; r1 = 0xA01u;
L_80635BA: cyc -= 2; ADDS(r0, r0, r1);
L_80635BC: cyc -= 2; r14 = 0x80555C0u;
L_80635BE: cyc -= 2; { u32 t = r14 + 2360; r14 = 0x80635C1u; pc = t & ~1u; goto out; }
L_80635C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80635C2: cyc -= 2; r14 = 0x806E5C6u;
L_80635C4: cyc -= 2; { u32 t = r14 + 498; r14 = 0x80635C7u; pc = t & ~1u; goto out; }
L_80635C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80635C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4861(void)
{
    REGS();
    switch (pc) {
    case 0x80635CCu: goto L_80635CC;
    case 0x80635CEu: goto L_80635CE;
    case 0x80635D0u: goto L_80635D0;
    case 0x80635D2u: goto L_80635D2;
    case 0x80635D4u: goto L_80635D4;
    case 0x80635D6u: goto L_80635D6;
    case 0x80635D8u: goto L_80635D8;
    case 0x80635DAu: goto L_80635DA;
    case 0x80635DCu: goto L_80635DC;
    case 0x80635DEu: goto L_80635DE;
    case 0x80635E0u: goto L_80635E0;
    case 0x80635E2u: goto L_80635E2;
    case 0x80635E4u: goto L_80635E4;
    case 0x80635E6u: goto L_80635E6;
    case 0x80635E8u: goto L_80635E8;
    case 0x80635EAu: goto L_80635EA;
    default: goto bad;
    }
L_80635CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80635CE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80635D0: cyc -= 2; r0 = 0x2000050u;
L_80635D2: cyc -= 2; r0 = rd8(r0 + 0);
L_80635D4: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80635D6: cyc -= 2; r1 &= r0; NZ(r1);
L_80635D8: cyc -= 2; CMP(r1, 0x0u);
L_80635DA: cyc -= 2; if (!fz) goto L_80635EA;
L_80635DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80635DE: cyc -= 2; w8(r2 + 12, r0);
L_80635E0: cyc -= 2; w8(r2 + 15, r1);
L_80635E2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80635E4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80635E6: cyc -= 2; r14 = 0x80035EAu;
L_80635E8: cyc -= 2; { u32 t = r14 + 3418; r14 = 0x80635EBu; pc = t & ~1u; goto out; }
L_80635EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80635ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4862(void)
{
    REGS();
    switch (pc) {
    case 0x80635F0u: goto L_80635F0;
    case 0x80635F2u: goto L_80635F2;
    case 0x80635F4u: goto L_80635F4;
    case 0x80635F6u: goto L_80635F6;
    case 0x80635F8u: goto L_80635F8;
    case 0x80635FAu: goto L_80635FA;
    case 0x80635FCu: goto L_80635FC;
    case 0x80635FEu: goto L_80635FE;
    case 0x8063600u: goto L_8063600;
    case 0x8063602u: goto L_8063602;
    case 0x8063604u: goto L_8063604;
    case 0x8063606u: goto L_8063606;
    case 0x8063608u: goto L_8063608;
    case 0x806360Au: goto L_806360A;
    case 0x806360Cu: goto L_806360C;
    case 0x806360Eu: goto L_806360E;
    case 0x8063610u: goto L_8063610;
    case 0x8063612u: goto L_8063612;
    case 0x8063614u: goto L_8063614;
    case 0x8063616u: goto L_8063616;
    case 0x8063618u: goto L_8063618;
    case 0x806361Au: goto L_806361A;
    case 0x806361Cu: goto L_806361C;
    case 0x806361Eu: goto L_806361E;
    case 0x8063620u: goto L_8063620;
    case 0x8063622u: goto L_8063622;
    case 0x8063624u: goto L_8063624;
    case 0x8063626u: goto L_8063626;
    case 0x8063628u: goto L_8063628;
    case 0x806362Au: goto L_806362A;
    case 0x806362Cu: goto L_806362C;
    case 0x806362Eu: goto L_806362E;
    case 0x8063630u: goto L_8063630;
    case 0x8063632u: goto L_8063632;
    case 0x8063634u: goto L_8063634;
    case 0x8063636u: goto L_8063636;
    case 0x8063638u: goto L_8063638;
    case 0x806363Au: goto L_806363A;
    case 0x806363Cu: goto L_806363C;
    case 0x806363Eu: goto L_806363E;
    case 0x8063640u: goto L_8063640;
    case 0x8063642u: goto L_8063642;
    case 0x8063644u: goto L_8063644;
    case 0x8063646u: goto L_8063646;
    case 0x8063648u: goto L_8063648;
    case 0x806364Au: goto L_806364A;
    case 0x806364Cu: goto L_806364C;
    case 0x806364Eu: goto L_806364E;
    case 0x8063650u: goto L_8063650;
    case 0x8063652u: goto L_8063652;
    case 0x8063654u: goto L_8063654;
    case 0x8063656u: goto L_8063656;
    case 0x8063658u: goto L_8063658;
    case 0x806365Au: goto L_806365A;
    case 0x806365Cu: goto L_806365C;
    case 0x806365Eu: goto L_806365E;
    case 0x8063660u: goto L_8063660;
    default: goto bad;
    }
L_80635F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80635F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80635F4: cyc -= 2; r3 = rd8(r4 + 12);
L_80635F6: cyc -= 2; CMP(r3, 0x1u);
L_80635F8: cyc -= 2; if (fz) goto L_8063626;
L_80635FA: cyc -= 2; CMP(r3, 0x1u);
L_80635FC: cyc -= 2; if (!fz && fn == fv) goto L_8063604;
L_80635FE: cyc -= 2; CMP(r3, 0x0u);
L_8063600: cyc -= 2; if (fz) goto L_806360A;
L_8063602: cyc -= 2; { pc = 0x8063698u; goto out; }
L_8063604: cyc -= 2; CMP(r3, 0x2u);
L_8063606: cyc -= 2; if (fz) { pc = 0x806367Eu; goto out; }
L_8063608: cyc -= 2; { pc = 0x8063698u; goto out; }
L_806360A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806360C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806360E: cyc -= 2; w8(r4 + 12, r0);
L_8063610: cyc -= 2; r1 = rd8(r4 + 24);
L_8063612: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8063614: cyc -= 2; r0 &= r1; NZ(r0);
L_8063616: cyc -= 2; r0 |= r2; NZ(r0);
L_8063618: cyc -= 2; w8(r4 + 24, r0);
L_806361A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806361C: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806361E: cyc -= 2; w8(r0 + 0, r3);
L_8063620: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063622: cyc -= 2; r14 = 0x807D626u;
L_8063624: cyc -= 2; { u32 t = r14 + 354; r14 = 0x8063627u; pc = t & ~1u; goto out; }
L_8063626: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8063628: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806362A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806362C: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806362E: cyc -= 2; CMP(r1, 0x2u);
L_8063630: cyc -= 2; if (!fz) { pc = 0x8063668u; goto out; }
L_8063632: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063634: cyc -= 2; w8(r4 + 12, r1);
L_8063636: cyc -= 2; w8(r2 + 0, r0);
L_8063638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806363A: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806363C: cyc -= 2; r0 = rd8(r0 + 0);
L_806363E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8063640: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8063642: cyc -= 2; w8(r1 + 0, r0);
L_8063644: cyc -= 2; r1 = 0x3001160u;
L_8063646: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063648: cyc -= 2; r14 = 0x800464Cu;
L_806364A: cyc -= 2; { u32 t = r14 + 16; r14 = 0x806364Du; pc = t & ~1u; goto out; }
L_806364C: cyc -= 2; r14 = 0x806E650u;
L_806364E: cyc -= 2; { u32 t = r14 + 2452; r14 = 0x8063651u; pc = t & ~1u; goto out; }
L_8063650: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063652: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8063654: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063656: cyc -= 2; r14 = 0x800365Au;
L_8063658: cyc -= 2; { u32 t = r14 + 3306; r14 = 0x806365Bu; pc = t & ~1u; goto out; }
L_806365A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806365C: cyc -= 2; r14 = 0x806E660u;
L_806365E: cyc -= 2; { u32 t = r14 + 1272; r14 = 0x8063661u; pc = t & ~1u; goto out; }
L_8063660: cyc -= 2; { pc = 0x8063698u; goto out; }
    pc = 0x8063662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4863(void)
{
    REGS();
    switch (pc) {
    case 0x8063668u: goto L_8063668;
    case 0x806366Au: goto L_806366A;
    case 0x806366Cu: goto L_806366C;
    case 0x806366Eu: goto L_806366E;
    case 0x8063670u: goto L_8063670;
    case 0x8063672u: goto L_8063672;
    case 0x8063674u: goto L_8063674;
    case 0x8063676u: goto L_8063676;
    case 0x8063678u: goto L_8063678;
    case 0x806367Au: goto L_806367A;
    case 0x806367Cu: goto L_806367C;
    case 0x806367Eu: goto L_806367E;
    case 0x8063680u: goto L_8063680;
    case 0x8063682u: goto L_8063682;
    case 0x8063684u: goto L_8063684;
    case 0x8063686u: goto L_8063686;
    case 0x8063688u: goto L_8063688;
    case 0x806368Au: goto L_806368A;
    case 0x806368Cu: goto L_806368C;
    case 0x806368Eu: goto L_806368E;
    case 0x8063690u: goto L_8063690;
    case 0x8063692u: goto L_8063692;
    case 0x8063694u: goto L_8063694;
    case 0x8063696u: goto L_8063696;
    case 0x8063698u: goto L_8063698;
    default: goto bad;
    }
L_8063668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806366A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806366C: cyc -= 2; r14 = 0x807D670u;
L_806366E: cyc -= 2; { u32 t = r14 + 352; r14 = 0x8063671u; pc = t & ~1u; goto out; }
L_8063670: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063672: cyc -= 2; r14 = 0x807D676u;
L_8063674: cyc -= 2; { u32 t = r14 + 402; r14 = 0x8063677u; pc = t & ~1u; goto out; }
L_8063676: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063678: cyc -= 2; r14 = 0x800367Cu;
L_806367A: cyc -= 2; { u32 t = r14 + 3284; r14 = 0x806367Du; pc = t & ~1u; goto out; }
L_806367C: cyc -= 2; goto L_8063698;
L_806367E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063680: cyc -= 2; r14 = 0x806E684u;
L_8063682: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8063685u; pc = t & ~1u; goto out; }
L_8063684: cyc -= 2; CMP(r0, 0x0u);
L_8063686: cyc -= 2; if (fz) goto L_8063698;
L_8063688: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806368A: cyc -= 2; w8(r4 + 12, r0);
L_806368C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806368E: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8063690: cyc -= 2; r1 = rd8(r0 + 0);
L_8063692: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063694: cyc -= 2; r14 = 0x8003698u;
L_8063696: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x8063699u; pc = t & ~1u; goto out; }
L_8063698: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806369Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4864(void)
{
    REGS();
    switch (pc) {
    case 0x806369Cu: goto L_806369C;
    case 0x806369Eu: goto L_806369E;
    case 0x80636A0u: goto L_80636A0;
    case 0x80636A2u: goto L_80636A2;
    case 0x80636A4u: goto L_80636A4;
    case 0x80636A6u: goto L_80636A6;
    case 0x80636A8u: goto L_80636A8;
    case 0x80636AAu: goto L_80636AA;
    case 0x80636ACu: goto L_80636AC;
    case 0x80636AEu: goto L_80636AE;
    case 0x80636B0u: goto L_80636B0;
    default: goto bad;
    }
L_806369C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806369E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80636A0: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80636A2: cyc -= 2; r14 = 0x805D6A6u;
L_80636A4: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80636A7u; pc = t & ~1u; goto out; }
L_80636A6: cyc -= 2; CMP(r0, 0x0u);
L_80636A8: cyc -= 2; if (fz) goto L_80636B0;
L_80636AA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80636AC: cyc -= 2; r14 = 0x80036B0u;
L_80636AE: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80636B1u; pc = t & ~1u; goto out; }
L_80636B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80636B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4865(void)
{
    REGS();
    switch (pc) {
    case 0x80636B4u: goto L_80636B4;
    case 0x80636B6u: goto L_80636B6;
    case 0x80636B8u: goto L_80636B8;
    case 0x80636BAu: goto L_80636BA;
    case 0x80636BCu: goto L_80636BC;
    case 0x80636BEu: goto L_80636BE;
    case 0x80636C0u: goto L_80636C0;
    case 0x80636C2u: goto L_80636C2;
    case 0x80636C4u: goto L_80636C4;
    case 0x80636C6u: goto L_80636C6;
    case 0x80636C8u: goto L_80636C8;
    default: goto bad;
    }
L_80636B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80636B6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80636B8: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80636BA: cyc -= 2; r14 = 0x805D6BEu;
L_80636BC: cyc -= 2; { u32 t = r14 + 3942; r14 = 0x80636BFu; pc = t & ~1u; goto out; }
L_80636BE: cyc -= 2; CMP(r0, 0x0u);
L_80636C0: cyc -= 2; if (fz) goto L_80636C8;
L_80636C2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80636C4: cyc -= 2; r14 = 0x80036C8u;
L_80636C6: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80636C9u; pc = t & ~1u; goto out; }
L_80636C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80636CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4866(void)
{
    REGS();
    switch (pc) {
    case 0x80636CCu: goto L_80636CC;
    case 0x80636CEu: goto L_80636CE;
    case 0x80636D0u: goto L_80636D0;
    case 0x80636D2u: goto L_80636D2;
    case 0x80636D4u: goto L_80636D4;
    case 0x80636D6u: goto L_80636D6;
    case 0x80636D8u: goto L_80636D8;
    case 0x80636DAu: goto L_80636DA;
    case 0x80636DCu: goto L_80636DC;
    case 0x80636DEu: goto L_80636DE;
    case 0x80636E0u: goto L_80636E0;
    default: goto bad;
    }
L_80636CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80636CE: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80636D0: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80636D2: cyc -= 2; r14 = 0x805D6D6u;
L_80636D4: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x80636D7u; pc = t & ~1u; goto out; }
L_80636D6: cyc -= 2; CMP(r0, 0x0u);
L_80636D8: cyc -= 2; if (fz) goto L_80636E0;
L_80636DA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80636DC: cyc -= 2; r14 = 0x80036E0u;
L_80636DE: cyc -= 2; { u32 t = r14 + 3172; r14 = 0x80636E1u; pc = t & ~1u; goto out; }
L_80636E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80636E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4867(void)
{
    REGS();
    switch (pc) {
    case 0x80636E4u: goto L_80636E4;
    case 0x80636E6u: goto L_80636E6;
    case 0x80636E8u: goto L_80636E8;
    case 0x80636EAu: goto L_80636EA;
    case 0x80636ECu: goto L_80636EC;
    case 0x80636EEu: goto L_80636EE;
    case 0x80636F0u: goto L_80636F0;
    case 0x80636F2u: goto L_80636F2;
    case 0x80636F4u: goto L_80636F4;
    case 0x80636F6u: goto L_80636F6;
    case 0x80636F8u: goto L_80636F8;
    default: goto bad;
    }
L_80636E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80636E6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80636E8: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80636EA: cyc -= 2; r14 = 0x805D6EEu;
L_80636EC: cyc -= 2; { u32 t = r14 + 3894; r14 = 0x80636EFu; pc = t & ~1u; goto out; }
L_80636EE: cyc -= 2; CMP(r0, 0x0u);
L_80636F0: cyc -= 2; if (fz) goto L_80636F8;
L_80636F2: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80636F4: cyc -= 2; r14 = 0x80036F8u;
L_80636F6: cyc -= 2; { u32 t = r14 + 3148; r14 = 0x80636F9u; pc = t & ~1u; goto out; }
L_80636F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80636FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4868(void)
{
    REGS();
    switch (pc) {
    case 0x80636FCu: goto L_80636FC;
    case 0x80636FEu: goto L_80636FE;
    case 0x8063700u: goto L_8063700;
    case 0x8063702u: goto L_8063702;
    case 0x8063704u: goto L_8063704;
    case 0x8063706u: goto L_8063706;
    case 0x8063708u: goto L_8063708;
    case 0x806370Au: goto L_806370A;
    case 0x806370Cu: goto L_806370C;
    case 0x806370Eu: goto L_806370E;
    case 0x8063710u: goto L_8063710;
    case 0x8063712u: goto L_8063712;
    case 0x8063714u: goto L_8063714;
    default: goto bad;
    }
L_80636FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80636FE: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8063700: cyc -= 2; r1 = 0x14u; NZ(r1);
L_8063702: cyc -= 2; r14 = 0x805D706u;
L_8063704: cyc -= 2; { u32 t = r14 + 3870; r14 = 0x8063707u; pc = t & ~1u; goto out; }
L_8063706: cyc -= 2; CMP(r0, 0x0u);
L_8063708: cyc -= 2; if (fz) goto L_8063714;
L_806370A: cyc -= 2; r2 = 0x18u; NZ(r2);
L_806370C: cyc -= 2; SUBS(r2, 0u, r2);
L_806370E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8063710: cyc -= 2; r14 = 0x80A1714u;
L_8063712: cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8063715u; pc = t & ~1u; goto out; }
L_8063714: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063716u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4869(void)
{
    REGS();
    switch (pc) {
    case 0x8063718u: goto L_8063718;
    case 0x806371Au: goto L_806371A;
    case 0x806371Cu: goto L_806371C;
    case 0x806371Eu: goto L_806371E;
    case 0x8063720u: goto L_8063720;
    case 0x8063722u: goto L_8063722;
    case 0x8063724u: goto L_8063724;
    case 0x8063726u: goto L_8063726;
    case 0x8063728u: goto L_8063728;
    default: goto bad;
    }
L_8063718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806371A: cyc -= 2; r1 = 0x2002A40u;
L_806371C: cyc -= 2; r1 = rd8(r1 + 8);
L_806371E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8063720: cyc -= 2; r2 = 0x810C558u;
L_8063722: cyc -= 2; ADDS(r1, r1, r2);
L_8063724: cyc -= 2; r14 = 0x806E728u;
L_8063726: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8063729u; pc = t & ~1u; goto out; }
L_8063728: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806372Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4870(void)
{
    REGS();
    switch (pc) {
    case 0x8063734u: goto L_8063734;
    case 0x8063736u: goto L_8063736;
    case 0x8063738u: goto L_8063738;
    case 0x806373Au: goto L_806373A;
    case 0x806373Cu: goto L_806373C;
    case 0x806373Eu: goto L_806373E;
    case 0x8063740u: goto L_8063740;
    case 0x8063742u: goto L_8063742;
    case 0x8063744u: goto L_8063744;
    case 0x8063746u: goto L_8063746;
    case 0x8063748u: goto L_8063748;
    case 0x806374Au: goto L_806374A;
    case 0x806374Cu: goto L_806374C;
    case 0x806374Eu: goto L_806374E;
    case 0x8063750u: goto L_8063750;
    case 0x8063752u: goto L_8063752;
    case 0x8063754u: goto L_8063754;
    case 0x8063756u: goto L_8063756;
    case 0x8063758u: goto L_8063758;
    case 0x806375Au: goto L_806375A;
    case 0x806375Cu: goto L_806375C;
    case 0x806375Eu: goto L_806375E;
    case 0x8063760u: goto L_8063760;
    case 0x8063762u: goto L_8063762;
    case 0x8063764u: goto L_8063764;
    case 0x8063766u: goto L_8063766;
    case 0x8063768u: goto L_8063768;
    case 0x806376Au: goto L_806376A;
    case 0x806376Cu: goto L_806376C;
    case 0x806376Eu: goto L_806376E;
    case 0x8063770u: goto L_8063770;
    case 0x8063772u: goto L_8063772;
    case 0x8063774u: goto L_8063774;
    case 0x8063776u: goto L_8063776;
    case 0x8063778u: goto L_8063778;
    case 0x806377Au: goto L_806377A;
    case 0x806377Cu: goto L_806377C;
    case 0x806377Eu: goto L_806377E;
    default: goto bad;
    }
L_8063734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8063736: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063738: cyc -= 2; r14 = 0x801E73Cu;
L_806373A: cyc -= 2; { u32 t = r14 + 608; r14 = 0x806373Du; pc = t & ~1u; goto out; }
L_806373C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806373E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8063740: cyc -= 2; w8(r1 + 0, r0);
L_8063742: cyc -= 2; r1 = rd8(r1 + 0);
L_8063744: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063746: cyc -= 2; r14 = 0x807774Au;
L_8063748: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x806374Bu; pc = t & ~1u; goto out; }
L_806374A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806374C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806374E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063750: cyc -= 2; r0 = rd8(r2 + 12);
L_8063752: cyc -= 2; CMP(r0, 0x0u);
L_8063754: cyc -= 2; if (!fz) goto L_8063778;
L_8063756: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8063758: cyc -= 2; w8(r2 + 12, r0);
L_806375A: cyc -= 2; r1 = rd8(r2 + 24);
L_806375C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806375E: cyc -= 2; SUBS(r0, 0u, r0);
L_8063760: cyc -= 2; r0 &= r1; NZ(r0);
L_8063762: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063764: cyc -= 2; r0 |= r1; NZ(r0);
L_8063766: cyc -= 2; w8(r2 + 24, r0);
L_8063768: cyc -= 2; r0 = ldr16(r2 + 50);
L_806376A: cyc -= 2; SUBS(r0, r0, 0x4u);
L_806376C: cyc -= 2; w16(r2 + 50, r0);
L_806376E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8063770: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8063772: cyc -= 2; r14 = 0x8003776u;
L_8063774: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x8063777u; pc = t & ~1u; goto out; }
L_8063776: cyc -= 2; goto L_806377E;
L_8063778: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806377A: cyc -= 2; r14 = 0x800377Eu;
L_806377C: cyc -= 2; { u32 t = r14 + 3026; r14 = 0x806377Fu; pc = t & ~1u; goto out; }
L_806377E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063780u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4871(void)
{
    REGS();
    switch (pc) {
    case 0x8063780u: goto L_8063780;
    case 0x8063782u: goto L_8063782;
    case 0x8063784u: goto L_8063784;
    case 0x8063786u: goto L_8063786;
    case 0x8063788u: goto L_8063788;
    case 0x806378Au: goto L_806378A;
    case 0x806378Cu: goto L_806378C;
    case 0x806378Eu: goto L_806378E;
    case 0x8063790u: goto L_8063790;
    case 0x8063792u: goto L_8063792;
    case 0x8063794u: goto L_8063794;
    case 0x8063796u: goto L_8063796;
    case 0x8063798u: goto L_8063798;
    case 0x806379Au: goto L_806379A;
    case 0x806379Cu: goto L_806379C;
    case 0x806379Eu: goto L_806379E;
    default: goto bad;
    }
L_8063780: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063782: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063784: cyc -= 2; r1 = rd8(r2 + 16);
L_8063786: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063788: cyc -= 2; r0 &= r1; NZ(r0);
L_806378A: cyc -= 2; CMP(r0, 0x0u);
L_806378C: cyc -= 2; if (fz) { pc = 0x80637A4u; goto out; }
L_806378E: cyc -= 2; r0 = 0x810EC98u;
L_8063790: cyc -= 2; r1 = rd8(r2 + 12);
L_8063792: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8063794: cyc -= 2; ADDS(r1, r1, r0);
L_8063796: cyc -= 2; r1 = ldr32(r1 + 0);
L_8063798: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806379A: cyc -= 2; r14 = 0x800079Eu;
L_806379C: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x806379Fu; pc = t & ~1u; goto out; }
L_806379E: cyc -= 2; { pc = 0x80637AAu; goto out; }
    pc = 0x80637A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4872(void)
{
    REGS();
    switch (pc) {
    case 0x80637A4u: goto L_80637A4;
    case 0x80637A6u: goto L_80637A6;
    case 0x80637A8u: goto L_80637A8;
    case 0x80637AAu: goto L_80637AA;
    case 0x80637ACu: goto L_80637AC;
    case 0x80637AEu: goto L_80637AE;
    case 0x80637B0u: goto L_80637B0;
    case 0x80637B2u: goto L_80637B2;
    case 0x80637B4u: goto L_80637B4;
    case 0x80637B6u: goto L_80637B6;
    case 0x80637B8u: goto L_80637B8;
    case 0x80637BAu: goto L_80637BA;
    case 0x80637BCu: goto L_80637BC;
    case 0x80637BEu: goto L_80637BE;
    case 0x80637C0u: goto L_80637C0;
    case 0x80637C2u: goto L_80637C2;
    case 0x80637C4u: goto L_80637C4;
    case 0x80637C6u: goto L_80637C6;
    default: goto bad;
    }
L_80637A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80637A6: cyc -= 2; r14 = 0x80637AAu;
L_80637A8: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80637ABu; pc = t & ~1u; goto out; }
L_80637AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80637AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80637AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80637B0: cyc -= 2; r1 = 0x810ECA4u;
L_80637B2: cyc -= 2; r0 = rd8(r4 + 12);
L_80637B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80637B6: cyc -= 2; ADDS(r0, r0, r1);
L_80637B8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80637BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80637BC: cyc -= 2; r14 = 0x80007C0u;
L_80637BE: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x80637C1u; pc = t & ~1u; goto out; }
L_80637C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80637C2: cyc -= 2; r14 = 0x806D7C6u;
L_80637C4: cyc -= 2; { u32 t = r14 + 4082; r14 = 0x80637C7u; pc = t & ~1u; goto out; }
L_80637C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80637C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4873(void)
{
    REGS();
    switch (pc) {
    case 0x80637CCu: goto L_80637CC;
    case 0x80637CEu: goto L_80637CE;
    case 0x80637D0u: goto L_80637D0;
    case 0x80637D2u: goto L_80637D2;
    case 0x80637D4u: goto L_80637D4;
    case 0x80637D6u: goto L_80637D6;
    case 0x80637D8u: goto L_80637D8;
    case 0x80637DAu: goto L_80637DA;
    case 0x80637DCu: goto L_80637DC;
    case 0x80637DEu: goto L_80637DE;
    case 0x80637E0u: goto L_80637E0;
    case 0x80637E2u: goto L_80637E2;
    case 0x80637E4u: goto L_80637E4;
    case 0x80637E6u: goto L_80637E6;
    case 0x80637E8u: goto L_80637E8;
    case 0x80637EAu: goto L_80637EA;
    case 0x80637ECu: goto L_80637EC;
    case 0x80637EEu: goto L_80637EE;
    case 0x80637F0u: goto L_80637F0;
    case 0x80637F2u: goto L_80637F2;
    case 0x80637F4u: goto L_80637F4;
    case 0x80637F6u: goto L_80637F6;
    case 0x80637F8u: goto L_80637F8;
    case 0x80637FAu: goto L_80637FA;
    case 0x80637FCu: goto L_80637FC;
    case 0x80637FEu: goto L_80637FE;
    case 0x8063800u: goto L_8063800;
    case 0x8063802u: goto L_8063802;
    case 0x8063804u: goto L_8063804;
    case 0x8063806u: goto L_8063806;
    case 0x8063808u: goto L_8063808;
    case 0x806380Au: goto L_806380A;
    case 0x806380Cu: goto L_806380C;
    case 0x806380Eu: goto L_806380E;
    case 0x8063810u: goto L_8063810;
    case 0x8063812u: goto L_8063812;
    case 0x8063814u: goto L_8063814;
    case 0x8063816u: goto L_8063816;
    case 0x8063818u: goto L_8063818;
    case 0x806381Au: goto L_806381A;
    case 0x806381Cu: goto L_806381C;
    case 0x806381Eu: goto L_806381E;
    case 0x8063820u: goto L_8063820;
    case 0x8063822u: goto L_8063822;
    case 0x8063824u: goto L_8063824;
    default: goto bad;
    }
L_80637CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80637CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80637D0: cyc -= 2; r0 = 0x3003DBCu;
L_80637D2: cyc -= 2; r0 = rd8(r0 + 0);
L_80637D4: cyc -= 2; CMP(r0, 0x46u);
L_80637D6: cyc -= 2; if (fc && !fz) { pc = 0x806384Eu; goto out; }
L_80637D8: cyc -= 2; r0 = rd8(r4 + 9);
L_80637DA: cyc -= 2; r1 = 0x15u; NZ(r1);
L_80637DC: cyc -= 2; r0 ^= r1; NZ(r0);
L_80637DE: cyc -= 2; SUBS(r1, 0u, r0);
L_80637E0: cyc -= 2; r1 |= r0; NZ(r1);
L_80637E2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80637E4: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80637E6: cyc -= 2; r0 = 0x810EC78u;
L_80637E8: cyc -= 2; ADDS(r1, r1, r0);
L_80637EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80637EC: cyc -= 2; r14 = 0x806F7F0u;
L_80637EE: cyc -= 2; { u32 t = r14 + 60; r14 = 0x80637F1u; pc = t & ~1u; goto out; }
L_80637F0: cyc -= 2; CMP(r0, 0x0u);
L_80637F2: cyc -= 2; if (fz) { pc = 0x806384Eu; goto out; }
L_80637F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80637F6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80637F8: cyc -= 2; r14 = 0x80037FCu;
L_80637FA: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x80637FDu; pc = t & ~1u; goto out; }
L_80637FC: cyc -= 2; r0 = 0x810EE10u;
L_80637FE: cyc -= 2; r1 = rd8(r4 + 10);
L_8063800: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8063802: cyc -= 2; ADDS(r1, r1, r0);
L_8063804: cyc -= 2; r1 = ldr32(r1 + 0);
L_8063806: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063808: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806380A: cyc -= 2; r14 = 0x806E80Eu;
L_806380C: cyc -= 2; { u32 t = r14 + 54; r14 = 0x806380Fu; pc = t & ~1u; goto out; }
L_806380E: cyc -= 2; r0 = rd8(r4 + 10);
L_8063810: cyc -= 2; CMP(r0, 0x0u);
L_8063812: cyc -= 2; if (fn != fv) { pc = 0x806383Eu; goto out; }
L_8063814: cyc -= 2; CMP(r0, 0x3u);
L_8063816: cyc -= 2; if (!fz && fn == fv) { pc = 0x8063834u; goto out; }
L_8063818: cyc -= 2; r0 = 0xCu; NZ(r0);
L_806381A: cyc -= 2; r14 = 0x80A681Eu;
L_806381C: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x806381Fu; pc = t & ~1u; goto out; }
L_806381E: cyc -= 2; w32(r0 + 80, r4);
L_8063820: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8063822: cyc -= 2; w8(r0 + 15, r1);
L_8063824: cyc -= 2; { pc = 0x806383Eu; goto out; }
    pc = 0x8063826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4874(void)
{
    REGS();
    switch (pc) {
    case 0x8063834u: goto L_8063834;
    case 0x8063836u: goto L_8063836;
    case 0x8063838u: goto L_8063838;
    case 0x806383Au: goto L_806383A;
    case 0x806383Cu: goto L_806383C;
    case 0x806383Eu: goto L_806383E;
    case 0x8063840u: goto L_8063840;
    case 0x8063842u: goto L_8063842;
    case 0x8063844u: goto L_8063844;
    case 0x8063846u: goto L_8063846;
    case 0x8063848u: goto L_8063848;
    case 0x806384Au: goto L_806384A;
    case 0x806384Cu: goto L_806384C;
    case 0x806384Eu: goto L_806384E;
    case 0x8063850u: goto L_8063850;
    case 0x8063852u: goto L_8063852;
    case 0x8063854u: goto L_8063854;
    case 0x8063856u: goto L_8063856;
    case 0x8063858u: goto L_8063858;
    case 0x806385Au: goto L_806385A;
    case 0x806385Cu: goto L_806385C;
    case 0x806385Eu: goto L_806385E;
    case 0x8063860u: goto L_8063860;
    case 0x8063862u: goto L_8063862;
    case 0x8063864u: goto L_8063864;
    case 0x8063866u: goto L_8063866;
    case 0x8063868u: goto L_8063868;
    case 0x806386Au: goto L_806386A;
    case 0x806386Cu: goto L_806386C;
    case 0x806386Eu: goto L_806386E;
    case 0x8063870u: goto L_8063870;
    case 0x8063872u: goto L_8063872;
    case 0x8063874u: goto L_8063874;
    case 0x8063876u: goto L_8063876;
    case 0x8063878u: goto L_8063878;
    case 0x806387Au: goto L_806387A;
    default: goto bad;
    }
L_8063834: cyc -= 2; CMP(r0, 0x5u);
L_8063836: cyc -= 2; if (!fz && fn == fv) goto L_806383E;
L_8063838: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806383A: cyc -= 2; r14 = 0x807783Eu;
L_806383C: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x806383Fu; pc = t & ~1u; goto out; }
L_806383E: cyc -= 2; r0 = rd8(r4 + 12);
L_8063840: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8063842: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063844: cyc -= 2; w8(r4 + 12, r0);
L_8063846: cyc -= 2; w8(r4 + 10, r1);
L_8063848: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806384A: cyc -= 2; r14 = 0x806384Eu;
L_806384C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x806384Fu; pc = t & ~1u; goto out; }
L_806384E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8063852: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063854: cyc -= 2; r0 = rd8(r4 + 10);
L_8063856: cyc -= 2; CMP(r0, 0xFFu);
L_8063858: cyc -= 2; if (!fz) { pc = 0x8063880u; goto out; }
L_806385A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806385C: cyc -= 2; w8(r4 + 12, r0);
L_806385E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8063860: cyc -= 2; w8(r4 + 14, r0);
L_8063862: cyc -= 2; r1 = 0x3001160u;
L_8063864: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063866: cyc -= 2; r14 = 0x800386Au;
L_8063868: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x806386Bu; pc = t & ~1u; goto out; }
L_806386A: cyc -= 2; r14 = 0x806E86Eu;
L_806386C: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x806386Fu; pc = t & ~1u; goto out; }
L_806386E: cyc -= 2; w8(r4 + 20, r0);
L_8063870: cyc -= 2; r1 = rd8(r4 + 20);
L_8063872: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8063874: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063876: cyc -= 2; r14 = 0x800387Au;
L_8063878: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x806387Bu; pc = t & ~1u; goto out; }
L_806387A: cyc -= 2; { pc = 0x80638D4u; goto out; }
    pc = 0x806387Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4875(void)
{
    REGS();
    switch (pc) {
    case 0x8063880u: goto L_8063880;
    case 0x8063882u: goto L_8063882;
    case 0x8063884u: goto L_8063884;
    case 0x8063886u: goto L_8063886;
    case 0x8063888u: goto L_8063888;
    case 0x806388Au: goto L_806388A;
    case 0x806388Cu: goto L_806388C;
    case 0x806388Eu: goto L_806388E;
    case 0x8063890u: goto L_8063890;
    case 0x8063892u: goto L_8063892;
    case 0x8063894u: goto L_8063894;
    case 0x8063896u: goto L_8063896;
    case 0x8063898u: goto L_8063898;
    case 0x806389Au: goto L_806389A;
    case 0x806389Cu: goto L_806389C;
    case 0x806389Eu: goto L_806389E;
    case 0x80638A0u: goto L_80638A0;
    case 0x80638A2u: goto L_80638A2;
    case 0x80638A4u: goto L_80638A4;
    case 0x80638A6u: goto L_80638A6;
    case 0x80638A8u: goto L_80638A8;
    case 0x80638AAu: goto L_80638AA;
    case 0x80638ACu: goto L_80638AC;
    case 0x80638AEu: goto L_80638AE;
    case 0x80638B0u: goto L_80638B0;
    case 0x80638B2u: goto L_80638B2;
    case 0x80638B4u: goto L_80638B4;
    case 0x80638B6u: goto L_80638B6;
    case 0x80638B8u: goto L_80638B8;
    case 0x80638BAu: goto L_80638BA;
    case 0x80638BCu: goto L_80638BC;
    case 0x80638BEu: goto L_80638BE;
    case 0x80638C0u: goto L_80638C0;
    case 0x80638C2u: goto L_80638C2;
    case 0x80638C4u: goto L_80638C4;
    case 0x80638C6u: goto L_80638C6;
    case 0x80638C8u: goto L_80638C8;
    case 0x80638CAu: goto L_80638CA;
    case 0x80638CCu: goto L_80638CC;
    case 0x80638CEu: goto L_80638CE;
    case 0x80638D0u: goto L_80638D0;
    case 0x80638D2u: goto L_80638D2;
    case 0x80638D4u: goto L_80638D4;
    default: goto bad;
    }
L_8063880: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063882: cyc -= 2; r14 = 0x806D886u;
L_8063884: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x8063887u; pc = t & ~1u; goto out; }
L_8063886: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063888: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_806388A: cyc -= 2; r0 = rd8(r0 + 0);
L_806388C: cyc -= 2; r1 = rd8(r4 + 20);
L_806388E: cyc -= 2; CMP(r0, r1);
L_8063890: cyc -= 2; if (fz) goto L_80638A0;
L_8063892: cyc -= 2; w8(r4 + 20, r0);
L_8063894: cyc -= 2; r1 = rd8(r4 + 20);
L_8063896: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8063898: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806389A: cyc -= 2; r14 = 0x800389Eu;
L_806389C: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x806389Fu; pc = t & ~1u; goto out; }
L_806389E: cyc -= 2; goto L_80638A6;
L_80638A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80638A2: cyc -= 2; r14 = 0x80038A6u;
L_80638A4: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x80638A7u; pc = t & ~1u; goto out; }
L_80638A6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80638A8: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80638AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80638AC: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80638AE: cyc -= 2; CMP(r0, 0x0u);
L_80638B0: cyc -= 2; if (fz) goto L_80638D4;
L_80638B2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80638B4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80638B6: cyc -= 2; w8(r4 + 12, r0);
L_80638B8: cyc -= 2; w8(r2 + 0, r1);
L_80638BA: cyc -= 2; r1 = 0x3001160u;
L_80638BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80638BE: cyc -= 2; r14 = 0x80038C2u;
L_80638C0: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80638C3u; pc = t & ~1u; goto out; }
L_80638C2: cyc -= 2; r14 = 0x806E8C6u;
L_80638C4: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x80638C7u; pc = t & ~1u; goto out; }
L_80638C6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80638C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80638CA: cyc -= 2; r14 = 0x80038CEu;
L_80638CC: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x80638CFu; pc = t & ~1u; goto out; }
L_80638CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80638D0: cyc -= 2; r14 = 0x80638D4u;
L_80638D2: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x80638D5u; pc = t & ~1u; goto out; }
L_80638D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80638D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

