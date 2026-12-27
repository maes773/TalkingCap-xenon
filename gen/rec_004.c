#include "rec.h"

void rec_1017(void)
{
    REGS();
    switch (pc) {
    case 0x8028BA0u: goto L_8028BA0;
    case 0x8028BA2u: goto L_8028BA2;
    case 0x8028BA4u: goto L_8028BA4;
    case 0x8028BA6u: goto L_8028BA6;
    case 0x8028BA8u: goto L_8028BA8;
    case 0x8028BAAu: goto L_8028BAA;
    case 0x8028BACu: goto L_8028BAC;
    case 0x8028BAEu: goto L_8028BAE;
    case 0x8028BB0u: goto L_8028BB0;
    case 0x8028BB2u: goto L_8028BB2;
    case 0x8028BB4u: goto L_8028BB4;
    case 0x8028BB6u: goto L_8028BB6;
    case 0x8028BB8u: goto L_8028BB8;
    case 0x8028BBAu: goto L_8028BBA;
    case 0x8028BBCu: goto L_8028BBC;
    case 0x8028BBEu: goto L_8028BBE;
    case 0x8028BC0u: goto L_8028BC0;
    case 0x8028BC2u: goto L_8028BC2;
    case 0x8028BC4u: goto L_8028BC4;
    case 0x8028BC6u: goto L_8028BC6;
    case 0x8028BC8u: goto L_8028BC8;
    case 0x8028BCAu: goto L_8028BCA;
    case 0x8028BCCu: goto L_8028BCC;
    case 0x8028BCEu: goto L_8028BCE;
    case 0x8028BD0u: goto L_8028BD0;
    case 0x8028BD2u: goto L_8028BD2;
    case 0x8028BD4u: goto L_8028BD4;
    case 0x8028BD6u: goto L_8028BD6;
    case 0x8028BD8u: goto L_8028BD8;
    case 0x8028BDAu: goto L_8028BDA;
    case 0x8028BDCu: goto L_8028BDC;
    case 0x8028BDEu: goto L_8028BDE;
    case 0x8028BE0u: goto L_8028BE0;
    case 0x8028BE2u: goto L_8028BE2;
    case 0x8028BE4u: goto L_8028BE4;
    case 0x8028BE6u: goto L_8028BE6;
    case 0x8028BE8u: goto L_8028BE8;
    case 0x8028BEAu: goto L_8028BEA;
    case 0x8028BECu: goto L_8028BEC;
    case 0x8028BEEu: goto L_8028BEE;
    case 0x8028BF0u: goto L_8028BF0;
    case 0x8028BF2u: goto L_8028BF2;
    case 0x8028BF4u: goto L_8028BF4;
    case 0x8028BF6u: goto L_8028BF6;
    case 0x8028BF8u: goto L_8028BF8;
    case 0x8028BFAu: goto L_8028BFA;
    case 0x8028BFCu: goto L_8028BFC;
    case 0x8028BFEu: goto L_8028BFE;
    case 0x8028C00u: goto L_8028C00;
    case 0x8028C02u: goto L_8028C02;
    case 0x8028C04u: goto L_8028C04;
    case 0x8028C06u: goto L_8028C06;
    case 0x8028C08u: goto L_8028C08;
    case 0x8028C0Au: goto L_8028C0A;
    case 0x8028C0Cu: goto L_8028C0C;
    case 0x8028C0Eu: goto L_8028C0E;
    case 0x8028C10u: goto L_8028C10;
    case 0x8028C12u: goto L_8028C12;
    case 0x8028C14u: goto L_8028C14;
    case 0x8028C16u: goto L_8028C16;
    case 0x8028C18u: goto L_8028C18;
    case 0x8028C1Au: goto L_8028C1A;
    case 0x8028C1Cu: goto L_8028C1C;
    case 0x8028C1Eu: goto L_8028C1E;
    case 0x8028C20u: goto L_8028C20;
    case 0x8028C22u: goto L_8028C22;
    case 0x8028C24u: goto L_8028C24;
    case 0x8028C26u: goto L_8028C26;
    case 0x8028C28u: goto L_8028C28;
    case 0x8028C2Au: goto L_8028C2A;
    case 0x8028C2Cu: goto L_8028C2C;
    case 0x8028C2Eu: goto L_8028C2E;
    case 0x8028C30u: goto L_8028C30;
    case 0x8028C32u: goto L_8028C32;
    case 0x8028C34u: goto L_8028C34;
    case 0x8028C36u: goto L_8028C36;
    case 0x8028C38u: goto L_8028C38;
    case 0x8028C3Au: goto L_8028C3A;
    case 0x8028C3Cu: goto L_8028C3C;
    case 0x8028C3Eu: goto L_8028C3E;
    case 0x8028C40u: goto L_8028C40;
    case 0x8028C42u: goto L_8028C42;
    case 0x8028C44u: goto L_8028C44;
    case 0x8028C46u: goto L_8028C46;
    case 0x8028C48u: goto L_8028C48;
    case 0x8028C4Au: goto L_8028C4A;
    case 0x8028C4Cu: goto L_8028C4C;
    case 0x8028C4Eu: goto L_8028C4E;
    case 0x8028C50u: goto L_8028C50;
    case 0x8028C52u: goto L_8028C52;
    case 0x8028C54u: goto L_8028C54;
    case 0x8028C56u: goto L_8028C56;
    case 0x8028C58u: goto L_8028C58;
    case 0x8028C5Au: goto L_8028C5A;
    case 0x8028C5Cu: goto L_8028C5C;
    case 0x8028C5Eu: goto L_8028C5E;
    default: goto bad;
    }
L_8028BA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028BA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028BA4: cyc -= 2; r0 = rd8(r4 + 13);
L_8028BA6: cyc -= 2; CMP(r0, 0x0u);
L_8028BA8: cyc -= 2; if (fz) goto L_8028BB0;
L_8028BAA: cyc -= 2; CMP(r0, 0x1u);
L_8028BAC: cyc -= 2; if (fz) goto L_8028BF0;
L_8028BAE: cyc -= 2; goto L_8028C52;
L_8028BB0: cyc -= 2; r0 = rd8(r4 + 14);
L_8028BB2: cyc -= 2; CMP(r0, 0x0u);
L_8028BB4: cyc -= 2; if (!fz) goto L_8028BEA;
L_8028BB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028BB8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8028BBA: cyc -= 2; r1 = rd8(r0 + 0);
L_8028BBC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8028BBE: cyc -= 2; r0 &= r1; NZ(r0);
L_8028BC0: cyc -= 2; CMP(r0, 0x0u);
L_8028BC2: cyc -= 2; if (fz) goto L_8028C52;
L_8028BC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028BC6: cyc -= 2; w8(r4 + 13, r0);
L_8028BC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028BCA: cyc -= 2; r14 = 0x8028BCEu;
L_8028BCC: cyc -= 2; { u32 t = r14 + 994; r14 = 0x8028BCFu; pc = t & ~1u; goto out; }
L_8028BCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028BD0: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8028BD2: cyc -= 2; r14 = 0x8028BD6u;
L_8028BD4: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x8028BD7u; pc = t & ~1u; goto out; }
L_8028BD6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8028BD8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8028BDA: cyc -= 2; r1 = rd8(r2 + 0);
L_8028BDC: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8028BDE: cyc -= 2; SUBS(r0, 0u, r0);
L_8028BE0: cyc -= 2; r0 &= r1; NZ(r0);
L_8028BE2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8028BE4: cyc -= 2; r0 |= r1; NZ(r0);
L_8028BE6: cyc -= 2; w8(r2 + 0, r0);
L_8028BE8: cyc -= 2; goto L_8028C52;
L_8028BEA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028BEC: cyc -= 2; w8(r4 + 14, r0);
L_8028BEE: cyc -= 2; goto L_8028C52;
L_8028BF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028BF2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8028BF4: cyc -= 2; r1 = rd8(r0 + 0);
L_8028BF6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8028BF8: cyc -= 2; r0 &= r1; NZ(r0);
L_8028BFA: cyc -= 2; CMP(r0, 0x0u);
L_8028BFC: cyc -= 2; if (fz) goto L_8028C52;
L_8028BFE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028C00: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028C02: cyc -= 2; w8(r4 + 12, r0);
L_8028C04: cyc -= 2; w8(r4 + 13, r1);
L_8028C06: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8028C08: cyc -= 2; w8(r4 + 14, r0);
L_8028C0A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8028C0C: cyc -= 2; w8(r4 + 15, r0);
L_8028C0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028C10: cyc -= 2; r14 = 0x8028C14u;
L_8028C12: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8028C15u; pc = t & ~1u; goto out; }
L_8028C14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028C16: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8028C18: cyc -= 2; r14 = 0x8049C1Cu;
L_8028C1A: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8028C1Du; pc = t & ~1u; goto out; }
L_8028C1C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8028C1E: cyc -= 2; CMP(r2, 0x0u);
L_8028C20: cyc -= 2; if (fz) goto L_8028C42;
L_8028C22: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8028C24: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8028C26: cyc -= 2; r1 = rd8(r3 + 0);
L_8028C28: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8028C2A: cyc -= 2; SUBS(r0, 0u, r0);
L_8028C2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8028C2E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8028C30: cyc -= 2; r0 |= r1; NZ(r0);
L_8028C32: cyc -= 2; w8(r3 + 0, r0);
L_8028C34: cyc -= 2; r0 = ldr16(r2 + 54);
L_8028C36: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8028C38: cyc -= 2; w16(r2 + 54, r0);
L_8028C3A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8028C3C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8028C3E: cyc -= 2; r14 = 0x805DC42u;
L_8028C40: cyc -= 2; { u32 t = r14 + 486; r14 = 0x8028C43u; pc = t & ~1u; goto out; }
L_8028C42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028C44: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8028C46: cyc -= 2; r0 = ldr16(r0 + 0);
L_8028C48: cyc -= 2; r14 = 0x807BC4Cu;
L_8028C4A: cyc -= 2; { u32 t = r14 + 2720; r14 = 0x8028C4Du; pc = t & ~1u; goto out; }
L_8028C4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028C4E: cyc -= 2; r14 = 0x8028C52u;
L_8028C50: cyc -= 2; { u32 t = r14 + 1502; r14 = 0x8028C53u; pc = t & ~1u; goto out; }
L_8028C52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028C54: cyc -= 2; r14 = 0x8003C58u;
L_8028C56: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8028C59u; pc = t & ~1u; goto out; }
L_8028C58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028C5A: cyc -= 2; r14 = 0x8003C5Eu;
L_8028C5C: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8028C5Fu; pc = t & ~1u; goto out; }
L_8028C5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028C60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1018(void)
{
    REGS();
    switch (pc) {
    case 0x8028C60u: goto L_8028C60;
    case 0x8028C62u: goto L_8028C62;
    case 0x8028C64u: goto L_8028C64;
    case 0x8028C66u: goto L_8028C66;
    case 0x8028C68u: goto L_8028C68;
    case 0x8028C6Au: goto L_8028C6A;
    case 0x8028C6Cu: goto L_8028C6C;
    case 0x8028C6Eu: goto L_8028C6E;
    case 0x8028C70u: goto L_8028C70;
    case 0x8028C72u: goto L_8028C72;
    case 0x8028C74u: goto L_8028C74;
    case 0x8028C76u: goto L_8028C76;
    case 0x8028C78u: goto L_8028C78;
    case 0x8028C7Au: goto L_8028C7A;
    case 0x8028C7Cu: goto L_8028C7C;
    case 0x8028C7Eu: goto L_8028C7E;
    case 0x8028C80u: goto L_8028C80;
    case 0x8028C82u: goto L_8028C82;
    case 0x8028C84u: goto L_8028C84;
    case 0x8028C86u: goto L_8028C86;
    case 0x8028C88u: goto L_8028C88;
    case 0x8028C8Au: goto L_8028C8A;
    case 0x8028C8Cu: goto L_8028C8C;
    case 0x8028C8Eu: goto L_8028C8E;
    case 0x8028C90u: goto L_8028C90;
    case 0x8028C92u: goto L_8028C92;
    case 0x8028C94u: goto L_8028C94;
    case 0x8028C96u: goto L_8028C96;
    case 0x8028C98u: goto L_8028C98;
    case 0x8028C9Au: goto L_8028C9A;
    case 0x8028C9Cu: goto L_8028C9C;
    case 0x8028C9Eu: goto L_8028C9E;
    case 0x8028CA0u: goto L_8028CA0;
    case 0x8028CA2u: goto L_8028CA2;
    case 0x8028CA4u: goto L_8028CA4;
    case 0x8028CA6u: goto L_8028CA6;
    case 0x8028CA8u: goto L_8028CA8;
    case 0x8028CAAu: goto L_8028CAA;
    case 0x8028CACu: goto L_8028CAC;
    case 0x8028CAEu: goto L_8028CAE;
    case 0x8028CB0u: goto L_8028CB0;
    case 0x8028CB2u: goto L_8028CB2;
    case 0x8028CB4u: goto L_8028CB4;
    case 0x8028CB6u: goto L_8028CB6;
    case 0x8028CB8u: goto L_8028CB8;
    case 0x8028CBAu: goto L_8028CBA;
    case 0x8028CBCu: goto L_8028CBC;
    case 0x8028CBEu: goto L_8028CBE;
    case 0x8028CC0u: goto L_8028CC0;
    default: goto bad;
    }
L_8028C60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8028C62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028C64: cyc -= 2; r0 = rd8(r4 + 14);
L_8028C66: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028C68: cyc -= 2; w8(r4 + 14, r0);
L_8028C6A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8028C6C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8028C6E: cyc -= 2; CMP(r0, 0x0u);
L_8028C70: cyc -= 2; if (!fz) goto L_8028CAE;
L_8028C72: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8028C74: cyc -= 2; w8(r4 + 14, r0);
L_8028C76: cyc -= 2; r0 = rd8(r4 + 15);
L_8028C78: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028C7A: cyc -= 2; CMP(r5, 0x0u);
L_8028C7C: cyc -= 2; if (fz) goto L_8028C90;
L_8028C7E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028C80: cyc -= 2; w8(r4 + 15, r0);
L_8028C82: cyc -= 2; r0 &= r1; NZ(r0);
L_8028C84: cyc -= 2; CMP(r0, 0x0u);
L_8028C86: cyc -= 2; if (!fz) goto L_8028CAE;
L_8028C88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028C8A: cyc -= 2; r14 = 0x8049C8Eu;
L_8028C8C: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8028C8Fu; pc = t & ~1u; goto out; }
L_8028C8E: cyc -= 2; goto L_8028CAE;
L_8028C90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028C92: cyc -= 2; r14 = 0x8028C96u;
L_8028C94: cyc -= 2; { u32 t = r14 + 794; r14 = 0x8028C97u; pc = t & ~1u; goto out; }
L_8028C96: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028C98: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8028C9A: cyc -= 2; CMP(r0, 0x0u);
L_8028C9C: cyc -= 2; if (!fz) goto L_8028CA4;
L_8028C9E: cyc -= 2; r0 = rd8(r1 + 0);
L_8028CA0: cyc -= 2; CMP(r0, 0x0u);
L_8028CA2: cyc -= 2; if (fz) goto L_8028CAE;
L_8028CA4: cyc -= 2; w8(r1 + 0, r5);
L_8028CA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028CA8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028CAA: cyc -= 2; r14 = 0x8028CAEu;
L_8028CAC: cyc -= 2; { u32 t = r14 + 1030; r14 = 0x8028CAFu; pc = t & ~1u; goto out; }
L_8028CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028CB0: cyc -= 2; r14 = 0x8003CB4u;
L_8028CB2: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8028CB5u; pc = t & ~1u; goto out; }
L_8028CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028CB6: cyc -= 2; r14 = 0x8003CBAu;
L_8028CB8: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x8028CBBu; pc = t & ~1u; goto out; }
L_8028CBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028CBC: cyc -= 2; r14 = 0x8028CC0u;
L_8028CBE: cyc -= 2; { u32 t = r14 + 544; r14 = 0x8028CC1u; pc = t & ~1u; goto out; }
L_8028CC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028CC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1019(void)
{
    REGS();
    switch (pc) {
    case 0x8028CC4u: goto L_8028CC4;
    case 0x8028CC6u: goto L_8028CC6;
    case 0x8028CC8u: goto L_8028CC8;
    case 0x8028CCAu: goto L_8028CCA;
    case 0x8028CCCu: goto L_8028CCC;
    case 0x8028CCEu: goto L_8028CCE;
    case 0x8028CD0u: goto L_8028CD0;
    case 0x8028CD2u: goto L_8028CD2;
    case 0x8028CD4u: goto L_8028CD4;
    case 0x8028CD6u: goto L_8028CD6;
    case 0x8028CD8u: goto L_8028CD8;
    case 0x8028CDAu: goto L_8028CDA;
    case 0x8028CDCu: goto L_8028CDC;
    case 0x8028CDEu: goto L_8028CDE;
    case 0x8028CE0u: goto L_8028CE0;
    case 0x8028CE2u: goto L_8028CE2;
    case 0x8028CE4u: goto L_8028CE4;
    case 0x8028CE6u: goto L_8028CE6;
    case 0x8028CE8u: goto L_8028CE8;
    case 0x8028CEAu: goto L_8028CEA;
    case 0x8028CECu: goto L_8028CEC;
    case 0x8028CEEu: goto L_8028CEE;
    case 0x8028CF0u: goto L_8028CF0;
    case 0x8028CF2u: goto L_8028CF2;
    case 0x8028CF4u: goto L_8028CF4;
    case 0x8028CF6u: goto L_8028CF6;
    case 0x8028CF8u: goto L_8028CF8;
    case 0x8028CFAu: goto L_8028CFA;
    case 0x8028CFCu: goto L_8028CFC;
    case 0x8028CFEu: goto L_8028CFE;
    case 0x8028D00u: goto L_8028D00;
    case 0x8028D02u: goto L_8028D02;
    case 0x8028D04u: goto L_8028D04;
    case 0x8028D06u: goto L_8028D06;
    case 0x8028D08u: goto L_8028D08;
    case 0x8028D0Au: goto L_8028D0A;
    default: goto bad;
    }
L_8028CC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8028CC6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028CC8: cyc -= 2; r6 = ldr32(r5 + 124);
L_8028CCA: cyc -= 2; r0 = 0x2000050u;
L_8028CCC: cyc -= 2; r1 = rd8(r0 + 0);
L_8028CCE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8028CD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8028CD2: cyc -= 2; CMP(r0, 0x0u);
L_8028CD4: cyc -= 2; if (!fz) { pc = 0x8028DA0u; goto out; }
L_8028CD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028CD8: cyc -= 2; r14 = 0x8028CDCu;
L_8028CDA: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8028CDDu; pc = t & ~1u; goto out; }
L_8028CDC: cyc -= 2; CMP(r0, 0x0u);
L_8028CDE: cyc -= 2; if (fz) { pc = 0x8028DA0u; goto out; }
L_8028CE0: cyc -= 2; r14 = 0x8055CE4u;
L_8028CE2: cyc -= 2; { u32 t = r14 + 468; r14 = 0x8028CE5u; pc = t & ~1u; goto out; }
L_8028CE4: cyc -= 2; CMP(r0, 0x0u);
L_8028CE6: cyc -= 2; if (!fz) { pc = 0x8028DA0u; goto out; }
L_8028CE8: cyc -= 2; r0 = 0x2002A40u;
L_8028CEA: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_8028CEC: cyc -= 2; r1 = ldr16(r6 + 2);
L_8028CEE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8028CF0: cyc -= 2; CMP(r1, r0);
L_8028CF2: cyc -= 2; if (fc && !fz) { pc = 0x8028D94u; goto out; }
L_8028CF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028CF6: cyc -= 2; r14 = 0x8028CFAu;
L_8028CF8: cyc -= 2; { u32 t = r14 + 1206; r14 = 0x8028CFBu; pc = t & ~1u; goto out; }
L_8028CFA: cyc -= 2; CMP(r0, 0x0u);
L_8028CFC: cyc -= 2; if (fz) { pc = 0x8028D18u; goto out; }
L_8028CFE: cyc -= 2; r0 = 0x2904u;
L_8028D00: cyc -= 2; r14 = 0x8055D04u;
L_8028D02: cyc -= 2; { u32 t = r14 + 500; r14 = 0x8028D05u; pc = t & ~1u; goto out; }
L_8028D04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028D06: cyc -= 2; r14 = 0x8077D0Au;
L_8028D08: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8028D0Bu; pc = t & ~1u; goto out; }
L_8028D0A: cyc -= 2; { pc = 0x8028DA0u; goto out; }
    pc = 0x8028D0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1020(void)
{
    REGS();
    switch (pc) {
    case 0x8028D18u: goto L_8028D18;
    case 0x8028D1Au: goto L_8028D1A;
    case 0x8028D1Cu: goto L_8028D1C;
    case 0x8028D1Eu: goto L_8028D1E;
    case 0x8028D20u: goto L_8028D20;
    case 0x8028D22u: goto L_8028D22;
    case 0x8028D24u: goto L_8028D24;
    case 0x8028D26u: goto L_8028D26;
    case 0x8028D28u: goto L_8028D28;
    case 0x8028D2Au: goto L_8028D2A;
    case 0x8028D2Cu: goto L_8028D2C;
    case 0x8028D2Eu: goto L_8028D2E;
    case 0x8028D30u: goto L_8028D30;
    case 0x8028D32u: goto L_8028D32;
    case 0x8028D34u: goto L_8028D34;
    case 0x8028D36u: goto L_8028D36;
    case 0x8028D38u: goto L_8028D38;
    case 0x8028D3Au: goto L_8028D3A;
    case 0x8028D3Cu: goto L_8028D3C;
    case 0x8028D3Eu: goto L_8028D3E;
    case 0x8028D40u: goto L_8028D40;
    case 0x8028D42u: goto L_8028D42;
    case 0x8028D44u: goto L_8028D44;
    case 0x8028D46u: goto L_8028D46;
    case 0x8028D48u: goto L_8028D48;
    case 0x8028D4Au: goto L_8028D4A;
    case 0x8028D4Cu: goto L_8028D4C;
    case 0x8028D4Eu: goto L_8028D4E;
    case 0x8028D50u: goto L_8028D50;
    case 0x8028D52u: goto L_8028D52;
    case 0x8028D54u: goto L_8028D54;
    case 0x8028D56u: goto L_8028D56;
    case 0x8028D58u: goto L_8028D58;
    case 0x8028D5Au: goto L_8028D5A;
    case 0x8028D5Cu: goto L_8028D5C;
    case 0x8028D5Eu: goto L_8028D5E;
    case 0x8028D60u: goto L_8028D60;
    case 0x8028D62u: goto L_8028D62;
    case 0x8028D64u: goto L_8028D64;
    case 0x8028D66u: goto L_8028D66;
    case 0x8028D68u: goto L_8028D68;
    case 0x8028D6Au: goto L_8028D6A;
    default: goto bad;
    }
L_8028D18: cyc -= 2; r0 = ldr16(r6 + 2);
L_8028D1A: cyc -= 2; SUBS(r0, 0u, r0);
L_8028D1C: cyc -= 2; r14 = 0x8051D20u;
L_8028D1E: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x8028D21u; pc = t & ~1u; goto out; }
L_8028D20: cyc -= 2; r0 = rd8(r6 + 0);
L_8028D22: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r7 = v >> 2; NZ(r7); }
L_8028D24: cyc -= 2; CMP(r7, 0x1u);
L_8028D26: cyc -= 2; if (fz) { pc = 0x8028D70u; goto out; }
L_8028D28: cyc -= 2; CMP(r7, 0x1u);
L_8028D2A: cyc -= 2; if (!fz && fn == fv) goto L_8028D32;
L_8028D2C: cyc -= 2; CMP(r7, 0x0u);
L_8028D2E: cyc -= 2; if (fz) goto L_8028D38;
L_8028D30: cyc -= 2; { pc = 0x8028DA0u; goto out; }
L_8028D32: cyc -= 2; CMP(r7, 0x2u);
L_8028D34: cyc -= 2; if (fz) { pc = 0x8028D7Eu; goto out; }
L_8028D36: cyc -= 2; { pc = 0x8028DA0u; goto out; }
L_8028D38: cyc -= 2; r1 = rd8(r6 + 9);
L_8028D3A: cyc -= 2; CMP(r1, 0xFFu);
L_8028D3C: cyc -= 2; if (!fz) goto L_8028D4C;
L_8028D3E: cyc -= 2; r4 = 0x80CC0E8u;
L_8028D40: cyc -= 2; r14 = 0x8000D44u;
L_8028D42: cyc -= 2; { u32 t = r14 + 340; r14 = 0x8028D45u; pc = t & ~1u; goto out; }
L_8028D44: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8028D46: cyc -= 2; r1 &= r0; NZ(r1);
L_8028D48: cyc -= 2; ADDS(r1, r1, r4);
L_8028D4A: cyc -= 2; r1 = rd8(r1 + 0);
L_8028D4C: cyc -= 2; r0 = rd8(r6 + 8);
L_8028D4E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8028D50: cyc -= 2; r14 = 0x80A6D54u;
L_8028D52: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x8028D55u; pc = t & ~1u; goto out; }
L_8028D54: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8028D56: cyc -= 2; w8(r5 + 12, r0);
L_8028D58: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028D5A: cyc -= 2; w8(r5 + 14, r0);
L_8028D5C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028D5E: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8028D60: cyc -= 2; w8(r0 + 0, r7);
L_8028D62: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028D64: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8028D66: cyc -= 2; r14 = 0x8028D6Au;
L_8028D68: cyc -= 2; { u32 t = r14 + 842; r14 = 0x8028D6Bu; pc = t & ~1u; goto out; }
L_8028D6A: cyc -= 2; { pc = 0x8028DB6u; goto out; }
    pc = 0x8028D6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1021(void)
{
    REGS();
    switch (pc) {
    case 0x8028D70u: goto L_8028D70;
    case 0x8028D72u: goto L_8028D72;
    case 0x8028D74u: goto L_8028D74;
    case 0x8028D76u: goto L_8028D76;
    case 0x8028D78u: goto L_8028D78;
    case 0x8028D7Au: goto L_8028D7A;
    case 0x8028D7Cu: goto L_8028D7C;
    case 0x8028D7Eu: goto L_8028D7E;
    case 0x8028D80u: goto L_8028D80;
    case 0x8028D82u: goto L_8028D82;
    case 0x8028D84u: goto L_8028D84;
    case 0x8028D86u: goto L_8028D86;
    case 0x8028D88u: goto L_8028D88;
    case 0x8028D8Au: goto L_8028D8A;
    case 0x8028D8Cu: goto L_8028D8C;
    case 0x8028D8Eu: goto L_8028D8E;
    case 0x8028D90u: goto L_8028D90;
    case 0x8028D92u: goto L_8028D92;
    case 0x8028D94u: goto L_8028D94;
    case 0x8028D96u: goto L_8028D96;
    case 0x8028D98u: goto L_8028D98;
    case 0x8028D9Au: goto L_8028D9A;
    case 0x8028D9Cu: goto L_8028D9C;
    case 0x8028D9Eu: goto L_8028D9E;
    case 0x8028DA0u: goto L_8028DA0;
    case 0x8028DA2u: goto L_8028DA2;
    case 0x8028DA4u: goto L_8028DA4;
    case 0x8028DA6u: goto L_8028DA6;
    case 0x8028DA8u: goto L_8028DA8;
    case 0x8028DAAu: goto L_8028DAA;
    case 0x8028DACu: goto L_8028DAC;
    case 0x8028DAEu: goto L_8028DAE;
    case 0x8028DB0u: goto L_8028DB0;
    case 0x8028DB2u: goto L_8028DB2;
    case 0x8028DB4u: goto L_8028DB4;
    case 0x8028DB6u: goto L_8028DB6;
    default: goto bad;
    }
L_8028D70: cyc -= 2; r0 = rd8(r6 + 8);
L_8028D72: cyc -= 2; r1 = rd8(r6 + 9);
L_8028D74: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8028D76: cyc -= 2; r14 = 0x80A6D7Au;
L_8028D78: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8028D7Bu; pc = t & ~1u; goto out; }
L_8028D7A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028D7C: cyc -= 2; goto L_8028D8A;
L_8028D7E: cyc -= 2; r0 = rd8(r6 + 8);
L_8028D80: cyc -= 2; r1 = rd8(r6 + 9);
L_8028D82: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8028D84: cyc -= 2; r14 = 0x80A6D88u;
L_8028D86: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8028D89u; pc = t & ~1u; goto out; }
L_8028D88: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8028D8A: cyc -= 2; w8(r5 + 14, r0);
L_8028D8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028D8E: cyc -= 2; r14 = 0x8028D92u;
L_8028D90: cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8028D93u; pc = t & ~1u; goto out; }
L_8028D92: cyc -= 2; goto L_8028DB6;
L_8028D94: cyc -= 2; r0 = 0x2903u;
L_8028D96: cyc -= 2; r14 = 0x8055D9Au;
L_8028D98: cyc -= 2; { u32 t = r14 + 350; r14 = 0x8028D9Bu; pc = t & ~1u; goto out; }
L_8028D9A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028D9C: cyc -= 2; r14 = 0x8077DA0u;
L_8028D9E: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8028DA1u; pc = t & ~1u; goto out; }
L_8028DA0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028DA2: cyc -= 2; r14 = 0x8003DA6u;
L_8028DA4: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8028DA7u; pc = t & ~1u; goto out; }
L_8028DA6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028DA8: cyc -= 2; w8(r5 + 12, r0);
L_8028DAA: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8028DAC: cyc -= 2; w8(r5 + 14, r0);
L_8028DAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028DB0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028DB2: cyc -= 2; r14 = 0x8028DB6u;
L_8028DB4: cyc -= 2; { u32 t = r14 + 766; r14 = 0x8028DB7u; pc = t & ~1u; goto out; }
L_8028DB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028DB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1022(void)
{
    REGS();
    switch (pc) {
    case 0x8028DBCu: goto L_8028DBC;
    case 0x8028DBEu: goto L_8028DBE;
    case 0x8028DC0u: goto L_8028DC0;
    case 0x8028DC2u: goto L_8028DC2;
    case 0x8028DC4u: goto L_8028DC4;
    case 0x8028DC6u: goto L_8028DC6;
    case 0x8028DC8u: goto L_8028DC8;
    case 0x8028DCAu: goto L_8028DCA;
    case 0x8028DCCu: goto L_8028DCC;
    case 0x8028DCEu: goto L_8028DCE;
    case 0x8028DD0u: goto L_8028DD0;
    case 0x8028DD2u: goto L_8028DD2;
    case 0x8028DD4u: goto L_8028DD4;
    case 0x8028DD6u: goto L_8028DD6;
    case 0x8028DD8u: goto L_8028DD8;
    case 0x8028DDAu: goto L_8028DDA;
    default: goto bad;
    }
L_8028DBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028DBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028DC0: cyc -= 2; r0 = 0x3001160u;
L_8028DC2: cyc -= 2; r0 = rd8(r0 + 12);
L_8028DC4: cyc -= 2; CMP(r0, 0x8u);
L_8028DC6: cyc -= 2; if (!fz) { pc = 0x8028DE0u; goto out; }
L_8028DC8: cyc -= 2; ADDS(r4, r4, 0x81u);
L_8028DCA: cyc -= 2; r0 = rd8(r4 + 0);
L_8028DCC: cyc -= 2; CMP(r0, 0x0u);
L_8028DCE: cyc -= 2; if (!fz) { pc = 0x8028E0Eu; goto out; }
L_8028DD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028DD2: cyc -= 2; r14 = 0x8077DD6u;
L_8028DD4: cyc -= 2; { u32 t = r14 + 1766; r14 = 0x8028DD7u; pc = t & ~1u; goto out; }
L_8028DD6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028DD8: cyc -= 2; w8(r4 + 0, r0);
L_8028DDA: cyc -= 2; { pc = 0x8028E0Eu; goto out; }
    pc = 0x8028DDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1023(void)
{
    REGS();
    switch (pc) {
    case 0x8028DE0u: goto L_8028DE0;
    case 0x8028DE2u: goto L_8028DE2;
    case 0x8028DE4u: goto L_8028DE4;
    case 0x8028DE6u: goto L_8028DE6;
    case 0x8028DE8u: goto L_8028DE8;
    case 0x8028DEAu: goto L_8028DEA;
    case 0x8028DECu: goto L_8028DEC;
    case 0x8028DEEu: goto L_8028DEE;
    case 0x8028DF0u: goto L_8028DF0;
    case 0x8028DF2u: goto L_8028DF2;
    case 0x8028DF4u: goto L_8028DF4;
    case 0x8028DF6u: goto L_8028DF6;
    case 0x8028DF8u: goto L_8028DF8;
    case 0x8028DFAu: goto L_8028DFA;
    case 0x8028DFCu: goto L_8028DFC;
    case 0x8028DFEu: goto L_8028DFE;
    case 0x8028E00u: goto L_8028E00;
    case 0x8028E02u: goto L_8028E02;
    case 0x8028E04u: goto L_8028E04;
    case 0x8028E06u: goto L_8028E06;
    case 0x8028E08u: goto L_8028E08;
    case 0x8028E0Au: goto L_8028E0A;
    case 0x8028E0Cu: goto L_8028E0C;
    case 0x8028E0Eu: goto L_8028E0E;
    default: goto bad;
    }
L_8028DE0: cyc -= 2; r0 = 0x2902u;
L_8028DE2: cyc -= 2; r14 = 0x8055DE6u;
L_8028DE4: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8028DE7u; pc = t & ~1u; goto out; }
L_8028DE6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028DE8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028DEA: cyc -= 2; w8(r4 + 12, r0);
L_8028DEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028DEE: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8028DF0: cyc -= 2; w8(r0 + 0, r1);
L_8028DF2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028DF4: cyc -= 2; w8(r4 + 14, r0);
L_8028DF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028DF8: cyc -= 2; r14 = 0x8028DFCu;
L_8028DFA: cyc -= 2; { u32 t = r14 + 180; r14 = 0x8028DFDu; pc = t & ~1u; goto out; }
L_8028DFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028DFE: cyc -= 2; r14 = 0x8077E02u;
L_8028E00: cyc -= 2; { u32 t = r14 + 1722; r14 = 0x8028E03u; pc = t & ~1u; goto out; }
L_8028E02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028E04: cyc -= 2; r14 = 0x8003E08u;
L_8028E06: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8028E09u; pc = t & ~1u; goto out; }
L_8028E08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028E0A: cyc -= 2; r14 = 0x8003E0Eu;
L_8028E0C: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8028E0Fu; pc = t & ~1u; goto out; }
L_8028E0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028E10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1024(void)
{
    REGS();
    switch (pc) {
    case 0x8028E14u: goto L_8028E14;
    case 0x8028E16u: goto L_8028E16;
    case 0x8028E18u: goto L_8028E18;
    case 0x8028E1Au: goto L_8028E1A;
    case 0x8028E1Cu: goto L_8028E1C;
    case 0x8028E1Eu: goto L_8028E1E;
    case 0x8028E20u: goto L_8028E20;
    case 0x8028E22u: goto L_8028E22;
    case 0x8028E24u: goto L_8028E24;
    case 0x8028E26u: goto L_8028E26;
    case 0x8028E28u: goto L_8028E28;
    case 0x8028E2Au: goto L_8028E2A;
    case 0x8028E2Cu: goto L_8028E2C;
    case 0x8028E2Eu: goto L_8028E2E;
    case 0x8028E30u: goto L_8028E30;
    case 0x8028E32u: goto L_8028E32;
    case 0x8028E34u: goto L_8028E34;
    case 0x8028E36u: goto L_8028E36;
    case 0x8028E38u: goto L_8028E38;
    case 0x8028E3Au: goto L_8028E3A;
    case 0x8028E3Cu: goto L_8028E3C;
    case 0x8028E3Eu: goto L_8028E3E;
    case 0x8028E40u: goto L_8028E40;
    case 0x8028E42u: goto L_8028E42;
    case 0x8028E44u: goto L_8028E44;
    case 0x8028E46u: goto L_8028E46;
    case 0x8028E48u: goto L_8028E48;
    case 0x8028E4Au: goto L_8028E4A;
    case 0x8028E4Cu: goto L_8028E4C;
    case 0x8028E4Eu: goto L_8028E4E;
    case 0x8028E50u: goto L_8028E50;
    case 0x8028E52u: goto L_8028E52;
    default: goto bad;
    }
L_8028E14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8028E16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028E18: cyc -= 2; r0 = 0x2000050u;
L_8028E1A: cyc -= 2; r0 = rd8(r0 + 0);
L_8028E1C: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8028E1E: cyc -= 2; r1 &= r0; NZ(r1);
L_8028E20: cyc -= 2; CMP(r1, 0x0u);
L_8028E22: cyc -= 2; if (!fz) goto L_8028E46;
L_8028E24: cyc -= 2; r5 = ldr32(r4 + 124);
L_8028E26: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028E28: cyc -= 2; w8(r4 + 12, r0);
L_8028E2A: cyc -= 2; w8(r4 + 13, r1);
L_8028E2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028E2E: cyc -= 2; w8(r4 + 14, r0);
L_8028E30: cyc -= 2; r0 = ldr16(r5 + 10);
L_8028E32: cyc -= 2; r14 = 0x807BE36u;
L_8028E34: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8028E37u; pc = t & ~1u; goto out; }
L_8028E36: cyc -= 2; CMP(r0, 0x0u);
L_8028E38: cyc -= 2; if (!fz) goto L_8028E40;
L_8028E3A: cyc -= 2; r0 = ldr16(r5 + 10);
L_8028E3C: cyc -= 2; r14 = 0x807BE40u;
L_8028E3E: cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8028E41u; pc = t & ~1u; goto out; }
L_8028E40: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028E42: cyc -= 2; r14 = 0x8077E46u;
L_8028E44: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8028E47u; pc = t & ~1u; goto out; }
L_8028E46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028E48: cyc -= 2; r14 = 0x8003E4Cu;
L_8028E4A: cyc -= 2; { u32 t = r14 + 1704; r14 = 0x8028E4Du; pc = t & ~1u; goto out; }
L_8028E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028E4E: cyc -= 2; r14 = 0x8003E52u;
L_8028E50: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8028E53u; pc = t & ~1u; goto out; }
L_8028E52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028E54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1025(void)
{
    REGS();
    switch (pc) {
    case 0x8028E58u: goto L_8028E58;
    case 0x8028E5Au: goto L_8028E5A;
    case 0x8028E5Cu: goto L_8028E5C;
    case 0x8028E5Eu: goto L_8028E5E;
    case 0x8028E60u: goto L_8028E60;
    case 0x8028E62u: goto L_8028E62;
    case 0x8028E64u: goto L_8028E64;
    case 0x8028E66u: goto L_8028E66;
    case 0x8028E68u: goto L_8028E68;
    case 0x8028E6Au: goto L_8028E6A;
    case 0x8028E6Cu: goto L_8028E6C;
    default: goto bad;
    }
L_8028E58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028E5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028E5C: cyc -= 2; r14 = 0x806DE60u;
L_8028E5E: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8028E61u; pc = t & ~1u; goto out; }
L_8028E60: cyc -= 2; CMP(r0, 0x0u);
L_8028E62: cyc -= 2; if (fz) goto L_8028E6C;
L_8028E64: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028E66: cyc -= 2; w8(r4 + 12, r0);
L_8028E68: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028E6A: cyc -= 2; w8(r4 + 14, r0);
L_8028E6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028E6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1026(void)
{
    REGS();
    switch (pc) {
    case 0x8028E70u: goto L_8028E70;
    case 0x8028E72u: goto L_8028E72;
    case 0x8028E74u: goto L_8028E74;
    case 0x8028E76u: goto L_8028E76;
    case 0x8028E78u: goto L_8028E78;
    case 0x8028E7Au: goto L_8028E7A;
    case 0x8028E7Cu: goto L_8028E7C;
    case 0x8028E7Eu: goto L_8028E7E;
    case 0x8028E80u: goto L_8028E80;
    case 0x8028E82u: goto L_8028E82;
    case 0x8028E84u: goto L_8028E84;
    case 0x8028E86u: goto L_8028E86;
    case 0x8028E88u: goto L_8028E88;
    case 0x8028E8Au: goto L_8028E8A;
    case 0x8028E8Cu: goto L_8028E8C;
    case 0x8028E8Eu: goto L_8028E8E;
    case 0x8028E90u: goto L_8028E90;
    case 0x8028E92u: goto L_8028E92;
    case 0x8028E94u: goto L_8028E94;
    case 0x8028E96u: goto L_8028E96;
    case 0x8028E98u: goto L_8028E98;
    case 0x8028E9Au: goto L_8028E9A;
    case 0x8028E9Cu: goto L_8028E9C;
    case 0x8028E9Eu: goto L_8028E9E;
    case 0x8028EA0u: goto L_8028EA0;
    case 0x8028EA2u: goto L_8028EA2;
    case 0x8028EA4u: goto L_8028EA4;
    case 0x8028EA6u: goto L_8028EA6;
    case 0x8028EA8u: goto L_8028EA8;
    default: goto bad;
    }
L_8028E70: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8028E72: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028E74: cyc -= 2; r0 = rd8(r5 + 10);
L_8028E76: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8028E78: cyc -= 2; ADDS(r1, r1, r0);
L_8028E7A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8028E7C: cyc -= 2; r6 = 0x80CC07Cu;
L_8028E7E: cyc -= 2; ADDS(r4, r1, r6);
L_8028E80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028E82: cyc -= 2; r14 = 0x8028E86u;
L_8028E84: cyc -= 2; { u32 t = r14 + 742; r14 = 0x8028E87u; pc = t & ~1u; goto out; }
L_8028E86: cyc -= 2; CMP(r0, 0x0u);
L_8028E88: cyc -= 2; if (fz) goto L_8028E9E;
L_8028E8A: cyc -= 2; r1 = rd8(r4 + 0);
L_8028E8C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8028E8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8028E90: cyc -= 2; CMP(r0, 0x0u);
L_8028E92: cyc -= 2; if (fz) goto L_8028E9E;
L_8028E94: cyc -= 2; r1 = ldr16(r4 + 10);
L_8028E96: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8028E98: cyc -= 2; ADDS(r0, r0, r1);
L_8028E9A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8028E9C: cyc -= 2; ADDS(r4, r0, r6);
L_8028E9E: cyc -= 2; w32(r5 + 124, r4);
L_8028EA0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8028EA2: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8028EA4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028EA6: cyc -= 2; w8(r1 + 0, r0);
L_8028EA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1027(void)
{
    REGS();
    switch (pc) {
    case 0x8028EB0u: goto L_8028EB0;
    case 0x8028EB2u: goto L_8028EB2;
    case 0x8028EB4u: goto L_8028EB4;
    case 0x8028EB6u: goto L_8028EB6;
    case 0x8028EB8u: goto L_8028EB8;
    case 0x8028EBAu: goto L_8028EBA;
    case 0x8028EBCu: goto L_8028EBC;
    case 0x8028EBEu: goto L_8028EBE;
    case 0x8028EC0u: goto L_8028EC0;
    case 0x8028EC2u: goto L_8028EC2;
    case 0x8028EC4u: goto L_8028EC4;
    case 0x8028EC6u: goto L_8028EC6;
    case 0x8028EC8u: goto L_8028EC8;
    case 0x8028ECAu: goto L_8028ECA;
    case 0x8028ECCu: goto L_8028ECC;
    case 0x8028ECEu: goto L_8028ECE;
    case 0x8028ED0u: goto L_8028ED0;
    case 0x8028ED2u: goto L_8028ED2;
    case 0x8028ED4u: goto L_8028ED4;
    case 0x8028ED6u: goto L_8028ED6;
    case 0x8028ED8u: goto L_8028ED8;
    default: goto bad;
    }
L_8028EB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8028EB2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028EB4: cyc -= 2; r4 = ldr32(r5 + 124);
L_8028EB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028EB8: cyc -= 2; r14 = 0x8028EBCu;
L_8028EBA: cyc -= 2; { u32 t = r14 + 688; r14 = 0x8028EBDu; pc = t & ~1u; goto out; }
L_8028EBC: cyc -= 2; CMP(r0, 0x0u);
L_8028EBE: cyc -= 2; if (fz) goto L_8028ED8;
L_8028EC0: cyc -= 2; r1 = rd8(r4 + 0);
L_8028EC2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8028EC4: cyc -= 2; r0 &= r1; NZ(r0);
L_8028EC6: cyc -= 2; CMP(r0, 0x0u);
L_8028EC8: cyc -= 2; if (fz) goto L_8028ED8;
L_8028ECA: cyc -= 2; r0 = ldr16(r4 + 10);
L_8028ECC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8028ECE: cyc -= 2; ADDS(r1, r1, r0);
L_8028ED0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8028ED2: cyc -= 2; r0 = 0x80CC07Cu;
L_8028ED4: cyc -= 2; ADDS(r4, r1, r0);
L_8028ED6: cyc -= 2; w32(r5 + 124, r4);
L_8028ED8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1028(void)
{
    REGS();
    switch (pc) {
    case 0x8028EE0u: goto L_8028EE0;
    case 0x8028EE2u: goto L_8028EE2;
    case 0x8028EE4u: goto L_8028EE4;
    case 0x8028EE6u: goto L_8028EE6;
    case 0x8028EE8u: goto L_8028EE8;
    case 0x8028EEAu: goto L_8028EEA;
    case 0x8028EECu: goto L_8028EEC;
    case 0x8028EEEu: goto L_8028EEE;
    case 0x8028EF0u: goto L_8028EF0;
    case 0x8028EF2u: goto L_8028EF2;
    case 0x8028EF4u: goto L_8028EF4;
    case 0x8028EF6u: goto L_8028EF6;
    case 0x8028EF8u: goto L_8028EF8;
    case 0x8028EFAu: goto L_8028EFA;
    case 0x8028EFCu: goto L_8028EFC;
    case 0x8028EFEu: goto L_8028EFE;
    case 0x8028F00u: goto L_8028F00;
    case 0x8028F02u: goto L_8028F02;
    case 0x8028F04u: goto L_8028F04;
    case 0x8028F06u: goto L_8028F06;
    case 0x8028F08u: goto L_8028F08;
    case 0x8028F0Au: goto L_8028F0A;
    case 0x8028F0Cu: goto L_8028F0C;
    case 0x8028F0Eu: goto L_8028F0E;
    case 0x8028F10u: goto L_8028F10;
    case 0x8028F12u: goto L_8028F12;
    case 0x8028F14u: goto L_8028F14;
    case 0x8028F16u: goto L_8028F16;
    case 0x8028F18u: goto L_8028F18;
    case 0x8028F1Au: goto L_8028F1A;
    case 0x8028F1Cu: goto L_8028F1C;
    case 0x8028F1Eu: goto L_8028F1E;
    case 0x8028F20u: goto L_8028F20;
    case 0x8028F22u: goto L_8028F22;
    case 0x8028F24u: goto L_8028F24;
    case 0x8028F26u: goto L_8028F26;
    case 0x8028F28u: goto L_8028F28;
    case 0x8028F2Au: goto L_8028F2A;
    case 0x8028F2Cu: goto L_8028F2C;
    case 0x8028F2Eu: goto L_8028F2E;
    case 0x8028F30u: goto L_8028F30;
    case 0x8028F32u: goto L_8028F32;
    case 0x8028F34u: goto L_8028F34;
    case 0x8028F36u: goto L_8028F36;
    case 0x8028F38u: goto L_8028F38;
    case 0x8028F3Au: goto L_8028F3A;
    case 0x8028F3Cu: goto L_8028F3C;
    case 0x8028F3Eu: goto L_8028F3E;
    case 0x8028F40u: goto L_8028F40;
    case 0x8028F42u: goto L_8028F42;
    case 0x8028F44u: goto L_8028F44;
    case 0x8028F46u: goto L_8028F46;
    case 0x8028F48u: goto L_8028F48;
    case 0x8028F4Au: goto L_8028F4A;
    case 0x8028F4Cu: goto L_8028F4C;
    case 0x8028F4Eu: goto L_8028F4E;
    case 0x8028F50u: goto L_8028F50;
    case 0x8028F52u: goto L_8028F52;
    case 0x8028F54u: goto L_8028F54;
    case 0x8028F56u: goto L_8028F56;
    case 0x8028F58u: goto L_8028F58;
    case 0x8028F5Au: goto L_8028F5A;
    case 0x8028F5Cu: goto L_8028F5C;
    case 0x8028F5Eu: goto L_8028F5E;
    case 0x8028F60u: goto L_8028F60;
    case 0x8028F62u: goto L_8028F62;
    case 0x8028F64u: goto L_8028F64;
    default: goto bad;
    }
L_8028EE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8028EE2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028EE4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8028EE6: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8028EE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028EEA: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8028EEC: cyc -= 2; CMP(r0, 0x2u);
L_8028EEE: cyc -= 2; if (!fz) goto L_8028F00;
L_8028EF0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028EF2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8028EF4: cyc -= 2; w8(r5 + 12, r0);
L_8028EF6: cyc -= 2; w8(r2 + 0, r1);
L_8028EF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028EFA: cyc -= 2; r14 = 0x806DEFEu;
L_8028EFC: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8028EFFu; pc = t & ~1u; goto out; }
L_8028EFE: cyc -= 2; goto L_8028F64;
L_8028F00: cyc -= 2; CMP(r0, 0x0u);
L_8028F02: cyc -= 2; if (fz) goto L_8028F64;
L_8028F04: cyc -= 2; r6 = ldr32(r5 + 124);
L_8028F06: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8028F08: cyc -= 2; w8(r2 + 0, r4);
L_8028F0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028F0C: cyc -= 2; r14 = 0x8049F10u;
L_8028F0E: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8028F11u; pc = t & ~1u; goto out; }
L_8028F10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028F12: cyc -= 2; r14 = 0x806DF16u;
L_8028F14: cyc -= 2; { u32 t = r14 + 2286; r14 = 0x8028F17u; pc = t & ~1u; goto out; }
L_8028F16: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8028F18: cyc -= 2; w8(r5 + 21, r0);
L_8028F1A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8028F1C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8028F1E: cyc -= 2; r14 = 0x8028F22u;
L_8028F20: cyc -= 2; { u32 t = r14 + 402; r14 = 0x8028F23u; pc = t & ~1u; goto out; }
L_8028F22: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8028F24: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8028F26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028F28: cyc -= 2; w8(r1 + 0, r0);
L_8028F2A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8028F2C: cyc -= 2; w8(r5 + 14, r0);
L_8028F2E: cyc -= 2; w8(r5 + 15, r4);
L_8028F30: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8028F32: cyc -= 2; r14 = 0x8028F36u;
L_8028F34: cyc -= 2; { u32 t = r14 + 566; r14 = 0x8028F37u; pc = t & ~1u; goto out; }
L_8028F36: cyc -= 2; CMP(r0, 0x0u);
L_8028F38: cyc -= 2; if (fz) goto L_8028F3E;
L_8028F3A: cyc -= 2; r4 = ldr16(r6 + 6);
L_8028F3C: cyc -= 2; goto L_8028F58;
L_8028F3E: cyc -= 2; r1 = rd8(r6 + 0);
L_8028F40: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8028F42: cyc -= 2; r0 &= r1; NZ(r0);
L_8028F44: cyc -= 2; CMP(r0, 0xCu);
L_8028F46: cyc -= 2; if (fz) goto L_8028F4C;
L_8028F48: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8028F4A: cyc -= 2; goto L_8028F4E;
L_8028F4C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8028F4E: cyc -= 2; w8(r5 + 12, r0);
L_8028F50: cyc -= 2; r4 = ldr16(r6 + 4);
L_8028F52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028F54: cyc -= 2; r14 = 0x8077F58u;
L_8028F56: cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8028F59u; pc = t & ~1u; goto out; }
L_8028F58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028F5A: cyc -= 2; r14 = 0x8054F5Eu;
L_8028F5C: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8028F5Fu; pc = t & ~1u; goto out; }
L_8028F5E: cyc -= 2; r1 = 0x2000050u;
L_8028F60: cyc -= 2; r0 = ldr16(r6 + 2);
L_8028F62: cyc -= 2; w32(r1 + 16, r0);
L_8028F64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1029(void)
{
    REGS();
    switch (pc) {
    case 0x8028F6Cu: goto L_8028F6C;
    case 0x8028F6Eu: goto L_8028F6E;
    case 0x8028F70u: goto L_8028F70;
    case 0x8028F72u: goto L_8028F72;
    case 0x8028F74u: goto L_8028F74;
    case 0x8028F76u: goto L_8028F76;
    case 0x8028F78u: goto L_8028F78;
    case 0x8028F7Au: goto L_8028F7A;
    case 0x8028F7Cu: goto L_8028F7C;
    case 0x8028F7Eu: goto L_8028F7E;
    case 0x8028F80u: goto L_8028F80;
    case 0x8028F82u: goto L_8028F82;
    case 0x8028F84u: goto L_8028F84;
    case 0x8028F86u: goto L_8028F86;
    case 0x8028F88u: goto L_8028F88;
    case 0x8028F8Au: goto L_8028F8A;
    case 0x8028F8Cu: goto L_8028F8C;
    case 0x8028F8Eu: goto L_8028F8E;
    case 0x8028F90u: goto L_8028F90;
    case 0x8028F92u: goto L_8028F92;
    case 0x8028F94u: goto L_8028F94;
    case 0x8028F96u: goto L_8028F96;
    case 0x8028F98u: goto L_8028F98;
    case 0x8028F9Au: goto L_8028F9A;
    case 0x8028F9Cu: goto L_8028F9C;
    case 0x8028F9Eu: goto L_8028F9E;
    case 0x8028FA0u: goto L_8028FA0;
    case 0x8028FA2u: goto L_8028FA2;
    case 0x8028FA4u: goto L_8028FA4;
    case 0x8028FA6u: goto L_8028FA6;
    case 0x8028FA8u: goto L_8028FA8;
    case 0x8028FAAu: goto L_8028FAA;
    case 0x8028FACu: goto L_8028FAC;
    case 0x8028FAEu: goto L_8028FAE;
    default: goto bad;
    }
L_8028F6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8028F6E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8028F70: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8028F72: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028F74: cyc -= 2; r14 = 0x8048F78u;
L_8028F76: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8028F79u; pc = t & ~1u; goto out; }
L_8028F78: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028F7A: cyc -= 2; CMP(r4, 0x0u);
L_8028F7C: cyc -= 2; if (fz) goto L_8028FA8;
L_8028F7E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8028F80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028F82: cyc -= 2; r2 = 0x28u; NZ(r2);
L_8028F84: cyc -= 2; r3 = 0x28u; NZ(r3);
L_8028F86: cyc -= 2; r14 = 0x8003F8Au;
L_8028F88: cyc -= 2; { u32 t = r14 + 686; r14 = 0x8028F8Bu; pc = t & ~1u; goto out; }
L_8028F8A: cyc -= 2; CMP(r0, 0x0u);
L_8028F8C: cyc -= 2; if (!fz) goto L_8028FA8;
L_8028F8E: cyc -= 2; CMP(r5, 0x2u);
L_8028F90: cyc -= 2; if (fz) goto L_8028FAC;
L_8028F92: cyc -= 2; r3 = 0x50u; NZ(r3);
L_8028F94: cyc -= 2; CMP(r5, 0x0u);
L_8028F96: cyc -= 2; if (fz) goto L_8028F9A;
L_8028F98: cyc -= 2; r3 = 0x58u; NZ(r3);
L_8028F9A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8028F9C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028F9E: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8028FA0: cyc -= 2; r14 = 0x8003FA4u;
L_8028FA2: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8028FA5u; pc = t & ~1u; goto out; }
L_8028FA4: cyc -= 2; CMP(r0, 0x0u);
L_8028FA6: cyc -= 2; if (!fz) goto L_8028FAC;
L_8028FA8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028FAA: cyc -= 2; goto L_8028FAE;
L_8028FAC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028FAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028FB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1030(void)
{
    REGS();
    switch (pc) {
    case 0x8028FB0u: goto L_8028FB0;
    case 0x8028FB2u: goto L_8028FB2;
    case 0x8028FB4u: goto L_8028FB4;
    case 0x8028FB6u: goto L_8028FB6;
    case 0x8028FB8u: goto L_8028FB8;
    case 0x8028FBAu: goto L_8028FBA;
    case 0x8028FBCu: goto L_8028FBC;
    case 0x8028FBEu: goto L_8028FBE;
    case 0x8028FC0u: goto L_8028FC0;
    case 0x8028FC2u: goto L_8028FC2;
    case 0x8028FC4u: goto L_8028FC4;
    case 0x8028FC6u: goto L_8028FC6;
    case 0x8028FC8u: goto L_8028FC8;
    case 0x8028FCAu: goto L_8028FCA;
    case 0x8028FCCu: goto L_8028FCC;
    case 0x8028FCEu: goto L_8028FCE;
    case 0x8028FD0u: goto L_8028FD0;
    case 0x8028FD2u: goto L_8028FD2;
    case 0x8028FD4u: goto L_8028FD4;
    case 0x8028FD6u: goto L_8028FD6;
    case 0x8028FD8u: goto L_8028FD8;
    case 0x8028FDAu: goto L_8028FDA;
    case 0x8028FDCu: goto L_8028FDC;
    case 0x8028FDEu: goto L_8028FDE;
    case 0x8028FE0u: goto L_8028FE0;
    case 0x8028FE2u: goto L_8028FE2;
    case 0x8028FE4u: goto L_8028FE4;
    case 0x8028FE6u: goto L_8028FE6;
    case 0x8028FE8u: goto L_8028FE8;
    case 0x8028FEAu: goto L_8028FEA;
    case 0x8028FECu: goto L_8028FEC;
    case 0x8028FEEu: goto L_8028FEE;
    case 0x8028FF0u: goto L_8028FF0;
    case 0x8028FF2u: goto L_8028FF2;
    case 0x8028FF4u: goto L_8028FF4;
    case 0x8028FF6u: goto L_8028FF6;
    case 0x8028FF8u: goto L_8028FF8;
    case 0x8028FFAu: goto L_8028FFA;
    case 0x8028FFCu: goto L_8028FFC;
    case 0x8028FFEu: goto L_8028FFE;
    case 0x8029000u: goto L_8029000;
    case 0x8029002u: goto L_8029002;
    case 0x8029004u: goto L_8029004;
    case 0x8029006u: goto L_8029006;
    case 0x8029008u: goto L_8029008;
    case 0x802900Au: goto L_802900A;
    case 0x802900Cu: goto L_802900C;
    case 0x802900Eu: goto L_802900E;
    case 0x8029010u: goto L_8029010;
    case 0x8029012u: goto L_8029012;
    case 0x8029014u: goto L_8029014;
    case 0x8029016u: goto L_8029016;
    case 0x8029018u: goto L_8029018;
    case 0x802901Au: goto L_802901A;
    case 0x802901Cu: goto L_802901C;
    case 0x802901Eu: goto L_802901E;
    case 0x8029020u: goto L_8029020;
    case 0x8029022u: goto L_8029022;
    case 0x8029024u: goto L_8029024;
    case 0x8029026u: goto L_8029026;
    case 0x8029028u: goto L_8029028;
    case 0x802902Au: goto L_802902A;
    case 0x802902Cu: goto L_802902C;
    case 0x802902Eu: goto L_802902E;
    case 0x8029030u: goto L_8029030;
    case 0x8029032u: goto L_8029032;
    case 0x8029034u: goto L_8029034;
    case 0x8029036u: goto L_8029036;
    case 0x8029038u: goto L_8029038;
    case 0x802903Au: goto L_802903A;
    case 0x802903Cu: goto L_802903C;
    case 0x802903Eu: goto L_802903E;
    case 0x8029040u: goto L_8029040;
    case 0x8029042u: goto L_8029042;
    case 0x8029044u: goto L_8029044;
    default: goto bad;
    }
L_8028FB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028FB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028FB4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8028FB6: cyc -= 2; r14 = 0x8048FBAu;
L_8028FB8: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x8028FBBu; pc = t & ~1u; goto out; }
L_8028FBA: cyc -= 2; ADDS(r1, r0, 0x4u);
L_8028FBC: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8028FBE: cyc -= 2; r1 &= r0; NZ(r1);
L_8028FC0: cyc -= 2; r0 = rd8(r4 + 21);
L_8028FC2: cyc -= 2; CMP(r1, r0);
L_8028FC4: cyc -= 2; if (fz) goto L_8028FCC;
L_8028FC6: cyc -= 2; w8(r4 + 21, r1);
L_8028FC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028FCA: cyc -= 2; goto L_8028FCE;
L_8028FCC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028FCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8028FD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028FD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028FD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028FD6: cyc -= 2; w8(r4 + 12, r0);
L_8028FD8: cyc -= 2; r1 = rd8(r4 + 16);
L_8028FDA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8028FDC: cyc -= 2; r0 &= r1; NZ(r0);
L_8028FDE: cyc -= 2; w8(r4 + 16, r0);
L_8028FE0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8028FE2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8028FE4: cyc -= 2; r1 = rd8(r2 + 0);
L_8028FE6: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8028FE8: cyc -= 2; SUBS(r0, 0u, r0);
L_8028FEA: cyc -= 2; r0 &= r1; NZ(r0);
L_8028FEC: cyc -= 2; w8(r2 + 0, r0);
L_8028FEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028FF0: cyc -= 2; r14 = 0x80ACFF4u;
L_8028FF2: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8028FF5u; pc = t & ~1u; goto out; }
L_8028FF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028FF6: cyc -= 2; r14 = 0x801CFFAu;
L_8028FF8: cyc -= 2; { u32 t = r14 + 622; r14 = 0x8028FFBu; pc = t & ~1u; goto out; }
L_8028FFA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028FFC: cyc -= 2; ADDS(r1, r1, 0x60u);
L_8028FFE: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_8029000: cyc -= 2; w16(r1 + 0, r0);
L_8029002: cyc -= 2; r1 = rd8(r4 + 26);
L_8029004: cyc -= 2; SUBS(r0, r0, 0xF8u);
L_8029006: cyc -= 2; r0 &= r1; NZ(r0);
L_8029008: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802900A: cyc -= 2; r0 |= r1; NZ(r0);
L_802900C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802900E: cyc -= 2; r0 &= r1; NZ(r0);
L_8029010: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8029012: cyc -= 2; r0 |= r1; NZ(r0);
L_8029014: cyc -= 2; w8(r4 + 26, r0);
L_8029016: cyc -= 2; r0 = 0xA7u; NZ(r0);
L_8029018: cyc -= 2; w16(r4 + 18, r0);
L_802901A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802901C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802901E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8029020: cyc -= 2; w16(r4 + 46, r0);
L_8029022: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029024: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8029026: cyc -= 2; r0 = ldr16(r0 + 0);
L_8029028: cyc -= 2; w16(r4 + 50, r0);
L_802902A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802902C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802902E: cyc -= 2; r14 = 0x8004032u;
L_8029030: cyc -= 2; { u32 t = r14 + 710; r14 = 0x8029033u; pc = t & ~1u; goto out; }
L_8029032: cyc -= 2; r0 = 0x4022u;
L_8029034: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029036: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8029038: cyc -= 2; r1 = ldr16(r1 + 0);
L_802903A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802903C: cyc -= 2; ADDS(r2, r2, 0x38u);
L_802903E: cyc -= 2; r2 = rd8(r2 + 0);
L_8029040: cyc -= 2; r14 = 0x8000044u;
L_8029042: cyc -= 2; { u32 t = r14 + 354; r14 = 0x8029045u; pc = t & ~1u; goto out; }
L_8029044: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029046u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1031(void)
{
    REGS();
    switch (pc) {
    case 0x802904Cu: goto L_802904C;
    case 0x802904Eu: goto L_802904E;
    case 0x8029050u: goto L_8029050;
    case 0x8029052u: goto L_8029052;
    case 0x8029054u: goto L_8029054;
    case 0x8029056u: goto L_8029056;
    case 0x8029058u: goto L_8029058;
    case 0x802905Au: goto L_802905A;
    case 0x802905Cu: goto L_802905C;
    case 0x802905Eu: goto L_802905E;
    case 0x8029060u: goto L_8029060;
    case 0x8029062u: goto L_8029062;
    case 0x8029064u: goto L_8029064;
    case 0x8029066u: goto L_8029066;
    case 0x8029068u: goto L_8029068;
    case 0x802906Au: goto L_802906A;
    case 0x802906Cu: goto L_802906C;
    case 0x802906Eu: goto L_802906E;
    case 0x8029070u: goto L_8029070;
    case 0x8029072u: goto L_8029072;
    case 0x8029074u: goto L_8029074;
    case 0x8029076u: goto L_8029076;
    case 0x8029078u: goto L_8029078;
    case 0x802907Au: goto L_802907A;
    case 0x802907Cu: goto L_802907C;
    case 0x802907Eu: goto L_802907E;
    case 0x8029080u: goto L_8029080;
    case 0x8029082u: goto L_8029082;
    case 0x8029084u: goto L_8029084;
    case 0x8029086u: goto L_8029086;
    case 0x8029088u: goto L_8029088;
    case 0x802908Au: goto L_802908A;
    case 0x802908Cu: goto L_802908C;
    case 0x802908Eu: goto L_802908E;
    case 0x8029090u: goto L_8029090;
    case 0x8029092u: goto L_8029092;
    case 0x8029094u: goto L_8029094;
    case 0x8029096u: goto L_8029096;
    case 0x8029098u: goto L_8029098;
    case 0x802909Au: goto L_802909A;
    case 0x802909Cu: goto L_802909C;
    case 0x802909Eu: goto L_802909E;
    case 0x80290A0u: goto L_80290A0;
    case 0x80290A2u: goto L_80290A2;
    case 0x80290A4u: goto L_80290A4;
    case 0x80290A6u: goto L_80290A6;
    case 0x80290A8u: goto L_80290A8;
    case 0x80290AAu: goto L_80290AA;
    case 0x80290ACu: goto L_80290AC;
    case 0x80290AEu: goto L_80290AE;
    case 0x80290B0u: goto L_80290B0;
    case 0x80290B2u: goto L_80290B2;
    default: goto bad;
    }
L_802904C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802904E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029050: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8029052: cyc -= 2; w8(r4 + 12, r0);
L_8029054: cyc -= 2; r1 = rd8(r4 + 16);
L_8029056: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8029058: cyc -= 2; r0 |= r1; NZ(r0);
L_802905A: cyc -= 2; w8(r4 + 16, r0);
L_802905C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802905E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8029060: cyc -= 2; r1 = rd8(r2 + 0);
L_8029062: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8029064: cyc -= 2; SUBS(r0, 0u, r0);
L_8029066: cyc -= 2; r0 &= r1; NZ(r0);
L_8029068: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802906A: cyc -= 2; r0 |= r1; NZ(r0);
L_802906C: cyc -= 2; w8(r2 + 0, r0);
L_802906E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029070: cyc -= 2; r1 = 0x72u; NZ(r1);
L_8029072: cyc -= 2; r14 = 0x80AD076u;
L_8029074: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x8029077u; pc = t & ~1u; goto out; }
L_8029076: cyc -= 2; CMP(r0, 0x0u);
L_8029078: cyc -= 2; if (!fz) goto L_8029082;
L_802907A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802907C: cyc -= 2; r14 = 0x805E080u;
L_802907E: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8029081u; pc = t & ~1u; goto out; }
L_8029080: cyc -= 2; goto L_80290B2;
L_8029082: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029084: cyc -= 2; r1 = 0x6Eu; NZ(r1);
L_8029086: cyc -= 2; r14 = 0x801C08Au;
L_8029088: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x802908Bu; pc = t & ~1u; goto out; }
L_802908A: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_802908C: cyc -= 2; w16(r4 + 18, r0);
L_802908E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029090: cyc -= 2; r14 = 0x8028094u;
L_8029092: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8029095u; pc = t & ~1u; goto out; }
L_8029094: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029096: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8029098: cyc -= 2; r14 = 0x802909Cu;
L_802909A: cyc -= 2; { u32 t = r14 + 24; r14 = 0x802909Du; pc = t & ~1u; goto out; }
L_802909C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802909E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80290A0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80290A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80290A4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80290A6: cyc -= 2; r1 = ldr16(r1 + 0);
L_80290A8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80290AA: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80290AC: cyc -= 2; r2 = rd8(r2 + 0);
L_80290AE: cyc -= 2; r14 = 0x80000B2u;
L_80290B0: cyc -= 2; { u32 t = r14 + 244; r14 = 0x80290B3u; pc = t & ~1u; goto out; }
L_80290B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80290B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1032(void)
{
    REGS();
    switch (pc) {
    case 0x80290B4u: goto L_80290B4;
    case 0x80290B6u: goto L_80290B6;
    case 0x80290B8u: goto L_80290B8;
    case 0x80290BAu: goto L_80290BA;
    case 0x80290BCu: goto L_80290BC;
    case 0x80290BEu: goto L_80290BE;
    case 0x80290C0u: goto L_80290C0;
    case 0x80290C2u: goto L_80290C2;
    case 0x80290C4u: goto L_80290C4;
    case 0x80290C6u: goto L_80290C6;
    case 0x80290C8u: goto L_80290C8;
    default: goto bad;
    }
L_80290B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80290B6: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80290B8: cyc -= 2; r1 = rd8(r0 + 21);
L_80290BA: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80290BC: cyc -= 2; r2 = 0x80CC12Cu;
L_80290BE: cyc -= 2; ADDS(r3, r3, r2);
L_80290C0: cyc -= 2; r2 = rd8(r3 + 0);
L_80290C2: cyc -= 2; r1 |= r2; NZ(r1);
L_80290C4: cyc -= 2; r14 = 0x80040C8u;
L_80290C6: cyc -= 2; { u32 t = r14 + 560; r14 = 0x80290C9u; pc = t & ~1u; goto out; }
L_80290C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80290CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1033(void)
{
    REGS();
    switch (pc) {
    case 0x80290D0u: goto L_80290D0;
    case 0x80290D2u: goto L_80290D2;
    case 0x80290D4u: goto L_80290D4;
    case 0x80290D6u: goto L_80290D6;
    case 0x80290D8u: goto L_80290D8;
    case 0x80290DAu: goto L_80290DA;
    case 0x80290DCu: goto L_80290DC;
    case 0x80290DEu: goto L_80290DE;
    case 0x80290E0u: goto L_80290E0;
    case 0x80290E2u: goto L_80290E2;
    case 0x80290E4u: goto L_80290E4;
    case 0x80290E6u: goto L_80290E6;
    case 0x80290E8u: goto L_80290E8;
    case 0x80290EAu: goto L_80290EA;
    case 0x80290ECu: goto L_80290EC;
    case 0x80290EEu: goto L_80290EE;
    case 0x80290F0u: goto L_80290F0;
    case 0x80290F2u: goto L_80290F2;
    case 0x80290F4u: goto L_80290F4;
    case 0x80290F6u: goto L_80290F6;
    case 0x80290F8u: goto L_80290F8;
    case 0x80290FAu: goto L_80290FA;
    case 0x80290FCu: goto L_80290FC;
    case 0x80290FEu: goto L_80290FE;
    case 0x8029100u: goto L_8029100;
    case 0x8029102u: goto L_8029102;
    case 0x8029104u: goto L_8029104;
    case 0x8029106u: goto L_8029106;
    case 0x8029108u: goto L_8029108;
    case 0x802910Au: goto L_802910A;
    case 0x802910Cu: goto L_802910C;
    case 0x802910Eu: goto L_802910E;
    case 0x8029110u: goto L_8029110;
    case 0x8029112u: goto L_8029112;
    case 0x8029114u: goto L_8029114;
    case 0x8029116u: goto L_8029116;
    case 0x8029118u: goto L_8029118;
    case 0x802911Au: goto L_802911A;
    case 0x802911Cu: goto L_802911C;
    case 0x802911Eu: goto L_802911E;
    case 0x8029120u: goto L_8029120;
    case 0x8029122u: goto L_8029122;
    case 0x8029124u: goto L_8029124;
    case 0x8029126u: goto L_8029126;
    case 0x8029128u: goto L_8029128;
    case 0x802912Au: goto L_802912A;
    case 0x802912Cu: goto L_802912C;
    default: goto bad;
    }
L_80290D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80290D2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80290D4: cyc -= 2; r0 = rd8(r2 + 14);
L_80290D6: cyc -= 2; CMP(r0, 0x0u);
L_80290D8: cyc -= 2; if (fz) goto L_802912C;
L_80290DA: cyc -= 2; SUBS(r1, r0, 0x1u);
L_80290DC: cyc -= 2; w8(r2 + 14, r1);
L_80290DE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80290E0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80290E2: cyc -= 2; CMP(r0, 0xFu);
L_80290E4: cyc -= 2; if (fc && !fz) goto L_802912C;
L_80290E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80290E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80290EA: cyc -= 2; CMP(r0, 0x0u);
L_80290EC: cyc -= 2; if (!fz) goto L_802912C;
L_80290EE: cyc -= 2; r4 = rd8(r2 + 21);
L_80290F0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80290F2: cyc -= 2; r0 &= r4; NZ(r0);
L_80290F4: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80290F6: cyc -= 2; CMP(r0, 0x0u);
L_80290F8: cyc -= 2; if (fz) goto L_80290FC;
L_80290FA: cyc -= 2; SUBS(r5, r5, 0x2u);
L_80290FC: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80290FE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8029100: cyc -= 2; r0 &= r4; NZ(r0);
L_8029102: cyc -= 2; CMP(r0, 0x0u);
L_8029104: cyc -= 2; if (fz) goto L_802911A;
L_8029106: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8029108: cyc -= 2; r0 = ldrsh(r2 + r4);
L_802910A: cyc -= 2; r1 &= r3; NZ(r1);
L_802910C: cyc -= 2; CMP(r1, 0x0u);
L_802910E: cyc -= 2; if (fz) goto L_8029114;
L_8029110: cyc -= 2; SUBS(r0, r0, r5);
L_8029112: cyc -= 2; goto L_8029116;
L_8029114: cyc -= 2; ADDS(r0, r0, r5);
L_8029116: cyc -= 2; w16(r2 + 46, r0);
L_8029118: cyc -= 2; goto L_802912C;
L_802911A: cyc -= 2; r4 = 0x32u; NZ(r4);
L_802911C: cyc -= 2; r0 = ldrsh(r2 + r4);
L_802911E: cyc -= 2; r1 &= r3; NZ(r1);
L_8029120: cyc -= 2; CMP(r1, 0x0u);
L_8029122: cyc -= 2; if (!fz) goto L_8029128;
L_8029124: cyc -= 2; SUBS(r0, r0, r5);
L_8029126: cyc -= 2; goto L_802912A;
L_8029128: cyc -= 2; ADDS(r0, r0, r5);
L_802912A: cyc -= 2; w16(r2 + 50, r0);
L_802912C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802912Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1034(void)
{
    REGS();
    switch (pc) {
    case 0x8029130u: goto L_8029130;
    case 0x8029132u: goto L_8029132;
    case 0x8029134u: goto L_8029134;
    case 0x8029136u: goto L_8029136;
    case 0x8029138u: goto L_8029138;
    case 0x802913Au: goto L_802913A;
    case 0x802913Cu: goto L_802913C;
    case 0x802913Eu: goto L_802913E;
    case 0x8029140u: goto L_8029140;
    case 0x8029142u: goto L_8029142;
    case 0x8029144u: goto L_8029144;
    case 0x8029146u: goto L_8029146;
    case 0x8029148u: goto L_8029148;
    case 0x802914Au: goto L_802914A;
    case 0x802914Cu: goto L_802914C;
    case 0x802914Eu: goto L_802914E;
    case 0x8029150u: goto L_8029150;
    case 0x8029152u: goto L_8029152;
    case 0x8029154u: goto L_8029154;
    case 0x8029156u: goto L_8029156;
    case 0x8029158u: goto L_8029158;
    case 0x802915Au: goto L_802915A;
    case 0x802915Cu: goto L_802915C;
    case 0x802915Eu: goto L_802915E;
    case 0x8029160u: goto L_8029160;
    case 0x8029162u: goto L_8029162;
    case 0x8029164u: goto L_8029164;
    case 0x8029166u: goto L_8029166;
    case 0x8029168u: goto L_8029168;
    case 0x802916Au: goto L_802916A;
    default: goto bad;
    }
L_8029130: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029132: cyc -= 2; r0 = ldr32(r0 + 124);
L_8029134: cyc -= 2; r0 = rd8(r0 + 8);
L_8029136: cyc -= 2; CMP(r0, 0x5Cu);
L_8029138: cyc -= 2; if (fz) goto L_8029164;
L_802913A: cyc -= 2; CMP(r0, 0x5Cu);
L_802913C: cyc -= 2; if (!fz && fn == fv) goto L_8029148;
L_802913E: cyc -= 2; CMP(r0, 0x1Cu);
L_8029140: cyc -= 2; if (fz) goto L_802915A;
L_8029142: cyc -= 2; CMP(r0, 0x44u);
L_8029144: cyc -= 2; if (fz) goto L_8029152;
L_8029146: cyc -= 2; goto L_8029168;
L_8029148: cyc -= 2; CMP(r0, 0x6Cu);
L_802914A: cyc -= 2; if (fz) goto L_8029164;
L_802914C: cyc -= 2; CMP(r0, 0x6Fu);
L_802914E: cyc -= 2; if (fz) goto L_8029164;
L_8029150: cyc -= 2; goto L_8029168;
L_8029152: cyc -= 2; r0 = 0x44u; NZ(r0);
L_8029154: cyc -= 2; r14 = 0x807C158u;
L_8029156: cyc -= 2; { u32 t = r14 + 848; r14 = 0x8029159u; pc = t & ~1u; goto out; }
L_8029158: cyc -= 2; goto L_8029160;
L_802915A: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_802915C: cyc -= 2; r14 = 0x807C160u;
L_802915E: cyc -= 2; { u32 t = r14 + 1268; r14 = 0x8029161u; pc = t & ~1u; goto out; }
L_8029160: cyc -= 2; CMP(r0, 0x0u);
L_8029162: cyc -= 2; if (!fz) goto L_8029168;
L_8029164: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029166: cyc -= 2; goto L_802916A;
L_8029168: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802916A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802916Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1035(void)
{
    REGS();
    switch (pc) {
    case 0x802916Cu: goto L_802916C;
    case 0x802916Eu: goto L_802916E;
    case 0x8029170u: goto L_8029170;
    case 0x8029172u: goto L_8029172;
    case 0x8029174u: goto L_8029174;
    case 0x8029176u: goto L_8029176;
    case 0x8029178u: goto L_8029178;
    case 0x802917Au: goto L_802917A;
    case 0x802917Cu: goto L_802917C;
    case 0x802917Eu: goto L_802917E;
    case 0x8029180u: goto L_8029180;
    case 0x8029182u: goto L_8029182;
    case 0x8029184u: goto L_8029184;
    case 0x8029186u: goto L_8029186;
    case 0x8029188u: goto L_8029188;
    case 0x802918Au: goto L_802918A;
    case 0x802918Cu: goto L_802918C;
    case 0x802918Eu: goto L_802918E;
    case 0x8029190u: goto L_8029190;
    case 0x8029192u: goto L_8029192;
    case 0x8029194u: goto L_8029194;
    case 0x8029196u: goto L_8029196;
    case 0x8029198u: goto L_8029198;
    case 0x802919Au: goto L_802919A;
    case 0x802919Cu: goto L_802919C;
    case 0x802919Eu: goto L_802919E;
    case 0x80291A0u: goto L_80291A0;
    case 0x80291A2u: goto L_80291A2;
    case 0x80291A4u: goto L_80291A4;
    case 0x80291A6u: goto L_80291A6;
    case 0x80291A8u: goto L_80291A8;
    case 0x80291AAu: goto L_80291AA;
    case 0x80291ACu: goto L_80291AC;
    case 0x80291AEu: goto L_80291AE;
    default: goto bad;
    }
L_802916C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802916E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8029170: cyc -= 2; r1 = rd8(r2 + 0);
L_8029172: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8029174: cyc -= 2; r0 &= r1; NZ(r0);
L_8029176: cyc -= 2; CMP(r0, 0xCu);
L_8029178: cyc -= 2; if (fz) goto L_802919E;
L_802917A: cyc -= 2; r0 = rd8(r2 + 8);
L_802917C: cyc -= 2; CMP(r0, 0x1Cu);
L_802917E: cyc -= 2; if (fz) goto L_8029190;
L_8029180: cyc -= 2; CMP(r0, 0x1Cu);
L_8029182: cyc -= 2; if (!fz && fn == fv) goto L_802918A;
L_8029184: cyc -= 2; CMP(r0, 0x9u);
L_8029186: cyc -= 2; if (fz) goto L_8029198;
L_8029188: cyc -= 2; goto L_80291AC;
L_802918A: cyc -= 2; CMP(r0, 0x44u);
L_802918C: cyc -= 2; if (fz) goto L_8029198;
L_802918E: cyc -= 2; goto L_80291AC;
L_8029190: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_8029192: cyc -= 2; r14 = 0x807C196u;
L_8029194: cyc -= 2; { u32 t = r14 + 1214; r14 = 0x8029197u; pc = t & ~1u; goto out; }
L_8029196: cyc -= 2; goto L_80291A4;
L_8029198: cyc -= 2; r14 = 0x807C19Cu;
L_802919A: cyc -= 2; { u32 t = r14 + 780; r14 = 0x802919Du; pc = t & ~1u; goto out; }
L_802919C: cyc -= 2; goto L_80291A4;
L_802919E: cyc -= 2; r0 = ldr16(r2 + 10);
L_80291A0: cyc -= 2; r14 = 0x807C1A4u;
L_80291A2: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x80291A5u; pc = t & ~1u; goto out; }
L_80291A4: cyc -= 2; CMP(r0, 0x0u);
L_80291A6: cyc -= 2; if (fz) goto L_80291AC;
L_80291A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80291AA: cyc -= 2; goto L_80291AE;
L_80291AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80291AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80291B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1036(void)
{
    REGS();
    switch (pc) {
    case 0x80291B0u: goto L_80291B0;
    case 0x80291B2u: goto L_80291B2;
    case 0x80291B4u: goto L_80291B4;
    case 0x80291B6u: goto L_80291B6;
    case 0x80291B8u: goto L_80291B8;
    case 0x80291BAu: goto L_80291BA;
    case 0x80291BCu: goto L_80291BC;
    case 0x80291BEu: goto L_80291BE;
    case 0x80291C0u: goto L_80291C0;
    case 0x80291C2u: goto L_80291C2;
    case 0x80291C4u: goto L_80291C4;
    case 0x80291C6u: goto L_80291C6;
    case 0x80291C8u: goto L_80291C8;
    case 0x80291CAu: goto L_80291CA;
    case 0x80291CCu: goto L_80291CC;
    case 0x80291CEu: goto L_80291CE;
    default: goto bad;
    }
L_80291B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80291B2: cyc -= 2; r0 = ldr32(r0 + 124);
L_80291B4: cyc -= 2; r0 = rd8(r0 + 8);
L_80291B6: cyc -= 2; CMP(r0, 0x6Cu);
L_80291B8: cyc -= 2; if (fz) goto L_80291C0;
L_80291BA: cyc -= 2; CMP(r0, 0x6Fu);
L_80291BC: cyc -= 2; if (fz) { pc = 0x80291D8u; goto out; }
L_80291BE: cyc -= 2; { pc = 0x80291FCu; goto out; }
L_80291C0: cyc -= 2; r2 = 0x80FCAE4u;
L_80291C2: cyc -= 2; r1 = 0x2002A40u;
L_80291C4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80291C6: cyc -= 2; ADDS(r0, r0, 0xAEu);
L_80291C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80291CA: cyc -= 2; ADDS(r0, r0, r2);
L_80291CC: cyc -= 2; ADDS(r1, r1, 0xACu);
L_80291CE: cyc -= 2; { pc = 0x80291E6u; goto out; }
    pc = 0x80291D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1037(void)
{
    REGS();
    switch (pc) {
    case 0x80291D8u: goto L_80291D8;
    case 0x80291DAu: goto L_80291DA;
    case 0x80291DCu: goto L_80291DC;
    case 0x80291DEu: goto L_80291DE;
    case 0x80291E0u: goto L_80291E0;
    case 0x80291E2u: goto L_80291E2;
    case 0x80291E4u: goto L_80291E4;
    case 0x80291E6u: goto L_80291E6;
    case 0x80291E8u: goto L_80291E8;
    case 0x80291EAu: goto L_80291EA;
    case 0x80291ECu: goto L_80291EC;
    case 0x80291EEu: goto L_80291EE;
    case 0x80291F0u: goto L_80291F0;
    default: goto bad;
    }
L_80291D8: cyc -= 2; r2 = 0x80FCAE8u;
L_80291DA: cyc -= 2; r1 = 0x2002A40u;
L_80291DC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80291DE: cyc -= 2; ADDS(r0, r0, 0xAFu);
L_80291E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80291E2: cyc -= 2; ADDS(r0, r0, r2);
L_80291E4: cyc -= 2; ADDS(r1, r1, 0xADu);
L_80291E6: cyc -= 2; r0 = rd8(r0 + 0);
L_80291E8: cyc -= 2; r1 = rd8(r1 + 0);
L_80291EA: cyc -= 2; CMP(r0, r1);
L_80291EC: cyc -= 2; if (fc && !fz) { pc = 0x80291FCu; goto out; }
L_80291EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80291F0: cyc -= 2; { pc = 0x80291FEu; goto out; }
    pc = 0x80291F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1038(void)
{
    REGS();
    switch (pc) {
    case 0x80291FCu: goto L_80291FC;
    case 0x80291FEu: goto L_80291FE;
    case 0x8029200u: goto L_8029200;
    case 0x8029202u: goto L_8029202;
    case 0x8029204u: goto L_8029204;
    case 0x8029206u: goto L_8029206;
    case 0x8029208u: goto L_8029208;
    case 0x802920Au: goto L_802920A;
    case 0x802920Cu: goto L_802920C;
    case 0x802920Eu: goto L_802920E;
    case 0x8029210u: goto L_8029210;
    case 0x8029212u: goto L_8029212;
    case 0x8029214u: goto L_8029214;
    case 0x8029216u: goto L_8029216;
    case 0x8029218u: goto L_8029218;
    case 0x802921Au: goto L_802921A;
    case 0x802921Cu: goto L_802921C;
    case 0x802921Eu: goto L_802921E;
    case 0x8029220u: goto L_8029220;
    case 0x8029222u: goto L_8029222;
    case 0x8029224u: goto L_8029224;
    case 0x8029226u: goto L_8029226;
    case 0x8029228u: goto L_8029228;
    case 0x802922Au: goto L_802922A;
    case 0x802922Cu: goto L_802922C;
    case 0x802922Eu: goto L_802922E;
    default: goto bad;
    }
L_80291FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80291FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029202: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029204: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8029206: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8029208: cyc -= 2; w8(r4 + 12, r1);
L_802920A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802920C: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802920E: cyc -= 2; w8(r1 + 0, r0);
L_8029210: cyc -= 2; r0 = ldr32(r4 + 124);
L_8029212: cyc -= 2; r0 = rd8(r0 + 8);
L_8029214: cyc -= 2; CMP(r0, 0x6Cu);
L_8029216: cyc -= 2; if (fz) goto L_8029226;
L_8029218: cyc -= 2; CMP(r0, 0x6Cu);
L_802921A: cyc -= 2; if (!fz && fn == fv) goto L_8029226;
L_802921C: cyc -= 2; CMP(r0, 0x1Cu);
L_802921E: cyc -= 2; if (!fz) goto L_8029226;
L_8029220: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_8029222: cyc -= 2; r14 = 0x807C226u;
L_8029224: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8029227u; pc = t & ~1u; goto out; }
L_8029226: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029228: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802922A: cyc -= 2; r14 = 0x802822Eu;
L_802922C: cyc -= 2; { u32 t = r14 + 3718; r14 = 0x802922Fu; pc = t & ~1u; goto out; }
L_802922E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029230u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1039(void)
{
    REGS();
    switch (pc) {
    case 0x8029230u: goto L_8029230;
    case 0x8029232u: goto L_8029232;
    case 0x8029234u: goto L_8029234;
    case 0x8029236u: goto L_8029236;
    case 0x8029238u: goto L_8029238;
    case 0x802923Au: goto L_802923A;
    case 0x802923Cu: goto L_802923C;
    case 0x802923Eu: goto L_802923E;
    case 0x8029240u: goto L_8029240;
    default: goto bad;
    }
L_8029230: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029232: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029234: cyc -= 2; r14 = 0x801E238u;
L_8029236: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x8029239u; pc = t & ~1u; goto out; }
L_8029238: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802923A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802923C: cyc -= 2; r14 = 0x8077240u;
L_802923E: cyc -= 2; { u32 t = r14 + 3952; r14 = 0x8029241u; pc = t & ~1u; goto out; }
L_8029240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1040(void)
{
    REGS();
    switch (pc) {
    case 0x8029244u: goto L_8029244;
    case 0x8029246u: goto L_8029246;
    case 0x8029248u: goto L_8029248;
    case 0x802924Au: goto L_802924A;
    case 0x802924Cu: goto L_802924C;
    case 0x802924Eu: goto L_802924E;
    case 0x8029250u: goto L_8029250;
    case 0x8029252u: goto L_8029252;
    case 0x8029254u: goto L_8029254;
    case 0x8029256u: goto L_8029256;
    case 0x8029258u: goto L_8029258;
    case 0x802925Au: goto L_802925A;
    case 0x802925Cu: goto L_802925C;
    case 0x802925Eu: goto L_802925E;
    case 0x8029260u: goto L_8029260;
    case 0x8029262u: goto L_8029262;
    case 0x8029264u: goto L_8029264;
    case 0x8029266u: goto L_8029266;
    case 0x8029268u: goto L_8029268;
    case 0x802926Au: goto L_802926A;
    case 0x802926Cu: goto L_802926C;
    case 0x802926Eu: goto L_802926E;
    case 0x8029270u: goto L_8029270;
    default: goto bad;
    }
L_8029244: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029246: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8029248: cyc -= 2; r0 = rd8(r2 + 12);
L_802924A: cyc -= 2; CMP(r0, 0x0u);
L_802924C: cyc -= 2; if (!fz) goto L_802926A;
L_802924E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8029250: cyc -= 2; w8(r2 + 12, r0);
L_8029252: cyc -= 2; r1 = rd8(r2 + 24);
L_8029254: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8029256: cyc -= 2; SUBS(r0, 0u, r0);
L_8029258: cyc -= 2; r0 &= r1; NZ(r0);
L_802925A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802925C: cyc -= 2; r0 |= r1; NZ(r0);
L_802925E: cyc -= 2; w8(r2 + 24, r0);
L_8029260: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8029262: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8029264: cyc -= 2; r14 = 0x8004268u;
L_8029266: cyc -= 2; { u32 t = r14 + 144; r14 = 0x8029269u; pc = t & ~1u; goto out; }
L_8029268: cyc -= 2; goto L_8029270;
L_802926A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802926C: cyc -= 2; r14 = 0x8004270u;
L_802926E: cyc -= 2; { u32 t = r14 + 156; r14 = 0x8029271u; pc = t & ~1u; goto out; }
L_8029270: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1041(void)
{
    REGS();
    switch (pc) {
    case 0x8029274u: goto L_8029274;
    case 0x8029276u: goto L_8029276;
    case 0x8029278u: goto L_8029278;
    case 0x802927Au: goto L_802927A;
    case 0x802927Cu: goto L_802927C;
    case 0x802927Eu: goto L_802927E;
    case 0x8029280u: goto L_8029280;
    case 0x8029282u: goto L_8029282;
    case 0x8029284u: goto L_8029284;
    case 0x8029286u: goto L_8029286;
    case 0x8029288u: goto L_8029288;
    case 0x802928Au: goto L_802928A;
    case 0x802928Cu: goto L_802928C;
    case 0x802928Eu: goto L_802928E;
    case 0x8029290u: goto L_8029290;
    case 0x8029292u: goto L_8029292;
    case 0x8029294u: goto L_8029294;
    case 0x8029296u: goto L_8029296;
    case 0x8029298u: goto L_8029298;
    case 0x802929Au: goto L_802929A;
    case 0x802929Cu: goto L_802929C;
    case 0x802929Eu: goto L_802929E;
    case 0x80292A0u: goto L_80292A0;
    case 0x80292A2u: goto L_80292A2;
    case 0x80292A4u: goto L_80292A4;
    case 0x80292A6u: goto L_80292A6;
    case 0x80292A8u: goto L_80292A8;
    case 0x80292AAu: goto L_80292AA;
    case 0x80292ACu: goto L_80292AC;
    case 0x80292AEu: goto L_80292AE;
    case 0x80292B0u: goto L_80292B0;
    case 0x80292B2u: goto L_80292B2;
    case 0x80292B4u: goto L_80292B4;
    case 0x80292B6u: goto L_80292B6;
    case 0x80292B8u: goto L_80292B8;
    case 0x80292BAu: goto L_80292BA;
    case 0x80292BCu: goto L_80292BC;
    case 0x80292BEu: goto L_80292BE;
    case 0x80292C0u: goto L_80292C0;
    case 0x80292C2u: goto L_80292C2;
    case 0x80292C4u: goto L_80292C4;
    default: goto bad;
    }
L_8029274: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8029276: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8029278: cyc -= 2; r0 = rd8(r5 + 11);
L_802927A: cyc -= 2; CMP(r0, 0x0u);
L_802927C: cyc -= 2; if (!fz) { pc = 0x80292CCu; goto out; }
L_802927E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8029280: cyc -= 2; r14 = 0x8004284u;
L_8029282: cyc -= 2; { u32 t = r14 + 508; r14 = 0x8029285u; pc = t & ~1u; goto out; }
L_8029284: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029286: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_8029288: cyc -= 2; CMP(r4, 0x0u);
L_802928A: cyc -= 2; if (fz) goto L_80292A2;
L_802928C: cyc -= 2; r0 = rd8(r5 + 12);
L_802928E: cyc -= 2; CMP(r0, 0x4u);
L_8029290: cyc -= 2; if (!fz) goto L_8029298;
L_8029292: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8029294: cyc -= 2; r14 = 0x8029298u;
L_8029296: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x8029299u; pc = t & ~1u; goto out; }
L_8029298: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802929A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802929C: cyc -= 2; r14 = 0x80012A0u;
L_802929E: cyc -= 2; { u32 t = r14 + 56; r14 = 0x80292A1u; pc = t & ~1u; goto out; }
L_80292A0: cyc -= 2; { pc = 0x80292D2u; goto out; }
L_80292A2: cyc -= 2; r4 = 0x80CC328u;
L_80292A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80292A6: cyc -= 2; r14 = 0x80022AAu;
L_80292A8: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x80292ABu; pc = t & ~1u; goto out; }
L_80292AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80292AC: cyc -= 2; ADDS(r0, r0, r4);
L_80292AE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80292B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80292B2: cyc -= 2; r14 = 0x80002B6u;
L_80292B4: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80292B7u; pc = t & ~1u; goto out; }
L_80292B6: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80292B8: cyc -= 2; SUBS(r3, 0u, r3);
L_80292BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80292BC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80292BE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80292C0: cyc -= 2; r14 = 0x804A2C4u;
L_80292C2: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x80292C5u; pc = t & ~1u; goto out; }
L_80292C4: cyc -= 2; { pc = 0x80292D2u; goto out; }
    pc = 0x80292C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1042(void)
{
    REGS();
    switch (pc) {
    case 0x80292CCu: goto L_80292CC;
    case 0x80292CEu: goto L_80292CE;
    case 0x80292D0u: goto L_80292D0;
    case 0x80292D2u: goto L_80292D2;
    case 0x80292D4u: goto L_80292D4;
    case 0x80292D6u: goto L_80292D6;
    case 0x80292D8u: goto L_80292D8;
    case 0x80292DAu: goto L_80292DA;
    case 0x80292DCu: goto L_80292DC;
    case 0x80292DEu: goto L_80292DE;
    case 0x80292E0u: goto L_80292E0;
    case 0x80292E2u: goto L_80292E2;
    case 0x80292E4u: goto L_80292E4;
    default: goto bad;
    }
L_80292CC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80292CE: cyc -= 2; r14 = 0x80292D2u;
L_80292D0: cyc -= 2; { u32 t = r14 + 222; r14 = 0x80292D3u; pc = t & ~1u; goto out; }
L_80292D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80292D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80292D6: cyc -= 2; r2 = 0x80CC340u;
L_80292D8: cyc -= 2; r1 = rd8(r0 + 12);
L_80292DA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80292DC: cyc -= 2; ADDS(r1, r1, r2);
L_80292DE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80292E0: cyc -= 2; r14 = 0x80002E4u;
L_80292E2: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80292E5u; pc = t & ~1u; goto out; }
L_80292E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80292E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1043(void)
{
    REGS();
    switch (pc) {
    case 0x80292ECu: goto L_80292EC;
    case 0x80292EEu: goto L_80292EE;
    case 0x80292F0u: goto L_80292F0;
    case 0x80292F2u: goto L_80292F2;
    case 0x80292F4u: goto L_80292F4;
    case 0x80292F6u: goto L_80292F6;
    case 0x80292F8u: goto L_80292F8;
    case 0x80292FAu: goto L_80292FA;
    case 0x80292FCu: goto L_80292FC;
    case 0x80292FEu: goto L_80292FE;
    case 0x8029300u: goto L_8029300;
    case 0x8029302u: goto L_8029302;
    case 0x8029304u: goto L_8029304;
    case 0x8029306u: goto L_8029306;
    case 0x8029308u: goto L_8029308;
    case 0x802930Au: goto L_802930A;
    case 0x802930Cu: goto L_802930C;
    case 0x802930Eu: goto L_802930E;
    case 0x8029310u: goto L_8029310;
    case 0x8029312u: goto L_8029312;
    case 0x8029314u: goto L_8029314;
    case 0x8029316u: goto L_8029316;
    case 0x8029318u: goto L_8029318;
    case 0x802931Au: goto L_802931A;
    case 0x802931Cu: goto L_802931C;
    case 0x802931Eu: goto L_802931E;
    case 0x8029320u: goto L_8029320;
    case 0x8029322u: goto L_8029322;
    case 0x8029324u: goto L_8029324;
    case 0x8029326u: goto L_8029326;
    case 0x8029328u: goto L_8029328;
    case 0x802932Au: goto L_802932A;
    case 0x802932Cu: goto L_802932C;
    case 0x802932Eu: goto L_802932E;
    case 0x8029330u: goto L_8029330;
    case 0x8029332u: goto L_8029332;
    case 0x8029334u: goto L_8029334;
    case 0x8029336u: goto L_8029336;
    case 0x8029338u: goto L_8029338;
    case 0x802933Au: goto L_802933A;
    case 0x802933Cu: goto L_802933C;
    case 0x802933Eu: goto L_802933E;
    case 0x8029340u: goto L_8029340;
    case 0x8029342u: goto L_8029342;
    case 0x8029344u: goto L_8029344;
    case 0x8029346u: goto L_8029346;
    case 0x8029348u: goto L_8029348;
    case 0x802934Au: goto L_802934A;
    case 0x802934Cu: goto L_802934C;
    case 0x802934Eu: goto L_802934E;
    case 0x8029350u: goto L_8029350;
    case 0x8029352u: goto L_8029352;
    case 0x8029354u: goto L_8029354;
    case 0x8029356u: goto L_8029356;
    case 0x8029358u: goto L_8029358;
    case 0x802935Au: goto L_802935A;
    case 0x802935Cu: goto L_802935C;
    case 0x802935Eu: goto L_802935E;
    case 0x8029360u: goto L_8029360;
    case 0x8029362u: goto L_8029362;
    default: goto bad;
    }
L_80292EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80292EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80292F0: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80292F2: cyc -= 2; r0 = rd8(r0 + 0);
L_80292F4: cyc -= 2; CMP(r0, 0x8Eu);
L_80292F6: cyc -= 2; if (!fz) goto L_8029300;
L_80292F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80292FA: cyc -= 2; r14 = 0x80292FEu;
L_80292FC: cyc -= 2; { u32 t = r14 + 1094; r14 = 0x80292FFu; pc = t & ~1u; goto out; }
L_80292FE: cyc -= 2; { pc = 0x802937Au; goto out; }
L_8029300: cyc -= 2; r0 = rd8(r4 + 12);
L_8029302: cyc -= 2; CMP(r0, 0x4u);
L_8029304: cyc -= 2; if (!fz) goto L_802930C;
L_8029306: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029308: cyc -= 2; r14 = 0x802930Cu;
L_802930A: cyc -= 2; { u32 t = r14 + 928; r14 = 0x802930Du; pc = t & ~1u; goto out; }
L_802930C: cyc -= 2; r0 = ldr32(r4 + 76);
L_802930E: cyc -= 2; r0 = rd8(r0 + 8);
L_8029310: cyc -= 2; CMP(r0, 0x1u);
L_8029312: cyc -= 2; if (!fz) { pc = 0x8029368u; goto out; }
L_8029314: cyc -= 2; r0 = rd8(r4 + 12);
L_8029316: cyc -= 2; CMP(r0, 0x2u);
L_8029318: cyc -= 2; if (!fz) goto L_802932A;
L_802931A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802931C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802931E: cyc -= 2; r14 = 0x8003322u;
L_8029320: cyc -= 2; { u32 t = r14 + 4054; r14 = 0x8029323u; pc = t & ~1u; goto out; }
L_8029322: cyc -= 2; r0 = ldr32(r4 + 84);
L_8029324: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8029326: cyc -= 2; r14 = 0x800332Au;
L_8029328: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x802932Bu; pc = t & ~1u; goto out; }
L_802932A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802932C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802932E: cyc -= 2; w8(r4 + 12, r0);
L_8029330: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8029332: cyc -= 2; w8(r4 + 14, r0);
L_8029334: cyc -= 2; w8(r4 + 15, r1);
L_8029336: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029338: cyc -= 2; ADDS(r1, r1, 0x83u);
L_802933A: cyc -= 2; r0 = 0x41u; NZ(r0);
L_802933C: cyc -= 2; w8(r1 + 0, r0);
L_802933E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8029340: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_8029342: cyc -= 2; r1 = rd8(r2 + 0);
L_8029344: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8029346: cyc -= 2; r0 &= r1; NZ(r0);
L_8029348: cyc -= 2; w8(r2 + 0, r0);
L_802934A: cyc -= 2; r0 = 0x3001160u;
L_802934C: cyc -= 2; ADDS(r0, r0, 0x29u);
L_802934E: cyc -= 2; r0 = rd8(r0 + 0);
L_8029350: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_8029352: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_8029354: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029356: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8029358: cyc -= 2; w8(r1 + 0, r0);
L_802935A: cyc -= 2; r0 = 0x82u; NZ(r0);
L_802935C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802935E: cyc -= 2; r14 = 0x8004362u;
L_8029360: cyc -= 2; { u32 t = r14 + 446; r14 = 0x8029363u; pc = t & ~1u; goto out; }
L_8029362: cyc -= 2; { pc = 0x802937Au; goto out; }
    pc = 0x8029364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1044(void)
{
    REGS();
    switch (pc) {
    case 0x8029368u: goto L_8029368;
    case 0x802936Au: goto L_802936A;
    case 0x802936Cu: goto L_802936C;
    case 0x802936Eu: goto L_802936E;
    case 0x8029370u: goto L_8029370;
    case 0x8029372u: goto L_8029372;
    case 0x8029374u: goto L_8029374;
    case 0x8029376u: goto L_8029376;
    case 0x8029378u: goto L_8029378;
    case 0x802937Au: goto L_802937A;
    case 0x802937Cu: goto L_802937C;
    case 0x802937Eu: goto L_802937E;
    case 0x8029380u: goto L_8029380;
    case 0x8029382u: goto L_8029382;
    default: goto bad;
    }
L_8029368: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802936A: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802936C: cyc -= 2; r0 = rd8(r0 + 0);
L_802936E: cyc -= 2; CMP(r0, 0x0u);
L_8029370: cyc -= 2; if (fz) goto L_802937A;
L_8029372: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029374: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8029376: cyc -= 2; r14 = 0x804A37Au;
L_8029378: cyc -= 2; { u32 t = r14 + 926; r14 = 0x802937Bu; pc = t & ~1u; goto out; }
L_802937A: cyc -= 2; r1 = 0x80CC328u;
L_802937C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802937E: cyc -= 2; r14 = 0x804A382u;
L_8029380: cyc -= 2; { u32 t = r14 + 970; r14 = 0x8029383u; pc = t & ~1u; goto out; }
L_8029382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1045(void)
{
    REGS();
    switch (pc) {
    case 0x8029388u: goto L_8029388;
    case 0x802938Au: goto L_802938A;
    case 0x802938Cu: goto L_802938C;
    case 0x802938Eu: goto L_802938E;
    case 0x8029390u: goto L_8029390;
    case 0x8029392u: goto L_8029392;
    case 0x8029394u: goto L_8029394;
    case 0x8029396u: goto L_8029396;
    case 0x8029398u: goto L_8029398;
    case 0x802939Au: goto L_802939A;
    case 0x802939Cu: goto L_802939C;
    case 0x802939Eu: goto L_802939E;
    case 0x80293A0u: goto L_80293A0;
    case 0x80293A2u: goto L_80293A2;
    case 0x80293A4u: goto L_80293A4;
    default: goto bad;
    }
L_8029388: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802938A: cyc -= 2; r3 = 0x80CC35Cu;
L_802938C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802938E: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8029390: cyc -= 2; r2 = rd8(r1 + 0);
L_8029392: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8029394: cyc -= 2; ADDS(r1, r1, r2);
L_8029396: cyc -= 2; r2 = rd8(r0 + 10);
L_8029398: cyc -= 2; ADDS(r1, r1, r2);
L_802939A: cyc -= 2; ADDS(r1, r1, r3);
L_802939C: cyc -= 2; r2 = rd8(r1 + 0);
L_802939E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80293A0: cyc -= 2; r14 = 0x804A3A4u;
L_80293A2: cyc -= 2; { u32 t = r14 + 344; r14 = 0x80293A5u; pc = t & ~1u; goto out; }
L_80293A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80293A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1046(void)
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

void rec_1047(void)
{
    REGS();
    switch (pc) {
    case 0x80293B0u: goto L_80293B0;
    case 0x80293B2u: goto L_80293B2;
    case 0x80293B4u: goto L_80293B4;
    case 0x80293B6u: goto L_80293B6;
    case 0x80293B8u: goto L_80293B8;
    case 0x80293BAu: goto L_80293BA;
    case 0x80293BCu: goto L_80293BC;
    case 0x80293BEu: goto L_80293BE;
    case 0x80293C0u: goto L_80293C0;
    case 0x80293C2u: goto L_80293C2;
    case 0x80293C4u: goto L_80293C4;
    case 0x80293C6u: goto L_80293C6;
    case 0x80293C8u: goto L_80293C8;
    case 0x80293CAu: goto L_80293CA;
    case 0x80293CCu: goto L_80293CC;
    case 0x80293CEu: goto L_80293CE;
    case 0x80293D0u: goto L_80293D0;
    case 0x80293D2u: goto L_80293D2;
    case 0x80293D4u: goto L_80293D4;
    case 0x80293D6u: goto L_80293D6;
    case 0x80293D8u: goto L_80293D8;
    default: goto bad;
    }
L_80293B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80293B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80293B4: cyc -= 2; r0 = ldr32(r4 + 80);
L_80293B6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80293B8: cyc -= 2; r14 = 0x806F3BCu;
L_80293BA: cyc -= 2; { u32 t = r14 + 240; r14 = 0x80293BDu; pc = t & ~1u; goto out; }
L_80293BC: cyc -= 2; r0 = ldr16(r4 + 50);
L_80293BE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80293C0: cyc -= 2; w16(r4 + 50, r0);
L_80293C2: cyc -= 2; r0 = ldr16(r4 + 54);
L_80293C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80293C6: cyc -= 2; w16(r4 + 54, r0);
L_80293C8: cyc -= 2; r1 = 0x80CC364u;
L_80293CA: cyc -= 2; r0 = rd8(r4 + 12);
L_80293CC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80293CE: cyc -= 2; ADDS(r0, r0, r1);
L_80293D0: cyc -= 2; r1 = ldr32(r0 + 0);
L_80293D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80293D4: cyc -= 2; r14 = 0x80003D8u;
L_80293D6: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80293D9u; pc = t & ~1u; goto out; }
L_80293D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80293DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1048(void)
{
    REGS();
    switch (pc) {
    case 0x80293E0u: goto L_80293E0;
    case 0x80293E2u: goto L_80293E2;
    case 0x80293E4u: goto L_80293E4;
    case 0x80293E6u: goto L_80293E6;
    case 0x80293E8u: goto L_80293E8;
    case 0x80293EAu: goto L_80293EA;
    case 0x80293ECu: goto L_80293EC;
    case 0x80293EEu: goto L_80293EE;
    case 0x80293F0u: goto L_80293F0;
    case 0x80293F2u: goto L_80293F2;
    case 0x80293F4u: goto L_80293F4;
    case 0x80293F6u: goto L_80293F6;
    case 0x80293F8u: goto L_80293F8;
    case 0x80293FAu: goto L_80293FA;
    case 0x80293FCu: goto L_80293FC;
    case 0x80293FEu: goto L_80293FE;
    case 0x8029400u: goto L_8029400;
    case 0x8029402u: goto L_8029402;
    case 0x8029404u: goto L_8029404;
    case 0x8029406u: goto L_8029406;
    case 0x8029408u: goto L_8029408;
    case 0x802940Au: goto L_802940A;
    case 0x802940Cu: goto L_802940C;
    case 0x802940Eu: goto L_802940E;
    case 0x8029410u: goto L_8029410;
    case 0x8029412u: goto L_8029412;
    case 0x8029414u: goto L_8029414;
    case 0x8029416u: goto L_8029416;
    case 0x8029418u: goto L_8029418;
    case 0x802941Au: goto L_802941A;
    case 0x802941Cu: goto L_802941C;
    case 0x802941Eu: goto L_802941E;
    default: goto bad;
    }
L_80293E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80293E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80293E4: cyc -= 2; r1 = rd8(r4 + 10);
L_80293E6: cyc -= 2; r0 = 0x17u; NZ(r0);
L_80293E8: cyc -= 2; r14 = 0x804A3ECu;
L_80293EA: cyc -= 2; { u32 t = r14 + 912; r14 = 0x80293EDu; pc = t & ~1u; goto out; }
L_80293EC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80293EE: cyc -= 2; CMP(r5, 0x0u);
L_80293F0: cyc -= 2; if (fz) goto L_802941E;
L_80293F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80293F4: cyc -= 2; r14 = 0x804A3F8u;
L_80293F6: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80293F9u; pc = t & ~1u; goto out; }
L_80293F8: cyc -= 2; w32(r5 + 80, r4);
L_80293FA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80293FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80293FE: cyc -= 2; w8(r5 + 11, r0);
L_8029400: cyc -= 2; w32(r4 + 84, r5);
L_8029402: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029404: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8029406: cyc -= 2; w8(r0 + 0, r1);
L_8029408: cyc -= 2; ADDS(r0, r0, 0x3u);
L_802940A: cyc -= 2; w8(r0 + 0, r1);
L_802940C: cyc -= 2; r0 = rd8(r4 + 26);
L_802940E: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_8029410: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_8029412: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029414: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8029416: cyc -= 2; w8(r1 + 0, r0);
L_8029418: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802941A: cyc -= 2; r14 = 0x802941Eu;
L_802941C: cyc -= 2; { u32 t = r14 + 934; r14 = 0x802941Fu; pc = t & ~1u; goto out; }
L_802941E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1049(void)
{
    REGS();
    switch (pc) {
    case 0x8029420u: goto L_8029420;
    case 0x8029422u: goto L_8029422;
    case 0x8029424u: goto L_8029424;
    case 0x8029426u: goto L_8029426;
    case 0x8029428u: goto L_8029428;
    case 0x802942Au: goto L_802942A;
    case 0x802942Cu: goto L_802942C;
    case 0x802942Eu: goto L_802942E;
    case 0x8029430u: goto L_8029430;
    case 0x8029432u: goto L_8029432;
    case 0x8029434u: goto L_8029434;
    case 0x8029436u: goto L_8029436;
    case 0x8029438u: goto L_8029438;
    case 0x802943Au: goto L_802943A;
    case 0x802943Cu: goto L_802943C;
    case 0x802943Eu: goto L_802943E;
    case 0x8029440u: goto L_8029440;
    case 0x8029442u: goto L_8029442;
    case 0x8029444u: goto L_8029444;
    default: goto bad;
    }
L_8029420: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029422: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029424: cyc -= 2; r14 = 0x8029428u;
L_8029426: cyc -= 2; { u32 t = r14 + 628; r14 = 0x8029429u; pc = t & ~1u; goto out; }
L_8029428: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802942A: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802942C: cyc -= 2; r0 = rd8(r0 + 0);
L_802942E: cyc -= 2; CMP(r0, 0x0u);
L_8029430: cyc -= 2; if (fz) goto L_8029444;
L_8029432: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029434: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8029436: cyc -= 2; r14 = 0x804943Au;
L_8029438: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x802943Bu; pc = t & ~1u; goto out; }
L_802943A: cyc -= 2; CMP(r0, 0x0u);
L_802943C: cyc -= 2; if (fz) goto L_8029444;
L_802943E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029440: cyc -= 2; r14 = 0x8029444u;
L_8029442: cyc -= 2; { u32 t = r14 + 768; r14 = 0x8029445u; pc = t & ~1u; goto out; }
L_8029444: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1050(void)
{
    REGS();
    switch (pc) {
    case 0x8029448u: goto L_8029448;
    case 0x802944Au: goto L_802944A;
    case 0x802944Cu: goto L_802944C;
    case 0x802944Eu: goto L_802944E;
    case 0x8029450u: goto L_8029450;
    case 0x8029452u: goto L_8029452;
    case 0x8029454u: goto L_8029454;
    case 0x8029456u: goto L_8029456;
    case 0x8029458u: goto L_8029458;
    case 0x802945Au: goto L_802945A;
    case 0x802945Cu: goto L_802945C;
    case 0x802945Eu: goto L_802945E;
    case 0x8029460u: goto L_8029460;
    case 0x8029462u: goto L_8029462;
    case 0x8029464u: goto L_8029464;
    case 0x8029466u: goto L_8029466;
    case 0x8029468u: goto L_8029468;
    case 0x802946Au: goto L_802946A;
    case 0x802946Cu: goto L_802946C;
    case 0x802946Eu: goto L_802946E;
    case 0x8029470u: goto L_8029470;
    case 0x8029472u: goto L_8029472;
    case 0x8029474u: goto L_8029474;
    case 0x8029476u: goto L_8029476;
    case 0x8029478u: goto L_8029478;
    case 0x802947Au: goto L_802947A;
    case 0x802947Cu: goto L_802947C;
    case 0x802947Eu: goto L_802947E;
    case 0x8029480u: goto L_8029480;
    case 0x8029482u: goto L_8029482;
    case 0x8029484u: goto L_8029484;
    case 0x8029486u: goto L_8029486;
    case 0x8029488u: goto L_8029488;
    case 0x802948Au: goto L_802948A;
    case 0x802948Cu: goto L_802948C;
    default: goto bad;
    }
L_8029448: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802944A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802944C: cyc -= 2; r14 = 0x8029450u;
L_802944E: cyc -= 2; { u32 t = r14 + 588; r14 = 0x8029451u; pc = t & ~1u; goto out; }
L_8029450: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8029452: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_8029454: cyc -= 2; r2 = rd8(r3 + 0);
L_8029456: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8029458: cyc -= 2; r0 &= r2; NZ(r0);
L_802945A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802945C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802945E: cyc -= 2; CMP(r1, 0x0u);
L_8029460: cyc -= 2; if (fz) { pc = 0x8029494u; goto out; }
L_8029462: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8029464: cyc -= 2; w8(r4 + 12, r0);
L_8029466: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8029468: cyc -= 2; w8(r4 + 14, r0);
L_802946A: cyc -= 2; r1 = 0x3001160u;
L_802946C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802946E: cyc -= 2; r14 = 0x8004472u;
L_8029470: cyc -= 2; { u32 t = r14 + 490; r14 = 0x8029473u; pc = t & ~1u; goto out; }
L_8029472: cyc -= 2; w8(r4 + 21, r0);
L_8029474: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029476: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_8029478: cyc -= 2; w8(r4 + 20, r0);
L_802947A: cyc -= 2; r1 = rd8(r4 + 20);
L_802947C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802947E: cyc -= 2; r14 = 0x8003482u;
L_8029480: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x8029483u; pc = t & ~1u; goto out; }
L_8029482: cyc -= 2; r0 = ldr32(r4 + 84);
L_8029484: cyc -= 2; r1 = rd8(r4 + 20);
L_8029486: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8029488: cyc -= 2; r14 = 0x800348Cu;
L_802948A: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x802948Du; pc = t & ~1u; goto out; }
L_802948C: cyc -= 2; { pc = 0x80294A6u; goto out; }
    pc = 0x802948Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1051(void)
{
    REGS();
    switch (pc) {
    case 0x8029494u: goto L_8029494;
    case 0x8029496u: goto L_8029496;
    case 0x8029498u: goto L_8029498;
    case 0x802949Au: goto L_802949A;
    case 0x802949Cu: goto L_802949C;
    case 0x802949Eu: goto L_802949E;
    case 0x80294A0u: goto L_80294A0;
    case 0x80294A2u: goto L_80294A2;
    case 0x80294A4u: goto L_80294A4;
    case 0x80294A6u: goto L_80294A6;
    case 0x80294A8u: goto L_80294A8;
    case 0x80294AAu: goto L_80294AA;
    case 0x80294ACu: goto L_80294AC;
    case 0x80294AEu: goto L_80294AE;
    case 0x80294B0u: goto L_80294B0;
    case 0x80294B2u: goto L_80294B2;
    case 0x80294B4u: goto L_80294B4;
    case 0x80294B6u: goto L_80294B6;
    case 0x80294B8u: goto L_80294B8;
    case 0x80294BAu: goto L_80294BA;
    case 0x80294BCu: goto L_80294BC;
    case 0x80294BEu: goto L_80294BE;
    case 0x80294C0u: goto L_80294C0;
    case 0x80294C2u: goto L_80294C2;
    case 0x80294C4u: goto L_80294C4;
    case 0x80294C6u: goto L_80294C6;
    case 0x80294C8u: goto L_80294C8;
    case 0x80294CAu: goto L_80294CA;
    case 0x80294CCu: goto L_80294CC;
    case 0x80294CEu: goto L_80294CE;
    case 0x80294D0u: goto L_80294D0;
    case 0x80294D2u: goto L_80294D2;
    case 0x80294D4u: goto L_80294D4;
    case 0x80294D6u: goto L_80294D6;
    case 0x80294D8u: goto L_80294D8;
    case 0x80294DAu: goto L_80294DA;
    case 0x80294DCu: goto L_80294DC;
    case 0x80294DEu: goto L_80294DE;
    case 0x80294E0u: goto L_80294E0;
    case 0x80294E2u: goto L_80294E2;
    case 0x80294E4u: goto L_80294E4;
    case 0x80294E6u: goto L_80294E6;
    case 0x80294E8u: goto L_80294E8;
    default: goto bad;
    }
L_8029494: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029496: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8029498: cyc -= 2; CMP(r0, 0x1u);
L_802949A: cyc -= 2; if (!fz) goto L_80294A6;
L_802949C: cyc -= 2; w8(r3 + 0, r1);
L_802949E: cyc -= 2; r0 = rd8(r4 + 16);
L_80294A0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80294A2: cyc -= 2; r0 |= r1; NZ(r0);
L_80294A4: cyc -= 2; w8(r4 + 16, r0);
L_80294A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80294A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80294AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80294AC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80294AE: cyc -= 2; r14 = 0x80494B2u;
L_80294B0: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x80294B3u; pc = t & ~1u; goto out; }
L_80294B2: cyc -= 2; CMP(r0, 0x0u);
L_80294B4: cyc -= 2; if (fz) { pc = 0x80294F0u; goto out; }
L_80294B6: cyc -= 2; r0 = rd8(r4 + 14);
L_80294B8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80294BA: cyc -= 2; w8(r4 + 14, r0);
L_80294BC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80294BE: cyc -= 2; CMP(r0, 0x0u);
L_80294C0: cyc -= 2; if (!fz) goto L_80294DC;
L_80294C2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80294C4: cyc -= 2; w8(r4 + 14, r0);
L_80294C6: cyc -= 2; r1 = 0x3001160u;
L_80294C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80294CA: cyc -= 2; r14 = 0x80044CEu;
L_80294CC: cyc -= 2; { u32 t = r14 + 398; r14 = 0x80294CFu; pc = t & ~1u; goto out; }
L_80294CE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80294D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80294D2: cyc -= 2; r14 = 0x80044D6u;
L_80294D4: cyc -= 2; { u32 t = r14 + 344; r14 = 0x80294D7u; pc = t & ~1u; goto out; }
L_80294D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80294D8: cyc -= 2; r14 = 0x80294DCu;
L_80294DA: cyc -= 2; { u32 t = r14 + 404; r14 = 0x80294DDu; pc = t & ~1u; goto out; }
L_80294DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80294DE: cyc -= 2; r14 = 0x80AE4E2u;
L_80294E0: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80294E3u; pc = t & ~1u; goto out; }
L_80294E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80294E4: cyc -= 2; r14 = 0x80294E8u;
L_80294E6: cyc -= 2; { u32 t = r14 + 436; r14 = 0x80294E9u; pc = t & ~1u; goto out; }
L_80294E8: cyc -= 2; { pc = 0x802950Cu; goto out; }
    pc = 0x80294EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1052(void)
{
    REGS();
    switch (pc) {
    case 0x80294F0u: goto L_80294F0;
    case 0x80294F2u: goto L_80294F2;
    case 0x80294F4u: goto L_80294F4;
    case 0x80294F6u: goto L_80294F6;
    case 0x80294F8u: goto L_80294F8;
    case 0x80294FAu: goto L_80294FA;
    case 0x80294FCu: goto L_80294FC;
    case 0x80294FEu: goto L_80294FE;
    case 0x8029500u: goto L_8029500;
    case 0x8029502u: goto L_8029502;
    case 0x8029504u: goto L_8029504;
    case 0x8029506u: goto L_8029506;
    case 0x8029508u: goto L_8029508;
    case 0x802950Au: goto L_802950A;
    case 0x802950Cu: goto L_802950C;
    default: goto bad;
    }
L_80294F0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80294F2: cyc -= 2; w8(r4 + 12, r0);
L_80294F4: cyc -= 2; r1 = rd8(r4 + 16);
L_80294F6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80294F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80294FA: cyc -= 2; w8(r4 + 16, r0);
L_80294FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80294FE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8029500: cyc -= 2; r14 = 0x8003504u;
L_8029502: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8029505u; pc = t & ~1u; goto out; }
L_8029504: cyc -= 2; r0 = ldr32(r4 + 84);
L_8029506: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8029508: cyc -= 2; r14 = 0x800350Cu;
L_802950A: cyc -= 2; { u32 t = r14 + 3564; r14 = 0x802950Du; pc = t & ~1u; goto out; }
L_802950C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802950Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1053(void)
{
    REGS();
    switch (pc) {
    case 0x8029510u: goto L_8029510;
    case 0x8029512u: goto L_8029512;
    case 0x8029514u: goto L_8029514;
    case 0x8029516u: goto L_8029516;
    case 0x8029518u: goto L_8029518;
    case 0x802951Au: goto L_802951A;
    case 0x802951Cu: goto L_802951C;
    case 0x802951Eu: goto L_802951E;
    case 0x8029520u: goto L_8029520;
    case 0x8029522u: goto L_8029522;
    case 0x8029524u: goto L_8029524;
    case 0x8029526u: goto L_8029526;
    case 0x8029528u: goto L_8029528;
    case 0x802952Au: goto L_802952A;
    case 0x802952Cu: goto L_802952C;
    case 0x802952Eu: goto L_802952E;
    case 0x8029530u: goto L_8029530;
    case 0x8029532u: goto L_8029532;
    case 0x8029534u: goto L_8029534;
    case 0x8029536u: goto L_8029536;
    case 0x8029538u: goto L_8029538;
    case 0x802953Au: goto L_802953A;
    case 0x802953Cu: goto L_802953C;
    case 0x802953Eu: goto L_802953E;
    case 0x8029540u: goto L_8029540;
    case 0x8029542u: goto L_8029542;
    case 0x8029544u: goto L_8029544;
    case 0x8029546u: goto L_8029546;
    case 0x8029548u: goto L_8029548;
    case 0x802954Au: goto L_802954A;
    case 0x802954Cu: goto L_802954C;
    case 0x802954Eu: goto L_802954E;
    case 0x8029550u: goto L_8029550;
    case 0x8029552u: goto L_8029552;
    default: goto bad;
    }
L_8029510: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8029512: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8029514: cyc -= 2; r14 = 0x8029518u;
L_8029516: cyc -= 2; { u32 t = r14 + 388; r14 = 0x8029519u; pc = t & ~1u; goto out; }
L_8029518: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802951A: cyc -= 2; r14 = 0x802951Eu;
L_802951C: cyc -= 2; { u32 t = r14 + 382; r14 = 0x802951Fu; pc = t & ~1u; goto out; }
L_802951E: cyc -= 2; r14 = 0x8078522u;
L_8029520: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8029523u; pc = t & ~1u; goto out; }
L_8029522: cyc -= 2; CMP(r0, 0x0u);
L_8029524: cyc -= 2; if (fz) goto L_802952C;
L_8029526: cyc -= 2; r0 = rd8(r5 + 15);
L_8029528: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802952A: cyc -= 2; w8(r5 + 15, r0);
L_802952C: cyc -= 2; r0 = rd8(r5 + 14);
L_802952E: cyc -= 2; CMP(r0, 0x0u);
L_8029530: cyc -= 2; if (fz) goto L_8029536;
L_8029532: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8029534: cyc -= 2; w8(r5 + 14, r0);
L_8029536: cyc -= 2; r0 = rd8(r5 + 15);
L_8029538: cyc -= 2; CMP(r0, 0x2Du);
L_802953A: cyc -= 2; if (fc && !fz) goto L_8029546;
L_802953C: cyc -= 2; r0 = 0x2002A40u;
L_802953E: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_8029540: cyc -= 2; r0 = ldr16(r0 + 0);
L_8029542: cyc -= 2; CMP(r0, 0x0u);
L_8029544: cyc -= 2; if (!fz) { pc = 0x8029558u; goto out; }
L_8029546: cyc -= 2; r0 = rd8(r5 + 14);
L_8029548: cyc -= 2; CMP(r0, 0x0u);
L_802954A: cyc -= 2; if (!fz) { pc = 0x8029558u; goto out; }
L_802954C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802954E: cyc -= 2; r14 = 0x8029552u;
L_8029550: cyc -= 2; { u32 t = r14 + 346; r14 = 0x8029553u; pc = t & ~1u; goto out; }
L_8029552: cyc -= 2; { pc = 0x80295D2u; goto out; }
    pc = 0x8029554u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1054(void)
{
    REGS();
    switch (pc) {
    case 0x8029558u: goto L_8029558;
    case 0x802955Au: goto L_802955A;
    case 0x802955Cu: goto L_802955C;
    case 0x802955Eu: goto L_802955E;
    case 0x8029560u: goto L_8029560;
    case 0x8029562u: goto L_8029562;
    case 0x8029564u: goto L_8029564;
    case 0x8029566u: goto L_8029566;
    case 0x8029568u: goto L_8029568;
    case 0x802956Au: goto L_802956A;
    case 0x802956Cu: goto L_802956C;
    case 0x802956Eu: goto L_802956E;
    case 0x8029570u: goto L_8029570;
    case 0x8029572u: goto L_8029572;
    case 0x8029574u: goto L_8029574;
    case 0x8029576u: goto L_8029576;
    case 0x8029578u: goto L_8029578;
    case 0x802957Au: goto L_802957A;
    case 0x802957Cu: goto L_802957C;
    case 0x802957Eu: goto L_802957E;
    case 0x8029580u: goto L_8029580;
    case 0x8029582u: goto L_8029582;
    case 0x8029584u: goto L_8029584;
    case 0x8029586u: goto L_8029586;
    case 0x8029588u: goto L_8029588;
    case 0x802958Au: goto L_802958A;
    case 0x802958Cu: goto L_802958C;
    case 0x802958Eu: goto L_802958E;
    case 0x8029590u: goto L_8029590;
    case 0x8029592u: goto L_8029592;
    case 0x8029594u: goto L_8029594;
    case 0x8029596u: goto L_8029596;
    case 0x8029598u: goto L_8029598;
    case 0x802959Au: goto L_802959A;
    case 0x802959Cu: goto L_802959C;
    case 0x802959Eu: goto L_802959E;
    case 0x80295A0u: goto L_80295A0;
    case 0x80295A2u: goto L_80295A2;
    case 0x80295A4u: goto L_80295A4;
    case 0x80295A6u: goto L_80295A6;
    case 0x80295A8u: goto L_80295A8;
    case 0x80295AAu: goto L_80295AA;
    case 0x80295ACu: goto L_80295AC;
    case 0x80295AEu: goto L_80295AE;
    case 0x80295B0u: goto L_80295B0;
    case 0x80295B2u: goto L_80295B2;
    case 0x80295B4u: goto L_80295B4;
    case 0x80295B6u: goto L_80295B6;
    case 0x80295B8u: goto L_80295B8;
    case 0x80295BAu: goto L_80295BA;
    case 0x80295BCu: goto L_80295BC;
    case 0x80295BEu: goto L_80295BE;
    case 0x80295C0u: goto L_80295C0;
    case 0x80295C2u: goto L_80295C2;
    case 0x80295C4u: goto L_80295C4;
    case 0x80295C6u: goto L_80295C6;
    case 0x80295C8u: goto L_80295C8;
    case 0x80295CAu: goto L_80295CA;
    case 0x80295CCu: goto L_80295CC;
    case 0x80295CEu: goto L_80295CE;
    case 0x80295D0u: goto L_80295D0;
    case 0x80295D2u: goto L_80295D2;
    default: goto bad;
    }
L_8029558: cyc -= 2; r14 = 0x807655Cu;
L_802955A: cyc -= 2; { u32 t = r14 + 4092; r14 = 0x802955Du; pc = t & ~1u; goto out; }
L_802955C: cyc -= 2; r2 = 0x3003F80u;
L_802955E: cyc -= 2; r1 = rd8(r2 + 26);
L_8029560: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8029562: cyc -= 2; r0 |= r1; NZ(r0);
L_8029564: cyc -= 2; w8(r2 + 26, r0);
L_8029566: cyc -= 2; r4 = 0x3001160u;
L_8029568: cyc -= 2; r3 = 0x80u; NZ(r3);
L_802956A: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_802956C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802956E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029570: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8029572: cyc -= 2; r14 = 0x806E576u;
L_8029574: cyc -= 2; { u32 t = r14 + 3858; r14 = 0x8029577u; pc = t & ~1u; goto out; }
L_8029576: cyc -= 2; r0 = ldr16(r5 + 18);
L_8029578: cyc -= 2; r1 = rd8(r5 + 30);
L_802957A: cyc -= 2; r14 = 0x806F57Eu;
L_802957C: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x802957Fu; pc = t & ~1u; goto out; }
L_802957E: cyc -= 2; r1 = rd8(r0 + 0);
L_8029580: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8029582: cyc -= 2; ADDS(r2, r2, 0x62u);
L_8029584: cyc -= 2; w8(r2 + 0, r1);
L_8029586: cyc -= 2; r0 = rd8(r0 + 1);
L_8029588: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802958A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802958C: cyc -= 2; ADDS(r1, r1, 0x63u);
L_802958E: cyc -= 2; w8(r1 + 0, r0);
L_8029590: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8029592: cyc -= 2; r1 = rd8(r4 + 0);
L_8029594: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8029596: cyc -= 2; SUBS(r0, 0u, r0);
L_8029598: cyc -= 2; r0 &= r1; NZ(r0);
L_802959A: cyc -= 2; w8(r4 + 0, r0);
L_802959C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802959E: cyc -= 2; ADDS(r1, r1, 0x83u);
L_80295A0: cyc -= 2; r0 = rd8(r1 + 0);
L_80295A2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80295A4: cyc -= 2; w8(r1 + 0, r0);
L_80295A6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80295A8: cyc -= 2; CMP(r0, 0x0u);
L_80295AA: cyc -= 2; if (!fz) goto L_80295D2;
L_80295AC: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80295AE: cyc -= 2; w8(r1 + 0, r0);
L_80295B0: cyc -= 2; r0 = 0x2002A40u;
L_80295B2: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_80295B4: cyc -= 2; r0 = ldr16(r0 + 0);
L_80295B6: cyc -= 2; CMP(r0, 0x0u);
L_80295B8: cyc -= 2; if (fz) goto L_80295D2;
L_80295BA: cyc -= 2; r1 = 0x80CC36Cu;
L_80295BC: cyc -= 2; r0 = rd8(r5 + 10);
L_80295BE: cyc -= 2; ADDS(r0, r0, r1);
L_80295C0: cyc -= 2; r0 = rd8(r0 + 0);
L_80295C2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80295C4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80295C6: cyc -= 2; r14 = 0x80515CAu;
L_80295C8: cyc -= 2; { u32 t = r14 + 3358; r14 = 0x80295CBu; pc = t & ~1u; goto out; }
L_80295CA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80295CC: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80295CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80295D0: cyc -= 2; w8(r1 + 0, r0);
L_80295D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80295D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1055(void)
{
    REGS();
    switch (pc) {
    case 0x80295E4u: goto L_80295E4;
    case 0x80295E6u: goto L_80295E6;
    case 0x80295E8u: goto L_80295E8;
    case 0x80295EAu: goto L_80295EA;
    case 0x80295ECu: goto L_80295EC;
    case 0x80295EEu: goto L_80295EE;
    case 0x80295F0u: goto L_80295F0;
    case 0x80295F2u: goto L_80295F2;
    case 0x80295F4u: goto L_80295F4;
    case 0x80295F6u: goto L_80295F6;
    case 0x80295F8u: goto L_80295F8;
    case 0x80295FAu: goto L_80295FA;
    case 0x80295FCu: goto L_80295FC;
    case 0x80295FEu: goto L_80295FE;
    case 0x8029600u: goto L_8029600;
    case 0x8029602u: goto L_8029602;
    case 0x8029604u: goto L_8029604;
    case 0x8029606u: goto L_8029606;
    case 0x8029608u: goto L_8029608;
    case 0x802960Au: goto L_802960A;
    case 0x802960Cu: goto L_802960C;
    case 0x802960Eu: goto L_802960E;
    case 0x8029610u: goto L_8029610;
    case 0x8029612u: goto L_8029612;
    case 0x8029614u: goto L_8029614;
    case 0x8029616u: goto L_8029616;
    case 0x8029618u: goto L_8029618;
    case 0x802961Au: goto L_802961A;
    case 0x802961Cu: goto L_802961C;
    case 0x802961Eu: goto L_802961E;
    case 0x8029620u: goto L_8029620;
    case 0x8029622u: goto L_8029622;
    case 0x8029624u: goto L_8029624;
    case 0x8029626u: goto L_8029626;
    case 0x8029628u: goto L_8029628;
    case 0x802962Au: goto L_802962A;
    case 0x802962Cu: goto L_802962C;
    case 0x802962Eu: goto L_802962E;
    case 0x8029630u: goto L_8029630;
    case 0x8029632u: goto L_8029632;
    default: goto bad;
    }
L_80295E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80295E6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80295E8: cyc -= 2; r0 = rd8(r1 + 15);
L_80295EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80295EC: cyc -= 2; w8(r1 + 15, r0);
L_80295EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80295F0: cyc -= 2; CMP(r0, 0x0u);
L_80295F2: cyc -= 2; if (!fz) goto L_80295FC;
L_80295F4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80295F6: cyc -= 2; w8(r1 + 12, r0);
L_80295F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80295FA: cyc -= 2; w8(r1 + 14, r0);
L_80295FC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80295FE: cyc -= 2; r14 = 0x8029602u;
L_8029600: cyc -= 2; { u32 t = r14 + 154; r14 = 0x8029603u; pc = t & ~1u; goto out; }
L_8029602: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029604: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029606: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029608: cyc -= 2; r14 = 0x802960Cu;
L_802960A: cyc -= 2; { u32 t = r14 + 144; r14 = 0x802960Du; pc = t & ~1u; goto out; }
L_802960C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802960E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8029610: cyc -= 2; r1 = rd8(r0 + 0);
L_8029612: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8029614: cyc -= 2; r0 &= r1; NZ(r0);
L_8029616: cyc -= 2; CMP(r0, 0x0u);
L_8029618: cyc -= 2; if (fz) goto L_8029632;
L_802961A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802961C: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802961E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029620: cyc -= 2; w8(r1 + 0, r0);
L_8029622: cyc -= 2; r2 = ldr32(r4 + 84);
L_8029624: cyc -= 2; r1 = rd8(r2 + 24);
L_8029626: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8029628: cyc -= 2; r0 &= r1; NZ(r0);
L_802962A: cyc -= 2; w8(r2 + 24, r0);
L_802962C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802962E: cyc -= 2; r14 = 0x8029632u;
L_8029630: cyc -= 2; { u32 t = r14 + 402; r14 = 0x8029633u; pc = t & ~1u; goto out; }
L_8029632: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029634u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1056(void)
{
    REGS();
    switch (pc) {
    case 0x8029634u: goto L_8029634;
    case 0x8029636u: goto L_8029636;
    case 0x8029638u: goto L_8029638;
    case 0x802963Au: goto L_802963A;
    case 0x802963Cu: goto L_802963C;
    case 0x802963Eu: goto L_802963E;
    case 0x8029640u: goto L_8029640;
    case 0x8029642u: goto L_8029642;
    case 0x8029644u: goto L_8029644;
    case 0x8029646u: goto L_8029646;
    case 0x8029648u: goto L_8029648;
    case 0x802964Au: goto L_802964A;
    case 0x802964Cu: goto L_802964C;
    case 0x802964Eu: goto L_802964E;
    case 0x8029650u: goto L_8029650;
    case 0x8029652u: goto L_8029652;
    case 0x8029654u: goto L_8029654;
    default: goto bad;
    }
L_8029634: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8029636: cyc -= 2; w8(r0 + 12, r1);
L_8029638: cyc -= 2; r1 = 0xD1u; NZ(r1);
L_802963A: cyc -= 2; w16(r0 + 18, r1);
L_802963C: cyc -= 2; r2 = 0x80CC36Fu;
L_802963E: cyc -= 2; r1 = rd8(r0 + 10);
L_8029640: cyc -= 2; ADDS(r1, r1, r2);
L_8029642: cyc -= 2; r2 = rd8(r1 + 0);
L_8029644: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8029646: cyc -= 2; r2 &= r1; NZ(r2);
L_8029648: cyc -= 2; r3 = rd8(r0 + 26);
L_802964A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_802964C: cyc -= 2; SUBS(r1, 0u, r1);
L_802964E: cyc -= 2; r1 &= r3; NZ(r1);
L_8029650: cyc -= 2; r1 |= r2; NZ(r1);
L_8029652: cyc -= 2; w8(r0 + 26, r1);
L_8029654: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8029656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1057(void)
{
    REGS();
    switch (pc) {
    case 0x802965Cu: goto L_802965C;
    case 0x802965Eu: goto L_802965E;
    case 0x8029660u: goto L_8029660;
    case 0x8029662u: goto L_8029662;
    case 0x8029664u: goto L_8029664;
    case 0x8029666u: goto L_8029666;
    case 0x8029668u: goto L_8029668;
    case 0x802966Au: goto L_802966A;
    case 0x802966Cu: goto L_802966C;
    case 0x802966Eu: goto L_802966E;
    case 0x8029670u: goto L_8029670;
    case 0x8029672u: goto L_8029672;
    case 0x8029674u: goto L_8029674;
    case 0x8029676u: goto L_8029676;
    case 0x8029678u: goto L_8029678;
    case 0x802967Au: goto L_802967A;
    case 0x802967Cu: goto L_802967C;
    case 0x802967Eu: goto L_802967E;
    case 0x8029680u: goto L_8029680;
    case 0x8029682u: goto L_8029682;
    case 0x8029684u: goto L_8029684;
    case 0x8029686u: goto L_8029686;
    case 0x8029688u: goto L_8029688;
    case 0x802968Au: goto L_802968A;
    case 0x802968Cu: goto L_802968C;
    case 0x802968Eu: goto L_802968E;
    case 0x8029690u: goto L_8029690;
    case 0x8029692u: goto L_8029692;
    case 0x8029694u: goto L_8029694;
    case 0x8029696u: goto L_8029696;
    case 0x8029698u: goto L_8029698;
    default: goto bad;
    }
L_802965C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802965E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8029660: cyc -= 2; r0 = ldr32(r1 + 80);
L_8029662: cyc -= 2; r0 = ldr32(r0 + 4);
L_8029664: cyc -= 2; CMP(r0, 0x0u);
L_8029666: cyc -= 2; if (!fz) goto L_802966E;
L_8029668: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802966A: cyc -= 2; r14 = 0x805D66Eu;
L_802966C: cyc -= 2; { u32 t = r14 + 3030; r14 = 0x802966Fu; pc = t & ~1u; goto out; }
L_802966E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029670: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8029672: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8029674: cyc -= 2; r1 = rd8(r5 + 21);
L_8029676: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8029678: cyc -= 2; r0 &= r1; NZ(r0);
L_802967A: cyc -= 2; CMP(r0, 0x0u);
L_802967C: cyc -= 2; if (fz) goto L_8029698;
L_802967E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_8029680: cyc -= 2; r0 = rd8(r5 + 20);
L_8029682: cyc -= 2; CMP(r4, r0);
L_8029684: cyc -= 2; if (fz) goto L_8029698;
L_8029686: cyc -= 2; w8(r5 + 20, r4);
L_8029688: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802968A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802968C: cyc -= 2; r14 = 0x8003690u;
L_802968E: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8029691u; pc = t & ~1u; goto out; }
L_8029690: cyc -= 2; r0 = ldr32(r5 + 84);
L_8029692: cyc -= 2; ADDS(r1, r4, 0x4u);
L_8029694: cyc -= 2; r14 = 0x8003698u;
L_8029696: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8029699u; pc = t & ~1u; goto out; }
L_8029698: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802969Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1058(void)
{
    REGS();
    switch (pc) {
    case 0x802969Cu: goto L_802969C;
    case 0x802969Eu: goto L_802969E;
    case 0x80296A0u: goto L_80296A0;
    case 0x80296A2u: goto L_80296A2;
    case 0x80296A4u: goto L_80296A4;
    case 0x80296A6u: goto L_80296A6;
    case 0x80296A8u: goto L_80296A8;
    case 0x80296AAu: goto L_80296AA;
    case 0x80296ACu: goto L_80296AC;
    case 0x80296AEu: goto L_80296AE;
    case 0x80296B0u: goto L_80296B0;
    case 0x80296B2u: goto L_80296B2;
    case 0x80296B4u: goto L_80296B4;
    case 0x80296B6u: goto L_80296B6;
    case 0x80296B8u: goto L_80296B8;
    case 0x80296BAu: goto L_80296BA;
    case 0x80296BCu: goto L_80296BC;
    case 0x80296BEu: goto L_80296BE;
    case 0x80296C0u: goto L_80296C0;
    case 0x80296C2u: goto L_80296C2;
    case 0x80296C4u: goto L_80296C4;
    case 0x80296C6u: goto L_80296C6;
    case 0x80296C8u: goto L_80296C8;
    case 0x80296CAu: goto L_80296CA;
    case 0x80296CCu: goto L_80296CC;
    case 0x80296CEu: goto L_80296CE;
    case 0x80296D0u: goto L_80296D0;
    case 0x80296D2u: goto L_80296D2;
    case 0x80296D4u: goto L_80296D4;
    case 0x80296D6u: goto L_80296D6;
    case 0x80296D8u: goto L_80296D8;
    case 0x80296DAu: goto L_80296DA;
    case 0x80296DCu: goto L_80296DC;
    case 0x80296DEu: goto L_80296DE;
    case 0x80296E0u: goto L_80296E0;
    case 0x80296E2u: goto L_80296E2;
    case 0x80296E4u: goto L_80296E4;
    case 0x80296E6u: goto L_80296E6;
    case 0x80296E8u: goto L_80296E8;
    case 0x80296EAu: goto L_80296EA;
    case 0x80296ECu: goto L_80296EC;
    case 0x80296EEu: goto L_80296EE;
    case 0x80296F0u: goto L_80296F0;
    case 0x80296F2u: goto L_80296F2;
    case 0x80296F4u: goto L_80296F4;
    case 0x80296F6u: goto L_80296F6;
    case 0x80296F8u: goto L_80296F8;
    case 0x80296FAu: goto L_80296FA;
    case 0x80296FCu: goto L_80296FC;
    case 0x80296FEu: goto L_80296FE;
    case 0x8029700u: goto L_8029700;
    case 0x8029702u: goto L_8029702;
    case 0x8029704u: goto L_8029704;
    case 0x8029706u: goto L_8029706;
    case 0x8029708u: goto L_8029708;
    case 0x802970Au: goto L_802970A;
    case 0x802970Cu: goto L_802970C;
    case 0x802970Eu: goto L_802970E;
    case 0x8029710u: goto L_8029710;
    case 0x8029712u: goto L_8029712;
    case 0x8029714u: goto L_8029714;
    case 0x8029716u: goto L_8029716;
    case 0x8029718u: goto L_8029718;
    case 0x802971Au: goto L_802971A;
    case 0x802971Cu: goto L_802971C;
    case 0x802971Eu: goto L_802971E;
    case 0x8029720u: goto L_8029720;
    case 0x8029722u: goto L_8029722;
    case 0x8029724u: goto L_8029724;
    case 0x8029726u: goto L_8029726;
    case 0x8029728u: goto L_8029728;
    case 0x802972Au: goto L_802972A;
    case 0x802972Cu: goto L_802972C;
    case 0x802972Eu: goto L_802972E;
    case 0x8029730u: goto L_8029730;
    case 0x8029732u: goto L_8029732;
    case 0x8029734u: goto L_8029734;
    case 0x8029736u: goto L_8029736;
    default: goto bad;
    }
L_802969C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802969E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80296A0: cyc -= 2; r14 = 0x80036A4u;
L_80296A2: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x80296A5u; pc = t & ~1u; goto out; }
L_80296A4: cyc -= 2; r0 = ldr32(r4 + 84);
L_80296A6: cyc -= 2; r14 = 0x80036AAu;
L_80296A8: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x80296ABu; pc = t & ~1u; goto out; }
L_80296AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80296AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80296AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80296B0: cyc -= 2; r2 = 0x3003F80u;
L_80296B2: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80296B4: cyc -= 2; w8(r2 + 2, r0);
L_80296B6: cyc -= 2; r0 = ldr32(r2 + 48);
L_80296B8: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80296BA: cyc -= 2; SUBS(r1, 0u, r1);
L_80296BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80296BE: cyc -= 2; w32(r2 + 48, r0);
L_80296C0: cyc -= 2; r0 = 0x3001160u;
L_80296C2: cyc -= 2; r12 = r0;
L_80296C4: cyc -= 2; r0 = rd8(r0 + 16);
L_80296C6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80296C8: cyc -= 2; r0 |= r1; NZ(r0);
L_80296CA: cyc -= 2; r1 = r12;
L_80296CC: cyc -= 2; w8(r1 + 16, r0);
L_80296CE: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80296D0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80296D2: cyc -= 2; w32(r1 + 32, r0);
L_80296D4: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80296D6: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_80296D8: cyc -= 2; w8(r1 + 0, r0);
L_80296DA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80296DC: cyc -= 2; r0 = 0xFFFEu;
L_80296DE: cyc -= 2; r1 = r12;
L_80296E0: cyc -= 2; w16(r1 + 54, r0);
L_80296E2: cyc -= 2; r0 = rd8(r1 + 20);
L_80296E4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80296E6: cyc -= 2; w8(r1 + 21, r0);
L_80296E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80296EA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80296EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80296EE: cyc -= 2; r5 = r12;
L_80296F0: cyc -= 2; ADDS(r5, r5, 0x29u);
L_80296F2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80296F4: cyc -= 2; r1 &= r0; NZ(r1);
L_80296F6: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80296F8: cyc -= 2; r2 = rd8(r5 + 0);
L_80296FA: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80296FC: cyc -= 2; SUBS(r0, 0u, r0);
L_80296FE: cyc -= 2; r0 &= r2; NZ(r0);
L_8029700: cyc -= 2; r0 |= r1; NZ(r0);
L_8029702: cyc -= 2; w8(r5 + 0, r0);
L_8029704: cyc -= 2; r0 = r12;
L_8029706: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8029708: cyc -= 2; w8(r0 + 0, r3);
L_802970A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_802970C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802970E: cyc -= 2; r1 = r12;
L_8029710: cyc -= 2; w16(r1 + 36, r0);
L_8029712: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8029714: cyc -= 2; w8(r4 + 12, r0);
L_8029716: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8029718: cyc -= 2; w8(r4 + 15, r0);
L_802971A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802971C: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_802971E: cyc -= 2; r1 = rd8(r2 + 0);
L_8029720: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8029722: cyc -= 2; r0 |= r1; NZ(r0);
L_8029724: cyc -= 2; w8(r2 + 0, r0);
L_8029726: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029728: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_802972A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802972C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_802972E: cyc -= 2; CMP(r0, 0x0u);
L_8029730: cyc -= 2; if (!fz) goto L_8029736;
L_8029732: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8029734: cyc -= 2; w8(r1 + 0, r0);
L_8029736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1059(void)
{
    REGS();
    switch (pc) {
    case 0x8029744u: goto L_8029744;
    case 0x8029746u: goto L_8029746;
    case 0x8029748u: goto L_8029748;
    case 0x802974Au: goto L_802974A;
    case 0x802974Cu: goto L_802974C;
    case 0x802974Eu: goto L_802974E;
    case 0x8029750u: goto L_8029750;
    case 0x8029752u: goto L_8029752;
    case 0x8029754u: goto L_8029754;
    case 0x8029756u: goto L_8029756;
    case 0x8029758u: goto L_8029758;
    case 0x802975Au: goto L_802975A;
    case 0x802975Cu: goto L_802975C;
    case 0x802975Eu: goto L_802975E;
    case 0x8029760u: goto L_8029760;
    case 0x8029762u: goto L_8029762;
    case 0x8029764u: goto L_8029764;
    case 0x8029766u: goto L_8029766;
    case 0x8029768u: goto L_8029768;
    case 0x802976Au: goto L_802976A;
    case 0x802976Cu: goto L_802976C;
    case 0x802976Eu: goto L_802976E;
    case 0x8029770u: goto L_8029770;
    case 0x8029772u: goto L_8029772;
    case 0x8029774u: goto L_8029774;
    case 0x8029776u: goto L_8029776;
    case 0x8029778u: goto L_8029778;
    case 0x802977Au: goto L_802977A;
    case 0x802977Cu: goto L_802977C;
    case 0x802977Eu: goto L_802977E;
    case 0x8029780u: goto L_8029780;
    case 0x8029782u: goto L_8029782;
    case 0x8029784u: goto L_8029784;
    case 0x8029786u: goto L_8029786;
    case 0x8029788u: goto L_8029788;
    case 0x802978Au: goto L_802978A;
    case 0x802978Cu: goto L_802978C;
    case 0x802978Eu: goto L_802978E;
    case 0x8029790u: goto L_8029790;
    case 0x8029792u: goto L_8029792;
    case 0x8029794u: goto L_8029794;
    case 0x8029796u: goto L_8029796;
    case 0x8029798u: goto L_8029798;
    case 0x802979Au: goto L_802979A;
    case 0x802979Cu: goto L_802979C;
    case 0x802979Eu: goto L_802979E;
    case 0x80297A0u: goto L_80297A0;
    case 0x80297A2u: goto L_80297A2;
    case 0x80297A4u: goto L_80297A4;
    case 0x80297A6u: goto L_80297A6;
    case 0x80297A8u: goto L_80297A8;
    case 0x80297AAu: goto L_80297AA;
    case 0x80297ACu: goto L_80297AC;
    case 0x80297AEu: goto L_80297AE;
    case 0x80297B0u: goto L_80297B0;
    case 0x80297B2u: goto L_80297B2;
    case 0x80297B4u: goto L_80297B4;
    case 0x80297B6u: goto L_80297B6;
    case 0x80297B8u: goto L_80297B8;
    case 0x80297BAu: goto L_80297BA;
    case 0x80297BCu: goto L_80297BC;
    default: goto bad;
    }
L_8029744: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029746: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029748: cyc -= 2; r1 = 0x73u; NZ(r1);
L_802974A: cyc -= 2; r14 = 0x80AC74Eu;
L_802974C: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x802974Fu; pc = t & ~1u; goto out; }
L_802974E: cyc -= 2; CMP(r0, 0x0u);
L_8029750: cyc -= 2; if (fz) goto L_80297BC;
L_8029752: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8029754: cyc -= 2; w8(r4 + 12, r0);
L_8029756: cyc -= 2; r1 = rd8(r4 + 16);
L_8029758: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802975A: cyc -= 2; r0 &= r1; NZ(r0);
L_802975C: cyc -= 2; w8(r4 + 16, r0);
L_802975E: cyc -= 2; r0 = 0xD1u; NZ(r0);
L_8029760: cyc -= 2; w16(r4 + 18, r0);
L_8029762: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8029764: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8029766: cyc -= 2; r1 = rd8(r2 + 0);
L_8029768: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802976A: cyc -= 2; SUBS(r0, 0u, r0);
L_802976C: cyc -= 2; r0 &= r1; NZ(r0);
L_802976E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8029770: cyc -= 2; r0 |= r1; NZ(r0);
L_8029772: cyc -= 2; w8(r2 + 0, r0);
L_8029774: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029776: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8029778: cyc -= 2; r1 = rd8(r0 + 0);
L_802977A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802977C: cyc -= 2; r1 &= r0; NZ(r1);
L_802977E: cyc -= 2; r2 = rd8(r4 + 26);
L_8029780: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8029782: cyc -= 2; SUBS(r0, 0u, r0);
L_8029784: cyc -= 2; r0 &= r2; NZ(r0);
L_8029786: cyc -= 2; r0 |= r1; NZ(r0);
L_8029788: cyc -= 2; w8(r4 + 26, r0);
L_802978A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802978C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802978E: cyc -= 2; r0 = 0x8Du; NZ(r0);
L_8029790: cyc -= 2; w8(r1 + 0, r0);
L_8029792: cyc -= 2; r0 = 0x80FC7A4u;
L_8029794: cyc -= 2; w32(r4 + 72, r0);
L_8029796: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029798: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802979A: cyc -= 2; r14 = 0x800379Eu;
L_802979C: cyc -= 2; { u32 t = r14 + 2906; r14 = 0x802979Fu; pc = t & ~1u; goto out; }
L_802979E: cyc -= 2; r2 = ldr32(r4 + 84);
L_80297A0: cyc -= 2; r1 = rd8(r2 + 24);
L_80297A2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80297A4: cyc -= 2; SUBS(r0, 0u, r0);
L_80297A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80297A8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80297AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80297AC: cyc -= 2; w8(r2 + 24, r0);
L_80297AE: cyc -= 2; r0 = ldr32(r4 + 84);
L_80297B0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80297B2: cyc -= 2; r14 = 0x80037B6u;
L_80297B4: cyc -= 2; { u32 t = r14 + 2882; r14 = 0x80297B7u; pc = t & ~1u; goto out; }
L_80297B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80297B8: cyc -= 2; r14 = 0x80A17BCu;
L_80297BA: cyc -= 2; { u32 t = r14 + 2588; r14 = 0x80297BDu; pc = t & ~1u; goto out; }
L_80297BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80297BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1060(void)
{
    REGS();
    switch (pc) {
    case 0x80297C4u: goto L_80297C4;
    case 0x80297C6u: goto L_80297C6;
    case 0x80297C8u: goto L_80297C8;
    case 0x80297CAu: goto L_80297CA;
    case 0x80297CCu: goto L_80297CC;
    case 0x80297CEu: goto L_80297CE;
    case 0x80297D0u: goto L_80297D0;
    case 0x80297D2u: goto L_80297D2;
    case 0x80297D4u: goto L_80297D4;
    case 0x80297D6u: goto L_80297D6;
    case 0x80297D8u: goto L_80297D8;
    case 0x80297DAu: goto L_80297DA;
    case 0x80297DCu: goto L_80297DC;
    case 0x80297DEu: goto L_80297DE;
    case 0x80297E0u: goto L_80297E0;
    case 0x80297E2u: goto L_80297E2;
    case 0x80297E4u: goto L_80297E4;
    case 0x80297E6u: goto L_80297E6;
    case 0x80297E8u: goto L_80297E8;
    case 0x80297EAu: goto L_80297EA;
    case 0x80297ECu: goto L_80297EC;
    case 0x80297EEu: goto L_80297EE;
    case 0x80297F0u: goto L_80297F0;
    case 0x80297F2u: goto L_80297F2;
    case 0x80297F4u: goto L_80297F4;
    case 0x80297F6u: goto L_80297F6;
    case 0x80297F8u: goto L_80297F8;
    case 0x80297FAu: goto L_80297FA;
    case 0x80297FCu: goto L_80297FC;
    case 0x80297FEu: goto L_80297FE;
    case 0x8029800u: goto L_8029800;
    case 0x8029802u: goto L_8029802;
    case 0x8029804u: goto L_8029804;
    case 0x8029806u: goto L_8029806;
    case 0x8029808u: goto L_8029808;
    case 0x802980Au: goto L_802980A;
    case 0x802980Cu: goto L_802980C;
    case 0x802980Eu: goto L_802980E;
    case 0x8029810u: goto L_8029810;
    case 0x8029812u: goto L_8029812;
    case 0x8029814u: goto L_8029814;
    case 0x8029816u: goto L_8029816;
    case 0x8029818u: goto L_8029818;
    case 0x802981Au: goto L_802981A;
    case 0x802981Cu: goto L_802981C;
    case 0x802981Eu: goto L_802981E;
    case 0x8029820u: goto L_8029820;
    case 0x8029822u: goto L_8029822;
    default: goto bad;
    }
L_80297C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80297C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80297C8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80297CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80297CC: cyc -= 2; w8(r4 + 12, r0);
L_80297CE: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80297D0: cyc -= 2; w8(r4 + 14, r0);
L_80297D2: cyc -= 2; r1 = rd8(r4 + 16);
L_80297D4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80297D6: cyc -= 2; r0 |= r1; NZ(r0);
L_80297D8: cyc -= 2; w8(r4 + 16, r0);
L_80297DA: cyc -= 2; r1 = rd8(r4 + 24);
L_80297DC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80297DE: cyc -= 2; SUBS(r0, 0u, r0);
L_80297E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80297E2: cyc -= 2; r0 |= r2; NZ(r0);
L_80297E4: cyc -= 2; w8(r4 + 24, r0);
L_80297E6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80297E8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80297EA: cyc -= 2; r0 = 0x8Eu; NZ(r0);
L_80297EC: cyc -= 2; w8(r1 + 0, r0);
L_80297EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80297F0: cyc -= 2; r14 = 0x80AC7F4u;
L_80297F2: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x80297F5u; pc = t & ~1u; goto out; }
L_80297F4: cyc -= 2; r0 = 0xA1u; NZ(r0);
L_80297F6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80297F8: cyc -= 2; w16(r4 + 18, r0);
L_80297FA: cyc -= 2; r1 = 0x80CC36Fu;
L_80297FC: cyc -= 2; r0 = rd8(r4 + 10);
L_80297FE: cyc -= 2; ADDS(r0, r0, r1);
L_8029800: cyc -= 2; r1 = rd8(r0 + 0);
L_8029802: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8029804: cyc -= 2; r1 &= r0; NZ(r1);
L_8029806: cyc -= 2; r2 = rd8(r4 + 26);
L_8029808: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802980A: cyc -= 2; SUBS(r0, 0u, r0);
L_802980C: cyc -= 2; r0 &= r2; NZ(r0);
L_802980E: cyc -= 2; r0 |= r1; NZ(r0);
L_8029810: cyc -= 2; w8(r4 + 26, r0);
L_8029812: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029814: cyc -= 2; ADDS(r1, r1, 0x60u);
L_8029816: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8029818: cyc -= 2; w16(r1 + 0, r0);
L_802981A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802981C: cyc -= 2; r1 = 0x54u; NZ(r1);
L_802981E: cyc -= 2; r14 = 0x8003822u;
L_8029820: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x8029823u; pc = t & ~1u; goto out; }
L_8029822: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1061(void)
{
    REGS();
    switch (pc) {
    case 0x8029828u: goto L_8029828;
    case 0x802982Au: goto L_802982A;
    case 0x802982Cu: goto L_802982C;
    case 0x802982Eu: goto L_802982E;
    case 0x8029830u: goto L_8029830;
    case 0x8029832u: goto L_8029832;
    case 0x8029834u: goto L_8029834;
    case 0x8029836u: goto L_8029836;
    case 0x8029838u: goto L_8029838;
    default: goto bad;
    }
L_8029828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802982A: cyc -= 2; r2 = 0x80CC46Cu;
L_802982C: cyc -= 2; r1 = rd8(r0 + 10);
L_802982E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8029830: cyc -= 2; ADDS(r1, r1, r2);
L_8029832: cyc -= 2; r1 = ldr32(r1 + 0);
L_8029834: cyc -= 2; r14 = 0x8000838u;
L_8029836: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8029839u; pc = t & ~1u; goto out; }
L_8029838: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802983Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1062(void)
{
    REGS();
    switch (pc) {
    case 0x8029840u: goto L_8029840;
    case 0x8029842u: goto L_8029842;
    case 0x8029844u: goto L_8029844;
    case 0x8029846u: goto L_8029846;
    case 0x8029848u: goto L_8029848;
    case 0x802984Au: goto L_802984A;
    case 0x802984Cu: goto L_802984C;
    case 0x802984Eu: goto L_802984E;
    case 0x8029850u: goto L_8029850;
    case 0x8029852u: goto L_8029852;
    case 0x8029854u: goto L_8029854;
    case 0x8029856u: goto L_8029856;
    default: goto bad;
    }
L_8029840: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8029842: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8029844: cyc -= 2; r4 = 0x80CC488u;
L_8029846: cyc -= 2; r14 = 0x800184Au;
L_8029848: cyc -= 2; { u32 t = r14 + 4090; r14 = 0x802984Bu; pc = t & ~1u; goto out; }
L_802984A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802984C: cyc -= 2; ADDS(r0, r0, r4);
L_802984E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8029850: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8029852: cyc -= 2; r14 = 0x8000856u;
L_8029854: cyc -= 2; { u32 t = r14 + 1766; r14 = 0x8029857u; pc = t & ~1u; goto out; }
L_8029856: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029858u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1063(void)
{
    REGS();
    switch (pc) {
    case 0x802985Cu: goto L_802985C;
    case 0x802985Eu: goto L_802985E;
    case 0x8029860u: goto L_8029860;
    case 0x8029862u: goto L_8029862;
    case 0x8029864u: goto L_8029864;
    case 0x8029866u: goto L_8029866;
    case 0x8029868u: goto L_8029868;
    case 0x802986Au: goto L_802986A;
    case 0x802986Cu: goto L_802986C;
    default: goto bad;
    }
L_802985C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802985E: cyc -= 2; r2 = 0x80CC4A0u;
L_8029860: cyc -= 2; r1 = rd8(r0 + 12);
L_8029862: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8029864: cyc -= 2; ADDS(r1, r1, r2);
L_8029866: cyc -= 2; r1 = ldr32(r1 + 0);
L_8029868: cyc -= 2; r14 = 0x800086Cu;
L_802986A: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x802986Du; pc = t & ~1u; goto out; }
L_802986C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802986Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1064(void)
{
    REGS();
    switch (pc) {
    case 0x8029874u: goto L_8029874;
    case 0x8029876u: goto L_8029876;
    case 0x8029878u: goto L_8029878;
    case 0x802987Au: goto L_802987A;
    case 0x802987Cu: goto L_802987C;
    case 0x802987Eu: goto L_802987E;
    case 0x8029880u: goto L_8029880;
    case 0x8029882u: goto L_8029882;
    case 0x8029884u: goto L_8029884;
    case 0x8029886u: goto L_8029886;
    case 0x8029888u: goto L_8029888;
    case 0x802988Au: goto L_802988A;
    case 0x802988Cu: goto L_802988C;
    case 0x802988Eu: goto L_802988E;
    case 0x8029890u: goto L_8029890;
    case 0x8029892u: goto L_8029892;
    case 0x8029894u: goto L_8029894;
    default: goto bad;
    }
L_8029874: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8029876: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8029878: cyc -= 2; r0 = rd8(r5 + 12);
L_802987A: cyc -= 2; CMP(r0, 0x1u);
L_802987C: cyc -= 2; if (!fz) { pc = 0x8029940u; goto out; }
L_802987E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8029880: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8029882: cyc -= 2; r0 = rd8(r0 + 0);
L_8029884: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8029886: cyc -= 2; r1 &= r0; NZ(r1);
L_8029888: cyc -= 2; CMP(r1, 0x1Eu);
L_802988A: cyc -= 2; if (fc && !fz) { pc = 0x8029918u; goto out; }
L_802988C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802988E: cyc -= 2; r1 = 0x802989Cu;
L_8029890: cyc -= 2; ADDS(r0, r0, r1);
L_8029892: cyc -= 2; r0 = ldr32(r0 + 0);
L_8029894: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8029896u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1065(void)
{
    REGS();
    switch (pc) {
    case 0x8029918u: goto L_8029918;
    case 0x802991Au: goto L_802991A;
    case 0x802991Cu: goto L_802991C;
    case 0x802991Eu: goto L_802991E;
    case 0x8029920u: goto L_8029920;
    case 0x8029922u: goto L_8029922;
    case 0x8029924u: goto L_8029924;
    case 0x8029926u: goto L_8029926;
    case 0x8029928u: goto L_8029928;
    case 0x802992Au: goto L_802992A;
    case 0x802992Cu: goto L_802992C;
    case 0x802992Eu: goto L_802992E;
    case 0x8029930u: goto L_8029930;
    case 0x8029932u: goto L_8029932;
    case 0x8029934u: goto L_8029934;
    case 0x8029936u: goto L_8029936;
    case 0x8029938u: goto L_8029938;
    case 0x802993Au: goto L_802993A;
    case 0x802993Cu: goto L_802993C;
    case 0x802993Eu: goto L_802993E;
    case 0x8029940u: goto L_8029940;
    case 0x8029942u: goto L_8029942;
    case 0x8029944u: goto L_8029944;
    case 0x8029946u: goto L_8029946;
    case 0x8029948u: goto L_8029948;
    default: goto bad;
    }
L_8029918: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802991A: cyc -= 2; r4 = 0x2u; NZ(r4);
L_802991C: cyc -= 2; w8(r5 + 12, r4);
L_802991E: cyc -= 2; w8(r5 + 14, r1);
L_8029920: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8029922: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_8029924: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_8029926: cyc -= 2; w8(r2 + 0, r0);
L_8029928: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802992A: cyc -= 2; ADDS(r0, r0, 0x77u);
L_802992C: cyc -= 2; w8(r0 + 0, r1);
L_802992E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8029930: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8029932: cyc -= 2; r14 = 0x801C936u;
L_8029934: cyc -= 2; { u32 t = r14 + 2486; r14 = 0x8029937u; pc = t & ~1u; goto out; }
L_8029936: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8029938: cyc -= 2; r14 = 0x800393Cu;
L_802993A: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x802993Du; pc = t & ~1u; goto out; }
L_802993C: cyc -= 2; r0 = ldr32(r5 + 84);
L_802993E: cyc -= 2; w8(r0 + 12, r4);
L_8029940: cyc -= 2; r1 = 0x80CC488u;
L_8029942: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8029944: cyc -= 2; r14 = 0x8049948u;
L_8029946: cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8029949u; pc = t & ~1u; goto out; }
L_8029948: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802994Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1066(void)
{
    REGS();
    switch (pc) {
    case 0x8029950u: goto L_8029950;
    case 0x8029952u: goto L_8029952;
    case 0x8029954u: goto L_8029954;
    case 0x8029956u: goto L_8029956;
    case 0x8029958u: goto L_8029958;
    case 0x802995Au: goto L_802995A;
    case 0x802995Cu: goto L_802995C;
    case 0x802995Eu: goto L_802995E;
    case 0x8029960u: goto L_8029960;
    case 0x8029962u: goto L_8029962;
    case 0x8029964u: goto L_8029964;
    case 0x8029966u: goto L_8029966;
    case 0x8029968u: goto L_8029968;
    default: goto bad;
    }
L_8029950: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029952: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8029954: cyc -= 2; r0 = rd8(r1 + 15);
L_8029956: cyc -= 2; CMP(r0, 0x0u);
L_8029958: cyc -= 2; if (fz) goto L_8029960;
L_802995A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802995C: cyc -= 2; w8(r1 + 15, r0);
L_802995E: cyc -= 2; goto L_8029966;
L_8029960: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8029962: cyc -= 2; r14 = 0x8049966u;
L_8029964: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x8029967u; pc = t & ~1u; goto out; }
L_8029966: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029968: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802996Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1067(void)
{
    REGS();
    switch (pc) {
    case 0x802996Cu: goto L_802996C;
    case 0x802996Eu: goto L_802996E;
    case 0x8029970u: goto L_8029970;
    case 0x8029972u: goto L_8029972;
    case 0x8029974u: goto L_8029974;
    case 0x8029976u: goto L_8029976;
    case 0x8029978u: goto L_8029978;
    case 0x802997Au: goto L_802997A;
    case 0x802997Cu: goto L_802997C;
    case 0x802997Eu: goto L_802997E;
    case 0x8029980u: goto L_8029980;
    case 0x8029982u: goto L_8029982;
    case 0x8029984u: goto L_8029984;
    case 0x8029986u: goto L_8029986;
    case 0x8029988u: goto L_8029988;
    case 0x802998Au: goto L_802998A;
    case 0x802998Cu: goto L_802998C;
    case 0x802998Eu: goto L_802998E;
    case 0x8029990u: goto L_8029990;
    case 0x8029992u: goto L_8029992;
    case 0x8029994u: goto L_8029994;
    case 0x8029996u: goto L_8029996;
    case 0x8029998u: goto L_8029998;
    case 0x802999Au: goto L_802999A;
    case 0x802999Cu: goto L_802999C;
    case 0x802999Eu: goto L_802999E;
    case 0x80299A0u: goto L_80299A0;
    case 0x80299A2u: goto L_80299A2;
    case 0x80299A4u: goto L_80299A4;
    case 0x80299A6u: goto L_80299A6;
    case 0x80299A8u: goto L_80299A8;
    case 0x80299AAu: goto L_80299AA;
    case 0x80299ACu: goto L_80299AC;
    case 0x80299AEu: goto L_80299AE;
    case 0x80299B0u: goto L_80299B0;
    case 0x80299B2u: goto L_80299B2;
    case 0x80299B4u: goto L_80299B4;
    case 0x80299B6u: goto L_80299B6;
    case 0x80299B8u: goto L_80299B8;
    case 0x80299BAu: goto L_80299BA;
    case 0x80299BCu: goto L_80299BC;
    case 0x80299BEu: goto L_80299BE;
    case 0x80299C0u: goto L_80299C0;
    case 0x80299C2u: goto L_80299C2;
    case 0x80299C4u: goto L_80299C4;
    case 0x80299C6u: goto L_80299C6;
    case 0x80299C8u: goto L_80299C8;
    case 0x80299CAu: goto L_80299CA;
    case 0x80299CCu: goto L_80299CC;
    case 0x80299CEu: goto L_80299CE;
    case 0x80299D0u: goto L_80299D0;
    case 0x80299D2u: goto L_80299D2;
    case 0x80299D4u: goto L_80299D4;
    case 0x80299D6u: goto L_80299D6;
    case 0x80299D8u: goto L_80299D8;
    case 0x80299DAu: goto L_80299DA;
    case 0x80299DCu: goto L_80299DC;
    case 0x80299DEu: goto L_80299DE;
    case 0x80299E0u: goto L_80299E0;
    case 0x80299E2u: goto L_80299E2;
    case 0x80299E4u: goto L_80299E4;
    case 0x80299E6u: goto L_80299E6;
    case 0x80299E8u: goto L_80299E8;
    case 0x80299EAu: goto L_80299EA;
    case 0x80299ECu: goto L_80299EC;
    case 0x80299EEu: goto L_80299EE;
    case 0x80299F0u: goto L_80299F0;
    case 0x80299F2u: goto L_80299F2;
    case 0x80299F4u: goto L_80299F4;
    case 0x80299F6u: goto L_80299F6;
    case 0x80299F8u: goto L_80299F8;
    case 0x80299FAu: goto L_80299FA;
    case 0x80299FCu: goto L_80299FC;
    case 0x80299FEu: goto L_80299FE;
    case 0x8029A00u: goto L_8029A00;
    case 0x8029A02u: goto L_8029A02;
    case 0x8029A04u: goto L_8029A04;
    case 0x8029A06u: goto L_8029A06;
    case 0x8029A08u: goto L_8029A08;
    case 0x8029A0Au: goto L_8029A0A;
    case 0x8029A0Cu: goto L_8029A0C;
    case 0x8029A0Eu: goto L_8029A0E;
    case 0x8029A10u: goto L_8029A10;
    case 0x8029A12u: goto L_8029A12;
    case 0x8029A14u: goto L_8029A14;
    case 0x8029A16u: goto L_8029A16;
    case 0x8029A18u: goto L_8029A18;
    case 0x8029A1Au: goto L_8029A1A;
    case 0x8029A1Cu: goto L_8029A1C;
    case 0x8029A1Eu: goto L_8029A1E;
    case 0x8029A20u: goto L_8029A20;
    case 0x8029A22u: goto L_8029A22;
    case 0x8029A24u: goto L_8029A24;
    case 0x8029A26u: goto L_8029A26;
    case 0x8029A28u: goto L_8029A28;
    case 0x8029A2Au: goto L_8029A2A;
    case 0x8029A2Cu: goto L_8029A2C;
    case 0x8029A2Eu: goto L_8029A2E;
    case 0x8029A30u: goto L_8029A30;
    case 0x8029A32u: goto L_8029A32;
    case 0x8029A34u: goto L_8029A34;
    case 0x8029A36u: goto L_8029A36;
    case 0x8029A38u: goto L_8029A38;
    case 0x8029A3Au: goto L_8029A3A;
    case 0x8029A3Cu: goto L_8029A3C;
    case 0x8029A3Eu: goto L_8029A3E;
    case 0x8029A40u: goto L_8029A40;
    case 0x8029A42u: goto L_8029A42;
    case 0x8029A44u: goto L_8029A44;
    case 0x8029A46u: goto L_8029A46;
    case 0x8029A48u: goto L_8029A48;
    case 0x8029A4Au: goto L_8029A4A;
    case 0x8029A4Cu: goto L_8029A4C;
    case 0x8029A4Eu: goto L_8029A4E;
    case 0x8029A50u: goto L_8029A50;
    case 0x8029A52u: goto L_8029A52;
    case 0x8029A54u: goto L_8029A54;
    case 0x8029A56u: goto L_8029A56;
    case 0x8029A58u: goto L_8029A58;
    case 0x8029A5Au: goto L_8029A5A;
    case 0x8029A5Cu: goto L_8029A5C;
    case 0x8029A5Eu: goto L_8029A5E;
    default: goto bad;
    }
L_802996C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802996E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8029970: cyc -= 2; r0 = 0x3003DBCu;
L_8029972: cyc -= 2; r0 = rd8(r0 + 0);
L_8029974: cyc -= 2; CMP(r0, 0x43u);
L_8029976: cyc -= 2; if (fc && !fz) goto L_8029A5E;
L_8029978: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802997A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802997C: cyc -= 2; r14 = 0x8049980u;
L_802997E: cyc -= 2; { u32 t = r14 + 3580; r14 = 0x8029981u; pc = t & ~1u; goto out; }
L_8029980: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029982: cyc -= 2; w32(r4 + 80, r7);
L_8029984: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8029986: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029988: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802998A: cyc -= 2; r3 = 0x5u; NZ(r3);
L_802998C: cyc -= 2; r14 = 0x806E990u;
L_802998E: cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8029991u; pc = t & ~1u; goto out; }
L_8029990: cyc -= 2; w32(r7 + 84, r4);
L_8029992: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8029994: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8029996: cyc -= 2; r14 = 0x804999Au;
L_8029998: cyc -= 2; { u32 t = r14 + 3554; r14 = 0x802999Bu; pc = t & ~1u; goto out; }
L_802999A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802999C: cyc -= 2; w32(r5 + 80, r7);
L_802999E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80299A0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80299A2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80299A4: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80299A6: cyc -= 2; r14 = 0x806E9AAu;
L_80299A8: cyc -= 2; { u32 t = r14 + 2782; r14 = 0x80299ABu; pc = t & ~1u; goto out; }
L_80299AA: cyc -= 2; w32(r4 + 84, r5);
L_80299AC: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80299AE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80299B0: cyc -= 2; r14 = 0x80499B4u;
L_80299B2: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x80299B5u; pc = t & ~1u; goto out; }
L_80299B4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80299B6: cyc -= 2; w32(r4 + 80, r7);
L_80299B8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80299BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80299BC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80299BE: cyc -= 2; r3 = 0x3u; NZ(r3);
L_80299C0: cyc -= 2; r14 = 0x806E9C4u;
L_80299C2: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80299C5u; pc = t & ~1u; goto out; }
L_80299C4: cyc -= 2; w32(r5 + 84, r4);
L_80299C6: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80299C8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80299CA: cyc -= 2; r14 = 0x80499CEu;
L_80299CC: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x80299CFu; pc = t & ~1u; goto out; }
L_80299CE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80299D0: cyc -= 2; w32(r5 + 80, r7);
L_80299D2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80299D4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80299D6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80299D8: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80299DA: cyc -= 2; r14 = 0x806E9DEu;
L_80299DC: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x80299DFu; pc = t & ~1u; goto out; }
L_80299DE: cyc -= 2; w32(r4 + 84, r5);
L_80299E0: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80299E2: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80299E4: cyc -= 2; r14 = 0x80499E8u;
L_80299E6: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80299E9u; pc = t & ~1u; goto out; }
L_80299E8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80299EA: cyc -= 2; w32(r6 + 80, r7);
L_80299EC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80299EE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80299F0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80299F2: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80299F4: cyc -= 2; r14 = 0x806E9F8u;
L_80299F6: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x80299F9u; pc = t & ~1u; goto out; }
L_80299F8: cyc -= 2; w32(r5 + 84, r6);
L_80299FA: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80299FC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80299FE: cyc -= 2; r14 = 0x8049A02u;
L_8029A00: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x8029A03u; pc = t & ~1u; goto out; }
L_8029A02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029A04: cyc -= 2; w32(r4 + 84, r7);
L_8029A06: cyc -= 2; w32(r4 + 80, r7);
L_8029A08: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8029A0A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029A0C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8029A0E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8029A10: cyc -= 2; r14 = 0x806EA14u;
L_8029A12: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x8029A15u; pc = t & ~1u; goto out; }
L_8029A14: cyc -= 2; w32(r6 + 84, r4);
L_8029A16: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8029A18: cyc -= 2; w8(r7 + 12, r4);
L_8029A1A: cyc -= 2; r1 = rd8(r7 + 16);
L_8029A1C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8029A1E: cyc -= 2; r0 |= r1; NZ(r0);
L_8029A20: cyc -= 2; w8(r7 + 16, r0);
L_8029A22: cyc -= 2; r14 = 0x8000A26u;
L_8029A24: cyc -= 2; { u32 t = r14 + 1138; r14 = 0x8029A27u; pc = t & ~1u; goto out; }
L_8029A26: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8029A28: cyc -= 2; r0 &= r1; NZ(r0);
L_8029A2A: cyc -= 2; w8(r7 + 21, r0);
L_8029A2C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8029A2E: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8029A30: cyc -= 2; w16(r7 + 36, r0);
L_8029A32: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8029A34: cyc -= 2; w8(r7 + 20, r0);
L_8029A36: cyc -= 2; r0 = ldr32(r7 + 48);
L_8029A38: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8029A3A: cyc -= 2; w32(r7 + 48, r0);
L_8029A3C: cyc -= 2; w32(r7 + 80, r7);
L_8029A3E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8029A40: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8029A42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029A44: cyc -= 2; SUBS(r0, 0u, r0);
L_8029A46: cyc -= 2; w8(r1 + 0, r0);
L_8029A48: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8029A4A: cyc -= 2; ADDS(r0, r0, 0x75u);
L_8029A4C: cyc -= 2; w8(r0 + 0, r2);
L_8029A4E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8029A50: cyc -= 2; w8(r0 + 0, r4);
L_8029A52: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8029A54: cyc -= 2; r14 = 0x8029A58u;
L_8029A56: cyc -= 2; { u32 t = r14 + 900; r14 = 0x8029A59u; pc = t & ~1u; goto out; }
L_8029A58: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8029A5A: cyc -= 2; r14 = 0x8029A5Eu;
L_8029A5C: cyc -= 2; { u32 t = r14 + 1118; r14 = 0x8029A5Fu; pc = t & ~1u; goto out; }
L_8029A5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029A60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1068(void)
{
    REGS();
    switch (pc) {
    case 0x8029A64u: goto L_8029A64;
    case 0x8029A66u: goto L_8029A66;
    case 0x8029A68u: goto L_8029A68;
    case 0x8029A6Au: goto L_8029A6A;
    case 0x8029A6Cu: goto L_8029A6C;
    case 0x8029A6Eu: goto L_8029A6E;
    case 0x8029A70u: goto L_8029A70;
    case 0x8029A72u: goto L_8029A72;
    case 0x8029A74u: goto L_8029A74;
    case 0x8029A76u: goto L_8029A76;
    case 0x8029A78u: goto L_8029A78;
    case 0x8029A7Au: goto L_8029A7A;
    case 0x8029A7Cu: goto L_8029A7C;
    case 0x8029A7Eu: goto L_8029A7E;
    case 0x8029A80u: goto L_8029A80;
    case 0x8029A82u: goto L_8029A82;
    case 0x8029A84u: goto L_8029A84;
    case 0x8029A86u: goto L_8029A86;
    case 0x8029A88u: goto L_8029A88;
    case 0x8029A8Au: goto L_8029A8A;
    case 0x8029A8Cu: goto L_8029A8C;
    case 0x8029A8Eu: goto L_8029A8E;
    case 0x8029A90u: goto L_8029A90;
    case 0x8029A92u: goto L_8029A92;
    case 0x8029A94u: goto L_8029A94;
    case 0x8029A96u: goto L_8029A96;
    case 0x8029A98u: goto L_8029A98;
    case 0x8029A9Au: goto L_8029A9A;
    case 0x8029A9Cu: goto L_8029A9C;
    case 0x8029A9Eu: goto L_8029A9E;
    case 0x8029AA0u: goto L_8029AA0;
    case 0x8029AA2u: goto L_8029AA2;
    case 0x8029AA4u: goto L_8029AA4;
    case 0x8029AA6u: goto L_8029AA6;
    case 0x8029AA8u: goto L_8029AA8;
    case 0x8029AAAu: goto L_8029AAA;
    default: goto bad;
    }
L_8029A64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029A66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029A68: cyc -= 2; r14 = 0x8003A6Cu;
L_8029A6A: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8029A6Du; pc = t & ~1u; goto out; }
L_8029A6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029A6E: cyc -= 2; r14 = 0x8029A72u;
L_8029A70: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8029A73u; pc = t & ~1u; goto out; }
L_8029A72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029A74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029A76: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8029A78: cyc -= 2; ADDS(r0, r0, 0x77u);
L_8029A7A: cyc -= 2; r0 = rd8(r0 + 0);
L_8029A7C: cyc -= 2; CMP(r0, 0x0u);
L_8029A7E: cyc -= 2; if (fz) goto L_8029AAA;
L_8029A80: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8029A82: cyc -= 2; w8(r1 + 12, r0);
L_8029A84: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8029A86: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8029A88: cyc -= 2; w16(r1 + 36, r0);
L_8029A8A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8029A8C: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_8029A8E: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8029A90: cyc -= 2; w8(r2 + 0, r0);
L_8029A92: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_8029A94: cyc -= 2; ADDS(r0, r0, 0xFEu);
L_8029A96: cyc -= 2; w16(r2 + 0, r0);
L_8029A98: cyc -= 2; SUBS(r2, r2, 0x5u);
L_8029A9A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8029A9C: cyc -= 2; w8(r2 + 0, r0);
L_8029A9E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8029AA0: cyc -= 2; r14 = 0x8029AA4u;
L_8029AA2: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8029AA5u; pc = t & ~1u; goto out; }
L_8029AA4: cyc -= 2; r0 = 0x19Du;
L_8029AA6: cyc -= 2; r14 = 0x8003AAAu;
L_8029AA8: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x8029AABu; pc = t & ~1u; goto out; }
L_8029AAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029AACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1069(void)
{
    REGS();
    switch (pc) {
    case 0x8029AB0u: goto L_8029AB0;
    case 0x8029AB2u: goto L_8029AB2;
    case 0x8029AB4u: goto L_8029AB4;
    case 0x8029AB6u: goto L_8029AB6;
    case 0x8029AB8u: goto L_8029AB8;
    case 0x8029ABAu: goto L_8029ABA;
    case 0x8029ABCu: goto L_8029ABC;
    case 0x8029ABEu: goto L_8029ABE;
    case 0x8029AC0u: goto L_8029AC0;
    case 0x8029AC2u: goto L_8029AC2;
    case 0x8029AC4u: goto L_8029AC4;
    case 0x8029AC6u: goto L_8029AC6;
    case 0x8029AC8u: goto L_8029AC8;
    case 0x8029ACAu: goto L_8029ACA;
    case 0x8029ACCu: goto L_8029ACC;
    case 0x8029ACEu: goto L_8029ACE;
    case 0x8029AD0u: goto L_8029AD0;
    case 0x8029AD2u: goto L_8029AD2;
    case 0x8029AD4u: goto L_8029AD4;
    case 0x8029AD6u: goto L_8029AD6;
    case 0x8029AD8u: goto L_8029AD8;
    case 0x8029ADAu: goto L_8029ADA;
    case 0x8029ADCu: goto L_8029ADC;
    case 0x8029ADEu: goto L_8029ADE;
    case 0x8029AE0u: goto L_8029AE0;
    case 0x8029AE2u: goto L_8029AE2;
    case 0x8029AE4u: goto L_8029AE4;
    case 0x8029AE6u: goto L_8029AE6;
    case 0x8029AE8u: goto L_8029AE8;
    case 0x8029AEAu: goto L_8029AEA;
    case 0x8029AECu: goto L_8029AEC;
    case 0x8029AEEu: goto L_8029AEE;
    case 0x8029AF0u: goto L_8029AF0;
    case 0x8029AF2u: goto L_8029AF2;
    case 0x8029AF4u: goto L_8029AF4;
    case 0x8029AF6u: goto L_8029AF6;
    case 0x8029AF8u: goto L_8029AF8;
    default: goto bad;
    }
L_8029AB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029AB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029AB4: cyc -= 2; r14 = 0x8003AB8u;
L_8029AB6: cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8029AB9u; pc = t & ~1u; goto out; }
L_8029AB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029ABA: cyc -= 2; r14 = 0x8029ABEu;
L_8029ABC: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8029ABFu; pc = t & ~1u; goto out; }
L_8029ABE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029AC0: cyc -= 2; r14 = 0x8029AC4u;
L_8029AC2: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8029AC5u; pc = t & ~1u; goto out; }
L_8029AC4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029AC6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8029AC8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8029ACA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8029ACC: cyc -= 2; w16(r1 + 0, r0);
L_8029ACE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8029AD0: cyc -= 2; CMP(r0, 0x0u);
L_8029AD2: cyc -= 2; if (!fz) goto L_8029AF8;
L_8029AD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029AD6: cyc -= 2; w8(r4 + 12, r0);
L_8029AD8: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8029ADA: cyc -= 2; w16(r4 + 36, r0);
L_8029ADC: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8029ADE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8029AE0: cyc -= 2; w8(r1 + 0, r0);
L_8029AE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029AE4: cyc -= 2; r14 = 0x8029AE8u;
L_8029AE6: cyc -= 2; { u32 t = r14 + 980; r14 = 0x8029AE9u; pc = t & ~1u; goto out; }
L_8029AE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029AEA: cyc -= 2; r1 = 0x77u; NZ(r1);
L_8029AEC: cyc -= 2; r14 = 0x801CAF0u;
L_8029AEE: cyc -= 2; { u32 t = r14 + 2044; r14 = 0x8029AF1u; pc = t & ~1u; goto out; }
L_8029AF0: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_8029AF2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8029AF4: cyc -= 2; r14 = 0x8003AF8u;
L_8029AF6: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8029AF9u; pc = t & ~1u; goto out; }
L_8029AF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1070(void)
{
    REGS();
    switch (pc) {
    case 0x8029AFCu: goto L_8029AFC;
    case 0x8029AFEu: goto L_8029AFE;
    case 0x8029B00u: goto L_8029B00;
    case 0x8029B02u: goto L_8029B02;
    case 0x8029B04u: goto L_8029B04;
    case 0x8029B06u: goto L_8029B06;
    case 0x8029B08u: goto L_8029B08;
    case 0x8029B0Au: goto L_8029B0A;
    case 0x8029B0Cu: goto L_8029B0C;
    case 0x8029B0Eu: goto L_8029B0E;
    case 0x8029B10u: goto L_8029B10;
    case 0x8029B12u: goto L_8029B12;
    case 0x8029B14u: goto L_8029B14;
    case 0x8029B16u: goto L_8029B16;
    case 0x8029B18u: goto L_8029B18;
    case 0x8029B1Au: goto L_8029B1A;
    case 0x8029B1Cu: goto L_8029B1C;
    case 0x8029B1Eu: goto L_8029B1E;
    case 0x8029B20u: goto L_8029B20;
    case 0x8029B22u: goto L_8029B22;
    case 0x8029B24u: goto L_8029B24;
    case 0x8029B26u: goto L_8029B26;
    case 0x8029B28u: goto L_8029B28;
    case 0x8029B2Au: goto L_8029B2A;
    case 0x8029B2Cu: goto L_8029B2C;
    case 0x8029B2Eu: goto L_8029B2E;
    case 0x8029B30u: goto L_8029B30;
    case 0x8029B32u: goto L_8029B32;
    case 0x8029B34u: goto L_8029B34;
    case 0x8029B36u: goto L_8029B36;
    case 0x8029B38u: goto L_8029B38;
    case 0x8029B3Au: goto L_8029B3A;
    case 0x8029B3Cu: goto L_8029B3C;
    case 0x8029B3Eu: goto L_8029B3E;
    case 0x8029B40u: goto L_8029B40;
    case 0x8029B42u: goto L_8029B42;
    case 0x8029B44u: goto L_8029B44;
    case 0x8029B46u: goto L_8029B46;
    case 0x8029B48u: goto L_8029B48;
    case 0x8029B4Au: goto L_8029B4A;
    case 0x8029B4Cu: goto L_8029B4C;
    case 0x8029B4Eu: goto L_8029B4E;
    case 0x8029B50u: goto L_8029B50;
    case 0x8029B52u: goto L_8029B52;
    case 0x8029B54u: goto L_8029B54;
    case 0x8029B56u: goto L_8029B56;
    case 0x8029B58u: goto L_8029B58;
    case 0x8029B5Au: goto L_8029B5A;
    default: goto bad;
    }
L_8029AFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029AFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029B00: cyc -= 2; r14 = 0x8029B04u;
L_8029B02: cyc -= 2; { u32 t = r14 + 1560; r14 = 0x8029B05u; pc = t & ~1u; goto out; }
L_8029B04: cyc -= 2; CMP(r0, 0x0u);
L_8029B06: cyc -= 2; if (fz) goto L_8029B4A;
L_8029B08: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8029B0A: cyc -= 2; ADDS(r2, r2, 0x86u);
L_8029B0C: cyc -= 2; r0 = rd8(r2 + 0);
L_8029B0E: cyc -= 2; CMP(r0, 0x0u);
L_8029B10: cyc -= 2; if (fz) goto L_8029B30;
L_8029B12: cyc -= 2; r0 = rd8(r4 + 14);
L_8029B14: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8029B16: cyc -= 2; w8(r4 + 14, r0);
L_8029B18: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029B1A: cyc -= 2; CMP(r0, 0x0u);
L_8029B1C: cyc -= 2; if (!fz) goto L_8029B5A;
L_8029B1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029B20: cyc -= 2; r1 = 0x48u; NZ(r1);
L_8029B22: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8029B24: cyc -= 2; r14 = 0x80A1B28u;
L_8029B26: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8029B29u; pc = t & ~1u; goto out; }
L_8029B28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029B2A: cyc -= 2; r14 = 0x805DB2Eu;
L_8029B2C: cyc -= 2; { u32 t = r14 + 1814; r14 = 0x8029B2Fu; pc = t & ~1u; goto out; }
L_8029B2E: cyc -= 2; goto L_8029B5A;
L_8029B30: cyc -= 2; r1 = rd8(r4 + 16);
L_8029B32: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8029B34: cyc -= 2; r0 &= r1; NZ(r0);
L_8029B36: cyc -= 2; w8(r4 + 16, r0);
L_8029B38: cyc -= 2; r0 = rd8(r4 + 10);
L_8029B3A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8029B3C: cyc -= 2; SUBS(r1, r1, r0);
L_8029B3E: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_8029B40: cyc -= 2; SUBS(r0, r0, r1);
L_8029B42: cyc -= 2; w8(r4 + 14, r0);
L_8029B44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029B46: cyc -= 2; w8(r2 + 0, r0);
L_8029B48: cyc -= 2; goto L_8029B5A;
L_8029B4A: cyc -= 2; r0 = 0x80CC4B0u;
L_8029B4C: cyc -= 2; r1 = rd8(r4 + 12);
L_8029B4E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8029B50: cyc -= 2; ADDS(r1, r1, r0);
L_8029B52: cyc -= 2; r1 = ldr32(r1 + 0);
L_8029B54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029B56: cyc -= 2; r14 = 0x8000B5Au;
L_8029B58: cyc -= 2; { u32 t = r14 + 994; r14 = 0x8029B5Bu; pc = t & ~1u; goto out; }
L_8029B5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029B5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1071(void)
{
    REGS();
    switch (pc) {
    case 0x8029B60u: goto L_8029B60;
    case 0x8029B62u: goto L_8029B62;
    case 0x8029B64u: goto L_8029B64;
    case 0x8029B66u: goto L_8029B66;
    case 0x8029B68u: goto L_8029B68;
    case 0x8029B6Au: goto L_8029B6A;
    case 0x8029B6Cu: goto L_8029B6C;
    case 0x8029B6Eu: goto L_8029B6E;
    case 0x8029B70u: goto L_8029B70;
    case 0x8029B72u: goto L_8029B72;
    case 0x8029B74u: goto L_8029B74;
    case 0x8029B76u: goto L_8029B76;
    case 0x8029B78u: goto L_8029B78;
    case 0x8029B7Au: goto L_8029B7A;
    case 0x8029B7Cu: goto L_8029B7C;
    case 0x8029B7Eu: goto L_8029B7E;
    case 0x8029B80u: goto L_8029B80;
    case 0x8029B82u: goto L_8029B82;
    case 0x8029B84u: goto L_8029B84;
    case 0x8029B86u: goto L_8029B86;
    case 0x8029B88u: goto L_8029B88;
    case 0x8029B8Au: goto L_8029B8A;
    case 0x8029B8Cu: goto L_8029B8C;
    case 0x8029B8Eu: goto L_8029B8E;
    case 0x8029B90u: goto L_8029B90;
    case 0x8029B92u: goto L_8029B92;
    default: goto bad;
    }
L_8029B60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029B62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029B64: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8029B66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029B68: cyc -= 2; w8(r4 + 12, r0);
L_8029B6A: cyc -= 2; r1 = rd8(r4 + 24);
L_8029B6C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8029B6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8029B70: cyc -= 2; r0 |= r2; NZ(r0);
L_8029B72: cyc -= 2; w8(r4 + 24, r0);
L_8029B74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029B76: cyc -= 2; r14 = 0x8029B7Au;
L_8029B78: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x8029B7Bu; pc = t & ~1u; goto out; }
L_8029B7A: cyc -= 2; r0 = rd8(r4 + 10);
L_8029B7C: cyc -= 2; CMP(r0, 0x1u);
L_8029B7E: cyc -= 2; if (fc && !fz) goto L_8029B8A;
L_8029B80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029B82: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8029B84: cyc -= 2; r14 = 0x8003B88u;
L_8029B86: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x8029B89u; pc = t & ~1u; goto out; }
L_8029B88: cyc -= 2; goto L_8029B92;
L_8029B8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029B8C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8029B8E: cyc -= 2; r14 = 0x8003B92u;
L_8029B90: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8029B93u; pc = t & ~1u; goto out; }
L_8029B92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029B94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1072(void)
{
    REGS();
    switch (pc) {
    case 0x8029B94u: goto L_8029B94;
    case 0x8029B96u: goto L_8029B96;
    case 0x8029B98u: goto L_8029B98;
    case 0x8029B9Au: goto L_8029B9A;
    case 0x8029B9Cu: goto L_8029B9C;
    case 0x8029B9Eu: goto L_8029B9E;
    case 0x8029BA0u: goto L_8029BA0;
    case 0x8029BA2u: goto L_8029BA2;
    case 0x8029BA4u: goto L_8029BA4;
    case 0x8029BA6u: goto L_8029BA6;
    case 0x8029BA8u: goto L_8029BA8;
    case 0x8029BAAu: goto L_8029BAA;
    case 0x8029BACu: goto L_8029BAC;
    case 0x8029BAEu: goto L_8029BAE;
    case 0x8029BB0u: goto L_8029BB0;
    case 0x8029BB2u: goto L_8029BB2;
    case 0x8029BB4u: goto L_8029BB4;
    case 0x8029BB6u: goto L_8029BB6;
    case 0x8029BB8u: goto L_8029BB8;
    case 0x8029BBAu: goto L_8029BBA;
    case 0x8029BBCu: goto L_8029BBC;
    case 0x8029BBEu: goto L_8029BBE;
    case 0x8029BC0u: goto L_8029BC0;
    case 0x8029BC2u: goto L_8029BC2;
    case 0x8029BC4u: goto L_8029BC4;
    case 0x8029BC6u: goto L_8029BC6;
    case 0x8029BC8u: goto L_8029BC8;
    case 0x8029BCAu: goto L_8029BCA;
    case 0x8029BCCu: goto L_8029BCC;
    case 0x8029BCEu: goto L_8029BCE;
    case 0x8029BD0u: goto L_8029BD0;
    case 0x8029BD2u: goto L_8029BD2;
    case 0x8029BD4u: goto L_8029BD4;
    default: goto bad;
    }
L_8029B94: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8029B96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029B98: cyc -= 2; r14 = 0x8029B9Cu;
L_8029B9A: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8029B9Du; pc = t & ~1u; goto out; }
L_8029B9C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8029B9E: cyc -= 2; r5 = ldrsh(r4 + r0);
L_8029BA0: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8029BA2: cyc -= 2; r6 = ldrsh(r4 + r0);
L_8029BA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029BA6: cyc -= 2; r14 = 0x8029BAAu;
L_8029BA8: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x8029BABu; pc = t & ~1u; goto out; }
L_8029BAA: cyc -= 2; CMP(r0, 0x0u);
L_8029BAC: cyc -= 2; if (fz) goto L_8029BC2;
L_8029BAE: cyc -= 2; r0 = rd8(r4 + 10);
L_8029BB0: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8029BB2: cyc -= 2; CMP(r0, 0x1u);
L_8029BB4: cyc -= 2; if (fc && !fz) goto L_8029BB8;
L_8029BB6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8029BB8: cyc -= 2; r1 = rd8(r4 + 20);
L_8029BBA: cyc -= 2; ADDS(r1, r1, r2);
L_8029BBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029BBE: cyc -= 2; r14 = 0x8003BC2u;
L_8029BC0: cyc -= 2; { u32 t = r14 + 1846; r14 = 0x8029BC3u; pc = t & ~1u; goto out; }
L_8029BC2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8029BC4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8029BC6: cyc -= 2; SUBS(r1, r1, r5);
L_8029BC8: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8029BCA: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8029BCC: cyc -= 2; SUBS(r2, r2, r6);
L_8029BCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029BD0: cyc -= 2; r14 = 0x8029BD4u;
L_8029BD2: cyc -= 2; { u32 t = r14 + 944; r14 = 0x8029BD5u; pc = t & ~1u; goto out; }
L_8029BD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029BD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1073(void)
{
    REGS();
    switch (pc) {
    case 0x8029BD8u: goto L_8029BD8;
    case 0x8029BDAu: goto L_8029BDA;
    case 0x8029BDCu: goto L_8029BDC;
    case 0x8029BDEu: goto L_8029BDE;
    case 0x8029BE0u: goto L_8029BE0;
    case 0x8029BE2u: goto L_8029BE2;
    case 0x8029BE4u: goto L_8029BE4;
    case 0x8029BE6u: goto L_8029BE6;
    case 0x8029BE8u: goto L_8029BE8;
    case 0x8029BEAu: goto L_8029BEA;
    case 0x8029BECu: goto L_8029BEC;
    case 0x8029BEEu: goto L_8029BEE;
    case 0x8029BF0u: goto L_8029BF0;
    case 0x8029BF2u: goto L_8029BF2;
    case 0x8029BF4u: goto L_8029BF4;
    default: goto bad;
    }
L_8029BD8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8029BDA: cyc -= 2; w8(r0 + 12, r1);
L_8029BDC: cyc -= 2; r2 = 0x80CC4C8u;
L_8029BDE: cyc -= 2; r1 = rd8(r0 + 10);
L_8029BE0: cyc -= 2; ADDS(r1, r1, r2);
L_8029BE2: cyc -= 2; r1 = rd8(r1 + 0);
L_8029BE4: cyc -= 2; w8(r0 + 14, r1);
L_8029BE6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8029BE8: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_8029BEA: cyc -= 2; r1 = 0x6Bu; NZ(r1);
L_8029BEC: cyc -= 2; w8(r2 + 0, r1);
L_8029BEE: cyc -= 2; r1 = ldr32(r0 + 84);
L_8029BF0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8029BF2: cyc -= 2; w8(r1 + 12, r0);
L_8029BF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8029BF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1074(void)
{
    REGS();
    switch (pc) {
    case 0x8029BFCu: goto L_8029BFC;
    case 0x8029BFEu: goto L_8029BFE;
    case 0x8029C00u: goto L_8029C00;
    case 0x8029C02u: goto L_8029C02;
    case 0x8029C04u: goto L_8029C04;
    case 0x8029C06u: goto L_8029C06;
    case 0x8029C08u: goto L_8029C08;
    case 0x8029C0Au: goto L_8029C0A;
    case 0x8029C0Cu: goto L_8029C0C;
    case 0x8029C0Eu: goto L_8029C0E;
    case 0x8029C10u: goto L_8029C10;
    case 0x8029C12u: goto L_8029C12;
    case 0x8029C14u: goto L_8029C14;
    case 0x8029C16u: goto L_8029C16;
    case 0x8029C18u: goto L_8029C18;
    case 0x8029C1Au: goto L_8029C1A;
    case 0x8029C1Cu: goto L_8029C1C;
    case 0x8029C1Eu: goto L_8029C1E;
    case 0x8029C20u: goto L_8029C20;
    case 0x8029C22u: goto L_8029C22;
    case 0x8029C24u: goto L_8029C24;
    case 0x8029C26u: goto L_8029C26;
    case 0x8029C28u: goto L_8029C28;
    case 0x8029C2Au: goto L_8029C2A;
    case 0x8029C2Cu: goto L_8029C2C;
    case 0x8029C2Eu: goto L_8029C2E;
    case 0x8029C30u: goto L_8029C30;
    case 0x8029C32u: goto L_8029C32;
    case 0x8029C34u: goto L_8029C34;
    case 0x8029C36u: goto L_8029C36;
    case 0x8029C38u: goto L_8029C38;
    default: goto bad;
    }
L_8029BFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029BFE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8029C00: cyc -= 2; r0 = rd8(r1 + 14);
L_8029C02: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8029C04: cyc -= 2; w8(r1 + 14, r0);
L_8029C06: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029C08: cyc -= 2; CMP(r0, 0x0u);
L_8029C0A: cyc -= 2; if (!fz) goto L_8029C1E;
L_8029C0C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8029C0E: cyc -= 2; w8(r1 + 12, r0);
L_8029C10: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8029C12: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8029C14: cyc -= 2; r14 = 0x801CC18u;
L_8029C16: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x8029C19u; pc = t & ~1u; goto out; }
L_8029C18: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_8029C1A: cyc -= 2; r14 = 0x8003C1Eu;
L_8029C1C: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8029C1Fu; pc = t & ~1u; goto out; }
L_8029C1E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029C20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029C22: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8029C24: cyc -= 2; r0 = ldr32(r1 + 80);
L_8029C26: cyc -= 2; ADDS(r0, r0, 0x77u);
L_8029C28: cyc -= 2; r0 = rd8(r0 + 0);
L_8029C2A: cyc -= 2; CMP(r0, 0x0u);
L_8029C2C: cyc -= 2; if (fz) goto L_8029C38;
L_8029C2E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8029C30: cyc -= 2; w8(r1 + 12, r0);
L_8029C32: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8029C34: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8029C36: cyc -= 2; w8(r1 + 0, r0);
L_8029C38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1075(void)
{
    REGS();
    switch (pc) {
    case 0x8029C3Cu: goto L_8029C3C;
    case 0x8029C3Eu: goto L_8029C3E;
    case 0x8029C40u: goto L_8029C40;
    case 0x8029C42u: goto L_8029C42;
    case 0x8029C44u: goto L_8029C44;
    case 0x8029C46u: goto L_8029C46;
    case 0x8029C48u: goto L_8029C48;
    case 0x8029C4Au: goto L_8029C4A;
    case 0x8029C4Cu: goto L_8029C4C;
    case 0x8029C4Eu: goto L_8029C4E;
    case 0x8029C50u: goto L_8029C50;
    case 0x8029C52u: goto L_8029C52;
    case 0x8029C54u: goto L_8029C54;
    case 0x8029C56u: goto L_8029C56;
    case 0x8029C58u: goto L_8029C58;
    case 0x8029C5Au: goto L_8029C5A;
    case 0x8029C5Cu: goto L_8029C5C;
    case 0x8029C5Eu: goto L_8029C5E;
    case 0x8029C60u: goto L_8029C60;
    case 0x8029C62u: goto L_8029C62;
    case 0x8029C64u: goto L_8029C64;
    case 0x8029C66u: goto L_8029C66;
    case 0x8029C68u: goto L_8029C68;
    case 0x8029C6Au: goto L_8029C6A;
    case 0x8029C6Cu: goto L_8029C6C;
    case 0x8029C6Eu: goto L_8029C6E;
    case 0x8029C70u: goto L_8029C70;
    case 0x8029C72u: goto L_8029C72;
    case 0x8029C74u: goto L_8029C74;
    case 0x8029C76u: goto L_8029C76;
    case 0x8029C78u: goto L_8029C78;
    case 0x8029C7Au: goto L_8029C7A;
    case 0x8029C7Cu: goto L_8029C7C;
    case 0x8029C7Eu: goto L_8029C7E;
    case 0x8029C80u: goto L_8029C80;
    case 0x8029C82u: goto L_8029C82;
    case 0x8029C84u: goto L_8029C84;
    case 0x8029C86u: goto L_8029C86;
    case 0x8029C88u: goto L_8029C88;
    case 0x8029C8Au: goto L_8029C8A;
    case 0x8029C8Cu: goto L_8029C8C;
    case 0x8029C8Eu: goto L_8029C8E;
    case 0x8029C90u: goto L_8029C90;
    case 0x8029C92u: goto L_8029C92;
    case 0x8029C94u: goto L_8029C94;
    case 0x8029C96u: goto L_8029C96;
    default: goto bad;
    }
L_8029C3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029C3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029C40: cyc -= 2; r14 = 0x8029C44u;
L_8029C42: cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8029C45u; pc = t & ~1u; goto out; }
L_8029C44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029C46: cyc -= 2; r14 = 0x8028C4Au;
L_8029C48: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8029C4Bu; pc = t & ~1u; goto out; }
L_8029C4A: cyc -= 2; r0 = ldr32(r4 + 80);
L_8029C4C: cyc -= 2; r0 = rd8(r0 + 12);
L_8029C4E: cyc -= 2; CMP(r0, 0x3u);
L_8029C50: cyc -= 2; if (fz) goto L_8029C60;
L_8029C52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029C54: cyc -= 2; w8(r4 + 12, r0);
L_8029C56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029C58: cyc -= 2; r1 = 0x77u; NZ(r1);
L_8029C5A: cyc -= 2; r14 = 0x801CC5Eu;
L_8029C5C: cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8029C5Fu; pc = t & ~1u; goto out; }
L_8029C5E: cyc -= 2; goto L_8029C66;
L_8029C60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029C62: cyc -= 2; r14 = 0x8029C66u;
L_8029C64: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8029C67u; pc = t & ~1u; goto out; }
L_8029C66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029C68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029C6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029C6C: cyc -= 2; r14 = 0x8029C70u;
L_8029C6E: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x8029C71u; pc = t & ~1u; goto out; }
L_8029C70: cyc -= 2; CMP(r0, 0x0u);
L_8029C72: cyc -= 2; if (fz) goto L_8029C86;
L_8029C74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029C76: cyc -= 2; r1 = 0x48u; NZ(r1);
L_8029C78: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8029C7A: cyc -= 2; r14 = 0x80A1C7Eu;
L_8029C7C: cyc -= 2; { u32 t = r14 + 1354; r14 = 0x8029C7Fu; pc = t & ~1u; goto out; }
L_8029C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029C80: cyc -= 2; r14 = 0x805DC84u;
L_8029C82: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8029C85u; pc = t & ~1u; goto out; }
L_8029C84: cyc -= 2; goto L_8029C96;
L_8029C86: cyc -= 2; r0 = 0x80CC4D0u;
L_8029C88: cyc -= 2; r1 = rd8(r4 + 12);
L_8029C8A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8029C8C: cyc -= 2; ADDS(r1, r1, r0);
L_8029C8E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8029C90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029C92: cyc -= 2; r14 = 0x8000C96u;
L_8029C94: cyc -= 2; { u32 t = r14 + 678; r14 = 0x8029C97u; pc = t & ~1u; goto out; }
L_8029C96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029C98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1076(void)
{
    REGS();
    switch (pc) {
    case 0x8029C9Cu: goto L_8029C9C;
    case 0x8029C9Eu: goto L_8029C9E;
    case 0x8029CA0u: goto L_8029CA0;
    case 0x8029CA2u: goto L_8029CA2;
    case 0x8029CA4u: goto L_8029CA4;
    case 0x8029CA6u: goto L_8029CA6;
    case 0x8029CA8u: goto L_8029CA8;
    case 0x8029CAAu: goto L_8029CAA;
    case 0x8029CACu: goto L_8029CAC;
    case 0x8029CAEu: goto L_8029CAE;
    case 0x8029CB0u: goto L_8029CB0;
    case 0x8029CB2u: goto L_8029CB2;
    case 0x8029CB4u: goto L_8029CB4;
    case 0x8029CB6u: goto L_8029CB6;
    case 0x8029CB8u: goto L_8029CB8;
    case 0x8029CBAu: goto L_8029CBA;
    case 0x8029CBCu: goto L_8029CBC;
    case 0x8029CBEu: goto L_8029CBE;
    case 0x8029CC0u: goto L_8029CC0;
    case 0x8029CC2u: goto L_8029CC2;
    case 0x8029CC4u: goto L_8029CC4;
    case 0x8029CC6u: goto L_8029CC6;
    case 0x8029CC8u: goto L_8029CC8;
    case 0x8029CCAu: goto L_8029CCA;
    case 0x8029CCCu: goto L_8029CCC;
    case 0x8029CCEu: goto L_8029CCE;
    case 0x8029CD0u: goto L_8029CD0;
    case 0x8029CD2u: goto L_8029CD2;
    case 0x8029CD4u: goto L_8029CD4;
    case 0x8029CD6u: goto L_8029CD6;
    default: goto bad;
    }
L_8029C9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029C9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029CA0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8029CA2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029CA4: cyc -= 2; w8(r4 + 12, r0);
L_8029CA6: cyc -= 2; r1 = rd8(r4 + 24);
L_8029CA8: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8029CAA: cyc -= 2; r0 &= r1; NZ(r0);
L_8029CAC: cyc -= 2; r0 |= r2; NZ(r0);
L_8029CAE: cyc -= 2; w8(r4 + 24, r0);
L_8029CB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029CB2: cyc -= 2; r14 = 0x8029CB6u;
L_8029CB4: cyc -= 2; { u32 t = r14 + 882; r14 = 0x8029CB7u; pc = t & ~1u; goto out; }
L_8029CB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029CB8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8029CBA: cyc -= 2; r14 = 0x8003CBEu;
L_8029CBC: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x8029CBFu; pc = t & ~1u; goto out; }
L_8029CBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029CC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029CC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029CC4: cyc -= 2; r14 = 0x8029CC8u;
L_8029CC6: cyc -= 2; { u32 t = r14 + 748; r14 = 0x8029CC9u; pc = t & ~1u; goto out; }
L_8029CC8: cyc -= 2; CMP(r0, 0x0u);
L_8029CCA: cyc -= 2; if (fz) goto L_8029CD6;
L_8029CCC: cyc -= 2; r1 = rd8(r4 + 20);
L_8029CCE: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8029CD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029CD2: cyc -= 2; r14 = 0x8003CD6u;
L_8029CD4: cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8029CD7u; pc = t & ~1u; goto out; }
L_8029CD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029CD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1077(void)
{
    REGS();
    switch (pc) {
    case 0x8029CD8u: goto L_8029CD8;
    case 0x8029CDAu: goto L_8029CDA;
    case 0x8029CDCu: goto L_8029CDC;
    case 0x8029CDEu: goto L_8029CDE;
    case 0x8029CE0u: goto L_8029CE0;
    default: goto bad;
    }
L_8029CD8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8029CDA: cyc -= 2; w8(r0 + 12, r1);
L_8029CDC: cyc -= 2; r1 = 0x47u; NZ(r1);
L_8029CDE: cyc -= 2; w8(r0 + 14, r1);
L_8029CE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8029CE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1078(void)
{
    REGS();
    switch (pc) {
    case 0x8029CE4u: goto L_8029CE4;
    case 0x8029CE6u: goto L_8029CE6;
    case 0x8029CE8u: goto L_8029CE8;
    case 0x8029CEAu: goto L_8029CEA;
    case 0x8029CECu: goto L_8029CEC;
    case 0x8029CEEu: goto L_8029CEE;
    case 0x8029CF0u: goto L_8029CF0;
    case 0x8029CF2u: goto L_8029CF2;
    case 0x8029CF4u: goto L_8029CF4;
    case 0x8029CF6u: goto L_8029CF6;
    case 0x8029CF8u: goto L_8029CF8;
    case 0x8029CFAu: goto L_8029CFA;
    case 0x8029CFCu: goto L_8029CFC;
    case 0x8029CFEu: goto L_8029CFE;
    case 0x8029D00u: goto L_8029D00;
    case 0x8029D02u: goto L_8029D02;
    case 0x8029D04u: goto L_8029D04;
    case 0x8029D06u: goto L_8029D06;
    case 0x8029D08u: goto L_8029D08;
    case 0x8029D0Au: goto L_8029D0A;
    case 0x8029D0Cu: goto L_8029D0C;
    case 0x8029D0Eu: goto L_8029D0E;
    case 0x8029D10u: goto L_8029D10;
    case 0x8029D12u: goto L_8029D12;
    case 0x8029D14u: goto L_8029D14;
    case 0x8029D16u: goto L_8029D16;
    case 0x8029D18u: goto L_8029D18;
    case 0x8029D1Au: goto L_8029D1A;
    case 0x8029D1Cu: goto L_8029D1C;
    case 0x8029D1Eu: goto L_8029D1E;
    case 0x8029D20u: goto L_8029D20;
    case 0x8029D22u: goto L_8029D22;
    case 0x8029D24u: goto L_8029D24;
    case 0x8029D26u: goto L_8029D26;
    case 0x8029D28u: goto L_8029D28;
    case 0x8029D2Au: goto L_8029D2A;
    case 0x8029D2Cu: goto L_8029D2C;
    case 0x8029D2Eu: goto L_8029D2E;
    case 0x8029D30u: goto L_8029D30;
    case 0x8029D32u: goto L_8029D32;
    case 0x8029D34u: goto L_8029D34;
    case 0x8029D36u: goto L_8029D36;
    case 0x8029D38u: goto L_8029D38;
    case 0x8029D3Au: goto L_8029D3A;
    case 0x8029D3Cu: goto L_8029D3C;
    case 0x8029D3Eu: goto L_8029D3E;
    case 0x8029D40u: goto L_8029D40;
    default: goto bad;
    }
L_8029CE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029CE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029CE8: cyc -= 2; r0 = rd8(r4 + 14);
L_8029CEA: cyc -= 2; CMP(r0, 0x0u);
L_8029CEC: cyc -= 2; if (fz) goto L_8029D12;
L_8029CEE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8029CF0: cyc -= 2; w8(r4 + 14, r0);
L_8029CF2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029CF4: cyc -= 2; CMP(r0, 0x0u);
L_8029CF6: cyc -= 2; if (!fz) goto L_8029D40;
L_8029CF8: cyc -= 2; r1 = rd8(r4 + 20);
L_8029CFA: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8029CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029CFE: cyc -= 2; r14 = 0x8003D02u;
L_8029D00: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8029D03u; pc = t & ~1u; goto out; }
L_8029D02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029D04: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8029D06: cyc -= 2; r14 = 0x801CD0Au;
L_8029D08: cyc -= 2; { u32 t = r14 + 1506; r14 = 0x8029D0Bu; pc = t & ~1u; goto out; }
L_8029D0A: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_8029D0C: cyc -= 2; r14 = 0x8003D10u;
L_8029D0E: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8029D11u; pc = t & ~1u; goto out; }
L_8029D10: cyc -= 2; goto L_8029D40;
L_8029D12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029D14: cyc -= 2; r14 = 0x8003D18u;
L_8029D16: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x8029D19u; pc = t & ~1u; goto out; }
L_8029D18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029D1A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8029D1C: cyc -= 2; r1 = rd8(r0 + 0);
L_8029D1E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8029D20: cyc -= 2; r0 &= r1; NZ(r0);
L_8029D22: cyc -= 2; CMP(r0, 0x0u);
L_8029D24: cyc -= 2; if (fz) goto L_8029D40;
L_8029D26: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8029D28: cyc -= 2; w8(r4 + 12, r0);
L_8029D2A: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8029D2C: cyc -= 2; w8(r4 + 14, r0);
L_8029D2E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029D30: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8029D32: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_8029D34: cyc -= 2; w8(r1 + 0, r0);
L_8029D36: cyc -= 2; r0 = 0x80FC7DCu;
L_8029D38: cyc -= 2; w32(r4 + 72, r0);
L_8029D3A: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_8029D3C: cyc -= 2; r14 = 0x8003D40u;
L_8029D3E: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8029D41u; pc = t & ~1u; goto out; }
L_8029D40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029D42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1079(void)
{
    REGS();
    switch (pc) {
    case 0x8029D48u: goto L_8029D48;
    case 0x8029D4Au: goto L_8029D4A;
    case 0x8029D4Cu: goto L_8029D4C;
    case 0x8029D4Eu: goto L_8029D4E;
    case 0x8029D50u: goto L_8029D50;
    case 0x8029D52u: goto L_8029D52;
    case 0x8029D54u: goto L_8029D54;
    case 0x8029D56u: goto L_8029D56;
    case 0x8029D58u: goto L_8029D58;
    case 0x8029D5Au: goto L_8029D5A;
    case 0x8029D5Cu: goto L_8029D5C;
    case 0x8029D5Eu: goto L_8029D5E;
    case 0x8029D60u: goto L_8029D60;
    case 0x8029D62u: goto L_8029D62;
    case 0x8029D64u: goto L_8029D64;
    case 0x8029D66u: goto L_8029D66;
    case 0x8029D68u: goto L_8029D68;
    case 0x8029D6Au: goto L_8029D6A;
    case 0x8029D6Cu: goto L_8029D6C;
    case 0x8029D6Eu: goto L_8029D6E;
    case 0x8029D70u: goto L_8029D70;
    case 0x8029D72u: goto L_8029D72;
    case 0x8029D74u: goto L_8029D74;
    case 0x8029D76u: goto L_8029D76;
    default: goto bad;
    }
L_8029D48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029D4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029D4C: cyc -= 2; r14 = 0x8029D50u;
L_8029D4E: cyc -= 2; { u32 t = r14 + 888; r14 = 0x8029D51u; pc = t & ~1u; goto out; }
L_8029D50: cyc -= 2; r0 = rd8(r4 + 14);
L_8029D52: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8029D54: cyc -= 2; w8(r4 + 14, r0);
L_8029D56: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029D58: cyc -= 2; CMP(r0, 0x0u);
L_8029D5A: cyc -= 2; if (!fz) goto L_8029D76;
L_8029D5C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8029D5E: cyc -= 2; w8(r4 + 12, r0);
L_8029D60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8029D62: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8029D64: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8029D66: cyc -= 2; w8(r1 + 0, r0);
L_8029D68: cyc -= 2; r0 = 0x80FC7E4u;
L_8029D6A: cyc -= 2; w32(r4 + 72, r0);
L_8029D6C: cyc -= 2; r1 = rd8(r4 + 20);
L_8029D6E: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8029D70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029D72: cyc -= 2; r14 = 0x8003D76u;
L_8029D74: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8029D77u; pc = t & ~1u; goto out; }
L_8029D76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1080(void)
{
    REGS();
    switch (pc) {
    case 0x8029D7Cu: goto L_8029D7C;
    case 0x8029D7Eu: goto L_8029D7E;
    case 0x8029D80u: goto L_8029D80;
    case 0x8029D82u: goto L_8029D82;
    case 0x8029D84u: goto L_8029D84;
    case 0x8029D86u: goto L_8029D86;
    case 0x8029D88u: goto L_8029D88;
    case 0x8029D8Au: goto L_8029D8A;
    case 0x8029D8Cu: goto L_8029D8C;
    case 0x8029D8Eu: goto L_8029D8E;
    case 0x8029D90u: goto L_8029D90;
    case 0x8029D92u: goto L_8029D92;
    case 0x8029D94u: goto L_8029D94;
    case 0x8029D96u: goto L_8029D96;
    case 0x8029D98u: goto L_8029D98;
    case 0x8029D9Au: goto L_8029D9A;
    case 0x8029D9Cu: goto L_8029D9C;
    case 0x8029D9Eu: goto L_8029D9E;
    case 0x8029DA0u: goto L_8029DA0;
    case 0x8029DA2u: goto L_8029DA2;
    case 0x8029DA4u: goto L_8029DA4;
    case 0x8029DA6u: goto L_8029DA6;
    case 0x8029DA8u: goto L_8029DA8;
    default: goto bad;
    }
L_8029D7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029D7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029D80: cyc -= 2; r14 = 0x8003D84u;
L_8029D82: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8029D85u; pc = t & ~1u; goto out; }
L_8029D84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029D86: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8029D88: cyc -= 2; r1 = rd8(r0 + 0);
L_8029D8A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8029D8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8029D8E: cyc -= 2; CMP(r0, 0x0u);
L_8029D90: cyc -= 2; if (fz) goto L_8029DA8;
L_8029D92: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8029D94: cyc -= 2; w8(r4 + 12, r0);
L_8029D96: cyc -= 2; r0 = ldr32(r4 + 80);
L_8029D98: cyc -= 2; ADDS(r0, r0, 0x77u);
L_8029D9A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8029D9C: cyc -= 2; w8(r0 + 0, r1);
L_8029D9E: cyc -= 2; r1 = rd8(r4 + 20);
L_8029DA0: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8029DA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029DA4: cyc -= 2; r14 = 0x8003DA8u;
L_8029DA6: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8029DA9u; pc = t & ~1u; goto out; }
L_8029DA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029DAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1081(void)
{
    REGS();
    switch (pc) {
    case 0x8029DACu: goto L_8029DAC;
    case 0x8029DAEu: goto L_8029DAE;
    case 0x8029DB0u: goto L_8029DB0;
    default: goto bad;
    }
L_8029DAC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8029DAE: cyc -= 2; w8(r0 + 12, r1);
L_8029DB0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8029DB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1082(void)
{
    REGS();
    switch (pc) {
    case 0x8029DB4u: goto L_8029DB4;
    case 0x8029DB6u: goto L_8029DB6;
    case 0x8029DB8u: goto L_8029DB8;
    case 0x8029DBAu: goto L_8029DBA;
    case 0x8029DBCu: goto L_8029DBC;
    case 0x8029DBEu: goto L_8029DBE;
    case 0x8029DC0u: goto L_8029DC0;
    case 0x8029DC2u: goto L_8029DC2;
    case 0x8029DC4u: goto L_8029DC4;
    case 0x8029DC6u: goto L_8029DC6;
    case 0x8029DC8u: goto L_8029DC8;
    case 0x8029DCAu: goto L_8029DCA;
    case 0x8029DCCu: goto L_8029DCC;
    case 0x8029DCEu: goto L_8029DCE;
    case 0x8029DD0u: goto L_8029DD0;
    case 0x8029DD2u: goto L_8029DD2;
    case 0x8029DD4u: goto L_8029DD4;
    case 0x8029DD6u: goto L_8029DD6;
    case 0x8029DD8u: goto L_8029DD8;
    default: goto bad;
    }
L_8029DB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8029DB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8029DB8: cyc -= 2; r14 = 0x8028DBCu;
L_8029DBA: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8029DBDu; pc = t & ~1u; goto out; }
L_8029DBC: cyc -= 2; r0 = ldr32(r4 + 80);
L_8029DBE: cyc -= 2; r0 = rd8(r0 + 12);
L_8029DC0: cyc -= 2; CMP(r0, 0x3u);
L_8029DC2: cyc -= 2; if (fz) goto L_8029DD2;
L_8029DC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029DC6: cyc -= 2; w8(r4 + 12, r0);
L_8029DC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029DCA: cyc -= 2; r1 = 0x77u; NZ(r1);
L_8029DCC: cyc -= 2; r14 = 0x801CDD0u;
L_8029DCE: cyc -= 2; { u32 t = r14 + 1308; r14 = 0x8029DD1u; pc = t & ~1u; goto out; }
L_8029DD0: cyc -= 2; goto L_8029DD8;
L_8029DD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8029DD4: cyc -= 2; r14 = 0x8029DD8u;
L_8029DD6: cyc -= 2; { u32 t = r14 + 868; r14 = 0x8029DD9u; pc = t & ~1u; goto out; }
L_8029DD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029DDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1083(void)
{
    REGS();
    switch (pc) {
    case 0x8029DDCu: goto L_8029DDC;
    case 0x8029DDEu: goto L_8029DDE;
    case 0x8029DE0u: goto L_8029DE0;
    case 0x8029DE2u: goto L_8029DE2;
    case 0x8029DE4u: goto L_8029DE4;
    case 0x8029DE6u: goto L_8029DE6;
    case 0x8029DE8u: goto L_8029DE8;
    case 0x8029DEAu: goto L_8029DEA;
    case 0x8029DECu: goto L_8029DEC;
    case 0x8029DEEu: goto L_8029DEE;
    case 0x8029DF0u: goto L_8029DF0;
    case 0x8029DF2u: goto L_8029DF2;
    case 0x8029DF4u: goto L_8029DF4;
    case 0x8029DF6u: goto L_8029DF6;
    case 0x8029DF8u: goto L_8029DF8;
    case 0x8029DFAu: goto L_8029DFA;
    case 0x8029DFCu: goto L_8029DFC;
    case 0x8029DFEu: goto L_8029DFE;
    case 0x8029E00u: goto L_8029E00;
    case 0x8029E02u: goto L_8029E02;
    case 0x8029E04u: goto L_8029E04;
    case 0x8029E06u: goto L_8029E06;
    case 0x8029E08u: goto L_8029E08;
    case 0x8029E0Au: goto L_8029E0A;
    case 0x8029E0Cu: goto L_8029E0C;
    case 0x8029E0Eu: goto L_8029E0E;
    case 0x8029E10u: goto L_8029E10;
    case 0x8029E12u: goto L_8029E12;
    case 0x8029E14u: goto L_8029E14;
    case 0x8029E16u: goto L_8029E16;
    case 0x8029E18u: goto L_8029E18;
    case 0x8029E1Au: goto L_8029E1A;
    case 0x8029E1Cu: goto L_8029E1C;
    case 0x8029E1Eu: goto L_8029E1E;
    case 0x8029E20u: goto L_8029E20;
    case 0x8029E22u: goto L_8029E22;
    case 0x8029E24u: goto L_8029E24;
    case 0x8029E26u: goto L_8029E26;
    case 0x8029E28u: goto L_8029E28;
    case 0x8029E2Au: goto L_8029E2A;
    case 0x8029E2Cu: goto L_8029E2C;
    case 0x8029E2Eu: goto L_8029E2E;
    case 0x8029E30u: goto L_8029E30;
    case 0x8029E32u: goto L_8029E32;
    case 0x8029E34u: goto L_8029E34;
    case 0x8029E36u: goto L_8029E36;
    case 0x8029E38u: goto L_8029E38;
    case 0x8029E3Au: goto L_8029E3A;
    case 0x8029E3Cu: goto L_8029E3C;
    case 0x8029E3Eu: goto L_8029E3E;
    case 0x8029E40u: goto L_8029E40;
    case 0x8029E42u: goto L_8029E42;
    case 0x8029E44u: goto L_8029E44;
    case 0x8029E46u: goto L_8029E46;
    case 0x8029E48u: goto L_8029E48;
    case 0x8029E4Au: goto L_8029E4A;
    case 0x8029E4Cu: goto L_8029E4C;
    case 0x8029E4Eu: goto L_8029E4E;
    case 0x8029E50u: goto L_8029E50;
    case 0x8029E52u: goto L_8029E52;
    case 0x8029E54u: goto L_8029E54;
    case 0x8029E56u: goto L_8029E56;
    case 0x8029E58u: goto L_8029E58;
    case 0x8029E5Au: goto L_8029E5A;
    case 0x8029E5Cu: goto L_8029E5C;
    case 0x8029E5Eu: goto L_8029E5E;
    case 0x8029E60u: goto L_8029E60;
    case 0x8029E62u: goto L_8029E62;
    case 0x8029E64u: goto L_8029E64;
    case 0x8029E66u: goto L_8029E66;
    case 0x8029E68u: goto L_8029E68;
    case 0x8029E6Au: goto L_8029E6A;
    case 0x8029E6Cu: goto L_8029E6C;
    case 0x8029E6Eu: goto L_8029E6E;
    case 0x8029E70u: goto L_8029E70;
    case 0x8029E72u: goto L_8029E72;
    case 0x8029E74u: goto L_8029E74;
    case 0x8029E76u: goto L_8029E76;
    case 0x8029E78u: goto L_8029E78;
    case 0x8029E7Au: goto L_8029E7A;
    case 0x8029E7Cu: goto L_8029E7C;
    case 0x8029E7Eu: goto L_8029E7E;
    case 0x8029E80u: goto L_8029E80;
    case 0x8029E82u: goto L_8029E82;
    case 0x8029E84u: goto L_8029E84;
    case 0x8029E86u: goto L_8029E86;
    case 0x8029E88u: goto L_8029E88;
    case 0x8029E8Au: goto L_8029E8A;
    case 0x8029E8Cu: goto L_8029E8C;
    case 0x8029E8Eu: goto L_8029E8E;
    case 0x8029E90u: goto L_8029E90;
    case 0x8029E92u: goto L_8029E92;
    case 0x8029E94u: goto L_8029E94;
    case 0x8029E96u: goto L_8029E96;
    case 0x8029E98u: goto L_8029E98;
    case 0x8029E9Au: goto L_8029E9A;
    case 0x8029E9Cu: goto L_8029E9C;
    case 0x8029E9Eu: goto L_8029E9E;
    case 0x8029EA0u: goto L_8029EA0;
    case 0x8029EA2u: goto L_8029EA2;
    case 0x8029EA4u: goto L_8029EA4;
    case 0x8029EA6u: goto L_8029EA6;
    case 0x8029EA8u: goto L_8029EA8;
    case 0x8029EAAu: goto L_8029EAA;
    case 0x8029EACu: goto L_8029EAC;
    default: goto bad;
    }
L_8029DDC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8029DDE: cyc -= 2; r7 = r10;
L_8029DE0: cyc -= 2; r6 = r9;
L_8029DE2: cyc -= 2; r5 = r8_;
L_8029DE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8029DE6: cyc -= 2; r13 -= 8;
L_8029DE8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8029DEA: cyc -= 2; r0 = rd8(r5 + 21);
L_8029DEC: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8029DEE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8029DF0: cyc -= 2; ADDS(r1, r1, r0);
L_8029DF2: cyc -= 2; r0 = 0x80CC4F0u;
L_8029DF4: cyc -= 2; ADDS(r1, r1, r0);
L_8029DF6: cyc -= 2; w32(r13 + 0, r1);
L_8029DF8: cyc -= 2; r14 = 0x8000DFCu;
L_8029DFA: cyc -= 2; { u32 t = r14 + 156; r14 = 0x8029DFDu; pc = t & ~1u; goto out; }
L_8029DFC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8029DFE: cyc -= 2; r1 &= r0; NZ(r1);
L_8029E00: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8029E02: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8029E04: cyc -= 2; r10 = r1;
L_8029E06: cyc -= 2; r14 = 0x8000E0Au;
L_8029E08: cyc -= 2; { u32 t = r14 + 142; r14 = 0x8029E0Bu; pc = t & ~1u; goto out; }
L_8029E0A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8029E0C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8029E0E: cyc -= 2; r0 &= r1; NZ(r0);
L_8029E10: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8029E12: cyc -= 2; r14 = 0x8000E16u;
L_8029E14: cyc -= 2; { u32 t = r14 + 282; r14 = 0x8029E17u; pc = t & ~1u; goto out; }
L_8029E16: cyc -= 2; r9 = r0;
L_8029E18: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8029E1A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8029E1C: cyc -= 2; r3 = 0x3000BF0u;
L_8029E1E: cyc -= 2; r1 = ldr16(r3 + 6);
L_8029E20: cyc -= 2; SUBS(r0, r0, r1);
L_8029E22: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8029E24: cyc -= 2; r8_ = r0;
L_8029E26: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8029E28: cyc -= 2; r0 &= r2; NZ(r0);
L_8029E2A: cyc -= 2; r8_ = r0;
L_8029E2C: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8029E2E: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8029E30: cyc -= 2; r1 = ldr16(r3 + 8);
L_8029E32: cyc -= 2; SUBS(r0, r0, r1);
L_8029E34: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8029E36: cyc -= 2; r0 &= r2; NZ(r0);
L_8029E38: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8029E3A: cyc -= 2; r1 = r8_;
L_8029E3C: cyc -= 2; r1 |= r0; NZ(r1);
L_8029E3E: cyc -= 2; r8_ = r1;
L_8029E40: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8029E42: cyc -= 2; r0 = ldr32(r13 + 0);
L_8029E44: cyc -= 2; r0 = r0 + r9;
L_8029E46: cyc -= 2; r4 = rd8(r0 + 0);
L_8029E48: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8029E4A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8029E4C: cyc -= 2; r1 = 0x80B3BB0u;
L_8029E4E: cyc -= 2; ADDS(r0, r0, r1);
L_8029E50: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8029E52: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8029E54: cyc -= 2; r0 = r0 + r8_;
L_8029E56: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8029E58: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8029E5A: cyc -= 2; r1 = rd8(r1 + 0);
L_8029E5C: cyc -= 2; r14 = 0x7FFFE60u;
L_8029E5E: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8029E61u; pc = t & ~1u; goto out; }
L_8029E60: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8029E62: cyc -= 2; ADDS(r6, r6, 0x74u);
L_8029E64: cyc -= 2; CMP(r0, 0x0u);
L_8029E66: cyc -= 2; if (!fz) goto L_8029E76;
L_8029E68: cyc -= 2; w32(r13 + 4, r4);
L_8029E6A: cyc -= 2; r1 = rd8(r5 + 21);
L_8029E6C: cyc -= 2; r0 = rd8(r6 + 0);
L_8029E6E: cyc -= 2; SUBS(r0, r1, r0);
L_8029E70: cyc -= 2; SUBS(r1, r4, r1);
L_8029E72: cyc -= 2; CMP(r0, r1);
L_8029E74: cyc -= 2; if (!fz) goto L_8029E8A;
L_8029E76: cyc -= 2; r0 = r9;
L_8029E78: cyc -= 2; r0 = r0 + r10;
L_8029E7A: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8029E7C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8029E7E: cyc -= 2; r14 = 0x8000E82u;
L_8029E80: cyc -= 2; { u32 t = r14 + 174; r14 = 0x8029E83u; pc = t & ~1u; goto out; }
L_8029E82: cyc -= 2; r9 = r0;
L_8029E84: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8029E86: cyc -= 2; CMP(r7, 0x2u);
L_8029E88: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8029E42u; goto out; } goto L_8029E42; }
L_8029E8A: cyc -= 2; CMP(r7, 0x3u);
L_8029E8C: cyc -= 2; if (!fz) goto L_8029E90;
L_8029E8E: cyc -= 2; r4 = ldr32(r13 + 4);
L_8029E90: cyc -= 2; r1 = rd8(r5 + 21);
L_8029E92: cyc -= 2; r0 = rd8(r6 + 0);
L_8029E94: cyc -= 2; CMP(r0, r1);
L_8029E96: cyc -= 2; if (fz) goto L_8029E9A;
L_8029E98: cyc -= 2; w8(r6 + 0, r1);
L_8029E9A: cyc -= 2; w8(r5 + 21, r4);
L_8029E9C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8029E9E: cyc -= 2; r14 = 0x8029EA2u;
L_8029EA0: cyc -= 2; { u32 t = r14 + 58; r14 = 0x8029EA3u; pc = t & ~1u; goto out; }
L_8029EA2: cyc -= 2; r13 += 8;
L_8029EA4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8029EA6: cyc -= 2; r8_ = r3;
L_8029EA8: cyc -= 2; r9 = r4;
L_8029EAA: cyc -= 2; r10 = r5;
L_8029EAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029EAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1084(void)
{
    REGS();
    switch (pc) {
    case 0x8029EBCu: goto L_8029EBC;
    case 0x8029EBEu: goto L_8029EBE;
    case 0x8029EC0u: goto L_8029EC0;
    case 0x8029EC2u: goto L_8029EC2;
    case 0x8029EC4u: goto L_8029EC4;
    case 0x8029EC6u: goto L_8029EC6;
    case 0x8029EC8u: goto L_8029EC8;
    case 0x8029ECAu: goto L_8029ECA;
    case 0x8029ECCu: goto L_8029ECC;
    case 0x8029ECEu: goto L_8029ECE;
    case 0x8029ED0u: goto L_8029ED0;
    case 0x8029ED2u: goto L_8029ED2;
    case 0x8029ED4u: goto L_8029ED4;
    case 0x8029ED6u: goto L_8029ED6;
    case 0x8029ED8u: goto L_8029ED8;
    case 0x8029EDAu: goto L_8029EDA;
    case 0x8029EDCu: goto L_8029EDC;
    case 0x8029EDEu: goto L_8029EDE;
    case 0x8029EE0u: goto L_8029EE0;
    case 0x8029EE2u: goto L_8029EE2;
    case 0x8029EE4u: goto L_8029EE4;
    case 0x8029EE6u: goto L_8029EE6;
    case 0x8029EE8u: goto L_8029EE8;
    case 0x8029EEAu: goto L_8029EEA;
    case 0x8029EECu: goto L_8029EEC;
    case 0x8029EEEu: goto L_8029EEE;
    case 0x8029EF0u: goto L_8029EF0;
    case 0x8029EF2u: goto L_8029EF2;
    case 0x8029EF4u: goto L_8029EF4;
    case 0x8029EF6u: goto L_8029EF6;
    case 0x8029EF8u: goto L_8029EF8;
    case 0x8029EFAu: goto L_8029EFA;
    case 0x8029EFCu: goto L_8029EFC;
    case 0x8029EFEu: goto L_8029EFE;
    case 0x8029F00u: goto L_8029F00;
    case 0x8029F02u: goto L_8029F02;
    case 0x8029F04u: goto L_8029F04;
    case 0x8029F06u: goto L_8029F06;
    case 0x8029F08u: goto L_8029F08;
    case 0x8029F0Au: goto L_8029F0A;
    case 0x8029F0Cu: goto L_8029F0C;
    case 0x8029F0Eu: goto L_8029F0E;
    case 0x8029F10u: goto L_8029F10;
    case 0x8029F12u: goto L_8029F12;
    case 0x8029F14u: goto L_8029F14;
    default: goto bad;
    }
L_8029EBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029EBE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8029EC0: cyc -= 2; r0 = rd8(r3 + 21);
L_8029EC2: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8029EC4: cyc -= 2; ADDS(r2, r2, 0x75u);
L_8029EC6: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8029EC8: cyc -= 2; r2 = rd8(r2 + 0);
L_8029ECA: cyc -= 2; ADDS(r1, r0, r2);
L_8029ECC: cyc -= 2; r0 = rd8(r3 + 20);
L_8029ECE: cyc -= 2; CMP(r1, r0);
L_8029ED0: cyc -= 2; if (fz) goto L_8029EDA;
L_8029ED2: cyc -= 2; w8(r3 + 20, r1);
L_8029ED4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8029ED6: cyc -= 2; r14 = 0x8003EDAu;
L_8029ED8: cyc -= 2; { u32 t = r14 + 1130; r14 = 0x8029EDBu; pc = t & ~1u; goto out; }
L_8029EDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8029EDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029EDE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8029EE0: cyc -= 2; r0 = rd8(r1 + 21);
L_8029EE2: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8029EE4: cyc -= 2; CMP(r0, 0x1u);
L_8029EE6: cyc -= 2; if (fz) goto L_8029F00;
L_8029EE8: cyc -= 2; CMP(r0, 0x1u);
L_8029EEA: cyc -= 2; if (!fz && fn == fv) goto L_8029EF2;
L_8029EEC: cyc -= 2; CMP(r0, 0x0u);
L_8029EEE: cyc -= 2; if (fz) goto L_8029EFC;
L_8029EF0: cyc -= 2; goto L_8029F14;
L_8029EF2: cyc -= 2; CMP(r0, 0x2u);
L_8029EF4: cyc -= 2; if (fz) goto L_8029F06;
L_8029EF6: cyc -= 2; CMP(r0, 0x3u);
L_8029EF8: cyc -= 2; if (fz) goto L_8029F0C;
L_8029EFA: cyc -= 2; goto L_8029F14;
L_8029EFC: cyc -= 2; r0 = ldr16(r1 + 50);
L_8029EFE: cyc -= 2; goto L_8029F0E;
L_8029F00: cyc -= 2; r0 = ldr16(r1 + 46);
L_8029F02: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8029F04: cyc -= 2; goto L_8029F10;
L_8029F06: cyc -= 2; r0 = ldr16(r1 + 50);
L_8029F08: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8029F0A: cyc -= 2; goto L_8029F10;
L_8029F0C: cyc -= 2; r0 = ldr16(r1 + 46);
L_8029F0E: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8029F10: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8029F12: cyc -= 2; w16(r1 + 0, r0);
L_8029F14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029F16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1085(void)
{
    REGS();
    switch (pc) {
    case 0x8029F18u: goto L_8029F18;
    case 0x8029F1Au: goto L_8029F1A;
    case 0x8029F1Cu: goto L_8029F1C;
    case 0x8029F1Eu: goto L_8029F1E;
    case 0x8029F20u: goto L_8029F20;
    case 0x8029F22u: goto L_8029F22;
    case 0x8029F24u: goto L_8029F24;
    case 0x8029F26u: goto L_8029F26;
    case 0x8029F28u: goto L_8029F28;
    case 0x8029F2Au: goto L_8029F2A;
    case 0x8029F2Cu: goto L_8029F2C;
    case 0x8029F2Eu: goto L_8029F2E;
    case 0x8029F30u: goto L_8029F30;
    case 0x8029F32u: goto L_8029F32;
    case 0x8029F34u: goto L_8029F34;
    case 0x8029F36u: goto L_8029F36;
    case 0x8029F38u: goto L_8029F38;
    case 0x8029F3Au: goto L_8029F3A;
    case 0x8029F3Cu: goto L_8029F3C;
    case 0x8029F3Eu: goto L_8029F3E;
    case 0x8029F40u: goto L_8029F40;
    case 0x8029F42u: goto L_8029F42;
    case 0x8029F44u: goto L_8029F44;
    case 0x8029F46u: goto L_8029F46;
    case 0x8029F48u: goto L_8029F48;
    case 0x8029F4Au: goto L_8029F4A;
    case 0x8029F4Cu: goto L_8029F4C;
    case 0x8029F4Eu: goto L_8029F4E;
    case 0x8029F50u: goto L_8029F50;
    case 0x8029F52u: goto L_8029F52;
    case 0x8029F54u: goto L_8029F54;
    case 0x8029F56u: goto L_8029F56;
    case 0x8029F58u: goto L_8029F58;
    case 0x8029F5Au: goto L_8029F5A;
    case 0x8029F5Cu: goto L_8029F5C;
    case 0x8029F5Eu: goto L_8029F5E;
    case 0x8029F60u: goto L_8029F60;
    case 0x8029F62u: goto L_8029F62;
    case 0x8029F64u: goto L_8029F64;
    case 0x8029F66u: goto L_8029F66;
    case 0x8029F68u: goto L_8029F68;
    case 0x8029F6Au: goto L_8029F6A;
    case 0x8029F6Cu: goto L_8029F6C;
    case 0x8029F6Eu: goto L_8029F6E;
    case 0x8029F70u: goto L_8029F70;
    case 0x8029F72u: goto L_8029F72;
    case 0x8029F74u: goto L_8029F74;
    case 0x8029F76u: goto L_8029F76;
    case 0x8029F78u: goto L_8029F78;
    case 0x8029F7Au: goto L_8029F7A;
    case 0x8029F7Cu: goto L_8029F7C;
    case 0x8029F7Eu: goto L_8029F7E;
    case 0x8029F80u: goto L_8029F80;
    case 0x8029F82u: goto L_8029F82;
    default: goto bad;
    }
L_8029F18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8029F1A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8029F1C: cyc -= 2; r0 = rd8(r2 + 21);
L_8029F1E: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8029F20: cyc -= 2; CMP(r0, 0x1u);
L_8029F22: cyc -= 2; if (fz) goto L_8029F48;
L_8029F24: cyc -= 2; CMP(r0, 0x1u);
L_8029F26: cyc -= 2; if (!fz && fn == fv) goto L_8029F2E;
L_8029F28: cyc -= 2; CMP(r0, 0x0u);
L_8029F2A: cyc -= 2; if (fz) goto L_8029F38;
L_8029F2C: cyc -= 2; goto L_8029F80;
L_8029F2E: cyc -= 2; CMP(r0, 0x2u);
L_8029F30: cyc -= 2; if (fz) goto L_8029F58;
L_8029F32: cyc -= 2; CMP(r0, 0x3u);
L_8029F34: cyc -= 2; if (fz) goto L_8029F6C;
L_8029F36: cyc -= 2; goto L_8029F80;
L_8029F38: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8029F3A: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8029F3C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8029F3E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8029F40: cyc -= 2; r0 = ldr16(r0 + 0);
L_8029F42: cyc -= 2; CMP(r1, r0);
L_8029F44: cyc -= 2; if (!fz && fn == fv) goto L_8029F80;
L_8029F46: cyc -= 2; goto L_8029F66;
L_8029F48: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8029F4A: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8029F4C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8029F4E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8029F50: cyc -= 2; r0 = ldr16(r0 + 0);
L_8029F52: cyc -= 2; CMP(r1, r0);
L_8029F54: cyc -= 2; if (fn != fv) goto L_8029F80;
L_8029F56: cyc -= 2; goto L_8029F7A;
L_8029F58: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8029F5A: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8029F5C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8029F5E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8029F60: cyc -= 2; r0 = ldr16(r0 + 0);
L_8029F62: cyc -= 2; CMP(r1, r0);
L_8029F64: cyc -= 2; if (fn != fv) goto L_8029F80;
L_8029F66: cyc -= 2; w16(r2 + 50, r0);
L_8029F68: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029F6A: cyc -= 2; goto L_8029F82;
L_8029F6C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8029F6E: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8029F70: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8029F72: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8029F74: cyc -= 2; r0 = ldr16(r0 + 0);
L_8029F76: cyc -= 2; CMP(r1, r0);
L_8029F78: cyc -= 2; if (!fz && fn == fv) goto L_8029F80;
L_8029F7A: cyc -= 2; w16(r2 + 46, r0);
L_8029F7C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8029F7E: cyc -= 2; goto L_8029F82;
L_8029F80: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8029F82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1086(void)
{
    REGS();
    switch (pc) {
    case 0x8029F84u: goto L_8029F84;
    case 0x8029F86u: goto L_8029F86;
    case 0x8029F88u: goto L_8029F88;
    case 0x8029F8Au: goto L_8029F8A;
    case 0x8029F8Cu: goto L_8029F8C;
    case 0x8029F8Eu: goto L_8029F8E;
    case 0x8029F90u: goto L_8029F90;
    case 0x8029F92u: goto L_8029F92;
    case 0x8029F94u: goto L_8029F94;
    case 0x8029F96u: goto L_8029F96;
    case 0x8029F98u: goto L_8029F98;
    case 0x8029F9Au: goto L_8029F9A;
    case 0x8029F9Cu: goto L_8029F9C;
    case 0x8029F9Eu: goto L_8029F9E;
    case 0x8029FA0u: goto L_8029FA0;
    case 0x8029FA2u: goto L_8029FA2;
    case 0x8029FA4u: goto L_8029FA4;
    case 0x8029FA6u: goto L_8029FA6;
    case 0x8029FA8u: goto L_8029FA8;
    case 0x8029FAAu: goto L_8029FAA;
    case 0x8029FACu: goto L_8029FAC;
    case 0x8029FAEu: goto L_8029FAE;
    case 0x8029FB0u: goto L_8029FB0;
    default: goto bad;
    }
L_8029F84: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8029F86: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8029F88: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8029F8A: cyc -= 2; r6 = ldr32(r0 + 84);
L_8029F8C: cyc -= 2; ADDS(r6, r6, 0x78u);
L_8029F8E: cyc -= 2; r0 = ldr32(r0 + 80);
L_8029F90: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8029F92: cyc -= 2; r0 = rd8(r0 + 0);
L_8029F94: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8029F96: cyc -= 2; r14 = 0x7FFFF9Au;
L_8029F98: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x8029F9Bu; pc = t & ~1u; goto out; }
L_8029F9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029F9C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8029F9E: cyc -= 2; ADDS(r6, r6, r0);
L_8029FA0: cyc -= 2; ADDS(r5, r5, 0x8u);
L_8029FA2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8029FA4: cyc -= 2; r5 &= r0; NZ(r5);
L_8029FA6: cyc -= 2; ADDS(r4, r4, 0x8u);
L_8029FA8: cyc -= 2; r4 &= r0; NZ(r4);
L_8029FAA: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8029FAC: cyc -= 2; r5 |= r4; NZ(r5);
L_8029FAE: cyc -= 2; w8(r6 + 0, r5);
L_8029FB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8029FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1087(void)
{
    REGS();
    switch (pc) {
    case 0x8029FB4u: goto L_8029FB4;
    case 0x8029FB6u: goto L_8029FB6;
    case 0x8029FB8u: goto L_8029FB8;
    case 0x8029FBAu: goto L_8029FBA;
    case 0x8029FBCu: goto L_8029FBC;
    case 0x8029FBEu: goto L_8029FBE;
    case 0x8029FC0u: goto L_8029FC0;
    case 0x8029FC2u: goto L_8029FC2;
    case 0x8029FC4u: goto L_8029FC4;
    case 0x8029FC6u: goto L_8029FC6;
    case 0x8029FC8u: goto L_8029FC8;
    case 0x8029FCAu: goto L_8029FCA;
    case 0x8029FCCu: goto L_8029FCC;
    case 0x8029FCEu: goto L_8029FCE;
    case 0x8029FD0u: goto L_8029FD0;
    case 0x8029FD2u: goto L_8029FD2;
    case 0x8029FD4u: goto L_8029FD4;
    case 0x8029FD6u: goto L_8029FD6;
    case 0x8029FD8u: goto L_8029FD8;
    case 0x8029FDAu: goto L_8029FDA;
    case 0x8029FDCu: goto L_8029FDC;
    case 0x8029FDEu: goto L_8029FDE;
    case 0x8029FE0u: goto L_8029FE0;
    case 0x8029FE2u: goto L_8029FE2;
    case 0x8029FE4u: goto L_8029FE4;
    case 0x8029FE6u: goto L_8029FE6;
    case 0x8029FE8u: goto L_8029FE8;
    case 0x8029FEAu: goto L_8029FEA;
    case 0x8029FECu: goto L_8029FEC;
    case 0x8029FEEu: goto L_8029FEE;
    case 0x8029FF0u: goto L_8029FF0;
    case 0x8029FF2u: goto L_8029FF2;
    case 0x8029FF4u: goto L_8029FF4;
    case 0x8029FF6u: goto L_8029FF6;
    case 0x8029FF8u: goto L_8029FF8;
    case 0x8029FFAu: goto L_8029FFA;
    case 0x8029FFCu: goto L_8029FFC;
    case 0x8029FFEu: goto L_8029FFE;
    case 0x802A000u: goto L_802A000;
    case 0x802A002u: goto L_802A002;
    case 0x802A004u: goto L_802A004;
    case 0x802A006u: goto L_802A006;
    case 0x802A008u: goto L_802A008;
    case 0x802A00Au: goto L_802A00A;
    case 0x802A00Cu: goto L_802A00C;
    case 0x802A00Eu: goto L_802A00E;
    case 0x802A010u: goto L_802A010;
    case 0x802A012u: goto L_802A012;
    case 0x802A014u: goto L_802A014;
    case 0x802A016u: goto L_802A016;
    case 0x802A018u: goto L_802A018;
    case 0x802A01Au: goto L_802A01A;
    case 0x802A01Cu: goto L_802A01C;
    case 0x802A01Eu: goto L_802A01E;
    case 0x802A020u: goto L_802A020;
    case 0x802A022u: goto L_802A022;
    case 0x802A024u: goto L_802A024;
    default: goto bad;
    }
L_8029FB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8029FB6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8029FB8: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8029FBA: cyc -= 2; ADDS(r4, r4, 0x78u);
L_8029FBC: cyc -= 2; r0 = ldr32(r5 + 80);
L_8029FBE: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8029FC0: cyc -= 2; r0 = rd8(r0 + 0);
L_8029FC2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8029FC4: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8029FC6: cyc -= 2; r14 = 0x7FFFFCAu;
L_8029FC8: cyc -= 2; { u32 t = r14 + 3942; r14 = 0x8029FCBu; pc = t & ~1u; goto out; }
L_8029FCA: cyc -= 2; ADDS(r4, r4, r0);
L_8029FCC: cyc -= 2; r1 = rd8(r4 + 0);
L_8029FCE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8029FD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8029FD2: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8029FD4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8029FD6: cyc -= 2; SUBS(r1, r1, 0x8u);
L_8029FD8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8029FDA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8029FDC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = (u32)((s32)v >> 24); NZ(r4); }
L_8029FDE: cyc -= 2; r0 = ldr16(r5 + 46);
L_8029FE0: cyc -= 2; ADDS(r0, r0, r4);
L_8029FE2: cyc -= 2; w16(r5 + 46, r0);
L_8029FE4: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_8029FE6: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8029FE8: cyc -= 2; r0 = ldr16(r5 + 50);
L_8029FEA: cyc -= 2; ADDS(r1, r1, r0);
L_8029FEC: cyc -= 2; w16(r5 + 50, r1);
L_8029FEE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8029FF0: cyc -= 2; r14 = 0x8003FF4u;
L_8029FF2: cyc -= 2; { u32 t = r14 + 792; r14 = 0x8029FF5u; pc = t & ~1u; goto out; }
L_8029FF4: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8029FF6: cyc -= 2; CMP(r4, 0x0u);
L_8029FF8: cyc -= 2; if (fz) goto L_802A002;
L_8029FFA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8029FFC: cyc -= 2; CMP(r4, 0x0u);
L_8029FFE: cyc -= 2; if (fz || fn != fv) goto L_802A002;
L_802A000: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802A002: cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802A004: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_802A006: cyc -= 2; CMP(r0, 0x0u);
L_802A008: cyc -= 2; if (fz) goto L_802A012;
L_802A00A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802A00C: cyc -= 2; CMP(r0, 0x0u);
L_802A00E: cyc -= 2; if (fz || fn != fv) goto L_802A012;
L_802A010: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802A012: cyc -= 2; CMP(r1, 0xFFu);
L_802A014: cyc -= 2; if (fz) goto L_802A022;
L_802A016: cyc -= 2; r0 = rd8(r5 + 20);
L_802A018: cyc -= 2; CMP(r1, r0);
L_802A01A: cyc -= 2; if (fz) goto L_802A022;
L_802A01C: cyc -= 2; w8(r5 + 20, r1);
L_802A01E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A020: cyc -= 2; goto L_802A024;
L_802A022: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802A024: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A026u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1088(void)
{
    REGS();
    switch (pc) {
    case 0x802A028u: goto L_802A028;
    case 0x802A02Au: goto L_802A02A;
    case 0x802A02Cu: goto L_802A02C;
    case 0x802A02Eu: goto L_802A02E;
    case 0x802A030u: goto L_802A030;
    case 0x802A032u: goto L_802A032;
    case 0x802A034u: goto L_802A034;
    case 0x802A036u: goto L_802A036;
    case 0x802A038u: goto L_802A038;
    case 0x802A03Au: goto L_802A03A;
    case 0x802A03Cu: goto L_802A03C;
    case 0x802A03Eu: goto L_802A03E;
    case 0x802A040u: goto L_802A040;
    case 0x802A042u: goto L_802A042;
    case 0x802A044u: goto L_802A044;
    case 0x802A046u: goto L_802A046;
    case 0x802A048u: goto L_802A048;
    case 0x802A04Au: goto L_802A04A;
    case 0x802A04Cu: goto L_802A04C;
    case 0x802A04Eu: goto L_802A04E;
    case 0x802A050u: goto L_802A050;
    case 0x802A052u: goto L_802A052;
    case 0x802A054u: goto L_802A054;
    case 0x802A056u: goto L_802A056;
    case 0x802A058u: goto L_802A058;
    case 0x802A05Au: goto L_802A05A;
    case 0x802A05Cu: goto L_802A05C;
    case 0x802A05Eu: goto L_802A05E;
    case 0x802A060u: goto L_802A060;
    case 0x802A062u: goto L_802A062;
    case 0x802A064u: goto L_802A064;
    default: goto bad;
    }
L_802A028: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802A02A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802A02C: cyc -= 2; r1 = 0x88u; NZ(r1);
L_802A02E: cyc -= 2; w8(r0 + 0, r1);
L_802A030: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A032: cyc -= 2; w8(r0 + 0, r1);
L_802A034: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A036: cyc -= 2; w8(r0 + 0, r1);
L_802A038: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A03A: cyc -= 2; w8(r0 + 0, r1);
L_802A03C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A03E: cyc -= 2; w8(r0 + 0, r1);
L_802A040: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A042: cyc -= 2; w8(r0 + 0, r1);
L_802A044: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A046: cyc -= 2; w8(r0 + 0, r1);
L_802A048: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A04A: cyc -= 2; w8(r0 + 0, r1);
L_802A04C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A04E: cyc -= 2; w8(r0 + 0, r1);
L_802A050: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A052: cyc -= 2; w8(r0 + 0, r1);
L_802A054: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A056: cyc -= 2; w8(r0 + 0, r1);
L_802A058: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A05A: cyc -= 2; w8(r0 + 0, r1);
L_802A05C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A05E: cyc -= 2; w8(r0 + 0, r1);
L_802A060: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A062: cyc -= 2; w8(r0 + 0, r1);
L_802A064: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802A066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1089(void)
{
    REGS();
    switch (pc) {
    case 0x802A068u: goto L_802A068;
    case 0x802A06Au: goto L_802A06A;
    case 0x802A06Cu: goto L_802A06C;
    case 0x802A06Eu: goto L_802A06E;
    case 0x802A070u: goto L_802A070;
    case 0x802A072u: goto L_802A072;
    case 0x802A074u: goto L_802A074;
    case 0x802A076u: goto L_802A076;
    case 0x802A078u: goto L_802A078;
    case 0x802A07Au: goto L_802A07A;
    case 0x802A07Cu: goto L_802A07C;
    case 0x802A07Eu: goto L_802A07E;
    case 0x802A080u: goto L_802A080;
    case 0x802A082u: goto L_802A082;
    case 0x802A084u: goto L_802A084;
    case 0x802A086u: goto L_802A086;
    case 0x802A088u: goto L_802A088;
    case 0x802A08Au: goto L_802A08A;
    case 0x802A08Cu: goto L_802A08C;
    case 0x802A08Eu: goto L_802A08E;
    case 0x802A090u: goto L_802A090;
    case 0x802A092u: goto L_802A092;
    case 0x802A094u: goto L_802A094;
    case 0x802A096u: goto L_802A096;
    case 0x802A098u: goto L_802A098;
    case 0x802A09Au: goto L_802A09A;
    case 0x802A09Cu: goto L_802A09C;
    case 0x802A09Eu: goto L_802A09E;
    case 0x802A0A0u: goto L_802A0A0;
    case 0x802A0A2u: goto L_802A0A2;
    case 0x802A0A4u: goto L_802A0A4;
    case 0x802A0A6u: goto L_802A0A6;
    case 0x802A0A8u: goto L_802A0A8;
    case 0x802A0AAu: goto L_802A0AA;
    case 0x802A0ACu: goto L_802A0AC;
    case 0x802A0AEu: goto L_802A0AE;
    case 0x802A0B0u: goto L_802A0B0;
    case 0x802A0B2u: goto L_802A0B2;
    case 0x802A0B4u: goto L_802A0B4;
    case 0x802A0B6u: goto L_802A0B6;
    case 0x802A0B8u: goto L_802A0B8;
    case 0x802A0BAu: goto L_802A0BA;
    case 0x802A0BCu: goto L_802A0BC;
    case 0x802A0BEu: goto L_802A0BE;
    case 0x802A0C0u: goto L_802A0C0;
    case 0x802A0C2u: goto L_802A0C2;
    case 0x802A0C4u: goto L_802A0C4;
    case 0x802A0C6u: goto L_802A0C6;
    default: goto bad;
    }
L_802A068: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802A06A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A06C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802A06E: cyc -= 2; ADDS(r5, r5, 0x7Eu);
L_802A070: cyc -= 2; r0 = rd8(r5 + 0);
L_802A072: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802A074: cyc -= 2; w8(r5 + 0, r0);
L_802A076: cyc -= 2; r0 = rd8(r5 + 0);
L_802A078: cyc -= 2; r1 = 0xEu; NZ(r1);
L_802A07A: cyc -= 2; r14 = 0x800007Eu;
L_802A07C: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x802A07Fu; pc = t & ~1u; goto out; }
L_802A07E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802A080: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802A082: cyc -= 2; CMP(r0, 0x0u);
L_802A084: cyc -= 2; if (!fz) goto L_802A088;
L_802A086: cyc -= 2; w8(r5 + 0, r0);
L_802A088: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802A08A: cyc -= 2; r5 = ldrsh(r4 + r0);
L_802A08C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_802A08E: cyc -= 2; r6 = ldrsh(r4 + r0);
L_802A090: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A092: cyc -= 2; r14 = 0x80AE096u;
L_802A094: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x802A097u; pc = t & ~1u; goto out; }
L_802A096: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A098: cyc -= 2; r14 = 0x802909Cu;
L_802A09A: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x802A09Du; pc = t & ~1u; goto out; }
L_802A09C: cyc -= 2; CMP(r0, 0x0u);
L_802A09E: cyc -= 2; if (fz) goto L_802A0B4;
L_802A0A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A0A2: cyc -= 2; r14 = 0x80290A6u;
L_802A0A4: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x802A0A7u; pc = t & ~1u; goto out; }
L_802A0A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A0A8: cyc -= 2; r14 = 0x80290ACu;
L_802A0AA: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x802A0ADu; pc = t & ~1u; goto out; }
L_802A0AC: cyc -= 2; r0 = 0x82u; NZ(r0);
L_802A0AE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802A0B0: cyc -= 2; r14 = 0x80040B4u;
L_802A0B2: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x802A0B5u; pc = t & ~1u; goto out; }
L_802A0B4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802A0B6: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802A0B8: cyc -= 2; SUBS(r1, r1, r5);
L_802A0BA: cyc -= 2; r0 = 0x32u; NZ(r0);
L_802A0BC: cyc -= 2; r2 = ldrsh(r4 + r0);
L_802A0BE: cyc -= 2; SUBS(r2, r2, r6);
L_802A0C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A0C2: cyc -= 2; r14 = 0x80290C6u;
L_802A0C4: cyc -= 2; { u32 t = r14 + 3774; r14 = 0x802A0C7u; pc = t & ~1u; goto out; }
L_802A0C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A0C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1090(void)
{
    REGS();
    switch (pc) {
    case 0x802A0C8u: goto L_802A0C8;
    case 0x802A0CAu: goto L_802A0CA;
    case 0x802A0CCu: goto L_802A0CC;
    case 0x802A0CEu: goto L_802A0CE;
    case 0x802A0D0u: goto L_802A0D0;
    case 0x802A0D2u: goto L_802A0D2;
    case 0x802A0D4u: goto L_802A0D4;
    case 0x802A0D6u: goto L_802A0D6;
    case 0x802A0D8u: goto L_802A0D8;
    case 0x802A0DAu: goto L_802A0DA;
    case 0x802A0DCu: goto L_802A0DC;
    case 0x802A0DEu: goto L_802A0DE;
    case 0x802A0E0u: goto L_802A0E0;
    case 0x802A0E2u: goto L_802A0E2;
    case 0x802A0E4u: goto L_802A0E4;
    case 0x802A0E6u: goto L_802A0E6;
    case 0x802A0E8u: goto L_802A0E8;
    case 0x802A0EAu: goto L_802A0EA;
    case 0x802A0ECu: goto L_802A0EC;
    case 0x802A0EEu: goto L_802A0EE;
    case 0x802A0F0u: goto L_802A0F0;
    case 0x802A0F2u: goto L_802A0F2;
    case 0x802A0F4u: goto L_802A0F4;
    case 0x802A0F6u: goto L_802A0F6;
    case 0x802A0F8u: goto L_802A0F8;
    case 0x802A0FAu: goto L_802A0FA;
    case 0x802A0FCu: goto L_802A0FC;
    case 0x802A0FEu: goto L_802A0FE;
    case 0x802A100u: goto L_802A100;
    case 0x802A102u: goto L_802A102;
    case 0x802A104u: goto L_802A104;
    case 0x802A106u: goto L_802A106;
    case 0x802A108u: goto L_802A108;
    case 0x802A10Au: goto L_802A10A;
    case 0x802A10Cu: goto L_802A10C;
    case 0x802A10Eu: goto L_802A10E;
    case 0x802A110u: goto L_802A110;
    case 0x802A112u: goto L_802A112;
    case 0x802A114u: goto L_802A114;
    case 0x802A116u: goto L_802A116;
    case 0x802A118u: goto L_802A118;
    case 0x802A11Au: goto L_802A11A;
    default: goto bad;
    }
L_802A0C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A0CA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802A0CC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802A0CE: cyc -= 2; r4 = rd8(r0 + 0);
L_802A0D0: cyc -= 2; CMP(r4, 0x0u);
L_802A0D2: cyc -= 2; if (fz) goto L_802A104;
L_802A0D4: cyc -= 2; SUBS(r0, r0, 0x4u);
L_802A0D6: cyc -= 2; r1 = rd8(r0 + 0);
L_802A0D8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A0DA: cyc -= 2; r0 &= r1; NZ(r0);
L_802A0DC: cyc -= 2; CMP(r0, 0x0u);
L_802A0DE: cyc -= 2; if (fz) goto L_802A11A;
L_802A0E0: cyc -= 2; ADDS(r1, r3, 0x0u);
L_802A0E2: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_802A0E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802A0E6: cyc -= 2; r0 = ldrsb(r1 + r0);
L_802A0E8: cyc -= 2; CMP(r0, 0x0u);
L_802A0EA: cyc -= 2; if (fz) goto L_802A11A;
L_802A0EC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_802A0EE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802A0F0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_802A0F2: cyc -= 2; r2 = ldr32(r2 + 84);
L_802A0F4: cyc -= 2; r0 = rd8(r4 + 0);
L_802A0F6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802A0F8: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_802A0FA: cyc -= 2; w8(r1 + 0, r0);
L_802A0FC: cyc -= 2; ADDS(r3, r3, 0x1u);
L_802A0FE: cyc -= 2; CMP(r3, 0x5u);
L_802A100: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802A0F2u; goto out; } goto L_802A0F2; }
L_802A102: cyc -= 2; goto L_802A11A;
L_802A104: cyc -= 2; r2 = ldr32(r3 + 80);
L_802A106: cyc -= 2; r1 = rd8(r2 + 16);
L_802A108: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802A10A: cyc -= 2; r0 &= r1; NZ(r0);
L_802A10C: cyc -= 2; w8(r2 + 16, r0);
L_802A10E: cyc -= 2; r0 = ldr32(r3 + 80);
L_802A110: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802A112: cyc -= 2; w8(r0 + 0, r4);
L_802A114: cyc -= 2; r1 = ldr32(r3 + 80);
L_802A116: cyc -= 2; r0 = 0x69u; NZ(r0);
L_802A118: cyc -= 2; w8(r1 + 15, r0);
L_802A11A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A11Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1091(void)
{
    REGS();
    switch (pc) {
    case 0x802A11Cu: goto L_802A11C;
    case 0x802A11Eu: goto L_802A11E;
    case 0x802A120u: goto L_802A120;
    case 0x802A122u: goto L_802A122;
    case 0x802A124u: goto L_802A124;
    case 0x802A126u: goto L_802A126;
    case 0x802A128u: goto L_802A128;
    case 0x802A12Au: goto L_802A12A;
    case 0x802A12Cu: goto L_802A12C;
    case 0x802A12Eu: goto L_802A12E;
    case 0x802A130u: goto L_802A130;
    case 0x802A132u: goto L_802A132;
    case 0x802A134u: goto L_802A134;
    case 0x802A136u: goto L_802A136;
    case 0x802A138u: goto L_802A138;
    case 0x802A13Au: goto L_802A13A;
    case 0x802A13Cu: goto L_802A13C;
    case 0x802A13Eu: goto L_802A13E;
    case 0x802A140u: goto L_802A140;
    case 0x802A142u: goto L_802A142;
    case 0x802A144u: goto L_802A144;
    case 0x802A146u: goto L_802A146;
    case 0x802A148u: goto L_802A148;
    case 0x802A14Au: goto L_802A14A;
    case 0x802A14Cu: goto L_802A14C;
    case 0x802A14Eu: goto L_802A14E;
    case 0x802A150u: goto L_802A150;
    case 0x802A152u: goto L_802A152;
    case 0x802A154u: goto L_802A154;
    case 0x802A156u: goto L_802A156;
    default: goto bad;
    }
L_802A11C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A11E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802A120: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802A122: cyc -= 2; r0 = ldr32(r1 + 80);
L_802A124: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802A126: cyc -= 2; r0 = rd8(r0 + 0);
L_802A128: cyc -= 2; CMP(r0, 0x0u);
L_802A12A: cyc -= 2; if (fz) goto L_802A136;
L_802A12C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802A12E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_802A130: cyc -= 2; r0 = rd8(r0 + 0);
L_802A132: cyc -= 2; CMP(r0, 0x0u);
L_802A134: cyc -= 2; if (fz) goto L_802A138;
L_802A136: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802A138: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802A13A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A13C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A13E: cyc -= 2; r3 = 0x80CC4FCu;
L_802A140: cyc -= 2; r1 = ldr32(r0 + 80);
L_802A142: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802A144: cyc -= 2; r1 = ldr16(r1 + 0);
L_802A146: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_802A148: cyc -= 2; r2 = 0x3u; NZ(r2);
L_802A14A: cyc -= 2; r1 &= r2; NZ(r1);
L_802A14C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802A14E: cyc -= 2; ADDS(r1, r1, r3);
L_802A150: cyc -= 2; r1 = ldr16(r1 + 0);
L_802A152: cyc -= 2; r14 = 0x801D156u;
L_802A154: cyc -= 2; { u32 t = r14 + 406; r14 = 0x802A157u; pc = t & ~1u; goto out; }
L_802A156: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1092(void)
{
    REGS();
    switch (pc) {
    case 0x802A15Cu: goto L_802A15C;
    case 0x802A15Eu: goto L_802A15E;
    case 0x802A160u: goto L_802A160;
    case 0x802A162u: goto L_802A162;
    case 0x802A164u: goto L_802A164;
    case 0x802A166u: goto L_802A166;
    case 0x802A168u: goto L_802A168;
    case 0x802A16Au: goto L_802A16A;
    case 0x802A16Cu: goto L_802A16C;
    case 0x802A16Eu: goto L_802A16E;
    case 0x802A170u: goto L_802A170;
    case 0x802A172u: goto L_802A172;
    case 0x802A174u: goto L_802A174;
    case 0x802A176u: goto L_802A176;
    case 0x802A178u: goto L_802A178;
    case 0x802A17Au: goto L_802A17A;
    default: goto bad;
    }
L_802A15C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A15E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802A160: cyc -= 2; r1 = rd8(r0 + 0);
L_802A162: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A164: cyc -= 2; r0 &= r1; NZ(r0);
L_802A166: cyc -= 2; CMP(r0, 0x0u);
L_802A168: cyc -= 2; if (fz) { pc = 0x802A204u; goto out; }
L_802A16A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802A16C: cyc -= 2; r0 &= r1; NZ(r0);
L_802A16E: cyc -= 2; CMP(r0, 0x1Eu);
L_802A170: cyc -= 2; if (fc && !fz) { pc = 0x802A1FCu; goto out; }
L_802A172: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802A174: cyc -= 2; r1 = 0x802A180u;
L_802A176: cyc -= 2; ADDS(r0, r0, r1);
L_802A178: cyc -= 2; r0 = ldr32(r0 + 0);
L_802A17A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802A17Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1093(void)
{
    REGS();
    switch (pc) {
    case 0x802A1FCu: goto L_802A1FC;
    case 0x802A1FEu: goto L_802A1FE;
    case 0x802A200u: goto L_802A200;
    case 0x802A202u: goto L_802A202;
    case 0x802A204u: goto L_802A204;
    default: goto bad;
    }
L_802A1FC: cyc -= 2; r0 = 0x97u; NZ(r0);
L_802A1FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802A200: cyc -= 2; r14 = 0x8004204u;
L_802A202: cyc -= 2; { u32 t = r14 + 796; r14 = 0x802A205u; pc = t & ~1u; goto out; }
L_802A204: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A206u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1094(void)
{
    REGS();
    switch (pc) {
    case 0x802A208u: goto L_802A208;
    case 0x802A20Au: goto L_802A20A;
    case 0x802A20Cu: goto L_802A20C;
    case 0x802A20Eu: goto L_802A20E;
    case 0x802A210u: goto L_802A210;
    case 0x802A212u: goto L_802A212;
    case 0x802A214u: goto L_802A214;
    case 0x802A216u: goto L_802A216;
    case 0x802A218u: goto L_802A218;
    default: goto bad;
    }
L_802A208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A20A: cyc -= 2; r2 = 0x80CC758u;
L_802A20C: cyc -= 2; r1 = rd8(r0 + 12);
L_802A20E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802A210: cyc -= 2; ADDS(r1, r1, r2);
L_802A212: cyc -= 2; r1 = ldr32(r1 + 0);
L_802A214: cyc -= 2; r14 = 0x8000218u;
L_802A216: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x802A219u; pc = t & ~1u; goto out; }
L_802A218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1095(void)
{
    REGS();
    switch (pc) {
    case 0x802A220u: goto L_802A220;
    case 0x802A222u: goto L_802A222;
    case 0x802A224u: goto L_802A224;
    case 0x802A226u: goto L_802A226;
    case 0x802A228u: goto L_802A228;
    case 0x802A22Au: goto L_802A22A;
    case 0x802A22Cu: goto L_802A22C;
    case 0x802A22Eu: goto L_802A22E;
    case 0x802A230u: goto L_802A230;
    case 0x802A232u: goto L_802A232;
    case 0x802A234u: goto L_802A234;
    case 0x802A236u: goto L_802A236;
    case 0x802A238u: goto L_802A238;
    case 0x802A23Au: goto L_802A23A;
    case 0x802A23Cu: goto L_802A23C;
    case 0x802A23Eu: goto L_802A23E;
    case 0x802A240u: goto L_802A240;
    case 0x802A242u: goto L_802A242;
    case 0x802A244u: goto L_802A244;
    case 0x802A246u: goto L_802A246;
    case 0x802A248u: goto L_802A248;
    case 0x802A24Au: goto L_802A24A;
    case 0x802A24Cu: goto L_802A24C;
    case 0x802A24Eu: goto L_802A24E;
    case 0x802A250u: goto L_802A250;
    case 0x802A252u: goto L_802A252;
    case 0x802A254u: goto L_802A254;
    case 0x802A256u: goto L_802A256;
    case 0x802A258u: goto L_802A258;
    case 0x802A25Au: goto L_802A25A;
    case 0x802A25Cu: goto L_802A25C;
    case 0x802A25Eu: goto L_802A25E;
    case 0x802A260u: goto L_802A260;
    case 0x802A262u: goto L_802A262;
    case 0x802A264u: goto L_802A264;
    case 0x802A266u: goto L_802A266;
    case 0x802A268u: goto L_802A268;
    case 0x802A26Au: goto L_802A26A;
    case 0x802A26Cu: goto L_802A26C;
    case 0x802A26Eu: goto L_802A26E;
    case 0x802A270u: goto L_802A270;
    case 0x802A272u: goto L_802A272;
    case 0x802A274u: goto L_802A274;
    case 0x802A276u: goto L_802A276;
    default: goto bad;
    }
L_802A220: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802A222: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802A224: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802A226: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A228: cyc -= 2; w8(r5 + 12, r0);
L_802A22A: cyc -= 2; w8(r5 + 14, r1);
L_802A22C: cyc -= 2; r0 = 0xFFFD0000u;
L_802A22E: cyc -= 2; w32(r5 + 32, r0);
L_802A230: cyc -= 2; r14 = 0x8000234u;
L_802A232: cyc -= 2; { u32 t = r14 + 3172; r14 = 0x802A235u; pc = t & ~1u; goto out; }
L_802A234: cyc -= 2; r1 = 0x80CC764u;
L_802A236: cyc -= 2; r4 = 0x3u; NZ(r4);
L_802A238: cyc -= 2; r0 &= r4; NZ(r0);
L_802A23A: cyc -= 2; ADDS(r0, r0, r1);
L_802A23C: cyc -= 2; r0 = rd8(r0 + 0);
L_802A23E: cyc -= 2; w16(r5 + 36, r0);
L_802A240: cyc -= 2; r14 = 0x8000244u;
L_802A242: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x802A245u; pc = t & ~1u; goto out; }
L_802A244: cyc -= 2; r1 = 0x80CC768u;
L_802A246: cyc -= 2; r0 &= r4; NZ(r0);
L_802A248: cyc -= 2; ADDS(r0, r0, r1);
L_802A24A: cyc -= 2; r0 = rd8(r0 + 0);
L_802A24C: cyc -= 2; ADDS(r0, r0, 0x18u);
L_802A24E: cyc -= 2; w8(r5 + 21, r0);
L_802A250: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802A252: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802A254: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802A256: cyc -= 2; w8(r1 + 0, r0);
L_802A258: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802A25A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802A25C: cyc -= 2; r14 = 0x8004260u;
L_802A25E: cyc -= 2; { u32 t = r14 + 152; r14 = 0x802A261u; pc = t & ~1u; goto out; }
L_802A260: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802A262: cyc -= 2; r14 = 0x8016266u;
L_802A264: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x802A267u; pc = t & ~1u; goto out; }
L_802A266: cyc -= 2; r0 = 0x66u; NZ(r0);
L_802A268: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802A26A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802A26C: cyc -= 2; r14 = 0x80A1270u;
L_802A26E: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x802A271u; pc = t & ~1u; goto out; }
L_802A270: cyc -= 2; CMP(r0, 0x0u);
L_802A272: cyc -= 2; if (fz) goto L_802A276;
L_802A274: cyc -= 2; w32(r0 + 80, r5);
L_802A276: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A278u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1096(void)
{
    REGS();
    switch (pc) {
    case 0x802A284u: goto L_802A284;
    case 0x802A286u: goto L_802A286;
    case 0x802A288u: goto L_802A288;
    case 0x802A28Au: goto L_802A28A;
    case 0x802A28Cu: goto L_802A28C;
    case 0x802A28Eu: goto L_802A28E;
    case 0x802A290u: goto L_802A290;
    case 0x802A292u: goto L_802A292;
    case 0x802A294u: goto L_802A294;
    case 0x802A296u: goto L_802A296;
    case 0x802A298u: goto L_802A298;
    case 0x802A29Au: goto L_802A29A;
    case 0x802A29Cu: goto L_802A29C;
    case 0x802A29Eu: goto L_802A29E;
    case 0x802A2A0u: goto L_802A2A0;
    case 0x802A2A2u: goto L_802A2A2;
    case 0x802A2A4u: goto L_802A2A4;
    case 0x802A2A6u: goto L_802A2A6;
    case 0x802A2A8u: goto L_802A2A8;
    case 0x802A2AAu: goto L_802A2AA;
    case 0x802A2ACu: goto L_802A2AC;
    case 0x802A2AEu: goto L_802A2AE;
    case 0x802A2B0u: goto L_802A2B0;
    case 0x802A2B2u: goto L_802A2B2;
    case 0x802A2B4u: goto L_802A2B4;
    case 0x802A2B6u: goto L_802A2B6;
    case 0x802A2B8u: goto L_802A2B8;
    case 0x802A2BAu: goto L_802A2BA;
    case 0x802A2BCu: goto L_802A2BC;
    case 0x802A2BEu: goto L_802A2BE;
    case 0x802A2C0u: goto L_802A2C0;
    case 0x802A2C2u: goto L_802A2C2;
    case 0x802A2C4u: goto L_802A2C4;
    case 0x802A2C6u: goto L_802A2C6;
    case 0x802A2C8u: goto L_802A2C8;
    case 0x802A2CAu: goto L_802A2CA;
    default: goto bad;
    }
L_802A284: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A286: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A288: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_802A28A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802A28C: cyc -= 2; r14 = 0x8003290u;
L_802A28E: cyc -= 2; { u32 t = r14 + 3532; r14 = 0x802A291u; pc = t & ~1u; goto out; }
L_802A290: cyc -= 2; CMP(r0, 0x0u);
L_802A292: cyc -= 2; if (!fz) goto L_802A2AC;
L_802A294: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802A296: cyc -= 2; w8(r4 + 12, r0);
L_802A298: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802A29A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802A29C: cyc -= 2; r0 = rd8(r2 + 0);
L_802A29E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802A2A0: cyc -= 2; r0 |= r1; NZ(r0);
L_802A2A2: cyc -= 2; w8(r2 + 0, r0);
L_802A2A4: cyc -= 2; r0 = 0x84u; NZ(r0);
L_802A2A6: cyc -= 2; r14 = 0x80042AAu;
L_802A2A8: cyc -= 2; { u32 t = r14 + 630; r14 = 0x802A2ABu; pc = t & ~1u; goto out; }
L_802A2AA: cyc -= 2; goto L_802A2B2;
L_802A2AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A2AE: cyc -= 2; r14 = 0x806E2B2u;
L_802A2B0: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x802A2B3u; pc = t & ~1u; goto out; }
L_802A2B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A2B4: cyc -= 2; r14 = 0x802A2B8u;
L_802A2B6: cyc -= 2; { u32 t = r14 + 180; r14 = 0x802A2B9u; pc = t & ~1u; goto out; }
L_802A2B8: cyc -= 2; r0 = 0x36u; NZ(r0);
L_802A2BA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802A2BC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802A2BE: cyc -= 2; SUBS(r0, 0u, r0);
L_802A2C0: cyc -= 2; CMP(r1, r0);
L_802A2C2: cyc -= 2; if (fz || fn != fv) goto L_802A2CA;
L_802A2C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A2C6: cyc -= 2; r14 = 0x802A2CAu;
L_802A2C8: cyc -= 2; { u32 t = r14 + 58; r14 = 0x802A2CBu; pc = t & ~1u; goto out; }
L_802A2CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A2CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1097(void)
{
    REGS();
    switch (pc) {
    case 0x802A2CCu: goto L_802A2CC;
    case 0x802A2CEu: goto L_802A2CE;
    case 0x802A2D0u: goto L_802A2D0;
    case 0x802A2D2u: goto L_802A2D2;
    case 0x802A2D4u: goto L_802A2D4;
    case 0x802A2D6u: goto L_802A2D6;
    case 0x802A2D8u: goto L_802A2D8;
    case 0x802A2DAu: goto L_802A2DA;
    case 0x802A2DCu: goto L_802A2DC;
    case 0x802A2DEu: goto L_802A2DE;
    case 0x802A2E0u: goto L_802A2E0;
    case 0x802A2E2u: goto L_802A2E2;
    case 0x802A2E4u: goto L_802A2E4;
    case 0x802A2E6u: goto L_802A2E6;
    case 0x802A2E8u: goto L_802A2E8;
    case 0x802A2EAu: goto L_802A2EA;
    case 0x802A2ECu: goto L_802A2EC;
    case 0x802A2EEu: goto L_802A2EE;
    case 0x802A2F0u: goto L_802A2F0;
    case 0x802A2F2u: goto L_802A2F2;
    case 0x802A2F4u: goto L_802A2F4;
    case 0x802A2F6u: goto L_802A2F6;
    case 0x802A2F8u: goto L_802A2F8;
    case 0x802A2FAu: goto L_802A2FA;
    case 0x802A2FCu: goto L_802A2FC;
    case 0x802A2FEu: goto L_802A2FE;
    case 0x802A300u: goto L_802A300;
    case 0x802A302u: goto L_802A302;
    default: goto bad;
    }
L_802A2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A2CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A2D0: cyc -= 2; r14 = 0x80042D4u;
L_802A2D2: cyc -= 2; { u32 t = r14 + 56; r14 = 0x802A2D5u; pc = t & ~1u; goto out; }
L_802A2D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A2D6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802A2D8: cyc -= 2; r1 = rd8(r0 + 0);
L_802A2DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A2DC: cyc -= 2; r0 &= r1; NZ(r0);
L_802A2DE: cyc -= 2; CMP(r0, 0x0u);
L_802A2E0: cyc -= 2; if (fz) goto L_802A2EA;
L_802A2E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A2E4: cyc -= 2; r14 = 0x805D2E8u;
L_802A2E6: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x802A2E9u; pc = t & ~1u; goto out; }
L_802A2E8: cyc -= 2; goto L_802A302;
L_802A2EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A2EC: cyc -= 2; r0 &= r1; NZ(r0);
L_802A2EE: cyc -= 2; CMP(r0, 0x0u);
L_802A2F0: cyc -= 2; if (fz) goto L_802A2FC;
L_802A2F2: cyc -= 2; r1 = rd8(r4 + 16);
L_802A2F4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802A2F6: cyc -= 2; r0 &= r1; NZ(r0);
L_802A2F8: cyc -= 2; w8(r4 + 16, r0);
L_802A2FA: cyc -= 2; goto L_802A302;
L_802A2FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A2FE: cyc -= 2; r14 = 0x802A302u;
L_802A300: cyc -= 2; { u32 t = r14 + 106; r14 = 0x802A303u; pc = t & ~1u; goto out; }
L_802A302: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1098(void)
{
    REGS();
    switch (pc) {
    case 0x802A304u: goto L_802A304;
    case 0x802A306u: goto L_802A306;
    case 0x802A308u: goto L_802A308;
    case 0x802A30Au: goto L_802A30A;
    case 0x802A30Cu: goto L_802A30C;
    case 0x802A30Eu: goto L_802A30E;
    case 0x802A310u: goto L_802A310;
    case 0x802A312u: goto L_802A312;
    case 0x802A314u: goto L_802A314;
    case 0x802A316u: goto L_802A316;
    case 0x802A318u: goto L_802A318;
    case 0x802A31Au: goto L_802A31A;
    case 0x802A31Cu: goto L_802A31C;
    case 0x802A31Eu: goto L_802A31E;
    case 0x802A320u: goto L_802A320;
    case 0x802A322u: goto L_802A322;
    case 0x802A324u: goto L_802A324;
    case 0x802A326u: goto L_802A326;
    case 0x802A328u: goto L_802A328;
    case 0x802A32Au: goto L_802A32A;
    case 0x802A32Cu: goto L_802A32C;
    case 0x802A32Eu: goto L_802A32E;
    case 0x802A330u: goto L_802A330;
    case 0x802A332u: goto L_802A332;
    case 0x802A334u: goto L_802A334;
    case 0x802A336u: goto L_802A336;
    case 0x802A338u: goto L_802A338;
    case 0x802A33Au: goto L_802A33A;
    case 0x802A33Cu: goto L_802A33C;
    case 0x802A33Eu: goto L_802A33E;
    case 0x802A340u: goto L_802A340;
    case 0x802A342u: goto L_802A342;
    case 0x802A344u: goto L_802A344;
    case 0x802A346u: goto L_802A346;
    case 0x802A348u: goto L_802A348;
    case 0x802A34Au: goto L_802A34A;
    case 0x802A34Cu: goto L_802A34C;
    case 0x802A34Eu: goto L_802A34E;
    default: goto bad;
    }
L_802A304: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802A306: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A308: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802A30A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802A30C: cyc -= 2; r2 = 0x3000BF0u;
L_802A30E: cyc -= 2; r3 = 0xAu; NZ(r3);
L_802A310: cyc -= 2; r0 = ldrsh(r2 + r3);
L_802A312: cyc -= 2; r3 = 0x3000F50u;
L_802A314: cyc -= 2; SUBS(r1, r1, r0);
L_802A316: cyc -= 2; r5 = ldr16(r3 + 22);
L_802A318: cyc -= 2; ADDS(r1, r1, r5);
L_802A31A: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_802A31C: cyc -= 2; r5 = 0x32u; NZ(r5);
L_802A31E: cyc -= 2; r0 = ldrsh(r4 + r5);
L_802A320: cyc -= 2; r5 = 0xCu; NZ(r5);
L_802A322: cyc -= 2; r2 = ldrsh(r2 + r5);
L_802A324: cyc -= 2; SUBS(r0, r0, r2);
L_802A326: cyc -= 2; r3 = ldr16(r3 + 24);
L_802A328: cyc -= 2; ADDS(r0, r0, r3);
L_802A32A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_802A32C: cyc -= 2; r3 = 0x2001A40u;
L_802A32E: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_802A330: cyc -= 2; r1 &= r2; NZ(r1);
L_802A332: cyc -= 2; r0 &= r2; NZ(r0);
L_802A334: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_802A336: cyc -= 2; ADDS(r1, r1, r0);
L_802A338: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A33A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_802A33C: cyc -= 2; ADDS(r1, r1, r0);
L_802A33E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802A340: cyc -= 2; ADDS(r1, r1, r3);
L_802A342: cyc -= 2; r0 = ldr16(r1 + 0);
L_802A344: cyc -= 2; CMP(r0, 0x0u);
L_802A346: cyc -= 2; if (fz) { pc = 0x802A35Cu; goto out; }
L_802A348: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A34A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802A34C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802A34E: cyc -= 2; { pc = 0x802A362u; goto out; }
    pc = 0x802A350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1099(void)
{
    REGS();
    switch (pc) {
    case 0x802A35Cu: goto L_802A35C;
    case 0x802A35Eu: goto L_802A35E;
    case 0x802A360u: goto L_802A360;
    case 0x802A362u: goto L_802A362;
    case 0x802A364u: goto L_802A364;
    case 0x802A366u: goto L_802A366;
    case 0x802A368u: goto L_802A368;
    case 0x802A36Au: goto L_802A36A;
    case 0x802A36Cu: goto L_802A36C;
    case 0x802A36Eu: goto L_802A36E;
    case 0x802A370u: goto L_802A370;
    case 0x802A372u: goto L_802A372;
    case 0x802A374u: goto L_802A374;
    case 0x802A376u: goto L_802A376;
    case 0x802A378u: goto L_802A378;
    case 0x802A37Au: goto L_802A37A;
    case 0x802A37Cu: goto L_802A37C;
    case 0x802A37Eu: goto L_802A37E;
    case 0x802A380u: goto L_802A380;
    case 0x802A382u: goto L_802A382;
    case 0x802A384u: goto L_802A384;
    case 0x802A386u: goto L_802A386;
    case 0x802A388u: goto L_802A388;
    case 0x802A38Au: goto L_802A38A;
    case 0x802A38Cu: goto L_802A38C;
    case 0x802A38Eu: goto L_802A38E;
    case 0x802A390u: goto L_802A390;
    case 0x802A392u: goto L_802A392;
    case 0x802A394u: goto L_802A394;
    case 0x802A396u: goto L_802A396;
    case 0x802A398u: goto L_802A398;
    case 0x802A39Au: goto L_802A39A;
    case 0x802A39Cu: goto L_802A39C;
    case 0x802A39Eu: goto L_802A39E;
    case 0x802A3A0u: goto L_802A3A0;
    case 0x802A3A2u: goto L_802A3A2;
    case 0x802A3A4u: goto L_802A3A4;
    case 0x802A3A6u: goto L_802A3A6;
    case 0x802A3A8u: goto L_802A3A8;
    case 0x802A3AAu: goto L_802A3AA;
    case 0x802A3ACu: goto L_802A3AC;
    case 0x802A3AEu: goto L_802A3AE;
    case 0x802A3B0u: goto L_802A3B0;
    case 0x802A3B2u: goto L_802A3B2;
    case 0x802A3B4u: goto L_802A3B4;
    case 0x802A3B6u: goto L_802A3B6;
    case 0x802A3B8u: goto L_802A3B8;
    case 0x802A3BAu: goto L_802A3BA;
    default: goto bad;
    }
L_802A35C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A35E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802A360: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A362: cyc -= 2; w8(r1 + 0, r0);
L_802A364: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A366: cyc -= 2; r14 = 0x801636Au;
L_802A368: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x802A36Bu; pc = t & ~1u; goto out; }
L_802A36A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A36C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802A36E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802A370: cyc -= 2; r4 = 0x3001160u;
L_802A372: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802A374: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802A376: cyc -= 2; r2 = 0x3000BF0u;
L_802A378: cyc -= 2; r3 = 0xAu; NZ(r3);
L_802A37A: cyc -= 2; r0 = ldrsh(r2 + r3);
L_802A37C: cyc -= 2; r3 = 0x3000F50u;
L_802A37E: cyc -= 2; SUBS(r1, r1, r0);
L_802A380: cyc -= 2; r6 = ldr16(r3 + 22);
L_802A382: cyc -= 2; ADDS(r1, r1, r6);
L_802A384: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_802A386: cyc -= 2; r6 = 0x32u; NZ(r6);
L_802A388: cyc -= 2; r0 = ldrsh(r4 + r6);
L_802A38A: cyc -= 2; r4 = 0xCu; NZ(r4);
L_802A38C: cyc -= 2; r2 = ldrsh(r2 + r4);
L_802A38E: cyc -= 2; SUBS(r0, r0, r2);
L_802A390: cyc -= 2; r3 = ldr16(r3 + 24);
L_802A392: cyc -= 2; ADDS(r0, r0, r3);
L_802A394: cyc -= 2; SUBS(r0, r0, 0xAu);
L_802A396: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_802A398: cyc -= 2; r3 = 0x2001A40u;
L_802A39A: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_802A39C: cyc -= 2; r1 &= r2; NZ(r1);
L_802A39E: cyc -= 2; r0 &= r2; NZ(r0);
L_802A3A0: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_802A3A2: cyc -= 2; ADDS(r1, r1, r0);
L_802A3A4: cyc -= 2; r6 = 0x80u; NZ(r6);
L_802A3A6: cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r6 = v << 3; NZ(r6); }
L_802A3A8: cyc -= 2; ADDS(r1, r1, r6);
L_802A3AA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802A3AC: cyc -= 2; ADDS(r1, r1, r3);
L_802A3AE: cyc -= 2; r0 = ldr16(r1 + 0);
L_802A3B0: cyc -= 2; CMP(r0, 0x0u);
L_802A3B2: cyc -= 2; if (fz) { pc = 0x802A3CCu; goto out; }
L_802A3B4: cyc -= 2; r1 = rd8(r5 + 16);
L_802A3B6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802A3B8: cyc -= 2; r0 &= r1; NZ(r0);
L_802A3BA: cyc -= 2; { pc = 0x802A3D2u; goto out; }
    pc = 0x802A3BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1100(void)
{
    REGS();
    switch (pc) {
    case 0x802A3CCu: goto L_802A3CC;
    case 0x802A3CEu: goto L_802A3CE;
    case 0x802A3D0u: goto L_802A3D0;
    case 0x802A3D2u: goto L_802A3D2;
    case 0x802A3D4u: goto L_802A3D4;
    default: goto bad;
    }
L_802A3CC: cyc -= 2; r1 = rd8(r5 + 16);
L_802A3CE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A3D0: cyc -= 2; r0 |= r1; NZ(r0);
L_802A3D2: cyc -= 2; w8(r5 + 16, r0);
L_802A3D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A3D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1101(void)
{
    REGS();
    switch (pc) {
    case 0x802A3D8u: goto L_802A3D8;
    case 0x802A3DAu: goto L_802A3DA;
    case 0x802A3DCu: goto L_802A3DC;
    case 0x802A3DEu: goto L_802A3DE;
    case 0x802A3E0u: goto L_802A3E0;
    case 0x802A3E2u: goto L_802A3E2;
    case 0x802A3E4u: goto L_802A3E4;
    case 0x802A3E6u: goto L_802A3E6;
    case 0x802A3E8u: goto L_802A3E8;
    case 0x802A3EAu: goto L_802A3EA;
    case 0x802A3ECu: goto L_802A3EC;
    case 0x802A3EEu: goto L_802A3EE;
    case 0x802A3F0u: goto L_802A3F0;
    case 0x802A3F2u: goto L_802A3F2;
    case 0x802A3F4u: goto L_802A3F4;
    case 0x802A3F6u: goto L_802A3F6;
    case 0x802A3F8u: goto L_802A3F8;
    case 0x802A3FAu: goto L_802A3FA;
    case 0x802A3FCu: goto L_802A3FC;
    default: goto bad;
    }
L_802A3D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802A3DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A3DC: cyc -= 2; r5 = 0x80CC7A4u;
L_802A3DE: cyc -= 2; r14 = 0x80023E2u;
L_802A3E0: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x802A3E3u; pc = t & ~1u; goto out; }
L_802A3E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802A3E4: cyc -= 2; ADDS(r0, r0, r5);
L_802A3E6: cyc -= 2; r1 = ldr32(r0 + 0);
L_802A3E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A3EA: cyc -= 2; r14 = 0x80003EEu;
L_802A3EC: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x802A3EFu; pc = t & ~1u; goto out; }
L_802A3EE: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802A3F0: cyc -= 2; SUBS(r3, 0u, r3);
L_802A3F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A3F4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802A3F6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802A3F8: cyc -= 2; r14 = 0x804A3FCu;
L_802A3FA: cyc -= 2; { u32 t = r14 + 716; r14 = 0x802A3FDu; pc = t & ~1u; goto out; }
L_802A3FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A3FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1102(void)
{
    REGS();
    switch (pc) {
    case 0x802A404u: goto L_802A404;
    case 0x802A406u: goto L_802A406;
    case 0x802A408u: goto L_802A408;
    case 0x802A40Au: goto L_802A40A;
    case 0x802A40Cu: goto L_802A40C;
    case 0x802A40Eu: goto L_802A40E;
    case 0x802A410u: goto L_802A410;
    case 0x802A412u: goto L_802A412;
    case 0x802A414u: goto L_802A414;
    case 0x802A416u: goto L_802A416;
    case 0x802A418u: goto L_802A418;
    case 0x802A41Au: goto L_802A41A;
    case 0x802A41Cu: goto L_802A41C;
    default: goto bad;
    }
L_802A404: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A406: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A408: cyc -= 2; r14 = 0x802A40Cu;
L_802A40A: cyc -= 2; { u32 t = r14 + 848; r14 = 0x802A40Du; pc = t & ~1u; goto out; }
L_802A40C: cyc -= 2; r1 = 0x80CC7BCu;
L_802A40E: cyc -= 2; r0 = rd8(r4 + 12);
L_802A410: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802A412: cyc -= 2; ADDS(r0, r0, r1);
L_802A414: cyc -= 2; r1 = ldr32(r0 + 0);
L_802A416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A418: cyc -= 2; r14 = 0x800041Cu;
L_802A41A: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x802A41Du; pc = t & ~1u; goto out; }
L_802A41C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A41Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1103(void)
{
    REGS();
    switch (pc) {
    case 0x802A424u: goto L_802A424;
    case 0x802A426u: goto L_802A426;
    case 0x802A428u: goto L_802A428;
    case 0x802A42Au: goto L_802A42A;
    case 0x802A42Cu: goto L_802A42C;
    case 0x802A42Eu: goto L_802A42E;
    case 0x802A430u: goto L_802A430;
    case 0x802A432u: goto L_802A432;
    case 0x802A434u: goto L_802A434;
    case 0x802A436u: goto L_802A436;
    case 0x802A438u: goto L_802A438;
    case 0x802A43Au: goto L_802A43A;
    case 0x802A43Cu: goto L_802A43C;
    case 0x802A43Eu: goto L_802A43E;
    case 0x802A440u: goto L_802A440;
    case 0x802A442u: goto L_802A442;
    case 0x802A444u: goto L_802A444;
    case 0x802A446u: goto L_802A446;
    case 0x802A448u: goto L_802A448;
    case 0x802A44Au: goto L_802A44A;
    case 0x802A44Cu: goto L_802A44C;
    case 0x802A44Eu: goto L_802A44E;
    case 0x802A450u: goto L_802A450;
    case 0x802A452u: goto L_802A452;
    case 0x802A454u: goto L_802A454;
    case 0x802A456u: goto L_802A456;
    case 0x802A458u: goto L_802A458;
    case 0x802A45Au: goto L_802A45A;
    case 0x802A45Cu: goto L_802A45C;
    case 0x802A45Eu: goto L_802A45E;
    case 0x802A460u: goto L_802A460;
    case 0x802A462u: goto L_802A462;
    case 0x802A464u: goto L_802A464;
    case 0x802A466u: goto L_802A466;
    case 0x802A468u: goto L_802A468;
    case 0x802A46Au: goto L_802A46A;
    case 0x802A46Cu: goto L_802A46C;
    case 0x802A46Eu: goto L_802A46E;
    case 0x802A470u: goto L_802A470;
    case 0x802A472u: goto L_802A472;
    case 0x802A474u: goto L_802A474;
    case 0x802A476u: goto L_802A476;
    case 0x802A478u: goto L_802A478;
    case 0x802A47Au: goto L_802A47A;
    case 0x802A47Cu: goto L_802A47C;
    case 0x802A47Eu: goto L_802A47E;
    case 0x802A480u: goto L_802A480;
    case 0x802A482u: goto L_802A482;
    case 0x802A484u: goto L_802A484;
    case 0x802A486u: goto L_802A486;
    case 0x802A488u: goto L_802A488;
    case 0x802A48Au: goto L_802A48A;
    case 0x802A48Cu: goto L_802A48C;
    case 0x802A48Eu: goto L_802A48E;
    case 0x802A490u: goto L_802A490;
    case 0x802A492u: goto L_802A492;
    case 0x802A494u: goto L_802A494;
    case 0x802A496u: goto L_802A496;
    case 0x802A498u: goto L_802A498;
    case 0x802A49Au: goto L_802A49A;
    case 0x802A49Cu: goto L_802A49C;
    case 0x802A49Eu: goto L_802A49E;
    case 0x802A4A0u: goto L_802A4A0;
    case 0x802A4A2u: goto L_802A4A2;
    case 0x802A4A4u: goto L_802A4A4;
    case 0x802A4A6u: goto L_802A4A6;
    default: goto bad;
    }
L_802A424: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A426: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A428: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_802A42A: cyc -= 2; r0 = rd8(r0 + 0);
L_802A42C: cyc -= 2; CMP(r0, 0x75u);
L_802A42E: cyc -= 2; if (fz) goto L_802A478;
L_802A430: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A432: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802A434: cyc -= 2; r0 = rd8(r0 + 0);
L_802A436: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_802A438: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802A43A: cyc -= 2; r1 &= r0; NZ(r1);
L_802A43C: cyc -= 2; CMP(r1, 0x0u);
L_802A43E: cyc -= 2; if (fz) goto L_802A444;
L_802A440: cyc -= 2; CMP(r1, 0x1Eu);
L_802A442: cyc -= 2; if (!fz) goto L_802A478;
L_802A444: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802A446: cyc -= 2; w8(r4 + 12, r0);
L_802A448: cyc -= 2; r1 = rd8(r4 + 16);
L_802A44A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802A44C: cyc -= 2; r0 &= r1; NZ(r0);
L_802A44E: cyc -= 2; w8(r4 + 16, r0);
L_802A450: cyc -= 2; r1 = 0x3001160u;
L_802A452: cyc -= 2; r0 = ldr16(r1 + 46);
L_802A454: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802A456: cyc -= 2; ADDS(r2, r2, 0x7Eu);
L_802A458: cyc -= 2; w16(r2 + 0, r0);
L_802A45A: cyc -= 2; r2 = ldr16(r1 + 50);
L_802A45C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A45E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802A460: cyc -= 2; w16(r0 + 0, r2);
L_802A462: cyc -= 2; r0 = ldr16(r1 + 54);
L_802A464: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A466: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802A468: cyc -= 2; w16(r1 + 0, r0);
L_802A46A: cyc -= 2; r0 = rd8(r4 + 12);
L_802A46C: cyc -= 2; CMP(r0, 0x3u);
L_802A46E: cyc -= 2; if (fz) goto L_802A478;
L_802A470: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A472: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802A474: cyc -= 2; r14 = 0x8003478u;
L_802A476: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x802A479u; pc = t & ~1u; goto out; }
L_802A478: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802A47A: cyc -= 2; ADDS(r2, r2, 0x42u);
L_802A47C: cyc -= 2; r0 = rd8(r2 + 0);
L_802A47E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802A480: cyc -= 2; CMP(r1, 0x0u);
L_802A482: cyc -= 2; if (fz) goto L_802A48C;
L_802A484: cyc -= 2; CMP(r1, 0x4u);
L_802A486: cyc -= 2; if (!fc || fz) goto L_802A48C;
L_802A488: cyc -= 2; SUBS(r0, r0, 0x4u);
L_802A48A: cyc -= 2; w8(r2 + 0, r0);
L_802A48C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A48E: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802A490: cyc -= 2; r0 = rd8(r0 + 0);
L_802A492: cyc -= 2; CMP(r0, 0x0u);
L_802A494: cyc -= 2; if (fz) goto L_802A49E;
L_802A496: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A498: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802A49A: cyc -= 2; r14 = 0x804A49Eu;
L_802A49C: cyc -= 2; { u32 t = r14 + 634; r14 = 0x802A49Fu; pc = t & ~1u; goto out; }
L_802A49E: cyc -= 2; r1 = 0x80CC7A4u;
L_802A4A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A4A2: cyc -= 2; r14 = 0x804A4A6u;
L_802A4A4: cyc -= 2; { u32 t = r14 + 678; r14 = 0x802A4A7u; pc = t & ~1u; goto out; }
L_802A4A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A4A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1104(void)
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

void rec_1105(void)
{
    REGS();
    switch (pc) {
    case 0x802A4B4u: goto L_802A4B4;
    case 0x802A4B6u: goto L_802A4B6;
    case 0x802A4B8u: goto L_802A4B8;
    case 0x802A4BAu: goto L_802A4BA;
    case 0x802A4BCu: goto L_802A4BC;
    case 0x802A4BEu: goto L_802A4BE;
    case 0x802A4C0u: goto L_802A4C0;
    case 0x802A4C2u: goto L_802A4C2;
    case 0x802A4C4u: goto L_802A4C4;
    case 0x802A4C6u: goto L_802A4C6;
    case 0x802A4C8u: goto L_802A4C8;
    case 0x802A4CAu: goto L_802A4CA;
    case 0x802A4CCu: goto L_802A4CC;
    case 0x802A4CEu: goto L_802A4CE;
    case 0x802A4D0u: goto L_802A4D0;
    case 0x802A4D2u: goto L_802A4D2;
    case 0x802A4D4u: goto L_802A4D4;
    case 0x802A4D6u: goto L_802A4D6;
    case 0x802A4D8u: goto L_802A4D8;
    case 0x802A4DAu: goto L_802A4DA;
    case 0x802A4DCu: goto L_802A4DC;
    case 0x802A4DEu: goto L_802A4DE;
    case 0x802A4E0u: goto L_802A4E0;
    case 0x802A4E2u: goto L_802A4E2;
    case 0x802A4E4u: goto L_802A4E4;
    case 0x802A4E6u: goto L_802A4E6;
    case 0x802A4E8u: goto L_802A4E8;
    case 0x802A4EAu: goto L_802A4EA;
    case 0x802A4ECu: goto L_802A4EC;
    case 0x802A4EEu: goto L_802A4EE;
    case 0x802A4F0u: goto L_802A4F0;
    case 0x802A4F2u: goto L_802A4F2;
    case 0x802A4F4u: goto L_802A4F4;
    case 0x802A4F6u: goto L_802A4F6;
    case 0x802A4F8u: goto L_802A4F8;
    case 0x802A4FAu: goto L_802A4FA;
    case 0x802A4FCu: goto L_802A4FC;
    case 0x802A4FEu: goto L_802A4FE;
    case 0x802A500u: goto L_802A500;
    case 0x802A502u: goto L_802A502;
    default: goto bad;
    }
L_802A4B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A4B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A4B8: cyc -= 2; r14 = 0x80494BCu;
L_802A4BA: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x802A4BDu; pc = t & ~1u; goto out; }
L_802A4BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A4BE: cyc -= 2; w8(r4 + 12, r0);
L_802A4C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A4C2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802A4C4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802A4C6: cyc -= 2; w8(r1 + 0, r0);
L_802A4C8: cyc -= 2; r14 = 0x80004CCu;
L_802A4CA: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x802A4CDu; pc = t & ~1u; goto out; }
L_802A4CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A4CE: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_802A4D0: cyc -= 2; w8(r1 + 0, r0);
L_802A4D2: cyc -= 2; r1 = rd8(r4 + 11);
L_802A4D4: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802A4D6: cyc -= 2; SUBS(r0, r0, r1);
L_802A4D8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802A4DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A4DC: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802A4DE: cyc -= 2; w16(r1 + 0, r0);
L_802A4E0: cyc -= 2; r1 = rd8(r4 + 14);
L_802A4E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A4E4: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802A4E6: cyc -= 2; w8(r0 + 0, r1);
L_802A4E8: cyc -= 2; r1 = rd8(r4 + 14);
L_802A4EA: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802A4EC: cyc -= 2; SUBS(r0, r0, r1);
L_802A4EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802A4F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A4F2: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802A4F4: cyc -= 2; w16(r1 + 0, r0);
L_802A4F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A4F8: cyc -= 2; r14 = 0x80164FCu;
L_802A4FA: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x802A4FDu; pc = t & ~1u; goto out; }
L_802A4FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A4FE: cyc -= 2; r14 = 0x802A502u;
L_802A500: cyc -= 2; { u32 t = r14 + 670; r14 = 0x802A503u; pc = t & ~1u; goto out; }
L_802A502: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1106(void)
{
    REGS();
    switch (pc) {
    case 0x802A504u: goto L_802A504;
    case 0x802A506u: goto L_802A506;
    case 0x802A508u: goto L_802A508;
    case 0x802A50Au: goto L_802A50A;
    case 0x802A50Cu: goto L_802A50C;
    case 0x802A50Eu: goto L_802A50E;
    case 0x802A510u: goto L_802A510;
    case 0x802A512u: goto L_802A512;
    case 0x802A514u: goto L_802A514;
    case 0x802A516u: goto L_802A516;
    case 0x802A518u: goto L_802A518;
    case 0x802A51Au: goto L_802A51A;
    case 0x802A51Cu: goto L_802A51C;
    case 0x802A51Eu: goto L_802A51E;
    case 0x802A520u: goto L_802A520;
    case 0x802A522u: goto L_802A522;
    case 0x802A524u: goto L_802A524;
    case 0x802A526u: goto L_802A526;
    case 0x802A528u: goto L_802A528;
    case 0x802A52Au: goto L_802A52A;
    case 0x802A52Cu: goto L_802A52C;
    case 0x802A52Eu: goto L_802A52E;
    case 0x802A530u: goto L_802A530;
    case 0x802A532u: goto L_802A532;
    case 0x802A534u: goto L_802A534;
    case 0x802A536u: goto L_802A536;
    case 0x802A538u: goto L_802A538;
    case 0x802A53Au: goto L_802A53A;
    case 0x802A53Cu: goto L_802A53C;
    case 0x802A53Eu: goto L_802A53E;
    case 0x802A540u: goto L_802A540;
    case 0x802A542u: goto L_802A542;
    case 0x802A544u: goto L_802A544;
    case 0x802A546u: goto L_802A546;
    case 0x802A548u: goto L_802A548;
    case 0x802A54Au: goto L_802A54A;
    case 0x802A54Cu: goto L_802A54C;
    case 0x802A54Eu: goto L_802A54E;
    case 0x802A550u: goto L_802A550;
    case 0x802A552u: goto L_802A552;
    case 0x802A554u: goto L_802A554;
    case 0x802A556u: goto L_802A556;
    case 0x802A558u: goto L_802A558;
    case 0x802A55Au: goto L_802A55A;
    case 0x802A55Cu: goto L_802A55C;
    case 0x802A55Eu: goto L_802A55E;
    case 0x802A560u: goto L_802A560;
    case 0x802A562u: goto L_802A562;
    case 0x802A564u: goto L_802A564;
    case 0x802A566u: goto L_802A566;
    case 0x802A568u: goto L_802A568;
    case 0x802A56Au: goto L_802A56A;
    case 0x802A56Cu: goto L_802A56C;
    case 0x802A56Eu: goto L_802A56E;
    case 0x802A570u: goto L_802A570;
    case 0x802A572u: goto L_802A572;
    case 0x802A574u: goto L_802A574;
    case 0x802A576u: goto L_802A576;
    case 0x802A578u: goto L_802A578;
    case 0x802A57Au: goto L_802A57A;
    case 0x802A57Cu: goto L_802A57C;
    case 0x802A57Eu: goto L_802A57E;
    case 0x802A580u: goto L_802A580;
    default: goto bad;
    }
L_802A504: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A506: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A508: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A50A: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802A50C: cyc -= 2; r0 = ldr16(r1 + 0);
L_802A50E: cyc -= 2; CMP(r0, 0x0u);
L_802A510: cyc -= 2; if (fz) goto L_802A518;
L_802A512: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802A514: cyc -= 2; w16(r1 + 0, r0);
L_802A516: cyc -= 2; goto L_802A580;
L_802A518: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A51A: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802A51C: cyc -= 2; r0 = ldr16(r0 + 0);
L_802A51E: cyc -= 2; CMP(r0, 0x0u);
L_802A520: cyc -= 2; if (!fz) goto L_802A580;
L_802A522: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A524: cyc -= 2; r14 = 0x8049528u;
L_802A526: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x802A529u; pc = t & ~1u; goto out; }
L_802A528: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802A52A: cyc -= 2; CMP(r2, 0x0u);
L_802A52C: cyc -= 2; if (fz) goto L_802A580;
L_802A52E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802A530: cyc -= 2; w8(r4 + 12, r0);
L_802A532: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_802A534: cyc -= 2; w8(r4 + 14, r0);
L_802A536: cyc -= 2; r1 = rd8(r4 + 16);
L_802A538: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A53A: cyc -= 2; r0 |= r1; NZ(r0);
L_802A53C: cyc -= 2; w8(r4 + 16, r0);
L_802A53E: cyc -= 2; r0 = rd8(r4 + 24);
L_802A540: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802A542: cyc -= 2; r0 |= r1; NZ(r0);
L_802A544: cyc -= 2; w8(r4 + 24, r0);
L_802A546: cyc -= 2; r0 = ldr16(r2 + 46);
L_802A548: cyc -= 2; w16(r4 + 46, r0);
L_802A54A: cyc -= 2; r0 = ldr16(r2 + 50);
L_802A54C: cyc -= 2; w16(r4 + 50, r0);
L_802A54E: cyc -= 2; r0 = 0xFF80u;
L_802A550: cyc -= 2; w16(r4 + 54, r0);
L_802A552: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802A554: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802A556: cyc -= 2; r1 = rd8(r2 + 0);
L_802A558: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802A55A: cyc -= 2; SUBS(r0, 0u, r0);
L_802A55C: cyc -= 2; r0 &= r1; NZ(r0);
L_802A55E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802A560: cyc -= 2; r0 |= r1; NZ(r0);
L_802A562: cyc -= 2; w8(r2 + 0, r0);
L_802A564: cyc -= 2; r1 = rd8(r4 + 24);
L_802A566: cyc -= 2; r0 = 0x31u; NZ(r0);
L_802A568: cyc -= 2; SUBS(r0, 0u, r0);
L_802A56A: cyc -= 2; r0 &= r1; NZ(r0);
L_802A56C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_802A56E: cyc -= 2; r0 |= r1; NZ(r0);
L_802A570: cyc -= 2; w8(r4 + 24, r0);
L_802A572: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A574: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802A576: cyc -= 2; r14 = 0x800357Au;
L_802A578: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x802A57Bu; pc = t & ~1u; goto out; }
L_802A57A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A57C: cyc -= 2; r14 = 0x802A580u;
L_802A57E: cyc -= 2; { u32 t = r14 + 544; r14 = 0x802A581u; pc = t & ~1u; goto out; }
L_802A580: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1107(void)
{
    REGS();
    switch (pc) {
    case 0x802A588u: goto L_802A588;
    case 0x802A58Au: goto L_802A58A;
    case 0x802A58Cu: goto L_802A58C;
    case 0x802A58Eu: goto L_802A58E;
    case 0x802A590u: goto L_802A590;
    case 0x802A592u: goto L_802A592;
    case 0x802A594u: goto L_802A594;
    case 0x802A596u: goto L_802A596;
    case 0x802A598u: goto L_802A598;
    case 0x802A59Au: goto L_802A59A;
    case 0x802A59Cu: goto L_802A59C;
    case 0x802A59Eu: goto L_802A59E;
    case 0x802A5A0u: goto L_802A5A0;
    case 0x802A5A2u: goto L_802A5A2;
    case 0x802A5A4u: goto L_802A5A4;
    case 0x802A5A6u: goto L_802A5A6;
    case 0x802A5A8u: goto L_802A5A8;
    case 0x802A5AAu: goto L_802A5AA;
    case 0x802A5ACu: goto L_802A5AC;
    case 0x802A5AEu: goto L_802A5AE;
    case 0x802A5B0u: goto L_802A5B0;
    default: goto bad;
    }
L_802A588: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A58A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A58C: cyc -= 2; r14 = 0x802A590u;
L_802A58E: cyc -= 2; { u32 t = r14 + 528; r14 = 0x802A591u; pc = t & ~1u; goto out; }
L_802A590: cyc -= 2; r0 = rd8(r4 + 14);
L_802A592: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802A594: cyc -= 2; CMP(r2, 0x0u);
L_802A596: cyc -= 2; if (fz) { pc = 0x802A5B8u; goto out; }
L_802A598: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802A59A: cyc -= 2; w8(r4 + 14, r0);
L_802A59C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802A59E: cyc -= 2; CMP(r0, 0x0u);
L_802A5A0: cyc -= 2; if (!fz) { pc = 0x802A5DEu; goto out; }
L_802A5A2: cyc -= 2; r0 = 0x12Du;
L_802A5A4: cyc -= 2; r14 = 0x80035A8u;
L_802A5A6: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x802A5A9u; pc = t & ~1u; goto out; }
L_802A5A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A5AA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802A5AC: cyc -= 2; r14 = 0x80035B0u;
L_802A5AE: cyc -= 2; { u32 t = r14 + 3400; r14 = 0x802A5B1u; pc = t & ~1u; goto out; }
L_802A5B0: cyc -= 2; { pc = 0x802A5DEu; goto out; }
    pc = 0x802A5B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1108(void)
{
    REGS();
    switch (pc) {
    case 0x802A5B8u: goto L_802A5B8;
    case 0x802A5BAu: goto L_802A5BA;
    case 0x802A5BCu: goto L_802A5BC;
    case 0x802A5BEu: goto L_802A5BE;
    case 0x802A5C0u: goto L_802A5C0;
    case 0x802A5C2u: goto L_802A5C2;
    case 0x802A5C4u: goto L_802A5C4;
    case 0x802A5C6u: goto L_802A5C6;
    case 0x802A5C8u: goto L_802A5C8;
    case 0x802A5CAu: goto L_802A5CA;
    case 0x802A5CCu: goto L_802A5CC;
    case 0x802A5CEu: goto L_802A5CE;
    case 0x802A5D0u: goto L_802A5D0;
    case 0x802A5D2u: goto L_802A5D2;
    case 0x802A5D4u: goto L_802A5D4;
    case 0x802A5D6u: goto L_802A5D6;
    case 0x802A5D8u: goto L_802A5D8;
    case 0x802A5DAu: goto L_802A5DA;
    case 0x802A5DCu: goto L_802A5DC;
    case 0x802A5DEu: goto L_802A5DE;
    case 0x802A5E0u: goto L_802A5E0;
    case 0x802A5E2u: goto L_802A5E2;
    case 0x802A5E4u: goto L_802A5E4;
    case 0x802A5E6u: goto L_802A5E6;
    case 0x802A5E8u: goto L_802A5E8;
    case 0x802A5EAu: goto L_802A5EA;
    case 0x802A5ECu: goto L_802A5EC;
    case 0x802A5EEu: goto L_802A5EE;
    case 0x802A5F0u: goto L_802A5F0;
    case 0x802A5F2u: goto L_802A5F2;
    case 0x802A5F4u: goto L_802A5F4;
    case 0x802A5F6u: goto L_802A5F6;
    case 0x802A5F8u: goto L_802A5F8;
    case 0x802A5FAu: goto L_802A5FA;
    case 0x802A5FCu: goto L_802A5FC;
    case 0x802A5FEu: goto L_802A5FE;
    case 0x802A600u: goto L_802A600;
    case 0x802A602u: goto L_802A602;
    case 0x802A604u: goto L_802A604;
    case 0x802A606u: goto L_802A606;
    case 0x802A608u: goto L_802A608;
    case 0x802A60Au: goto L_802A60A;
    case 0x802A60Cu: goto L_802A60C;
    case 0x802A60Eu: goto L_802A60E;
    case 0x802A610u: goto L_802A610;
    case 0x802A612u: goto L_802A612;
    case 0x802A614u: goto L_802A614;
    case 0x802A616u: goto L_802A616;
    case 0x802A618u: goto L_802A618;
    case 0x802A61Au: goto L_802A61A;
    case 0x802A61Cu: goto L_802A61C;
    default: goto bad;
    }
L_802A5B8: cyc -= 2; r0 = ldr16(r4 + 54);
L_802A5BA: cyc -= 2; ADDS(r0, r0, 0x3u);
L_802A5BC: cyc -= 2; w16(r4 + 54, r0);
L_802A5BE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802A5C0: cyc -= 2; CMP(r0, 0x0u);
L_802A5C2: cyc -= 2; if (fn != fv) goto L_802A5DE;
L_802A5C4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802A5C6: cyc -= 2; w8(r4 + 12, r0);
L_802A5C8: cyc -= 2; r1 = rd8(r4 + 24);
L_802A5CA: cyc -= 2; SUBS(r0, r0, 0x7u);
L_802A5CC: cyc -= 2; r0 &= r1; NZ(r0);
L_802A5CE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802A5D0: cyc -= 2; r0 |= r1; NZ(r0);
L_802A5D2: cyc -= 2; w8(r4 + 24, r0);
L_802A5D4: cyc -= 2; w16(r4 + 54, r2);
L_802A5D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A5D8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802A5DA: cyc -= 2; r14 = 0x80035DEu;
L_802A5DC: cyc -= 2; { u32 t = r14 + 3354; r14 = 0x802A5DFu; pc = t & ~1u; goto out; }
L_802A5DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A5E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A5E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A5E4: cyc -= 2; r14 = 0x80035E8u;
L_802A5E6: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x802A5E9u; pc = t & ~1u; goto out; }
L_802A5E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A5EA: cyc -= 2; r14 = 0x802A5EEu;
L_802A5EC: cyc -= 2; { u32 t = r14 + 434; r14 = 0x802A5EFu; pc = t & ~1u; goto out; }
L_802A5EE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802A5F0: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_802A5F2: cyc -= 2; r1 = rd8(r3 + 0);
L_802A5F4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A5F6: cyc -= 2; r0 &= r1; NZ(r0);
L_802A5F8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802A5FA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_802A5FC: cyc -= 2; CMP(r2, 0x0u);
L_802A5FE: cyc -= 2; if (fz) goto L_802A60A;
L_802A600: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802A602: cyc -= 2; w8(r4 + 12, r0);
L_802A604: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802A606: cyc -= 2; w8(r4 + 14, r0);
L_802A608: cyc -= 2; goto L_802A61C;
L_802A60A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A60C: cyc -= 2; r0 &= r1; NZ(r0);
L_802A60E: cyc -= 2; CMP(r0, 0x0u);
L_802A610: cyc -= 2; if (fz) goto L_802A61C;
L_802A612: cyc -= 2; w8(r3 + 0, r2);
L_802A614: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A616: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802A618: cyc -= 2; r0 = 0x75u; NZ(r0);
L_802A61A: cyc -= 2; w8(r1 + 0, r0);
L_802A61C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A61Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1109(void)
{
    REGS();
    switch (pc) {
    case 0x802A620u: goto L_802A620;
    case 0x802A622u: goto L_802A622;
    case 0x802A624u: goto L_802A624;
    case 0x802A626u: goto L_802A626;
    case 0x802A628u: goto L_802A628;
    case 0x802A62Au: goto L_802A62A;
    case 0x802A62Cu: goto L_802A62C;
    case 0x802A62Eu: goto L_802A62E;
    case 0x802A630u: goto L_802A630;
    case 0x802A632u: goto L_802A632;
    case 0x802A634u: goto L_802A634;
    case 0x802A636u: goto L_802A636;
    case 0x802A638u: goto L_802A638;
    case 0x802A63Au: goto L_802A63A;
    case 0x802A63Cu: goto L_802A63C;
    case 0x802A63Eu: goto L_802A63E;
    case 0x802A640u: goto L_802A640;
    case 0x802A642u: goto L_802A642;
    case 0x802A644u: goto L_802A644;
    case 0x802A646u: goto L_802A646;
    case 0x802A648u: goto L_802A648;
    case 0x802A64Au: goto L_802A64A;
    case 0x802A64Cu: goto L_802A64C;
    case 0x802A64Eu: goto L_802A64E;
    case 0x802A650u: goto L_802A650;
    case 0x802A652u: goto L_802A652;
    case 0x802A654u: goto L_802A654;
    case 0x802A656u: goto L_802A656;
    case 0x802A658u: goto L_802A658;
    case 0x802A65Au: goto L_802A65A;
    case 0x802A65Cu: goto L_802A65C;
    case 0x802A65Eu: goto L_802A65E;
    case 0x802A660u: goto L_802A660;
    case 0x802A662u: goto L_802A662;
    case 0x802A664u: goto L_802A664;
    case 0x802A666u: goto L_802A666;
    case 0x802A668u: goto L_802A668;
    case 0x802A66Au: goto L_802A66A;
    default: goto bad;
    }
L_802A620: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A622: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A624: cyc -= 2; r14 = 0x802A628u;
L_802A626: cyc -= 2; { u32 t = r14 + 376; r14 = 0x802A629u; pc = t & ~1u; goto out; }
L_802A628: cyc -= 2; r0 = ldr16(r4 + 54);
L_802A62A: cyc -= 2; SUBS(r0, r0, 0x2u);
L_802A62C: cyc -= 2; w16(r4 + 54, r0);
L_802A62E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802A630: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_802A632: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_802A634: cyc -= 2; SUBS(r1, 0u, r1);
L_802A636: cyc -= 2; CMP(r0, r1);
L_802A638: cyc -= 2; if (fn == fv) goto L_802A66A;
L_802A63A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A63C: cyc -= 2; w8(r4 + 12, r0);
L_802A63E: cyc -= 2; r1 = rd8(r4 + 16);
L_802A640: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802A642: cyc -= 2; r0 &= r1; NZ(r0);
L_802A644: cyc -= 2; w8(r4 + 16, r0);
L_802A646: cyc -= 2; r1 = rd8(r4 + 24);
L_802A648: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802A64A: cyc -= 2; SUBS(r0, 0u, r0);
L_802A64C: cyc -= 2; r0 &= r1; NZ(r0);
L_802A64E: cyc -= 2; w8(r4 + 24, r0);
L_802A650: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A652: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802A654: cyc -= 2; r0 = 0x74u; NZ(r0);
L_802A656: cyc -= 2; w8(r1 + 0, r0);
L_802A658: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A65A: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802A65C: cyc -= 2; r1 = rd8(r0 + 0);
L_802A65E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802A660: cyc -= 2; SUBS(r0, r0, r1);
L_802A662: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802A664: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A666: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802A668: cyc -= 2; w16(r1 + 0, r0);
L_802A66A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A66Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1110(void)
{
    REGS();
    switch (pc) {
    case 0x802A66Cu: goto L_802A66C;
    case 0x802A66Eu: goto L_802A66E;
    case 0x802A670u: goto L_802A670;
    case 0x802A672u: goto L_802A672;
    case 0x802A674u: goto L_802A674;
    case 0x802A676u: goto L_802A676;
    case 0x802A678u: goto L_802A678;
    case 0x802A67Au: goto L_802A67A;
    case 0x802A67Cu: goto L_802A67C;
    case 0x802A67Eu: goto L_802A67E;
    case 0x802A680u: goto L_802A680;
    case 0x802A682u: goto L_802A682;
    case 0x802A684u: goto L_802A684;
    case 0x802A686u: goto L_802A686;
    case 0x802A688u: goto L_802A688;
    case 0x802A68Au: goto L_802A68A;
    case 0x802A68Cu: goto L_802A68C;
    case 0x802A68Eu: goto L_802A68E;
    case 0x802A690u: goto L_802A690;
    case 0x802A692u: goto L_802A692;
    case 0x802A694u: goto L_802A694;
    case 0x802A696u: goto L_802A696;
    case 0x802A698u: goto L_802A698;
    case 0x802A69Au: goto L_802A69A;
    case 0x802A69Cu: goto L_802A69C;
    case 0x802A69Eu: goto L_802A69E;
    case 0x802A6A0u: goto L_802A6A0;
    case 0x802A6A2u: goto L_802A6A2;
    case 0x802A6A4u: goto L_802A6A4;
    case 0x802A6A6u: goto L_802A6A6;
    case 0x802A6A8u: goto L_802A6A8;
    case 0x802A6AAu: goto L_802A6AA;
    case 0x802A6ACu: goto L_802A6AC;
    case 0x802A6AEu: goto L_802A6AE;
    case 0x802A6B0u: goto L_802A6B0;
    case 0x802A6B2u: goto L_802A6B2;
    default: goto bad;
    }
L_802A66C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A66E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A670: cyc -= 2; r14 = 0x802A674u;
L_802A672: cyc -= 2; { u32 t = r14 + 300; r14 = 0x802A675u; pc = t & ~1u; goto out; }
L_802A674: cyc -= 2; r2 = 0x3003F80u;
L_802A676: cyc -= 2; r1 = rd8(r2 + 10);
L_802A678: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A67A: cyc -= 2; r1 |= r0; NZ(r1);
L_802A67C: cyc -= 2; w8(r2 + 10, r1);
L_802A67E: cyc -= 2; r1 = rd8(r2 + 26);
L_802A680: cyc -= 2; r0 |= r1; NZ(r0);
L_802A682: cyc -= 2; w8(r2 + 26, r0);
L_802A684: cyc -= 2; r1 = 0x3001160u;
L_802A686: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A688: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_802A68A: cyc -= 2; r0 = ldr16(r0 + 0);
L_802A68C: cyc -= 2; w16(r1 + 46, r0);
L_802A68E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A690: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802A692: cyc -= 2; r0 = ldr16(r0 + 0);
L_802A694: cyc -= 2; w16(r1 + 50, r0);
L_802A696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A698: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802A69A: cyc -= 2; r0 = ldr16(r0 + 0);
L_802A69C: cyc -= 2; w16(r1 + 54, r0);
L_802A69E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802A6A0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_802A6A2: cyc -= 2; r2 = ldr16(r4 + 54);
L_802A6A4: cyc -= 2; r3 = 0x36u; NZ(r3);
L_802A6A6: cyc -= 2; r1 = ldrsh(r4 + r3);
L_802A6A8: cyc -= 2; CMP(r0, r1);
L_802A6AA: cyc -= 2; if (fz) { pc = 0x802A6C0u; goto out; }
L_802A6AC: cyc -= 2; CMP(r0, r1);
L_802A6AE: cyc -= 2; if (fn == fv) { pc = 0x802A6BCu; goto out; }
L_802A6B0: cyc -= 2; SUBS(r0, r2, 0x1u);
L_802A6B2: cyc -= 2; { pc = 0x802A6BEu; goto out; }
    pc = 0x802A6B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1111(void)
{
    REGS();
    switch (pc) {
    case 0x802A6BCu: goto L_802A6BC;
    case 0x802A6BEu: goto L_802A6BE;
    case 0x802A6C0u: goto L_802A6C0;
    case 0x802A6C2u: goto L_802A6C2;
    case 0x802A6C4u: goto L_802A6C4;
    case 0x802A6C6u: goto L_802A6C6;
    case 0x802A6C8u: goto L_802A6C8;
    case 0x802A6CAu: goto L_802A6CA;
    case 0x802A6CCu: goto L_802A6CC;
    case 0x802A6CEu: goto L_802A6CE;
    case 0x802A6D0u: goto L_802A6D0;
    case 0x802A6D2u: goto L_802A6D2;
    case 0x802A6D4u: goto L_802A6D4;
    case 0x802A6D6u: goto L_802A6D6;
    case 0x802A6D8u: goto L_802A6D8;
    case 0x802A6DAu: goto L_802A6DA;
    case 0x802A6DCu: goto L_802A6DC;
    case 0x802A6DEu: goto L_802A6DE;
    case 0x802A6E0u: goto L_802A6E0;
    case 0x802A6E2u: goto L_802A6E2;
    case 0x802A6E4u: goto L_802A6E4;
    case 0x802A6E6u: goto L_802A6E6;
    case 0x802A6E8u: goto L_802A6E8;
    case 0x802A6EAu: goto L_802A6EA;
    case 0x802A6ECu: goto L_802A6EC;
    case 0x802A6EEu: goto L_802A6EE;
    case 0x802A6F0u: goto L_802A6F0;
    case 0x802A6F2u: goto L_802A6F2;
    case 0x802A6F4u: goto L_802A6F4;
    case 0x802A6F6u: goto L_802A6F6;
    case 0x802A6F8u: goto L_802A6F8;
    case 0x802A6FAu: goto L_802A6FA;
    case 0x802A6FCu: goto L_802A6FC;
    case 0x802A6FEu: goto L_802A6FE;
    default: goto bad;
    }
L_802A6BC: cyc -= 2; ADDS(r0, r2, 0x1u);
L_802A6BE: cyc -= 2; w16(r4 + 54, r0);
L_802A6C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A6C2: cyc -= 2; r14 = 0x80036C6u;
L_802A6C4: cyc -= 2; { u32 t = r14 + 3142; r14 = 0x802A6C7u; pc = t & ~1u; goto out; }
L_802A6C6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802A6C8: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_802A6CA: cyc -= 2; r1 = rd8(r3 + 0);
L_802A6CC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802A6CE: cyc -= 2; r0 &= r1; NZ(r0);
L_802A6D0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802A6D2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_802A6D4: cyc -= 2; CMP(r2, 0x0u);
L_802A6D6: cyc -= 2; if (fz) goto L_802A6E2;
L_802A6D8: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802A6DA: cyc -= 2; w8(r4 + 12, r0);
L_802A6DC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802A6DE: cyc -= 2; w8(r4 + 14, r0);
L_802A6E0: cyc -= 2; goto L_802A6FE;
L_802A6E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A6E4: cyc -= 2; r0 &= r1; NZ(r0);
L_802A6E6: cyc -= 2; CMP(r0, 0x0u);
L_802A6E8: cyc -= 2; if (fz) goto L_802A6FE;
L_802A6EA: cyc -= 2; w8(r3 + 0, r2);
L_802A6EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A6EE: cyc -= 2; ADDS(r1, r1, 0x63u);
L_802A6F0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802A6F2: cyc -= 2; w8(r1 + 0, r0);
L_802A6F4: cyc -= 2; r2 = 0x3001160u;
L_802A6F6: cyc -= 2; r1 = rd8(r2 + 24);
L_802A6F8: cyc -= 2; SUBS(r0, r0, 0x7u);
L_802A6FA: cyc -= 2; r0 &= r1; NZ(r0);
L_802A6FC: cyc -= 2; w8(r2 + 24, r0);
L_802A6FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1112(void)
{
    REGS();
    switch (pc) {
    case 0x802A704u: goto L_802A704;
    case 0x802A706u: goto L_802A706;
    case 0x802A708u: goto L_802A708;
    case 0x802A70Au: goto L_802A70A;
    case 0x802A70Cu: goto L_802A70C;
    case 0x802A70Eu: goto L_802A70E;
    case 0x802A710u: goto L_802A710;
    case 0x802A712u: goto L_802A712;
    case 0x802A714u: goto L_802A714;
    case 0x802A716u: goto L_802A716;
    case 0x802A718u: goto L_802A718;
    case 0x802A71Au: goto L_802A71A;
    case 0x802A71Cu: goto L_802A71C;
    case 0x802A71Eu: goto L_802A71E;
    case 0x802A720u: goto L_802A720;
    case 0x802A722u: goto L_802A722;
    case 0x802A724u: goto L_802A724;
    case 0x802A726u: goto L_802A726;
    case 0x802A728u: goto L_802A728;
    case 0x802A72Au: goto L_802A72A;
    case 0x802A72Cu: goto L_802A72C;
    default: goto bad;
    }
L_802A704: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A706: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A708: cyc -= 2; r14 = 0x802A70Cu;
L_802A70A: cyc -= 2; { u32 t = r14 + 148; r14 = 0x802A70Du; pc = t & ~1u; goto out; }
L_802A70C: cyc -= 2; r0 = rd8(r4 + 14);
L_802A70E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802A710: cyc -= 2; w8(r4 + 14, r0);
L_802A712: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802A714: cyc -= 2; CMP(r0, 0x0u);
L_802A716: cyc -= 2; if (!fz) { pc = 0x802A738u; goto out; }
L_802A718: cyc -= 2; r14 = 0x805D71Cu;
L_802A71A: cyc -= 2; { u32 t = r14 + 2324; r14 = 0x802A71Du; pc = t & ~1u; goto out; }
L_802A71C: cyc -= 2; r1 = 0x813A208u;
L_802A71E: cyc -= 2; r0 = 0x2033A90u;
L_802A720: cyc -= 2; r0 = rd8(r0 + 3);
L_802A722: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802A724: cyc -= 2; ADDS(r0, r0, r1);
L_802A726: cyc -= 2; r0 = ldr32(r0 + 0);
L_802A728: cyc -= 2; r14 = 0x807F72Cu;
L_802A72A: cyc -= 2; { u32 t = r14 + 2804; r14 = 0x802A72Du; pc = t & ~1u; goto out; }
L_802A72C: cyc -= 2; { pc = 0x802A750u; goto out; }
    pc = 0x802A72Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1113(void)
{
    REGS();
    switch (pc) {
    case 0x802A738u: goto L_802A738;
    case 0x802A73Au: goto L_802A73A;
    case 0x802A73Cu: goto L_802A73C;
    case 0x802A73Eu: goto L_802A73E;
    case 0x802A740u: goto L_802A740;
    case 0x802A742u: goto L_802A742;
    case 0x802A744u: goto L_802A744;
    case 0x802A746u: goto L_802A746;
    case 0x802A748u: goto L_802A748;
    case 0x802A74Au: goto L_802A74A;
    case 0x802A74Cu: goto L_802A74C;
    case 0x802A74Eu: goto L_802A74E;
    case 0x802A750u: goto L_802A750;
    default: goto bad;
    }
L_802A738: cyc -= 2; r0 = ldr32(r4 + 52);
L_802A73A: cyc -= 2; r1 = 0xFFFE0000u;
L_802A73C: cyc -= 2; ADDS(r0, r0, r1);
L_802A73E: cyc -= 2; w32(r4 + 52, r0);
L_802A740: cyc -= 2; r1 = 0x3003F80u;
L_802A742: cyc -= 2; r0 = rd8(r1 + 10);
L_802A744: cyc -= 2; r2 = 0x80u; NZ(r2);
L_802A746: cyc -= 2; r0 |= r2; NZ(r0);
L_802A748: cyc -= 2; w8(r1 + 10, r0);
L_802A74A: cyc -= 2; r0 = rd8(r1 + 26);
L_802A74C: cyc -= 2; r0 |= r2; NZ(r0);
L_802A74E: cyc -= 2; w8(r1 + 26, r0);
L_802A750: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1114(void)
{
    REGS();
    switch (pc) {
    case 0x802A75Cu: goto L_802A75C;
    case 0x802A75Eu: goto L_802A75E;
    case 0x802A760u: goto L_802A760;
    case 0x802A762u: goto L_802A762;
    case 0x802A764u: goto L_802A764;
    case 0x802A766u: goto L_802A766;
    case 0x802A768u: goto L_802A768;
    case 0x802A76Au: goto L_802A76A;
    case 0x802A76Cu: goto L_802A76C;
    case 0x802A76Eu: goto L_802A76E;
    case 0x802A770u: goto L_802A770;
    case 0x802A772u: goto L_802A772;
    case 0x802A774u: goto L_802A774;
    case 0x802A776u: goto L_802A776;
    case 0x802A778u: goto L_802A778;
    case 0x802A77Au: goto L_802A77A;
    case 0x802A77Cu: goto L_802A77C;
    case 0x802A77Eu: goto L_802A77E;
    case 0x802A780u: goto L_802A780;
    case 0x802A782u: goto L_802A782;
    case 0x802A784u: goto L_802A784;
    case 0x802A786u: goto L_802A786;
    case 0x802A788u: goto L_802A788;
    case 0x802A78Au: goto L_802A78A;
    case 0x802A78Cu: goto L_802A78C;
    case 0x802A78Eu: goto L_802A78E;
    case 0x802A790u: goto L_802A790;
    case 0x802A792u: goto L_802A792;
    case 0x802A794u: goto L_802A794;
    case 0x802A796u: goto L_802A796;
    case 0x802A798u: goto L_802A798;
    case 0x802A79Au: goto L_802A79A;
    case 0x802A79Cu: goto L_802A79C;
    default: goto bad;
    }
L_802A75C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A75E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A760: cyc -= 2; r0 = rd8(r4 + 12);
L_802A762: cyc -= 2; CMP(r0, 0x0u);
L_802A764: cyc -= 2; if (fz) goto L_802A79C;
L_802A766: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A768: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802A76A: cyc -= 2; r14 = 0x804976Eu;
L_802A76C: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x802A76Fu; pc = t & ~1u; goto out; }
L_802A76E: cyc -= 2; CMP(r0, 0x0u);
L_802A770: cyc -= 2; if (fz) goto L_802A78C;
L_802A772: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A774: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802A776: cyc -= 2; r0 = ldr16(r0 + 0);
L_802A778: cyc -= 2; CMP(r0, 0x0u);
L_802A77A: cyc -= 2; if (!fz) goto L_802A79C;
L_802A77C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A77E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802A780: cyc -= 2; r0 = ldr16(r1 + 0);
L_802A782: cyc -= 2; CMP(r0, 0x0u);
L_802A784: cyc -= 2; if (fz) goto L_802A79C;
L_802A786: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802A788: cyc -= 2; w16(r1 + 0, r0);
L_802A78A: cyc -= 2; goto L_802A79C;
L_802A78C: cyc -= 2; r0 = rd8(r4 + 11);
L_802A78E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_802A790: cyc -= 2; SUBS(r1, r1, r0);
L_802A792: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802A794: cyc -= 2; ADDS(r1, r1, 0x1u);
L_802A796: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A798: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802A79A: cyc -= 2; w16(r0 + 0, r1);
L_802A79C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A79Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1115(void)
{
    REGS();
    switch (pc) {
    case 0x802A7A0u: goto L_802A7A0;
    case 0x802A7A2u: goto L_802A7A2;
    case 0x802A7A4u: goto L_802A7A4;
    case 0x802A7A6u: goto L_802A7A6;
    case 0x802A7A8u: goto L_802A7A8;
    case 0x802A7AAu: goto L_802A7AA;
    case 0x802A7ACu: goto L_802A7AC;
    case 0x802A7AEu: goto L_802A7AE;
    case 0x802A7B0u: goto L_802A7B0;
    case 0x802A7B2u: goto L_802A7B2;
    case 0x802A7B4u: goto L_802A7B4;
    case 0x802A7B6u: goto L_802A7B6;
    case 0x802A7B8u: goto L_802A7B8;
    case 0x802A7BAu: goto L_802A7BA;
    case 0x802A7BCu: goto L_802A7BC;
    case 0x802A7BEu: goto L_802A7BE;
    case 0x802A7C0u: goto L_802A7C0;
    case 0x802A7C2u: goto L_802A7C2;
    case 0x802A7C4u: goto L_802A7C4;
    case 0x802A7C6u: goto L_802A7C6;
    case 0x802A7C8u: goto L_802A7C8;
    case 0x802A7CAu: goto L_802A7CA;
    case 0x802A7CCu: goto L_802A7CC;
    case 0x802A7CEu: goto L_802A7CE;
    default: goto bad;
    }
L_802A7A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A7A2: cyc -= 2; r3 = 0x80CC7D8u;
L_802A7A4: cyc -= 2; r1 = 0x7Du; NZ(r1);
L_802A7A6: cyc -= 2; ADDS(r1, r1, r0);
L_802A7A8: cyc -= 2; r12 = r1;
L_802A7AA: cyc -= 2; r1 = rd8(r1 + 0);
L_802A7AC: cyc -= 2; ADDS(r2, r1, 0x1u);
L_802A7AE: cyc -= 2; r4 = r12;
L_802A7B0: cyc -= 2; w8(r4 + 0, r2);
L_802A7B2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802A7B4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_802A7B6: cyc -= 2; r2 = 0x7u; NZ(r2);
L_802A7B8: cyc -= 2; r1 &= r2; NZ(r1);
L_802A7BA: cyc -= 2; ADDS(r1, r1, r3);
L_802A7BC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802A7BE: cyc -= 2; r2 = ldrsb(r1 + r2);
L_802A7C0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802A7C2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802A7C4: cyc -= 2; ADDS(r2, r2, r1);
L_802A7C6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802A7C8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802A7CA: cyc -= 2; r14 = 0x805D7CEu;
L_802A7CC: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x802A7CFu; pc = t & ~1u; goto out; }
L_802A7CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A7D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1116(void)
{
    REGS();
    switch (pc) {
    case 0x802A7D4u: goto L_802A7D4;
    case 0x802A7D6u: goto L_802A7D6;
    case 0x802A7D8u: goto L_802A7D8;
    case 0x802A7DAu: goto L_802A7DA;
    case 0x802A7DCu: goto L_802A7DC;
    case 0x802A7DEu: goto L_802A7DE;
    case 0x802A7E0u: goto L_802A7E0;
    case 0x802A7E2u: goto L_802A7E2;
    case 0x802A7E4u: goto L_802A7E4;
    case 0x802A7E6u: goto L_802A7E6;
    case 0x802A7E8u: goto L_802A7E8;
    case 0x802A7EAu: goto L_802A7EA;
    case 0x802A7ECu: goto L_802A7EC;
    case 0x802A7EEu: goto L_802A7EE;
    case 0x802A7F0u: goto L_802A7F0;
    case 0x802A7F2u: goto L_802A7F2;
    case 0x802A7F4u: goto L_802A7F4;
    case 0x802A7F6u: goto L_802A7F6;
    case 0x802A7F8u: goto L_802A7F8;
    default: goto bad;
    }
L_802A7D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802A7D6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802A7D8: cyc -= 2; r0 = rd8(r5 + 10);
L_802A7DA: cyc -= 2; CMP(r0, 0x2u);
L_802A7DC: cyc -= 2; if (!fz) { pc = 0x802A800u; goto out; }
L_802A7DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802A7E0: cyc -= 2; r14 = 0x80007E4u;
L_802A7E2: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x802A7E5u; pc = t & ~1u; goto out; }
L_802A7E4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802A7E6: cyc -= 2; CMP(r1, 0x0u);
L_802A7E8: cyc -= 2; if (fz) { pc = 0x802A800u; goto out; }
L_802A7EA: cyc -= 2; r0 = 0x8001310u;
L_802A7EC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802A7EE: cyc -= 2; ADDS(r1, r1, r0);
L_802A7F0: cyc -= 2; r1 = ldr32(r1 + 0);
L_802A7F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802A7F4: cyc -= 2; r14 = 0x80007F8u;
L_802A7F6: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x802A7F9u; pc = t & ~1u; goto out; }
L_802A7F8: cyc -= 2; { pc = 0x802A814u; goto out; }
    pc = 0x802A7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1117(void)
{
    REGS();
    switch (pc) {
    case 0x802A800u: goto L_802A800;
    case 0x802A802u: goto L_802A802;
    case 0x802A804u: goto L_802A804;
    case 0x802A806u: goto L_802A806;
    case 0x802A808u: goto L_802A808;
    case 0x802A80Au: goto L_802A80A;
    case 0x802A80Cu: goto L_802A80C;
    case 0x802A80Eu: goto L_802A80E;
    case 0x802A810u: goto L_802A810;
    case 0x802A812u: goto L_802A812;
    case 0x802A814u: goto L_802A814;
    default: goto bad;
    }
L_802A800: cyc -= 2; r4 = 0x80CC818u;
L_802A802: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802A804: cyc -= 2; r14 = 0x8002808u;
L_802A806: cyc -= 2; { u32 t = r14 + 60; r14 = 0x802A809u; pc = t & ~1u; goto out; }
L_802A808: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802A80A: cyc -= 2; ADDS(r0, r0, r4);
L_802A80C: cyc -= 2; r1 = ldr32(r0 + 0);
L_802A80E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802A810: cyc -= 2; r14 = 0x8000814u;
L_802A812: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x802A815u; pc = t & ~1u; goto out; }
L_802A814: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1118(void)
{
    REGS();
    switch (pc) {
    case 0x802A81Cu: goto L_802A81C;
    case 0x802A81Eu: goto L_802A81E;
    case 0x802A820u: goto L_802A820;
    case 0x802A822u: goto L_802A822;
    case 0x802A824u: goto L_802A824;
    case 0x802A826u: goto L_802A826;
    case 0x802A828u: goto L_802A828;
    case 0x802A82Au: goto L_802A82A;
    case 0x802A82Cu: goto L_802A82C;
    case 0x802A82Eu: goto L_802A82E;
    case 0x802A830u: goto L_802A830;
    case 0x802A832u: goto L_802A832;
    case 0x802A834u: goto L_802A834;
    case 0x802A836u: goto L_802A836;
    case 0x802A838u: goto L_802A838;
    case 0x802A83Au: goto L_802A83A;
    case 0x802A83Cu: goto L_802A83C;
    case 0x802A83Eu: goto L_802A83E;
    case 0x802A840u: goto L_802A840;
    default: goto bad;
    }
L_802A81C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A81E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A820: cyc -= 2; r0 = rd8(r4 + 10);
L_802A822: cyc -= 2; CMP(r0, 0x2u);
L_802A824: cyc -= 2; if (fz) { pc = 0x802A848u; goto out; }
L_802A826: cyc -= 2; CMP(r0, 0x3u);
L_802A828: cyc -= 2; if (fz) { pc = 0x802A864u; goto out; }
L_802A82A: cyc -= 2; r0 = 0x80CC830u;
L_802A82C: cyc -= 2; r1 = rd8(r4 + 12);
L_802A82E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802A830: cyc -= 2; ADDS(r1, r1, r0);
L_802A832: cyc -= 2; r1 = ldr32(r1 + 0);
L_802A834: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A836: cyc -= 2; r14 = 0x800083Au;
L_802A838: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x802A83Bu; pc = t & ~1u; goto out; }
L_802A83A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A83C: cyc -= 2; r14 = 0x802A840u;
L_802A83E: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x802A841u; pc = t & ~1u; goto out; }
L_802A840: cyc -= 2; { pc = 0x802A874u; goto out; }
    pc = 0x802A842u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1119(void)
{
    REGS();
    switch (pc) {
    case 0x802A848u: goto L_802A848;
    case 0x802A84Au: goto L_802A84A;
    case 0x802A84Cu: goto L_802A84C;
    case 0x802A84Eu: goto L_802A84E;
    case 0x802A850u: goto L_802A850;
    case 0x802A852u: goto L_802A852;
    case 0x802A854u: goto L_802A854;
    case 0x802A856u: goto L_802A856;
    case 0x802A858u: goto L_802A858;
    case 0x802A85Au: goto L_802A85A;
    case 0x802A85Cu: goto L_802A85C;
    case 0x802A85Eu: goto L_802A85E;
    default: goto bad;
    }
L_802A848: cyc -= 2; r0 = 0x80CC848u;
L_802A84A: cyc -= 2; r1 = rd8(r4 + 12);
L_802A84C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802A84E: cyc -= 2; ADDS(r1, r1, r0);
L_802A850: cyc -= 2; r1 = ldr32(r1 + 0);
L_802A852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A854: cyc -= 2; r14 = 0x8000858u;
L_802A856: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x802A859u; pc = t & ~1u; goto out; }
L_802A858: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A85A: cyc -= 2; r14 = 0x802A85Eu;
L_802A85C: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x802A85Fu; pc = t & ~1u; goto out; }
L_802A85E: cyc -= 2; { pc = 0x802A874u; goto out; }
    pc = 0x802A860u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1120(void)
{
    REGS();
    switch (pc) {
    case 0x802A864u: goto L_802A864;
    case 0x802A866u: goto L_802A866;
    case 0x802A868u: goto L_802A868;
    case 0x802A86Au: goto L_802A86A;
    case 0x802A86Cu: goto L_802A86C;
    case 0x802A86Eu: goto L_802A86E;
    case 0x802A870u: goto L_802A870;
    case 0x802A872u: goto L_802A872;
    case 0x802A874u: goto L_802A874;
    default: goto bad;
    }
L_802A864: cyc -= 2; r0 = 0x80CC85Cu;
L_802A866: cyc -= 2; r1 = rd8(r4 + 12);
L_802A868: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802A86A: cyc -= 2; ADDS(r1, r1, r0);
L_802A86C: cyc -= 2; r1 = ldr32(r1 + 0);
L_802A86E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A870: cyc -= 2; r14 = 0x8000874u;
L_802A872: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x802A875u; pc = t & ~1u; goto out; }
L_802A874: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A876u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1121(void)
{
    REGS();
    switch (pc) {
    case 0x802A87Cu: goto L_802A87C;
    case 0x802A87Eu: goto L_802A87E;
    case 0x802A880u: goto L_802A880;
    case 0x802A882u: goto L_802A882;
    case 0x802A884u: goto L_802A884;
    case 0x802A886u: goto L_802A886;
    case 0x802A888u: goto L_802A888;
    case 0x802A88Au: goto L_802A88A;
    case 0x802A88Cu: goto L_802A88C;
    case 0x802A88Eu: goto L_802A88E;
    case 0x802A890u: goto L_802A890;
    case 0x802A892u: goto L_802A892;
    case 0x802A894u: goto L_802A894;
    case 0x802A896u: goto L_802A896;
    case 0x802A898u: goto L_802A898;
    case 0x802A89Au: goto L_802A89A;
    case 0x802A89Cu: goto L_802A89C;
    case 0x802A89Eu: goto L_802A89E;
    case 0x802A8A0u: goto L_802A8A0;
    case 0x802A8A2u: goto L_802A8A2;
    case 0x802A8A4u: goto L_802A8A4;
    case 0x802A8A6u: goto L_802A8A6;
    case 0x802A8A8u: goto L_802A8A8;
    default: goto bad;
    }
L_802A87C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A87E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802A880: cyc -= 2; ADDS(r2, r1, 0x0u);
L_802A882: cyc -= 2; ADDS(r2, r2, 0x81u);
L_802A884: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802A886: cyc -= 2; w8(r2 + 0, r0);
L_802A888: cyc -= 2; r0 = rd8(r1 + 10);
L_802A88A: cyc -= 2; CMP(r0, 0x1u);
L_802A88C: cyc -= 2; if (fc && !fz) goto L_802A896;
L_802A88E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802A890: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802A892: cyc -= 2; r14 = 0x8003896u;
L_802A894: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x802A897u; pc = t & ~1u; goto out; }
L_802A896: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A898: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A89A: cyc -= 2; r2 = 0x80CC868u;
L_802A89C: cyc -= 2; r1 = rd8(r0 + 13);
L_802A89E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802A8A0: cyc -= 2; ADDS(r1, r1, r2);
L_802A8A2: cyc -= 2; r1 = ldr32(r1 + 0);
L_802A8A4: cyc -= 2; r14 = 0x80008A8u;
L_802A8A6: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x802A8A9u; pc = t & ~1u; goto out; }
L_802A8A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A8AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1122(void)
{
    REGS();
    switch (pc) {
    case 0x802A8B0u: goto L_802A8B0;
    case 0x802A8B2u: goto L_802A8B2;
    case 0x802A8B4u: goto L_802A8B4;
    case 0x802A8B6u: goto L_802A8B6;
    case 0x802A8B8u: goto L_802A8B8;
    default: goto bad;
    }
L_802A8B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802A8B2: cyc -= 2; w8(r0 + 13, r1);
L_802A8B4: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_802A8B6: cyc -= 2; w8(r0 + 29, r1);
L_802A8B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802A8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1123(void)
{
    REGS();
    switch (pc) {
    case 0x802A8BCu: goto L_802A8BC;
    case 0x802A8BEu: goto L_802A8BE;
    case 0x802A8C0u: goto L_802A8C0;
    case 0x802A8C2u: goto L_802A8C2;
    case 0x802A8C4u: goto L_802A8C4;
    case 0x802A8C6u: goto L_802A8C6;
    case 0x802A8C8u: goto L_802A8C8;
    case 0x802A8CAu: goto L_802A8CA;
    case 0x802A8CCu: goto L_802A8CC;
    case 0x802A8CEu: goto L_802A8CE;
    case 0x802A8D0u: goto L_802A8D0;
    case 0x802A8D2u: goto L_802A8D2;
    case 0x802A8D4u: goto L_802A8D4;
    case 0x802A8D6u: goto L_802A8D6;
    case 0x802A8D8u: goto L_802A8D8;
    case 0x802A8DAu: goto L_802A8DA;
    case 0x802A8DCu: goto L_802A8DC;
    case 0x802A8DEu: goto L_802A8DE;
    case 0x802A8E0u: goto L_802A8E0;
    case 0x802A8E2u: goto L_802A8E2;
    default: goto bad;
    }
L_802A8BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A8BE: cyc -= 2; r14 = 0x806E8C2u;
L_802A8C0: cyc -= 2; { u32 t = r14 + 1638; r14 = 0x802A8C3u; pc = t & ~1u; goto out; }
L_802A8C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A8C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A8C6: cyc -= 2; r14 = 0x806E8CAu;
L_802A8C8: cyc -= 2; { u32 t = r14 + 1370; r14 = 0x802A8CBu; pc = t & ~1u; goto out; }
L_802A8CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802A8CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802A8CE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802A8D0: cyc -= 2; r0 = 0x3003F80u;
L_802A8D2: cyc -= 2; r0 = rd8(r0 + 28);
L_802A8D4: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802A8D6: cyc -= 2; r1 &= r0; NZ(r1);
L_802A8D8: cyc -= 2; CMP(r1, 0x0u);
L_802A8DA: cyc -= 2; if (!fz) goto L_802A8E2;
L_802A8DC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802A8DE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802A8E0: cyc -= 2; w8(r0 + 0, r1);
L_802A8E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A8E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1124(void)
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

void rec_1125(void)
{
    REGS();
    switch (pc) {
    case 0x802A8ECu: goto L_802A8EC;
    case 0x802A8EEu: goto L_802A8EE;
    case 0x802A8F0u: goto L_802A8F0;
    case 0x802A8F2u: goto L_802A8F2;
    case 0x802A8F4u: goto L_802A8F4;
    case 0x802A8F6u: goto L_802A8F6;
    case 0x802A8F8u: goto L_802A8F8;
    case 0x802A8FAu: goto L_802A8FA;
    case 0x802A8FCu: goto L_802A8FC;
    case 0x802A8FEu: goto L_802A8FE;
    case 0x802A900u: goto L_802A900;
    case 0x802A902u: goto L_802A902;
    case 0x802A904u: goto L_802A904;
    case 0x802A906u: goto L_802A906;
    case 0x802A908u: goto L_802A908;
    case 0x802A90Au: goto L_802A90A;
    case 0x802A90Cu: goto L_802A90C;
    case 0x802A90Eu: goto L_802A90E;
    case 0x802A910u: goto L_802A910;
    case 0x802A912u: goto L_802A912;
    case 0x802A914u: goto L_802A914;
    case 0x802A916u: goto L_802A916;
    case 0x802A918u: goto L_802A918;
    case 0x802A91Au: goto L_802A91A;
    case 0x802A91Cu: goto L_802A91C;
    case 0x802A91Eu: goto L_802A91E;
    case 0x802A920u: goto L_802A920;
    case 0x802A922u: goto L_802A922;
    case 0x802A924u: goto L_802A924;
    case 0x802A926u: goto L_802A926;
    case 0x802A928u: goto L_802A928;
    case 0x802A92Au: goto L_802A92A;
    case 0x802A92Cu: goto L_802A92C;
    case 0x802A92Eu: goto L_802A92E;
    case 0x802A930u: goto L_802A930;
    case 0x802A932u: goto L_802A932;
    case 0x802A934u: goto L_802A934;
    case 0x802A936u: goto L_802A936;
    case 0x802A938u: goto L_802A938;
    case 0x802A93Au: goto L_802A93A;
    case 0x802A93Cu: goto L_802A93C;
    case 0x802A93Eu: goto L_802A93E;
    case 0x802A940u: goto L_802A940;
    case 0x802A942u: goto L_802A942;
    case 0x802A944u: goto L_802A944;
    case 0x802A946u: goto L_802A946;
    case 0x802A948u: goto L_802A948;
    case 0x802A94Au: goto L_802A94A;
    case 0x802A94Cu: goto L_802A94C;
    case 0x802A94Eu: goto L_802A94E;
    case 0x802A950u: goto L_802A950;
    case 0x802A952u: goto L_802A952;
    case 0x802A954u: goto L_802A954;
    case 0x802A956u: goto L_802A956;
    case 0x802A958u: goto L_802A958;
    case 0x802A95Au: goto L_802A95A;
    case 0x802A95Cu: goto L_802A95C;
    case 0x802A95Eu: goto L_802A95E;
    case 0x802A960u: goto L_802A960;
    case 0x802A962u: goto L_802A962;
    case 0x802A964u: goto L_802A964;
    case 0x802A966u: goto L_802A966;
    case 0x802A968u: goto L_802A968;
    case 0x802A96Au: goto L_802A96A;
    case 0x802A96Cu: goto L_802A96C;
    case 0x802A96Eu: goto L_802A96E;
    case 0x802A970u: goto L_802A970;
    default: goto bad;
    }
L_802A8EC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802A8EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802A8F0: cyc -= 2; w8(r0 + 0, r1);
L_802A8F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_802A8F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802A8F6: cyc -= 2; ADDS(r7, r0, 0x0u);
L_802A8F8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802A8FA: cyc -= 2; r6 = 0x1u; NZ(r6);
L_802A8FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A8FE: cyc -= 2; w8(r7 + 12, r0);
L_802A900: cyc -= 2; w8(r7 + 13, r5);
L_802A902: cyc -= 2; w8(r7 + 14, r5);
L_802A904: cyc -= 2; w8(r7 + 15, r5);
L_802A906: cyc -= 2; r0 = 0x80CC894u;
L_802A908: cyc -= 2; w32(r7 + 72, r0);
L_802A90A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_802A90C: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_802A90E: cyc -= 2; r1 = rd8(r2 + 0);
L_802A910: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802A912: cyc -= 2; r0 |= r1; NZ(r0);
L_802A914: cyc -= 2; w8(r2 + 0, r0);
L_802A916: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802A918: cyc -= 2; r0 = 0xFFD0u;
L_802A91A: cyc -= 2; w16(r7 + 54, r0);
L_802A91C: cyc -= 2; r14 = 0x8000920u;
L_802A91E: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x802A921u; pc = t & ~1u; goto out; }
L_802A920: cyc -= 2; r0 &= r6; NZ(r0);
L_802A922: cyc -= 2; ADDS(r1, r7, 0x0u);
L_802A924: cyc -= 2; ADDS(r1, r1, 0x80u);
L_802A926: cyc -= 2; w8(r1 + 0, r0);
L_802A928: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802A92A: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802A92C: cyc -= 2; w16(r0 + 0, r5);
L_802A92E: cyc -= 2; SUBS(r0, r0, 0x7u);
L_802A930: cyc -= 2; w8(r0 + 0, r4);
L_802A932: cyc -= 2; ADDS(r0, r0, 0x6u);
L_802A934: cyc -= 2; w8(r0 + 0, r4);
L_802A936: cyc -= 2; SUBS(r0, r0, 0x7u);
L_802A938: cyc -= 2; w8(r0 + 0, r4);
L_802A93A: cyc -= 2; SUBS(r1, r1, 0x48u);
L_802A93C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802A93E: cyc -= 2; w8(r1 + 0, r0);
L_802A940: cyc -= 2; r2 = rd8(r7 + 27);
L_802A942: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802A944: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802A946: cyc -= 2; r0 &= r2; NZ(r0);
L_802A948: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802A94A: cyc -= 2; r0 |= r2; NZ(r0);
L_802A94C: cyc -= 2; w8(r7 + 27, r0);
L_802A94E: cyc -= 2; r0 = rd8(r7 + 25);
L_802A950: cyc -= 2; r1 &= r0; NZ(r1);
L_802A952: cyc -= 2; r1 |= r2; NZ(r1);
L_802A954: cyc -= 2; w8(r7 + 25, r1);
L_802A956: cyc -= 2; ADDS(r2, r7, 0x0u);
L_802A958: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802A95A: cyc -= 2; r1 = rd8(r2 + 0);
L_802A95C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802A95E: cyc -= 2; SUBS(r0, 0u, r0);
L_802A960: cyc -= 2; r0 &= r1; NZ(r0);
L_802A962: cyc -= 2; r0 |= r6; NZ(r0);
L_802A964: cyc -= 2; w8(r2 + 0, r0);
L_802A966: cyc -= 2; r1 = rd8(r7 + 10);
L_802A968: cyc -= 2; ADDS(r1, r1, 0x1u);
L_802A96A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802A96C: cyc -= 2; r14 = 0x8003970u;
L_802A96E: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x802A971u; pc = t & ~1u; goto out; }
L_802A970: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802A972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1126(void)
{
    REGS();
    switch (pc) {
    case 0x802A97Cu: goto L_802A97C;
    case 0x802A97Eu: goto L_802A97E;
    case 0x802A980u: goto L_802A980;
    case 0x802A982u: goto L_802A982;
    case 0x802A984u: goto L_802A984;
    case 0x802A986u: goto L_802A986;
    case 0x802A988u: goto L_802A988;
    case 0x802A98Au: goto L_802A98A;
    case 0x802A98Cu: goto L_802A98C;
    case 0x802A98Eu: goto L_802A98E;
    case 0x802A990u: goto L_802A990;
    case 0x802A992u: goto L_802A992;
    case 0x802A994u: goto L_802A994;
    case 0x802A996u: goto L_802A996;
    case 0x802A998u: goto L_802A998;
    case 0x802A99Au: goto L_802A99A;
    case 0x802A99Cu: goto L_802A99C;
    case 0x802A99Eu: goto L_802A99E;
    case 0x802A9A0u: goto L_802A9A0;
    case 0x802A9A2u: goto L_802A9A2;
    case 0x802A9A4u: goto L_802A9A4;
    case 0x802A9A6u: goto L_802A9A6;
    case 0x802A9A8u: goto L_802A9A8;
    case 0x802A9AAu: goto L_802A9AA;
    case 0x802A9ACu: goto L_802A9AC;
    case 0x802A9AEu: goto L_802A9AE;
    case 0x802A9B0u: goto L_802A9B0;
    case 0x802A9B2u: goto L_802A9B2;
    case 0x802A9B4u: goto L_802A9B4;
    case 0x802A9B6u: goto L_802A9B6;
    case 0x802A9B8u: goto L_802A9B8;
    case 0x802A9BAu: goto L_802A9BA;
    case 0x802A9BCu: goto L_802A9BC;
    case 0x802A9BEu: goto L_802A9BE;
    case 0x802A9C0u: goto L_802A9C0;
    case 0x802A9C2u: goto L_802A9C2;
    case 0x802A9C4u: goto L_802A9C4;
    case 0x802A9C6u: goto L_802A9C6;
    case 0x802A9C8u: goto L_802A9C8;
    case 0x802A9CAu: goto L_802A9CA;
    case 0x802A9CCu: goto L_802A9CC;
    case 0x802A9CEu: goto L_802A9CE;
    case 0x802A9D0u: goto L_802A9D0;
    case 0x802A9D2u: goto L_802A9D2;
    case 0x802A9D4u: goto L_802A9D4;
    case 0x802A9D6u: goto L_802A9D6;
    case 0x802A9D8u: goto L_802A9D8;
    case 0x802A9DAu: goto L_802A9DA;
    case 0x802A9DCu: goto L_802A9DC;
    case 0x802A9DEu: goto L_802A9DE;
    case 0x802A9E0u: goto L_802A9E0;
    case 0x802A9E2u: goto L_802A9E2;
    case 0x802A9E4u: goto L_802A9E4;
    default: goto bad;
    }
L_802A97C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802A97E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802A980: cyc -= 2; r0 = rd8(r4 + 15);
L_802A982: cyc -= 2; CMP(r0, 0x0u);
L_802A984: cyc -= 2; if (fz) goto L_802A98C;
L_802A986: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802A988: cyc -= 2; w8(r4 + 15, r0);
L_802A98A: cyc -= 2; { pc = 0x802AA12u; goto out; }
L_802A98C: cyc -= 2; r0 = rd8(r4 + 14);
L_802A98E: cyc -= 2; CMP(r0, 0x0u);
L_802A990: cyc -= 2; if (fz) goto L_802A9B2;
L_802A992: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802A994: cyc -= 2; w8(r4 + 14, r0);
L_802A996: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802A998: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802A99A: cyc -= 2; CMP(r1, 0x0u);
L_802A99C: cyc -= 2; if (!fz) { pc = 0x802AA0Cu; goto out; }
L_802A99E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802A9A0: cyc -= 2; w8(r4 + 12, r0);
L_802A9A2: cyc -= 2; w8(r4 + 13, r1);
L_802A9A4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802A9A6: cyc -= 2; w8(r4 + 14, r0);
L_802A9A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A9AA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802A9AC: cyc -= 2; r14 = 0x802A9B0u;
L_802A9AE: cyc -= 2; { u32 t = r14 + 664; r14 = 0x802A9B1u; pc = t & ~1u; goto out; }
L_802A9B0: cyc -= 2; { pc = 0x802AA0Cu; goto out; }
L_802A9B2: cyc -= 2; r0 = 0x3000BF0u;
L_802A9B4: cyc -= 2; r1 = ldr16(r0 + 0);
L_802A9B6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802A9B8: cyc -= 2; CMP(r1, 0x0u);
L_802A9BA: cyc -= 2; if (!fz) { pc = 0x802AA12u; goto out; }
L_802A9BC: cyc -= 2; r1 = rd8(r4 + 24);
L_802A9BE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802A9C0: cyc -= 2; SUBS(r0, 0u, r0);
L_802A9C2: cyc -= 2; r0 &= r1; NZ(r0);
L_802A9C4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802A9C6: cyc -= 2; r0 |= r1; NZ(r0);
L_802A9C8: cyc -= 2; w8(r4 + 24, r0);
L_802A9CA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802A9CC: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802A9CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802A9D0: cyc -= 2; w16(r1 + 0, r0);
L_802A9D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802A9D4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802A9D6: cyc -= 2; r0 = rd8(r0 + 0);
L_802A9D8: cyc -= 2; CMP(r0, 0x0u);
L_802A9DA: cyc -= 2; if (fz) { pc = 0x802A9ECu; goto out; }
L_802A9DC: cyc -= 2; r0 = ldr16(r2 + 10);
L_802A9DE: cyc -= 2; SUBS(r0, r0, 0x10u);
L_802A9E0: cyc -= 2; w16(r4 + 46, r0);
L_802A9E2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802A9E4: cyc -= 2; { pc = 0x802A9FAu; goto out; }
    pc = 0x802A9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1127(void)
{
    REGS();
    switch (pc) {
    case 0x802A9ECu: goto L_802A9EC;
    case 0x802A9EEu: goto L_802A9EE;
    case 0x802A9F0u: goto L_802A9F0;
    case 0x802A9F2u: goto L_802A9F2;
    case 0x802A9F4u: goto L_802A9F4;
    case 0x802A9F6u: goto L_802A9F6;
    case 0x802A9F8u: goto L_802A9F8;
    case 0x802A9FAu: goto L_802A9FA;
    case 0x802A9FCu: goto L_802A9FC;
    case 0x802A9FEu: goto L_802A9FE;
    case 0x802AA00u: goto L_802AA00;
    case 0x802AA02u: goto L_802AA02;
    case 0x802AA04u: goto L_802AA04;
    case 0x802AA06u: goto L_802AA06;
    case 0x802AA08u: goto L_802AA08;
    case 0x802AA0Au: goto L_802AA0A;
    case 0x802AA0Cu: goto L_802AA0C;
    case 0x802AA0Eu: goto L_802AA0E;
    case 0x802AA10u: goto L_802AA10;
    case 0x802AA12u: goto L_802AA12;
    case 0x802AA14u: goto L_802AA14;
    case 0x802AA16u: goto L_802AA16;
    case 0x802AA18u: goto L_802AA18;
    case 0x802AA1Au: goto L_802AA1A;
    case 0x802AA1Cu: goto L_802AA1C;
    case 0x802AA1Eu: goto L_802AA1E;
    case 0x802AA20u: goto L_802AA20;
    case 0x802AA22u: goto L_802AA22;
    case 0x802AA24u: goto L_802AA24;
    case 0x802AA26u: goto L_802AA26;
    case 0x802AA28u: goto L_802AA28;
    case 0x802AA2Au: goto L_802AA2A;
    case 0x802AA2Cu: goto L_802AA2C;
    case 0x802AA2Eu: goto L_802AA2E;
    case 0x802AA30u: goto L_802AA30;
    case 0x802AA32u: goto L_802AA32;
    case 0x802AA34u: goto L_802AA34;
    case 0x802AA36u: goto L_802AA36;
    case 0x802AA38u: goto L_802AA38;
    case 0x802AA3Au: goto L_802AA3A;
    case 0x802AA3Cu: goto L_802AA3C;
    case 0x802AA3Eu: goto L_802AA3E;
    case 0x802AA40u: goto L_802AA40;
    case 0x802AA42u: goto L_802AA42;
    case 0x802AA44u: goto L_802AA44;
    case 0x802AA46u: goto L_802AA46;
    case 0x802AA48u: goto L_802AA48;
    case 0x802AA4Au: goto L_802AA4A;
    case 0x802AA4Cu: goto L_802AA4C;
    case 0x802AA4Eu: goto L_802AA4E;
    case 0x802AA50u: goto L_802AA50;
    case 0x802AA52u: goto L_802AA52;
    case 0x802AA54u: goto L_802AA54;
    case 0x802AA56u: goto L_802AA56;
    case 0x802AA58u: goto L_802AA58;
    case 0x802AA5Au: goto L_802AA5A;
    case 0x802AA5Cu: goto L_802AA5C;
    case 0x802AA5Eu: goto L_802AA5E;
    case 0x802AA60u: goto L_802AA60;
    case 0x802AA62u: goto L_802AA62;
    case 0x802AA64u: goto L_802AA64;
    case 0x802AA66u: goto L_802AA66;
    case 0x802AA68u: goto L_802AA68;
    case 0x802AA6Au: goto L_802AA6A;
    case 0x802AA6Cu: goto L_802AA6C;
    case 0x802AA6Eu: goto L_802AA6E;
    case 0x802AA70u: goto L_802AA70;
    case 0x802AA72u: goto L_802AA72;
    case 0x802AA74u: goto L_802AA74;
    case 0x802AA76u: goto L_802AA76;
    case 0x802AA78u: goto L_802AA78;
    case 0x802AA7Au: goto L_802AA7A;
    case 0x802AA7Cu: goto L_802AA7C;
    case 0x802AA7Eu: goto L_802AA7E;
    case 0x802AA80u: goto L_802AA80;
    case 0x802AA82u: goto L_802AA82;
    case 0x802AA84u: goto L_802AA84;
    case 0x802AA86u: goto L_802AA86;
    case 0x802AA88u: goto L_802AA88;
    case 0x802AA8Au: goto L_802AA8A;
    case 0x802AA8Cu: goto L_802AA8C;
    case 0x802AA8Eu: goto L_802AA8E;
    case 0x802AA90u: goto L_802AA90;
    case 0x802AA92u: goto L_802AA92;
    default: goto bad;
    }
L_802A9EC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802A9EE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802A9F0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802A9F2: cyc -= 2; r1 = ldr16(r2 + 10);
L_802A9F4: cyc -= 2; ADDS(r0, r0, r1);
L_802A9F6: cyc -= 2; w16(r4 + 46, r0);
L_802A9F8: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802A9FA: cyc -= 2; w8(r4 + 21, r0);
L_802A9FC: cyc -= 2; r0 = ldr16(r2 + 12);
L_802A9FE: cyc -= 2; ADDS(r0, r0, 0x40u);
L_802AA00: cyc -= 2; w16(r4 + 50, r0);
L_802AA02: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802AA04: cyc -= 2; w8(r4 + 14, r0);
L_802AA06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AA08: cyc -= 2; r14 = 0x802AA0Cu;
L_802AA0A: cyc -= 2; { u32 t = r14 + 828; r14 = 0x802AA0Du; pc = t & ~1u; goto out; }
L_802AA0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AA0E: cyc -= 2; r14 = 0x802AA12u;
L_802AA10: cyc -= 2; { u32 t = r14 + 482; r14 = 0x802AA13u; pc = t & ~1u; goto out; }
L_802AA12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802AA14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802AA16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AA18: cyc -= 2; r14 = 0x802AA1Cu;
L_802AA1A: cyc -= 2; { u32 t = r14 + 472; r14 = 0x802AA1Du; pc = t & ~1u; goto out; }
L_802AA1C: cyc -= 2; r0 = rd8(r4 + 15);
L_802AA1E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802AA20: cyc -= 2; w8(r4 + 15, r0);
L_802AA22: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802AA24: cyc -= 2; CMP(r0, 0x0u);
L_802AA26: cyc -= 2; if (!fz) goto L_802AA3A;
L_802AA28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AA2A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802AA2C: cyc -= 2; r14 = 0x802AA30u;
L_802AA2E: cyc -= 2; { u32 t = r14 + 536; r14 = 0x802AA31u; pc = t & ~1u; goto out; }
L_802AA30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802AA32: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_802AA34: cyc -= 2; r0 = rd8(r1 + 0);
L_802AA36: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802AA38: cyc -= 2; w8(r1 + 0, r0);
L_802AA3A: cyc -= 2; r0 = rd8(r4 + 14);
L_802AA3C: cyc -= 2; CMP(r0, 0x0u);
L_802AA3E: cyc -= 2; if (fz) goto L_802AA46;
L_802AA40: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802AA42: cyc -= 2; w8(r4 + 14, r0);
L_802AA44: cyc -= 2; goto L_802AA92;
L_802AA46: cyc -= 2; r2 = ldr32(r4 + 84);
L_802AA48: cyc -= 2; CMP(r2, 0x0u);
L_802AA4A: cyc -= 2; if (fz) goto L_802AA92;
L_802AA4C: cyc -= 2; r0 = ldr32(r2 + 4);
L_802AA4E: cyc -= 2; CMP(r0, 0x0u);
L_802AA50: cyc -= 2; if (!fz) goto L_802AA56;
L_802AA52: cyc -= 2; w32(r4 + 84, r0);
L_802AA54: cyc -= 2; goto L_802AA92;
L_802AA56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AA58: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802AA5A: cyc -= 2; r0 = rd8(r0 + 0);
L_802AA5C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802AA5E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802AA60: cyc -= 2; ADDS(r1, r1, 0x18u);
L_802AA62: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802AA64: cyc -= 2; r1 &= r0; NZ(r1);
L_802AA66: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802AA68: cyc -= 2; ADDS(r3, r3, 0x7Bu);
L_802AA6A: cyc -= 2; r0 = rd8(r3 + 0);
L_802AA6C: cyc -= 2; CMP(r0, 0x20u);
L_802AA6E: cyc -= 2; if (!fc || fz) goto L_802AA72;
L_802AA70: cyc -= 2; w8(r4 + 21, r1);
L_802AA72: cyc -= 2; r0 = rd8(r4 + 21);
L_802AA74: cyc -= 2; CMP(r0, r1);
L_802AA76: cyc -= 2; if (!fz) goto L_802AA92;
L_802AA78: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802AA7A: cyc -= 2; w8(r4 + 12, r0);
L_802AA7C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802AA7E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802AA80: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802AA82: cyc -= 2; w16(r4 + 36, r0);
L_802AA84: cyc -= 2; w8(r3 + 0, r1);
L_802AA86: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802AA88: cyc -= 2; ADDS(r1, r1, 0x80u);
L_802AA8A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802AA8C: cyc -= 2; w8(r1 + 0, r0);
L_802AA8E: cyc -= 2; r0 = 0x96u; NZ(r0);
L_802AA90: cyc -= 2; w8(r2 + 14, r0);
L_802AA92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AA94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1128(void)
{
    REGS();
    switch (pc) {
    case 0x802AA94u: goto L_802AA94;
    case 0x802AA96u: goto L_802AA96;
    case 0x802AA98u: goto L_802AA98;
    case 0x802AA9Au: goto L_802AA9A;
    case 0x802AA9Cu: goto L_802AA9C;
    case 0x802AA9Eu: goto L_802AA9E;
    case 0x802AAA0u: goto L_802AAA0;
    case 0x802AAA2u: goto L_802AAA2;
    case 0x802AAA4u: goto L_802AAA4;
    case 0x802AAA6u: goto L_802AAA6;
    case 0x802AAA8u: goto L_802AAA8;
    case 0x802AAAAu: goto L_802AAAA;
    case 0x802AAACu: goto L_802AAAC;
    case 0x802AAAEu: goto L_802AAAE;
    case 0x802AAB0u: goto L_802AAB0;
    case 0x802AAB2u: goto L_802AAB2;
    case 0x802AAB4u: goto L_802AAB4;
    case 0x802AAB6u: goto L_802AAB6;
    case 0x802AAB8u: goto L_802AAB8;
    case 0x802AABAu: goto L_802AABA;
    case 0x802AABCu: goto L_802AABC;
    case 0x802AABEu: goto L_802AABE;
    case 0x802AAC0u: goto L_802AAC0;
    case 0x802AAC2u: goto L_802AAC2;
    case 0x802AAC4u: goto L_802AAC4;
    case 0x802AAC6u: goto L_802AAC6;
    case 0x802AAC8u: goto L_802AAC8;
    case 0x802AACAu: goto L_802AACA;
    case 0x802AACCu: goto L_802AACC;
    case 0x802AACEu: goto L_802AACE;
    case 0x802AAD0u: goto L_802AAD0;
    case 0x802AAD2u: goto L_802AAD2;
    case 0x802AAD4u: goto L_802AAD4;
    case 0x802AAD6u: goto L_802AAD6;
    case 0x802AAD8u: goto L_802AAD8;
    case 0x802AADAu: goto L_802AADA;
    case 0x802AADCu: goto L_802AADC;
    case 0x802AADEu: goto L_802AADE;
    case 0x802AAE0u: goto L_802AAE0;
    case 0x802AAE2u: goto L_802AAE2;
    case 0x802AAE4u: goto L_802AAE4;
    case 0x802AAE6u: goto L_802AAE6;
    case 0x802AAE8u: goto L_802AAE8;
    case 0x802AAEAu: goto L_802AAEA;
    case 0x802AAECu: goto L_802AAEC;
    case 0x802AAEEu: goto L_802AAEE;
    case 0x802AAF0u: goto L_802AAF0;
    case 0x802AAF2u: goto L_802AAF2;
    case 0x802AAF4u: goto L_802AAF4;
    case 0x802AAF6u: goto L_802AAF6;
    case 0x802AAF8u: goto L_802AAF8;
    case 0x802AAFAu: goto L_802AAFA;
    case 0x802AAFCu: goto L_802AAFC;
    case 0x802AAFEu: goto L_802AAFE;
    case 0x802AB00u: goto L_802AB00;
    case 0x802AB02u: goto L_802AB02;
    case 0x802AB04u: goto L_802AB04;
    case 0x802AB06u: goto L_802AB06;
    case 0x802AB08u: goto L_802AB08;
    case 0x802AB0Au: goto L_802AB0A;
    case 0x802AB0Cu: goto L_802AB0C;
    case 0x802AB0Eu: goto L_802AB0E;
    case 0x802AB10u: goto L_802AB10;
    case 0x802AB12u: goto L_802AB12;
    case 0x802AB14u: goto L_802AB14;
    case 0x802AB16u: goto L_802AB16;
    case 0x802AB18u: goto L_802AB18;
    case 0x802AB1Au: goto L_802AB1A;
    case 0x802AB1Cu: goto L_802AB1C;
    case 0x802AB1Eu: goto L_802AB1E;
    case 0x802AB20u: goto L_802AB20;
    default: goto bad;
    }
L_802AA94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802AA96: cyc -= 2; r7 = r8_;
L_802AA98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_802AA9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AA9C: cyc -= 2; r14 = 0x802AAA0u;
L_802AA9E: cyc -= 2; { u32 t = r14 + 340; r14 = 0x802AAA1u; pc = t & ~1u; goto out; }
L_802AAA0: cyc -= 2; r0 = rd8(r4 + 15);
L_802AAA2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802AAA4: cyc -= 2; w8(r4 + 15, r0);
L_802AAA6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802AAA8: cyc -= 2; CMP(r0, 0x0u);
L_802AAAA: cyc -= 2; if (!fz) goto L_802AAB4;
L_802AAAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AAAE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802AAB0: cyc -= 2; r14 = 0x802AAB4u;
L_802AAB2: cyc -= 2; { u32 t = r14 + 468; r14 = 0x802AAB5u; pc = t & ~1u; goto out; }
L_802AAB4: cyc -= 2; ADDS(r6, r4, 0x0u);
L_802AAB6: cyc -= 2; ADDS(r6, r6, 0x81u);
L_802AAB8: cyc -= 2; r0 = rd8(r6 + 0);
L_802AABA: cyc -= 2; CMP(r0, 0x0u);
L_802AABC: cyc -= 2; if (fz) { pc = 0x802AB38u; goto out; }
L_802AABE: cyc -= 2; r5 = ldr32(r4 + 84);
L_802AAC0: cyc -= 2; CMP(r5, 0x0u);
L_802AAC2: cyc -= 2; if (!fz) goto L_802AAC8;
L_802AAC4: cyc -= 2; w8(r6 + 0, r5);
L_802AAC6: cyc -= 2; { pc = 0x802AB56u; goto out; }
L_802AAC8: cyc -= 2; r0 = ldr32(r5 + 4);
L_802AACA: cyc -= 2; CMP(r0, 0x0u);
L_802AACC: cyc -= 2; if (!fz) goto L_802AAD4;
L_802AACE: cyc -= 2; w8(r6 + 0, r0);
L_802AAD0: cyc -= 2; w32(r4 + 84, r0);
L_802AAD2: cyc -= 2; { pc = 0x802AB56u; goto out; }
L_802AAD4: cyc -= 2; r0 = rd8(r5 + 14);
L_802AAD6: cyc -= 2; r8_ = r0;
L_802AAD8: cyc -= 2; CMP(r0, 0x0u);
L_802AADA: cyc -= 2; if (!fz) { pc = 0x802AB56u; goto out; }
L_802AADC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_802AADE: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802AAE0: cyc -= 2; r2 = 0x3000BF0u;
L_802AAE2: cyc -= 2; r1 = ldr16(r2 + 6);
L_802AAE4: cyc -= 2; SUBS(r0, r0, r1);
L_802AAE6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_802AAE8: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_802AAEA: cyc -= 2; r0 &= r3; NZ(r0);
L_802AAEC: cyc -= 2; r7 = 0x32u; NZ(r7);
L_802AAEE: cyc -= 2; r1 = ldrsh(r4 + r7);
L_802AAF0: cyc -= 2; r2 = ldr16(r2 + 8);
L_802AAF2: cyc -= 2; SUBS(r1, r1, r2);
L_802AAF4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802AAF6: cyc -= 2; r1 &= r3; NZ(r1);
L_802AAF8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802AAFA: cyc -= 2; r0 |= r1; NZ(r0);
L_802AAFC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802AAFE: cyc -= 2; r14 = 0x7FFFB02u;
L_802AB00: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x802AB03u; pc = t & ~1u; goto out; }
L_802AB02: cyc -= 2; CMP(r0, 0x0u);
L_802AB04: cyc -= 2; if (!fz) { pc = 0x802AB2Cu; goto out; }
L_802AB06: cyc -= 2; r1 = 0x3001160u;
L_802AB08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AB0A: cyc -= 2; r2 = 0x10u; NZ(r2);
L_802AB0C: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802AB0E: cyc -= 2; r14 = 0x8003B12u;
L_802AB10: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x802AB13u; pc = t & ~1u; goto out; }
L_802AB12: cyc -= 2; CMP(r0, 0x0u);
L_802AB14: cyc -= 2; if (fz) { pc = 0x802AB56u; goto out; }
L_802AB16: cyc -= 2; r0 = rd8(r5 + 15);
L_802AB18: cyc -= 2; CMP(r0, 0x50u);
L_802AB1A: cyc -= 2; if (fc && !fz) { pc = 0x802AB56u; goto out; }
L_802AB1C: cyc -= 2; r0 = r8_;
L_802AB1E: cyc -= 2; w8(r6 + 0, r0);
L_802AB20: cyc -= 2; { pc = 0x802AB56u; goto out; }
    pc = 0x802AB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1129(void)
{
    REGS();
    switch (pc) {
    case 0x802AB2Cu: goto L_802AB2C;
    case 0x802AB2Eu: goto L_802AB2E;
    case 0x802AB30u: goto L_802AB30;
    case 0x802AB32u: goto L_802AB32;
    case 0x802AB34u: goto L_802AB34;
    case 0x802AB36u: goto L_802AB36;
    case 0x802AB38u: goto L_802AB38;
    case 0x802AB3Au: goto L_802AB3A;
    case 0x802AB3Cu: goto L_802AB3C;
    case 0x802AB3Eu: goto L_802AB3E;
    case 0x802AB40u: goto L_802AB40;
    case 0x802AB42u: goto L_802AB42;
    case 0x802AB44u: goto L_802AB44;
    case 0x802AB46u: goto L_802AB46;
    case 0x802AB48u: goto L_802AB48;
    case 0x802AB4Au: goto L_802AB4A;
    case 0x802AB4Cu: goto L_802AB4C;
    case 0x802AB4Eu: goto L_802AB4E;
    case 0x802AB50u: goto L_802AB50;
    case 0x802AB52u: goto L_802AB52;
    case 0x802AB54u: goto L_802AB54;
    case 0x802AB56u: goto L_802AB56;
    case 0x802AB58u: goto L_802AB58;
    case 0x802AB5Au: goto L_802AB5A;
    default: goto bad;
    }
L_802AB2C: cyc -= 2; r0 = rd8(r5 + 15);
L_802AB2E: cyc -= 2; CMP(r0, 0x13u);
L_802AB30: cyc -= 2; if (fc && !fz) goto L_802AB56;
L_802AB32: cyc -= 2; r1 = r8_;
L_802AB34: cyc -= 2; w8(r6 + 0, r1);
L_802AB36: cyc -= 2; goto L_802AB56;
L_802AB38: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802AB3A: cyc -= 2; w8(r4 + 12, r1);
L_802AB3C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802AB3E: cyc -= 2; w8(r4 + 14, r0);
L_802AB40: cyc -= 2; w8(r4 + 15, r1);
L_802AB42: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802AB44: cyc -= 2; ADDS(r2, r2, 0x80u);
L_802AB46: cyc -= 2; r0 = rd8(r2 + 0);
L_802AB48: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802AB4A: cyc -= 2; r0 ^= r1; NZ(r0);
L_802AB4C: cyc -= 2; w8(r2 + 0, r0);
L_802AB4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AB50: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802AB52: cyc -= 2; r14 = 0x8003B56u;
L_802AB54: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x802AB57u; pc = t & ~1u; goto out; }
L_802AB56: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_802AB58: cyc -= 2; r8_ = r3;
L_802AB5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AB5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1130(void)
{
    REGS();
    switch (pc) {
    case 0x802AB5Cu: goto L_802AB5C;
    case 0x802AB5Eu: goto L_802AB5E;
    case 0x802AB60u: goto L_802AB60;
    case 0x802AB62u: goto L_802AB62;
    case 0x802AB64u: goto L_802AB64;
    case 0x802AB66u: goto L_802AB66;
    case 0x802AB68u: goto L_802AB68;
    case 0x802AB6Au: goto L_802AB6A;
    case 0x802AB6Cu: goto L_802AB6C;
    case 0x802AB6Eu: goto L_802AB6E;
    case 0x802AB70u: goto L_802AB70;
    case 0x802AB72u: goto L_802AB72;
    case 0x802AB74u: goto L_802AB74;
    case 0x802AB76u: goto L_802AB76;
    case 0x802AB78u: goto L_802AB78;
    case 0x802AB7Au: goto L_802AB7A;
    case 0x802AB7Cu: goto L_802AB7C;
    case 0x802AB7Eu: goto L_802AB7E;
    case 0x802AB80u: goto L_802AB80;
    case 0x802AB82u: goto L_802AB82;
    case 0x802AB84u: goto L_802AB84;
    case 0x802AB86u: goto L_802AB86;
    case 0x802AB88u: goto L_802AB88;
    case 0x802AB8Au: goto L_802AB8A;
    case 0x802AB8Cu: goto L_802AB8C;
    case 0x802AB8Eu: goto L_802AB8E;
    case 0x802AB90u: goto L_802AB90;
    case 0x802AB92u: goto L_802AB92;
    case 0x802AB94u: goto L_802AB94;
    case 0x802AB96u: goto L_802AB96;
    case 0x802AB98u: goto L_802AB98;
    case 0x802AB9Au: goto L_802AB9A;
    case 0x802AB9Cu: goto L_802AB9C;
    case 0x802AB9Eu: goto L_802AB9E;
    case 0x802ABA0u: goto L_802ABA0;
    case 0x802ABA2u: goto L_802ABA2;
    case 0x802ABA4u: goto L_802ABA4;
    case 0x802ABA6u: goto L_802ABA6;
    case 0x802ABA8u: goto L_802ABA8;
    case 0x802ABAAu: goto L_802ABAA;
    case 0x802ABACu: goto L_802ABAC;
    case 0x802ABAEu: goto L_802ABAE;
    case 0x802ABB0u: goto L_802ABB0;
    case 0x802ABB2u: goto L_802ABB2;
    case 0x802ABB4u: goto L_802ABB4;
    case 0x802ABB6u: goto L_802ABB6;
    case 0x802ABB8u: goto L_802ABB8;
    case 0x802ABBAu: goto L_802ABBA;
    default: goto bad;
    }
L_802AB5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802AB5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AB60: cyc -= 2; r14 = 0x802AB64u;
L_802AB62: cyc -= 2; { u32 t = r14 + 144; r14 = 0x802AB65u; pc = t & ~1u; goto out; }
L_802AB64: cyc -= 2; r0 = rd8(r4 + 14);
L_802AB66: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802AB68: cyc -= 2; w8(r4 + 14, r0);
L_802AB6A: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_802AB6C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802AB6E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802AB70: cyc -= 2; CMP(r1, 0x0u);
L_802AB72: cyc -= 2; if (!fz) goto L_802ABA6;
L_802AB74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AB76: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802AB78: cyc -= 2; r0 = rd8(r0 + 0);
L_802AB7A: cyc -= 2; CMP(r0, 0x4u);
L_802AB7C: cyc -= 2; if (fc && !fz) goto L_802AB90;
L_802AB7E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802AB80: cyc -= 2; w8(r4 + 12, r0);
L_802AB82: cyc -= 2; w16(r4 + 36, r1);
L_802AB84: cyc -= 2; r1 = rd8(r4 + 10);
L_802AB86: cyc -= 2; ADDS(r1, r1, 0x1u);
L_802AB88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AB8A: cyc -= 2; r14 = 0x8003B8Eu;
L_802AB8C: cyc -= 2; { u32 t = r14 + 1898; r14 = 0x802AB8Fu; pc = t & ~1u; goto out; }
L_802AB8E: cyc -= 2; goto L_802ABBA;
L_802AB90: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802AB92: cyc -= 2; w8(r4 + 14, r0);
L_802AB94: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802AB96: cyc -= 2; w8(r4 + 15, r0);
L_802AB98: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802AB9A: cyc -= 2; ADDS(r2, r2, 0x80u);
L_802AB9C: cyc -= 2; r0 = rd8(r2 + 0);
L_802AB9E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802ABA0: cyc -= 2; r0 ^= r1; NZ(r0);
L_802ABA2: cyc -= 2; w8(r2 + 0, r0);
L_802ABA4: cyc -= 2; goto L_802ABBA;
L_802ABA6: cyc -= 2; r0 = rd8(r4 + 15);
L_802ABA8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802ABAA: cyc -= 2; w8(r4 + 15, r0);
L_802ABAC: cyc -= 2; r0 &= r2; NZ(r0);
L_802ABAE: cyc -= 2; CMP(r0, 0x0u);
L_802ABB0: cyc -= 2; if (!fz) goto L_802ABBA;
L_802ABB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ABB4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802ABB6: cyc -= 2; r14 = 0x802ABBAu;
L_802ABB8: cyc -= 2; { u32 t = r14 + 142; r14 = 0x802ABBBu; pc = t & ~1u; goto out; }
L_802ABBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ABBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1131(void)
{
    REGS();
    switch (pc) {
    case 0x802ABBCu: goto L_802ABBC;
    case 0x802ABBEu: goto L_802ABBE;
    case 0x802ABC0u: goto L_802ABC0;
    case 0x802ABC2u: goto L_802ABC2;
    case 0x802ABC4u: goto L_802ABC4;
    case 0x802ABC6u: goto L_802ABC6;
    case 0x802ABC8u: goto L_802ABC8;
    case 0x802ABCAu: goto L_802ABCA;
    case 0x802ABCCu: goto L_802ABCC;
    case 0x802ABCEu: goto L_802ABCE;
    case 0x802ABD0u: goto L_802ABD0;
    case 0x802ABD2u: goto L_802ABD2;
    case 0x802ABD4u: goto L_802ABD4;
    case 0x802ABD6u: goto L_802ABD6;
    case 0x802ABD8u: goto L_802ABD8;
    case 0x802ABDAu: goto L_802ABDA;
    case 0x802ABDCu: goto L_802ABDC;
    case 0x802ABDEu: goto L_802ABDE;
    case 0x802ABE0u: goto L_802ABE0;
    case 0x802ABE2u: goto L_802ABE2;
    case 0x802ABE4u: goto L_802ABE4;
    case 0x802ABE6u: goto L_802ABE6;
    case 0x802ABE8u: goto L_802ABE8;
    case 0x802ABEAu: goto L_802ABEA;
    case 0x802ABECu: goto L_802ABEC;
    case 0x802ABEEu: goto L_802ABEE;
    case 0x802ABF0u: goto L_802ABF0;
    default: goto bad;
    }
L_802ABBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802ABBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802ABC0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802ABC2: cyc -= 2; r1 = rd8(r0 + 0);
L_802ABC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802ABC6: cyc -= 2; r0 &= r1; NZ(r0);
L_802ABC8: cyc -= 2; CMP(r0, 0x0u);
L_802ABCA: cyc -= 2; if (fz) goto L_802ABEA;
L_802ABCC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802ABCE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802ABD0: cyc -= 2; w8(r4 + 12, r0);
L_802ABD2: cyc -= 2; w8(r4 + 13, r1);
L_802ABD4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802ABD6: cyc -= 2; w8(r4 + 14, r0);
L_802ABD8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802ABDA: cyc -= 2; w16(r4 + 36, r0);
L_802ABDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ABDE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802ABE0: cyc -= 2; r14 = 0x802ABE4u;
L_802ABE2: cyc -= 2; { u32 t = r14 + 100; r14 = 0x802ABE5u; pc = t & ~1u; goto out; }
L_802ABE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ABE6: cyc -= 2; r14 = 0x802ABEAu;
L_802ABE8: cyc -= 2; { u32 t = r14 + 350; r14 = 0x802ABEBu; pc = t & ~1u; goto out; }
L_802ABEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ABEC: cyc -= 2; r14 = 0x8003BF0u;
L_802ABEE: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x802ABF1u; pc = t & ~1u; goto out; }
L_802ABF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ABF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1132(void)
{
    REGS();
    switch (pc) {
    case 0x802ABF4u: goto L_802ABF4;
    case 0x802ABF6u: goto L_802ABF6;
    case 0x802ABF8u: goto L_802ABF8;
    case 0x802ABFAu: goto L_802ABFA;
    case 0x802ABFCu: goto L_802ABFC;
    case 0x802ABFEu: goto L_802ABFE;
    case 0x802AC00u: goto L_802AC00;
    case 0x802AC02u: goto L_802AC02;
    case 0x802AC04u: goto L_802AC04;
    case 0x802AC06u: goto L_802AC06;
    case 0x802AC08u: goto L_802AC08;
    case 0x802AC0Au: goto L_802AC0A;
    case 0x802AC0Cu: goto L_802AC0C;
    case 0x802AC0Eu: goto L_802AC0E;
    case 0x802AC10u: goto L_802AC10;
    case 0x802AC12u: goto L_802AC12;
    case 0x802AC14u: goto L_802AC14;
    case 0x802AC16u: goto L_802AC16;
    case 0x802AC18u: goto L_802AC18;
    case 0x802AC1Au: goto L_802AC1A;
    case 0x802AC1Cu: goto L_802AC1C;
    case 0x802AC1Eu: goto L_802AC1E;
    case 0x802AC20u: goto L_802AC20;
    case 0x802AC22u: goto L_802AC22;
    case 0x802AC24u: goto L_802AC24;
    case 0x802AC26u: goto L_802AC26;
    case 0x802AC28u: goto L_802AC28;
    case 0x802AC2Au: goto L_802AC2A;
    case 0x802AC2Cu: goto L_802AC2C;
    case 0x802AC2Eu: goto L_802AC2E;
    case 0x802AC30u: goto L_802AC30;
    case 0x802AC32u: goto L_802AC32;
    case 0x802AC34u: goto L_802AC34;
    case 0x802AC36u: goto L_802AC36;
    case 0x802AC38u: goto L_802AC38;
    case 0x802AC3Au: goto L_802AC3A;
    case 0x802AC3Cu: goto L_802AC3C;
    case 0x802AC3Eu: goto L_802AC3E;
    case 0x802AC40u: goto L_802AC40;
    case 0x802AC42u: goto L_802AC42;
    case 0x802AC44u: goto L_802AC44;
    default: goto bad;
    }
L_802ABF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802ABF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802ABF8: cyc -= 2; r14 = 0x8003BFCu;
L_802ABFA: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x802ABFDu; pc = t & ~1u; goto out; }
L_802ABFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ABFE: cyc -= 2; r14 = 0x806EC02u;
L_802AC00: cyc -= 2; { u32 t = r14 + 1242; r14 = 0x802AC03u; pc = t & ~1u; goto out; }
L_802AC02: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802AC04: cyc -= 2; ADDS(r5, r5, 0x7Au);
L_802AC06: cyc -= 2; r0 = rd8(r5 + 0);
L_802AC08: cyc -= 2; CMP(r0, 0x0u);
L_802AC0A: cyc -= 2; if (fz) goto L_802AC26;
L_802AC0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AC0E: cyc -= 2; r14 = 0x802AC12u;
L_802AC10: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x802AC13u; pc = t & ~1u; goto out; }
L_802AC12: cyc -= 2; CMP(r0, 0x0u);
L_802AC14: cyc -= 2; if (!fz) goto L_802AC44;
L_802AC16: cyc -= 2; w8(r5 + 0, r0);
L_802AC18: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802AC1A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802AC1C: cyc -= 2; r1 = rd8(r2 + 0);
L_802AC1E: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802AC20: cyc -= 2; SUBS(r0, 0u, r0);
L_802AC22: cyc -= 2; r0 &= r1; NZ(r0);
L_802AC24: cyc -= 2; goto L_802AC42;
L_802AC26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AC28: cyc -= 2; r14 = 0x802AC2Cu;
L_802AC2A: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x802AC2Du; pc = t & ~1u; goto out; }
L_802AC2C: cyc -= 2; CMP(r0, 0x0u);
L_802AC2E: cyc -= 2; if (fz) goto L_802AC44;
L_802AC30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802AC32: cyc -= 2; w8(r5 + 0, r0);
L_802AC34: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802AC36: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802AC38: cyc -= 2; r1 = rd8(r2 + 0);
L_802AC3A: cyc -= 2; SUBS(r0, r0, 0x3Au);
L_802AC3C: cyc -= 2; r0 &= r1; NZ(r0);
L_802AC3E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802AC40: cyc -= 2; r0 |= r1; NZ(r0);
L_802AC42: cyc -= 2; w8(r2 + 0, r0);
L_802AC44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1133(void)
{
    REGS();
    switch (pc) {
    case 0x802AC48u: goto L_802AC48;
    case 0x802AC4Au: goto L_802AC4A;
    case 0x802AC4Cu: goto L_802AC4C;
    case 0x802AC4Eu: goto L_802AC4E;
    case 0x802AC50u: goto L_802AC50;
    case 0x802AC52u: goto L_802AC52;
    case 0x802AC54u: goto L_802AC54;
    case 0x802AC56u: goto L_802AC56;
    case 0x802AC58u: goto L_802AC58;
    case 0x802AC5Au: goto L_802AC5A;
    case 0x802AC5Cu: goto L_802AC5C;
    case 0x802AC5Eu: goto L_802AC5E;
    default: goto bad;
    }
L_802AC48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802AC4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AC4C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_802AC4E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802AC50: cyc -= 2; r0 = rd8(r0 + 0);
L_802AC52: cyc -= 2; CMP(r0, 0x0u);
L_802AC54: cyc -= 2; if (fz) { pc = 0x802AC64u; goto out; }
L_802AC56: cyc -= 2; r0 = 0x3000BF0u;
L_802AC58: cyc -= 2; r2 = 0xAu; NZ(r2);
L_802AC5A: cyc -= 2; r1 = ldrsh(r0 + r2);
L_802AC5C: cyc -= 2; ADDS(r1, r1, 0x20u);
L_802AC5E: cyc -= 2; { pc = 0x802AC6Cu; goto out; }
    pc = 0x802AC60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1134(void)
{
    REGS();
    switch (pc) {
    case 0x802AC64u: goto L_802AC64;
    case 0x802AC66u: goto L_802AC66;
    case 0x802AC68u: goto L_802AC68;
    case 0x802AC6Au: goto L_802AC6A;
    case 0x802AC6Cu: goto L_802AC6C;
    case 0x802AC6Eu: goto L_802AC6E;
    case 0x802AC70u: goto L_802AC70;
    case 0x802AC72u: goto L_802AC72;
    case 0x802AC74u: goto L_802AC74;
    case 0x802AC76u: goto L_802AC76;
    case 0x802AC78u: goto L_802AC78;
    case 0x802AC7Au: goto L_802AC7A;
    case 0x802AC7Cu: goto L_802AC7C;
    case 0x802AC7Eu: goto L_802AC7E;
    case 0x802AC80u: goto L_802AC80;
    case 0x802AC82u: goto L_802AC82;
    default: goto bad;
    }
L_802AC64: cyc -= 2; r0 = 0x3000BF0u;
L_802AC66: cyc -= 2; r2 = 0xAu; NZ(r2);
L_802AC68: cyc -= 2; r1 = ldrsh(r0 + r2);
L_802AC6A: cyc -= 2; ADDS(r1, r1, 0xD0u);
L_802AC6C: cyc -= 2; r3 = 0xCu; NZ(r3);
L_802AC6E: cyc -= 2; r2 = ldrsh(r0 + r3);
L_802AC70: cyc -= 2; ADDS(r2, r2, 0x60u);
L_802AC72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AC74: cyc -= 2; r14 = 0x8003C78u;
L_802AC76: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x802AC79u; pc = t & ~1u; goto out; }
L_802AC78: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802AC7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AC7C: cyc -= 2; r14 = 0x8003C80u;
L_802AC7E: cyc -= 2; { u32 t = r14 + 2478; r14 = 0x802AC81u; pc = t & ~1u; goto out; }
L_802AC80: cyc -= 2; w8(r4 + 15, r5);
L_802AC82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AC84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1135(void)
{
    REGS();
    switch (pc) {
    case 0x802AC88u: goto L_802AC88;
    case 0x802AC8Au: goto L_802AC8A;
    case 0x802AC8Cu: goto L_802AC8C;
    case 0x802AC8Eu: goto L_802AC8E;
    case 0x802AC90u: goto L_802AC90;
    case 0x802AC92u: goto L_802AC92;
    case 0x802AC94u: goto L_802AC94;
    case 0x802AC96u: goto L_802AC96;
    case 0x802AC98u: goto L_802AC98;
    case 0x802AC9Au: goto L_802AC9A;
    case 0x802AC9Cu: goto L_802AC9C;
    case 0x802AC9Eu: goto L_802AC9E;
    case 0x802ACA0u: goto L_802ACA0;
    case 0x802ACA2u: goto L_802ACA2;
    case 0x802ACA4u: goto L_802ACA4;
    case 0x802ACA6u: goto L_802ACA6;
    case 0x802ACA8u: goto L_802ACA8;
    case 0x802ACAAu: goto L_802ACAA;
    case 0x802ACACu: goto L_802ACAC;
    case 0x802ACAEu: goto L_802ACAE;
    case 0x802ACB0u: goto L_802ACB0;
    case 0x802ACB2u: goto L_802ACB2;
    case 0x802ACB4u: goto L_802ACB4;
    case 0x802ACB6u: goto L_802ACB6;
    case 0x802ACB8u: goto L_802ACB8;
    case 0x802ACBAu: goto L_802ACBA;
    case 0x802ACBCu: goto L_802ACBC;
    default: goto bad;
    }
L_802AC88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802AC8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AC8C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_802AC8E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802AC90: cyc -= 2; r14 = 0x8048C94u;
L_802AC92: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x802AC95u; pc = t & ~1u; goto out; }
L_802AC94: cyc -= 2; CMP(r0, 0x0u);
L_802AC96: cyc -= 2; if (fz) goto L_802ACB4;
L_802AC98: cyc -= 2; r1 = 0x32u; NZ(r1);
L_802AC9A: cyc -= 2; r2 = ldrsh(r0 + r1);
L_802AC9C: cyc -= 2; SUBS(r2, r2, 0x18u);
L_802AC9E: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_802ACA0: cyc -= 2; r1 = ldrsh(r0 + r3);
L_802ACA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ACA4: cyc -= 2; r14 = 0x8003CA8u;
L_802ACA6: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x802ACA9u; pc = t & ~1u; goto out; }
L_802ACA8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802ACAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ACAC: cyc -= 2; r14 = 0x8003CB0u;
L_802ACAE: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x802ACB1u; pc = t & ~1u; goto out; }
L_802ACB0: cyc -= 2; w8(r4 + 15, r5);
L_802ACB2: cyc -= 2; goto L_802ACBC;
L_802ACB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802ACB6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802ACB8: cyc -= 2; r14 = 0x8029CBCu;
L_802ACBA: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x802ACBDu; pc = t & ~1u; goto out; }
L_802ACBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ACBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1136(void)
{
    REGS();
    switch (pc) {
    case 0x802ACC0u: goto L_802ACC0;
    case 0x802ACC2u: goto L_802ACC2;
    case 0x802ACC4u: goto L_802ACC4;
    case 0x802ACC6u: goto L_802ACC6;
    case 0x802ACC8u: goto L_802ACC8;
    case 0x802ACCAu: goto L_802ACCA;
    case 0x802ACCCu: goto L_802ACCC;
    case 0x802ACCEu: goto L_802ACCE;
    case 0x802ACD0u: goto L_802ACD0;
    case 0x802ACD2u: goto L_802ACD2;
    case 0x802ACD4u: goto L_802ACD4;
    case 0x802ACD6u: goto L_802ACD6;
    case 0x802ACD8u: goto L_802ACD8;
    case 0x802ACDAu: goto L_802ACDA;
    case 0x802ACDCu: goto L_802ACDC;
    case 0x802ACDEu: goto L_802ACDE;
    case 0x802ACE0u: goto L_802ACE0;
    case 0x802ACE2u: goto L_802ACE2;
    case 0x802ACE4u: goto L_802ACE4;
    default: goto bad;
    }
L_802ACC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802ACC2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802ACC4: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802ACC6: cyc -= 2; r0 = ldr16(r0 + 0);
L_802ACC8: cyc -= 2; CMP(r0, 0x0u);
L_802ACCA: cyc -= 2; if (fz) { pc = 0x802AD1Au; goto out; }
L_802ACCC: cyc -= 2; r4 = 0x3000BF0u;
L_802ACCE: cyc -= 2; r0 = ldr16(r4 + 0);
L_802ACD0: cyc -= 2; CMP(r0, 0x0u);
L_802ACD2: cyc -= 2; if (fz) { pc = 0x802ACECu; goto out; }
L_802ACD4: cyc -= 2; r1 = rd8(r2 + 24);
L_802ACD6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802ACD8: cyc -= 2; SUBS(r0, 0u, r0);
L_802ACDA: cyc -= 2; r0 &= r1; NZ(r0);
L_802ACDC: cyc -= 2; w8(r2 + 24, r0);
L_802ACDE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802ACE0: cyc -= 2; r14 = 0x805DCE4u;
L_802ACE2: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x802ACE5u; pc = t & ~1u; goto out; }
L_802ACE4: cyc -= 2; { pc = 0x802AD44u; goto out; }
    pc = 0x802ACE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1137(void)
{
    REGS();
    switch (pc) {
    case 0x802ACECu: goto L_802ACEC;
    case 0x802ACEEu: goto L_802ACEE;
    case 0x802ACF0u: goto L_802ACF0;
    case 0x802ACF2u: goto L_802ACF2;
    case 0x802ACF4u: goto L_802ACF4;
    case 0x802ACF6u: goto L_802ACF6;
    case 0x802ACF8u: goto L_802ACF8;
    case 0x802ACFAu: goto L_802ACFA;
    case 0x802ACFCu: goto L_802ACFC;
    case 0x802ACFEu: goto L_802ACFE;
    case 0x802AD00u: goto L_802AD00;
    case 0x802AD02u: goto L_802AD02;
    case 0x802AD04u: goto L_802AD04;
    case 0x802AD06u: goto L_802AD06;
    case 0x802AD08u: goto L_802AD08;
    case 0x802AD0Au: goto L_802AD0A;
    case 0x802AD0Cu: goto L_802AD0C;
    case 0x802AD0Eu: goto L_802AD0E;
    case 0x802AD10u: goto L_802AD10;
    case 0x802AD12u: goto L_802AD12;
    case 0x802AD14u: goto L_802AD14;
    case 0x802AD16u: goto L_802AD16;
    case 0x802AD18u: goto L_802AD18;
    case 0x802AD1Au: goto L_802AD1A;
    case 0x802AD1Cu: goto L_802AD1C;
    case 0x802AD1Eu: goto L_802AD1E;
    case 0x802AD20u: goto L_802AD20;
    case 0x802AD22u: goto L_802AD22;
    case 0x802AD24u: goto L_802AD24;
    case 0x802AD26u: goto L_802AD26;
    case 0x802AD28u: goto L_802AD28;
    case 0x802AD2Au: goto L_802AD2A;
    case 0x802AD2Cu: goto L_802AD2C;
    case 0x802AD2Eu: goto L_802AD2E;
    case 0x802AD30u: goto L_802AD30;
    case 0x802AD32u: goto L_802AD32;
    case 0x802AD34u: goto L_802AD34;
    case 0x802AD36u: goto L_802AD36;
    case 0x802AD38u: goto L_802AD38;
    case 0x802AD3Au: goto L_802AD3A;
    case 0x802AD3Cu: goto L_802AD3C;
    case 0x802AD3Eu: goto L_802AD3E;
    case 0x802AD40u: goto L_802AD40;
    case 0x802AD42u: goto L_802AD42;
    case 0x802AD44u: goto L_802AD44;
    default: goto bad;
    }
L_802ACEC: cyc -= 2; r1 = ldr16(r4 + 8);
L_802ACEE: cyc -= 2; r0 = 0x32u; NZ(r0);
L_802ACF0: cyc -= 2; r3 = ldrsh(r2 + r0);
L_802ACF2: cyc -= 2; CMP(r1, r3);
L_802ACF4: cyc -= 2; if (!fz && fn == fv) goto L_802AD00;
L_802ACF6: cyc -= 2; r0 = ldr16(r4 + 32);
L_802ACF8: cyc -= 2; ADDS(r0, r1, r0);
L_802ACFA: cyc -= 2; ADDS(r0, r0, 0x20u);
L_802ACFC: cyc -= 2; CMP(r0, r3);
L_802ACFE: cyc -= 2; if (fn == fv) goto L_802AD0C;
L_802AD00: cyc -= 2; r1 = rd8(r2 + 24);
L_802AD02: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802AD04: cyc -= 2; SUBS(r0, 0u, r0);
L_802AD06: cyc -= 2; r0 &= r1; NZ(r0);
L_802AD08: cyc -= 2; w8(r2 + 24, r0);
L_802AD0A: cyc -= 2; goto L_802AD1A;
L_802AD0C: cyc -= 2; r0 = rd8(r2 + 24);
L_802AD0E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802AD10: cyc -= 2; SUBS(r1, 0u, r1);
L_802AD12: cyc -= 2; r1 &= r0; NZ(r1);
L_802AD14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802AD16: cyc -= 2; r1 |= r0; NZ(r1);
L_802AD18: cyc -= 2; w8(r2 + 24, r1);
L_802AD1A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802AD1C: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802AD1E: cyc -= 2; r0 = rd8(r0 + 0);
L_802AD20: cyc -= 2; CMP(r0, 0x0u);
L_802AD22: cyc -= 2; if (fz) goto L_802AD44;
L_802AD24: cyc -= 2; r0 = ldr32(r2 + 84);
L_802AD26: cyc -= 2; CMP(r0, 0x0u);
L_802AD28: cyc -= 2; if (fz) goto L_802AD30;
L_802AD2A: cyc -= 2; r0 = ldr32(r0 + 4);
L_802AD2C: cyc -= 2; CMP(r0, 0x0u);
L_802AD2E: cyc -= 2; if (!fz) goto L_802AD44;
L_802AD30: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802AD32: cyc -= 2; w8(r2 + 12, r1);
L_802AD34: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802AD36: cyc -= 2; w8(r2 + 14, r0);
L_802AD38: cyc -= 2; w8(r2 + 15, r1);
L_802AD3A: cyc -= 2; ADDS(r2, r2, 0x80u);
L_802AD3C: cyc -= 2; r0 = rd8(r2 + 0);
L_802AD3E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802AD40: cyc -= 2; r0 ^= r1; NZ(r0);
L_802AD42: cyc -= 2; w8(r2 + 0, r0);
L_802AD44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AD46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1138(void)
{
    REGS();
    switch (pc) {
    case 0x802AD48u: goto L_802AD48;
    case 0x802AD4Au: goto L_802AD4A;
    case 0x802AD4Cu: goto L_802AD4C;
    case 0x802AD4Eu: goto L_802AD4E;
    case 0x802AD50u: goto L_802AD50;
    case 0x802AD52u: goto L_802AD52;
    case 0x802AD54u: goto L_802AD54;
    case 0x802AD56u: goto L_802AD56;
    case 0x802AD58u: goto L_802AD58;
    case 0x802AD5Au: goto L_802AD5A;
    case 0x802AD5Cu: goto L_802AD5C;
    case 0x802AD5Eu: goto L_802AD5E;
    case 0x802AD60u: goto L_802AD60;
    case 0x802AD62u: goto L_802AD62;
    case 0x802AD64u: goto L_802AD64;
    case 0x802AD66u: goto L_802AD66;
    case 0x802AD68u: goto L_802AD68;
    case 0x802AD6Au: goto L_802AD6A;
    case 0x802AD6Cu: goto L_802AD6C;
    case 0x802AD6Eu: goto L_802AD6E;
    case 0x802AD70u: goto L_802AD70;
    case 0x802AD72u: goto L_802AD72;
    case 0x802AD74u: goto L_802AD74;
    case 0x802AD76u: goto L_802AD76;
    case 0x802AD78u: goto L_802AD78;
    case 0x802AD7Au: goto L_802AD7A;
    case 0x802AD7Cu: goto L_802AD7C;
    case 0x802AD7Eu: goto L_802AD7E;
    case 0x802AD80u: goto L_802AD80;
    case 0x802AD82u: goto L_802AD82;
    case 0x802AD84u: goto L_802AD84;
    case 0x802AD86u: goto L_802AD86;
    case 0x802AD88u: goto L_802AD88;
    case 0x802AD8Au: goto L_802AD8A;
    case 0x802AD8Cu: goto L_802AD8C;
    case 0x802AD8Eu: goto L_802AD8E;
    case 0x802AD90u: goto L_802AD90;
    case 0x802AD92u: goto L_802AD92;
    default: goto bad;
    }
L_802AD48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802AD4A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802AD4C: cyc -= 2; r1 = rd8(r5 + 10);
L_802AD4E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_802AD50: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_802AD52: cyc -= 2; r14 = 0x8049D56u;
L_802AD54: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x802AD57u; pc = t & ~1u; goto out; }
L_802AD56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AD58: cyc -= 2; CMP(r4, 0x0u);
L_802AD5A: cyc -= 2; if (fz) goto L_802AD92;
L_802AD5C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802AD5E: cyc -= 2; r14 = 0x802AD62u;
L_802AD60: cyc -= 2; { u32 t = r14 + 1214; r14 = 0x802AD63u; pc = t & ~1u; goto out; }
L_802AD62: cyc -= 2; SUBS(r1, 0u, r0);
L_802AD64: cyc -= 2; r1 |= r0; NZ(r1);
L_802AD66: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_802AD68: cyc -= 2; w8(r4 + 11, r1);
L_802AD6A: cyc -= 2; w32(r4 + 80, r5);
L_802AD6C: cyc -= 2; w32(r5 + 84, r4);
L_802AD6E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802AD70: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802AD72: cyc -= 2; r14 = 0x806ED76u;
L_802AD74: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x802AD77u; pc = t & ~1u; goto out; }
L_802AD76: cyc -= 2; r0 = ldr16(r4 + 54);
L_802AD78: cyc -= 2; ADDS(r0, r0, 0x8u);
L_802AD7A: cyc -= 2; w16(r4 + 54, r0);
L_802AD7C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802AD7E: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802AD80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802AD82: cyc -= 2; w8(r1 + 0, r0);
L_802AD84: cyc -= 2; r0 = rd8(r5 + 10);
L_802AD86: cyc -= 2; CMP(r0, 0x0u);
L_802AD88: cyc -= 2; if (!fz) goto L_802AD92;
L_802AD8A: cyc -= 2; SUBS(r1, r1, 0x7u);
L_802AD8C: cyc -= 2; r0 = rd8(r1 + 0);
L_802AD8E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802AD90: cyc -= 2; w8(r1 + 0, r0);
L_802AD92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AD94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1139(void)
{
    REGS();
    switch (pc) {
    case 0x802AD94u: goto L_802AD94;
    case 0x802AD96u: goto L_802AD96;
    case 0x802AD98u: goto L_802AD98;
    case 0x802AD9Au: goto L_802AD9A;
    case 0x802AD9Cu: goto L_802AD9C;
    case 0x802AD9Eu: goto L_802AD9E;
    case 0x802ADA0u: goto L_802ADA0;
    case 0x802ADA2u: goto L_802ADA2;
    case 0x802ADA4u: goto L_802ADA4;
    case 0x802ADA6u: goto L_802ADA6;
    case 0x802ADA8u: goto L_802ADA8;
    case 0x802ADAAu: goto L_802ADAA;
    case 0x802ADACu: goto L_802ADAC;
    case 0x802ADAEu: goto L_802ADAE;
    case 0x802ADB0u: goto L_802ADB0;
    case 0x802ADB2u: goto L_802ADB2;
    case 0x802ADB4u: goto L_802ADB4;
    case 0x802ADB6u: goto L_802ADB6;
    case 0x802ADB8u: goto L_802ADB8;
    case 0x802ADBAu: goto L_802ADBA;
    case 0x802ADBCu: goto L_802ADBC;
    case 0x802ADBEu: goto L_802ADBE;
    case 0x802ADC0u: goto L_802ADC0;
    case 0x802ADC2u: goto L_802ADC2;
    case 0x802ADC4u: goto L_802ADC4;
    case 0x802ADC6u: goto L_802ADC6;
    case 0x802ADC8u: goto L_802ADC8;
    case 0x802ADCAu: goto L_802ADCA;
    case 0x802ADCCu: goto L_802ADCC;
    case 0x802ADCEu: goto L_802ADCE;
    case 0x802ADD0u: goto L_802ADD0;
    default: goto bad;
    }
L_802AD94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802AD96: cyc -= 2; r12 = r0;
L_802AD98: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802AD9A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_802AD9C: cyc -= 2; w8(r0 + 12, r3);
L_802AD9E: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_802ADA0: cyc -= 2; r1 = r12;
L_802ADA2: cyc -= 2; w8(r1 + 14, r0);
L_802ADA4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802ADA6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802ADA8: cyc -= 2; w32(r1 + 32, r0);
L_802ADAA: cyc -= 2; r0 = 0x80CC8A0u;
L_802ADAC: cyc -= 2; w32(r1 + 72, r0);
L_802ADAE: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_802ADB0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802ADB2: cyc -= 2; w8(r1 + 0, r0);
L_802ADB4: cyc -= 2; r0 = r12;
L_802ADB6: cyc -= 2; w8(r0 + 22, r2);
L_802ADB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802ADBA: cyc -= 2; r1 = r12;
L_802ADBC: cyc -= 2; w8(r1 + 28, r0);
L_802ADBE: cyc -= 2; r0 = r12;
L_802ADC0: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802ADC2: cyc -= 2; w8(r0 + 0, r2);
L_802ADC4: cyc -= 2; SUBS(r0, r0, 0x6u);
L_802ADC6: cyc -= 2; w8(r0 + 0, r3);
L_802ADC8: cyc -= 2; r0 = r12;
L_802ADCA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802ADCC: cyc -= 2; r14 = 0x8003DD0u;
L_802ADCE: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x802ADD1u; pc = t & ~1u; goto out; }
L_802ADD0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802ADD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1140(void)
{
    REGS();
    switch (pc) {
    case 0x802ADD8u: goto L_802ADD8;
    case 0x802ADDAu: goto L_802ADDA;
    case 0x802ADDCu: goto L_802ADDC;
    case 0x802ADDEu: goto L_802ADDE;
    case 0x802ADE0u: goto L_802ADE0;
    case 0x802ADE2u: goto L_802ADE2;
    case 0x802ADE4u: goto L_802ADE4;
    case 0x802ADE6u: goto L_802ADE6;
    case 0x802ADE8u: goto L_802ADE8;
    case 0x802ADEAu: goto L_802ADEA;
    case 0x802ADECu: goto L_802ADEC;
    case 0x802ADEEu: goto L_802ADEE;
    case 0x802ADF0u: goto L_802ADF0;
    case 0x802ADF2u: goto L_802ADF2;
    case 0x802ADF4u: goto L_802ADF4;
    case 0x802ADF6u: goto L_802ADF6;
    case 0x802ADF8u: goto L_802ADF8;
    case 0x802ADFAu: goto L_802ADFA;
    case 0x802ADFCu: goto L_802ADFC;
    case 0x802ADFEu: goto L_802ADFE;
    case 0x802AE00u: goto L_802AE00;
    case 0x802AE02u: goto L_802AE02;
    case 0x802AE04u: goto L_802AE04;
    case 0x802AE06u: goto L_802AE06;
    case 0x802AE08u: goto L_802AE08;
    case 0x802AE0Au: goto L_802AE0A;
    case 0x802AE0Cu: goto L_802AE0C;
    case 0x802AE0Eu: goto L_802AE0E;
    case 0x802AE10u: goto L_802AE10;
    case 0x802AE12u: goto L_802AE12;
    case 0x802AE14u: goto L_802AE14;
    case 0x802AE16u: goto L_802AE16;
    case 0x802AE18u: goto L_802AE18;
    case 0x802AE1Au: goto L_802AE1A;
    case 0x802AE1Cu: goto L_802AE1C;
    case 0x802AE1Eu: goto L_802AE1E;
    case 0x802AE20u: goto L_802AE20;
    case 0x802AE22u: goto L_802AE22;
    case 0x802AE24u: goto L_802AE24;
    case 0x802AE26u: goto L_802AE26;
    case 0x802AE28u: goto L_802AE28;
    case 0x802AE2Au: goto L_802AE2A;
    case 0x802AE2Cu: goto L_802AE2C;
    case 0x802AE2Eu: goto L_802AE2E;
    case 0x802AE30u: goto L_802AE30;
    case 0x802AE32u: goto L_802AE32;
    case 0x802AE34u: goto L_802AE34;
    case 0x802AE36u: goto L_802AE36;
    case 0x802AE38u: goto L_802AE38;
    case 0x802AE3Au: goto L_802AE3A;
    case 0x802AE3Cu: goto L_802AE3C;
    case 0x802AE3Eu: goto L_802AE3E;
    case 0x802AE40u: goto L_802AE40;
    case 0x802AE42u: goto L_802AE42;
    case 0x802AE44u: goto L_802AE44;
    case 0x802AE46u: goto L_802AE46;
    case 0x802AE48u: goto L_802AE48;
    case 0x802AE4Au: goto L_802AE4A;
    case 0x802AE4Cu: goto L_802AE4C;
    case 0x802AE4Eu: goto L_802AE4E;
    case 0x802AE50u: goto L_802AE50;
    case 0x802AE52u: goto L_802AE52;
    case 0x802AE54u: goto L_802AE54;
    case 0x802AE56u: goto L_802AE56;
    case 0x802AE58u: goto L_802AE58;
    case 0x802AE5Au: goto L_802AE5A;
    case 0x802AE5Cu: goto L_802AE5C;
    case 0x802AE5Eu: goto L_802AE5E;
    case 0x802AE60u: goto L_802AE60;
    case 0x802AE62u: goto L_802AE62;
    case 0x802AE64u: goto L_802AE64;
    case 0x802AE66u: goto L_802AE66;
    case 0x802AE68u: goto L_802AE68;
    default: goto bad;
    }
L_802ADD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802ADDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802ADDC: cyc -= 2; r2 = ldr32(r4 + 80);
L_802ADDE: cyc -= 2; CMP(r2, 0x0u);
L_802ADE0: cyc -= 2; if (!fz) goto L_802ADFA;
L_802ADE2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802ADE4: cyc -= 2; w8(r4 + 12, r0);
L_802ADE6: cyc -= 2; r1 = rd8(r4 + 24);
L_802ADE8: cyc -= 2; SUBS(r0, r0, 0x7u);
L_802ADEA: cyc -= 2; r0 &= r1; NZ(r0);
L_802ADEC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802ADEE: cyc -= 2; r0 |= r1; NZ(r0);
L_802ADF0: cyc -= 2; w8(r4 + 24, r0);
L_802ADF2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802ADF4: cyc -= 2; ADDS(r1, r1, 0x80u);
L_802ADF6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802ADF8: cyc -= 2; w8(r1 + 0, r0);
L_802ADFA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802ADFC: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802ADFE: cyc -= 2; r0 = rd8(r0 + 0);
L_802AE00: cyc -= 2; CMP(r0, 0x0u);
L_802AE02: cyc -= 2; if (fz) goto L_802AE1E;
L_802AE04: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802AE06: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802AE08: cyc -= 2; r14 = 0x806EE0Cu;
L_802AE0A: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x802AE0Du; pc = t & ~1u; goto out; }
L_802AE0C: cyc -= 2; r0 = ldr16(r4 + 54);
L_802AE0E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_802AE10: cyc -= 2; w16(r4 + 54, r0);
L_802AE12: cyc -= 2; r1 = rd8(r4 + 24);
L_802AE14: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802AE16: cyc -= 2; SUBS(r0, 0u, r0);
L_802AE18: cyc -= 2; r0 &= r1; NZ(r0);
L_802AE1A: cyc -= 2; w8(r4 + 24, r0);
L_802AE1C: cyc -= 2; goto L_802AE68;
L_802AE1E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802AE20: cyc -= 2; w8(r4 + 12, r0);
L_802AE22: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802AE24: cyc -= 2; ADDS(r1, r1, 0x80u);
L_802AE26: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802AE28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802AE2A: cyc -= 2; w8(r1 + 0, r0);
L_802AE2C: cyc -= 2; r1 = rd8(r4 + 24);
L_802AE2E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_802AE30: cyc -= 2; r0 &= r1; NZ(r0);
L_802AE32: cyc -= 2; r0 |= r2; NZ(r0);
L_802AE34: cyc -= 2; w8(r4 + 24, r0);
L_802AE36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AE38: cyc -= 2; r14 = 0x802AE3Cu;
L_802AE3A: cyc -= 2; { u32 t = r14 + 996; r14 = 0x802AE3Du; pc = t & ~1u; goto out; }
L_802AE3C: cyc -= 2; CMP(r0, 0x0u);
L_802AE3E: cyc -= 2; if (fz) goto L_802AE54;
L_802AE40: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802AE42: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802AE44: cyc -= 2; r0 = rd8(r2 + 0);
L_802AE46: cyc -= 2; r1 = 0x39u; NZ(r1);
L_802AE48: cyc -= 2; SUBS(r1, 0u, r1);
L_802AE4A: cyc -= 2; r1 &= r0; NZ(r1);
L_802AE4C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802AE4E: cyc -= 2; r1 |= r0; NZ(r1);
L_802AE50: cyc -= 2; w8(r2 + 0, r1);
L_802AE52: cyc -= 2; goto L_802AE62;
L_802AE54: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802AE56: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802AE58: cyc -= 2; r1 = rd8(r2 + 0);
L_802AE5A: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802AE5C: cyc -= 2; SUBS(r0, 0u, r0);
L_802AE5E: cyc -= 2; r0 &= r1; NZ(r0);
L_802AE60: cyc -= 2; w8(r2 + 0, r0);
L_802AE62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AE64: cyc -= 2; r14 = 0x8003E68u;
L_802AE66: cyc -= 2; { u32 t = r14 + 1188; r14 = 0x802AE69u; pc = t & ~1u; goto out; }
L_802AE68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AE6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1141(void)
{
    REGS();
    switch (pc) {
    case 0x802AE6Cu: goto L_802AE6C;
    case 0x802AE6Eu: goto L_802AE6E;
    case 0x802AE70u: goto L_802AE70;
    case 0x802AE72u: goto L_802AE72;
    case 0x802AE74u: goto L_802AE74;
    case 0x802AE76u: goto L_802AE76;
    case 0x802AE78u: goto L_802AE78;
    case 0x802AE7Au: goto L_802AE7A;
    case 0x802AE7Cu: goto L_802AE7C;
    default: goto bad;
    }
L_802AE6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802AE6E: cyc -= 2; r2 = 0x80CC880u;
L_802AE70: cyc -= 2; r1 = rd8(r0 + 13);
L_802AE72: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802AE74: cyc -= 2; ADDS(r1, r1, r2);
L_802AE76: cyc -= 2; r1 = ldr32(r1 + 0);
L_802AE78: cyc -= 2; r14 = 0x8000E7Cu;
L_802AE7A: cyc -= 2; { u32 t = r14 + 192; r14 = 0x802AE7Du; pc = t & ~1u; goto out; }
L_802AE7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AE7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1142(void)
{
    REGS();
    switch (pc) {
    case 0x802AE84u: goto L_802AE84;
    case 0x802AE86u: goto L_802AE86;
    case 0x802AE88u: goto L_802AE88;
    case 0x802AE8Au: goto L_802AE8A;
    case 0x802AE8Cu: goto L_802AE8C;
    case 0x802AE8Eu: goto L_802AE8E;
    case 0x802AE90u: goto L_802AE90;
    case 0x802AE92u: goto L_802AE92;
    case 0x802AE94u: goto L_802AE94;
    case 0x802AE96u: goto L_802AE96;
    case 0x802AE98u: goto L_802AE98;
    case 0x802AE9Au: goto L_802AE9A;
    case 0x802AE9Cu: goto L_802AE9C;
    case 0x802AE9Eu: goto L_802AE9E;
    case 0x802AEA0u: goto L_802AEA0;
    case 0x802AEA2u: goto L_802AEA2;
    case 0x802AEA4u: goto L_802AEA4;
    case 0x802AEA6u: goto L_802AEA6;
    case 0x802AEA8u: goto L_802AEA8;
    case 0x802AEAAu: goto L_802AEAA;
    case 0x802AEACu: goto L_802AEAC;
    case 0x802AEAEu: goto L_802AEAE;
    case 0x802AEB0u: goto L_802AEB0;
    case 0x802AEB2u: goto L_802AEB2;
    case 0x802AEB4u: goto L_802AEB4;
    case 0x802AEB6u: goto L_802AEB6;
    case 0x802AEB8u: goto L_802AEB8;
    case 0x802AEBAu: goto L_802AEBA;
    case 0x802AEBCu: goto L_802AEBC;
    case 0x802AEBEu: goto L_802AEBE;
    case 0x802AEC0u: goto L_802AEC0;
    case 0x802AEC2u: goto L_802AEC2;
    case 0x802AEC4u: goto L_802AEC4;
    case 0x802AEC6u: goto L_802AEC6;
    case 0x802AEC8u: goto L_802AEC8;
    case 0x802AECAu: goto L_802AECA;
    case 0x802AECCu: goto L_802AECC;
    case 0x802AECEu: goto L_802AECE;
    case 0x802AED0u: goto L_802AED0;
    case 0x802AED2u: goto L_802AED2;
    case 0x802AED4u: goto L_802AED4;
    default: goto bad;
    }
L_802AE84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802AE86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AE88: cyc -= 2; r14 = 0x8003E8Cu;
L_802AE8A: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x802AE8Du; pc = t & ~1u; goto out; }
L_802AE8C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802AE8E: cyc -= 2; ADDS(r5, r5, 0x81u);
L_802AE90: cyc -= 2; r0 = rd8(r5 + 0);
L_802AE92: cyc -= 2; CMP(r0, 0x1u);
L_802AE94: cyc -= 2; if (fc && !fz) goto L_802AEAC;
L_802AE96: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_802AE98: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802AE9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AE9C: cyc -= 2; r14 = 0x8003EA0u;
L_802AE9E: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x802AEA1u; pc = t & ~1u; goto out; }
L_802AEA0: cyc -= 2; CMP(r0, 0x1u);
L_802AEA2: cyc -= 2; if (!fz) goto L_802AEBC;
L_802AEA4: cyc -= 2; r0 = rd8(r5 + 0);
L_802AEA6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802AEA8: cyc -= 2; w8(r5 + 0, r0);
L_802AEAA: cyc -= 2; goto L_802AEBC;
L_802AEAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AEAE: cyc -= 2; r14 = 0x8003EB2u;
L_802AEB0: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x802AEB3u; pc = t & ~1u; goto out; }
L_802AEB2: cyc -= 2; CMP(r0, 0x0u);
L_802AEB4: cyc -= 2; if (!fz) goto L_802AEBC;
L_802AEB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AEB8: cyc -= 2; r14 = 0x8077EBCu;
L_802AEBA: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x802AEBDu; pc = t & ~1u; goto out; }
L_802AEBC: cyc -= 2; r0 = rd8(r4 + 11);
L_802AEBE: cyc -= 2; CMP(r0, 0x0u);
L_802AEC0: cyc -= 2; if (fz) goto L_802AED4;
L_802AEC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AEC4: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802AEC6: cyc -= 2; r0 = rd8(r0 + 0);
L_802AEC8: cyc -= 2; CMP(r0, 0x0u);
L_802AECA: cyc -= 2; if (fz) goto L_802AED4;
L_802AECC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802AECE: cyc -= 2; w8(r4 + 14, r0);
L_802AED0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802AED2: cyc -= 2; w8(r4 + 15, r0);
L_802AED4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1143(void)
{
    REGS();
    switch (pc) {
    case 0x802AED8u: goto L_802AED8;
    case 0x802AEDAu: goto L_802AEDA;
    case 0x802AEDCu: goto L_802AEDC;
    case 0x802AEDEu: goto L_802AEDE;
    case 0x802AEE0u: goto L_802AEE0;
    case 0x802AEE2u: goto L_802AEE2;
    case 0x802AEE4u: goto L_802AEE4;
    case 0x802AEE6u: goto L_802AEE6;
    case 0x802AEE8u: goto L_802AEE8;
    case 0x802AEEAu: goto L_802AEEA;
    case 0x802AEECu: goto L_802AEEC;
    case 0x802AEEEu: goto L_802AEEE;
    case 0x802AEF0u: goto L_802AEF0;
    case 0x802AEF2u: goto L_802AEF2;
    case 0x802AEF4u: goto L_802AEF4;
    case 0x802AEF6u: goto L_802AEF6;
    case 0x802AEF8u: goto L_802AEF8;
    case 0x802AEFAu: goto L_802AEFA;
    case 0x802AEFCu: goto L_802AEFC;
    case 0x802AEFEu: goto L_802AEFE;
    case 0x802AF00u: goto L_802AF00;
    case 0x802AF02u: goto L_802AF02;
    case 0x802AF04u: goto L_802AF04;
    case 0x802AF06u: goto L_802AF06;
    default: goto bad;
    }
L_802AED8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802AEDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AEDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802AEDE: cyc -= 2; w8(r4 + 13, r0);
L_802AEE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AEE2: cyc -= 2; r14 = 0x8078EE6u;
L_802AEE4: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x802AEE7u; pc = t & ~1u; goto out; }
L_802AEE6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802AEE8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802AEEA: cyc -= 2; r1 = rd8(r2 + 0);
L_802AEEC: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802AEEE: cyc -= 2; SUBS(r0, 0u, r0);
L_802AEF0: cyc -= 2; r0 &= r1; NZ(r0);
L_802AEF2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_802AEF4: cyc -= 2; r0 |= r1; NZ(r0);
L_802AEF6: cyc -= 2; w8(r2 + 0, r0);
L_802AEF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AEFA: cyc -= 2; r14 = 0x8003EFEu;
L_802AEFC: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x802AEFFu; pc = t & ~1u; goto out; }
L_802AEFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802AF00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802AF02: cyc -= 2; r14 = 0x8003F06u;
L_802AF04: cyc -= 2; { u32 t = r14 + 1030; r14 = 0x802AF07u; pc = t & ~1u; goto out; }
L_802AF06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AF08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1144(void)
{
    REGS();
    switch (pc) {
    case 0x802AF08u: goto L_802AF08;
    case 0x802AF0Au: goto L_802AF0A;
    case 0x802AF0Cu: goto L_802AF0C;
    case 0x802AF0Eu: goto L_802AF0E;
    case 0x802AF10u: goto L_802AF10;
    case 0x802AF12u: goto L_802AF12;
    case 0x802AF14u: goto L_802AF14;
    case 0x802AF16u: goto L_802AF16;
    case 0x802AF18u: goto L_802AF18;
    case 0x802AF1Au: goto L_802AF1A;
    case 0x802AF1Cu: goto L_802AF1C;
    case 0x802AF1Eu: goto L_802AF1E;
    case 0x802AF20u: goto L_802AF20;
    default: goto bad;
    }
L_802AF08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802AF0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AF0C: cyc -= 2; r14 = 0x8003F10u;
L_802AF0E: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x802AF11u; pc = t & ~1u; goto out; }
L_802AF10: cyc -= 2; ADDS(r4, r4, 0x29u);
L_802AF12: cyc -= 2; r1 = rd8(r4 + 0);
L_802AF14: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802AF16: cyc -= 2; SUBS(r0, 0u, r0);
L_802AF18: cyc -= 2; r0 &= r1; NZ(r0);
L_802AF1A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802AF1C: cyc -= 2; r0 |= r1; NZ(r0);
L_802AF1E: cyc -= 2; w8(r4 + 0, r0);
L_802AF20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AF22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1145(void)
{
    REGS();
    switch (pc) {
    case 0x802AF24u: goto L_802AF24;
    case 0x802AF26u: goto L_802AF26;
    case 0x802AF28u: goto L_802AF28;
    case 0x802AF2Au: goto L_802AF2A;
    case 0x802AF2Cu: goto L_802AF2C;
    case 0x802AF2Eu: goto L_802AF2E;
    case 0x802AF30u: goto L_802AF30;
    case 0x802AF32u: goto L_802AF32;
    case 0x802AF34u: goto L_802AF34;
    case 0x802AF36u: goto L_802AF36;
    case 0x802AF38u: goto L_802AF38;
    case 0x802AF3Au: goto L_802AF3A;
    case 0x802AF3Cu: goto L_802AF3C;
    case 0x802AF3Eu: goto L_802AF3E;
    case 0x802AF40u: goto L_802AF40;
    default: goto bad;
    }
L_802AF24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802AF26: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802AF28: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802AF2A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802AF2C: cyc -= 2; w8(r2 + 12, r1);
L_802AF2E: cyc -= 2; w8(r2 + 13, r0);
L_802AF30: cyc -= 2; r0 = rd8(r2 + 14);
L_802AF32: cyc -= 2; CMP(r0, 0x3Cu);
L_802AF34: cyc -= 2; if (!fc || fz) goto L_802AF3A;
L_802AF36: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802AF38: cyc -= 2; w8(r2 + 14, r0);
L_802AF3A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802AF3C: cyc -= 2; r14 = 0x8003F40u;
L_802AF3E: cyc -= 2; { u32 t = r14 + 972; r14 = 0x802AF41u; pc = t & ~1u; goto out; }
L_802AF40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AF42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1146(void)
{
    REGS();
    switch (pc) {
    case 0x802AF44u: goto L_802AF44;
    case 0x802AF46u: goto L_802AF46;
    case 0x802AF48u: goto L_802AF48;
    case 0x802AF4Au: goto L_802AF4A;
    case 0x802AF4Cu: goto L_802AF4C;
    case 0x802AF4Eu: goto L_802AF4E;
    case 0x802AF50u: goto L_802AF50;
    case 0x802AF52u: goto L_802AF52;
    case 0x802AF54u: goto L_802AF54;
    case 0x802AF56u: goto L_802AF56;
    case 0x802AF58u: goto L_802AF58;
    case 0x802AF5Au: goto L_802AF5A;
    case 0x802AF5Cu: goto L_802AF5C;
    case 0x802AF5Eu: goto L_802AF5E;
    case 0x802AF60u: goto L_802AF60;
    case 0x802AF62u: goto L_802AF62;
    case 0x802AF64u: goto L_802AF64;
    case 0x802AF66u: goto L_802AF66;
    case 0x802AF68u: goto L_802AF68;
    case 0x802AF6Au: goto L_802AF6A;
    case 0x802AF6Cu: goto L_802AF6C;
    case 0x802AF6Eu: goto L_802AF6E;
    case 0x802AF70u: goto L_802AF70;
    case 0x802AF72u: goto L_802AF72;
    case 0x802AF74u: goto L_802AF74;
    case 0x802AF76u: goto L_802AF76;
    default: goto bad;
    }
L_802AF44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802AF46: cyc -= 2; r14 = 0x805DF4Au;
L_802AF48: cyc -= 2; { u32 t = r14 + 762; r14 = 0x802AF4Bu; pc = t & ~1u; goto out; }
L_802AF4A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802AF4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802AF4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AF50: cyc -= 2; r14 = 0x8003F54u;
L_802AF52: cyc -= 2; { u32 t = r14 + 952; r14 = 0x802AF55u; pc = t & ~1u; goto out; }
L_802AF54: cyc -= 2; r0 = rd8(r4 + 14);
L_802AF56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802AF58: cyc -= 2; w8(r4 + 14, r0);
L_802AF5A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802AF5C: cyc -= 2; CMP(r0, 0x0u);
L_802AF5E: cyc -= 2; if (!fz) goto L_802AF76;
L_802AF60: cyc -= 2; r0 = ldr32(r4 + 80);
L_802AF62: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802AF64: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802AF66: cyc -= 2; r0 = rd8(r1 + 0);
L_802AF68: cyc -= 2; CMP(r0, 0x0u);
L_802AF6A: cyc -= 2; if (fz) goto L_802AF70;
L_802AF6C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802AF6E: cyc -= 2; w8(r1 + 0, r0);
L_802AF70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AF72: cyc -= 2; r14 = 0x805DF76u;
L_802AF74: cyc -= 2; { u32 t = r14 + 718; r14 = 0x802AF77u; pc = t & ~1u; goto out; }
L_802AF76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AF78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1147(void)
{
    REGS();
    switch (pc) {
    case 0x802AF78u: goto L_802AF78;
    case 0x802AF7Au: goto L_802AF7A;
    case 0x802AF7Cu: goto L_802AF7C;
    case 0x802AF7Eu: goto L_802AF7E;
    case 0x802AF80u: goto L_802AF80;
    case 0x802AF82u: goto L_802AF82;
    case 0x802AF84u: goto L_802AF84;
    case 0x802AF86u: goto L_802AF86;
    case 0x802AF88u: goto L_802AF88;
    case 0x802AF8Au: goto L_802AF8A;
    case 0x802AF8Cu: goto L_802AF8C;
    case 0x802AF8Eu: goto L_802AF8E;
    case 0x802AF90u: goto L_802AF90;
    case 0x802AF92u: goto L_802AF92;
    case 0x802AF94u: goto L_802AF94;
    case 0x802AF96u: goto L_802AF96;
    case 0x802AF98u: goto L_802AF98;
    case 0x802AF9Au: goto L_802AF9A;
    case 0x802AF9Cu: goto L_802AF9C;
    case 0x802AF9Eu: goto L_802AF9E;
    case 0x802AFA0u: goto L_802AFA0;
    case 0x802AFA2u: goto L_802AFA2;
    case 0x802AFA4u: goto L_802AFA4;
    case 0x802AFA6u: goto L_802AFA6;
    case 0x802AFA8u: goto L_802AFA8;
    case 0x802AFAAu: goto L_802AFAA;
    case 0x802AFACu: goto L_802AFAC;
    case 0x802AFAEu: goto L_802AFAE;
    case 0x802AFB0u: goto L_802AFB0;
    case 0x802AFB2u: goto L_802AFB2;
    case 0x802AFB4u: goto L_802AFB4;
    case 0x802AFB6u: goto L_802AFB6;
    case 0x802AFB8u: goto L_802AFB8;
    case 0x802AFBAu: goto L_802AFBA;
    case 0x802AFBCu: goto L_802AFBC;
    case 0x802AFBEu: goto L_802AFBE;
    case 0x802AFC0u: goto L_802AFC0;
    case 0x802AFC2u: goto L_802AFC2;
    case 0x802AFC4u: goto L_802AFC4;
    case 0x802AFC6u: goto L_802AFC6;
    case 0x802AFC8u: goto L_802AFC8;
    case 0x802AFCAu: goto L_802AFCA;
    case 0x802AFCCu: goto L_802AFCC;
    case 0x802AFCEu: goto L_802AFCE;
    case 0x802AFD0u: goto L_802AFD0;
    case 0x802AFD2u: goto L_802AFD2;
    case 0x802AFD4u: goto L_802AFD4;
    case 0x802AFD6u: goto L_802AFD6;
    case 0x802AFD8u: goto L_802AFD8;
    case 0x802AFDAu: goto L_802AFDA;
    case 0x802AFDCu: goto L_802AFDC;
    case 0x802AFDEu: goto L_802AFDE;
    case 0x802AFE0u: goto L_802AFE0;
    case 0x802AFE2u: goto L_802AFE2;
    case 0x802AFE4u: goto L_802AFE4;
    case 0x802AFE6u: goto L_802AFE6;
    case 0x802AFE8u: goto L_802AFE8;
    case 0x802AFEAu: goto L_802AFEA;
    case 0x802AFECu: goto L_802AFEC;
    case 0x802AFEEu: goto L_802AFEE;
    case 0x802AFF0u: goto L_802AFF0;
    case 0x802AFF2u: goto L_802AFF2;
    case 0x802AFF4u: goto L_802AFF4;
    default: goto bad;
    }
L_802AF78: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802AF7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AF7C: cyc -= 2; r0 = rd8(r4 + 15);
L_802AF7E: cyc -= 2; r7 = 0x8u; NZ(r7);
L_802AF80: cyc -= 2; CMP(r0, 0x28u);
L_802AF82: cyc -= 2; if (fc && !fz) goto L_802AFD2;
L_802AF84: cyc -= 2; r7 = 0x4u; NZ(r7);
L_802AF86: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802AF88: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802AF8A: cyc -= 2; r2 = ldr16(r1 + 0);
L_802AF8C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802AF8E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802AF90: cyc -= 2; r0 &= r2; NZ(r0);
L_802AF92: cyc -= 2; CMP(r0, 0x0u);
L_802AF94: cyc -= 2; if (fz) goto L_802AF9C;
L_802AF96: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802AF98: cyc -= 2; SUBS(r0, r0, 0x10u);
L_802AF9A: cyc -= 2; goto L_802AFA0;
L_802AF9C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802AF9E: cyc -= 2; ADDS(r0, r0, 0x10u);
L_802AFA0: cyc -= 2; w16(r1 + 0, r0);
L_802AFA2: cyc -= 2; ADDS(r5, r1, 0x0u);
L_802AFA4: cyc -= 2; r2 = ldr16(r5 + 0);
L_802AFA6: cyc -= 2; r6 = 0xF0u; NZ(r6);
L_802AFA8: cyc -= 2; ADDS(r3, r6, 0x0u);
L_802AFAA: cyc -= 2; r3 &= r2; NZ(r3);
L_802AFAC: cyc -= 2; SUBS(r0, r3, 0x1u);
L_802AFAE: cyc -= 2; CMP(r0, 0x7Fu);
L_802AFB0: cyc -= 2; if (!fc || fz) goto L_802AFBC;
L_802AFB2: cyc -= 2; r3 = 0x80u; NZ(r3);
L_802AFB4: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_802AFB6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802AFB8: cyc -= 2; r0 ^= r2; NZ(r0);
L_802AFBA: cyc -= 2; w16(r5 + 0, r0);
L_802AFBC: cyc -= 2; r0 = ldr16(r1 + 0);
L_802AFBE: cyc -= 2; ADDS(r3, r6, 0x0u);
L_802AFC0: cyc -= 2; r3 &= r0; NZ(r3);
L_802AFC2: cyc -= 2; r2 = 0x98u; NZ(r2);
L_802AFC4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_802AFC6: cyc -= 2; SUBS(r2, r2, r3);
L_802AFC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802AFCA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802AFCC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802AFCE: cyc -= 2; r14 = 0x805DFD2u;
L_802AFD0: cyc -= 2; { u32 t = r14 + 1874; r14 = 0x802AFD3u; pc = t & ~1u; goto out; }
L_802AFD2: cyc -= 2; r0 = rd8(r4 + 15);
L_802AFD4: cyc -= 2; r0 &= r7; NZ(r0);
L_802AFD6: cyc -= 2; CMP(r0, 0x0u);
L_802AFD8: cyc -= 2; if (fz) goto L_802AFEA;
L_802AFDA: cyc -= 2; r0 = rd8(r4 + 26);
L_802AFDC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_802AFDE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_802AFE0: cyc -= 2; SUBS(r1, 0u, r1);
L_802AFE2: cyc -= 2; r1 &= r0; NZ(r1);
L_802AFE4: cyc -= 2; r1 |= r2; NZ(r1);
L_802AFE6: cyc -= 2; w8(r4 + 26, r1);
L_802AFE8: cyc -= 2; goto L_802AFF4;
L_802AFEA: cyc -= 2; r1 = rd8(r4 + 26);
L_802AFEC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802AFEE: cyc -= 2; SUBS(r0, 0u, r0);
L_802AFF0: cyc -= 2; r0 &= r1; NZ(r0);
L_802AFF2: cyc -= 2; w8(r4 + 26, r0);
L_802AFF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802AFF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1148(void)
{
    REGS();
    switch (pc) {
    case 0x802AFF8u: goto L_802AFF8;
    case 0x802AFFAu: goto L_802AFFA;
    case 0x802AFFCu: goto L_802AFFC;
    case 0x802AFFEu: goto L_802AFFE;
    case 0x802B000u: goto L_802B000;
    case 0x802B002u: goto L_802B002;
    case 0x802B004u: goto L_802B004;
    case 0x802B006u: goto L_802B006;
    case 0x802B008u: goto L_802B008;
    case 0x802B00Au: goto L_802B00A;
    case 0x802B00Cu: goto L_802B00C;
    case 0x802B00Eu: goto L_802B00E;
    case 0x802B010u: goto L_802B010;
    case 0x802B012u: goto L_802B012;
    case 0x802B014u: goto L_802B014;
    case 0x802B016u: goto L_802B016;
    case 0x802B018u: goto L_802B018;
    case 0x802B01Au: goto L_802B01A;
    case 0x802B01Cu: goto L_802B01C;
    case 0x802B01Eu: goto L_802B01E;
    case 0x802B020u: goto L_802B020;
    default: goto bad;
    }
L_802AFF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802AFFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802AFFC: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_802AFFE: cyc -= 2; r0 = rd8(r0 + 0);
L_802B000: cyc -= 2; CMP(r0, 0x0u);
L_802B002: cyc -= 2; if (fz) { pc = 0x802B030u; goto out; }
L_802B004: cyc -= 2; r0 = 0x3000BF0u;
L_802B006: cyc -= 2; r1 = ldr16(r0 + 8);
L_802B008: cyc -= 2; r3 = 0x32u; NZ(r3);
L_802B00A: cyc -= 2; r2 = ldrsh(r4 + r3);
L_802B00C: cyc -= 2; CMP(r1, r2);
L_802B00E: cyc -= 2; if (!fz && fn == fv) goto L_802B01A;
L_802B010: cyc -= 2; r0 = ldr16(r0 + 32);
L_802B012: cyc -= 2; ADDS(r0, r1, r0);
L_802B014: cyc -= 2; ADDS(r0, r0, 0x20u);
L_802B016: cyc -= 2; CMP(r0, r2);
L_802B018: cyc -= 2; if (fn == fv) { pc = 0x802B028u; goto out; }
L_802B01A: cyc -= 2; r1 = rd8(r4 + 16);
L_802B01C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802B01E: cyc -= 2; r0 &= r1; NZ(r0);
L_802B020: cyc -= 2; { pc = 0x802B02Eu; goto out; }
    pc = 0x802B022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1149(void)
{
    REGS();
    switch (pc) {
    case 0x802B028u: goto L_802B028;
    case 0x802B02Au: goto L_802B02A;
    case 0x802B02Cu: goto L_802B02C;
    case 0x802B02Eu: goto L_802B02E;
    case 0x802B030u: goto L_802B030;
    case 0x802B032u: goto L_802B032;
    case 0x802B034u: goto L_802B034;
    case 0x802B036u: goto L_802B036;
    case 0x802B038u: goto L_802B038;
    case 0x802B03Au: goto L_802B03A;
    case 0x802B03Cu: goto L_802B03C;
    case 0x802B03Eu: goto L_802B03E;
    case 0x802B040u: goto L_802B040;
    case 0x802B042u: goto L_802B042;
    case 0x802B044u: goto L_802B044;
    case 0x802B046u: goto L_802B046;
    case 0x802B048u: goto L_802B048;
    case 0x802B04Au: goto L_802B04A;
    case 0x802B04Cu: goto L_802B04C;
    case 0x802B04Eu: goto L_802B04E;
    case 0x802B050u: goto L_802B050;
    case 0x802B052u: goto L_802B052;
    case 0x802B054u: goto L_802B054;
    case 0x802B056u: goto L_802B056;
    case 0x802B058u: goto L_802B058;
    case 0x802B05Au: goto L_802B05A;
    case 0x802B05Cu: goto L_802B05C;
    case 0x802B05Eu: goto L_802B05E;
    case 0x802B060u: goto L_802B060;
    case 0x802B062u: goto L_802B062;
    case 0x802B064u: goto L_802B064;
    case 0x802B066u: goto L_802B066;
    case 0x802B068u: goto L_802B068;
    case 0x802B06Au: goto L_802B06A;
    case 0x802B06Cu: goto L_802B06C;
    case 0x802B06Eu: goto L_802B06E;
    case 0x802B070u: goto L_802B070;
    case 0x802B072u: goto L_802B072;
    case 0x802B074u: goto L_802B074;
    case 0x802B076u: goto L_802B076;
    case 0x802B078u: goto L_802B078;
    case 0x802B07Au: goto L_802B07A;
    case 0x802B07Cu: goto L_802B07C;
    case 0x802B07Eu: goto L_802B07E;
    case 0x802B080u: goto L_802B080;
    case 0x802B082u: goto L_802B082;
    case 0x802B084u: goto L_802B084;
    case 0x802B086u: goto L_802B086;
    case 0x802B088u: goto L_802B088;
    case 0x802B08Au: goto L_802B08A;
    case 0x802B08Cu: goto L_802B08C;
    case 0x802B08Eu: goto L_802B08E;
    case 0x802B090u: goto L_802B090;
    case 0x802B092u: goto L_802B092;
    case 0x802B094u: goto L_802B094;
    case 0x802B096u: goto L_802B096;
    case 0x802B098u: goto L_802B098;
    case 0x802B09Au: goto L_802B09A;
    case 0x802B09Cu: goto L_802B09C;
    case 0x802B09Eu: goto L_802B09E;
    case 0x802B0A0u: goto L_802B0A0;
    case 0x802B0A2u: goto L_802B0A2;
    case 0x802B0A4u: goto L_802B0A4;
    case 0x802B0A6u: goto L_802B0A6;
    case 0x802B0A8u: goto L_802B0A8;
    case 0x802B0AAu: goto L_802B0AA;
    case 0x802B0ACu: goto L_802B0AC;
    case 0x802B0AEu: goto L_802B0AE;
    case 0x802B0B0u: goto L_802B0B0;
    case 0x802B0B2u: goto L_802B0B2;
    case 0x802B0B4u: goto L_802B0B4;
    case 0x802B0B6u: goto L_802B0B6;
    case 0x802B0B8u: goto L_802B0B8;
    case 0x802B0BAu: goto L_802B0BA;
    case 0x802B0BCu: goto L_802B0BC;
    case 0x802B0BEu: goto L_802B0BE;
    case 0x802B0C0u: goto L_802B0C0;
    case 0x802B0C2u: goto L_802B0C2;
    case 0x802B0C4u: goto L_802B0C4;
    case 0x802B0C6u: goto L_802B0C6;
    case 0x802B0C8u: goto L_802B0C8;
    case 0x802B0CAu: goto L_802B0CA;
    case 0x802B0CCu: goto L_802B0CC;
    case 0x802B0CEu: goto L_802B0CE;
    case 0x802B0D0u: goto L_802B0D0;
    case 0x802B0D2u: goto L_802B0D2;
    case 0x802B0D4u: goto L_802B0D4;
    case 0x802B0D6u: goto L_802B0D6;
    case 0x802B0D8u: goto L_802B0D8;
    case 0x802B0DAu: goto L_802B0DA;
    case 0x802B0DCu: goto L_802B0DC;
    case 0x802B0DEu: goto L_802B0DE;
    case 0x802B0E0u: goto L_802B0E0;
    case 0x802B0E2u: goto L_802B0E2;
    case 0x802B0E4u: goto L_802B0E4;
    case 0x802B0E6u: goto L_802B0E6;
    case 0x802B0E8u: goto L_802B0E8;
    case 0x802B0EAu: goto L_802B0EA;
    case 0x802B0ECu: goto L_802B0EC;
    case 0x802B0EEu: goto L_802B0EE;
    case 0x802B0F0u: goto L_802B0F0;
    case 0x802B0F2u: goto L_802B0F2;
    case 0x802B0F4u: goto L_802B0F4;
    case 0x802B0F6u: goto L_802B0F6;
    case 0x802B0F8u: goto L_802B0F8;
    case 0x802B0FAu: goto L_802B0FA;
    case 0x802B0FCu: goto L_802B0FC;
    case 0x802B0FEu: goto L_802B0FE;
    case 0x802B100u: goto L_802B100;
    case 0x802B102u: goto L_802B102;
    case 0x802B104u: goto L_802B104;
    case 0x802B106u: goto L_802B106;
    case 0x802B108u: goto L_802B108;
    case 0x802B10Au: goto L_802B10A;
    case 0x802B10Cu: goto L_802B10C;
    case 0x802B10Eu: goto L_802B10E;
    case 0x802B110u: goto L_802B110;
    case 0x802B112u: goto L_802B112;
    case 0x802B114u: goto L_802B114;
    case 0x802B116u: goto L_802B116;
    case 0x802B118u: goto L_802B118;
    case 0x802B11Au: goto L_802B11A;
    case 0x802B11Cu: goto L_802B11C;
    case 0x802B11Eu: goto L_802B11E;
    case 0x802B120u: goto L_802B120;
    case 0x802B122u: goto L_802B122;
    case 0x802B124u: goto L_802B124;
    case 0x802B126u: goto L_802B126;
    case 0x802B128u: goto L_802B128;
    case 0x802B12Au: goto L_802B12A;
    case 0x802B12Cu: goto L_802B12C;
    case 0x802B12Eu: goto L_802B12E;
    case 0x802B130u: goto L_802B130;
    case 0x802B132u: goto L_802B132;
    case 0x802B134u: goto L_802B134;
    case 0x802B136u: goto L_802B136;
    default: goto bad;
    }
L_802B028: cyc -= 2; r1 = rd8(r4 + 16);
L_802B02A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802B02C: cyc -= 2; r0 |= r1; NZ(r0);
L_802B02E: cyc -= 2; w8(r4 + 16, r0);
L_802B030: cyc -= 2; r5 = ldr32(r4 + 80);
L_802B032: cyc -= 2; CMP(r5, 0x0u);
L_802B034: cyc -= 2; if (fz) goto L_802B07A;
L_802B036: cyc -= 2; r0 = rd8(r4 + 12);
L_802B038: cyc -= 2; CMP(r0, 0x1u);
L_802B03A: cyc -= 2; if (!fz) goto L_802B07A;
L_802B03C: cyc -= 2; r1 = rd8(r5 + 25);
L_802B03E: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_802B040: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802B042: cyc -= 2; r3 = rd8(r4 + 25);
L_802B044: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_802B046: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802B048: cyc -= 2; r0 &= r3; NZ(r0);
L_802B04A: cyc -= 2; r0 |= r1; NZ(r0);
L_802B04C: cyc -= 2; w8(r4 + 25, r0);
L_802B04E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802B050: cyc -= 2; ADDS(r0, r0, 0x29u);
L_802B052: cyc -= 2; r1 = rd8(r0 + 0);
L_802B054: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_802B056: cyc -= 2; r0 = 0x29u; NZ(r0);
L_802B058: cyc -= 2; ADDS(r0, r0, r4);
L_802B05A: cyc -= 2; r12 = r0;
L_802B05C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_802B05E: cyc -= 2; r3 = rd8(r0 + 0);
L_802B060: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802B062: cyc -= 2; SUBS(r0, 0u, r0);
L_802B064: cyc -= 2; r0 &= r3; NZ(r0);
L_802B066: cyc -= 2; r0 |= r1; NZ(r0);
L_802B068: cyc -= 2; r1 = r12;
L_802B06A: cyc -= 2; w8(r1 + 0, r0);
L_802B06C: cyc -= 2; r0 = rd8(r5 + 27);
L_802B06E: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_802B070: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802B072: cyc -= 2; r1 = rd8(r4 + 27);
L_802B074: cyc -= 2; r2 &= r1; NZ(r2);
L_802B076: cyc -= 2; r2 |= r0; NZ(r2);
L_802B078: cyc -= 2; w8(r4 + 27, r2);
L_802B07A: cyc -= 2; r2 = rd8(r4 + 12);
L_802B07C: cyc -= 2; CMP(r2, 0x4u);
L_802B07E: cyc -= 2; if (fz) { pc = 0x802B14Eu; goto out; }
L_802B080: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B082: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802B084: cyc -= 2; r0 = rd8(r0 + 0);
L_802B086: cyc -= 2; CMP(r0, 0x0u);
L_802B088: cyc -= 2; if (fz) { pc = 0x802B14Eu; goto out; }
L_802B08A: cyc -= 2; r0 = rd8(r4 + 14);
L_802B08C: cyc -= 2; CMP(r0, 0x0u);
L_802B08E: cyc -= 2; if (fz) goto L_802B0BE;
L_802B090: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B092: cyc -= 2; w8(r4 + 14, r0);
L_802B094: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B096: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802B098: cyc -= 2; CMP(r1, 0x0u);
L_802B09A: cyc -= 2; if (!fz) { pc = 0x802B14Eu; goto out; }
L_802B09C: cyc -= 2; r0 = 0x50u; NZ(r0);
L_802B09E: cyc -= 2; w8(r4 + 15, r0);
L_802B0A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B0A2: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802B0A4: cyc -= 2; w16(r0 + 0, r1);
L_802B0A6: cyc -= 2; r0 = rd8(r4 + 25);
L_802B0A8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802B0AA: cyc -= 2; r0 |= r1; NZ(r0);
L_802B0AC: cyc -= 2; w8(r4 + 25, r0);
L_802B0AE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_802B0B0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_802B0B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B0B4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802B0B6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802B0B8: cyc -= 2; r14 = 0x805E0BCu;
L_802B0BA: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x802B0BDu; pc = t & ~1u; goto out; }
L_802B0BC: cyc -= 2; { pc = 0x802B14Eu; goto out; }
L_802B0BE: cyc -= 2; r0 = rd8(r4 + 15);
L_802B0C0: cyc -= 2; CMP(r0, 0x0u);
L_802B0C2: cyc -= 2; if (fz) { pc = 0x802B14Eu; goto out; }
L_802B0C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B0C6: cyc -= 2; w8(r4 + 15, r0);
L_802B0C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B0CA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802B0CC: cyc -= 2; CMP(r1, 0x0u);
L_802B0CE: cyc -= 2; if (!fz) { pc = 0x802B148u; goto out; }
L_802B0D0: cyc -= 2; CMP(r2, 0x2u);
L_802B0D2: cyc -= 2; if (!fz) goto L_802B0DE;
L_802B0D4: cyc -= 2; r0 = rd8(r4 + 13);
L_802B0D6: cyc -= 2; CMP(r0, 0x1u);
L_802B0D8: cyc -= 2; if (!fz) goto L_802B0DE;
L_802B0DA: cyc -= 2; r0 = 0x3003F80u;
L_802B0DC: cyc -= 2; w8(r0 + 5, r1);
L_802B0DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B0E0: cyc -= 2; r14 = 0x805E0E4u;
L_802B0E2: cyc -= 2; { u32 t = r14 + 1540; r14 = 0x802B0E5u; pc = t & ~1u; goto out; }
L_802B0E4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802B0E6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802B0E8: cyc -= 2; w8(r4 + 12, r0);
L_802B0EA: cyc -= 2; r0 = 0x80CC8A8u;
L_802B0EC: cyc -= 2; w32(r4 + 72, r0);
L_802B0EE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802B0F0: cyc -= 2; w8(r4 + 14, r0);
L_802B0F2: cyc -= 2; r1 = rd8(r4 + 24);
L_802B0F4: cyc -= 2; SUBS(r0, r0, 0x13u);
L_802B0F6: cyc -= 2; r0 &= r1; NZ(r0);
L_802B0F8: cyc -= 2; w8(r4 + 24, r0);
L_802B0FA: cyc -= 2; r1 = rd8(r4 + 16);
L_802B0FC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802B0FE: cyc -= 2; r0 |= r1; NZ(r0);
L_802B100: cyc -= 2; w8(r4 + 16, r0);
L_802B102: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B104: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_802B106: cyc -= 2; w8(r0 + 0, r5);
L_802B108: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B10A: cyc -= 2; r14 = 0x807810Eu;
L_802B10C: cyc -= 2; { u32 t = r14 + 626; r14 = 0x802B10Fu; pc = t & ~1u; goto out; }
L_802B10E: cyc -= 2; r1 = ldr32(r4 + 80);
L_802B110: cyc -= 2; r0 = ldr32(r1 + 4);
L_802B112: cyc -= 2; CMP(r0, 0x0u);
L_802B114: cyc -= 2; if (fz) goto L_802B11C;
L_802B116: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802B118: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802B11A: cyc -= 2; w8(r0 + 0, r5);
L_802B11C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B11E: cyc -= 2; r1 = 0x20u; NZ(r1);
L_802B120: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802B122: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802B124: cyc -= 2; r14 = 0x80A2128u;
L_802B126: cyc -= 2; { u32 t = r14 + 124; r14 = 0x802B129u; pc = t & ~1u; goto out; }
L_802B128: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802B12A: cyc -= 2; CMP(r5, 0x0u);
L_802B12C: cyc -= 2; if (fz) { pc = 0x802B140u; goto out; }
L_802B12E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802B130: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802B132: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B134: cyc -= 2; w8(r1 + 0, r0);
L_802B136: cyc -= 2; { pc = 0x802B14Eu; goto out; }
    pc = 0x802B138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1150(void)
{
    REGS();
    switch (pc) {
    case 0x802B140u: goto L_802B140;
    case 0x802B142u: goto L_802B142;
    case 0x802B144u: goto L_802B144;
    case 0x802B146u: goto L_802B146;
    case 0x802B148u: goto L_802B148;
    case 0x802B14Au: goto L_802B14A;
    case 0x802B14Cu: goto L_802B14C;
    case 0x802B14Eu: goto L_802B14E;
    case 0x802B150u: goto L_802B150;
    case 0x802B152u: goto L_802B152;
    case 0x802B154u: goto L_802B154;
    case 0x802B156u: goto L_802B156;
    case 0x802B158u: goto L_802B158;
    case 0x802B15Au: goto L_802B15A;
    case 0x802B15Cu: goto L_802B15C;
    case 0x802B15Eu: goto L_802B15E;
    case 0x802B160u: goto L_802B160;
    case 0x802B162u: goto L_802B162;
    case 0x802B164u: goto L_802B164;
    case 0x802B166u: goto L_802B166;
    case 0x802B168u: goto L_802B168;
    case 0x802B16Au: goto L_802B16A;
    case 0x802B16Cu: goto L_802B16C;
    case 0x802B16Eu: goto L_802B16E;
    case 0x802B170u: goto L_802B170;
    case 0x802B172u: goto L_802B172;
    case 0x802B174u: goto L_802B174;
    case 0x802B176u: goto L_802B176;
    case 0x802B178u: goto L_802B178;
    case 0x802B17Au: goto L_802B17A;
    case 0x802B17Cu: goto L_802B17C;
    case 0x802B17Eu: goto L_802B17E;
    case 0x802B180u: goto L_802B180;
    case 0x802B182u: goto L_802B182;
    case 0x802B184u: goto L_802B184;
    case 0x802B186u: goto L_802B186;
    case 0x802B188u: goto L_802B188;
    case 0x802B18Au: goto L_802B18A;
    case 0x802B18Cu: goto L_802B18C;
    case 0x802B18Eu: goto L_802B18E;
    case 0x802B190u: goto L_802B190;
    case 0x802B192u: goto L_802B192;
    case 0x802B194u: goto L_802B194;
    case 0x802B196u: goto L_802B196;
    case 0x802B198u: goto L_802B198;
    case 0x802B19Au: goto L_802B19A;
    case 0x802B19Cu: goto L_802B19C;
    case 0x802B19Eu: goto L_802B19E;
    case 0x802B1A0u: goto L_802B1A0;
    case 0x802B1A2u: goto L_802B1A2;
    case 0x802B1A4u: goto L_802B1A4;
    case 0x802B1A6u: goto L_802B1A6;
    case 0x802B1A8u: goto L_802B1A8;
    case 0x802B1AAu: goto L_802B1AA;
    case 0x802B1ACu: goto L_802B1AC;
    case 0x802B1AEu: goto L_802B1AE;
    case 0x802B1B0u: goto L_802B1B0;
    case 0x802B1B2u: goto L_802B1B2;
    case 0x802B1B4u: goto L_802B1B4;
    case 0x802B1B6u: goto L_802B1B6;
    case 0x802B1B8u: goto L_802B1B8;
    case 0x802B1BAu: goto L_802B1BA;
    case 0x802B1BCu: goto L_802B1BC;
    case 0x802B1BEu: goto L_802B1BE;
    case 0x802B1C0u: goto L_802B1C0;
    case 0x802B1C2u: goto L_802B1C2;
    case 0x802B1C4u: goto L_802B1C4;
    case 0x802B1C6u: goto L_802B1C6;
    case 0x802B1C8u: goto L_802B1C8;
    case 0x802B1CAu: goto L_802B1CA;
    case 0x802B1CCu: goto L_802B1CC;
    case 0x802B1CEu: goto L_802B1CE;
    case 0x802B1D0u: goto L_802B1D0;
    case 0x802B1D2u: goto L_802B1D2;
    case 0x802B1D4u: goto L_802B1D4;
    case 0x802B1D6u: goto L_802B1D6;
    case 0x802B1D8u: goto L_802B1D8;
    case 0x802B1DAu: goto L_802B1DA;
    case 0x802B1DCu: goto L_802B1DC;
    case 0x802B1DEu: goto L_802B1DE;
    case 0x802B1E0u: goto L_802B1E0;
    case 0x802B1E2u: goto L_802B1E2;
    case 0x802B1E4u: goto L_802B1E4;
    case 0x802B1E6u: goto L_802B1E6;
    case 0x802B1E8u: goto L_802B1E8;
    case 0x802B1EAu: goto L_802B1EA;
    case 0x802B1ECu: goto L_802B1EC;
    default: goto bad;
    }
L_802B140: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B142: cyc -= 2; r14 = 0x805E146u;
L_802B144: cyc -= 2; { u32 t = r14 + 254; r14 = 0x802B147u; pc = t & ~1u; goto out; }
L_802B146: cyc -= 2; goto L_802B14E;
L_802B148: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B14A: cyc -= 2; r14 = 0x802A14Eu;
L_802B14C: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x802B14Fu; pc = t & ~1u; goto out; }
L_802B14E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802B152: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B154: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802B156: cyc -= 2; w8(r0 + 12, r2);
L_802B158: cyc -= 2; w8(r0 + 14, r1);
L_802B15A: cyc -= 2; r1 = 0x4Fu; NZ(r1);
L_802B15C: cyc -= 2; w8(r0 + 15, r1);
L_802B15E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B160: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802B162: cyc -= 2; w8(r1 + 0, r2);
L_802B164: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B166: cyc -= 2; r14 = 0x800416Au;
L_802B168: cyc -= 2; { u32 t = r14 + 398; r14 = 0x802B16Bu; pc = t & ~1u; goto out; }
L_802B16A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B16C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B16E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B170: cyc -= 2; r0 = rd8(r4 + 14);
L_802B172: cyc -= 2; CMP(r0, 0x0u);
L_802B174: cyc -= 2; if (fz) goto L_802B17A;
L_802B176: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B178: cyc -= 2; w8(r4 + 14, r0);
L_802B17A: cyc -= 2; r2 = ldr32(r4 + 80);
L_802B17C: cyc -= 2; CMP(r2, 0x0u);
L_802B17E: cyc -= 2; if (!fz) goto L_802B190;
L_802B180: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802B182: cyc -= 2; w8(r4 + 12, r0);
L_802B184: cyc -= 2; r1 = rd8(r4 + 24);
L_802B186: cyc -= 2; SUBS(r0, r0, 0x6u);
L_802B188: cyc -= 2; r0 &= r1; NZ(r0);
L_802B18A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B18C: cyc -= 2; r0 |= r1; NZ(r0);
L_802B18E: cyc -= 2; w8(r4 + 24, r0);
L_802B190: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802B192: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802B194: cyc -= 2; r0 = rd8(r0 + 0);
L_802B196: cyc -= 2; CMP(r0, 0x0u);
L_802B198: cyc -= 2; if (fz) goto L_802B1AA;
L_802B19A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802B19C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802B19E: cyc -= 2; r14 = 0x806F1A2u;
L_802B1A0: cyc -= 2; { u32 t = r14 + 706; r14 = 0x802B1A3u; pc = t & ~1u; goto out; }
L_802B1A2: cyc -= 2; r0 = ldr16(r4 + 54);
L_802B1A4: cyc -= 2; ADDS(r0, r0, 0x8u);
L_802B1A6: cyc -= 2; w16(r4 + 54, r0);
L_802B1A8: cyc -= 2; goto L_802B1EC;
L_802B1AA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802B1AC: cyc -= 2; w8(r4 + 12, r0);
L_802B1AE: cyc -= 2; r1 = rd8(r4 + 24);
L_802B1B0: cyc -= 2; SUBS(r0, r0, 0x6u);
L_802B1B2: cyc -= 2; r0 &= r1; NZ(r0);
L_802B1B4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B1B6: cyc -= 2; r0 |= r1; NZ(r0);
L_802B1B8: cyc -= 2; w8(r4 + 24, r0);
L_802B1BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B1BC: cyc -= 2; r14 = 0x802B1C0u;
L_802B1BE: cyc -= 2; { u32 t = r14 + 96; r14 = 0x802B1C1u; pc = t & ~1u; goto out; }
L_802B1C0: cyc -= 2; CMP(r0, 0x0u);
L_802B1C2: cyc -= 2; if (fz) goto L_802B1D8;
L_802B1C4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802B1C6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802B1C8: cyc -= 2; r0 = rd8(r2 + 0);
L_802B1CA: cyc -= 2; r1 = 0x39u; NZ(r1);
L_802B1CC: cyc -= 2; SUBS(r1, 0u, r1);
L_802B1CE: cyc -= 2; r1 &= r0; NZ(r1);
L_802B1D0: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802B1D2: cyc -= 2; r1 |= r0; NZ(r1);
L_802B1D4: cyc -= 2; w8(r2 + 0, r1);
L_802B1D6: cyc -= 2; goto L_802B1E6;
L_802B1D8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802B1DA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802B1DC: cyc -= 2; r1 = rd8(r2 + 0);
L_802B1DE: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802B1E0: cyc -= 2; SUBS(r0, 0u, r0);
L_802B1E2: cyc -= 2; r0 &= r1; NZ(r0);
L_802B1E4: cyc -= 2; w8(r2 + 0, r0);
L_802B1E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B1E8: cyc -= 2; r14 = 0x80041ECu;
L_802B1EA: cyc -= 2; { u32 t = r14 + 288; r14 = 0x802B1EDu; pc = t & ~1u; goto out; }
L_802B1EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B1EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1151(void)
{
    REGS();
    switch (pc) {
    case 0x802B1F0u: goto L_802B1F0;
    case 0x802B1F2u: goto L_802B1F2;
    case 0x802B1F4u: goto L_802B1F4;
    case 0x802B1F6u: goto L_802B1F6;
    case 0x802B1F8u: goto L_802B1F8;
    case 0x802B1FAu: goto L_802B1FA;
    case 0x802B1FCu: goto L_802B1FC;
    case 0x802B1FEu: goto L_802B1FE;
    case 0x802B200u: goto L_802B200;
    case 0x802B202u: goto L_802B202;
    case 0x802B204u: goto L_802B204;
    case 0x802B206u: goto L_802B206;
    case 0x802B208u: goto L_802B208;
    case 0x802B20Au: goto L_802B20A;
    case 0x802B20Cu: goto L_802B20C;
    case 0x802B20Eu: goto L_802B20E;
    case 0x802B210u: goto L_802B210;
    case 0x802B212u: goto L_802B212;
    case 0x802B214u: goto L_802B214;
    case 0x802B216u: goto L_802B216;
    case 0x802B218u: goto L_802B218;
    case 0x802B21Au: goto L_802B21A;
    case 0x802B21Cu: goto L_802B21C;
    case 0x802B21Eu: goto L_802B21E;
    default: goto bad;
    }
L_802B1F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802B1F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802B1F4: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_802B1F6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802B1F8: cyc -= 2; r14 = 0x80041FCu;
L_802B1FA: cyc -= 2; { u32 t = r14 + 904; r14 = 0x802B1FDu; pc = t & ~1u; goto out; }
L_802B1FC: cyc -= 2; CMP(r0, 0x1u);
L_802B1FE: cyc -= 2; if (!fz) goto L_802B21E;
L_802B200: cyc -= 2; r0 = 0x22u; NZ(r0);
L_802B202: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B204: cyc -= 2; r14 = 0x804A208u;
L_802B206: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x802B209u; pc = t & ~1u; goto out; }
L_802B208: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B20A: cyc -= 2; CMP(r4, 0x0u);
L_802B20C: cyc -= 2; if (fz) goto L_802B21A;
L_802B20E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802B210: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802B212: cyc -= 2; r14 = 0x806F216u;
L_802B214: cyc -= 2; { u32 t = r14 + 590; r14 = 0x802B217u; pc = t & ~1u; goto out; }
L_802B216: cyc -= 2; r0 = ldr32(r5 + 80);
L_802B218: cyc -= 2; w32(r4 + 80, r0);
L_802B21A: cyc -= 2; r14 = 0x805D21Eu;
L_802B21C: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x802B21Fu; pc = t & ~1u; goto out; }
L_802B21E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1152(void)
{
    REGS();
    switch (pc) {
    case 0x802B220u: goto L_802B220;
    case 0x802B222u: goto L_802B222;
    case 0x802B224u: goto L_802B224;
    case 0x802B226u: goto L_802B226;
    case 0x802B228u: goto L_802B228;
    case 0x802B22Au: goto L_802B22A;
    case 0x802B22Cu: goto L_802B22C;
    case 0x802B22Eu: goto L_802B22E;
    case 0x802B230u: goto L_802B230;
    case 0x802B232u: goto L_802B232;
    case 0x802B234u: goto L_802B234;
    default: goto bad;
    }
L_802B220: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B222: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802B224: cyc -= 2; r14 = 0x8000228u;
L_802B226: cyc -= 2; { u32 t = r14 + 192; r14 = 0x802B229u; pc = t & ~1u; goto out; }
L_802B228: cyc -= 2; r1 = 0xFFFFFE3Cu;
L_802B22A: cyc -= 2; ADDS(r0, r0, r1);
L_802B22C: cyc -= 2; CMP(r0, 0x1u);
L_802B22E: cyc -= 2; if (!fc || fz) goto L_802B232;
L_802B230: cyc -= 2; r4 = 0x1u; NZ(r4);
L_802B232: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B234: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1153(void)
{
    REGS();
    switch (pc) {
    case 0x802B23Cu: goto L_802B23C;
    case 0x802B23Eu: goto L_802B23E;
    case 0x802B240u: goto L_802B240;
    case 0x802B242u: goto L_802B242;
    case 0x802B244u: goto L_802B244;
    case 0x802B246u: goto L_802B246;
    case 0x802B248u: goto L_802B248;
    case 0x802B24Au: goto L_802B24A;
    case 0x802B24Cu: goto L_802B24C;
    case 0x802B24Eu: goto L_802B24E;
    case 0x802B250u: goto L_802B250;
    case 0x802B252u: goto L_802B252;
    default: goto bad;
    }
L_802B23C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802B23E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802B240: cyc -= 2; r4 = 0x80CC960u;
L_802B242: cyc -= 2; r14 = 0x8002246u;
L_802B244: cyc -= 2; { u32 t = r14 + 1534; r14 = 0x802B247u; pc = t & ~1u; goto out; }
L_802B246: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802B248: cyc -= 2; ADDS(r0, r0, r4);
L_802B24A: cyc -= 2; r1 = ldr32(r0 + 0);
L_802B24C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802B24E: cyc -= 2; r14 = 0x8000252u;
L_802B250: cyc -= 2; { u32 t = r14 + 3306; r14 = 0x802B253u; pc = t & ~1u; goto out; }
L_802B252: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B254u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1154(void)
{
    REGS();
    switch (pc) {
    case 0x802B258u: goto L_802B258;
    case 0x802B25Au: goto L_802B25A;
    case 0x802B25Cu: goto L_802B25C;
    case 0x802B25Eu: goto L_802B25E;
    case 0x802B260u: goto L_802B260;
    case 0x802B262u: goto L_802B262;
    case 0x802B264u: goto L_802B264;
    case 0x802B266u: goto L_802B266;
    case 0x802B268u: goto L_802B268;
    default: goto bad;
    }
L_802B258: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802B25A: cyc -= 2; r2 = 0x80CC978u;
L_802B25C: cyc -= 2; r1 = rd8(r0 + 12);
L_802B25E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802B260: cyc -= 2; ADDS(r1, r1, r2);
L_802B262: cyc -= 2; r1 = ldr32(r1 + 0);
L_802B264: cyc -= 2; r14 = 0x8000268u;
L_802B266: cyc -= 2; { u32 t = r14 + 3284; r14 = 0x802B269u; pc = t & ~1u; goto out; }
L_802B268: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B26Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1155(void)
{
    REGS();
    switch (pc) {
    case 0x802B270u: goto L_802B270;
    case 0x802B272u: goto L_802B272;
    case 0x802B274u: goto L_802B274;
    case 0x802B276u: goto L_802B276;
    case 0x802B278u: goto L_802B278;
    case 0x802B27Au: goto L_802B27A;
    case 0x802B27Cu: goto L_802B27C;
    case 0x802B27Eu: goto L_802B27E;
    case 0x802B280u: goto L_802B280;
    case 0x802B282u: goto L_802B282;
    case 0x802B284u: goto L_802B284;
    case 0x802B286u: goto L_802B286;
    case 0x802B288u: goto L_802B288;
    case 0x802B28Au: goto L_802B28A;
    case 0x802B28Cu: goto L_802B28C;
    case 0x802B28Eu: goto L_802B28E;
    case 0x802B290u: goto L_802B290;
    case 0x802B292u: goto L_802B292;
    case 0x802B294u: goto L_802B294;
    case 0x802B296u: goto L_802B296;
    case 0x802B298u: goto L_802B298;
    case 0x802B29Au: goto L_802B29A;
    case 0x802B29Cu: goto L_802B29C;
    case 0x802B29Eu: goto L_802B29E;
    case 0x802B2A0u: goto L_802B2A0;
    case 0x802B2A2u: goto L_802B2A2;
    case 0x802B2A4u: goto L_802B2A4;
    case 0x802B2A6u: goto L_802B2A6;
    case 0x802B2A8u: goto L_802B2A8;
    case 0x802B2AAu: goto L_802B2AA;
    case 0x802B2ACu: goto L_802B2AC;
    case 0x802B2AEu: goto L_802B2AE;
    case 0x802B2B0u: goto L_802B2B0;
    case 0x802B2B2u: goto L_802B2B2;
    case 0x802B2B4u: goto L_802B2B4;
    case 0x802B2B6u: goto L_802B2B6;
    case 0x802B2B8u: goto L_802B2B8;
    case 0x802B2BAu: goto L_802B2BA;
    case 0x802B2BCu: goto L_802B2BC;
    case 0x802B2BEu: goto L_802B2BE;
    case 0x802B2C0u: goto L_802B2C0;
    case 0x802B2C2u: goto L_802B2C2;
    case 0x802B2C4u: goto L_802B2C4;
    default: goto bad;
    }
L_802B270: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B272: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B274: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802B276: cyc -= 2; r1 = rd8(r0 + 0);
L_802B278: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802B27A: cyc -= 2; r0 &= r1; NZ(r0);
L_802B27C: cyc -= 2; CMP(r0, 0x0u);
L_802B27E: cyc -= 2; if (fz) goto L_802B2C4;
L_802B280: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_802B282: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802B284: cyc -= 2; r0 &= r1; NZ(r0);
L_802B286: cyc -= 2; CMP(r0, 0x14u);
L_802B288: cyc -= 2; if (!fz) goto L_802B2C4;
L_802B28A: cyc -= 2; r1 = rd8(r4 + 16);
L_802B28C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802B28E: cyc -= 2; r0 &= r1; NZ(r0);
L_802B290: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B292: cyc -= 2; w8(r4 + 16, r0);
L_802B294: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B296: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_802B298: cyc -= 2; w8(r0 + 0, r1);
L_802B29A: cyc -= 2; r1 = rd8(r4 + 24);
L_802B29C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802B29E: cyc -= 2; SUBS(r0, 0u, r0);
L_802B2A0: cyc -= 2; r0 &= r1; NZ(r0);
L_802B2A2: cyc -= 2; w8(r4 + 24, r0);
L_802B2A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802B2A6: cyc -= 2; w8(r4 + 12, r0);
L_802B2A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B2AA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802B2AC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802B2AE: cyc -= 2; r14 = 0x80A12B2u;
L_802B2B0: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x802B2B3u; pc = t & ~1u; goto out; }
L_802B2B2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B2B4: cyc -= 2; CMP(r1, 0x0u);
L_802B2B6: cyc -= 2; if (fz) goto L_802B2C4;
L_802B2B8: cyc -= 2; w32(r4 + 84, r1);
L_802B2BA: cyc -= 2; r0 = 0xEu; NZ(r0);
L_802B2BC: cyc -= 2; w8(r4 + 14, r0);
L_802B2BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B2C0: cyc -= 2; r14 = 0x806F2C4u;
L_802B2C2: cyc -= 2; { u32 t = r14 + 416; r14 = 0x802B2C5u; pc = t & ~1u; goto out; }
L_802B2C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B2C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1156(void)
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

void rec_1157(void)
{
    REGS();
    switch (pc) {
    case 0x802B2CCu: goto L_802B2CC;
    case 0x802B2CEu: goto L_802B2CE;
    case 0x802B2D0u: goto L_802B2D0;
    case 0x802B2D2u: goto L_802B2D2;
    case 0x802B2D4u: goto L_802B2D4;
    case 0x802B2D6u: goto L_802B2D6;
    case 0x802B2D8u: goto L_802B2D8;
    case 0x802B2DAu: goto L_802B2DA;
    case 0x802B2DCu: goto L_802B2DC;
    case 0x802B2DEu: goto L_802B2DE;
    case 0x802B2E0u: goto L_802B2E0;
    case 0x802B2E2u: goto L_802B2E2;
    case 0x802B2E4u: goto L_802B2E4;
    case 0x802B2E6u: goto L_802B2E6;
    case 0x802B2E8u: goto L_802B2E8;
    default: goto bad;
    }
L_802B2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B2CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B2D0: cyc -= 2; r14 = 0x804A2D4u;
L_802B2D2: cyc -= 2; { u32 t = r14 + 360; r14 = 0x802B2D5u; pc = t & ~1u; goto out; }
L_802B2D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B2D6: cyc -= 2; w8(r4 + 12, r0);
L_802B2D8: cyc -= 2; r0 = rd8(r4 + 11);
L_802B2DA: cyc -= 2; w8(r4 + 21, r0);
L_802B2DC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802B2DE: cyc -= 2; w8(r4 + 15, r0);
L_802B2E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B2E2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B2E4: cyc -= 2; r14 = 0x80042E8u;
L_802B2E6: cyc -= 2; { u32 t = r14 + 16; r14 = 0x802B2E9u; pc = t & ~1u; goto out; }
L_802B2E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B2EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1158(void)
{
    REGS();
    switch (pc) {
    case 0x802B2ECu: goto L_802B2EC;
    case 0x802B2EEu: goto L_802B2EE;
    case 0x802B2F0u: goto L_802B2F0;
    case 0x802B2F2u: goto L_802B2F2;
    case 0x802B2F4u: goto L_802B2F4;
    case 0x802B2F6u: goto L_802B2F6;
    case 0x802B2F8u: goto L_802B2F8;
    case 0x802B2FAu: goto L_802B2FA;
    case 0x802B2FCu: goto L_802B2FC;
    case 0x802B2FEu: goto L_802B2FE;
    case 0x802B300u: goto L_802B300;
    case 0x802B302u: goto L_802B302;
    case 0x802B304u: goto L_802B304;
    case 0x802B306u: goto L_802B306;
    case 0x802B308u: goto L_802B308;
    case 0x802B30Au: goto L_802B30A;
    case 0x802B30Cu: goto L_802B30C;
    case 0x802B30Eu: goto L_802B30E;
    case 0x802B310u: goto L_802B310;
    case 0x802B312u: goto L_802B312;
    case 0x802B314u: goto L_802B314;
    case 0x802B316u: goto L_802B316;
    case 0x802B318u: goto L_802B318;
    case 0x802B31Au: goto L_802B31A;
    case 0x802B31Cu: goto L_802B31C;
    case 0x802B31Eu: goto L_802B31E;
    case 0x802B320u: goto L_802B320;
    case 0x802B322u: goto L_802B322;
    case 0x802B324u: goto L_802B324;
    case 0x802B326u: goto L_802B326;
    case 0x802B328u: goto L_802B328;
    case 0x802B32Au: goto L_802B32A;
    case 0x802B32Cu: goto L_802B32C;
    case 0x802B32Eu: goto L_802B32E;
    case 0x802B330u: goto L_802B330;
    case 0x802B332u: goto L_802B332;
    case 0x802B334u: goto L_802B334;
    case 0x802B336u: goto L_802B336;
    case 0x802B338u: goto L_802B338;
    case 0x802B33Au: goto L_802B33A;
    case 0x802B33Cu: goto L_802B33C;
    case 0x802B33Eu: goto L_802B33E;
    case 0x802B340u: goto L_802B340;
    case 0x802B342u: goto L_802B342;
    case 0x802B344u: goto L_802B344;
    case 0x802B346u: goto L_802B346;
    case 0x802B348u: goto L_802B348;
    case 0x802B34Au: goto L_802B34A;
    case 0x802B34Cu: goto L_802B34C;
    case 0x802B34Eu: goto L_802B34E;
    case 0x802B350u: goto L_802B350;
    case 0x802B352u: goto L_802B352;
    case 0x802B354u: goto L_802B354;
    case 0x802B356u: goto L_802B356;
    case 0x802B358u: goto L_802B358;
    case 0x802B35Au: goto L_802B35A;
    case 0x802B35Cu: goto L_802B35C;
    case 0x802B35Eu: goto L_802B35E;
    case 0x802B360u: goto L_802B360;
    case 0x802B362u: goto L_802B362;
    case 0x802B364u: goto L_802B364;
    case 0x802B366u: goto L_802B366;
    case 0x802B368u: goto L_802B368;
    case 0x802B36Au: goto L_802B36A;
    case 0x802B36Cu: goto L_802B36C;
    case 0x802B36Eu: goto L_802B36E;
    case 0x802B370u: goto L_802B370;
    case 0x802B372u: goto L_802B372;
    case 0x802B374u: goto L_802B374;
    case 0x802B376u: goto L_802B376;
    case 0x802B378u: goto L_802B378;
    case 0x802B37Au: goto L_802B37A;
    case 0x802B37Cu: goto L_802B37C;
    case 0x802B37Eu: goto L_802B37E;
    case 0x802B380u: goto L_802B380;
    case 0x802B382u: goto L_802B382;
    case 0x802B384u: goto L_802B384;
    case 0x802B386u: goto L_802B386;
    case 0x802B388u: goto L_802B388;
    case 0x802B38Au: goto L_802B38A;
    case 0x802B38Cu: goto L_802B38C;
    case 0x802B38Eu: goto L_802B38E;
    case 0x802B390u: goto L_802B390;
    case 0x802B392u: goto L_802B392;
    case 0x802B394u: goto L_802B394;
    case 0x802B396u: goto L_802B396;
    case 0x802B398u: goto L_802B398;
    case 0x802B39Au: goto L_802B39A;
    case 0x802B39Cu: goto L_802B39C;
    case 0x802B39Eu: goto L_802B39E;
    case 0x802B3A0u: goto L_802B3A0;
    case 0x802B3A2u: goto L_802B3A2;
    case 0x802B3A4u: goto L_802B3A4;
    case 0x802B3A6u: goto L_802B3A6;
    case 0x802B3A8u: goto L_802B3A8;
    case 0x802B3AAu: goto L_802B3AA;
    case 0x802B3ACu: goto L_802B3AC;
    case 0x802B3AEu: goto L_802B3AE;
    case 0x802B3B0u: goto L_802B3B0;
    case 0x802B3B2u: goto L_802B3B2;
    case 0x802B3B4u: goto L_802B3B4;
    case 0x802B3B6u: goto L_802B3B6;
    case 0x802B3B8u: goto L_802B3B8;
    case 0x802B3BAu: goto L_802B3BA;
    case 0x802B3BCu: goto L_802B3BC;
    case 0x802B3BEu: goto L_802B3BE;
    case 0x802B3C0u: goto L_802B3C0;
    case 0x802B3C2u: goto L_802B3C2;
    case 0x802B3C4u: goto L_802B3C4;
    case 0x802B3C6u: goto L_802B3C6;
    case 0x802B3C8u: goto L_802B3C8;
    case 0x802B3CAu: goto L_802B3CA;
    case 0x802B3CCu: goto L_802B3CC;
    case 0x802B3CEu: goto L_802B3CE;
    case 0x802B3D0u: goto L_802B3D0;
    case 0x802B3D2u: goto L_802B3D2;
    case 0x802B3D4u: goto L_802B3D4;
    case 0x802B3D6u: goto L_802B3D6;
    case 0x802B3D8u: goto L_802B3D8;
    case 0x802B3DAu: goto L_802B3DA;
    case 0x802B3DCu: goto L_802B3DC;
    case 0x802B3DEu: goto L_802B3DE;
    case 0x802B3E0u: goto L_802B3E0;
    case 0x802B3E2u: goto L_802B3E2;
    case 0x802B3E4u: goto L_802B3E4;
    case 0x802B3E6u: goto L_802B3E6;
    case 0x802B3E8u: goto L_802B3E8;
    case 0x802B3EAu: goto L_802B3EA;
    case 0x802B3ECu: goto L_802B3EC;
    case 0x802B3EEu: goto L_802B3EE;
    case 0x802B3F0u: goto L_802B3F0;
    case 0x802B3F2u: goto L_802B3F2;
    case 0x802B3F4u: goto L_802B3F4;
    case 0x802B3F6u: goto L_802B3F6;
    case 0x802B3F8u: goto L_802B3F8;
    case 0x802B3FAu: goto L_802B3FA;
    case 0x802B3FCu: goto L_802B3FC;
    case 0x802B3FEu: goto L_802B3FE;
    case 0x802B400u: goto L_802B400;
    case 0x802B402u: goto L_802B402;
    case 0x802B404u: goto L_802B404;
    case 0x802B406u: goto L_802B406;
    case 0x802B408u: goto L_802B408;
    case 0x802B40Au: goto L_802B40A;
    case 0x802B40Cu: goto L_802B40C;
    case 0x802B40Eu: goto L_802B40E;
    case 0x802B410u: goto L_802B410;
    case 0x802B412u: goto L_802B412;
    case 0x802B414u: goto L_802B414;
    case 0x802B416u: goto L_802B416;
    case 0x802B418u: goto L_802B418;
    case 0x802B41Au: goto L_802B41A;
    case 0x802B41Cu: goto L_802B41C;
    case 0x802B41Eu: goto L_802B41E;
    case 0x802B420u: goto L_802B420;
    case 0x802B422u: goto L_802B422;
    case 0x802B424u: goto L_802B424;
    case 0x802B426u: goto L_802B426;
    case 0x802B428u: goto L_802B428;
    case 0x802B42Au: goto L_802B42A;
    case 0x802B42Cu: goto L_802B42C;
    case 0x802B42Eu: goto L_802B42E;
    case 0x802B430u: goto L_802B430;
    case 0x802B432u: goto L_802B432;
    case 0x802B434u: goto L_802B434;
    case 0x802B436u: goto L_802B436;
    default: goto bad;
    }
L_802B2EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B2EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B2F0: cyc -= 2; r14 = 0x80042F4u;
L_802B2F2: cyc -= 2; { u32 t = r14 + 24; r14 = 0x802B2F5u; pc = t & ~1u; goto out; }
L_802B2F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B2F6: cyc -= 2; r14 = 0x80AE2FAu;
L_802B2F8: cyc -= 2; { u32 t = r14 + 494; r14 = 0x802B2FBu; pc = t & ~1u; goto out; }
L_802B2FA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802B2FC: cyc -= 2; r0 = rd8(r4 + 10);
L_802B2FE: cyc -= 2; CMP(r0, 0x0u);
L_802B300: cyc -= 2; if (!fz) goto L_802B304;
L_802B302: cyc -= 2; r3 = 0x1u; NZ(r3);
L_802B304: cyc -= 2; r0 = ldr16(r4 + 42);
L_802B306: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802B308: cyc -= 2; CMP(r2, 0x0u);
L_802B30A: cyc -= 2; if (!fz) goto L_802B334;
L_802B30C: cyc -= 2; r0 = rd8(r4 + 15);
L_802B30E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B310: cyc -= 2; w8(r4 + 15, r0);
L_802B312: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B314: cyc -= 2; CMP(r0, 0x0u);
L_802B316: cyc -= 2; if (fz) goto L_802B31A;
L_802B318: cyc -= 2; goto L_802B436;
L_802B31A: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802B31C: cyc -= 2; w8(r4 + 15, r0);
L_802B31E: cyc -= 2; r0 = rd8(r4 + 21);
L_802B320: cyc -= 2; CMP(r3, 0x0u);
L_802B322: cyc -= 2; if (fz) goto L_802B32A;
L_802B324: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B326: cyc -= 2; ADDS(r1, r1, 0x8u);
L_802B328: cyc -= 2; goto L_802B32E;
L_802B32A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B32C: cyc -= 2; ADDS(r1, r1, 0x18u);
L_802B32E: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802B330: cyc -= 2; r0 &= r1; NZ(r0);
L_802B332: cyc -= 2; goto L_802B434;
L_802B334: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802B336: cyc -= 2; w8(r4 + 15, r0);
L_802B338: cyc -= 2; r0 = rd8(r4 + 21);
L_802B33A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802B33C: cyc -= 2; r1 &= r0; NZ(r1);
L_802B33E: cyc -= 2; CMP(r1, 0x8u);
L_802B340: cyc -= 2; if (fz) goto L_802B404;
L_802B342: cyc -= 2; CMP(r1, 0x8u);
L_802B344: cyc -= 2; if (!fz && fn == fv) goto L_802B34C;
L_802B346: cyc -= 2; CMP(r1, 0x0u);
L_802B348: cyc -= 2; if (fz) goto L_802B356;
L_802B34A: cyc -= 2; goto L_802B436;
L_802B34C: cyc -= 2; CMP(r1, 0x10u);
L_802B34E: cyc -= 2; if (fz) goto L_802B394;
L_802B350: cyc -= 2; CMP(r1, 0x18u);
L_802B352: cyc -= 2; if (fz) goto L_802B3D2;
L_802B354: cyc -= 2; goto L_802B436;
L_802B356: cyc -= 2; r0 = 0xEu; NZ(r0);
L_802B358: cyc -= 2; r0 &= r2; NZ(r0);
L_802B35A: cyc -= 2; CMP(r0, 0x0u);
L_802B35C: cyc -= 2; if (fz) goto L_802B368;
L_802B35E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802B360: cyc -= 2; CMP(r3, 0x0u);
L_802B362: cyc -= 2; if (fz) goto L_802B434;
L_802B364: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802B366: cyc -= 2; goto L_802B434;
L_802B368: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B36A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802B36C: cyc -= 2; r0 &= r2; NZ(r0);
L_802B36E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802B370: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_802B372: cyc -= 2; CMP(r0, r1);
L_802B374: cyc -= 2; if (!fz) goto L_802B37E;
L_802B376: cyc -= 2; CMP(r3, 0x0u);
L_802B378: cyc -= 2; if (fz) goto L_802B37E;
L_802B37A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802B37C: cyc -= 2; w8(r4 + 21, r0);
L_802B37E: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B380: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802B382: cyc -= 2; r0 &= r2; NZ(r0);
L_802B384: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802B386: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_802B388: cyc -= 2; CMP(r0, r1);
L_802B38A: cyc -= 2; if (!fz) goto L_802B436;
L_802B38C: cyc -= 2; CMP(r3, 0x0u);
L_802B38E: cyc -= 2; if (!fz) goto L_802B436;
L_802B390: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802B392: cyc -= 2; goto L_802B434;
L_802B394: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B396: cyc -= 2; r0 &= r2; NZ(r0);
L_802B398: cyc -= 2; CMP(r0, 0x0u);
L_802B39A: cyc -= 2; if (fz) goto L_802B3A6;
L_802B39C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802B39E: cyc -= 2; CMP(r3, 0x0u);
L_802B3A0: cyc -= 2; if (fz) goto L_802B434;
L_802B3A2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802B3A4: cyc -= 2; goto L_802B434;
L_802B3A6: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B3A8: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802B3AA: cyc -= 2; r0 &= r2; NZ(r0);
L_802B3AC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802B3AE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802B3B0: cyc -= 2; CMP(r0, r1);
L_802B3B2: cyc -= 2; if (!fz) goto L_802B3BC;
L_802B3B4: cyc -= 2; CMP(r3, 0x0u);
L_802B3B6: cyc -= 2; if (!fz) goto L_802B3BC;
L_802B3B8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802B3BA: cyc -= 2; w8(r4 + 21, r0);
L_802B3BC: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B3BE: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_802B3C0: cyc -= 2; r0 &= r2; NZ(r0);
L_802B3C2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802B3C4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802B3C6: cyc -= 2; CMP(r0, r1);
L_802B3C8: cyc -= 2; if (!fz) goto L_802B436;
L_802B3CA: cyc -= 2; CMP(r3, 0x0u);
L_802B3CC: cyc -= 2; if (fz) goto L_802B436;
L_802B3CE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802B3D0: cyc -= 2; goto L_802B434;
L_802B3D2: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_802B3D4: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_802B3D6: cyc -= 2; r1 &= r2; NZ(r1);
L_802B3D8: cyc -= 2; CMP(r1, 0x0u);
L_802B3DA: cyc -= 2; if (fz) goto L_802B3E8;
L_802B3DC: cyc -= 2; SUBS(r0, 0u, r3);
L_802B3DE: cyc -= 2; r0 |= r3; NZ(r0);
L_802B3E0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
L_802B3E2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_802B3E4: cyc -= 2; r0 &= r1; NZ(r0);
L_802B3E6: cyc -= 2; goto L_802B434;
L_802B3E8: cyc -= 2; r0 = 0xEu; NZ(r0);
L_802B3EA: cyc -= 2; r0 &= r2; NZ(r0);
L_802B3EC: cyc -= 2; CMP(r0, 0x4u);
L_802B3EE: cyc -= 2; if (!fz) goto L_802B3F6;
L_802B3F0: cyc -= 2; CMP(r3, 0x0u);
L_802B3F2: cyc -= 2; if (fz) goto L_802B3F6;
L_802B3F4: cyc -= 2; w8(r4 + 21, r1);
L_802B3F6: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B3F8: cyc -= 2; r0 &= r2; NZ(r0);
L_802B3FA: cyc -= 2; CMP(r0, 0x40u);
L_802B3FC: cyc -= 2; if (!fz) goto L_802B436;
L_802B3FE: cyc -= 2; CMP(r3, 0x0u);
L_802B400: cyc -= 2; if (!fz) goto L_802B436;
L_802B402: cyc -= 2; goto L_802B432;
L_802B404: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B406: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802B408: cyc -= 2; r0 &= r2; NZ(r0);
L_802B40A: cyc -= 2; CMP(r0, 0x0u);
L_802B40C: cyc -= 2; if (fz) goto L_802B418;
L_802B40E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802B410: cyc -= 2; CMP(r3, 0x0u);
L_802B412: cyc -= 2; if (!fz) goto L_802B434;
L_802B414: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802B416: cyc -= 2; goto L_802B434;
L_802B418: cyc -= 2; r0 = 0xEu; NZ(r0);
L_802B41A: cyc -= 2; r0 &= r2; NZ(r0);
L_802B41C: cyc -= 2; CMP(r0, 0x2u);
L_802B41E: cyc -= 2; if (!fz) goto L_802B426;
L_802B420: cyc -= 2; CMP(r3, 0x0u);
L_802B422: cyc -= 2; if (!fz) goto L_802B426;
L_802B424: cyc -= 2; w8(r4 + 21, r3);
L_802B426: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B428: cyc -= 2; r0 &= r2; NZ(r0);
L_802B42A: cyc -= 2; CMP(r0, 0x20u);
L_802B42C: cyc -= 2; if (!fz) goto L_802B436;
L_802B42E: cyc -= 2; CMP(r3, 0x0u);
L_802B430: cyc -= 2; if (fz) goto L_802B436;
L_802B432: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802B434: cyc -= 2; w8(r4 + 21, r0);
L_802B436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1159(void)
{
    REGS();
    switch (pc) {
    case 0x802B438u: goto L_802B438;
    case 0x802B43Au: goto L_802B43A;
    case 0x802B43Cu: goto L_802B43C;
    case 0x802B43Eu: goto L_802B43E;
    case 0x802B440u: goto L_802B440;
    case 0x802B442u: goto L_802B442;
    case 0x802B444u: goto L_802B444;
    case 0x802B446u: goto L_802B446;
    case 0x802B448u: goto L_802B448;
    case 0x802B44Au: goto L_802B44A;
    case 0x802B44Cu: goto L_802B44C;
    case 0x802B44Eu: goto L_802B44E;
    case 0x802B450u: goto L_802B450;
    case 0x802B452u: goto L_802B452;
    case 0x802B454u: goto L_802B454;
    case 0x802B456u: goto L_802B456;
    case 0x802B458u: goto L_802B458;
    case 0x802B45Au: goto L_802B45A;
    case 0x802B45Cu: goto L_802B45C;
    case 0x802B45Eu: goto L_802B45E;
    case 0x802B460u: goto L_802B460;
    case 0x802B462u: goto L_802B462;
    case 0x802B464u: goto L_802B464;
    case 0x802B466u: goto L_802B466;
    default: goto bad;
    }
L_802B438: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B43A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B43C: cyc -= 2; r0 = rd8(r4 + 14);
L_802B43E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B440: cyc -= 2; w8(r4 + 14, r0);
L_802B442: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B444: cyc -= 2; CMP(r0, 0x0u);
L_802B446: cyc -= 2; if (!fz) goto L_802B466;
L_802B448: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B44A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B44C: cyc -= 2; r2 = 0x60u; NZ(r2);
L_802B44E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802B450: cyc -= 2; r14 = 0x80A1454u;
L_802B452: cyc -= 2; { u32 t = r14 + 3408; r14 = 0x802B455u; pc = t & ~1u; goto out; }
L_802B454: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B456: cyc -= 2; CMP(r1, 0x0u);
L_802B458: cyc -= 2; if (fz) goto L_802B460;
L_802B45A: cyc -= 2; r0 = ldr16(r1 + 50);
L_802B45C: cyc -= 2; SUBS(r0, r0, 0x4u);
L_802B45E: cyc -= 2; w16(r1 + 50, r0);
L_802B460: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B462: cyc -= 2; r14 = 0x805D466u;
L_802B464: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x802B467u; pc = t & ~1u; goto out; }
L_802B466: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B468u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1160(void)
{
    REGS();
    switch (pc) {
    case 0x802B468u: goto L_802B468;
    case 0x802B46Au: goto L_802B46A;
    case 0x802B46Cu: goto L_802B46C;
    case 0x802B46Eu: goto L_802B46E;
    case 0x802B470u: goto L_802B470;
    case 0x802B472u: goto L_802B472;
    case 0x802B474u: goto L_802B474;
    case 0x802B476u: goto L_802B476;
    case 0x802B478u: goto L_802B478;
    case 0x802B47Au: goto L_802B47A;
    case 0x802B47Cu: goto L_802B47C;
    case 0x802B47Eu: goto L_802B47E;
    case 0x802B480u: goto L_802B480;
    case 0x802B482u: goto L_802B482;
    case 0x802B484u: goto L_802B484;
    default: goto bad;
    }
L_802B468: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802B46A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802B46C: cyc -= 2; r14 = 0x8000470u;
L_802B46E: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x802B471u; pc = t & ~1u; goto out; }
L_802B470: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B472: cyc -= 2; CMP(r1, 0x0u);
L_802B474: cyc -= 2; if (fz) { pc = 0x802B48Cu; goto out; }
L_802B476: cyc -= 2; r0 = 0x8001310u;
L_802B478: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802B47A: cyc -= 2; ADDS(r1, r1, r0);
L_802B47C: cyc -= 2; r1 = ldr32(r1 + 0);
L_802B47E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802B480: cyc -= 2; r14 = 0x8000484u;
L_802B482: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x802B485u; pc = t & ~1u; goto out; }
L_802B484: cyc -= 2; { pc = 0x802B4A0u; goto out; }
    pc = 0x802B486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1161(void)
{
    REGS();
    switch (pc) {
    case 0x802B48Cu: goto L_802B48C;
    case 0x802B48Eu: goto L_802B48E;
    case 0x802B490u: goto L_802B490;
    case 0x802B492u: goto L_802B492;
    case 0x802B494u: goto L_802B494;
    case 0x802B496u: goto L_802B496;
    case 0x802B498u: goto L_802B498;
    case 0x802B49Au: goto L_802B49A;
    case 0x802B49Cu: goto L_802B49C;
    case 0x802B49Eu: goto L_802B49E;
    case 0x802B4A0u: goto L_802B4A0;
    default: goto bad;
    }
L_802B48C: cyc -= 2; r4 = 0x80CC9A8u;
L_802B48E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802B490: cyc -= 2; r14 = 0x8002494u;
L_802B492: cyc -= 2; { u32 t = r14 + 944; r14 = 0x802B495u; pc = t & ~1u; goto out; }
L_802B494: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802B496: cyc -= 2; ADDS(r0, r0, r4);
L_802B498: cyc -= 2; r1 = ldr32(r0 + 0);
L_802B49A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802B49C: cyc -= 2; r14 = 0x80004A0u;
L_802B49E: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x802B4A1u; pc = t & ~1u; goto out; }
L_802B4A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B4A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1162(void)
{
    REGS();
    switch (pc) {
    case 0x802B4A8u: goto L_802B4A8;
    case 0x802B4AAu: goto L_802B4AA;
    case 0x802B4ACu: goto L_802B4AC;
    case 0x802B4AEu: goto L_802B4AE;
    case 0x802B4B0u: goto L_802B4B0;
    case 0x802B4B2u: goto L_802B4B2;
    case 0x802B4B4u: goto L_802B4B4;
    case 0x802B4B6u: goto L_802B4B6;
    case 0x802B4B8u: goto L_802B4B8;
    default: goto bad;
    }
L_802B4A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802B4AA: cyc -= 2; r2 = 0x80CC9C4u;
L_802B4AC: cyc -= 2; r1 = rd8(r0 + 12);
L_802B4AE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802B4B0: cyc -= 2; ADDS(r1, r1, r2);
L_802B4B2: cyc -= 2; r1 = ldr32(r1 + 0);
L_802B4B4: cyc -= 2; r14 = 0x80004B8u;
L_802B4B6: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x802B4B9u; pc = t & ~1u; goto out; }
L_802B4B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B4BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1163(void)
{
    REGS();
    switch (pc) {
    case 0x802B4C0u: goto L_802B4C0;
    case 0x802B4C2u: goto L_802B4C2;
    case 0x802B4C4u: goto L_802B4C4;
    case 0x802B4C6u: goto L_802B4C6;
    case 0x802B4C8u: goto L_802B4C8;
    case 0x802B4CAu: goto L_802B4CA;
    case 0x802B4CCu: goto L_802B4CC;
    default: goto bad;
    }
L_802B4C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802B4C2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B4C4: cyc -= 2; w8(r0 + 12, r1);
L_802B4C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B4C8: cyc -= 2; r14 = 0x80034CCu;
L_802B4CA: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x802B4CDu; pc = t & ~1u; goto out; }
L_802B4CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1164(void)
{
    REGS();
    switch (pc) {
    case 0x802B4D0u: goto L_802B4D0;
    case 0x802B4D2u: goto L_802B4D2;
    case 0x802B4D4u: goto L_802B4D4;
    case 0x802B4D6u: goto L_802B4D6;
    case 0x802B4D8u: goto L_802B4D8;
    case 0x802B4DAu: goto L_802B4DA;
    case 0x802B4DCu: goto L_802B4DC;
    case 0x802B4DEu: goto L_802B4DE;
    case 0x802B4E0u: goto L_802B4E0;
    case 0x802B4E2u: goto L_802B4E2;
    case 0x802B4E4u: goto L_802B4E4;
    case 0x802B4E6u: goto L_802B4E6;
    case 0x802B4E8u: goto L_802B4E8;
    case 0x802B4EAu: goto L_802B4EA;
    case 0x802B4ECu: goto L_802B4EC;
    case 0x802B4EEu: goto L_802B4EE;
    case 0x802B4F0u: goto L_802B4F0;
    case 0x802B4F2u: goto L_802B4F2;
    case 0x802B4F4u: goto L_802B4F4;
    case 0x802B4F6u: goto L_802B4F6;
    case 0x802B4F8u: goto L_802B4F8;
    case 0x802B4FAu: goto L_802B4FA;
    case 0x802B4FCu: goto L_802B4FC;
    case 0x802B4FEu: goto L_802B4FE;
    case 0x802B500u: goto L_802B500;
    case 0x802B502u: goto L_802B502;
    case 0x802B504u: goto L_802B504;
    case 0x802B506u: goto L_802B506;
    case 0x802B508u: goto L_802B508;
    case 0x802B50Au: goto L_802B50A;
    case 0x802B50Cu: goto L_802B50C;
    case 0x802B50Eu: goto L_802B50E;
    case 0x802B510u: goto L_802B510;
    case 0x802B512u: goto L_802B512;
    case 0x802B514u: goto L_802B514;
    case 0x802B516u: goto L_802B516;
    case 0x802B518u: goto L_802B518;
    case 0x802B51Au: goto L_802B51A;
    case 0x802B51Cu: goto L_802B51C;
    case 0x802B51Eu: goto L_802B51E;
    case 0x802B520u: goto L_802B520;
    case 0x802B522u: goto L_802B522;
    case 0x802B524u: goto L_802B524;
    case 0x802B526u: goto L_802B526;
    case 0x802B528u: goto L_802B528;
    case 0x802B52Au: goto L_802B52A;
    case 0x802B52Cu: goto L_802B52C;
    case 0x802B52Eu: goto L_802B52E;
    case 0x802B530u: goto L_802B530;
    case 0x802B532u: goto L_802B532;
    case 0x802B534u: goto L_802B534;
    case 0x802B536u: goto L_802B536;
    case 0x802B538u: goto L_802B538;
    case 0x802B53Au: goto L_802B53A;
    case 0x802B53Cu: goto L_802B53C;
    case 0x802B53Eu: goto L_802B53E;
    case 0x802B540u: goto L_802B540;
    case 0x802B542u: goto L_802B542;
    default: goto bad;
    }
L_802B4D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B4D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B4D4: cyc -= 2; r0 = rd8(r4 + 14);
L_802B4D6: cyc -= 2; CMP(r0, 0x0u);
L_802B4D8: cyc -= 2; if (fz) goto L_802B4E0;
L_802B4DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B4DC: cyc -= 2; w8(r4 + 14, r0);
L_802B4DE: cyc -= 2; goto L_802B4FA;
L_802B4E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B4E2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B4E4: cyc -= 2; r2 = 0xCu; NZ(r2);
L_802B4E6: cyc -= 2; r14 = 0x80494EAu;
L_802B4E8: cyc -= 2; { u32 t = r14 + 2134; r14 = 0x802B4EBu; pc = t & ~1u; goto out; }
L_802B4EA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B4EC: cyc -= 2; CMP(r1, 0xFFu);
L_802B4EE: cyc -= 2; if (fz) goto L_802B4FA;
L_802B4F0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802B4F2: cyc -= 2; w8(r4 + 12, r0);
L_802B4F4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802B4F6: cyc -= 2; w16(r4 + 36, r0);
L_802B4F8: cyc -= 2; w8(r4 + 21, r1);
L_802B4FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B4FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B4FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B500: cyc -= 2; r14 = 0x8003504u;
L_802B502: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x802B505u; pc = t & ~1u; goto out; }
L_802B504: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B506: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802B508: cyc -= 2; r1 = rd8(r0 + 0);
L_802B50A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802B50C: cyc -= 2; r0 &= r1; NZ(r0);
L_802B50E: cyc -= 2; CMP(r0, 0x0u);
L_802B510: cyc -= 2; if (fz) goto L_802B516;
L_802B512: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802B514: cyc -= 2; w16(r4 + 36, r0);
L_802B516: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B518: cyc -= 2; r14 = 0x80AE51Cu;
L_802B51A: cyc -= 2; { u32 t = r14 + 124; r14 = 0x802B51Du; pc = t & ~1u; goto out; }
L_802B51C: cyc -= 2; CMP(r0, 0x0u);
L_802B51E: cyc -= 2; if (fz) { pc = 0x802B548u; goto out; }
L_802B520: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B522: cyc -= 2; ADDS(r0, r0, 0x58u);
L_802B524: cyc -= 2; r0 = rd8(r0 + 0);
L_802B526: cyc -= 2; CMP(r0, 0x1u);
L_802B528: cyc -= 2; if (fz) goto L_802B532;
L_802B52A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B52C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B52E: cyc -= 2; r14 = 0x8003532u;
L_802B530: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x802B533u; pc = t & ~1u; goto out; }
L_802B532: cyc -= 2; r2 = ldr16(r4 + 36);
L_802B534: cyc -= 2; r0 = 0x24u; NZ(r0);
L_802B536: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802B538: cyc -= 2; r0 = 0x21Fu;
L_802B53A: cyc -= 2; CMP(r1, r0);
L_802B53C: cyc -= 2; if (!fz && fn == fv) { pc = 0x802B554u; goto out; }
L_802B53E: cyc -= 2; ADDS(r0, r2, 0x4u);
L_802B540: cyc -= 2; w16(r4 + 36, r0);
L_802B542: cyc -= 2; { pc = 0x802B554u; goto out; }
    pc = 0x802B544u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1165(void)
{
    REGS();
    switch (pc) {
    case 0x802B548u: goto L_802B548;
    case 0x802B54Au: goto L_802B54A;
    case 0x802B54Cu: goto L_802B54C;
    case 0x802B54Eu: goto L_802B54E;
    case 0x802B550u: goto L_802B550;
    case 0x802B552u: goto L_802B552;
    case 0x802B554u: goto L_802B554;
    default: goto bad;
    }
L_802B548: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802B54A: cyc -= 2; w8(r4 + 12, r0);
L_802B54C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B54E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802B550: cyc -= 2; r14 = 0x8003554u;
L_802B552: cyc -= 2; { u32 t = r14 + 3492; r14 = 0x802B555u; pc = t & ~1u; goto out; }
L_802B554: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1166(void)
{
    REGS();
    switch (pc) {
    case 0x802B558u: goto L_802B558;
    case 0x802B55Au: goto L_802B55A;
    case 0x802B55Cu: goto L_802B55C;
    case 0x802B55Eu: goto L_802B55E;
    case 0x802B560u: goto L_802B560;
    case 0x802B562u: goto L_802B562;
    case 0x802B564u: goto L_802B564;
    case 0x802B566u: goto L_802B566;
    case 0x802B568u: goto L_802B568;
    case 0x802B56Au: goto L_802B56A;
    case 0x802B56Cu: goto L_802B56C;
    case 0x802B56Eu: goto L_802B56E;
    case 0x802B570u: goto L_802B570;
    case 0x802B572u: goto L_802B572;
    case 0x802B574u: goto L_802B574;
    case 0x802B576u: goto L_802B576;
    case 0x802B578u: goto L_802B578;
    case 0x802B57Au: goto L_802B57A;
    case 0x802B57Cu: goto L_802B57C;
    case 0x802B57Eu: goto L_802B57E;
    case 0x802B580u: goto L_802B580;
    case 0x802B582u: goto L_802B582;
    case 0x802B584u: goto L_802B584;
    case 0x802B586u: goto L_802B586;
    case 0x802B588u: goto L_802B588;
    case 0x802B58Au: goto L_802B58A;
    case 0x802B58Cu: goto L_802B58C;
    case 0x802B58Eu: goto L_802B58E;
    case 0x802B590u: goto L_802B590;
    case 0x802B592u: goto L_802B592;
    case 0x802B594u: goto L_802B594;
    case 0x802B596u: goto L_802B596;
    case 0x802B598u: goto L_802B598;
    default: goto bad;
    }
L_802B558: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B55A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B55C: cyc -= 2; r14 = 0x8003560u;
L_802B55E: cyc -= 2; { u32 t = r14 + 3500; r14 = 0x802B561u; pc = t & ~1u; goto out; }
L_802B560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B562: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802B564: cyc -= 2; r1 = rd8(r0 + 0);
L_802B566: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802B568: cyc -= 2; r0 &= r1; NZ(r0);
L_802B56A: cyc -= 2; CMP(r0, 0x0u);
L_802B56C: cyc -= 2; if (fz) goto L_802B57E;
L_802B56E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B570: cyc -= 2; w8(r4 + 12, r0);
L_802B572: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802B574: cyc -= 2; w8(r4 + 14, r0);
L_802B576: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B578: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B57A: cyc -= 2; r14 = 0x800357Eu;
L_802B57C: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x802B57Fu; pc = t & ~1u; goto out; }
L_802B57E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B580: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B582: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B584: cyc -= 2; r1 = 0x80CCA04u;
L_802B586: cyc -= 2; r14 = 0x800058Au;
L_802B588: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x802B58Bu; pc = t & ~1u; goto out; }
L_802B58A: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802B58C: cyc -= 2; SUBS(r3, 0u, r3);
L_802B58E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B590: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B592: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802B594: cyc -= 2; r14 = 0x804A598u;
L_802B596: cyc -= 2; { u32 t = r14 + 304; r14 = 0x802B599u; pc = t & ~1u; goto out; }
L_802B598: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B59Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1167(void)
{
    REGS();
    switch (pc) {
    case 0x802B5A0u: goto L_802B5A0;
    case 0x802B5A2u: goto L_802B5A2;
    case 0x802B5A4u: goto L_802B5A4;
    case 0x802B5A6u: goto L_802B5A6;
    case 0x802B5A8u: goto L_802B5A8;
    case 0x802B5AAu: goto L_802B5AA;
    case 0x802B5ACu: goto L_802B5AC;
    case 0x802B5AEu: goto L_802B5AE;
    case 0x802B5B0u: goto L_802B5B0;
    default: goto bad;
    }
L_802B5A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802B5A2: cyc -= 2; r2 = 0x80CCA1Cu;
L_802B5A4: cyc -= 2; r1 = rd8(r0 + 12);
L_802B5A6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802B5A8: cyc -= 2; ADDS(r1, r1, r2);
L_802B5AA: cyc -= 2; r1 = ldr32(r1 + 0);
L_802B5AC: cyc -= 2; r14 = 0x80005B0u;
L_802B5AE: cyc -= 2; { u32 t = r14 + 2444; r14 = 0x802B5B1u; pc = t & ~1u; goto out; }
L_802B5B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B5B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1168(void)
{
    REGS();
    switch (pc) {
    case 0x802B5B8u: goto L_802B5B8;
    case 0x802B5BAu: goto L_802B5BA;
    case 0x802B5BCu: goto L_802B5BC;
    case 0x802B5BEu: goto L_802B5BE;
    case 0x802B5C0u: goto L_802B5C0;
    case 0x802B5C2u: goto L_802B5C2;
    case 0x802B5C4u: goto L_802B5C4;
    case 0x802B5C6u: goto L_802B5C6;
    case 0x802B5C8u: goto L_802B5C8;
    case 0x802B5CAu: goto L_802B5CA;
    case 0x802B5CCu: goto L_802B5CC;
    case 0x802B5CEu: goto L_802B5CE;
    case 0x802B5D0u: goto L_802B5D0;
    default: goto bad;
    }
L_802B5B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B5BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B5BC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802B5BE: cyc -= 2; r0 = rd8(r0 + 0);
L_802B5C0: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_802B5C2: cyc -= 2; r1 &= r0; NZ(r1);
L_802B5C4: cyc -= 2; CMP(r1, 0x1Du);
L_802B5C6: cyc -= 2; if (fc && !fz) { pc = 0x802B696u; goto out; }
L_802B5C8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802B5CA: cyc -= 2; r1 = 0x802B5D8u;
L_802B5CC: cyc -= 2; ADDS(r0, r0, r1);
L_802B5CE: cyc -= 2; r0 = ldr32(r0 + 0);
L_802B5D0: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802B5D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1169(void)
{
    REGS();
    switch (pc) {
    case 0x802B650u: goto L_802B650;
    case 0x802B652u: goto L_802B652;
    case 0x802B654u: goto L_802B654;
    case 0x802B656u: goto L_802B656;
    case 0x802B658u: goto L_802B658;
    case 0x802B65Au: goto L_802B65A;
    case 0x802B65Cu: goto L_802B65C;
    case 0x802B65Eu: goto L_802B65E;
    case 0x802B660u: goto L_802B660;
    case 0x802B662u: goto L_802B662;
    case 0x802B664u: goto L_802B664;
    case 0x802B666u: goto L_802B666;
    case 0x802B668u: goto L_802B668;
    case 0x802B66Au: goto L_802B66A;
    case 0x802B66Cu: goto L_802B66C;
    case 0x802B66Eu: goto L_802B66E;
    case 0x802B670u: goto L_802B670;
    case 0x802B672u: goto L_802B672;
    case 0x802B674u: goto L_802B674;
    case 0x802B676u: goto L_802B676;
    case 0x802B678u: goto L_802B678;
    case 0x802B67Au: goto L_802B67A;
    case 0x802B67Cu: goto L_802B67C;
    case 0x802B67Eu: goto L_802B67E;
    case 0x802B680u: goto L_802B680;
    case 0x802B682u: goto L_802B682;
    case 0x802B684u: goto L_802B684;
    case 0x802B686u: goto L_802B686;
    case 0x802B688u: goto L_802B688;
    case 0x802B68Au: goto L_802B68A;
    case 0x802B68Cu: goto L_802B68C;
    case 0x802B68Eu: goto L_802B68E;
    case 0x802B690u: goto L_802B690;
    case 0x802B692u: goto L_802B692;
    case 0x802B694u: goto L_802B694;
    case 0x802B696u: goto L_802B696;
    case 0x802B698u: goto L_802B698;
    case 0x802B69Au: goto L_802B69A;
    case 0x802B69Cu: goto L_802B69C;
    case 0x802B69Eu: goto L_802B69E;
    case 0x802B6A0u: goto L_802B6A0;
    case 0x802B6A2u: goto L_802B6A2;
    case 0x802B6A4u: goto L_802B6A4;
    case 0x802B6A6u: goto L_802B6A6;
    case 0x802B6A8u: goto L_802B6A8;
    case 0x802B6AAu: goto L_802B6AA;
    case 0x802B6ACu: goto L_802B6AC;
    case 0x802B6AEu: goto L_802B6AE;
    case 0x802B6B0u: goto L_802B6B0;
    default: goto bad;
    }
L_802B650: cyc -= 2; r0 = rd8(r4 + 12);
L_802B652: cyc -= 2; CMP(r0, 0x4u);
L_802B654: cyc -= 2; if (!fz) goto L_802B696;
L_802B656: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B658: cyc -= 2; w8(r4 + 14, r0);
L_802B65A: cyc -= 2; goto L_802B696;
L_802B65C: cyc -= 2; r0 = rd8(r4 + 12);
L_802B65E: cyc -= 2; CMP(r0, 0x5u);
L_802B660: cyc -= 2; if (fc && !fz) goto L_802B696;
L_802B662: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802B664: cyc -= 2; w8(r4 + 12, r0);
L_802B666: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802B668: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_802B66A: cyc -= 2; w32(r4 + 32, r0);
L_802B66C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802B66E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802B670: cyc -= 2; w16(r4 + 36, r0);
L_802B672: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B674: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_802B676: cyc -= 2; r0 = rd8(r0 + 0);
L_802B678: cyc -= 2; w8(r4 + 21, r0);
L_802B67A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B67C: cyc -= 2; ADDS(r0, r0, 0x42u);
L_802B67E: cyc -= 2; w8(r0 + 0, r1);
L_802B680: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802B682: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_802B684: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_802B686: cyc -= 2; w8(r1 + 0, r0);
L_802B688: cyc -= 2; ADDS(r1, r1, 0x2u);
L_802B68A: cyc -= 2; r0 = 0x64u; NZ(r0);
L_802B68C: cyc -= 2; w8(r1 + 0, r0);
L_802B68E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B690: cyc -= 2; r1 = 0x9u; NZ(r1);
L_802B692: cyc -= 2; r14 = 0x8003696u;
L_802B694: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x802B697u; pc = t & ~1u; goto out; }
L_802B696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B698: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802B69A: cyc -= 2; r0 = rd8(r0 + 0);
L_802B69C: cyc -= 2; CMP(r0, 0x0u);
L_802B69E: cyc -= 2; if (fz) goto L_802B6A8;
L_802B6A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B6A2: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802B6A4: cyc -= 2; r14 = 0x804A6A8u;
L_802B6A6: cyc -= 2; { u32 t = r14 + 112; r14 = 0x802B6A9u; pc = t & ~1u; goto out; }
L_802B6A8: cyc -= 2; r1 = 0x80CCA04u;
L_802B6AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B6AC: cyc -= 2; r14 = 0x804A6B0u;
L_802B6AE: cyc -= 2; { u32 t = r14 + 156; r14 = 0x802B6B1u; pc = t & ~1u; goto out; }
L_802B6B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B6B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1170(void)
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

void rec_1171(void)
{
    REGS();
    switch (pc) {
    case 0x802B6BCu: goto L_802B6BC;
    case 0x802B6BEu: goto L_802B6BE;
    case 0x802B6C0u: goto L_802B6C0;
    case 0x802B6C2u: goto L_802B6C2;
    case 0x802B6C4u: goto L_802B6C4;
    case 0x802B6C6u: goto L_802B6C6;
    case 0x802B6C8u: goto L_802B6C8;
    case 0x802B6CAu: goto L_802B6CA;
    case 0x802B6CCu: goto L_802B6CC;
    case 0x802B6CEu: goto L_802B6CE;
    case 0x802B6D0u: goto L_802B6D0;
    case 0x802B6D2u: goto L_802B6D2;
    case 0x802B6D4u: goto L_802B6D4;
    case 0x802B6D6u: goto L_802B6D6;
    case 0x802B6D8u: goto L_802B6D8;
    case 0x802B6DAu: goto L_802B6DA;
    case 0x802B6DCu: goto L_802B6DC;
    case 0x802B6DEu: goto L_802B6DE;
    case 0x802B6E0u: goto L_802B6E0;
    case 0x802B6E2u: goto L_802B6E2;
    case 0x802B6E4u: goto L_802B6E4;
    case 0x802B6E6u: goto L_802B6E6;
    case 0x802B6E8u: goto L_802B6E8;
    case 0x802B6EAu: goto L_802B6EA;
    case 0x802B6ECu: goto L_802B6EC;
    case 0x802B6EEu: goto L_802B6EE;
    case 0x802B6F0u: goto L_802B6F0;
    case 0x802B6F2u: goto L_802B6F2;
    case 0x802B6F4u: goto L_802B6F4;
    case 0x802B6F6u: goto L_802B6F6;
    case 0x802B6F8u: goto L_802B6F8;
    case 0x802B6FAu: goto L_802B6FA;
    case 0x802B6FCu: goto L_802B6FC;
    case 0x802B6FEu: goto L_802B6FE;
    case 0x802B700u: goto L_802B700;
    case 0x802B702u: goto L_802B702;
    case 0x802B704u: goto L_802B704;
    case 0x802B706u: goto L_802B706;
    case 0x802B708u: goto L_802B708;
    case 0x802B70Au: goto L_802B70A;
    case 0x802B70Cu: goto L_802B70C;
    case 0x802B70Eu: goto L_802B70E;
    case 0x802B710u: goto L_802B710;
    case 0x802B712u: goto L_802B712;
    case 0x802B714u: goto L_802B714;
    case 0x802B716u: goto L_802B716;
    case 0x802B718u: goto L_802B718;
    case 0x802B71Au: goto L_802B71A;
    case 0x802B71Cu: goto L_802B71C;
    case 0x802B71Eu: goto L_802B71E;
    case 0x802B720u: goto L_802B720;
    case 0x802B722u: goto L_802B722;
    case 0x802B724u: goto L_802B724;
    case 0x802B726u: goto L_802B726;
    case 0x802B728u: goto L_802B728;
    case 0x802B72Au: goto L_802B72A;
    case 0x802B72Cu: goto L_802B72C;
    case 0x802B72Eu: goto L_802B72E;
    case 0x802B730u: goto L_802B730;
    case 0x802B732u: goto L_802B732;
    default: goto bad;
    }
L_802B6BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B6BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B6C0: cyc -= 2; r14 = 0x80496C4u;
L_802B6C2: cyc -= 2; { u32 t = r14 + 3448; r14 = 0x802B6C5u; pc = t & ~1u; goto out; }
L_802B6C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B6C6: cyc -= 2; w8(r4 + 14, r0);
L_802B6C8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802B6CA: cyc -= 2; w8(r4 + 20, r0);
L_802B6CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B6CE: cyc -= 2; r14 = 0x802B6D2u;
L_802B6D0: cyc -= 2; { u32 t = r14 + 98; r14 = 0x802B6D3u; pc = t & ~1u; goto out; }
L_802B6D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B6D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B6D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B6D8: cyc -= 2; r14 = 0x80036DCu;
L_802B6DA: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x802B6DDu; pc = t & ~1u; goto out; }
L_802B6DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B6DE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B6E0: cyc -= 2; r14 = 0x80496E4u;
L_802B6E2: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x802B6E5u; pc = t & ~1u; goto out; }
L_802B6E4: cyc -= 2; CMP(r0, 0x0u);
L_802B6E6: cyc -= 2; if (fz) goto L_802B710;
L_802B6E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B6EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B6EC: cyc -= 2; r2 = 0xCu; NZ(r2);
L_802B6EE: cyc -= 2; r14 = 0x80496F2u;
L_802B6F0: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x802B6F3u; pc = t & ~1u; goto out; }
L_802B6F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B6F4: cyc -= 2; CMP(r1, 0xFFu);
L_802B6F6: cyc -= 2; if (fz) goto L_802B710;
L_802B6F8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802B6FA: cyc -= 2; w8(r4 + 12, r0);
L_802B6FC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802B6FE: cyc -= 2; w8(r4 + 14, r0);
L_802B700: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802B702: cyc -= 2; r1 &= r0; NZ(r1);
L_802B704: cyc -= 2; w8(r4 + 21, r1);
L_802B706: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B708: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802B70A: cyc -= 2; r14 = 0x800370Eu;
L_802B70C: cyc -= 2; { u32 t = r14 + 3050; r14 = 0x802B70Fu; pc = t & ~1u; goto out; }
L_802B70E: cyc -= 2; goto L_802B732;
L_802B710: cyc -= 2; r0 = rd8(r4 + 14);
L_802B712: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B714: cyc -= 2; w8(r4 + 14, r0);
L_802B716: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B718: cyc -= 2; CMP(r0, 0x0u);
L_802B71A: cyc -= 2; if (!fz) goto L_802B724;
L_802B71C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802B71E: cyc -= 2; w8(r4 + 12, r0);
L_802B720: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802B722: cyc -= 2; goto L_802B730;
L_802B724: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B726: cyc -= 2; r14 = 0x80AD72Au;
L_802B728: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x802B72Bu; pc = t & ~1u; goto out; }
L_802B72A: cyc -= 2; CMP(r0, 0x0u);
L_802B72C: cyc -= 2; if (!fz) goto L_802B732;
L_802B72E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B730: cyc -= 2; w8(r4 + 14, r0);
L_802B732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1172(void)
{
    REGS();
    switch (pc) {
    case 0x802B734u: goto L_802B734;
    case 0x802B736u: goto L_802B736;
    case 0x802B738u: goto L_802B738;
    case 0x802B73Au: goto L_802B73A;
    case 0x802B73Cu: goto L_802B73C;
    case 0x802B73Eu: goto L_802B73E;
    case 0x802B740u: goto L_802B740;
    case 0x802B742u: goto L_802B742;
    case 0x802B744u: goto L_802B744;
    case 0x802B746u: goto L_802B746;
    case 0x802B748u: goto L_802B748;
    case 0x802B74Au: goto L_802B74A;
    case 0x802B74Cu: goto L_802B74C;
    case 0x802B74Eu: goto L_802B74E;
    case 0x802B750u: goto L_802B750;
    case 0x802B752u: goto L_802B752;
    case 0x802B754u: goto L_802B754;
    case 0x802B756u: goto L_802B756;
    case 0x802B758u: goto L_802B758;
    case 0x802B75Au: goto L_802B75A;
    case 0x802B75Cu: goto L_802B75C;
    case 0x802B75Eu: goto L_802B75E;
    case 0x802B760u: goto L_802B760;
    case 0x802B762u: goto L_802B762;
    case 0x802B764u: goto L_802B764;
    case 0x802B766u: goto L_802B766;
    case 0x802B768u: goto L_802B768;
    case 0x802B76Au: goto L_802B76A;
    case 0x802B76Cu: goto L_802B76C;
    case 0x802B76Eu: goto L_802B76E;
    case 0x802B770u: goto L_802B770;
    case 0x802B772u: goto L_802B772;
    case 0x802B774u: goto L_802B774;
    case 0x802B776u: goto L_802B776;
    case 0x802B778u: goto L_802B778;
    case 0x802B77Au: goto L_802B77A;
    case 0x802B77Cu: goto L_802B77C;
    case 0x802B77Eu: goto L_802B77E;
    case 0x802B780u: goto L_802B780;
    case 0x802B782u: goto L_802B782;
    case 0x802B784u: goto L_802B784;
    default: goto bad;
    }
L_802B734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B736: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B738: cyc -= 2; r0 = rd8(r4 + 14);
L_802B73A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B73C: cyc -= 2; w8(r4 + 14, r0);
L_802B73E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B740: cyc -= 2; CMP(r0, 0x0u);
L_802B742: cyc -= 2; if (!fz) goto L_802B784;
L_802B744: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B746: cyc -= 2; w8(r4 + 12, r0);
L_802B748: cyc -= 2; r14 = 0x800074Cu;
L_802B74A: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x802B74Du; pc = t & ~1u; goto out; }
L_802B74C: cyc -= 2; r2 = 0x80CCA40u;
L_802B74E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802B750: cyc -= 2; r1 &= r0; NZ(r1);
L_802B752: cyc -= 2; ADDS(r1, r1, r2);
L_802B754: cyc -= 2; r0 = rd8(r1 + 0);
L_802B756: cyc -= 2; w8(r4 + 14, r0);
L_802B758: cyc -= 2; r0 = 0x60u; NZ(r0);
L_802B75A: cyc -= 2; w16(r4 + 36, r0);
L_802B75C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B75E: cyc -= 2; r14 = 0x802B762u;
L_802B760: cyc -= 2; { u32 t = r14 + 398; r14 = 0x802B763u; pc = t & ~1u; goto out; }
L_802B762: cyc -= 2; r0 = rd8(r4 + 21);
L_802B764: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802B766: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802B768: cyc -= 2; CMP(r0, 0xFFu);
L_802B76A: cyc -= 2; if (fz) goto L_802B784;
L_802B76C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r2 = v >> 27; NZ(r2); }
L_802B76E: cyc -= 2; r0 = rd8(r4 + 20);
L_802B770: cyc -= 2; CMP(r2, r0);
L_802B772: cyc -= 2; if (fz) goto L_802B784;
L_802B774: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802B776: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802B778: cyc -= 2; r0 &= r1; NZ(r0);
L_802B77A: cyc -= 2; w8(r4 + 20, r0);
L_802B77C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B77E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802B780: cyc -= 2; r14 = 0x8003784u;
L_802B782: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x802B785u; pc = t & ~1u; goto out; }
L_802B784: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1173(void)
{
    REGS();
    switch (pc) {
    case 0x802B78Cu: goto L_802B78C;
    case 0x802B78Eu: goto L_802B78E;
    case 0x802B790u: goto L_802B790;
    case 0x802B792u: goto L_802B792;
    case 0x802B794u: goto L_802B794;
    case 0x802B796u: goto L_802B796;
    case 0x802B798u: goto L_802B798;
    case 0x802B79Au: goto L_802B79A;
    case 0x802B79Cu: goto L_802B79C;
    case 0x802B79Eu: goto L_802B79E;
    case 0x802B7A0u: goto L_802B7A0;
    case 0x802B7A2u: goto L_802B7A2;
    case 0x802B7A4u: goto L_802B7A4;
    case 0x802B7A6u: goto L_802B7A6;
    case 0x802B7A8u: goto L_802B7A8;
    case 0x802B7AAu: goto L_802B7AA;
    case 0x802B7ACu: goto L_802B7AC;
    case 0x802B7AEu: goto L_802B7AE;
    case 0x802B7B0u: goto L_802B7B0;
    case 0x802B7B2u: goto L_802B7B2;
    case 0x802B7B4u: goto L_802B7B4;
    case 0x802B7B6u: goto L_802B7B6;
    case 0x802B7B8u: goto L_802B7B8;
    case 0x802B7BAu: goto L_802B7BA;
    case 0x802B7BCu: goto L_802B7BC;
    case 0x802B7BEu: goto L_802B7BE;
    case 0x802B7C0u: goto L_802B7C0;
    case 0x802B7C2u: goto L_802B7C2;
    case 0x802B7C4u: goto L_802B7C4;
    case 0x802B7C6u: goto L_802B7C6;
    case 0x802B7C8u: goto L_802B7C8;
    case 0x802B7CAu: goto L_802B7CA;
    case 0x802B7CCu: goto L_802B7CC;
    case 0x802B7CEu: goto L_802B7CE;
    case 0x802B7D0u: goto L_802B7D0;
    case 0x802B7D2u: goto L_802B7D2;
    case 0x802B7D4u: goto L_802B7D4;
    case 0x802B7D6u: goto L_802B7D6;
    case 0x802B7D8u: goto L_802B7D8;
    case 0x802B7DAu: goto L_802B7DA;
    case 0x802B7DCu: goto L_802B7DC;
    case 0x802B7DEu: goto L_802B7DE;
    case 0x802B7E0u: goto L_802B7E0;
    case 0x802B7E2u: goto L_802B7E2;
    case 0x802B7E4u: goto L_802B7E4;
    case 0x802B7E6u: goto L_802B7E6;
    case 0x802B7E8u: goto L_802B7E8;
    case 0x802B7EAu: goto L_802B7EA;
    case 0x802B7ECu: goto L_802B7EC;
    case 0x802B7EEu: goto L_802B7EE;
    case 0x802B7F0u: goto L_802B7F0;
    case 0x802B7F2u: goto L_802B7F2;
    case 0x802B7F4u: goto L_802B7F4;
    case 0x802B7F6u: goto L_802B7F6;
    case 0x802B7F8u: goto L_802B7F8;
    case 0x802B7FAu: goto L_802B7FA;
    case 0x802B7FCu: goto L_802B7FC;
    case 0x802B7FEu: goto L_802B7FE;
    case 0x802B800u: goto L_802B800;
    case 0x802B802u: goto L_802B802;
    default: goto bad;
    }
L_802B78C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B78E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B790: cyc -= 2; r14 = 0x8003794u;
L_802B792: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x802B795u; pc = t & ~1u; goto out; }
L_802B794: cyc -= 2; r0 = rd8(r4 + 14);
L_802B796: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B798: cyc -= 2; w8(r4 + 14, r0);
L_802B79A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B79C: cyc -= 2; CMP(r0, 0x0u);
L_802B79E: cyc -= 2; if (!fz) goto L_802B7AE;
L_802B7A0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802B7A2: cyc -= 2; w8(r4 + 12, r0);
L_802B7A4: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802B7A6: cyc -= 2; w8(r4 + 14, r0);
L_802B7A8: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_802B7AA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802B7AC: cyc -= 2; w16(r4 + 36, r0);
L_802B7AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B7B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B7B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B7B4: cyc -= 2; r14 = 0x80AD7B8u;
L_802B7B6: cyc -= 2; { u32 t = r14 + 3464; r14 = 0x802B7B9u; pc = t & ~1u; goto out; }
L_802B7B8: cyc -= 2; CMP(r0, 0x0u);
L_802B7BA: cyc -= 2; if (!fz) goto L_802B7C0;
L_802B7BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B7BE: cyc -= 2; w8(r4 + 14, r0);
L_802B7C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B7C2: cyc -= 2; r14 = 0x80037C6u;
L_802B7C4: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x802B7C7u; pc = t & ~1u; goto out; }
L_802B7C6: cyc -= 2; r0 = rd8(r4 + 14);
L_802B7C8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B7CA: cyc -= 2; w8(r4 + 14, r0);
L_802B7CC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B7CE: cyc -= 2; CMP(r0, 0x0u);
L_802B7D0: cyc -= 2; if (!fz) goto L_802B7DA;
L_802B7D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B7D4: cyc -= 2; r14 = 0x802B7D8u;
L_802B7D6: cyc -= 2; { u32 t = r14 + 364; r14 = 0x802B7D9u; pc = t & ~1u; goto out; }
L_802B7D8: cyc -= 2; { pc = 0x802B80Eu; goto out; }
L_802B7DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B7DC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B7DE: cyc -= 2; r14 = 0x80497E2u;
L_802B7E0: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x802B7E3u; pc = t & ~1u; goto out; }
L_802B7E2: cyc -= 2; CMP(r0, 0x0u);
L_802B7E4: cyc -= 2; if (fz) { pc = 0x802B808u; goto out; }
L_802B7E6: cyc -= 2; r1 = rd8(r4 + 14);
L_802B7E8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802B7EA: cyc -= 2; r0 &= r1; NZ(r0);
L_802B7EC: cyc -= 2; CMP(r0, 0x0u);
L_802B7EE: cyc -= 2; if (!fz) { pc = 0x802B80Eu; goto out; }
L_802B7F0: cyc -= 2; r0 = 0x20000B0u;
L_802B7F2: cyc -= 2; r1 = ldr32(r0 + 0);
L_802B7F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B7F6: cyc -= 2; r14 = 0x80037FAu;
L_802B7F8: cyc -= 2; { u32 t = r14 + 3682; r14 = 0x802B7FBu; pc = t & ~1u; goto out; }
L_802B7FA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802B7FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B7FE: cyc -= 2; r14 = 0x8003802u;
L_802B800: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x802B803u; pc = t & ~1u; goto out; }
L_802B802: cyc -= 2; { pc = 0x802B80Eu; goto out; }
    pc = 0x802B804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1174(void)
{
    REGS();
    switch (pc) {
    case 0x802B808u: goto L_802B808;
    case 0x802B80Au: goto L_802B80A;
    case 0x802B80Cu: goto L_802B80C;
    case 0x802B80Eu: goto L_802B80E;
    case 0x802B810u: goto L_802B810;
    case 0x802B812u: goto L_802B812;
    case 0x802B814u: goto L_802B814;
    case 0x802B816u: goto L_802B816;
    case 0x802B818u: goto L_802B818;
    case 0x802B81Au: goto L_802B81A;
    case 0x802B81Cu: goto L_802B81C;
    case 0x802B81Eu: goto L_802B81E;
    case 0x802B820u: goto L_802B820;
    case 0x802B822u: goto L_802B822;
    case 0x802B824u: goto L_802B824;
    case 0x802B826u: goto L_802B826;
    case 0x802B828u: goto L_802B828;
    case 0x802B82Au: goto L_802B82A;
    case 0x802B82Cu: goto L_802B82C;
    case 0x802B82Eu: goto L_802B82E;
    case 0x802B830u: goto L_802B830;
    case 0x802B832u: goto L_802B832;
    case 0x802B834u: goto L_802B834;
    case 0x802B836u: goto L_802B836;
    case 0x802B838u: goto L_802B838;
    case 0x802B83Au: goto L_802B83A;
    case 0x802B83Cu: goto L_802B83C;
    default: goto bad;
    }
L_802B808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B80A: cyc -= 2; r14 = 0x802B80Eu;
L_802B80C: cyc -= 2; { u32 t = r14 + 310; r14 = 0x802B80Fu; pc = t & ~1u; goto out; }
L_802B80E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B810: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802B812: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802B814: cyc -= 2; r0 = rd8(r2 + 14);
L_802B816: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802B818: cyc -= 2; w8(r2 + 14, r0);
L_802B81A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B81C: cyc -= 2; CMP(r0, 0x0u);
L_802B81E: cyc -= 2; if (!fz) goto L_802B83C;
L_802B820: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802B822: cyc -= 2; w8(r2 + 12, r0);
L_802B824: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802B826: cyc -= 2; w8(r2 + 14, r0);
L_802B828: cyc -= 2; r0 = rd8(r2 + 21);
L_802B82A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802B82C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802B82E: cyc -= 2; r0 &= r1; NZ(r0);
L_802B830: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_802B832: cyc -= 2; w8(r2 + 20, r0);
L_802B834: cyc -= 2; r1 = rd8(r2 + 20);
L_802B836: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802B838: cyc -= 2; r14 = 0x800383Cu;
L_802B83A: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x802B83Du; pc = t & ~1u; goto out; }
L_802B83C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1175(void)
{
    REGS();
    switch (pc) {
    case 0x802B840u: goto L_802B840;
    case 0x802B842u: goto L_802B842;
    case 0x802B844u: goto L_802B844;
    case 0x802B846u: goto L_802B846;
    case 0x802B848u: goto L_802B848;
    case 0x802B84Au: goto L_802B84A;
    case 0x802B84Cu: goto L_802B84C;
    case 0x802B84Eu: goto L_802B84E;
    case 0x802B850u: goto L_802B850;
    case 0x802B852u: goto L_802B852;
    case 0x802B854u: goto L_802B854;
    case 0x802B856u: goto L_802B856;
    case 0x802B858u: goto L_802B858;
    case 0x802B85Au: goto L_802B85A;
    case 0x802B85Cu: goto L_802B85C;
    case 0x802B85Eu: goto L_802B85E;
    case 0x802B860u: goto L_802B860;
    case 0x802B862u: goto L_802B862;
    case 0x802B864u: goto L_802B864;
    case 0x802B866u: goto L_802B866;
    case 0x802B868u: goto L_802B868;
    case 0x802B86Au: goto L_802B86A;
    default: goto bad;
    }
L_802B840: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B842: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B844: cyc -= 2; r14 = 0x80AD848u;
L_802B846: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x802B849u; pc = t & ~1u; goto out; }
L_802B848: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_802B84A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_802B84C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B84E: cyc -= 2; r14 = 0x8003852u;
L_802B850: cyc -= 2; { u32 t = r14 + 3378; r14 = 0x802B853u; pc = t & ~1u; goto out; }
L_802B852: cyc -= 2; CMP(r0, 0x0u);
L_802B854: cyc -= 2; if (fz) goto L_802B85C;
L_802B856: cyc -= 2; CMP(r0, 0x1u);
L_802B858: cyc -= 2; if (fz) goto L_802B864;
L_802B85A: cyc -= 2; goto L_802B86A;
L_802B85C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802B85E: cyc -= 2; w8(r4 + 12, r0);
L_802B860: cyc -= 2; r0 = 0x96u; NZ(r0);
L_802B862: cyc -= 2; w8(r4 + 14, r0);
L_802B864: cyc -= 2; r0 = 0x12Bu;
L_802B866: cyc -= 2; r14 = 0x800386Au;
L_802B868: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x802B86Bu; pc = t & ~1u; goto out; }
L_802B86A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B86Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1176(void)
{
    REGS();
    switch (pc) {
    case 0x802B870u: goto L_802B870;
    case 0x802B872u: goto L_802B872;
    case 0x802B874u: goto L_802B874;
    case 0x802B876u: goto L_802B876;
    case 0x802B878u: goto L_802B878;
    case 0x802B87Au: goto L_802B87A;
    case 0x802B87Cu: goto L_802B87C;
    case 0x802B87Eu: goto L_802B87E;
    case 0x802B880u: goto L_802B880;
    case 0x802B882u: goto L_802B882;
    case 0x802B884u: goto L_802B884;
    case 0x802B886u: goto L_802B886;
    case 0x802B888u: goto L_802B888;
    case 0x802B88Au: goto L_802B88A;
    case 0x802B88Cu: goto L_802B88C;
    case 0x802B88Eu: goto L_802B88E;
    case 0x802B890u: goto L_802B890;
    case 0x802B892u: goto L_802B892;
    case 0x802B894u: goto L_802B894;
    case 0x802B896u: goto L_802B896;
    case 0x802B898u: goto L_802B898;
    case 0x802B89Au: goto L_802B89A;
    case 0x802B89Cu: goto L_802B89C;
    case 0x802B89Eu: goto L_802B89E;
    case 0x802B8A0u: goto L_802B8A0;
    case 0x802B8A2u: goto L_802B8A2;
    case 0x802B8A4u: goto L_802B8A4;
    default: goto bad;
    }
L_802B870: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B872: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802B874: cyc -= 2; r0 = rd8(r3 + 14);
L_802B876: cyc -= 2; SUBS(r1, r0, 0x1u);
L_802B878: cyc -= 2; w8(r3 + 14, r1);
L_802B87A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802B87C: cyc -= 2; CMP(r0, 0x0u);
L_802B87E: cyc -= 2; if (fz) { pc = 0x802B8ACu; goto out; }
L_802B880: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B882: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802B884: cyc -= 2; CMP(r0, 0x3Bu);
L_802B886: cyc -= 2; if (fc && !fz) { pc = 0x802B8D0u; goto out; }
L_802B888: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B88A: cyc -= 2; r1 &= r0; NZ(r1);
L_802B88C: cyc -= 2; CMP(r1, 0x0u);
L_802B88E: cyc -= 2; if (fz) { pc = 0x802B8D0u; goto out; }
L_802B890: cyc -= 2; ADDS(r3, r3, 0x62u);
L_802B892: cyc -= 2; r2 = 0x80CCA44u;
L_802B894: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_802B896: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802B898: cyc -= 2; r0 &= r1; NZ(r0);
L_802B89A: cyc -= 2; ADDS(r0, r0, r2);
L_802B89C: cyc -= 2; r0 = rd8(r0 + 0);
L_802B89E: cyc -= 2; r1 = rd8(r3 + 0);
L_802B8A0: cyc -= 2; ADDS(r0, r0, r1);
L_802B8A2: cyc -= 2; w8(r3 + 0, r0);
L_802B8A4: cyc -= 2; { pc = 0x802B8D0u; goto out; }
    pc = 0x802B8A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1177(void)
{
    REGS();
    switch (pc) {
    case 0x802B8ACu: goto L_802B8AC;
    case 0x802B8AEu: goto L_802B8AE;
    case 0x802B8B0u: goto L_802B8B0;
    case 0x802B8B2u: goto L_802B8B2;
    case 0x802B8B4u: goto L_802B8B4;
    case 0x802B8B6u: goto L_802B8B6;
    case 0x802B8B8u: goto L_802B8B8;
    case 0x802B8BAu: goto L_802B8BA;
    case 0x802B8BCu: goto L_802B8BC;
    case 0x802B8BEu: goto L_802B8BE;
    case 0x802B8C0u: goto L_802B8C0;
    case 0x802B8C2u: goto L_802B8C2;
    case 0x802B8C4u: goto L_802B8C4;
    case 0x802B8C6u: goto L_802B8C6;
    case 0x802B8C8u: goto L_802B8C8;
    case 0x802B8CAu: goto L_802B8CA;
    case 0x802B8CCu: goto L_802B8CC;
    case 0x802B8CEu: goto L_802B8CE;
    case 0x802B8D0u: goto L_802B8D0;
    default: goto bad;
    }
L_802B8AC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802B8AE: cyc -= 2; w8(r3 + 12, r0);
L_802B8B0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802B8B2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_802B8B4: cyc -= 2; w32(r3 + 32, r0);
L_802B8B6: cyc -= 2; r0 = 0x60u; NZ(r0);
L_802B8B8: cyc -= 2; w16(r3 + 36, r0);
L_802B8BA: cyc -= 2; ADDS(r1, r3, 0x0u);
L_802B8BC: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802B8BE: cyc -= 2; r0 = 0x63u; NZ(r0);
L_802B8C0: cyc -= 2; w8(r1 + 0, r0);
L_802B8C2: cyc -= 2; r1 = rd8(r3 + 20);
L_802B8C4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802B8C6: cyc -= 2; r14 = 0x80038CAu;
L_802B8C8: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x802B8CBu; pc = t & ~1u; goto out; }
L_802B8CA: cyc -= 2; r0 = 0x12Bu;
L_802B8CC: cyc -= 2; r14 = 0x80038D0u;
L_802B8CE: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x802B8D1u; pc = t & ~1u; goto out; }
L_802B8D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B8D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1178(void)
{
    REGS();
    switch (pc) {
    case 0x802B8D8u: goto L_802B8D8;
    case 0x802B8DAu: goto L_802B8DA;
    case 0x802B8DCu: goto L_802B8DC;
    case 0x802B8DEu: goto L_802B8DE;
    case 0x802B8E0u: goto L_802B8E0;
    case 0x802B8E2u: goto L_802B8E2;
    case 0x802B8E4u: goto L_802B8E4;
    case 0x802B8E6u: goto L_802B8E6;
    case 0x802B8E8u: goto L_802B8E8;
    case 0x802B8EAu: goto L_802B8EA;
    case 0x802B8ECu: goto L_802B8EC;
    case 0x802B8EEu: goto L_802B8EE;
    case 0x802B8F0u: goto L_802B8F0;
    case 0x802B8F2u: goto L_802B8F2;
    case 0x802B8F4u: goto L_802B8F4;
    case 0x802B8F6u: goto L_802B8F6;
    case 0x802B8F8u: goto L_802B8F8;
    case 0x802B8FAu: goto L_802B8FA;
    case 0x802B8FCu: goto L_802B8FC;
    case 0x802B8FEu: goto L_802B8FE;
    case 0x802B900u: goto L_802B900;
    case 0x802B902u: goto L_802B902;
    case 0x802B904u: goto L_802B904;
    case 0x802B906u: goto L_802B906;
    case 0x802B908u: goto L_802B908;
    case 0x802B90Au: goto L_802B90A;
    case 0x802B90Cu: goto L_802B90C;
    case 0x802B90Eu: goto L_802B90E;
    case 0x802B910u: goto L_802B910;
    case 0x802B912u: goto L_802B912;
    case 0x802B914u: goto L_802B914;
    case 0x802B916u: goto L_802B916;
    case 0x802B918u: goto L_802B918;
    case 0x802B91Au: goto L_802B91A;
    case 0x802B91Cu: goto L_802B91C;
    case 0x802B91Eu: goto L_802B91E;
    case 0x802B920u: goto L_802B920;
    case 0x802B922u: goto L_802B922;
    case 0x802B924u: goto L_802B924;
    case 0x802B926u: goto L_802B926;
    case 0x802B928u: goto L_802B928;
    case 0x802B92Au: goto L_802B92A;
    case 0x802B92Cu: goto L_802B92C;
    case 0x802B92Eu: goto L_802B92E;
    case 0x802B930u: goto L_802B930;
    case 0x802B932u: goto L_802B932;
    case 0x802B934u: goto L_802B934;
    case 0x802B936u: goto L_802B936;
    case 0x802B938u: goto L_802B938;
    case 0x802B93Au: goto L_802B93A;
    case 0x802B93Cu: goto L_802B93C;
    case 0x802B93Eu: goto L_802B93E;
    case 0x802B940u: goto L_802B940;
    default: goto bad;
    }
L_802B8D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B8DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B8DC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_802B8DE: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_802B8E0: cyc -= 2; r14 = 0x80038E4u;
L_802B8E2: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x802B8E5u; pc = t & ~1u; goto out; }
L_802B8E4: cyc -= 2; CMP(r0, 0x0u);
L_802B8E6: cyc -= 2; if (!fz) goto L_802B8EE;
L_802B8E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B8EA: cyc -= 2; w8(r4 + 12, r0);
L_802B8EC: cyc -= 2; w8(r4 + 14, r0);
L_802B8EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802B8F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802B8F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B8F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B8F6: cyc -= 2; r14 = 0x80498FAu;
L_802B8F8: cyc -= 2; { u32 t = r14 + 1022; r14 = 0x802B8FBu; pc = t & ~1u; goto out; }
L_802B8FA: cyc -= 2; CMP(r0, 0x0u);
L_802B8FC: cyc -= 2; if (fz) goto L_802B916;
L_802B8FE: cyc -= 2; r14 = 0x8000902u;
L_802B900: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x802B903u; pc = t & ~1u; goto out; }
L_802B902: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802B904: cyc -= 2; r1 &= r0; NZ(r1);
L_802B906: cyc -= 2; CMP(r1, 0x0u);
L_802B908: cyc -= 2; if (!fz) goto L_802B936;
L_802B90A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B90C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B90E: cyc -= 2; r14 = 0x8049912u;
L_802B910: cyc -= 2; { u32 t = r14 + 910; r14 = 0x802B913u; pc = t & ~1u; goto out; }
L_802B912: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802B914: cyc -= 2; goto L_802B93A;
L_802B916: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B918: cyc -= 2; r14 = 0x804991Cu;
L_802B91A: cyc -= 2; { u32 t = r14 + 928; r14 = 0x802B91Du; pc = t & ~1u; goto out; }
L_802B91C: cyc -= 2; CMP(r0, 0x0u);
L_802B91E: cyc -= 2; if (!fz) goto L_802B936;
L_802B920: cyc -= 2; r14 = 0x8000924u;
L_802B922: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x802B925u; pc = t & ~1u; goto out; }
L_802B924: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802B926: cyc -= 2; r1 &= r0; NZ(r1);
L_802B928: cyc -= 2; CMP(r1, 0x0u);
L_802B92A: cyc -= 2; if (!fz) goto L_802B936;
L_802B92C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B92E: cyc -= 2; r14 = 0x8049932u;
L_802B930: cyc -= 2; { u32 t = r14 + 718; r14 = 0x802B933u; pc = t & ~1u; goto out; }
L_802B932: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802B934: cyc -= 2; goto L_802B93A;
L_802B936: cyc -= 2; r14 = 0x800093Au;
L_802B938: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x802B93Bu; pc = t & ~1u; goto out; }
L_802B93A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802B93C: cyc -= 2; r0 &= r1; NZ(r0);
L_802B93E: cyc -= 2; w8(r4 + 21, r0);
L_802B940: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1179(void)
{
    REGS();
    switch (pc) {
    case 0x802B944u: goto L_802B944;
    case 0x802B946u: goto L_802B946;
    case 0x802B948u: goto L_802B948;
    case 0x802B94Au: goto L_802B94A;
    case 0x802B94Cu: goto L_802B94C;
    case 0x802B94Eu: goto L_802B94E;
    case 0x802B950u: goto L_802B950;
    case 0x802B952u: goto L_802B952;
    case 0x802B954u: goto L_802B954;
    case 0x802B956u: goto L_802B956;
    case 0x802B958u: goto L_802B958;
    case 0x802B95Au: goto L_802B95A;
    case 0x802B95Cu: goto L_802B95C;
    case 0x802B95Eu: goto L_802B95E;
    case 0x802B960u: goto L_802B960;
    default: goto bad;
    }
L_802B944: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802B946: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802B948: cyc -= 2; w8(r0 + 12, r1);
L_802B94A: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_802B94C: cyc -= 2; w8(r0 + 14, r1);
L_802B94E: cyc -= 2; r1 = rd8(r0 + 21);
L_802B950: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802B952: cyc -= 2; r2 = 0x3u; NZ(r2);
L_802B954: cyc -= 2; r1 &= r2; NZ(r1);
L_802B956: cyc -= 2; w8(r0 + 20, r1);
L_802B958: cyc -= 2; r1 = rd8(r0 + 20);
L_802B95A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_802B95C: cyc -= 2; r14 = 0x8003960u;
L_802B95E: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x802B961u; pc = t & ~1u; goto out; }
L_802B960: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1180(void)
{
    REGS();
    switch (pc) {
    case 0x802B964u: goto L_802B964;
    case 0x802B966u: goto L_802B966;
    case 0x802B968u: goto L_802B968;
    case 0x802B96Au: goto L_802B96A;
    case 0x802B96Cu: goto L_802B96C;
    case 0x802B96Eu: goto L_802B96E;
    case 0x802B970u: goto L_802B970;
    case 0x802B972u: goto L_802B972;
    case 0x802B974u: goto L_802B974;
    default: goto bad;
    }
L_802B964: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802B966: cyc -= 2; r2 = 0x80CCAF0u;
L_802B968: cyc -= 2; r1 = rd8(r0 + 12);
L_802B96A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802B96C: cyc -= 2; ADDS(r1, r1, r2);
L_802B96E: cyc -= 2; r1 = ldr32(r1 + 0);
L_802B970: cyc -= 2; r14 = 0x8000974u;
L_802B972: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x802B975u; pc = t & ~1u; goto out; }
L_802B974: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802B976u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1181(void)
{
    REGS();
    switch (pc) {
    case 0x802B97Cu: goto L_802B97C;
    case 0x802B97Eu: goto L_802B97E;
    case 0x802B980u: goto L_802B980;
    case 0x802B982u: goto L_802B982;
    case 0x802B984u: goto L_802B984;
    case 0x802B986u: goto L_802B986;
    case 0x802B988u: goto L_802B988;
    case 0x802B98Au: goto L_802B98A;
    case 0x802B98Cu: goto L_802B98C;
    case 0x802B98Eu: goto L_802B98E;
    case 0x802B990u: goto L_802B990;
    case 0x802B992u: goto L_802B992;
    case 0x802B994u: goto L_802B994;
    case 0x802B996u: goto L_802B996;
    case 0x802B998u: goto L_802B998;
    case 0x802B99Au: goto L_802B99A;
    case 0x802B99Cu: goto L_802B99C;
    case 0x802B99Eu: goto L_802B99E;
    case 0x802B9A0u: goto L_802B9A0;
    case 0x802B9A2u: goto L_802B9A2;
    default: goto bad;
    }
L_802B97C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802B97E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802B980: cyc -= 2; w8(r2 + 12, r0);
L_802B982: cyc -= 2; r1 = 0x80CCB00u;
L_802B984: cyc -= 2; r0 = rd8(r2 + 10);
L_802B986: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802B988: cyc -= 2; ADDS(r0, r0, r1);
L_802B98A: cyc -= 2; r1 = ldr16(r0 + 0);
L_802B98C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802B98E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802B990: cyc -= 2; w16(r0 + 0, r1);
L_802B992: cyc -= 2; ADDS(r0, r0, 0xCu);
L_802B994: cyc -= 2; r1 = ldr16(r0 + 0);
L_802B996: cyc -= 2; SUBS(r0, r0, 0x8u);
L_802B998: cyc -= 2; w16(r0 + 0, r1);
L_802B99A: cyc -= 2; ADDS(r0, r0, 0xAu);
L_802B99C: cyc -= 2; r1 = ldr16(r0 + 0);
L_802B99E: cyc -= 2; SUBS(r0, r0, 0x8u);
L_802B9A0: cyc -= 2; w16(r0 + 0, r1);
L_802B9A2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802B9A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1182(void)
{
    REGS();
    switch (pc) {
    case 0x802B9A8u: goto L_802B9A8;
    case 0x802B9AAu: goto L_802B9AA;
    case 0x802B9ACu: goto L_802B9AC;
    case 0x802B9AEu: goto L_802B9AE;
    case 0x802B9B0u: goto L_802B9B0;
    case 0x802B9B2u: goto L_802B9B2;
    case 0x802B9B4u: goto L_802B9B4;
    case 0x802B9B6u: goto L_802B9B6;
    case 0x802B9B8u: goto L_802B9B8;
    case 0x802B9BAu: goto L_802B9BA;
    case 0x802B9BCu: goto L_802B9BC;
    case 0x802B9BEu: goto L_802B9BE;
    case 0x802B9C0u: goto L_802B9C0;
    case 0x802B9C2u: goto L_802B9C2;
    case 0x802B9C4u: goto L_802B9C4;
    case 0x802B9C6u: goto L_802B9C6;
    case 0x802B9C8u: goto L_802B9C8;
    case 0x802B9CAu: goto L_802B9CA;
    case 0x802B9CCu: goto L_802B9CC;
    case 0x802B9CEu: goto L_802B9CE;
    case 0x802B9D0u: goto L_802B9D0;
    case 0x802B9D2u: goto L_802B9D2;
    case 0x802B9D4u: goto L_802B9D4;
    case 0x802B9D6u: goto L_802B9D6;
    case 0x802B9D8u: goto L_802B9D8;
    case 0x802B9DAu: goto L_802B9DA;
    case 0x802B9DCu: goto L_802B9DC;
    case 0x802B9DEu: goto L_802B9DE;
    case 0x802B9E0u: goto L_802B9E0;
    case 0x802B9E2u: goto L_802B9E2;
    case 0x802B9E4u: goto L_802B9E4;
    case 0x802B9E6u: goto L_802B9E6;
    case 0x802B9E8u: goto L_802B9E8;
    case 0x802B9EAu: goto L_802B9EA;
    case 0x802B9ECu: goto L_802B9EC;
    case 0x802B9EEu: goto L_802B9EE;
    case 0x802B9F0u: goto L_802B9F0;
    case 0x802B9F2u: goto L_802B9F2;
    case 0x802B9F4u: goto L_802B9F4;
    case 0x802B9F6u: goto L_802B9F6;
    case 0x802B9F8u: goto L_802B9F8;
    case 0x802B9FAu: goto L_802B9FA;
    case 0x802B9FCu: goto L_802B9FC;
    case 0x802B9FEu: goto L_802B9FE;
    case 0x802BA00u: goto L_802BA00;
    case 0x802BA02u: goto L_802BA02;
    case 0x802BA04u: goto L_802BA04;
    case 0x802BA06u: goto L_802BA06;
    case 0x802BA08u: goto L_802BA08;
    case 0x802BA0Au: goto L_802BA0A;
    case 0x802BA0Cu: goto L_802BA0C;
    case 0x802BA0Eu: goto L_802BA0E;
    case 0x802BA10u: goto L_802BA10;
    case 0x802BA12u: goto L_802BA12;
    case 0x802BA14u: goto L_802BA14;
    case 0x802BA16u: goto L_802BA16;
    case 0x802BA18u: goto L_802BA18;
    default: goto bad;
    }
L_802B9A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802B9AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802B9AC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802B9AE: cyc -= 2; r2 = 0xEu; NZ(r2);
L_802B9B0: cyc -= 2; r14 = 0x80499B4u;
L_802B9B2: cyc -= 2; { u32 t = r14 + 908; r14 = 0x802B9B5u; pc = t & ~1u; goto out; }
L_802B9B4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802B9B6: cyc -= 2; CMP(r5, 0xFFu);
L_802B9B8: cyc -= 2; if (fz) goto L_802BA18;
L_802B9BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B9BC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802B9BE: cyc -= 2; r14 = 0x802B9C2u;
L_802B9C0: cyc -= 2; { u32 t = r14 + 250; r14 = 0x802B9C3u; pc = t & ~1u; goto out; }
L_802B9C2: cyc -= 2; CMP(r0, 0x0u);
L_802B9C4: cyc -= 2; if (!fz) goto L_802BA18;
L_802B9C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802B9C8: cyc -= 2; w8(r4 + 12, r0);
L_802B9CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B9CC: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802B9CE: cyc -= 2; r0 = ldr16(r0 + 0);
L_802B9D0: cyc -= 2; w16(r4 + 36, r0);
L_802B9D2: cyc -= 2; w8(r4 + 21, r5);
L_802B9D4: cyc -= 2; { u32 v = r5; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802B9D6: cyc -= 2; CMP(r0, 0x1u);
L_802B9D8: cyc -= 2; if (fz) goto L_802B9F0;
L_802B9DA: cyc -= 2; CMP(r0, 0x1u);
L_802B9DC: cyc -= 2; if (!fc) goto L_802B9E8;
L_802B9DE: cyc -= 2; CMP(r0, 0x2u);
L_802B9E0: cyc -= 2; if (fz) goto L_802B9FC;
L_802B9E2: cyc -= 2; CMP(r0, 0x3u);
L_802B9E4: cyc -= 2; if (fz) goto L_802BA08;
L_802B9E6: cyc -= 2; goto L_802BA18;
L_802B9E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802B9EA: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_802B9EC: cyc -= 2; r0 = ldr16(r4 + 50);
L_802B9EE: cyc -= 2; goto L_802BA0E;
L_802B9F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B9F2: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802B9F4: cyc -= 2; r0 = ldr16(r0 + 0);
L_802B9F6: cyc -= 2; r1 = ldr16(r4 + 46);
L_802B9F8: cyc -= 2; ADDS(r0, r0, r1);
L_802B9FA: cyc -= 2; goto L_802BA12;
L_802B9FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802B9FE: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_802BA00: cyc -= 2; r0 = ldr16(r0 + 0);
L_802BA02: cyc -= 2; r1 = ldr16(r4 + 50);
L_802BA04: cyc -= 2; ADDS(r0, r0, r1);
L_802BA06: cyc -= 2; goto L_802BA12;
L_802BA08: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802BA0A: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802BA0C: cyc -= 2; r0 = ldr16(r4 + 46);
L_802BA0E: cyc -= 2; r1 = ldr16(r1 + 0);
L_802BA10: cyc -= 2; SUBS(r0, r0, r1);
L_802BA12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802BA14: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802BA16: cyc -= 2; w16(r1 + 0, r0);
L_802BA18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BA1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1183(void)
{
    REGS();
    switch (pc) {
    case 0x802BA1Cu: goto L_802BA1C;
    case 0x802BA1Eu: goto L_802BA1E;
    case 0x802BA20u: goto L_802BA20;
    case 0x802BA22u: goto L_802BA22;
    case 0x802BA24u: goto L_802BA24;
    case 0x802BA26u: goto L_802BA26;
    case 0x802BA28u: goto L_802BA28;
    case 0x802BA2Au: goto L_802BA2A;
    case 0x802BA2Cu: goto L_802BA2C;
    case 0x802BA2Eu: goto L_802BA2E;
    case 0x802BA30u: goto L_802BA30;
    case 0x802BA32u: goto L_802BA32;
    case 0x802BA34u: goto L_802BA34;
    case 0x802BA36u: goto L_802BA36;
    case 0x802BA38u: goto L_802BA38;
    case 0x802BA3Au: goto L_802BA3A;
    case 0x802BA3Cu: goto L_802BA3C;
    case 0x802BA3Eu: goto L_802BA3E;
    case 0x802BA40u: goto L_802BA40;
    case 0x802BA42u: goto L_802BA42;
    case 0x802BA44u: goto L_802BA44;
    case 0x802BA46u: goto L_802BA46;
    case 0x802BA48u: goto L_802BA48;
    case 0x802BA4Au: goto L_802BA4A;
    case 0x802BA4Cu: goto L_802BA4C;
    case 0x802BA4Eu: goto L_802BA4E;
    case 0x802BA50u: goto L_802BA50;
    case 0x802BA52u: goto L_802BA52;
    case 0x802BA54u: goto L_802BA54;
    case 0x802BA56u: goto L_802BA56;
    case 0x802BA58u: goto L_802BA58;
    case 0x802BA5Au: goto L_802BA5A;
    case 0x802BA5Cu: goto L_802BA5C;
    case 0x802BA5Eu: goto L_802BA5E;
    case 0x802BA60u: goto L_802BA60;
    case 0x802BA62u: goto L_802BA62;
    case 0x802BA64u: goto L_802BA64;
    case 0x802BA66u: goto L_802BA66;
    case 0x802BA68u: goto L_802BA68;
    case 0x802BA6Au: goto L_802BA6A;
    case 0x802BA6Cu: goto L_802BA6C;
    case 0x802BA6Eu: goto L_802BA6E;
    case 0x802BA70u: goto L_802BA70;
    case 0x802BA72u: goto L_802BA72;
    case 0x802BA74u: goto L_802BA74;
    case 0x802BA76u: goto L_802BA76;
    case 0x802BA78u: goto L_802BA78;
    case 0x802BA7Au: goto L_802BA7A;
    case 0x802BA7Cu: goto L_802BA7C;
    case 0x802BA7Eu: goto L_802BA7E;
    case 0x802BA80u: goto L_802BA80;
    case 0x802BA82u: goto L_802BA82;
    case 0x802BA84u: goto L_802BA84;
    case 0x802BA86u: goto L_802BA86;
    case 0x802BA88u: goto L_802BA88;
    case 0x802BA8Au: goto L_802BA8A;
    default: goto bad;
    }
L_802BA1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BA1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BA20: cyc -= 2; r14 = 0x80ADA24u;
L_802BA22: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x802BA25u; pc = t & ~1u; goto out; }
L_802BA24: cyc -= 2; CMP(r0, 0x0u);
L_802BA26: cyc -= 2; if (fz) goto L_802BA6E;
L_802BA28: cyc -= 2; r0 = rd8(r4 + 21);
L_802BA2A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802BA2C: cyc -= 2; CMP(r0, 0x1u);
L_802BA2E: cyc -= 2; if (fz) goto L_802BA54;
L_802BA30: cyc -= 2; CMP(r0, 0x1u);
L_802BA32: cyc -= 2; if (!fz && fn == fv) goto L_802BA3A;
L_802BA34: cyc -= 2; CMP(r0, 0x0u);
L_802BA36: cyc -= 2; if (fz) goto L_802BA44;
L_802BA38: cyc -= 2; goto L_802BA8A;
L_802BA3A: cyc -= 2; CMP(r0, 0x2u);
L_802BA3C: cyc -= 2; if (fz) goto L_802BA60;
L_802BA3E: cyc -= 2; CMP(r0, 0x3u);
L_802BA40: cyc -= 2; if (fz) goto L_802BA76;
L_802BA42: cyc -= 2; goto L_802BA8A;
L_802BA44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BA46: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802BA48: cyc -= 2; r1 = ldr16(r0 + 0);
L_802BA4A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_802BA4C: cyc -= 2; r0 = ldrsh(r4 + r2);
L_802BA4E: cyc -= 2; CMP(r1, r0);
L_802BA50: cyc -= 2; if (fn != fv) goto L_802BA8A;
L_802BA52: cyc -= 2; goto L_802BA6E;
L_802BA54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BA56: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802BA58: cyc -= 2; r1 = ldr16(r0 + 0);
L_802BA5A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_802BA5C: cyc -= 2; r0 = ldrsh(r4 + r2);
L_802BA5E: cyc -= 2; goto L_802BA6A;
L_802BA60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BA62: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802BA64: cyc -= 2; r1 = ldr16(r0 + 0);
L_802BA66: cyc -= 2; r2 = 0x32u; NZ(r2);
L_802BA68: cyc -= 2; r0 = ldrsh(r4 + r2);
L_802BA6A: cyc -= 2; CMP(r1, r0);
L_802BA6C: cyc -= 2; if (!fz && fn == fv) goto L_802BA8A;
L_802BA6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BA70: cyc -= 2; r14 = 0x802BA74u;
L_802BA72: cyc -= 2; { u32 t = r14 + 44; r14 = 0x802BA75u; pc = t & ~1u; goto out; }
L_802BA74: cyc -= 2; goto L_802BA8A;
L_802BA76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BA78: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802BA7A: cyc -= 2; r1 = ldr16(r0 + 0);
L_802BA7C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_802BA7E: cyc -= 2; r0 = ldrsh(r4 + r2);
L_802BA80: cyc -= 2; CMP(r1, r0);
L_802BA82: cyc -= 2; if (fn != fv) goto L_802BA8A;
L_802BA84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BA86: cyc -= 2; r14 = 0x802BA8Au;
L_802BA88: cyc -= 2; { u32 t = r14 + 22; r14 = 0x802BA8Bu; pc = t & ~1u; goto out; }
L_802BA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1184(void)
{
    REGS();
    switch (pc) {
    case 0x802BA8Cu: goto L_802BA8C;
    case 0x802BA8Eu: goto L_802BA8E;
    case 0x802BA90u: goto L_802BA90;
    case 0x802BA92u: goto L_802BA92;
    case 0x802BA94u: goto L_802BA94;
    case 0x802BA96u: goto L_802BA96;
    case 0x802BA98u: goto L_802BA98;
    case 0x802BA9Au: goto L_802BA9A;
    case 0x802BA9Cu: goto L_802BA9C;
    default: goto bad;
    }
L_802BA8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BA8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BA90: cyc -= 2; r14 = 0x80ADA94u;
L_802BA92: cyc -= 2; { u32 t = r14 + 2820; r14 = 0x802BA95u; pc = t & ~1u; goto out; }
L_802BA94: cyc -= 2; CMP(r0, 0x0u);
L_802BA96: cyc -= 2; if (!fz) goto L_802BA9C;
L_802BA98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802BA9A: cyc -= 2; w8(r4 + 12, r0);
L_802BA9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BA9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1185(void)
{
    REGS();
    switch (pc) {
    case 0x802BAA0u: goto L_802BAA0;
    case 0x802BAA2u: goto L_802BAA2;
    case 0x802BAA4u: goto L_802BAA4;
    case 0x802BAA6u: goto L_802BAA6;
    case 0x802BAA8u: goto L_802BAA8;
    case 0x802BAAAu: goto L_802BAAA;
    case 0x802BAACu: goto L_802BAAC;
    case 0x802BAAEu: goto L_802BAAE;
    case 0x802BAB0u: goto L_802BAB0;
    case 0x802BAB2u: goto L_802BAB2;
    case 0x802BAB4u: goto L_802BAB4;
    case 0x802BAB6u: goto L_802BAB6;
    case 0x802BAB8u: goto L_802BAB8;
    default: goto bad;
    }
L_802BAA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BAA2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802BAA4: cyc -= 2; w8(r0 + 12, r1);
L_802BAA6: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_802BAA8: cyc -= 2; w16(r0 + 36, r1);
L_802BAAA: cyc -= 2; r1 = rd8(r0 + 21);
L_802BAAC: cyc -= 2; r2 = 0x10u; NZ(r2);
L_802BAAE: cyc -= 2; r1 ^= r2; NZ(r1);
L_802BAB0: cyc -= 2; w8(r0 + 21, r1);
L_802BAB2: cyc -= 2; r0 = 0x74u; NZ(r0);
L_802BAB4: cyc -= 2; r14 = 0x8003AB8u;
L_802BAB6: cyc -= 2; { u32 t = r14 + 2664; r14 = 0x802BAB9u; pc = t & ~1u; goto out; }
L_802BAB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BABAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1186(void)
{
    REGS();
    switch (pc) {
    case 0x802BABCu: goto L_802BABC;
    case 0x802BABEu: goto L_802BABE;
    case 0x802BAC0u: goto L_802BAC0;
    case 0x802BAC2u: goto L_802BAC2;
    case 0x802BAC4u: goto L_802BAC4;
    case 0x802BAC6u: goto L_802BAC6;
    case 0x802BAC8u: goto L_802BAC8;
    case 0x802BACAu: goto L_802BACA;
    case 0x802BACCu: goto L_802BACC;
    case 0x802BACEu: goto L_802BACE;
    case 0x802BAD0u: goto L_802BAD0;
    case 0x802BAD2u: goto L_802BAD2;
    case 0x802BAD4u: goto L_802BAD4;
    case 0x802BAD6u: goto L_802BAD6;
    case 0x802BAD8u: goto L_802BAD8;
    case 0x802BADAu: goto L_802BADA;
    case 0x802BADCu: goto L_802BADC;
    case 0x802BADEu: goto L_802BADE;
    case 0x802BAE0u: goto L_802BAE0;
    case 0x802BAE2u: goto L_802BAE2;
    case 0x802BAE4u: goto L_802BAE4;
    case 0x802BAE6u: goto L_802BAE6;
    case 0x802BAE8u: goto L_802BAE8;
    case 0x802BAEAu: goto L_802BAEA;
    case 0x802BAECu: goto L_802BAEC;
    case 0x802BAEEu: goto L_802BAEE;
    default: goto bad;
    }
L_802BABC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BABE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802BAC0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802BAC2: cyc -= 2; r0 = rd8(r0 + 0);
L_802BAC4: cyc -= 2; r4 = 0x2027EB4u;
L_802BAC6: cyc -= 2; CMP(r0, 0x2u);
L_802BAC8: cyc -= 2; if (!fz) goto L_802BACC;
L_802BACA: cyc -= 2; r4 = 0x200D654u;
L_802BACC: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_802BACE: cyc -= 2; r0 = 0x80CCB08u;
L_802BAD0: cyc -= 2; ADDS(r3, r3, r0);
L_802BAD2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802BAD4: cyc -= 2; r1 = ldrsh(r2 + r0);
L_802BAD6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802BAD8: cyc -= 2; r0 = ldrsb(r3 + r0);
L_802BADA: cyc -= 2; ADDS(r1, r1, r0);
L_802BADC: cyc -= 2; r0 = 0x32u; NZ(r0);
L_802BADE: cyc -= 2; r2 = ldrsh(r2 + r0);
L_802BAE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802BAE2: cyc -= 2; r0 = ldrsb(r3 + r0);
L_802BAE4: cyc -= 2; ADDS(r2, r2, r0);
L_802BAE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BAE8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802BAEA: cyc -= 2; r14 = 0x80ACAEEu;
L_802BAEC: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x802BAEFu; pc = t & ~1u; goto out; }
L_802BAEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BAF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1187(void)
{
    REGS();
    switch (pc) {
    case 0x802BAFCu: goto L_802BAFC;
    case 0x802BAFEu: goto L_802BAFE;
    case 0x802BB00u: goto L_802BB00;
    case 0x802BB02u: goto L_802BB02;
    case 0x802BB04u: goto L_802BB04;
    case 0x802BB06u: goto L_802BB06;
    case 0x802BB08u: goto L_802BB08;
    case 0x802BB0Au: goto L_802BB0A;
    case 0x802BB0Cu: goto L_802BB0C;
    case 0x802BB0Eu: goto L_802BB0E;
    case 0x802BB10u: goto L_802BB10;
    case 0x802BB12u: goto L_802BB12;
    case 0x802BB14u: goto L_802BB14;
    case 0x802BB16u: goto L_802BB16;
    case 0x802BB18u: goto L_802BB18;
    case 0x802BB1Au: goto L_802BB1A;
    case 0x802BB1Cu: goto L_802BB1C;
    default: goto bad;
    }
L_802BAFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BAFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BB00: cyc -= 2; r0 = rd8(r4 + 10);
L_802BB02: cyc -= 2; CMP(r0, 0x0u);
L_802BB04: cyc -= 2; if (!fz) { pc = 0x802BB24u; goto out; }
L_802BB06: cyc -= 2; r1 = 0x80CCB10u;
L_802BB08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BB0A: cyc -= 2; r14 = 0x8000B0Eu;
L_802BB0C: cyc -= 2; { u32 t = r14 + 2008; r14 = 0x802BB0Fu; pc = t & ~1u; goto out; }
L_802BB0E: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802BB10: cyc -= 2; SUBS(r3, 0u, r3);
L_802BB12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BB14: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802BB16: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802BB18: cyc -= 2; r14 = 0x8049B1Cu;
L_802BB1A: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x802BB1Du; pc = t & ~1u; goto out; }
L_802BB1C: cyc -= 2; { pc = 0x802BB34u; goto out; }
    pc = 0x802BB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1188(void)
{
    REGS();
    switch (pc) {
    case 0x802BB24u: goto L_802BB24;
    case 0x802BB26u: goto L_802BB26;
    case 0x802BB28u: goto L_802BB28;
    case 0x802BB2Au: goto L_802BB2A;
    case 0x802BB2Cu: goto L_802BB2C;
    case 0x802BB2Eu: goto L_802BB2E;
    case 0x802BB30u: goto L_802BB30;
    case 0x802BB32u: goto L_802BB32;
    case 0x802BB34u: goto L_802BB34;
    default: goto bad;
    }
L_802BB24: cyc -= 2; r0 = 0x80CCB28u;
L_802BB26: cyc -= 2; r1 = rd8(r4 + 12);
L_802BB28: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802BB2A: cyc -= 2; ADDS(r1, r1, r0);
L_802BB2C: cyc -= 2; r1 = ldr32(r1 + 0);
L_802BB2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BB30: cyc -= 2; r14 = 0x8000B34u;
L_802BB32: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x802BB35u; pc = t & ~1u; goto out; }
L_802BB34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BB36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1189(void)
{
    REGS();
    switch (pc) {
    case 0x802BB3Cu: goto L_802BB3C;
    case 0x802BB3Eu: goto L_802BB3E;
    case 0x802BB40u: goto L_802BB40;
    case 0x802BB42u: goto L_802BB42;
    case 0x802BB44u: goto L_802BB44;
    case 0x802BB46u: goto L_802BB46;
    case 0x802BB48u: goto L_802BB48;
    case 0x802BB4Au: goto L_802BB4A;
    case 0x802BB4Cu: goto L_802BB4C;
    default: goto bad;
    }
L_802BB3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BB3E: cyc -= 2; r2 = 0x80CCB34u;
L_802BB40: cyc -= 2; r1 = rd8(r0 + 12);
L_802BB42: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802BB44: cyc -= 2; ADDS(r1, r1, r2);
L_802BB46: cyc -= 2; r1 = ldr32(r1 + 0);
L_802BB48: cyc -= 2; r14 = 0x8000B4Cu;
L_802BB4A: cyc -= 2; { u32 t = r14 + 1008; r14 = 0x802BB4Du; pc = t & ~1u; goto out; }
L_802BB4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BB4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1190(void)
{
    REGS();
    switch (pc) {
    case 0x802BB54u: goto L_802BB54;
    case 0x802BB56u: goto L_802BB56;
    case 0x802BB58u: goto L_802BB58;
    case 0x802BB5Au: goto L_802BB5A;
    case 0x802BB5Cu: goto L_802BB5C;
    case 0x802BB5Eu: goto L_802BB5E;
    case 0x802BB60u: goto L_802BB60;
    case 0x802BB62u: goto L_802BB62;
    case 0x802BB64u: goto L_802BB64;
    case 0x802BB66u: goto L_802BB66;
    case 0x802BB68u: goto L_802BB68;
    case 0x802BB6Au: goto L_802BB6A;
    case 0x802BB6Cu: goto L_802BB6C;
    case 0x802BB6Eu: goto L_802BB6E;
    case 0x802BB70u: goto L_802BB70;
    case 0x802BB72u: goto L_802BB72;
    case 0x802BB74u: goto L_802BB74;
    case 0x802BB76u: goto L_802BB76;
    case 0x802BB78u: goto L_802BB78;
    case 0x802BB7Au: goto L_802BB7A;
    case 0x802BB7Cu: goto L_802BB7C;
    case 0x802BB7Eu: goto L_802BB7E;
    case 0x802BB80u: goto L_802BB80;
    case 0x802BB82u: goto L_802BB82;
    case 0x802BB84u: goto L_802BB84;
    case 0x802BB86u: goto L_802BB86;
    case 0x802BB88u: goto L_802BB88;
    case 0x802BB8Au: goto L_802BB8A;
    case 0x802BB8Cu: goto L_802BB8C;
    case 0x802BB8Eu: goto L_802BB8E;
    case 0x802BB90u: goto L_802BB90;
    case 0x802BB92u: goto L_802BB92;
    case 0x802BB94u: goto L_802BB94;
    case 0x802BB96u: goto L_802BB96;
    case 0x802BB98u: goto L_802BB98;
    case 0x802BB9Au: goto L_802BB9A;
    case 0x802BB9Cu: goto L_802BB9C;
    case 0x802BB9Eu: goto L_802BB9E;
    case 0x802BBA0u: goto L_802BBA0;
    case 0x802BBA2u: goto L_802BBA2;
    case 0x802BBA4u: goto L_802BBA4;
    case 0x802BBA6u: goto L_802BBA6;
    case 0x802BBA8u: goto L_802BBA8;
    default: goto bad;
    }
L_802BB54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BB56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BB58: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_802BB5A: cyc -= 2; r0 = rd8(r0 + 0);
L_802BB5C: cyc -= 2; CMP(r0, 0x19u);
L_802BB5E: cyc -= 2; if (fz) goto L_802BB8E;
L_802BB60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BB62: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802BB64: cyc -= 2; r0 = rd8(r0 + 0);
L_802BB66: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_802BB68: cyc -= 2; r1 &= r0; NZ(r1);
L_802BB6A: cyc -= 2; CMP(r1, 0x0u);
L_802BB6C: cyc -= 2; if (fz) goto L_802BB7A;
L_802BB6E: cyc -= 2; CMP(r1, 0x0u);
L_802BB70: cyc -= 2; if (fn != fv) goto L_802BB8E;
L_802BB72: cyc -= 2; CMP(r1, 0x3u);
L_802BB74: cyc -= 2; if (!fz && fn == fv) goto L_802BB8E;
L_802BB76: cyc -= 2; CMP(r1, 0x2u);
L_802BB78: cyc -= 2; if (fn != fv) goto L_802BB8E;
L_802BB7A: cyc -= 2; r0 = rd8(r4 + 12);
L_802BB7C: cyc -= 2; CMP(r0, 0x4u);
L_802BB7E: cyc -= 2; if (!fz) goto L_802BB8E;
L_802BB80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802BB82: cyc -= 2; ADDS(r1, r1, 0x42u);
L_802BB84: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802BB86: cyc -= 2; w8(r1 + 0, r0);
L_802BB88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BB8A: cyc -= 2; r14 = 0x802BB8Eu;
L_802BB8C: cyc -= 2; { u32 t = r14 + 1562; r14 = 0x802BB8Fu; pc = t & ~1u; goto out; }
L_802BB8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BB90: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802BB92: cyc -= 2; r0 = rd8(r0 + 0);
L_802BB94: cyc -= 2; CMP(r0, 0x0u);
L_802BB96: cyc -= 2; if (fz) goto L_802BBA0;
L_802BB98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BB9A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802BB9C: cyc -= 2; r14 = 0x8049BA0u;
L_802BB9E: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x802BBA1u; pc = t & ~1u; goto out; }
L_802BBA0: cyc -= 2; r1 = 0x80CCB10u;
L_802BBA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BBA4: cyc -= 2; r14 = 0x8049BA8u;
L_802BBA6: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x802BBA9u; pc = t & ~1u; goto out; }
L_802BBA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BBAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1191(void)
{
    REGS();
    switch (pc) {
    case 0x802BBB0u: goto L_802BBB0;
    case 0x802BBB2u: goto L_802BBB2;
    case 0x802BBB4u: goto L_802BBB4;
    case 0x802BBB6u: goto L_802BBB6;
    case 0x802BBB8u: goto L_802BBB8;
    case 0x802BBBAu: goto L_802BBBA;
    case 0x802BBBCu: goto L_802BBBC;
    case 0x802BBBEu: goto L_802BBBE;
    case 0x802BBC0u: goto L_802BBC0;
    case 0x802BBC2u: goto L_802BBC2;
    case 0x802BBC4u: goto L_802BBC4;
    case 0x802BBC6u: goto L_802BBC6;
    case 0x802BBC8u: goto L_802BBC8;
    case 0x802BBCAu: goto L_802BBCA;
    case 0x802BBCCu: goto L_802BBCC;
    case 0x802BBCEu: goto L_802BBCE;
    case 0x802BBD0u: goto L_802BBD0;
    case 0x802BBD2u: goto L_802BBD2;
    case 0x802BBD4u: goto L_802BBD4;
    case 0x802BBD6u: goto L_802BBD6;
    default: goto bad;
    }
L_802BBB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BBB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BBB4: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_802BBB6: cyc -= 2; r0 = rd8(r0 + 0);
L_802BBB8: cyc -= 2; CMP(r0, 0x19u);
L_802BBBA: cyc -= 2; if (fz) { pc = 0x802BBDCu; goto out; }
L_802BBBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BBBE: cyc -= 2; r14 = 0x806EBC2u;
L_802BBC0: cyc -= 2; { u32 t = r14 + 926; r14 = 0x802BBC3u; pc = t & ~1u; goto out; }
L_802BBC2: cyc -= 2; CMP(r0, 0x0u);
L_802BBC4: cyc -= 2; if (fz) { pc = 0x802BBFCu; goto out; }
L_802BBC6: cyc -= 2; r0 = 0x80CCB58u;
L_802BBC8: cyc -= 2; r1 = rd8(r4 + 13);
L_802BBCA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802BBCC: cyc -= 2; ADDS(r1, r1, r0);
L_802BBCE: cyc -= 2; r1 = ldr32(r1 + 0);
L_802BBD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BBD2: cyc -= 2; r14 = 0x8000BD6u;
L_802BBD4: cyc -= 2; { u32 t = r14 + 870; r14 = 0x802BBD7u; pc = t & ~1u; goto out; }
L_802BBD6: cyc -= 2; { pc = 0x802BBFCu; goto out; }
    pc = 0x802BBD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1192(void)
{
    REGS();
    switch (pc) {
    case 0x802BBDCu: goto L_802BBDC;
    case 0x802BBDEu: goto L_802BBDE;
    case 0x802BBE0u: goto L_802BBE0;
    case 0x802BBE2u: goto L_802BBE2;
    case 0x802BBE4u: goto L_802BBE4;
    case 0x802BBE6u: goto L_802BBE6;
    case 0x802BBE8u: goto L_802BBE8;
    case 0x802BBEAu: goto L_802BBEA;
    case 0x802BBECu: goto L_802BBEC;
    case 0x802BBEEu: goto L_802BBEE;
    case 0x802BBF0u: goto L_802BBF0;
    case 0x802BBF2u: goto L_802BBF2;
    case 0x802BBF4u: goto L_802BBF4;
    case 0x802BBF6u: goto L_802BBF6;
    case 0x802BBF8u: goto L_802BBF8;
    case 0x802BBFAu: goto L_802BBFA;
    case 0x802BBFCu: goto L_802BBFC;
    default: goto bad;
    }
L_802BBDC: cyc -= 2; r0 = rd8(r4 + 13);
L_802BBDE: cyc -= 2; CMP(r0, 0x2u);
L_802BBE0: cyc -= 2; if (fc && !fz) goto L_802BBEC;
L_802BBE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BBE4: cyc -= 2; r14 = 0x806EBE8u;
L_802BBE6: cyc -= 2; { u32 t = r14 + 888; r14 = 0x802BBE9u; pc = t & ~1u; goto out; }
L_802BBE8: cyc -= 2; CMP(r0, 0x0u);
L_802BBEA: cyc -= 2; if (fz) goto L_802BBFC;
L_802BBEC: cyc -= 2; r0 = 0x80CCB64u;
L_802BBEE: cyc -= 2; r1 = rd8(r4 + 13);
L_802BBF0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802BBF2: cyc -= 2; ADDS(r1, r1, r0);
L_802BBF4: cyc -= 2; r1 = ldr32(r1 + 0);
L_802BBF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BBF8: cyc -= 2; r14 = 0x8000BFCu;
L_802BBFA: cyc -= 2; { u32 t = r14 + 832; r14 = 0x802BBFDu; pc = t & ~1u; goto out; }
L_802BBFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BBFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1193(void)
{
    REGS();
    switch (pc) {
    case 0x802BC04u: goto L_802BC04;
    case 0x802BC06u: goto L_802BC06;
    case 0x802BC08u: goto L_802BC08;
    case 0x802BC0Au: goto L_802BC0A;
    case 0x802BC0Cu: goto L_802BC0C;
    case 0x802BC0Eu: goto L_802BC0E;
    case 0x802BC10u: goto L_802BC10;
    case 0x802BC12u: goto L_802BC12;
    case 0x802BC14u: goto L_802BC14;
    case 0x802BC16u: goto L_802BC16;
    case 0x802BC18u: goto L_802BC18;
    case 0x802BC1Au: goto L_802BC1A;
    case 0x802BC1Cu: goto L_802BC1C;
    case 0x802BC1Eu: goto L_802BC1E;
    case 0x802BC20u: goto L_802BC20;
    case 0x802BC22u: goto L_802BC22;
    case 0x802BC24u: goto L_802BC24;
    case 0x802BC26u: goto L_802BC26;
    case 0x802BC28u: goto L_802BC28;
    default: goto bad;
    }
L_802BC04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BC06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BC08: cyc -= 2; r14 = 0x802BC0Cu;
L_802BC0A: cyc -= 2; { u32 t = r14 + 1348; r14 = 0x802BC0Du; pc = t & ~1u; goto out; }
L_802BC0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802BC0E: cyc -= 2; w8(r4 + 13, r0);
L_802BC10: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802BC12: cyc -= 2; w8(r4 + 29, r0);
L_802BC14: cyc -= 2; r0 = 0x3001160u;
L_802BC16: cyc -= 2; r0 = rd8(r0 + 20);
L_802BC18: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_802BC1A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802BC1C: cyc -= 2; r0 ^= r1; NZ(r0);
L_802BC1E: cyc -= 2; w8(r4 + 20, r0);
L_802BC20: cyc -= 2; r1 = rd8(r4 + 20);
L_802BC22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BC24: cyc -= 2; r14 = 0x8003C28u;
L_802BC26: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x802BC29u; pc = t & ~1u; goto out; }
L_802BC28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BC2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1194(void)
{
    REGS();
    switch (pc) {
    case 0x802BC30u: goto L_802BC30;
    case 0x802BC32u: goto L_802BC32;
    case 0x802BC34u: goto L_802BC34;
    case 0x802BC36u: goto L_802BC36;
    case 0x802BC38u: goto L_802BC38;
    case 0x802BC3Au: goto L_802BC3A;
    case 0x802BC3Cu: goto L_802BC3C;
    case 0x802BC3Eu: goto L_802BC3E;
    case 0x802BC40u: goto L_802BC40;
    case 0x802BC42u: goto L_802BC42;
    case 0x802BC44u: goto L_802BC44;
    case 0x802BC46u: goto L_802BC46;
    case 0x802BC48u: goto L_802BC48;
    case 0x802BC4Au: goto L_802BC4A;
    case 0x802BC4Cu: goto L_802BC4C;
    case 0x802BC4Eu: goto L_802BC4E;
    case 0x802BC50u: goto L_802BC50;
    case 0x802BC52u: goto L_802BC52;
    case 0x802BC54u: goto L_802BC54;
    case 0x802BC56u: goto L_802BC56;
    case 0x802BC58u: goto L_802BC58;
    case 0x802BC5Au: goto L_802BC5A;
    case 0x802BC5Cu: goto L_802BC5C;
    case 0x802BC5Eu: goto L_802BC5E;
    case 0x802BC60u: goto L_802BC60;
    case 0x802BC62u: goto L_802BC62;
    case 0x802BC64u: goto L_802BC64;
    case 0x802BC66u: goto L_802BC66;
    case 0x802BC68u: goto L_802BC68;
    case 0x802BC6Au: goto L_802BC6A;
    case 0x802BC6Cu: goto L_802BC6C;
    case 0x802BC6Eu: goto L_802BC6E;
    case 0x802BC70u: goto L_802BC70;
    case 0x802BC72u: goto L_802BC72;
    case 0x802BC74u: goto L_802BC74;
    case 0x802BC76u: goto L_802BC76;
    case 0x802BC78u: goto L_802BC78;
    case 0x802BC7Au: goto L_802BC7A;
    case 0x802BC7Cu: goto L_802BC7C;
    case 0x802BC7Eu: goto L_802BC7E;
    case 0x802BC80u: goto L_802BC80;
    case 0x802BC82u: goto L_802BC82;
    case 0x802BC84u: goto L_802BC84;
    case 0x802BC86u: goto L_802BC86;
    case 0x802BC88u: goto L_802BC88;
    case 0x802BC8Au: goto L_802BC8A;
    default: goto bad;
    }
L_802BC30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BC32: cyc -= 2; r14 = 0x806EC36u;
L_802BC34: cyc -= 2; { u32 t = r14 + 754; r14 = 0x802BC37u; pc = t & ~1u; goto out; }
L_802BC36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BC38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BC3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BC3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802BC3E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802BC40: cyc -= 2; r0 = rd8(r1 + 0);
L_802BC42: cyc -= 2; CMP(r0, 0x19u);
L_802BC44: cyc -= 2; if (fz) goto L_802BC8A;
L_802BC46: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802BC48: cyc -= 2; w8(r4 + 12, r0);
L_802BC4A: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_802BC4C: cyc -= 2; w8(r4 + 14, r0);
L_802BC4E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802BC50: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_802BC52: cyc -= 2; w32(r4 + 32, r0);
L_802BC54: cyc -= 2; r0 = 0x19u; NZ(r0);
L_802BC56: cyc -= 2; w8(r1 + 0, r0);
L_802BC58: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802BC5A: cyc -= 2; ADDS(r2, r2, 0x3Au);
L_802BC5C: cyc -= 2; r1 = rd8(r2 + 0);
L_802BC5E: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_802BC60: cyc -= 2; r0 &= r1; NZ(r0);
L_802BC62: cyc -= 2; w8(r2 + 0, r0);
L_802BC64: cyc -= 2; r0 = 0x12u; NZ(r0);
L_802BC66: cyc -= 2; w8(r4 + 28, r0);
L_802BC68: cyc -= 2; r0 = 0x20u; NZ(r0);
L_802BC6A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802BC6C: cyc -= 2; r14 = 0x8049C70u;
L_802BC6E: cyc -= 2; { u32 t = r14 + 2828; r14 = 0x802BC71u; pc = t & ~1u; goto out; }
L_802BC70: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802BC72: cyc -= 2; CMP(r1, 0x0u);
L_802BC74: cyc -= 2; if (fz) goto L_802BC80;
L_802BC76: cyc -= 2; r0 = rd8(r4 + 20);
L_802BC78: cyc -= 2; w8(r1 + 20, r0);
L_802BC7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BC7C: cyc -= 2; r14 = 0x806EC80u;
L_802BC7E: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x802BC81u; pc = t & ~1u; goto out; }
L_802BC80: cyc -= 2; r1 = rd8(r4 + 20);
L_802BC82: cyc -= 2; ADDS(r1, r1, 0x4u);
L_802BC84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BC86: cyc -= 2; r14 = 0x8003C8Au;
L_802BC88: cyc -= 2; { u32 t = r14 + 1646; r14 = 0x802BC8Bu; pc = t & ~1u; goto out; }
L_802BC8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BC8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1195(void)
{
    REGS();
    switch (pc) {
    case 0x802BC8Cu: goto L_802BC8C;
    case 0x802BC8Eu: goto L_802BC8E;
    case 0x802BC90u: goto L_802BC90;
    case 0x802BC92u: goto L_802BC92;
    case 0x802BC94u: goto L_802BC94;
    default: goto bad;
    }
L_802BC8C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802BC8E: cyc -= 2; w8(r0 + 13, r1);
L_802BC90: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_802BC92: cyc -= 2; w8(r0 + 29, r1);
L_802BC94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802BC96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1196(void)
{
    REGS();
    switch (pc) {
    case 0x802BC98u: goto L_802BC98;
    case 0x802BC9Au: goto L_802BC9A;
    case 0x802BC9Cu: goto L_802BC9C;
    case 0x802BC9Eu: goto L_802BC9E;
    case 0x802BCA0u: goto L_802BCA0;
    case 0x802BCA2u: goto L_802BCA2;
    case 0x802BCA4u: goto L_802BCA4;
    case 0x802BCA6u: goto L_802BCA6;
    case 0x802BCA8u: goto L_802BCA8;
    case 0x802BCAAu: goto L_802BCAA;
    case 0x802BCACu: goto L_802BCAC;
    case 0x802BCAEu: goto L_802BCAE;
    case 0x802BCB0u: goto L_802BCB0;
    default: goto bad;
    }
L_802BC98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BC9A: cyc -= 2; r14 = 0x806EC9Eu;
L_802BC9C: cyc -= 2; { u32 t = r14 + 390; r14 = 0x802BC9Fu; pc = t & ~1u; goto out; }
L_802BC9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BCA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BCA2: cyc -= 2; r2 = rd8(r0 + 16);
L_802BCA4: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_802BCA6: cyc -= 2; r1 &= r2; NZ(r1);
L_802BCA8: cyc -= 2; w8(r0 + 16, r1);
L_802BCAA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802BCAC: cyc -= 2; r14 = 0x8003CB0u;
L_802BCAE: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x802BCB1u; pc = t & ~1u; goto out; }
L_802BCB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BCB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1197(void)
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

void rec_1198(void)
{
    REGS();
    switch (pc) {
    case 0x802BCB8u: goto L_802BCB8;
    case 0x802BCBAu: goto L_802BCBA;
    case 0x802BCBCu: goto L_802BCBC;
    case 0x802BCBEu: goto L_802BCBE;
    case 0x802BCC0u: goto L_802BCC0;
    case 0x802BCC2u: goto L_802BCC2;
    case 0x802BCC4u: goto L_802BCC4;
    case 0x802BCC6u: goto L_802BCC6;
    case 0x802BCC8u: goto L_802BCC8;
    case 0x802BCCAu: goto L_802BCCA;
    case 0x802BCCCu: goto L_802BCCC;
    case 0x802BCCEu: goto L_802BCCE;
    case 0x802BCD0u: goto L_802BCD0;
    case 0x802BCD2u: goto L_802BCD2;
    case 0x802BCD4u: goto L_802BCD4;
    case 0x802BCD6u: goto L_802BCD6;
    case 0x802BCD8u: goto L_802BCD8;
    case 0x802BCDAu: goto L_802BCDA;
    case 0x802BCDCu: goto L_802BCDC;
    case 0x802BCDEu: goto L_802BCDE;
    case 0x802BCE0u: goto L_802BCE0;
    case 0x802BCE2u: goto L_802BCE2;
    case 0x802BCE4u: goto L_802BCE4;
    case 0x802BCE6u: goto L_802BCE6;
    case 0x802BCE8u: goto L_802BCE8;
    case 0x802BCEAu: goto L_802BCEA;
    case 0x802BCECu: goto L_802BCEC;
    case 0x802BCEEu: goto L_802BCEE;
    case 0x802BCF0u: goto L_802BCF0;
    case 0x802BCF2u: goto L_802BCF2;
    case 0x802BCF4u: goto L_802BCF4;
    case 0x802BCF6u: goto L_802BCF6;
    case 0x802BCF8u: goto L_802BCF8;
    case 0x802BCFAu: goto L_802BCFA;
    case 0x802BCFCu: goto L_802BCFC;
    case 0x802BCFEu: goto L_802BCFE;
    case 0x802BD00u: goto L_802BD00;
    case 0x802BD02u: goto L_802BD02;
    case 0x802BD04u: goto L_802BD04;
    case 0x802BD06u: goto L_802BD06;
    case 0x802BD08u: goto L_802BD08;
    case 0x802BD0Au: goto L_802BD0A;
    case 0x802BD0Cu: goto L_802BD0C;
    case 0x802BD0Eu: goto L_802BD0E;
    case 0x802BD10u: goto L_802BD10;
    case 0x802BD12u: goto L_802BD12;
    case 0x802BD14u: goto L_802BD14;
    case 0x802BD16u: goto L_802BD16;
    case 0x802BD18u: goto L_802BD18;
    case 0x802BD1Au: goto L_802BD1A;
    default: goto bad;
    }
L_802BCB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BCBA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802BCBC: cyc -= 2; r3 = rd8(r2 + 16);
L_802BCBE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802BCC0: cyc -= 2; r0 &= r3; NZ(r0);
L_802BCC2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802BCC4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802BCC6: cyc -= 2; CMP(r1, 0x0u);
L_802BCC8: cyc -= 2; if (fz) goto L_802BCDC;
L_802BCCA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802BCCC: cyc -= 2; r0 |= r3; NZ(r0);
L_802BCCE: cyc -= 2; w8(r2 + 16, r0);
L_802BCD0: cyc -= 2; ADDS(r2, r2, 0x3Au);
L_802BCD2: cyc -= 2; r1 = rd8(r2 + 0);
L_802BCD4: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_802BCD6: cyc -= 2; r0 &= r1; NZ(r0);
L_802BCD8: cyc -= 2; w8(r2 + 0, r0);
L_802BCDA: cyc -= 2; goto L_802BCE2;
L_802BCDC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802BCDE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802BCE0: cyc -= 2; w8(r0 + 0, r1);
L_802BCE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BCE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BCE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BCE8: cyc -= 2; r14 = 0x8049CECu;
L_802BCEA: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x802BCEDu; pc = t & ~1u; goto out; }
L_802BCEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802BCEE: cyc -= 2; w8(r4 + 12, r0);
L_802BCF0: cyc -= 2; r14 = 0x8000CF4u;
L_802BCF2: cyc -= 2; { u32 t = r14 + 420; r14 = 0x802BCF5u; pc = t & ~1u; goto out; }
L_802BCF4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802BCF6: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802BCF8: cyc -= 2; w8(r1 + 0, r0);
L_802BCFA: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802BCFC: cyc -= 2; w8(r4 + 29, r0);
L_802BCFE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_802BD00: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802BD02: cyc -= 2; w8(r1 + 0, r0);
L_802BD04: cyc -= 2; r14 = 0x8000D08u;
L_802BD06: cyc -= 2; { u32 t = r14 + 400; r14 = 0x802BD09u; pc = t & ~1u; goto out; }
L_802BD08: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802BD0A: cyc -= 2; r0 &= r1; NZ(r0);
L_802BD0C: cyc -= 2; w8(r4 + 21, r0);
L_802BD0E: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802BD10: cyc -= 2; w8(r4 + 20, r0);
L_802BD12: cyc -= 2; r1 = rd8(r4 + 20);
L_802BD14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BD16: cyc -= 2; r14 = 0x8003D1Au;
L_802BD18: cyc -= 2; { u32 t = r14 + 1502; r14 = 0x802BD1Bu; pc = t & ~1u; goto out; }
L_802BD1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BD1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1199(void)
{
    REGS();
    switch (pc) {
    case 0x802BD1Cu: goto L_802BD1C;
    case 0x802BD1Eu: goto L_802BD1E;
    case 0x802BD20u: goto L_802BD20;
    case 0x802BD22u: goto L_802BD22;
    case 0x802BD24u: goto L_802BD24;
    case 0x802BD26u: goto L_802BD26;
    case 0x802BD28u: goto L_802BD28;
    case 0x802BD2Au: goto L_802BD2A;
    case 0x802BD2Cu: goto L_802BD2C;
    case 0x802BD2Eu: goto L_802BD2E;
    case 0x802BD30u: goto L_802BD30;
    case 0x802BD32u: goto L_802BD32;
    case 0x802BD34u: goto L_802BD34;
    case 0x802BD36u: goto L_802BD36;
    case 0x802BD38u: goto L_802BD38;
    case 0x802BD3Au: goto L_802BD3A;
    case 0x802BD3Cu: goto L_802BD3C;
    case 0x802BD3Eu: goto L_802BD3E;
    case 0x802BD40u: goto L_802BD40;
    case 0x802BD42u: goto L_802BD42;
    case 0x802BD44u: goto L_802BD44;
    case 0x802BD46u: goto L_802BD46;
    case 0x802BD48u: goto L_802BD48;
    case 0x802BD4Au: goto L_802BD4A;
    case 0x802BD4Cu: goto L_802BD4C;
    case 0x802BD4Eu: goto L_802BD4E;
    case 0x802BD50u: goto L_802BD50;
    case 0x802BD52u: goto L_802BD52;
    case 0x802BD54u: goto L_802BD54;
    case 0x802BD56u: goto L_802BD56;
    case 0x802BD58u: goto L_802BD58;
    case 0x802BD5Au: goto L_802BD5A;
    case 0x802BD5Cu: goto L_802BD5C;
    case 0x802BD5Eu: goto L_802BD5E;
    case 0x802BD60u: goto L_802BD60;
    case 0x802BD62u: goto L_802BD62;
    case 0x802BD64u: goto L_802BD64;
    case 0x802BD66u: goto L_802BD66;
    case 0x802BD68u: goto L_802BD68;
    case 0x802BD6Au: goto L_802BD6A;
    case 0x802BD6Cu: goto L_802BD6C;
    case 0x802BD6Eu: goto L_802BD6E;
    default: goto bad;
    }
L_802BD1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BD1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BD20: cyc -= 2; r0 = rd8(r4 + 14);
L_802BD22: cyc -= 2; CMP(r0, 0x0u);
L_802BD24: cyc -= 2; if (fz) goto L_802BD2C;
L_802BD26: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802BD28: cyc -= 2; w8(r4 + 14, r0);
L_802BD2A: cyc -= 2; goto L_802BD6E;
L_802BD2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BD2E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802BD30: cyc -= 2; r14 = 0x8048D34u;
L_802BD32: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x802BD35u; pc = t & ~1u; goto out; }
L_802BD34: cyc -= 2; CMP(r0, 0x0u);
L_802BD36: cyc -= 2; if (fz) goto L_802BD5A;
L_802BD38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BD3A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802BD3C: cyc -= 2; r2 = 0x10u; NZ(r2);
L_802BD3E: cyc -= 2; r14 = 0x8048D42u;
L_802BD40: cyc -= 2; { u32 t = r14 + 4094; r14 = 0x802BD43u; pc = t & ~1u; goto out; }
L_802BD42: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802BD44: cyc -= 2; CMP(r1, 0xFFu);
L_802BD46: cyc -= 2; if (fz) goto L_802BD5A;
L_802BD48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BD4A: cyc -= 2; ADDS(r0, r0, 0x79u);
L_802BD4C: cyc -= 2; r0 = rd8(r0 + 0);
L_802BD4E: cyc -= 2; CMP(r1, r0);
L_802BD50: cyc -= 2; if (fz) goto L_802BD5A;
L_802BD52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BD54: cyc -= 2; r14 = 0x802BD58u;
L_802BD56: cyc -= 2; { u32 t = r14 + 656; r14 = 0x802BD59u; pc = t & ~1u; goto out; }
L_802BD58: cyc -= 2; goto L_802BD6E;
L_802BD5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BD5C: cyc -= 2; r14 = 0x802BD60u;
L_802BD5E: cyc -= 2; { u32 t = r14 + 592; r14 = 0x802BD61u; pc = t & ~1u; goto out; }
L_802BD60: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802BD62: cyc -= 2; r0 = rd8(r4 + 21);
L_802BD64: cyc -= 2; CMP(r1, r0);
L_802BD66: cyc -= 2; if (fz) goto L_802BD6E;
L_802BD68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BD6A: cyc -= 2; r14 = 0x802BD6Eu;
L_802BD6C: cyc -= 2; { u32 t = r14 + 634; r14 = 0x802BD6Fu; pc = t & ~1u; goto out; }
L_802BD6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BD70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1200(void)
{
    REGS();
    switch (pc) {
    case 0x802BD70u: goto L_802BD70;
    case 0x802BD72u: goto L_802BD72;
    case 0x802BD74u: goto L_802BD74;
    case 0x802BD76u: goto L_802BD76;
    case 0x802BD78u: goto L_802BD78;
    case 0x802BD7Au: goto L_802BD7A;
    case 0x802BD7Cu: goto L_802BD7C;
    case 0x802BD7Eu: goto L_802BD7E;
    case 0x802BD80u: goto L_802BD80;
    case 0x802BD82u: goto L_802BD82;
    case 0x802BD84u: goto L_802BD84;
    case 0x802BD86u: goto L_802BD86;
    case 0x802BD88u: goto L_802BD88;
    case 0x802BD8Au: goto L_802BD8A;
    case 0x802BD8Cu: goto L_802BD8C;
    case 0x802BD8Eu: goto L_802BD8E;
    case 0x802BD90u: goto L_802BD90;
    case 0x802BD92u: goto L_802BD92;
    case 0x802BD94u: goto L_802BD94;
    case 0x802BD96u: goto L_802BD96;
    case 0x802BD98u: goto L_802BD98;
    case 0x802BD9Au: goto L_802BD9A;
    case 0x802BD9Cu: goto L_802BD9C;
    case 0x802BD9Eu: goto L_802BD9E;
    case 0x802BDA0u: goto L_802BDA0;
    case 0x802BDA2u: goto L_802BDA2;
    case 0x802BDA4u: goto L_802BDA4;
    case 0x802BDA6u: goto L_802BDA6;
    default: goto bad;
    }
L_802BD70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BD72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BD74: cyc -= 2; r14 = 0x802BD78u;
L_802BD76: cyc -= 2; { u32 t = r14 + 644; r14 = 0x802BD79u; pc = t & ~1u; goto out; }
L_802BD78: cyc -= 2; CMP(r0, 0x0u);
L_802BD7A: cyc -= 2; if (fz) goto L_802BD8E;
L_802BD7C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802BD7E: cyc -= 2; w8(r4 + 12, r0);
L_802BD80: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802BD82: cyc -= 2; w8(r4 + 14, r0);
L_802BD84: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802BD86: cyc -= 2; ADDS(r1, r1, 0x79u);
L_802BD88: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802BD8A: cyc -= 2; w8(r1 + 0, r0);
L_802BD8C: cyc -= 2; goto L_802BDA6;
L_802BD8E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802BD90: cyc -= 2; w8(r4 + 12, r0);
L_802BD92: cyc -= 2; r14 = 0x8000D96u;
L_802BD94: cyc -= 2; { u32 t = r14 + 258; r14 = 0x802BD97u; pc = t & ~1u; goto out; }
L_802BD96: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802BD98: cyc -= 2; r0 &= r1; NZ(r0);
L_802BD9A: cyc -= 2; ADDS(r0, r0, 0xFu);
L_802BD9C: cyc -= 2; w8(r4 + 14, r0);
L_802BD9E: cyc -= 2; r1 = rd8(r4 + 21);
L_802BDA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BDA2: cyc -= 2; ADDS(r0, r0, 0x79u);
L_802BDA4: cyc -= 2; w8(r0 + 0, r1);
L_802BDA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BDA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1201(void)
{
    REGS();
    switch (pc) {
    case 0x802BDA8u: goto L_802BDA8;
    case 0x802BDAAu: goto L_802BDAA;
    case 0x802BDACu: goto L_802BDAC;
    case 0x802BDAEu: goto L_802BDAE;
    case 0x802BDB0u: goto L_802BDB0;
    case 0x802BDB2u: goto L_802BDB2;
    case 0x802BDB4u: goto L_802BDB4;
    case 0x802BDB6u: goto L_802BDB6;
    case 0x802BDB8u: goto L_802BDB8;
    case 0x802BDBAu: goto L_802BDBA;
    case 0x802BDBCu: goto L_802BDBC;
    case 0x802BDBEu: goto L_802BDBE;
    case 0x802BDC0u: goto L_802BDC0;
    case 0x802BDC2u: goto L_802BDC2;
    case 0x802BDC4u: goto L_802BDC4;
    case 0x802BDC6u: goto L_802BDC6;
    case 0x802BDC8u: goto L_802BDC8;
    case 0x802BDCAu: goto L_802BDCA;
    case 0x802BDCCu: goto L_802BDCC;
    case 0x802BDCEu: goto L_802BDCE;
    case 0x802BDD0u: goto L_802BDD0;
    case 0x802BDD2u: goto L_802BDD2;
    case 0x802BDD4u: goto L_802BDD4;
    default: goto bad;
    }
L_802BDA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BDAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BDAC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802BDAE: cyc -= 2; r14 = 0x8003DB2u;
L_802BDB0: cyc -= 2; { u32 t = r14 + 1372; r14 = 0x802BDB3u; pc = t & ~1u; goto out; }
L_802BDB2: cyc -= 2; r0 = rd8(r4 + 14);
L_802BDB4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802BDB6: cyc -= 2; w8(r4 + 14, r0);
L_802BDB8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802BDBA: cyc -= 2; CMP(r0, 0x0u);
L_802BDBC: cyc -= 2; if (!fz) goto L_802BDCE;
L_802BDBE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802BDC0: cyc -= 2; w8(r4 + 12, r0);
L_802BDC2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802BDC4: cyc -= 2; w8(r4 + 14, r0);
L_802BDC6: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802BDC8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802BDCA: cyc -= 2; w16(r4 + 36, r0);
L_802BDCC: cyc -= 2; goto L_802BDD4;
L_802BDCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BDD0: cyc -= 2; r14 = 0x802BDD4u;
L_802BDD2: cyc -= 2; { u32 t = r14 + 840; r14 = 0x802BDD5u; pc = t & ~1u; goto out; }
L_802BDD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BDD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1202(void)
{
    REGS();
    switch (pc) {
    case 0x802BDD8u: goto L_802BDD8;
    case 0x802BDDAu: goto L_802BDDA;
    case 0x802BDDCu: goto L_802BDDC;
    case 0x802BDDEu: goto L_802BDDE;
    case 0x802BDE0u: goto L_802BDE0;
    case 0x802BDE2u: goto L_802BDE2;
    case 0x802BDE4u: goto L_802BDE4;
    case 0x802BDE6u: goto L_802BDE6;
    case 0x802BDE8u: goto L_802BDE8;
    case 0x802BDEAu: goto L_802BDEA;
    case 0x802BDECu: goto L_802BDEC;
    case 0x802BDEEu: goto L_802BDEE;
    case 0x802BDF0u: goto L_802BDF0;
    case 0x802BDF2u: goto L_802BDF2;
    case 0x802BDF4u: goto L_802BDF4;
    case 0x802BDF6u: goto L_802BDF6;
    case 0x802BDF8u: goto L_802BDF8;
    case 0x802BDFAu: goto L_802BDFA;
    case 0x802BDFCu: goto L_802BDFC;
    case 0x802BDFEu: goto L_802BDFE;
    case 0x802BE00u: goto L_802BE00;
    case 0x802BE02u: goto L_802BE02;
    case 0x802BE04u: goto L_802BE04;
    case 0x802BE06u: goto L_802BE06;
    case 0x802BE08u: goto L_802BE08;
    case 0x802BE0Au: goto L_802BE0A;
    case 0x802BE0Cu: goto L_802BE0C;
    case 0x802BE0Eu: goto L_802BE0E;
    default: goto bad;
    }
L_802BDD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BDDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BDDC: cyc -= 2; r14 = 0x80ADDE0u;
L_802BDDE: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x802BDE1u; pc = t & ~1u; goto out; }
L_802BDE0: cyc -= 2; CMP(r0, 0x0u);
L_802BDE2: cyc -= 2; if (!fz) goto L_802BDF4;
L_802BDE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BDE6: cyc -= 2; r14 = 0x802BDEAu;
L_802BDE8: cyc -= 2; { u32 t = r14 + 958; r14 = 0x802BDEBu; pc = t & ~1u; goto out; }
L_802BDEA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802BDEC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802BDEE: cyc -= 2; r14 = 0x807FDF2u;
L_802BDF0: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x802BDF3u; pc = t & ~1u; goto out; }
L_802BDF2: cyc -= 2; goto L_802BE0E;
L_802BDF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BDF6: cyc -= 2; r14 = 0x8003DFAu;
L_802BDF8: cyc -= 2; { u32 t = r14 + 1298; r14 = 0x802BDFBu; pc = t & ~1u; goto out; }
L_802BDFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BDFC: cyc -= 2; r14 = 0x802BE00u;
L_802BDFE: cyc -= 2; { u32 t = r14 + 860; r14 = 0x802BE01u; pc = t & ~1u; goto out; }
L_802BE00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BE02: cyc -= 2; r14 = 0x802BE06u;
L_802BE04: cyc -= 2; { u32 t = r14 + 626; r14 = 0x802BE07u; pc = t & ~1u; goto out; }
L_802BE06: cyc -= 2; CMP(r0, 0x0u);
L_802BE08: cyc -= 2; if (fz) goto L_802BE0E;
L_802BE0A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802BE0C: cyc -= 2; w8(r4 + 12, r0);
L_802BE0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BE10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1203(void)
{
    REGS();
    switch (pc) {
    case 0x802BE10u: goto L_802BE10;
    case 0x802BE12u: goto L_802BE12;
    case 0x802BE14u: goto L_802BE14;
    case 0x802BE16u: goto L_802BE16;
    case 0x802BE18u: goto L_802BE18;
    case 0x802BE1Au: goto L_802BE1A;
    case 0x802BE1Cu: goto L_802BE1C;
    case 0x802BE1Eu: goto L_802BE1E;
    case 0x802BE20u: goto L_802BE20;
    case 0x802BE22u: goto L_802BE22;
    case 0x802BE24u: goto L_802BE24;
    case 0x802BE26u: goto L_802BE26;
    case 0x802BE28u: goto L_802BE28;
    case 0x802BE2Au: goto L_802BE2A;
    case 0x802BE2Cu: goto L_802BE2C;
    case 0x802BE2Eu: goto L_802BE2E;
    case 0x802BE30u: goto L_802BE30;
    case 0x802BE32u: goto L_802BE32;
    case 0x802BE34u: goto L_802BE34;
    case 0x802BE36u: goto L_802BE36;
    case 0x802BE38u: goto L_802BE38;
    case 0x802BE3Au: goto L_802BE3A;
    case 0x802BE3Cu: goto L_802BE3C;
    case 0x802BE3Eu: goto L_802BE3E;
    case 0x802BE40u: goto L_802BE40;
    case 0x802BE42u: goto L_802BE42;
    case 0x802BE44u: goto L_802BE44;
    case 0x802BE46u: goto L_802BE46;
    case 0x802BE48u: goto L_802BE48;
    case 0x802BE4Au: goto L_802BE4A;
    default: goto bad;
    }
L_802BE10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BE12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BE14: cyc -= 2; r0 = ldr16(r4 + 36);
L_802BE16: cyc -= 2; SUBS(r0, r0, 0x20u);
L_802BE18: cyc -= 2; w16(r4 + 36, r0);
L_802BE1A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802BE1C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_802BE1E: cyc -= 2; CMP(r0, 0xFFu);
L_802BE20: cyc -= 2; if (fz || fn != fv) goto L_802BE28;
L_802BE22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BE24: cyc -= 2; r14 = 0x802BE28u;
L_802BE26: cyc -= 2; { u32 t = r14 + 820; r14 = 0x802BE29u; pc = t & ~1u; goto out; }
L_802BE28: cyc -= 2; r1 = 0x24u; NZ(r1);
L_802BE2A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802BE2C: cyc -= 2; CMP(r0, 0x0u);
L_802BE2E: cyc -= 2; if (fz || fn != fv) goto L_802BE3E;
L_802BE30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BE32: cyc -= 2; r14 = 0x80ADE36u;
L_802BE34: cyc -= 2; { u32 t = r14 + 1802; r14 = 0x802BE37u; pc = t & ~1u; goto out; }
L_802BE36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BE38: cyc -= 2; r14 = 0x802BE3Cu;
L_802BE3A: cyc -= 2; { u32 t = r14 + 736; r14 = 0x802BE3Du; pc = t & ~1u; goto out; }
L_802BE3C: cyc -= 2; goto L_802BE4A;
L_802BE3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BE40: cyc -= 2; r14 = 0x802BE44u;
L_802BE42: cyc -= 2; { u32 t = r14 + 780; r14 = 0x802BE45u; pc = t & ~1u; goto out; }
L_802BE44: cyc -= 2; r0 = rd8(r4 + 14);
L_802BE46: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_802BE48: cyc -= 2; w8(r4 + 14, r0);
L_802BE4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BE4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1204(void)
{
    REGS();
    switch (pc) {
    case 0x802BE4Cu: goto L_802BE4C;
    case 0x802BE4Eu: goto L_802BE4E;
    case 0x802BE50u: goto L_802BE50;
    case 0x802BE52u: goto L_802BE52;
    case 0x802BE54u: goto L_802BE54;
    case 0x802BE56u: goto L_802BE56;
    case 0x802BE58u: goto L_802BE58;
    case 0x802BE5Au: goto L_802BE5A;
    case 0x802BE5Cu: goto L_802BE5C;
    case 0x802BE5Eu: goto L_802BE5E;
    case 0x802BE60u: goto L_802BE60;
    case 0x802BE62u: goto L_802BE62;
    case 0x802BE64u: goto L_802BE64;
    case 0x802BE66u: goto L_802BE66;
    case 0x802BE68u: goto L_802BE68;
    case 0x802BE6Au: goto L_802BE6A;
    case 0x802BE6Cu: goto L_802BE6C;
    case 0x802BE6Eu: goto L_802BE6E;
    case 0x802BE70u: goto L_802BE70;
    case 0x802BE72u: goto L_802BE72;
    case 0x802BE74u: goto L_802BE74;
    case 0x802BE76u: goto L_802BE76;
    case 0x802BE78u: goto L_802BE78;
    default: goto bad;
    }
L_802BE4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802BE4E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802BE50: cyc -= 2; r0 = rd8(r5 + 21);
L_802BE52: cyc -= 2; r4 = 0x10u; NZ(r4);
L_802BE54: cyc -= 2; r0 ^= r4; NZ(r0);
L_802BE56: cyc -= 2; w8(r5 + 21, r0);
L_802BE58: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802BE5A: cyc -= 2; r14 = 0x80ADE5Eu;
L_802BE5C: cyc -= 2; { u32 t = r14 + 1762; r14 = 0x802BE5Fu; pc = t & ~1u; goto out; }
L_802BE5E: cyc -= 2; r0 = rd8(r5 + 21);
L_802BE60: cyc -= 2; r0 ^= r4; NZ(r0);
L_802BE62: cyc -= 2; w8(r5 + 21, r0);
L_802BE64: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802BE66: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802BE68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802BE6A: cyc -= 2; r14 = 0x8003E6Eu;
L_802BE6C: cyc -= 2; { u32 t = r14 + 1814; r14 = 0x802BE6Fu; pc = t & ~1u; goto out; }
L_802BE6E: cyc -= 2; CMP(r0, 0x0u);
L_802BE70: cyc -= 2; if (!fz) goto L_802BE78;
L_802BE72: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802BE74: cyc -= 2; r14 = 0x802BE78u;
L_802BE76: cyc -= 2; { u32 t = r14 + 728; r14 = 0x802BE79u; pc = t & ~1u; goto out; }
L_802BE78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BE7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1205(void)
{
    REGS();
    switch (pc) {
    case 0x802BE7Cu: goto L_802BE7C;
    case 0x802BE7Eu: goto L_802BE7E;
    case 0x802BE80u: goto L_802BE80;
    case 0x802BE82u: goto L_802BE82;
    case 0x802BE84u: goto L_802BE84;
    case 0x802BE86u: goto L_802BE86;
    case 0x802BE88u: goto L_802BE88;
    case 0x802BE8Au: goto L_802BE8A;
    case 0x802BE8Cu: goto L_802BE8C;
    case 0x802BE8Eu: goto L_802BE8E;
    case 0x802BE90u: goto L_802BE90;
    case 0x802BE92u: goto L_802BE92;
    case 0x802BE94u: goto L_802BE94;
    case 0x802BE96u: goto L_802BE96;
    case 0x802BE98u: goto L_802BE98;
    case 0x802BE9Au: goto L_802BE9A;
    case 0x802BE9Cu: goto L_802BE9C;
    case 0x802BE9Eu: goto L_802BE9E;
    case 0x802BEA0u: goto L_802BEA0;
    case 0x802BEA2u: goto L_802BEA2;
    case 0x802BEA4u: goto L_802BEA4;
    case 0x802BEA6u: goto L_802BEA6;
    case 0x802BEA8u: goto L_802BEA8;
    case 0x802BEAAu: goto L_802BEAA;
    case 0x802BEACu: goto L_802BEAC;
    case 0x802BEAEu: goto L_802BEAE;
    case 0x802BEB0u: goto L_802BEB0;
    case 0x802BEB2u: goto L_802BEB2;
    case 0x802BEB4u: goto L_802BEB4;
    case 0x802BEB6u: goto L_802BEB6;
    case 0x802BEB8u: goto L_802BEB8;
    case 0x802BEBAu: goto L_802BEBA;
    case 0x802BEBCu: goto L_802BEBC;
    case 0x802BEBEu: goto L_802BEBE;
    case 0x802BEC0u: goto L_802BEC0;
    case 0x802BEC2u: goto L_802BEC2;
    case 0x802BEC4u: goto L_802BEC4;
    case 0x802BEC6u: goto L_802BEC6;
    case 0x802BEC8u: goto L_802BEC8;
    case 0x802BECAu: goto L_802BECA;
    default: goto bad;
    }
L_802BE7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BE7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BE80: cyc -= 2; r0 = rd8(r4 + 14);
L_802BE82: cyc -= 2; CMP(r0, 0x0u);
L_802BE84: cyc -= 2; if (fz) goto L_802BEAE;
L_802BE86: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802BE88: cyc -= 2; w8(r4 + 14, r0);
L_802BE8A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_802BE8C: cyc -= 2; r0 &= r1; NZ(r0);
L_802BE8E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802BE90: cyc -= 2; r0 &= r1; NZ(r0);
L_802BE92: cyc -= 2; CMP(r0, 0x0u);
L_802BE94: cyc -= 2; if (!fz) goto L_802BECA;
L_802BE96: cyc -= 2; r0 = rd8(r4 + 20);
L_802BE98: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802BE9A: cyc -= 2; r0 ^= r1; NZ(r0);
L_802BE9C: cyc -= 2; w8(r4 + 20, r0);
L_802BE9E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_802BEA0: cyc -= 2; w8(r4 + 21, r0);
L_802BEA2: cyc -= 2; r1 = rd8(r4 + 20);
L_802BEA4: cyc -= 2; ADDS(r1, r1, 0x4u);
L_802BEA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BEA8: cyc -= 2; r14 = 0x8003EACu;
L_802BEAA: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x802BEADu; pc = t & ~1u; goto out; }
L_802BEAC: cyc -= 2; goto L_802BECA;
L_802BEAE: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_802BEB0: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_802BEB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BEB4: cyc -= 2; r14 = 0x8003EB8u;
L_802BEB6: cyc -= 2; { u32 t = r14 + 420; r14 = 0x802BEB9u; pc = t & ~1u; goto out; }
L_802BEB8: cyc -= 2; CMP(r0, 0x0u);
L_802BEBA: cyc -= 2; if (!fz) goto L_802BECA;
L_802BEBC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802BEBE: cyc -= 2; w8(r4 + 12, r0);
L_802BEC0: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802BEC2: cyc -= 2; w8(r4 + 14, r0);
L_802BEC4: cyc -= 2; r0 = 0x90u; NZ(r0);
L_802BEC6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802BEC8: cyc -= 2; w16(r4 + 36, r0);
L_802BECA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BECCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1206(void)
{
    REGS();
    switch (pc) {
    case 0x802BECCu: goto L_802BECC;
    case 0x802BECEu: goto L_802BECE;
    case 0x802BED0u: goto L_802BED0;
    case 0x802BED2u: goto L_802BED2;
    case 0x802BED4u: goto L_802BED4;
    case 0x802BED6u: goto L_802BED6;
    case 0x802BED8u: goto L_802BED8;
    case 0x802BEDAu: goto L_802BEDA;
    case 0x802BEDCu: goto L_802BEDC;
    case 0x802BEDEu: goto L_802BEDE;
    case 0x802BEE0u: goto L_802BEE0;
    case 0x802BEE2u: goto L_802BEE2;
    case 0x802BEE4u: goto L_802BEE4;
    case 0x802BEE6u: goto L_802BEE6;
    case 0x802BEE8u: goto L_802BEE8;
    case 0x802BEEAu: goto L_802BEEA;
    case 0x802BEECu: goto L_802BEEC;
    case 0x802BEEEu: goto L_802BEEE;
    case 0x802BEF0u: goto L_802BEF0;
    case 0x802BEF2u: goto L_802BEF2;
    case 0x802BEF4u: goto L_802BEF4;
    case 0x802BEF6u: goto L_802BEF6;
    case 0x802BEF8u: goto L_802BEF8;
    case 0x802BEFAu: goto L_802BEFA;
    case 0x802BEFCu: goto L_802BEFC;
    case 0x802BEFEu: goto L_802BEFE;
    case 0x802BF00u: goto L_802BF00;
    case 0x802BF02u: goto L_802BF02;
    case 0x802BF04u: goto L_802BF04;
    case 0x802BF06u: goto L_802BF06;
    default: goto bad;
    }
L_802BECC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BECE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BED0: cyc -= 2; r14 = 0x80ADED4u;
L_802BED2: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x802BED5u; pc = t & ~1u; goto out; }
L_802BED4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BED6: cyc -= 2; r14 = 0x8003EDAu;
L_802BED8: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x802BEDBu; pc = t & ~1u; goto out; }
L_802BEDA: cyc -= 2; r0 = rd8(r4 + 14);
L_802BEDC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802BEDE: cyc -= 2; w8(r4 + 14, r0);
L_802BEE0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802BEE2: cyc -= 2; CMP(r0, 0x0u);
L_802BEE4: cyc -= 2; if (!fz) goto L_802BF06;
L_802BEE6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802BEE8: cyc -= 2; w8(r4 + 14, r0);
L_802BEEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BEEC: cyc -= 2; r14 = 0x802BEF0u;
L_802BEEE: cyc -= 2; { u32 t = r14 + 192; r14 = 0x802BEF1u; pc = t & ~1u; goto out; }
L_802BEF0: cyc -= 2; w8(r4 + 21, r0);
L_802BEF2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802BEF4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_802BEF6: cyc -= 2; r1 = rd8(r4 + 20);
L_802BEF8: cyc -= 2; CMP(r0, r1);
L_802BEFA: cyc -= 2; if (fz) goto L_802BF06;
L_802BEFC: cyc -= 2; w8(r4 + 20, r0);
L_802BEFE: cyc -= 2; ADDS(r1, r0, 0x4u);
L_802BF00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BF02: cyc -= 2; r14 = 0x8003F06u;
L_802BF04: cyc -= 2; { u32 t = r14 + 1010; r14 = 0x802BF07u; pc = t & ~1u; goto out; }
L_802BF06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BF08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1207(void)
{
    REGS();
    switch (pc) {
    case 0x802BF08u: goto L_802BF08;
    case 0x802BF0Au: goto L_802BF0A;
    case 0x802BF0Cu: goto L_802BF0C;
    case 0x802BF0Eu: goto L_802BF0E;
    case 0x802BF10u: goto L_802BF10;
    case 0x802BF12u: goto L_802BF12;
    case 0x802BF14u: goto L_802BF14;
    case 0x802BF16u: goto L_802BF16;
    case 0x802BF18u: goto L_802BF18;
    case 0x802BF1Au: goto L_802BF1A;
    case 0x802BF1Cu: goto L_802BF1C;
    case 0x802BF1Eu: goto L_802BF1E;
    case 0x802BF20u: goto L_802BF20;
    case 0x802BF22u: goto L_802BF22;
    case 0x802BF24u: goto L_802BF24;
    case 0x802BF26u: goto L_802BF26;
    case 0x802BF28u: goto L_802BF28;
    case 0x802BF2Au: goto L_802BF2A;
    case 0x802BF2Cu: goto L_802BF2C;
    case 0x802BF2Eu: goto L_802BF2E;
    case 0x802BF30u: goto L_802BF30;
    case 0x802BF32u: goto L_802BF32;
    case 0x802BF34u: goto L_802BF34;
    case 0x802BF36u: goto L_802BF36;
    case 0x802BF38u: goto L_802BF38;
    case 0x802BF3Au: goto L_802BF3A;
    case 0x802BF3Cu: goto L_802BF3C;
    case 0x802BF3Eu: goto L_802BF3E;
    case 0x802BF40u: goto L_802BF40;
    case 0x802BF42u: goto L_802BF42;
    case 0x802BF44u: goto L_802BF44;
    default: goto bad;
    }
L_802BF08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BF0A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802BF0C: cyc -= 2; w8(r0 + 12, r2);
L_802BF0E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802BF10: cyc -= 2; ADDS(r3, r3, 0x3Bu);
L_802BF12: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802BF14: cyc -= 2; w8(r3 + 0, r1);
L_802BF16: cyc -= 2; w8(r0 + 28, r2);
L_802BF18: cyc -= 2; r1 = rd8(r0 + 20);
L_802BF1A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_802BF1C: cyc -= 2; w8(r0 + 21, r1);
L_802BF1E: cyc -= 2; r1 = rd8(r0 + 20);
L_802BF20: cyc -= 2; ADDS(r1, r1, 0x8u);
L_802BF22: cyc -= 2; r14 = 0x8003F26u;
L_802BF24: cyc -= 2; { u32 t = r14 + 978; r14 = 0x802BF27u; pc = t & ~1u; goto out; }
L_802BF26: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BF28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BF2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BF2C: cyc -= 2; r14 = 0x806EF30u;
L_802BF2E: cyc -= 2; { u32 t = r14 + 48; r14 = 0x802BF31u; pc = t & ~1u; goto out; }
L_802BF30: cyc -= 2; CMP(r0, 0x0u);
L_802BF32: cyc -= 2; if (fz) { pc = 0x802BF4Cu; goto out; }
L_802BF34: cyc -= 2; r0 = 0x80CCB7Cu;
L_802BF36: cyc -= 2; r1 = rd8(r4 + 13);
L_802BF38: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802BF3A: cyc -= 2; ADDS(r1, r1, r0);
L_802BF3C: cyc -= 2; r1 = ldr32(r1 + 0);
L_802BF3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BF40: cyc -= 2; r14 = 0x7FFFF44u;
L_802BF42: cyc -= 2; { u32 t = r14 + 4088; r14 = 0x802BF45u; pc = t & ~1u; goto out; }
L_802BF44: cyc -= 2; { pc = 0x802BF5Cu; goto out; }
    pc = 0x802BF46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1208(void)
{
    REGS();
    switch (pc) {
    case 0x802BF4Cu: goto L_802BF4C;
    case 0x802BF4Eu: goto L_802BF4E;
    case 0x802BF50u: goto L_802BF50;
    case 0x802BF52u: goto L_802BF52;
    case 0x802BF54u: goto L_802BF54;
    case 0x802BF56u: goto L_802BF56;
    case 0x802BF58u: goto L_802BF58;
    case 0x802BF5Au: goto L_802BF5A;
    case 0x802BF5Cu: goto L_802BF5C;
    default: goto bad;
    }
L_802BF4C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802BF4E: cyc -= 2; w8(r4 + 12, r0);
L_802BF50: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802BF52: cyc -= 2; w8(r4 + 14, r0);
L_802BF54: cyc -= 2; r1 = rd8(r4 + 16);
L_802BF56: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802BF58: cyc -= 2; r0 &= r1; NZ(r0);
L_802BF5A: cyc -= 2; w8(r4 + 16, r0);
L_802BF5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BF5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1209(void)
{
    REGS();
    switch (pc) {
    case 0x802BF60u: goto L_802BF60;
    case 0x802BF62u: goto L_802BF62;
    case 0x802BF64u: goto L_802BF64;
    default: goto bad;
    }
L_802BF60: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802BF62: cyc -= 2; w8(r0 + 13, r1);
L_802BF64: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802BF66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1210(void)
{
    REGS();
    switch (pc) {
    case 0x802BF68u: goto L_802BF68;
    case 0x802BF6Au: goto L_802BF6A;
    case 0x802BF6Cu: goto L_802BF6C;
    case 0x802BF6Eu: goto L_802BF6E;
    case 0x802BF70u: goto L_802BF70;
    case 0x802BF72u: goto L_802BF72;
    case 0x802BF74u: goto L_802BF74;
    case 0x802BF76u: goto L_802BF76;
    case 0x802BF78u: goto L_802BF78;
    case 0x802BF7Au: goto L_802BF7A;
    case 0x802BF7Cu: goto L_802BF7C;
    case 0x802BF7Eu: goto L_802BF7E;
    case 0x802BF80u: goto L_802BF80;
    case 0x802BF82u: goto L_802BF82;
    case 0x802BF84u: goto L_802BF84;
    case 0x802BF86u: goto L_802BF86;
    case 0x802BF88u: goto L_802BF88;
    case 0x802BF8Au: goto L_802BF8A;
    case 0x802BF8Cu: goto L_802BF8C;
    case 0x802BF8Eu: goto L_802BF8E;
    case 0x802BF90u: goto L_802BF90;
    case 0x802BF92u: goto L_802BF92;
    case 0x802BF94u: goto L_802BF94;
    case 0x802BF96u: goto L_802BF96;
    case 0x802BF98u: goto L_802BF98;
    case 0x802BF9Au: goto L_802BF9A;
    case 0x802BF9Cu: goto L_802BF9C;
    case 0x802BF9Eu: goto L_802BF9E;
    case 0x802BFA0u: goto L_802BFA0;
    case 0x802BFA2u: goto L_802BFA2;
    case 0x802BFA4u: goto L_802BFA4;
    case 0x802BFA6u: goto L_802BFA6;
    case 0x802BFA8u: goto L_802BFA8;
    case 0x802BFAAu: goto L_802BFAA;
    case 0x802BFACu: goto L_802BFAC;
    default: goto bad;
    }
L_802BF68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BF6A: cyc -= 2; r14 = 0x806DF6Eu;
L_802BF6C: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x802BF6Fu; pc = t & ~1u; goto out; }
L_802BF6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BF70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802BF72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BF74: cyc -= 2; r14 = 0x806DF78u;
L_802BF76: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x802BF79u; pc = t & ~1u; goto out; }
L_802BF78: cyc -= 2; CMP(r0, 0x0u);
L_802BF7A: cyc -= 2; if (fz) goto L_802BF82;
L_802BF7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BF7E: cyc -= 2; r14 = 0x805DF82u;
L_802BF80: cyc -= 2; { u32 t = r14 + 706; r14 = 0x802BF83u; pc = t & ~1u; goto out; }
L_802BF82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BF84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BF86: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802BF88: cyc -= 2; r2 = rd8(r3 + 24);
L_802BF8A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_802BF8C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_802BF8E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802BF90: cyc -= 2; r1 ^= r0; NZ(r1);
L_802BF92: cyc -= 2; SUBS(r0, r0, 0x5u);
L_802BF94: cyc -= 2; r0 &= r2; NZ(r0);
L_802BF96: cyc -= 2; r0 |= r1; NZ(r0);
L_802BF98: cyc -= 2; w8(r3 + 24, r0);
L_802BF9A: cyc -= 2; r0 = rd8(r3 + 14);
L_802BF9C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802BF9E: cyc -= 2; w8(r3 + 14, r0);
L_802BFA0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802BFA2: cyc -= 2; CMP(r0, 0x0u);
L_802BFA4: cyc -= 2; if (!fz) goto L_802BFAC;
L_802BFA6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802BFA8: cyc -= 2; r14 = 0x805DFACu;
L_802BFAA: cyc -= 2; { u32 t = r14 + 664; r14 = 0x802BFADu; pc = t & ~1u; goto out; }
L_802BFAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1211(void)
{
    REGS();
    switch (pc) {
    case 0x802BFB0u: goto L_802BFB0;
    case 0x802BFB2u: goto L_802BFB2;
    case 0x802BFB4u: goto L_802BFB4;
    case 0x802BFB6u: goto L_802BFB6;
    case 0x802BFB8u: goto L_802BFB8;
    case 0x802BFBAu: goto L_802BFBA;
    case 0x802BFBCu: goto L_802BFBC;
    case 0x802BFBEu: goto L_802BFBE;
    case 0x802BFC0u: goto L_802BFC0;
    case 0x802BFC2u: goto L_802BFC2;
    case 0x802BFC4u: goto L_802BFC4;
    case 0x802BFC6u: goto L_802BFC6;
    case 0x802BFC8u: goto L_802BFC8;
    case 0x802BFCAu: goto L_802BFCA;
    case 0x802BFCCu: goto L_802BFCC;
    case 0x802BFCEu: goto L_802BFCE;
    case 0x802BFD0u: goto L_802BFD0;
    case 0x802BFD2u: goto L_802BFD2;
    case 0x802BFD4u: goto L_802BFD4;
    case 0x802BFD6u: goto L_802BFD6;
    case 0x802BFD8u: goto L_802BFD8;
    case 0x802BFDAu: goto L_802BFDA;
    case 0x802BFDCu: goto L_802BFDC;
    case 0x802BFDEu: goto L_802BFDE;
    case 0x802BFE0u: goto L_802BFE0;
    case 0x802BFE2u: goto L_802BFE2;
    case 0x802BFE4u: goto L_802BFE4;
    case 0x802BFE6u: goto L_802BFE6;
    default: goto bad;
    }
L_802BFB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802BFB2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802BFB4: cyc -= 2; r14 = 0x7FFFFB8u;
L_802BFB6: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x802BFB9u; pc = t & ~1u; goto out; }
L_802BFB8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802BFBA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802BFBC: cyc -= 2; r14 = 0x8048FC0u;
L_802BFBE: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x802BFC1u; pc = t & ~1u; goto out; }
L_802BFC0: cyc -= 2; CMP(r0, 0x0u);
L_802BFC2: cyc -= 2; if (!fz) goto L_802BFCE;
L_802BFC4: cyc -= 2; r6 = 0x1u; NZ(r6);
L_802BFC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802BFC8: cyc -= 2; r0 &= r6; NZ(r0);
L_802BFCA: cyc -= 2; CMP(r0, 0x0u);
L_802BFCC: cyc -= 2; if (fz) goto L_802BFD4;
L_802BFCE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802BFD0: cyc -= 2; r0 &= r4; NZ(r0);
L_802BFD2: cyc -= 2; goto L_802BFE6;
L_802BFD4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802BFD6: cyc -= 2; r14 = 0x8048FDAu;
L_802BFD8: cyc -= 2; { u32 t = r14 + 3110; r14 = 0x802BFDBu; pc = t & ~1u; goto out; }
L_802BFDA: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_802BFDC: cyc -= 2; r1 &= r6; NZ(r1);
L_802BFDE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802BFE0: cyc -= 2; ADDS(r0, r0, r1);
L_802BFE2: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802BFE4: cyc -= 2; r0 &= r1; NZ(r0);
L_802BFE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802BFE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1212(void)
{
    REGS();
    switch (pc) {
    case 0x802BFE8u: goto L_802BFE8;
    case 0x802BFEAu: goto L_802BFEA;
    case 0x802BFECu: goto L_802BFEC;
    case 0x802BFEEu: goto L_802BFEE;
    case 0x802BFF0u: goto L_802BFF0;
    case 0x802BFF2u: goto L_802BFF2;
    case 0x802BFF4u: goto L_802BFF4;
    case 0x802BFF6u: goto L_802BFF6;
    case 0x802BFF8u: goto L_802BFF8;
    case 0x802BFFAu: goto L_802BFFA;
    case 0x802BFFCu: goto L_802BFFC;
    case 0x802BFFEu: goto L_802BFFE;
    case 0x802C000u: goto L_802C000;
    case 0x802C002u: goto L_802C002;
    case 0x802C004u: goto L_802C004;
    case 0x802C006u: goto L_802C006;
    case 0x802C008u: goto L_802C008;
    case 0x802C00Au: goto L_802C00A;
    case 0x802C00Cu: goto L_802C00C;
    case 0x802C00Eu: goto L_802C00E;
    case 0x802C010u: goto L_802C010;
    case 0x802C012u: goto L_802C012;
    case 0x802C014u: goto L_802C014;
    case 0x802C016u: goto L_802C016;
    case 0x802C018u: goto L_802C018;
    case 0x802C01Au: goto L_802C01A;
    case 0x802C01Cu: goto L_802C01C;
    case 0x802C01Eu: goto L_802C01E;
    case 0x802C020u: goto L_802C020;
    case 0x802C022u: goto L_802C022;
    case 0x802C024u: goto L_802C024;
    case 0x802C026u: goto L_802C026;
    case 0x802C028u: goto L_802C028;
    case 0x802C02Au: goto L_802C02A;
    case 0x802C02Cu: goto L_802C02C;
    case 0x802C02Eu: goto L_802C02E;
    case 0x802C030u: goto L_802C030;
    case 0x802C032u: goto L_802C032;
    case 0x802C034u: goto L_802C034;
    case 0x802C036u: goto L_802C036;
    case 0x802C038u: goto L_802C038;
    case 0x802C03Au: goto L_802C03A;
    case 0x802C03Cu: goto L_802C03C;
    case 0x802C03Eu: goto L_802C03E;
    case 0x802C040u: goto L_802C040;
    case 0x802C042u: goto L_802C042;
    case 0x802C044u: goto L_802C044;
    case 0x802C046u: goto L_802C046;
    case 0x802C048u: goto L_802C048;
    case 0x802C04Au: goto L_802C04A;
    case 0x802C04Cu: goto L_802C04C;
    case 0x802C04Eu: goto L_802C04E;
    case 0x802C050u: goto L_802C050;
    case 0x802C052u: goto L_802C052;
    case 0x802C054u: goto L_802C054;
    case 0x802C056u: goto L_802C056;
    case 0x802C058u: goto L_802C058;
    case 0x802C05Au: goto L_802C05A;
    default: goto bad;
    }
L_802BFE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802BFEA: cyc -= 2; r2 = 0x2u; NZ(r2);
L_802BFEC: cyc -= 2; w8(r0 + 12, r2);
L_802BFEE: cyc -= 2; w8(r0 + 21, r1);
L_802BFF0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_802BFF2: cyc -= 2; w8(r0 + 20, r1);
L_802BFF4: cyc -= 2; r1 = rd8(r0 + 20);
L_802BFF6: cyc -= 2; r14 = 0x8003FFAu;
L_802BFF8: cyc -= 2; { u32 t = r14 + 766; r14 = 0x802BFFBu; pc = t & ~1u; goto out; }
L_802BFFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802BFFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802BFFE: cyc -= 2; r7 = r9;
L_802C000: cyc -= 2; r6 = r8_;
L_802C002: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802C004: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_802C006: cyc -= 2; r2 = ldrsh(r0 + r1);
L_802C008: cyc -= 2; r3 = ldr32(r0 + 72);
L_802C00A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802C00C: cyc -= 2; r1 = ldrsb(r3 + r1);
L_802C00E: cyc -= 2; ADDS(r6, r2, r1);
L_802C010: cyc -= 2; r1 = 0x32u; NZ(r1);
L_802C012: cyc -= 2; r2 = ldrsh(r0 + r1);
L_802C014: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C016: cyc -= 2; r1 = ldrsb(r3 + r1);
L_802C018: cyc -= 2; ADDS(r5, r2, r1);
L_802C01A: cyc -= 2; r3 = 0x80CCB88u;
L_802C01C: cyc -= 2; r1 = rd8(r0 + 21);
L_802C01E: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_802C020: cyc -= 2; ADDS(r2, r1, r3);
L_802C022: cyc -= 2; r2 = rd8(r2 + 0);
L_802C024: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_802C026: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_802C028: cyc -= 2; r9 = r2;
L_802C02A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_802C02C: cyc -= 2; ADDS(r1, r1, r3);
L_802C02E: cyc -= 2; r1 = rd8(r1 + 0);
L_802C030: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_802C032: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_802C034: cyc -= 2; r8_ = r1;
L_802C036: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802C038: cyc -= 2; r0 = rd8(r0 + 0);
L_802C03A: cyc -= 2; r7 = 0x2027EB4u;
L_802C03C: cyc -= 2; CMP(r0, 0x2u);
L_802C03E: cyc -= 2; if (!fz) goto L_802C042;
L_802C040: cyc -= 2; r7 = 0x200D654u;
L_802C042: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802C044: cyc -= 2; r6 = r6 + r9;
L_802C046: cyc -= 2; r5 = r5 + r8_;
L_802C048: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802C04A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_802C04C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802C04E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802C050: cyc -= 2; r14 = 0x80AD054u;
L_802C052: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x802C055u; pc = t & ~1u; goto out; }
L_802C054: cyc -= 2; CMP(r0, 0x0u);
L_802C056: cyc -= 2; if (fz) { pc = 0x802C068u; goto out; }
L_802C058: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802C05A: cyc -= 2; { pc = 0x802C070u; goto out; }
    pc = 0x802C05Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1213(void)
{
    REGS();
    switch (pc) {
    case 0x802C068u: goto L_802C068;
    case 0x802C06Au: goto L_802C06A;
    case 0x802C06Cu: goto L_802C06C;
    case 0x802C06Eu: goto L_802C06E;
    case 0x802C070u: goto L_802C070;
    case 0x802C072u: goto L_802C072;
    case 0x802C074u: goto L_802C074;
    case 0x802C076u: goto L_802C076;
    case 0x802C078u: goto L_802C078;
    case 0x802C07Au: goto L_802C07A;
    case 0x802C07Cu: goto L_802C07C;
    case 0x802C07Eu: goto L_802C07E;
    case 0x802C080u: goto L_802C080;
    case 0x802C082u: goto L_802C082;
    case 0x802C084u: goto L_802C084;
    case 0x802C086u: goto L_802C086;
    case 0x802C088u: goto L_802C088;
    case 0x802C08Au: goto L_802C08A;
    case 0x802C08Cu: goto L_802C08C;
    case 0x802C08Eu: goto L_802C08E;
    case 0x802C090u: goto L_802C090;
    case 0x802C092u: goto L_802C092;
    case 0x802C094u: goto L_802C094;
    case 0x802C096u: goto L_802C096;
    case 0x802C098u: goto L_802C098;
    case 0x802C09Au: goto L_802C09A;
    case 0x802C09Cu: goto L_802C09C;
    case 0x802C09Eu: goto L_802C09E;
    case 0x802C0A0u: goto L_802C0A0;
    case 0x802C0A2u: goto L_802C0A2;
    case 0x802C0A4u: goto L_802C0A4;
    case 0x802C0A6u: goto L_802C0A6;
    case 0x802C0A8u: goto L_802C0A8;
    case 0x802C0AAu: goto L_802C0AA;
    case 0x802C0ACu: goto L_802C0AC;
    case 0x802C0AEu: goto L_802C0AE;
    case 0x802C0B0u: goto L_802C0B0;
    case 0x802C0B2u: goto L_802C0B2;
    case 0x802C0B4u: goto L_802C0B4;
    case 0x802C0B6u: goto L_802C0B6;
    case 0x802C0B8u: goto L_802C0B8;
    case 0x802C0BAu: goto L_802C0BA;
    case 0x802C0BCu: goto L_802C0BC;
    case 0x802C0BEu: goto L_802C0BE;
    case 0x802C0C0u: goto L_802C0C0;
    case 0x802C0C2u: goto L_802C0C2;
    case 0x802C0C4u: goto L_802C0C4;
    case 0x802C0C6u: goto L_802C0C6;
    case 0x802C0C8u: goto L_802C0C8;
    case 0x802C0CAu: goto L_802C0CA;
    case 0x802C0CCu: goto L_802C0CC;
    case 0x802C0CEu: goto L_802C0CE;
    case 0x802C0D0u: goto L_802C0D0;
    case 0x802C0D2u: goto L_802C0D2;
    case 0x802C0D4u: goto L_802C0D4;
    case 0x802C0D6u: goto L_802C0D6;
    case 0x802C0D8u: goto L_802C0D8;
    case 0x802C0DAu: goto L_802C0DA;
    case 0x802C0DCu: goto L_802C0DC;
    case 0x802C0DEu: goto L_802C0DE;
    case 0x802C0E0u: goto L_802C0E0;
    case 0x802C0E2u: goto L_802C0E2;
    case 0x802C0E4u: goto L_802C0E4;
    case 0x802C0E6u: goto L_802C0E6;
    case 0x802C0E8u: goto L_802C0E8;
    case 0x802C0EAu: goto L_802C0EA;
    case 0x802C0ECu: goto L_802C0EC;
    case 0x802C0EEu: goto L_802C0EE;
    case 0x802C0F0u: goto L_802C0F0;
    case 0x802C0F2u: goto L_802C0F2;
    case 0x802C0F4u: goto L_802C0F4;
    case 0x802C0F6u: goto L_802C0F6;
    case 0x802C0F8u: goto L_802C0F8;
    case 0x802C0FAu: goto L_802C0FA;
    case 0x802C0FCu: goto L_802C0FC;
    case 0x802C0FEu: goto L_802C0FE;
    case 0x802C100u: goto L_802C100;
    case 0x802C102u: goto L_802C102;
    case 0x802C104u: goto L_802C104;
    case 0x802C106u: goto L_802C106;
    case 0x802C108u: goto L_802C108;
    default: goto bad;
    }
L_802C068: cyc -= 2; ADDS(r4, r4, 0x1u);
L_802C06A: cyc -= 2; CMP(r4, 0x7u);
L_802C06C: cyc -= 2; if (!fc || fz) { pc = 0x802C044u; goto out; }
L_802C06E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C070: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_802C072: cyc -= 2; r8_ = r3;
L_802C074: cyc -= 2; r9 = r4;
L_802C076: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C078: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802C07A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802C07C: cyc -= 2; r0 = rd8(r5 + 14);
L_802C07E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802C080: cyc -= 2; w8(r5 + 14, r0);
L_802C082: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802C084: cyc -= 2; CMP(r0, 0x0u);
L_802C086: cyc -= 2; if (!fz) goto L_802C08C;
L_802C088: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C08A: cyc -= 2; goto L_802C108;
L_802C08C: cyc -= 2; r3 = rd8(r5 + 21);
L_802C08E: cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_802C090: cyc -= 2; r0 = 0x80CCB88u;
L_802C092: cyc -= 2; ADDS(r3, r3, r0);
L_802C094: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802C096: cyc -= 2; r2 = ldrsh(r5 + r0);
L_802C098: cyc -= 2; r4 = ldr32(r5 + 72);
L_802C09A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802C09C: cyc -= 2; r0 = ldrsb(r4 + r0);
L_802C09E: cyc -= 2; ADDS(r2, r2, r0);
L_802C0A0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802C0A2: cyc -= 2; r1 = ldrsb(r3 + r1);
L_802C0A4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802C0A6: cyc -= 2; ADDS(r0, r0, r1);
L_802C0A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802C0AA: cyc -= 2; ADDS(r6, r2, r0);
L_802C0AC: cyc -= 2; r0 = 0x32u; NZ(r0);
L_802C0AE: cyc -= 2; r2 = ldrsh(r5 + r0);
L_802C0B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C0B2: cyc -= 2; r0 = ldrsb(r4 + r0);
L_802C0B4: cyc -= 2; ADDS(r2, r2, r0);
L_802C0B6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C0B8: cyc -= 2; r1 = ldrsb(r3 + r1);
L_802C0BA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802C0BC: cyc -= 2; ADDS(r0, r0, r1);
L_802C0BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802C0C0: cyc -= 2; ADDS(r4, r2, r0);
L_802C0C2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C0C4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802C0C6: cyc -= 2; r0 = rd8(r0 + 0);
L_802C0C8: cyc -= 2; r7 = 0x2027EB4u;
L_802C0CA: cyc -= 2; CMP(r0, 0x2u);
L_802C0CC: cyc -= 2; if (!fz) goto L_802C0D0;
L_802C0CE: cyc -= 2; r7 = 0x200D654u;
L_802C0D0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802C0D2: cyc -= 2; r1 = 0x3000BF0u;
L_802C0D4: cyc -= 2; r0 = ldr16(r1 + 6);
L_802C0D6: cyc -= 2; SUBS(r0, r6, r0);
L_802C0D8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_802C0DA: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_802C0DC: cyc -= 2; r0 &= r2; NZ(r0);
L_802C0DE: cyc -= 2; r1 = ldr16(r1 + 8);
L_802C0E0: cyc -= 2; SUBS(r1, r4, r1);
L_802C0E2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802C0E4: cyc -= 2; r1 &= r2; NZ(r1);
L_802C0E6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802C0E8: cyc -= 2; r0 |= r1; NZ(r0);
L_802C0EA: cyc -= 2; r1 = 0x9u; NZ(r1);
L_802C0EC: cyc -= 2; r14 = 0x806F0F0u;
L_802C0EE: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x802C0F1u; pc = t & ~1u; goto out; }
L_802C0F0: cyc -= 2; CMP(r0, 0x0u);
L_802C0F2: cyc -= 2; if (!fz) goto L_802C106;
L_802C0F4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802C0F6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_802C0F8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802C0FA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802C0FC: cyc -= 2; r14 = 0x80AD100u;
L_802C0FE: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x802C101u; pc = t & ~1u; goto out; }
L_802C100: cyc -= 2; SUBS(r1, 0u, r0);
L_802C102: cyc -= 2; r1 |= r0; NZ(r1);
L_802C104: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_802C106: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C108: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1214(void)
{
    REGS();
    switch (pc) {
    case 0x802C11Cu: goto L_802C11C;
    case 0x802C11Eu: goto L_802C11E;
    case 0x802C120u: goto L_802C120;
    case 0x802C122u: goto L_802C122;
    case 0x802C124u: goto L_802C124;
    case 0x802C126u: goto L_802C126;
    case 0x802C128u: goto L_802C128;
    case 0x802C12Au: goto L_802C12A;
    case 0x802C12Cu: goto L_802C12C;
    case 0x802C12Eu: goto L_802C12E;
    case 0x802C130u: goto L_802C130;
    case 0x802C132u: goto L_802C132;
    case 0x802C134u: goto L_802C134;
    case 0x802C136u: goto L_802C136;
    case 0x802C138u: goto L_802C138;
    case 0x802C13Au: goto L_802C13A;
    case 0x802C13Cu: goto L_802C13C;
    case 0x802C13Eu: goto L_802C13E;
    case 0x802C140u: goto L_802C140;
    case 0x802C142u: goto L_802C142;
    case 0x802C144u: goto L_802C144;
    case 0x802C146u: goto L_802C146;
    case 0x802C148u: goto L_802C148;
    case 0x802C14Au: goto L_802C14A;
    case 0x802C14Cu: goto L_802C14C;
    default: goto bad;
    }
L_802C11C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C11E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C120: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802C122: cyc -= 2; r1 = rd8(r0 + 0);
L_802C124: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802C126: cyc -= 2; w8(r0 + 0, r1);
L_802C128: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802C12A: cyc -= 2; r1 &= r0; NZ(r1);
L_802C12C: cyc -= 2; CMP(r1, 0x0u);
L_802C12E: cyc -= 2; if (!fz) goto L_802C14C;
L_802C130: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802C132: cyc -= 2; r1 = 0x11u; NZ(r1);
L_802C134: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802C136: cyc -= 2; r14 = 0x80A213Au;
L_802C138: cyc -= 2; { u32 t = r14 + 66; r14 = 0x802C13Bu; pc = t & ~1u; goto out; }
L_802C13A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802C13C: cyc -= 2; CMP(r1, 0x0u);
L_802C13E: cyc -= 2; if (fz) goto L_802C14C;
L_802C140: cyc -= 2; r3 = 0x80u; NZ(r3);
L_802C142: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_802C144: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C146: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802C148: cyc -= 2; r14 = 0x806F14Cu;
L_802C14A: cyc -= 2; { u32 t = r14 + 828; r14 = 0x802C14Du; pc = t & ~1u; goto out; }
L_802C14C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C14Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1215(void)
{
    REGS();
    switch (pc) {
    case 0x802C150u: goto L_802C150;
    case 0x802C152u: goto L_802C152;
    case 0x802C154u: goto L_802C154;
    case 0x802C156u: goto L_802C156;
    case 0x802C158u: goto L_802C158;
    default: goto bad;
    }
L_802C150: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C152: cyc -= 2; w8(r0 + 12, r1);
L_802C154: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_802C156: cyc -= 2; w8(r0 + 14, r1);
L_802C158: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C15Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1216(void)
{
    REGS();
    switch (pc) {
    case 0x802C15Cu: goto L_802C15C;
    case 0x802C15Eu: goto L_802C15E;
    case 0x802C160u: goto L_802C160;
    case 0x802C162u: goto L_802C162;
    case 0x802C164u: goto L_802C164;
    case 0x802C166u: goto L_802C166;
    case 0x802C168u: goto L_802C168;
    case 0x802C16Au: goto L_802C16A;
    case 0x802C16Cu: goto L_802C16C;
    case 0x802C16Eu: goto L_802C16E;
    case 0x802C170u: goto L_802C170;
    case 0x802C172u: goto L_802C172;
    case 0x802C174u: goto L_802C174;
    case 0x802C176u: goto L_802C176;
    case 0x802C178u: goto L_802C178;
    case 0x802C17Au: goto L_802C17A;
    case 0x802C17Cu: goto L_802C17C;
    case 0x802C17Eu: goto L_802C17E;
    case 0x802C180u: goto L_802C180;
    case 0x802C182u: goto L_802C182;
    case 0x802C184u: goto L_802C184;
    case 0x802C186u: goto L_802C186;
    case 0x802C188u: goto L_802C188;
    case 0x802C18Au: goto L_802C18A;
    case 0x802C18Cu: goto L_802C18C;
    case 0x802C18Eu: goto L_802C18E;
    case 0x802C190u: goto L_802C190;
    case 0x802C192u: goto L_802C192;
    case 0x802C194u: goto L_802C194;
    case 0x802C196u: goto L_802C196;
    case 0x802C198u: goto L_802C198;
    case 0x802C19Au: goto L_802C19A;
    case 0x802C19Cu: goto L_802C19C;
    case 0x802C19Eu: goto L_802C19E;
    case 0x802C1A0u: goto L_802C1A0;
    default: goto bad;
    }
L_802C15C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802C15E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802C160: cyc -= 2; r4 = rd8(r5 + 20);
L_802C162: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_802C164: cyc -= 2; r0 = 0x80CCB90u;
L_802C166: cyc -= 2; ADDS(r4, r4, r0);
L_802C168: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802C16A: cyc -= 2; r2 = ldrsh(r5 + r0);
L_802C16C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802C16E: cyc -= 2; r0 = ldrsb(r4 + r0);
L_802C170: cyc -= 2; ADDS(r2, r2, r0);
L_802C172: cyc -= 2; r0 = 0x32u; NZ(r0);
L_802C174: cyc -= 2; r3 = ldrsh(r5 + r0);
L_802C176: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C178: cyc -= 2; r0 = ldrsb(r4 + r0);
L_802C17A: cyc -= 2; ADDS(r3, r3, r0);
L_802C17C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C17E: cyc -= 2; r1 = 0x9u; NZ(r1);
L_802C180: cyc -= 2; r14 = 0x8008184u;
L_802C182: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x802C185u; pc = t & ~1u; goto out; }
L_802C184: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802C186: cyc -= 2; r2 = ldrsh(r5 + r0);
L_802C188: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802C18A: cyc -= 2; r0 = ldrsb(r4 + r0);
L_802C18C: cyc -= 2; ADDS(r2, r2, r0);
L_802C18E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_802C190: cyc -= 2; r3 = ldrsh(r5 + r0);
L_802C192: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C194: cyc -= 2; r0 = ldrsb(r4 + r0);
L_802C196: cyc -= 2; ADDS(r3, r3, r0);
L_802C198: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C19A: cyc -= 2; r1 = 0x9u; NZ(r1);
L_802C19C: cyc -= 2; r14 = 0x80081A0u;
L_802C19E: cyc -= 2; { u32 t = r14 + 1678; r14 = 0x802C1A1u; pc = t & ~1u; goto out; }
L_802C1A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1217(void)
{
    REGS();
    switch (pc) {
    case 0x802C1A8u: goto L_802C1A8;
    case 0x802C1AAu: goto L_802C1AA;
    case 0x802C1ACu: goto L_802C1AC;
    case 0x802C1AEu: goto L_802C1AE;
    case 0x802C1B0u: goto L_802C1B0;
    case 0x802C1B2u: goto L_802C1B2;
    case 0x802C1B4u: goto L_802C1B4;
    case 0x802C1B6u: goto L_802C1B6;
    case 0x802C1B8u: goto L_802C1B8;
    case 0x802C1BAu: goto L_802C1BA;
    case 0x802C1BCu: goto L_802C1BC;
    case 0x802C1BEu: goto L_802C1BE;
    case 0x802C1C0u: goto L_802C1C0;
    default: goto bad;
    }
L_802C1A8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802C1AA: cyc -= 2; w8(r0 + 12, r1);
L_802C1AC: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_802C1AE: cyc -= 2; w16(r0 + 36, r1);
L_802C1B0: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_802C1B2: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_802C1B4: cyc -= 2; w32(r0 + 32, r1);
L_802C1B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_802C1B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C1BA: cyc -= 2; r1 = 0x80CCC6Cu;
L_802C1BC: cyc -= 2; r14 = 0x80011C0u;
L_802C1BE: cyc -= 2; { u32 t = r14 + 294; r14 = 0x802C1C1u; pc = t & ~1u; goto out; }
L_802C1C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1218(void)
{
    REGS();
    switch (pc) {
    case 0x802C1C8u: goto L_802C1C8;
    case 0x802C1CAu: goto L_802C1CA;
    case 0x802C1CCu: goto L_802C1CC;
    case 0x802C1CEu: goto L_802C1CE;
    case 0x802C1D0u: goto L_802C1D0;
    case 0x802C1D2u: goto L_802C1D2;
    case 0x802C1D4u: goto L_802C1D4;
    case 0x802C1D6u: goto L_802C1D6;
    case 0x802C1D8u: goto L_802C1D8;
    default: goto bad;
    }
L_802C1C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C1CA: cyc -= 2; r2 = 0x80CCC84u;
L_802C1CC: cyc -= 2; r1 = rd8(r0 + 12);
L_802C1CE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802C1D0: cyc -= 2; ADDS(r1, r1, r2);
L_802C1D2: cyc -= 2; r1 = ldr32(r1 + 0);
L_802C1D4: cyc -= 2; r14 = 0x80001D8u;
L_802C1D6: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x802C1D9u; pc = t & ~1u; goto out; }
L_802C1D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C1DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1219(void)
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

void rec_1220(void)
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

void rec_1221(void)
{
    REGS();
    switch (pc) {
    case 0x802C1E8u: goto L_802C1E8;
    case 0x802C1EAu: goto L_802C1EA;
    case 0x802C1ECu: goto L_802C1EC;
    case 0x802C1EEu: goto L_802C1EE;
    case 0x802C1F0u: goto L_802C1F0;
    case 0x802C1F2u: goto L_802C1F2;
    case 0x802C1F4u: goto L_802C1F4;
    case 0x802C1F6u: goto L_802C1F6;
    case 0x802C1F8u: goto L_802C1F8;
    case 0x802C1FAu: goto L_802C1FA;
    case 0x802C1FCu: goto L_802C1FC;
    case 0x802C1FEu: goto L_802C1FE;
    case 0x802C200u: goto L_802C200;
    case 0x802C202u: goto L_802C202;
    case 0x802C204u: goto L_802C204;
    case 0x802C206u: goto L_802C206;
    case 0x802C208u: goto L_802C208;
    case 0x802C20Au: goto L_802C20A;
    case 0x802C20Cu: goto L_802C20C;
    case 0x802C20Eu: goto L_802C20E;
    case 0x802C210u: goto L_802C210;
    case 0x802C212u: goto L_802C212;
    case 0x802C214u: goto L_802C214;
    case 0x802C216u: goto L_802C216;
    case 0x802C218u: goto L_802C218;
    case 0x802C21Au: goto L_802C21A;
    case 0x802C21Cu: goto L_802C21C;
    case 0x802C21Eu: goto L_802C21E;
    case 0x802C220u: goto L_802C220;
    case 0x802C222u: goto L_802C222;
    case 0x802C224u: goto L_802C224;
    case 0x802C226u: goto L_802C226;
    case 0x802C228u: goto L_802C228;
    case 0x802C22Au: goto L_802C22A;
    case 0x802C22Cu: goto L_802C22C;
    case 0x802C22Eu: goto L_802C22E;
    case 0x802C230u: goto L_802C230;
    case 0x802C232u: goto L_802C232;
    case 0x802C234u: goto L_802C234;
    case 0x802C236u: goto L_802C236;
    case 0x802C238u: goto L_802C238;
    case 0x802C23Au: goto L_802C23A;
    case 0x802C23Cu: goto L_802C23C;
    case 0x802C23Eu: goto L_802C23E;
    case 0x802C240u: goto L_802C240;
    case 0x802C242u: goto L_802C242;
    case 0x802C244u: goto L_802C244;
    case 0x802C246u: goto L_802C246;
    case 0x802C248u: goto L_802C248;
    case 0x802C24Au: goto L_802C24A;
    case 0x802C24Cu: goto L_802C24C;
    case 0x802C24Eu: goto L_802C24E;
    case 0x802C250u: goto L_802C250;
    case 0x802C252u: goto L_802C252;
    case 0x802C254u: goto L_802C254;
    case 0x802C256u: goto L_802C256;
    case 0x802C258u: goto L_802C258;
    case 0x802C25Au: goto L_802C25A;
    case 0x802C25Cu: goto L_802C25C;
    case 0x802C25Eu: goto L_802C25E;
    case 0x802C260u: goto L_802C260;
    case 0x802C262u: goto L_802C262;
    case 0x802C264u: goto L_802C264;
    case 0x802C266u: goto L_802C266;
    case 0x802C268u: goto L_802C268;
    case 0x802C26Au: goto L_802C26A;
    case 0x802C26Cu: goto L_802C26C;
    case 0x802C26Eu: goto L_802C26E;
    case 0x802C270u: goto L_802C270;
    case 0x802C272u: goto L_802C272;
    case 0x802C274u: goto L_802C274;
    case 0x802C276u: goto L_802C276;
    case 0x802C278u: goto L_802C278;
    case 0x802C27Au: goto L_802C27A;
    case 0x802C27Cu: goto L_802C27C;
    case 0x802C27Eu: goto L_802C27E;
    case 0x802C280u: goto L_802C280;
    case 0x802C282u: goto L_802C282;
    case 0x802C284u: goto L_802C284;
    case 0x802C286u: goto L_802C286;
    case 0x802C288u: goto L_802C288;
    case 0x802C28Au: goto L_802C28A;
    case 0x802C28Cu: goto L_802C28C;
    case 0x802C28Eu: goto L_802C28E;
    case 0x802C290u: goto L_802C290;
    case 0x802C292u: goto L_802C292;
    case 0x802C294u: goto L_802C294;
    case 0x802C296u: goto L_802C296;
    case 0x802C298u: goto L_802C298;
    case 0x802C29Au: goto L_802C29A;
    case 0x802C29Cu: goto L_802C29C;
    case 0x802C29Eu: goto L_802C29E;
    default: goto bad;
    }
L_802C1E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802C1EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C1EC: cyc -= 2; r14 = 0x804A1F0u;
L_802C1EE: cyc -= 2; { u32 t = r14 + 588; r14 = 0x802C1F1u; pc = t & ~1u; goto out; }
L_802C1F0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802C1F2: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_802C1F4: cyc -= 2; w32(r4 + 32, r0);
L_802C1F6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802C1F8: cyc -= 2; w8(r4 + 14, r0);
L_802C1FA: cyc -= 2; r14 = 0x80001FEu;
L_802C1FC: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x802C1FFu; pc = t & ~1u; goto out; }
L_802C1FE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802C200: cyc -= 2; r0 = 0x70u; NZ(r0);
L_802C202: cyc -= 2; r2 &= r0; NZ(r2);
L_802C204: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802C206: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_802C208: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802C20A: cyc -= 2; w16(r3 + 0, r2);
L_802C20C: cyc -= 2; r0 = rd8(r4 + 10);
L_802C20E: cyc -= 2; CMP(r0, 0x1u);
L_802C210: cyc -= 2; if (fz) goto L_802C218;
L_802C212: cyc -= 2; CMP(r0, 0x2u);
L_802C214: cyc -= 2; if (fz) goto L_802C220;
L_802C216: cyc -= 2; goto L_802C22C;
L_802C218: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802C21A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802C21C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802C21E: cyc -= 2; goto L_802C226;
L_802C220: cyc -= 2; r5 = 0x80u; NZ(r5);
L_802C222: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_802C224: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802C226: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802C228: cyc -= 2; r0 |= r1; NZ(r0);
L_802C22A: cyc -= 2; w16(r3 + 0, r0);
L_802C22C: cyc -= 2; r1 = ldr16(r4 + 46);
L_802C22E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C230: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802C232: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802C234: cyc -= 2; w16(r0 + 0, r1);
L_802C236: cyc -= 2; r0 = ldr16(r4 + 50);
L_802C238: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C23A: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802C23C: cyc -= 2; w16(r1 + 0, r0);
L_802C23E: cyc -= 2; r0 = 0xFFF0u;
L_802C240: cyc -= 2; w16(r4 + 54, r0);
L_802C242: cyc -= 2; SUBS(r1, r1, 0x4Au);
L_802C244: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C246: cyc -= 2; w8(r1 + 0, r0);
L_802C248: cyc -= 2; r1 = rd8(r4 + 25);
L_802C24A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_802C24C: cyc -= 2; r0 &= r1; NZ(r0);
L_802C24E: cyc -= 2; r1 = 0x40u; NZ(r1);
L_802C250: cyc -= 2; r0 |= r1; NZ(r0);
L_802C252: cyc -= 2; w8(r4 + 25, r0);
L_802C254: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802C256: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802C258: cyc -= 2; r1 = rd8(r3 + 0);
L_802C25A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802C25C: cyc -= 2; SUBS(r0, 0u, r0);
L_802C25E: cyc -= 2; r0 &= r1; NZ(r0);
L_802C260: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802C262: cyc -= 2; r0 |= r1; NZ(r0);
L_802C264: cyc -= 2; w8(r3 + 0, r0);
L_802C266: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C268: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802C26A: cyc -= 2; w16(r0 + 0, r2);
L_802C26C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802C26E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802C270: cyc -= 2; r2 = 0x3000BF0u;
L_802C272: cyc -= 2; r0 = ldr16(r2 + 6);
L_802C274: cyc -= 2; SUBS(r1, r1, r0);
L_802C276: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802C278: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_802C27A: cyc -= 2; r1 &= r3; NZ(r1);
L_802C27C: cyc -= 2; r5 = 0x32u; NZ(r5);
L_802C27E: cyc -= 2; r0 = ldrsh(r4 + r5);
L_802C280: cyc -= 2; r2 = ldr16(r2 + 8);
L_802C282: cyc -= 2; SUBS(r0, r0, r2);
L_802C284: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_802C286: cyc -= 2; r0 &= r3; NZ(r0);
L_802C288: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802C28A: cyc -= 2; r1 |= r0; NZ(r1);
L_802C28C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C28E: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_802C290: cyc -= 2; w16(r0 + 0, r1);
L_802C292: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C294: cyc -= 2; r14 = 0x802C298u;
L_802C296: cyc -= 2; { u32 t = r14 + 804; r14 = 0x802C299u; pc = t & ~1u; goto out; }
L_802C298: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C29A: cyc -= 2; r14 = 0x802C29Eu;
L_802C29C: cyc -= 2; { u32 t = r14 + 418; r14 = 0x802C29Fu; pc = t & ~1u; goto out; }
L_802C29E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C2A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1222(void)
{
    REGS();
    switch (pc) {
    case 0x802C2A8u: goto L_802C2A8;
    case 0x802C2AAu: goto L_802C2AA;
    case 0x802C2ACu: goto L_802C2AC;
    case 0x802C2AEu: goto L_802C2AE;
    case 0x802C2B0u: goto L_802C2B0;
    case 0x802C2B2u: goto L_802C2B2;
    case 0x802C2B4u: goto L_802C2B4;
    case 0x802C2B6u: goto L_802C2B6;
    case 0x802C2B8u: goto L_802C2B8;
    case 0x802C2BAu: goto L_802C2BA;
    case 0x802C2BCu: goto L_802C2BC;
    case 0x802C2BEu: goto L_802C2BE;
    case 0x802C2C0u: goto L_802C2C0;
    default: goto bad;
    }
L_802C2A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C2AA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802C2AC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802C2AE: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802C2B0: cyc -= 2; r0 = ldr16(r1 + 0);
L_802C2B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802C2B4: cyc -= 2; w16(r1 + 0, r0);
L_802C2B6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802C2B8: cyc -= 2; CMP(r0, 0x0u);
L_802C2BA: cyc -= 2; if (!fz) goto L_802C2C0;
L_802C2BC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802C2BE: cyc -= 2; w8(r2 + 12, r0);
L_802C2C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C2C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1223(void)
{
    REGS();
    switch (pc) {
    case 0x802C2C4u: goto L_802C2C4;
    case 0x802C2C6u: goto L_802C2C6;
    case 0x802C2C8u: goto L_802C2C8;
    case 0x802C2CAu: goto L_802C2CA;
    case 0x802C2CCu: goto L_802C2CC;
    case 0x802C2CEu: goto L_802C2CE;
    case 0x802C2D0u: goto L_802C2D0;
    case 0x802C2D2u: goto L_802C2D2;
    case 0x802C2D4u: goto L_802C2D4;
    case 0x802C2D6u: goto L_802C2D6;
    case 0x802C2D8u: goto L_802C2D8;
    case 0x802C2DAu: goto L_802C2DA;
    case 0x802C2DCu: goto L_802C2DC;
    case 0x802C2DEu: goto L_802C2DE;
    case 0x802C2E0u: goto L_802C2E0;
    case 0x802C2E2u: goto L_802C2E2;
    case 0x802C2E4u: goto L_802C2E4;
    case 0x802C2E6u: goto L_802C2E6;
    case 0x802C2E8u: goto L_802C2E8;
    case 0x802C2EAu: goto L_802C2EA;
    case 0x802C2ECu: goto L_802C2EC;
    case 0x802C2EEu: goto L_802C2EE;
    case 0x802C2F0u: goto L_802C2F0;
    case 0x802C2F2u: goto L_802C2F2;
    case 0x802C2F4u: goto L_802C2F4;
    case 0x802C2F6u: goto L_802C2F6;
    case 0x802C2F8u: goto L_802C2F8;
    case 0x802C2FAu: goto L_802C2FA;
    case 0x802C2FCu: goto L_802C2FC;
    case 0x802C2FEu: goto L_802C2FE;
    case 0x802C300u: goto L_802C300;
    case 0x802C302u: goto L_802C302;
    case 0x802C304u: goto L_802C304;
    case 0x802C306u: goto L_802C306;
    case 0x802C308u: goto L_802C308;
    case 0x802C30Au: goto L_802C30A;
    case 0x802C30Cu: goto L_802C30C;
    case 0x802C30Eu: goto L_802C30E;
    case 0x802C310u: goto L_802C310;
    case 0x802C312u: goto L_802C312;
    case 0x802C314u: goto L_802C314;
    case 0x802C316u: goto L_802C316;
    case 0x802C318u: goto L_802C318;
    case 0x802C31Au: goto L_802C31A;
    case 0x802C31Cu: goto L_802C31C;
    case 0x802C31Eu: goto L_802C31E;
    case 0x802C320u: goto L_802C320;
    case 0x802C322u: goto L_802C322;
    case 0x802C324u: goto L_802C324;
    case 0x802C326u: goto L_802C326;
    case 0x802C328u: goto L_802C328;
    case 0x802C32Au: goto L_802C32A;
    case 0x802C32Cu: goto L_802C32C;
    case 0x802C32Eu: goto L_802C32E;
    case 0x802C330u: goto L_802C330;
    case 0x802C332u: goto L_802C332;
    case 0x802C334u: goto L_802C334;
    case 0x802C336u: goto L_802C336;
    case 0x802C338u: goto L_802C338;
    case 0x802C33Au: goto L_802C33A;
    case 0x802C33Cu: goto L_802C33C;
    case 0x802C33Eu: goto L_802C33E;
    case 0x802C340u: goto L_802C340;
    case 0x802C342u: goto L_802C342;
    case 0x802C344u: goto L_802C344;
    case 0x802C346u: goto L_802C346;
    case 0x802C348u: goto L_802C348;
    case 0x802C34Au: goto L_802C34A;
    case 0x802C34Cu: goto L_802C34C;
    case 0x802C34Eu: goto L_802C34E;
    case 0x802C350u: goto L_802C350;
    case 0x802C352u: goto L_802C352;
    default: goto bad;
    }
L_802C2C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802C2C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C2C8: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802C2CA: cyc -= 2; ADDS(r3, r3, 0x7Cu);
L_802C2CC: cyc -= 2; r0 = ldr16(r3 + 0);
L_802C2CE: cyc -= 2; CMP(r0, 0x0u);
L_802C2D0: cyc -= 2; if (!fz) goto L_802C2FA;
L_802C2D2: cyc -= 2; r0 = 0x3000BF0u;
L_802C2D4: cyc -= 2; r1 = ldr16(r0 + 8);
L_802C2D6: cyc -= 2; r2 = 0x3001160u;
L_802C2D8: cyc -= 2; CMP(r2, 0x0u);
L_802C2DA: cyc -= 2; if (!fz) goto L_802C2DE;
L_802C2DC: cyc -= 2; { pc = 0x802C43Au; goto out; }
L_802C2DE: cyc -= 2; r5 = 0x32u; NZ(r5);
L_802C2E0: cyc -= 2; r0 = ldrsh(r2 + r5);
L_802C2E2: cyc -= 2; SUBS(r0, r0, r1);
L_802C2E4: cyc -= 2; CMP(r0, 0x38u);
L_802C2E6: cyc -= 2; if (fc && !fz) goto L_802C2EA;
L_802C2E8: cyc -= 2; { pc = 0x802C43Au; goto out; }
L_802C2EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C2EC: cyc -= 2; w16(r3 + 0, r0);
L_802C2EE: cyc -= 2; r1 = rd8(r4 + 24);
L_802C2F0: cyc -= 2; SUBS(r0, r0, 0x5u);
L_802C2F2: cyc -= 2; r0 &= r1; NZ(r0);
L_802C2F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C2F6: cyc -= 2; r0 |= r1; NZ(r0);
L_802C2F8: cyc -= 2; w8(r4 + 24, r0);
L_802C2FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C2FC: cyc -= 2; r14 = 0x8004300u;
L_802C2FE: cyc -= 2; { u32 t = r14 + 12; r14 = 0x802C301u; pc = t & ~1u; goto out; }
L_802C300: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802C302: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802C304: cyc -= 2; r2 = 0x3000BF0u;
L_802C306: cyc -= 2; r0 = ldr16(r2 + 6);
L_802C308: cyc -= 2; SUBS(r1, r1, r0);
L_802C30A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802C30C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_802C30E: cyc -= 2; r1 &= r3; NZ(r1);
L_802C310: cyc -= 2; r5 = 0x32u; NZ(r5);
L_802C312: cyc -= 2; r0 = ldrsh(r4 + r5);
L_802C314: cyc -= 2; r2 = ldr16(r2 + 8);
L_802C316: cyc -= 2; SUBS(r0, r0, r2);
L_802C318: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_802C31A: cyc -= 2; r0 &= r3; NZ(r0);
L_802C31C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802C31E: cyc -= 2; r1 |= r0; NZ(r1);
L_802C320: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C322: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_802C324: cyc -= 2; w16(r0 + 0, r1);
L_802C326: cyc -= 2; ADDS(r0, r0, 0x6u);
L_802C328: cyc -= 2; r1 = ldr32(r0 + 0);
L_802C32A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C32C: cyc -= 2; r14 = 0x8004330u;
L_802C32E: cyc -= 2; { u32 t = r14 + 596; r14 = 0x802C331u; pc = t & ~1u; goto out; }
L_802C330: cyc -= 2; CMP(r0, 0x1u);
L_802C332: cyc -= 2; if (!fz) { pc = 0x802C35Cu; goto out; }
L_802C334: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_802C336: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802C338: cyc -= 2; r14 = 0x800433Cu;
L_802C33A: cyc -= 2; { u32 t = r14 + 484; r14 = 0x802C33Du; pc = t & ~1u; goto out; }
L_802C33C: cyc -= 2; r1 = rd8(r4 + 16);
L_802C33E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802C340: cyc -= 2; r0 |= r1; NZ(r0);
L_802C342: cyc -= 2; w8(r4 + 16, r0);
L_802C344: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C346: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802C348: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802C34A: cyc -= 2; w16(r1 + 0, r0);
L_802C34C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C34E: cyc -= 2; r14 = 0x802C352u;
L_802C350: cyc -= 2; { u32 t = r14 + 238; r14 = 0x802C353u; pc = t & ~1u; goto out; }
L_802C352: cyc -= 2; { pc = 0x802C41Cu; goto out; }
    pc = 0x802C354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1224(void)
{
    REGS();
    switch (pc) {
    case 0x802C35Cu: goto L_802C35C;
    case 0x802C35Eu: goto L_802C35E;
    case 0x802C360u: goto L_802C360;
    case 0x802C362u: goto L_802C362;
    case 0x802C364u: goto L_802C364;
    case 0x802C366u: goto L_802C366;
    case 0x802C368u: goto L_802C368;
    case 0x802C36Au: goto L_802C36A;
    case 0x802C36Cu: goto L_802C36C;
    case 0x802C36Eu: goto L_802C36E;
    case 0x802C370u: goto L_802C370;
    case 0x802C372u: goto L_802C372;
    case 0x802C374u: goto L_802C374;
    case 0x802C376u: goto L_802C376;
    case 0x802C378u: goto L_802C378;
    case 0x802C37Au: goto L_802C37A;
    case 0x802C37Cu: goto L_802C37C;
    case 0x802C37Eu: goto L_802C37E;
    case 0x802C380u: goto L_802C380;
    case 0x802C382u: goto L_802C382;
    case 0x802C384u: goto L_802C384;
    case 0x802C386u: goto L_802C386;
    case 0x802C388u: goto L_802C388;
    case 0x802C38Au: goto L_802C38A;
    case 0x802C38Cu: goto L_802C38C;
    case 0x802C38Eu: goto L_802C38E;
    case 0x802C390u: goto L_802C390;
    case 0x802C392u: goto L_802C392;
    case 0x802C394u: goto L_802C394;
    case 0x802C396u: goto L_802C396;
    case 0x802C398u: goto L_802C398;
    case 0x802C39Au: goto L_802C39A;
    case 0x802C39Cu: goto L_802C39C;
    case 0x802C39Eu: goto L_802C39E;
    case 0x802C3A0u: goto L_802C3A0;
    case 0x802C3A2u: goto L_802C3A2;
    case 0x802C3A4u: goto L_802C3A4;
    case 0x802C3A6u: goto L_802C3A6;
    case 0x802C3A8u: goto L_802C3A8;
    case 0x802C3AAu: goto L_802C3AA;
    case 0x802C3ACu: goto L_802C3AC;
    case 0x802C3AEu: goto L_802C3AE;
    case 0x802C3B0u: goto L_802C3B0;
    case 0x802C3B2u: goto L_802C3B2;
    case 0x802C3B4u: goto L_802C3B4;
    case 0x802C3B6u: goto L_802C3B6;
    case 0x802C3B8u: goto L_802C3B8;
    case 0x802C3BAu: goto L_802C3BA;
    case 0x802C3BCu: goto L_802C3BC;
    case 0x802C3BEu: goto L_802C3BE;
    case 0x802C3C0u: goto L_802C3C0;
    case 0x802C3C2u: goto L_802C3C2;
    case 0x802C3C4u: goto L_802C3C4;
    case 0x802C3C6u: goto L_802C3C6;
    case 0x802C3C8u: goto L_802C3C8;
    case 0x802C3CAu: goto L_802C3CA;
    case 0x802C3CCu: goto L_802C3CC;
    case 0x802C3CEu: goto L_802C3CE;
    case 0x802C3D0u: goto L_802C3D0;
    case 0x802C3D2u: goto L_802C3D2;
    case 0x802C3D4u: goto L_802C3D4;
    case 0x802C3D6u: goto L_802C3D6;
    case 0x802C3D8u: goto L_802C3D8;
    case 0x802C3DAu: goto L_802C3DA;
    case 0x802C3DCu: goto L_802C3DC;
    case 0x802C3DEu: goto L_802C3DE;
    case 0x802C3E0u: goto L_802C3E0;
    case 0x802C3E2u: goto L_802C3E2;
    case 0x802C3E4u: goto L_802C3E4;
    case 0x802C3E6u: goto L_802C3E6;
    case 0x802C3E8u: goto L_802C3E8;
    case 0x802C3EAu: goto L_802C3EA;
    default: goto bad;
    }
L_802C35C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C35E: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802C360: cyc -= 2; r1 = ldr16(r0 + 0);
L_802C362: cyc -= 2; ADDS(r7, r0, 0x0u);
L_802C364: cyc -= 2; CMP(r1, 0x0u);
L_802C366: cyc -= 2; if (fz) goto L_802C3D2;
L_802C368: cyc -= 2; SUBS(r0, r1, 0x1u);
L_802C36A: cyc -= 2; w16(r7 + 0, r0);
L_802C36C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802C36E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_802C370: cyc -= 2; CMP(r0, 0x0u);
L_802C372: cyc -= 2; if (fz) goto L_802C37A;
L_802C374: cyc -= 2; CMP(r0, 0x8u);
L_802C376: cyc -= 2; if (fz) goto L_802C384;
L_802C378: cyc -= 2; goto L_802C3D2;
L_802C37A: cyc -= 2; r1 = rd8(r4 + 16);
L_802C37C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802C37E: cyc -= 2; r0 &= r1; NZ(r0);
L_802C380: cyc -= 2; w8(r4 + 16, r0);
L_802C382: cyc -= 2; goto L_802C3D2;
L_802C384: cyc -= 2; r0 = rd8(r4 + 11);
L_802C386: cyc -= 2; CMP(r0, 0x0u);
L_802C388: cyc -= 2; if (fz) goto L_802C3D2;
L_802C38A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C38C: cyc -= 2; r14 = 0x8049390u;
L_802C38E: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x802C391u; pc = t & ~1u; goto out; }
L_802C390: cyc -= 2; CMP(r0, 0x0u);
L_802C392: cyc -= 2; if (!fz) goto L_802C3D2;
L_802C394: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802C396: cyc -= 2; r5 = 0x1u; NZ(r5);
L_802C398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C39A: cyc -= 2; r1 = 0x15u; NZ(r1);
L_802C39C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802C39E: cyc -= 2; r14 = 0x80A13A2u;
L_802C3A0: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x802C3A3u; pc = t & ~1u; goto out; }
L_802C3A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802C3A4: cyc -= 2; CMP(r2, 0x0u);
L_802C3A6: cyc -= 2; if (fz) goto L_802C3B0;
L_802C3A8: cyc -= 2; r0 = ldr16(r2 + 46);
L_802C3AA: cyc -= 2; ADDS(r0, r0, 0xCu);
L_802C3AC: cyc -= 2; SUBS(r0, r0, r6);
L_802C3AE: cyc -= 2; w16(r2 + 46, r0);
L_802C3B0: cyc -= 2; ADDS(r6, r6, 0x18u);
L_802C3B2: cyc -= 2; SUBS(r5, r5, 0x1u);
L_802C3B4: cyc -= 2; CMP(r5, 0x0u);
L_802C3B6: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x802C398u; goto out; } goto L_802C398; }
L_802C3B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C3BA: cyc -= 2; r14 = 0x802C3BEu;
L_802C3BC: cyc -= 2; { u32 t = r14 + 510; r14 = 0x802C3BFu; pc = t & ~1u; goto out; }
L_802C3BE: cyc -= 2; r14 = 0x80003C2u;
L_802C3C0: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x802C3C3u; pc = t & ~1u; goto out; }
L_802C3C2: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_802C3C4: cyc -= 2; r0 &= r1; NZ(r0);
L_802C3C6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_802C3C8: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_802C3CA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802C3CC: cyc -= 2; r0 |= r1; NZ(r0);
L_802C3CE: cyc -= 2; w16(r7 + 0, r0);
L_802C3D0: cyc -= 2; { pc = 0x802C43Au; goto out; }
L_802C3D2: cyc -= 2; r0 = 0x3000BF0u;
L_802C3D4: cyc -= 2; r1 = ldr16(r0 + 8);
L_802C3D6: cyc -= 2; r0 = ldr16(r0 + 32);
L_802C3D8: cyc -= 2; ADDS(r1, r1, r0);
L_802C3DA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_802C3DC: cyc -= 2; r0 = ldrsh(r4 + r5);
L_802C3DE: cyc -= 2; SUBS(r5, r1, r0);
L_802C3E0: cyc -= 2; CMP(r5, 0x4u);
L_802C3E2: cyc -= 2; if (fz || fn != fv) { pc = 0x802C3F0u; goto out; }
L_802C3E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C3E6: cyc -= 2; r14 = 0x80AE3EAu;
L_802C3E8: cyc -= 2; { u32 t = r14 + 298; r14 = 0x802C3EBu; pc = t & ~1u; goto out; }
L_802C3EA: cyc -= 2; { pc = 0x802C41Cu; goto out; }
    pc = 0x802C3ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1225(void)
{
    REGS();
    switch (pc) {
    case 0x802C3F0u: goto L_802C3F0;
    case 0x802C3F2u: goto L_802C3F2;
    case 0x802C3F4u: goto L_802C3F4;
    case 0x802C3F6u: goto L_802C3F6;
    case 0x802C3F8u: goto L_802C3F8;
    case 0x802C3FAu: goto L_802C3FA;
    case 0x802C3FCu: goto L_802C3FC;
    case 0x802C3FEu: goto L_802C3FE;
    case 0x802C400u: goto L_802C400;
    case 0x802C402u: goto L_802C402;
    case 0x802C404u: goto L_802C404;
    case 0x802C406u: goto L_802C406;
    case 0x802C408u: goto L_802C408;
    case 0x802C40Au: goto L_802C40A;
    case 0x802C40Cu: goto L_802C40C;
    case 0x802C40Eu: goto L_802C40E;
    case 0x802C410u: goto L_802C410;
    case 0x802C412u: goto L_802C412;
    case 0x802C414u: goto L_802C414;
    case 0x802C416u: goto L_802C416;
    case 0x802C418u: goto L_802C418;
    case 0x802C41Au: goto L_802C41A;
    case 0x802C41Cu: goto L_802C41C;
    case 0x802C41Eu: goto L_802C41E;
    case 0x802C420u: goto L_802C420;
    case 0x802C422u: goto L_802C422;
    case 0x802C424u: goto L_802C424;
    case 0x802C426u: goto L_802C426;
    case 0x802C428u: goto L_802C428;
    case 0x802C42Au: goto L_802C42A;
    case 0x802C42Cu: goto L_802C42C;
    case 0x802C42Eu: goto L_802C42E;
    case 0x802C430u: goto L_802C430;
    case 0x802C432u: goto L_802C432;
    case 0x802C434u: goto L_802C434;
    case 0x802C436u: goto L_802C436;
    case 0x802C438u: goto L_802C438;
    case 0x802C43Au: goto L_802C43A;
    default: goto bad;
    }
L_802C3F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C3F2: cyc -= 2; r14 = 0x806E3F6u;
L_802C3F4: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x802C3F7u; pc = t & ~1u; goto out; }
L_802C3F6: cyc -= 2; r1 = 0x36u; NZ(r1);
L_802C3F8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802C3FA: cyc -= 2; SUBS(r0, r0, r5);
L_802C3FC: cyc -= 2; CMP(r0, 0x38u);
L_802C3FE: cyc -= 2; if (fz || fn != fv) goto L_802C41C;
L_802C400: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C402: cyc -= 2; r14 = 0x802C406u;
L_802C404: cyc -= 2; { u32 t = r14 + 438; r14 = 0x802C407u; pc = t & ~1u; goto out; }
L_802C406: cyc -= 2; r14 = 0x800040Au;
L_802C408: cyc -= 2; { u32 t = r14 + 2702; r14 = 0x802C40Bu; pc = t & ~1u; goto out; }
L_802C40A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_802C40C: cyc -= 2; r0 &= r1; NZ(r0);
L_802C40E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802C410: cyc -= 2; r0 |= r1; NZ(r0);
L_802C412: cyc -= 2; w16(r7 + 0, r0);
L_802C414: cyc -= 2; r0 = rd8(r4 + 10);
L_802C416: cyc -= 2; CMP(r0, 0x3u);
L_802C418: cyc -= 2; if (!fz) goto L_802C41C;
L_802C41A: cyc -= 2; w8(r4 + 12, r0);
L_802C41C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C41E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802C420: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C422: cyc -= 2; w8(r1 + 0, r0);
L_802C424: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802C426: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802C428: cyc -= 2; r1 = rd8(r2 + 0);
L_802C42A: cyc -= 2; SUBS(r0, r0, 0xBu);
L_802C42C: cyc -= 2; r0 &= r1; NZ(r0);
L_802C42E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C430: cyc -= 2; r0 |= r1; NZ(r0);
L_802C432: cyc -= 2; w8(r2 + 0, r0);
L_802C434: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C436: cyc -= 2; r14 = 0x801643Au;
L_802C438: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x802C43Bu; pc = t & ~1u; goto out; }
L_802C43A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C43Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1226(void)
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

void rec_1227(void)
{
    REGS();
    switch (pc) {
    case 0x802C440u: goto L_802C440;
    case 0x802C442u: goto L_802C442;
    case 0x802C444u: goto L_802C444;
    case 0x802C446u: goto L_802C446;
    case 0x802C448u: goto L_802C448;
    case 0x802C44Au: goto L_802C44A;
    case 0x802C44Cu: goto L_802C44C;
    case 0x802C44Eu: goto L_802C44E;
    case 0x802C450u: goto L_802C450;
    case 0x802C452u: goto L_802C452;
    case 0x802C454u: goto L_802C454;
    case 0x802C456u: goto L_802C456;
    case 0x802C458u: goto L_802C458;
    case 0x802C45Au: goto L_802C45A;
    case 0x802C45Cu: goto L_802C45C;
    case 0x802C45Eu: goto L_802C45E;
    case 0x802C460u: goto L_802C460;
    case 0x802C462u: goto L_802C462;
    case 0x802C464u: goto L_802C464;
    case 0x802C466u: goto L_802C466;
    default: goto bad;
    }
L_802C440: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802C442: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802C444: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_802C446: cyc -= 2; r0 = ldr16(r0 + 0);
L_802C448: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802C44A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802C44C: cyc -= 2; r1 = rd8(r1 + 0);
L_802C44E: cyc -= 2; r14 = 0x7FFF452u;
L_802C450: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x802C453u; pc = t & ~1u; goto out; }
L_802C452: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802C454: cyc -= 2; r0 = 0x1ABu;
L_802C456: cyc -= 2; CMP(r1, r0);
L_802C458: cyc -= 2; if (!fc) { pc = 0x802C474u; goto out; }
L_802C45A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802C45C: cyc -= 2; CMP(r1, r0);
L_802C45E: cyc -= 2; if (!fc || fz) { pc = 0x802C46Cu; goto out; }
L_802C460: cyc -= 2; ADDS(r0, r0, 0x15u);
L_802C462: cyc -= 2; CMP(r1, r0);
L_802C464: cyc -= 2; if (fz) { pc = 0x802C470u; goto out; }
L_802C466: cyc -= 2; { pc = 0x802C474u; goto out; }
    pc = 0x802C468u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1228(void)
{
    REGS();
    switch (pc) {
    case 0x802C46Cu: goto L_802C46C;
    case 0x802C46Eu: goto L_802C46E;
    case 0x802C470u: goto L_802C470;
    case 0x802C472u: goto L_802C472;
    case 0x802C474u: goto L_802C474;
    case 0x802C476u: goto L_802C476;
    case 0x802C478u: goto L_802C478;
    case 0x802C47Au: goto L_802C47A;
    case 0x802C47Cu: goto L_802C47C;
    case 0x802C47Eu: goto L_802C47E;
    case 0x802C480u: goto L_802C480;
    case 0x802C482u: goto L_802C482;
    case 0x802C484u: goto L_802C484;
    case 0x802C486u: goto L_802C486;
    case 0x802C488u: goto L_802C488;
    case 0x802C48Au: goto L_802C48A;
    case 0x802C48Cu: goto L_802C48C;
    case 0x802C48Eu: goto L_802C48E;
    case 0x802C490u: goto L_802C490;
    case 0x802C492u: goto L_802C492;
    case 0x802C494u: goto L_802C494;
    case 0x802C496u: goto L_802C496;
    default: goto bad;
    }
L_802C46C: cyc -= 2; r6 = 0x8u; NZ(r6);
L_802C46E: cyc -= 2; goto L_802C476;
L_802C470: cyc -= 2; r6 = 0x4u; NZ(r6);
L_802C472: cyc -= 2; goto L_802C476;
L_802C474: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802C476: cyc -= 2; r14 = 0x800047Au;
L_802C478: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x802C47Bu; pc = t & ~1u; goto out; }
L_802C47A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C47C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802C47E: cyc -= 2; r4 &= r0; NZ(r4);
L_802C480: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802C482: cyc -= 2; r0 &= r4; NZ(r0);
L_802C484: cyc -= 2; CMP(r0, 0x0u);
L_802C486: cyc -= 2; if (fz) { pc = 0x802C4A8u; goto out; }
L_802C488: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C48A: cyc -= 2; r4 &= r0; NZ(r4);
L_802C48C: cyc -= 2; CMP(r4, 0x0u);
L_802C48E: cyc -= 2; if (fz) { pc = 0x802C49Cu; goto out; }
L_802C490: cyc -= 2; r0 = 0x80CCC94u;
L_802C492: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802C494: cyc -= 2; r1 |= r6; NZ(r1);
L_802C496: cyc -= 2; { pc = 0x802C4C2u; goto out; }
    pc = 0x802C498u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1229(void)
{
    REGS();
    switch (pc) {
    case 0x802C49Cu: goto L_802C49C;
    case 0x802C49Eu: goto L_802C49E;
    case 0x802C4A0u: goto L_802C4A0;
    default: goto bad;
    }
L_802C49C: cyc -= 2; r0 = 0x80CCC94u;
L_802C49E: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802C4A0: cyc -= 2; { pc = 0x802C4C4u; goto out; }
    pc = 0x802C4A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1230(void)
{
    REGS();
    switch (pc) {
    case 0x802C4A8u: goto L_802C4A8;
    case 0x802C4AAu: goto L_802C4AA;
    case 0x802C4ACu: goto L_802C4AC;
    case 0x802C4AEu: goto L_802C4AE;
    case 0x802C4B0u: goto L_802C4B0;
    case 0x802C4B2u: goto L_802C4B2;
    case 0x802C4B4u: goto L_802C4B4;
    case 0x802C4B6u: goto L_802C4B6;
    default: goto bad;
    }
L_802C4A8: cyc -= 2; r2 = 0x3u; NZ(r2);
L_802C4AA: cyc -= 2; r4 &= r2; NZ(r4);
L_802C4AC: cyc -= 2; CMP(r4, 0x0u);
L_802C4AE: cyc -= 2; if (fz) { pc = 0x802C4BCu; goto out; }
L_802C4B0: cyc -= 2; r0 = 0x80CCC94u;
L_802C4B2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C4B4: cyc -= 2; r1 |= r6; NZ(r1);
L_802C4B6: cyc -= 2; { pc = 0x802C4C2u; goto out; }
    pc = 0x802C4B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1231(void)
{
    REGS();
    switch (pc) {
    case 0x802C4BCu: goto L_802C4BC;
    case 0x802C4BEu: goto L_802C4BE;
    case 0x802C4C0u: goto L_802C4C0;
    case 0x802C4C2u: goto L_802C4C2;
    case 0x802C4C4u: goto L_802C4C4;
    case 0x802C4C6u: goto L_802C4C6;
    case 0x802C4C8u: goto L_802C4C8;
    case 0x802C4CAu: goto L_802C4CA;
    case 0x802C4CCu: goto L_802C4CC;
    case 0x802C4CEu: goto L_802C4CE;
    case 0x802C4D0u: goto L_802C4D0;
    case 0x802C4D2u: goto L_802C4D2;
    case 0x802C4D4u: goto L_802C4D4;
    case 0x802C4D6u: goto L_802C4D6;
    case 0x802C4D8u: goto L_802C4D8;
    case 0x802C4DAu: goto L_802C4DA;
    case 0x802C4DCu: goto L_802C4DC;
    case 0x802C4DEu: goto L_802C4DE;
    case 0x802C4E0u: goto L_802C4E0;
    case 0x802C4E2u: goto L_802C4E2;
    case 0x802C4E4u: goto L_802C4E4;
    case 0x802C4E6u: goto L_802C4E6;
    case 0x802C4E8u: goto L_802C4E8;
    case 0x802C4EAu: goto L_802C4EA;
    case 0x802C4ECu: goto L_802C4EC;
    case 0x802C4EEu: goto L_802C4EE;
    case 0x802C4F0u: goto L_802C4F0;
    case 0x802C4F2u: goto L_802C4F2;
    case 0x802C4F4u: goto L_802C4F4;
    case 0x802C4F6u: goto L_802C4F6;
    case 0x802C4F8u: goto L_802C4F8;
    case 0x802C4FAu: goto L_802C4FA;
    case 0x802C4FCu: goto L_802C4FC;
    default: goto bad;
    }
L_802C4BC: cyc -= 2; r0 = 0x80CCC94u;
L_802C4BE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_802C4C0: cyc -= 2; r1 |= r2; NZ(r1);
L_802C4C2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802C4C4: cyc -= 2; ADDS(r1, r1, r0);
L_802C4C6: cyc -= 2; r0 = ldr16(r1 + 0);
L_802C4C8: cyc -= 2; w16(r5 + 36, r0);
L_802C4CA: cyc -= 2; r14 = 0x80004CEu;
L_802C4CC: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x802C4CFu; pc = t & ~1u; goto out; }
L_802C4CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C4D0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802C4D2: cyc -= 2; r4 &= r0; NZ(r4);
L_802C4D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802C4D6: cyc -= 2; r0 &= r4; NZ(r0);
L_802C4D8: cyc -= 2; CMP(r0, 0x0u);
L_802C4DA: cyc -= 2; if (fz) { pc = 0x802C514u; goto out; }
L_802C4DC: cyc -= 2; r0 = rd8(r5 + 14);
L_802C4DE: cyc -= 2; CMP(r0, 0x0u);
L_802C4E0: cyc -= 2; if (fz) goto L_802C4EE;
L_802C4E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802C4E4: cyc -= 2; w8(r5 + 14, r0);
L_802C4E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C4E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802C4EA: cyc -= 2; r14 = 0x80034EEu;
L_802C4EC: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x802C4EFu; pc = t & ~1u; goto out; }
L_802C4EE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C4F0: cyc -= 2; r4 &= r0; NZ(r4);
L_802C4F2: cyc -= 2; CMP(r4, 0x0u);
L_802C4F4: cyc -= 2; if (fz) { pc = 0x802C508u; goto out; }
L_802C4F6: cyc -= 2; r0 = 0x80CCCACu;
L_802C4F8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C4FA: cyc -= 2; r1 |= r6; NZ(r1);
L_802C4FC: cyc -= 2; { pc = 0x802C542u; goto out; }
    pc = 0x802C4FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1232(void)
{
    REGS();
    switch (pc) {
    case 0x802C508u: goto L_802C508;
    case 0x802C50Au: goto L_802C50A;
    case 0x802C50Cu: goto L_802C50C;
    case 0x802C50Eu: goto L_802C50E;
    default: goto bad;
    }
L_802C508: cyc -= 2; r0 = 0x80CCCACu;
L_802C50A: cyc -= 2; ADDS(r0, r6, r0);
L_802C50C: cyc -= 2; r0 = rd8(r0 + 0);
L_802C50E: cyc -= 2; { pc = 0x802C546u; goto out; }
    pc = 0x802C510u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1233(void)
{
    REGS();
    switch (pc) {
    case 0x802C514u: goto L_802C514;
    case 0x802C516u: goto L_802C516;
    case 0x802C518u: goto L_802C518;
    case 0x802C51Au: goto L_802C51A;
    case 0x802C51Cu: goto L_802C51C;
    case 0x802C51Eu: goto L_802C51E;
    case 0x802C520u: goto L_802C520;
    case 0x802C522u: goto L_802C522;
    case 0x802C524u: goto L_802C524;
    case 0x802C526u: goto L_802C526;
    case 0x802C528u: goto L_802C528;
    case 0x802C52Au: goto L_802C52A;
    case 0x802C52Cu: goto L_802C52C;
    case 0x802C52Eu: goto L_802C52E;
    case 0x802C530u: goto L_802C530;
    case 0x802C532u: goto L_802C532;
    case 0x802C534u: goto L_802C534;
    default: goto bad;
    }
L_802C514: cyc -= 2; r0 = rd8(r5 + 14);
L_802C516: cyc -= 2; CMP(r0, 0x1u);
L_802C518: cyc -= 2; if (fz) goto L_802C526;
L_802C51A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C51C: cyc -= 2; w8(r5 + 14, r0);
L_802C51E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C520: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C522: cyc -= 2; r14 = 0x8003526u;
L_802C524: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x802C527u; pc = t & ~1u; goto out; }
L_802C526: cyc -= 2; r2 = 0x3u; NZ(r2);
L_802C528: cyc -= 2; r4 &= r2; NZ(r4);
L_802C52A: cyc -= 2; CMP(r4, 0x0u);
L_802C52C: cyc -= 2; if (fz) { pc = 0x802C53Cu; goto out; }
L_802C52E: cyc -= 2; r0 = 0x80CCCACu;
L_802C530: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802C532: cyc -= 2; r1 |= r6; NZ(r1);
L_802C534: cyc -= 2; { pc = 0x802C542u; goto out; }
    pc = 0x802C536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1234(void)
{
    REGS();
    switch (pc) {
    case 0x802C53Cu: goto L_802C53C;
    case 0x802C53Eu: goto L_802C53E;
    case 0x802C540u: goto L_802C540;
    case 0x802C542u: goto L_802C542;
    case 0x802C544u: goto L_802C544;
    case 0x802C546u: goto L_802C546;
    case 0x802C548u: goto L_802C548;
    case 0x802C54Au: goto L_802C54A;
    case 0x802C54Cu: goto L_802C54C;
    case 0x802C54Eu: goto L_802C54E;
    case 0x802C550u: goto L_802C550;
    case 0x802C552u: goto L_802C552;
    case 0x802C554u: goto L_802C554;
    case 0x802C556u: goto L_802C556;
    case 0x802C558u: goto L_802C558;
    case 0x802C55Au: goto L_802C55A;
    case 0x802C55Cu: goto L_802C55C;
    case 0x802C55Eu: goto L_802C55E;
    case 0x802C560u: goto L_802C560;
    case 0x802C562u: goto L_802C562;
    case 0x802C564u: goto L_802C564;
    case 0x802C566u: goto L_802C566;
    case 0x802C568u: goto L_802C568;
    case 0x802C56Au: goto L_802C56A;
    case 0x802C56Cu: goto L_802C56C;
    case 0x802C56Eu: goto L_802C56E;
    case 0x802C570u: goto L_802C570;
    case 0x802C572u: goto L_802C572;
    default: goto bad;
    }
L_802C53C: cyc -= 2; r0 = 0x80CCCACu;
L_802C53E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_802C540: cyc -= 2; r1 |= r2; NZ(r1);
L_802C542: cyc -= 2; ADDS(r1, r1, r0);
L_802C544: cyc -= 2; r0 = rd8(r1 + 0);
L_802C546: cyc -= 2; w8(r5 + 21, r0);
L_802C548: cyc -= 2; r14 = 0x800054Cu;
L_802C54A: cyc -= 2; { u32 t = r14 + 2380; r14 = 0x802C54Du; pc = t & ~1u; goto out; }
L_802C54C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C54E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802C550: cyc -= 2; r4 &= r0; NZ(r4);
L_802C552: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802C554: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_802C556: cyc -= 2; w32(r5 + 32, r0);
L_802C558: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802C55A: cyc -= 2; r0 &= r4; NZ(r0);
L_802C55C: cyc -= 2; CMP(r0, 0x0u);
L_802C55E: cyc -= 2; if (fz) { pc = 0x802C58Cu; goto out; }
L_802C560: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C562: cyc -= 2; r4 &= r0; NZ(r4);
L_802C564: cyc -= 2; CMP(r4, 0x0u);
L_802C566: cyc -= 2; if (fz) { pc = 0x802C57Cu; goto out; }
L_802C568: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802C56A: cyc -= 2; ADDS(r2, r2, 0x84u);
L_802C56C: cyc -= 2; r1 = 0x80CCCB8u;
L_802C56E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C570: cyc -= 2; r6 |= r0; NZ(r6);
L_802C572: cyc -= 2; { pc = 0x802C5AAu; goto out; }
    pc = 0x802C574u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1235(void)
{
    REGS();
    switch (pc) {
    case 0x802C57Cu: goto L_802C57C;
    case 0x802C57Eu: goto L_802C57E;
    case 0x802C580u: goto L_802C580;
    case 0x802C582u: goto L_802C582;
    case 0x802C584u: goto L_802C584;
    default: goto bad;
    }
L_802C57C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802C57E: cyc -= 2; ADDS(r2, r2, 0x84u);
L_802C580: cyc -= 2; r1 = 0x80CCCB8u;
L_802C582: cyc -= 2; r6 |= r0; NZ(r6);
L_802C584: cyc -= 2; { pc = 0x802C5AAu; goto out; }
    pc = 0x802C586u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1236(void)
{
    REGS();
    switch (pc) {
    case 0x802C58Cu: goto L_802C58C;
    case 0x802C58Eu: goto L_802C58E;
    case 0x802C590u: goto L_802C590;
    case 0x802C592u: goto L_802C592;
    case 0x802C594u: goto L_802C594;
    case 0x802C596u: goto L_802C596;
    case 0x802C598u: goto L_802C598;
    case 0x802C59Au: goto L_802C59A;
    case 0x802C59Cu: goto L_802C59C;
    case 0x802C59Eu: goto L_802C59E;
    default: goto bad;
    }
L_802C58C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C58E: cyc -= 2; r4 &= r0; NZ(r4);
L_802C590: cyc -= 2; CMP(r4, 0x0u);
L_802C592: cyc -= 2; if (fz) { pc = 0x802C5A4u; goto out; }
L_802C594: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802C596: cyc -= 2; ADDS(r2, r2, 0x84u);
L_802C598: cyc -= 2; r1 = 0x80CCCB8u;
L_802C59A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802C59C: cyc -= 2; r6 |= r0; NZ(r6);
L_802C59E: cyc -= 2; { pc = 0x802C5AAu; goto out; }
    pc = 0x802C5A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1237(void)
{
    REGS();
    switch (pc) {
    case 0x802C5A4u: goto L_802C5A4;
    case 0x802C5A6u: goto L_802C5A6;
    case 0x802C5A8u: goto L_802C5A8;
    case 0x802C5AAu: goto L_802C5AA;
    case 0x802C5ACu: goto L_802C5AC;
    case 0x802C5AEu: goto L_802C5AE;
    case 0x802C5B0u: goto L_802C5B0;
    case 0x802C5B2u: goto L_802C5B2;
    case 0x802C5B4u: goto L_802C5B4;
    default: goto bad;
    }
L_802C5A4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802C5A6: cyc -= 2; ADDS(r2, r2, 0x84u);
L_802C5A8: cyc -= 2; r1 = 0x80CCCB8u;
L_802C5AA: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802C5AC: cyc -= 2; ADDS(r0, r0, r1);
L_802C5AE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802C5B0: cyc -= 2; r0 = ldrsh(r0 + r1);
L_802C5B2: cyc -= 2; w32(r2 + 0, r0);
L_802C5B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C5B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1238(void)
{
    REGS();
    switch (pc) {
    case 0x802C5BCu: goto L_802C5BC;
    case 0x802C5BEu: goto L_802C5BE;
    case 0x802C5C0u: goto L_802C5C0;
    case 0x802C5C2u: goto L_802C5C2;
    case 0x802C5C4u: goto L_802C5C4;
    case 0x802C5C6u: goto L_802C5C6;
    case 0x802C5C8u: goto L_802C5C8;
    case 0x802C5CAu: goto L_802C5CA;
    case 0x802C5CCu: goto L_802C5CC;
    case 0x802C5CEu: goto L_802C5CE;
    case 0x802C5D0u: goto L_802C5D0;
    case 0x802C5D2u: goto L_802C5D2;
    case 0x802C5D4u: goto L_802C5D4;
    case 0x802C5D6u: goto L_802C5D6;
    case 0x802C5D8u: goto L_802C5D8;
    case 0x802C5DAu: goto L_802C5DA;
    case 0x802C5DCu: goto L_802C5DC;
    case 0x802C5DEu: goto L_802C5DE;
    case 0x802C5E0u: goto L_802C5E0;
    case 0x802C5E2u: goto L_802C5E2;
    case 0x802C5E4u: goto L_802C5E4;
    case 0x802C5E6u: goto L_802C5E6;
    case 0x802C5E8u: goto L_802C5E8;
    case 0x802C5EAu: goto L_802C5EA;
    case 0x802C5ECu: goto L_802C5EC;
    default: goto bad;
    }
L_802C5BC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802C5BE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802C5C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C5C2: cyc -= 2; w8(r3 + 12, r0);
L_802C5C4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802C5C6: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802C5C8: cyc -= 2; r0 = ldr16(r0 + 0);
L_802C5CA: cyc -= 2; w16(r3 + 50, r0);
L_802C5CC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802C5CE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802C5D0: cyc -= 2; r0 = ldr16(r0 + 0);
L_802C5D2: cyc -= 2; w16(r3 + 46, r0);
L_802C5D4: cyc -= 2; r1 = rd8(r3 + 24);
L_802C5D6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802C5D8: cyc -= 2; SUBS(r0, 0u, r0);
L_802C5DA: cyc -= 2; r0 &= r1; NZ(r0);
L_802C5DC: cyc -= 2; w8(r3 + 24, r0);
L_802C5DE: cyc -= 2; r1 = rd8(r3 + 16);
L_802C5E0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802C5E2: cyc -= 2; r0 &= r1; NZ(r0);
L_802C5E4: cyc -= 2; w8(r3 + 16, r0);
L_802C5E6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802C5E8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802C5EA: cyc -= 2; w16(r0 + 0, r2);
L_802C5EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C5EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1239(void)
{
    REGS();
    switch (pc) {
    case 0x802C5F0u: goto L_802C5F0;
    case 0x802C5F2u: goto L_802C5F2;
    case 0x802C5F4u: goto L_802C5F4;
    case 0x802C5F6u: goto L_802C5F6;
    case 0x802C5F8u: goto L_802C5F8;
    default: goto bad;
    }
L_802C5F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C5F2: cyc -= 2; r1 = 0x80CCD00u;
L_802C5F4: cyc -= 2; r14 = 0x80005F8u;
L_802C5F6: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x802C5F9u; pc = t & ~1u; goto out; }
L_802C5F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C5FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1240(void)
{
    REGS();
    switch (pc) {
    case 0x802C600u: goto L_802C600;
    case 0x802C602u: goto L_802C602;
    case 0x802C604u: goto L_802C604;
    case 0x802C606u: goto L_802C606;
    case 0x802C608u: goto L_802C608;
    case 0x802C60Au: goto L_802C60A;
    case 0x802C60Cu: goto L_802C60C;
    case 0x802C60Eu: goto L_802C60E;
    case 0x802C610u: goto L_802C610;
    default: goto bad;
    }
L_802C600: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C602: cyc -= 2; r2 = 0x80CCD18u;
L_802C604: cyc -= 2; r1 = rd8(r0 + 12);
L_802C606: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802C608: cyc -= 2; ADDS(r1, r1, r2);
L_802C60A: cyc -= 2; r1 = ldr32(r1 + 0);
L_802C60C: cyc -= 2; r14 = 0x8000610u;
L_802C60E: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x802C611u; pc = t & ~1u; goto out; }
L_802C610: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1241(void)
{
    REGS();
    switch (pc) {
    case 0x802C618u: goto L_802C618;
    case 0x802C61Au: goto L_802C61A;
    case 0x802C61Cu: goto L_802C61C;
    case 0x802C61Eu: goto L_802C61E;
    case 0x802C620u: goto L_802C620;
    case 0x802C622u: goto L_802C622;
    case 0x802C624u: goto L_802C624;
    case 0x802C626u: goto L_802C626;
    case 0x802C628u: goto L_802C628;
    case 0x802C62Au: goto L_802C62A;
    case 0x802C62Cu: goto L_802C62C;
    case 0x802C62Eu: goto L_802C62E;
    case 0x802C630u: goto L_802C630;
    case 0x802C632u: goto L_802C632;
    case 0x802C634u: goto L_802C634;
    case 0x802C636u: goto L_802C636;
    case 0x802C638u: goto L_802C638;
    case 0x802C63Au: goto L_802C63A;
    default: goto bad;
    }
L_802C618: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C61A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C61C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802C61E: cyc -= 2; r1 = rd8(r0 + 0);
L_802C620: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802C622: cyc -= 2; r0 &= r1; NZ(r0);
L_802C624: cyc -= 2; CMP(r0, 0x0u);
L_802C626: cyc -= 2; if (!fz) goto L_802C62A;
L_802C628: cyc -= 2; { pc = 0x802C72Eu; goto out; }
L_802C62A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802C62C: cyc -= 2; r0 &= r1; NZ(r0);
L_802C62E: cyc -= 2; CMP(r0, 0x16u);
L_802C630: cyc -= 2; if (fc && !fz) { pc = 0x802C6D0u; goto out; }
L_802C632: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802C634: cyc -= 2; r1 = 0x802C640u;
L_802C636: cyc -= 2; ADDS(r0, r0, r1);
L_802C638: cyc -= 2; r0 = ldr32(r0 + 0);
L_802C63A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802C63Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1242(void)
{
    REGS();
    switch (pc) {
    case 0x802C69Cu: goto L_802C69C;
    case 0x802C69Eu: goto L_802C69E;
    case 0x802C6A0u: goto L_802C6A0;
    case 0x802C6A2u: goto L_802C6A2;
    case 0x802C6A4u: goto L_802C6A4;
    case 0x802C6A6u: goto L_802C6A6;
    case 0x802C6A8u: goto L_802C6A8;
    case 0x802C6AAu: goto L_802C6AA;
    case 0x802C6ACu: goto L_802C6AC;
    case 0x802C6AEu: goto L_802C6AE;
    case 0x802C6B0u: goto L_802C6B0;
    case 0x802C6B2u: goto L_802C6B2;
    case 0x802C6B4u: goto L_802C6B4;
    case 0x802C6B6u: goto L_802C6B6;
    default: goto bad;
    }
L_802C69C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C69E: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802C6A0: cyc -= 2; r0 = rd8(r0 + 0);
L_802C6A2: cyc -= 2; CMP(r0, 0x0u);
L_802C6A4: cyc -= 2; if (fz) { pc = 0x802C736u; goto out; }
L_802C6A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C6A8: cyc -= 2; ADDS(r1, r1, 0x42u);
L_802C6AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802C6AC: cyc -= 2; w8(r1 + 0, r0);
L_802C6AE: cyc -= 2; r0 = 0x3001160u;
L_802C6B0: cyc -= 2; ADDS(r0, r0, 0x42u);
L_802C6B2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802C6B4: cyc -= 2; w8(r0 + 0, r1);
L_802C6B6: cyc -= 2; { pc = 0x802C736u; goto out; }
    pc = 0x802C6B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1243(void)
{
    REGS();
    switch (pc) {
    case 0x802C6BCu: goto L_802C6BC;
    case 0x802C6BEu: goto L_802C6BE;
    case 0x802C6C0u: goto L_802C6C0;
    case 0x802C6C2u: goto L_802C6C2;
    case 0x802C6C4u: goto L_802C6C4;
    case 0x802C6C6u: goto L_802C6C6;
    case 0x802C6C8u: goto L_802C6C8;
    case 0x802C6CAu: goto L_802C6CA;
    case 0x802C6CCu: goto L_802C6CC;
    case 0x802C6CEu: goto L_802C6CE;
    case 0x802C6D0u: goto L_802C6D0;
    case 0x802C6D2u: goto L_802C6D2;
    case 0x802C6D4u: goto L_802C6D4;
    case 0x802C6D6u: goto L_802C6D6;
    case 0x802C6D8u: goto L_802C6D8;
    case 0x802C6DAu: goto L_802C6DA;
    case 0x802C6DCu: goto L_802C6DC;
    case 0x802C6DEu: goto L_802C6DE;
    case 0x802C6E0u: goto L_802C6E0;
    case 0x802C6E2u: goto L_802C6E2;
    case 0x802C6E4u: goto L_802C6E4;
    case 0x802C6E6u: goto L_802C6E6;
    case 0x802C6E8u: goto L_802C6E8;
    case 0x802C6EAu: goto L_802C6EA;
    case 0x802C6ECu: goto L_802C6EC;
    case 0x802C6EEu: goto L_802C6EE;
    case 0x802C6F0u: goto L_802C6F0;
    case 0x802C6F2u: goto L_802C6F2;
    case 0x802C6F4u: goto L_802C6F4;
    case 0x802C6F6u: goto L_802C6F6;
    case 0x802C6F8u: goto L_802C6F8;
    case 0x802C6FAu: goto L_802C6FA;
    default: goto bad;
    }
L_802C6BC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802C6BE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C6C0: cyc -= 2; w8(r4 + 12, r0);
L_802C6C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C6C4: cyc -= 2; ADDS(r0, r0, 0x42u);
L_802C6C6: cyc -= 2; w8(r0 + 0, r1);
L_802C6C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C6CA: cyc -= 2; r14 = 0x802C6CEu;
L_802C6CC: cyc -= 2; { u32 t = r14 + 1158; r14 = 0x802C6CFu; pc = t & ~1u; goto out; }
L_802C6CE: cyc -= 2; { pc = 0x802C736u; goto out; }
L_802C6D0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802C6D2: cyc -= 2; ADDS(r2, r2, 0x82u);
L_802C6D4: cyc -= 2; r0 = rd8(r2 + 0);
L_802C6D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802C6D8: cyc -= 2; w8(r2 + 0, r0);
L_802C6DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C6DC: cyc -= 2; ADDS(r1, r1, 0x80u);
L_802C6DE: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_802C6E0: cyc -= 2; w8(r1 + 0, r0);
L_802C6E2: cyc -= 2; r0 = rd8(r2 + 0);
L_802C6E4: cyc -= 2; CMP(r0, 0x1u);
L_802C6E6: cyc -= 2; if (fz) goto L_802C6EE;
L_802C6E8: cyc -= 2; CMP(r0, 0x2u);
L_802C6EA: cyc -= 2; if (fz) { pc = 0x802C700u; goto out; }
L_802C6EC: cyc -= 2; { pc = 0x802C72Eu; goto out; }
L_802C6EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C6F0: cyc -= 2; r14 = 0x802C6F4u;
L_802C6F2: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x802C6F5u; pc = t & ~1u; goto out; }
L_802C6F4: cyc -= 2; r0 = 0x14Du;
L_802C6F6: cyc -= 2; r14 = 0x80036FAu;
L_802C6F8: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x802C6FBu; pc = t & ~1u; goto out; }
L_802C6FA: cyc -= 2; { pc = 0x802C72Eu; goto out; }
    pc = 0x802C6FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1244(void)
{
    REGS();
    switch (pc) {
    case 0x802C700u: goto L_802C700;
    case 0x802C702u: goto L_802C702;
    case 0x802C704u: goto L_802C704;
    case 0x802C706u: goto L_802C706;
    case 0x802C708u: goto L_802C708;
    case 0x802C70Au: goto L_802C70A;
    case 0x802C70Cu: goto L_802C70C;
    case 0x802C70Eu: goto L_802C70E;
    case 0x802C710u: goto L_802C710;
    case 0x802C712u: goto L_802C712;
    case 0x802C714u: goto L_802C714;
    case 0x802C716u: goto L_802C716;
    case 0x802C718u: goto L_802C718;
    case 0x802C71Au: goto L_802C71A;
    case 0x802C71Cu: goto L_802C71C;
    case 0x802C71Eu: goto L_802C71E;
    case 0x802C720u: goto L_802C720;
    case 0x802C722u: goto L_802C722;
    case 0x802C724u: goto L_802C724;
    case 0x802C726u: goto L_802C726;
    case 0x802C728u: goto L_802C728;
    case 0x802C72Au: goto L_802C72A;
    case 0x802C72Cu: goto L_802C72C;
    case 0x802C72Eu: goto L_802C72E;
    case 0x802C730u: goto L_802C730;
    case 0x802C732u: goto L_802C732;
    case 0x802C734u: goto L_802C734;
    case 0x802C736u: goto L_802C736;
    default: goto bad;
    }
L_802C700: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C702: cyc -= 2; w8(r4 + 12, r0);
L_802C704: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C706: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802C708: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_802C70A: cyc -= 2; w8(r1 + 0, r0);
L_802C70C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C70E: cyc -= 2; w8(r4 + 15, r1);
L_802C710: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802C712: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_802C714: cyc -= 2; w32(r4 + 32, r0);
L_802C716: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802C718: cyc -= 2; w16(r4 + 36, r0);
L_802C71A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C71C: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802C71E: cyc -= 2; w8(r0 + 0, r1);
L_802C720: cyc -= 2; r1 = rd8(r4 + 21);
L_802C722: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802C724: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802C726: cyc -= 2; r1 |= r0; NZ(r1);
L_802C728: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C72A: cyc -= 2; r14 = 0x800372Eu;
L_802C72C: cyc -= 2; { u32 t = r14 + 3018; r14 = 0x802C72Fu; pc = t & ~1u; goto out; }
L_802C72E: cyc -= 2; r1 = 0x80CCD00u;
L_802C730: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C732: cyc -= 2; r14 = 0x804A736u;
L_802C734: cyc -= 2; { u32 t = r14 + 22; r14 = 0x802C737u; pc = t & ~1u; goto out; }
L_802C736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1245(void)
{
    REGS();
    switch (pc) {
    case 0x802C73Cu: goto L_802C73C;
    case 0x802C73Eu: goto L_802C73E;
    case 0x802C740u: goto L_802C740;
    case 0x802C742u: goto L_802C742;
    case 0x802C744u: goto L_802C744;
    case 0x802C746u: goto L_802C746;
    case 0x802C748u: goto L_802C748;
    case 0x802C74Au: goto L_802C74A;
    case 0x802C74Cu: goto L_802C74C;
    case 0x802C74Eu: goto L_802C74E;
    case 0x802C750u: goto L_802C750;
    case 0x802C752u: goto L_802C752;
    case 0x802C754u: goto L_802C754;
    case 0x802C756u: goto L_802C756;
    case 0x802C758u: goto L_802C758;
    case 0x802C75Au: goto L_802C75A;
    case 0x802C75Cu: goto L_802C75C;
    case 0x802C75Eu: goto L_802C75E;
    case 0x802C760u: goto L_802C760;
    case 0x802C762u: goto L_802C762;
    case 0x802C764u: goto L_802C764;
    case 0x802C766u: goto L_802C766;
    case 0x802C768u: goto L_802C768;
    case 0x802C76Au: goto L_802C76A;
    case 0x802C76Cu: goto L_802C76C;
    case 0x802C76Eu: goto L_802C76E;
    case 0x802C770u: goto L_802C770;
    case 0x802C772u: goto L_802C772;
    case 0x802C774u: goto L_802C774;
    case 0x802C776u: goto L_802C776;
    case 0x802C778u: goto L_802C778;
    case 0x802C77Au: goto L_802C77A;
    case 0x802C77Cu: goto L_802C77C;
    case 0x802C77Eu: goto L_802C77E;
    case 0x802C780u: goto L_802C780;
    case 0x802C782u: goto L_802C782;
    case 0x802C784u: goto L_802C784;
    case 0x802C786u: goto L_802C786;
    case 0x802C788u: goto L_802C788;
    case 0x802C78Au: goto L_802C78A;
    case 0x802C78Cu: goto L_802C78C;
    case 0x802C78Eu: goto L_802C78E;
    case 0x802C790u: goto L_802C790;
    case 0x802C792u: goto L_802C792;
    case 0x802C794u: goto L_802C794;
    case 0x802C796u: goto L_802C796;
    case 0x802C798u: goto L_802C798;
    case 0x802C79Au: goto L_802C79A;
    case 0x802C79Cu: goto L_802C79C;
    case 0x802C79Eu: goto L_802C79E;
    case 0x802C7A0u: goto L_802C7A0;
    case 0x802C7A2u: goto L_802C7A2;
    case 0x802C7A4u: goto L_802C7A4;
    case 0x802C7A6u: goto L_802C7A6;
    default: goto bad;
    }
L_802C73C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C73E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C740: cyc -= 2; r0 = rd8(r4 + 13);
L_802C742: cyc -= 2; CMP(r0, 0x2u);
L_802C744: cyc -= 2; if (fc && !fz) goto L_802C786;
L_802C746: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C748: cyc -= 2; r14 = 0x806E74Cu;
L_802C74A: cyc -= 2; { u32 t = r14 + 2068; r14 = 0x802C74Du; pc = t & ~1u; goto out; }
L_802C74C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802C74E: cyc -= 2; CMP(r1, 0x0u);
L_802C750: cyc -= 2; if (!fz) goto L_802C786;
L_802C752: cyc -= 2; w8(r4 + 13, r1);
L_802C754: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C756: cyc -= 2; w8(r4 + 15, r0);
L_802C758: cyc -= 2; w16(r4 + 54, r1);
L_802C75A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C75C: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802C75E: cyc -= 2; r0 = rd8(r0 + 0);
L_802C760: cyc -= 2; CMP(r0, 0x2u);
L_802C762: cyc -= 2; if (fz) goto L_802C772;
L_802C764: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802C766: cyc -= 2; CMP(r0, 0x0u);
L_802C768: cyc -= 2; if (fz) goto L_802C770;
L_802C76A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802C76C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802C76E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802C770: cyc -= 2; w16(r4 + 36, r1);
L_802C772: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802C774: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_802C776: cyc -= 2; w32(r4 + 32, r0);
L_802C778: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C77A: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802C77C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802C77E: cyc -= 2; w8(r0 + 0, r1);
L_802C780: cyc -= 2; SUBS(r0, r0, 0x2u);
L_802C782: cyc -= 2; w8(r0 + 0, r1);
L_802C784: cyc -= 2; goto L_802C7A6;
L_802C786: cyc -= 2; r0 = 0xFFFFu;
L_802C788: cyc -= 2; w16(r4 + 54, r0);
L_802C78A: cyc -= 2; r1 = 0x80CCD2Cu;
L_802C78C: cyc -= 2; r0 = rd8(r4 + 13);
L_802C78E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802C790: cyc -= 2; ADDS(r0, r0, r1);
L_802C792: cyc -= 2; r1 = ldr32(r0 + 0);
L_802C794: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C796: cyc -= 2; r14 = 0x800079Au;
L_802C798: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x802C79Bu; pc = t & ~1u; goto out; }
L_802C79A: cyc -= 2; r0 = rd8(r4 + 14);
L_802C79C: cyc -= 2; CMP(r0, 0x0u);
L_802C79E: cyc -= 2; if (fz) goto L_802C7A6;
L_802C7A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C7A2: cyc -= 2; r14 = 0x80037A6u;
L_802C7A4: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x802C7A7u; pc = t & ~1u; goto out; }
L_802C7A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C7A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1246(void)
{
    REGS();
    switch (pc) {
    case 0x802C7B0u: goto L_802C7B0;
    case 0x802C7B2u: goto L_802C7B2;
    case 0x802C7B4u: goto L_802C7B4;
    case 0x802C7B6u: goto L_802C7B6;
    case 0x802C7B8u: goto L_802C7B8;
    default: goto bad;
    }
L_802C7B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802C7B2: cyc -= 2; w8(r0 + 13, r1);
L_802C7B4: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_802C7B6: cyc -= 2; w8(r0 + 29, r1);
L_802C7B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802C7BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1247(void)
{
    REGS();
    switch (pc) {
    case 0x802C7BCu: goto L_802C7BC;
    case 0x802C7BEu: goto L_802C7BE;
    case 0x802C7C0u: goto L_802C7C0;
    case 0x802C7C2u: goto L_802C7C2;
    case 0x802C7C4u: goto L_802C7C4;
    case 0x802C7C6u: goto L_802C7C6;
    case 0x802C7C8u: goto L_802C7C8;
    case 0x802C7CAu: goto L_802C7CA;
    case 0x802C7CCu: goto L_802C7CC;
    case 0x802C7CEu: goto L_802C7CE;
    case 0x802C7D0u: goto L_802C7D0;
    case 0x802C7D2u: goto L_802C7D2;
    case 0x802C7D4u: goto L_802C7D4;
    case 0x802C7D6u: goto L_802C7D6;
    case 0x802C7D8u: goto L_802C7D8;
    case 0x802C7DAu: goto L_802C7DA;
    case 0x802C7DCu: goto L_802C7DC;
    case 0x802C7DEu: goto L_802C7DE;
    case 0x802C7E0u: goto L_802C7E0;
    case 0x802C7E2u: goto L_802C7E2;
    case 0x802C7E4u: goto L_802C7E4;
    case 0x802C7E6u: goto L_802C7E6;
    case 0x802C7E8u: goto L_802C7E8;
    case 0x802C7EAu: goto L_802C7EA;
    case 0x802C7ECu: goto L_802C7EC;
    case 0x802C7EEu: goto L_802C7EE;
    case 0x802C7F0u: goto L_802C7F0;
    case 0x802C7F2u: goto L_802C7F2;
    case 0x802C7F4u: goto L_802C7F4;
    case 0x802C7F6u: goto L_802C7F6;
    case 0x802C7F8u: goto L_802C7F8;
    case 0x802C7FAu: goto L_802C7FA;
    default: goto bad;
    }
L_802C7BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C7BE: cyc -= 2; r14 = 0x806E7C2u;
L_802C7C0: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x802C7C3u; pc = t & ~1u; goto out; }
L_802C7C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C7C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C7C6: cyc -= 2; r14 = 0x806E7CAu;
L_802C7C8: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x802C7CBu; pc = t & ~1u; goto out; }
L_802C7CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C7CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C7CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C7D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C7D2: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802C7D4: cyc -= 2; r0 = rd8(r1 + 0);
L_802C7D6: cyc -= 2; CMP(r0, 0x0u);
L_802C7D8: cyc -= 2; if (fz) { pc = 0x802C81Cu; goto out; }
L_802C7DA: cyc -= 2; r0 = rd8(r4 + 14);
L_802C7DC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802C7DE: cyc -= 2; w8(r4 + 14, r0);
L_802C7E0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802C7E2: cyc -= 2; CMP(r0, 0x0u);
L_802C7E4: cyc -= 2; if (!fz) { pc = 0x802C814u; goto out; }
L_802C7E6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802C7E8: cyc -= 2; w8(r4 + 12, r0);
L_802C7EA: cyc -= 2; r0 = 0x3001160u;
L_802C7EC: cyc -= 2; r0 = rd8(r0 + 20);
L_802C7EE: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802C7F0: cyc -= 2; r1 &= r0; NZ(r1);
L_802C7F2: cyc -= 2; CMP(r1, 0x2u);
L_802C7F4: cyc -= 2; if (fz) { pc = 0x802C800u; goto out; }
L_802C7F6: cyc -= 2; CMP(r1, 0x6u);
L_802C7F8: cyc -= 2; if (fz) { pc = 0x802C806u; goto out; }
L_802C7FA: cyc -= 2; { pc = 0x802C80Cu; goto out; }
    pc = 0x802C7FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1248(void)
{
    REGS();
    switch (pc) {
    case 0x802C800u: goto L_802C800;
    case 0x802C802u: goto L_802C802;
    case 0x802C804u: goto L_802C804;
    case 0x802C806u: goto L_802C806;
    case 0x802C808u: goto L_802C808;
    case 0x802C80Au: goto L_802C80A;
    case 0x802C80Cu: goto L_802C80C;
    case 0x802C80Eu: goto L_802C80E;
    case 0x802C810u: goto L_802C810;
    case 0x802C812u: goto L_802C812;
    case 0x802C814u: goto L_802C814;
    case 0x802C816u: goto L_802C816;
    case 0x802C818u: goto L_802C818;
    case 0x802C81Au: goto L_802C81A;
    case 0x802C81Cu: goto L_802C81C;
    case 0x802C81Eu: goto L_802C81E;
    case 0x802C820u: goto L_802C820;
    case 0x802C822u: goto L_802C822;
    case 0x802C824u: goto L_802C824;
    case 0x802C826u: goto L_802C826;
    case 0x802C828u: goto L_802C828;
    case 0x802C82Au: goto L_802C82A;
    case 0x802C82Cu: goto L_802C82C;
    case 0x802C82Eu: goto L_802C82E;
    case 0x802C830u: goto L_802C830;
    case 0x802C832u: goto L_802C832;
    case 0x802C834u: goto L_802C834;
    case 0x802C836u: goto L_802C836;
    case 0x802C838u: goto L_802C838;
    case 0x802C83Au: goto L_802C83A;
    case 0x802C83Cu: goto L_802C83C;
    case 0x802C83Eu: goto L_802C83E;
    case 0x802C840u: goto L_802C840;
    case 0x802C842u: goto L_802C842;
    default: goto bad;
    }
L_802C800: cyc -= 2; r0 = ldr16(r4 + 46);
L_802C802: cyc -= 2; SUBS(r0, r0, 0x6u);
L_802C804: cyc -= 2; goto L_802C80A;
L_802C806: cyc -= 2; r0 = ldr16(r4 + 46);
L_802C808: cyc -= 2; ADDS(r0, r0, 0x6u);
L_802C80A: cyc -= 2; w16(r4 + 46, r0);
L_802C80C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C80E: cyc -= 2; r14 = 0x802C812u;
L_802C810: cyc -= 2; { u32 t = r14 + 834; r14 = 0x802C813u; pc = t & ~1u; goto out; }
L_802C812: cyc -= 2; goto L_802C842;
L_802C814: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C816: cyc -= 2; r14 = 0x802C81Au;
L_802C818: cyc -= 2; { u32 t = r14 + 910; r14 = 0x802C81Bu; pc = t & ~1u; goto out; }
L_802C81A: cyc -= 2; goto L_802C832;
L_802C81C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802C81E: cyc -= 2; w8(r1 + 0, r0);
L_802C820: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802C822: cyc -= 2; w8(r4 + 14, r0);
L_802C824: cyc -= 2; r1 = rd8(r4 + 21);
L_802C826: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802C828: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802C82A: cyc -= 2; r1 |= r0; NZ(r1);
L_802C82C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C82E: cyc -= 2; r14 = 0x8003832u;
L_802C830: cyc -= 2; { u32 t = r14 + 2758; r14 = 0x802C833u; pc = t & ~1u; goto out; }
L_802C832: cyc -= 2; r1 = rd8(r4 + 16);
L_802C834: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802C836: cyc -= 2; r0 &= r1; NZ(r0);
L_802C838: cyc -= 2; w8(r4 + 16, r0);
L_802C83A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C83C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802C83E: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_802C840: cyc -= 2; w8(r1 + 0, r0);
L_802C842: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C844u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1249(void)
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

void rec_1250(void)
{
    REGS();
    switch (pc) {
    case 0x802C848u: goto L_802C848;
    case 0x802C84Au: goto L_802C84A;
    case 0x802C84Cu: goto L_802C84C;
    case 0x802C84Eu: goto L_802C84E;
    case 0x802C850u: goto L_802C850;
    case 0x802C852u: goto L_802C852;
    case 0x802C854u: goto L_802C854;
    case 0x802C856u: goto L_802C856;
    case 0x802C858u: goto L_802C858;
    case 0x802C85Au: goto L_802C85A;
    case 0x802C85Cu: goto L_802C85C;
    case 0x802C85Eu: goto L_802C85E;
    case 0x802C860u: goto L_802C860;
    case 0x802C862u: goto L_802C862;
    case 0x802C864u: goto L_802C864;
    case 0x802C866u: goto L_802C866;
    case 0x802C868u: goto L_802C868;
    case 0x802C86Au: goto L_802C86A;
    case 0x802C86Cu: goto L_802C86C;
    case 0x802C86Eu: goto L_802C86E;
    case 0x802C870u: goto L_802C870;
    case 0x802C872u: goto L_802C872;
    case 0x802C874u: goto L_802C874;
    case 0x802C876u: goto L_802C876;
    case 0x802C878u: goto L_802C878;
    case 0x802C87Au: goto L_802C87A;
    case 0x802C87Cu: goto L_802C87C;
    case 0x802C87Eu: goto L_802C87E;
    case 0x802C880u: goto L_802C880;
    case 0x802C882u: goto L_802C882;
    case 0x802C884u: goto L_802C884;
    case 0x802C886u: goto L_802C886;
    case 0x802C888u: goto L_802C888;
    case 0x802C88Au: goto L_802C88A;
    case 0x802C88Cu: goto L_802C88C;
    case 0x802C88Eu: goto L_802C88E;
    case 0x802C890u: goto L_802C890;
    case 0x802C892u: goto L_802C892;
    case 0x802C894u: goto L_802C894;
    case 0x802C896u: goto L_802C896;
    case 0x802C898u: goto L_802C898;
    case 0x802C89Au: goto L_802C89A;
    case 0x802C89Cu: goto L_802C89C;
    case 0x802C89Eu: goto L_802C89E;
    case 0x802C8A0u: goto L_802C8A0;
    case 0x802C8A2u: goto L_802C8A2;
    case 0x802C8A4u: goto L_802C8A4;
    case 0x802C8A6u: goto L_802C8A6;
    case 0x802C8A8u: goto L_802C8A8;
    default: goto bad;
    }
L_802C848: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C84A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802C84C: cyc -= 2; w8(r0 + 12, r1);
L_802C84E: cyc -= 2; r14 = 0x802C852u;
L_802C850: cyc -= 2; { u32 t = r14 + 770; r14 = 0x802C853u; pc = t & ~1u; goto out; }
L_802C852: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C854: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C856: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C858: cyc -= 2; r14 = 0x804985Cu;
L_802C85A: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x802C85Du; pc = t & ~1u; goto out; }
L_802C85C: cyc -= 2; r1 = rd8(r4 + 24);
L_802C85E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802C860: cyc -= 2; SUBS(r0, 0u, r0);
L_802C862: cyc -= 2; r0 &= r1; NZ(r0);
L_802C864: cyc -= 2; w8(r4 + 24, r0);
L_802C866: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802C868: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802C86A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802C86C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802C86E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802C870: cyc -= 2; w8(r5 + 12, r0);
L_802C872: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802C874: cyc -= 2; w8(r5 + 14, r0);
L_802C876: cyc -= 2; w8(r5 + 15, r4);
L_802C878: cyc -= 2; r14 = 0x800087Cu;
L_802C87A: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x802C87Du; pc = t & ~1u; goto out; }
L_802C87C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802C87E: cyc -= 2; r0 &= r1; NZ(r0);
L_802C880: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802C882: cyc -= 2; r0 |= r1; NZ(r0);
L_802C884: cyc -= 2; w8(r5 + 21, r0);
L_802C886: cyc -= 2; w8(r5 + 22, r4);
L_802C888: cyc -= 2; r0 = 0x12u; NZ(r0);
L_802C88A: cyc -= 2; w8(r5 + 28, r0);
L_802C88C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C88E: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802C890: cyc -= 2; w8(r0 + 0, r4);
L_802C892: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802C894: cyc -= 2; w8(r0 + 0, r4);
L_802C896: cyc -= 2; SUBS(r0, r0, 0x3u);
L_802C898: cyc -= 2; w8(r0 + 0, r4);
L_802C89A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802C89C: cyc -= 2; w8(r0 + 0, r4);
L_802C89E: cyc -= 2; r1 = rd8(r5 + 21);
L_802C8A0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802C8A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802C8A4: cyc -= 2; r14 = 0x80038A8u;
L_802C8A6: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x802C8A9u; pc = t & ~1u; goto out; }
L_802C8A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C8AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1251(void)
{
    REGS();
    switch (pc) {
    case 0x802C8ACu: goto L_802C8AC;
    case 0x802C8AEu: goto L_802C8AE;
    case 0x802C8B0u: goto L_802C8B0;
    case 0x802C8B2u: goto L_802C8B2;
    case 0x802C8B4u: goto L_802C8B4;
    case 0x802C8B6u: goto L_802C8B6;
    case 0x802C8B8u: goto L_802C8B8;
    case 0x802C8BAu: goto L_802C8BA;
    case 0x802C8BCu: goto L_802C8BC;
    case 0x802C8BEu: goto L_802C8BE;
    case 0x802C8C0u: goto L_802C8C0;
    case 0x802C8C2u: goto L_802C8C2;
    case 0x802C8C4u: goto L_802C8C4;
    case 0x802C8C6u: goto L_802C8C6;
    case 0x802C8C8u: goto L_802C8C8;
    case 0x802C8CAu: goto L_802C8CA;
    case 0x802C8CCu: goto L_802C8CC;
    case 0x802C8CEu: goto L_802C8CE;
    case 0x802C8D0u: goto L_802C8D0;
    case 0x802C8D2u: goto L_802C8D2;
    case 0x802C8D4u: goto L_802C8D4;
    case 0x802C8D6u: goto L_802C8D6;
    case 0x802C8D8u: goto L_802C8D8;
    case 0x802C8DAu: goto L_802C8DA;
    case 0x802C8DCu: goto L_802C8DC;
    case 0x802C8DEu: goto L_802C8DE;
    case 0x802C8E0u: goto L_802C8E0;
    case 0x802C8E2u: goto L_802C8E2;
    case 0x802C8E4u: goto L_802C8E4;
    case 0x802C8E6u: goto L_802C8E6;
    case 0x802C8E8u: goto L_802C8E8;
    case 0x802C8EAu: goto L_802C8EA;
    case 0x802C8ECu: goto L_802C8EC;
    case 0x802C8EEu: goto L_802C8EE;
    case 0x802C8F0u: goto L_802C8F0;
    case 0x802C8F2u: goto L_802C8F2;
    case 0x802C8F4u: goto L_802C8F4;
    case 0x802C8F6u: goto L_802C8F6;
    case 0x802C8F8u: goto L_802C8F8;
    case 0x802C8FAu: goto L_802C8FA;
    case 0x802C8FCu: goto L_802C8FC;
    case 0x802C8FEu: goto L_802C8FE;
    case 0x802C900u: goto L_802C900;
    case 0x802C902u: goto L_802C902;
    case 0x802C904u: goto L_802C904;
    case 0x802C906u: goto L_802C906;
    case 0x802C908u: goto L_802C908;
    case 0x802C90Au: goto L_802C90A;
    case 0x802C90Cu: goto L_802C90C;
    case 0x802C90Eu: goto L_802C90E;
    case 0x802C910u: goto L_802C910;
    case 0x802C912u: goto L_802C912;
    case 0x802C914u: goto L_802C914;
    case 0x802C916u: goto L_802C916;
    case 0x802C918u: goto L_802C918;
    case 0x802C91Au: goto L_802C91A;
    case 0x802C91Cu: goto L_802C91C;
    case 0x802C91Eu: goto L_802C91E;
    case 0x802C920u: goto L_802C920;
    case 0x802C922u: goto L_802C922;
    case 0x802C924u: goto L_802C924;
    case 0x802C926u: goto L_802C926;
    case 0x802C928u: goto L_802C928;
    case 0x802C92Au: goto L_802C92A;
    case 0x802C92Cu: goto L_802C92C;
    case 0x802C92Eu: goto L_802C92E;
    case 0x802C930u: goto L_802C930;
    case 0x802C932u: goto L_802C932;
    case 0x802C934u: goto L_802C934;
    case 0x802C936u: goto L_802C936;
    case 0x802C938u: goto L_802C938;
    case 0x802C93Au: goto L_802C93A;
    case 0x802C93Cu: goto L_802C93C;
    case 0x802C93Eu: goto L_802C93E;
    case 0x802C940u: goto L_802C940;
    case 0x802C942u: goto L_802C942;
    case 0x802C944u: goto L_802C944;
    default: goto bad;
    }
L_802C8AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C8AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C8B0: cyc -= 2; r14 = 0x80038B4u;
L_802C8B2: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x802C8B5u; pc = t & ~1u; goto out; }
L_802C8B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C8B6: cyc -= 2; r14 = 0x80AD8BAu;
L_802C8B8: cyc -= 2; { u32 t = r14 + 3118; r14 = 0x802C8BBu; pc = t & ~1u; goto out; }
L_802C8BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C8BC: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802C8BE: cyc -= 2; r0 = rd8(r0 + 0);
L_802C8C0: cyc -= 2; CMP(r0, 0x0u);
L_802C8C2: cyc -= 2; if (fz) goto L_802C90A;
L_802C8C4: cyc -= 2; r0 = ldr16(r4 + 42);
L_802C8C6: cyc -= 2; CMP(r0, 0x0u);
L_802C8C8: cyc -= 2; if (fz) goto L_802C8E0;
L_802C8CA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802C8CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C8CE: cyc -= 2; r14 = 0x80038D2u;
L_802C8D0: cyc -= 2; { u32 t = r14 + 2372; r14 = 0x802C8D3u; pc = t & ~1u; goto out; }
L_802C8D2: cyc -= 2; r1 = rd8(r4 + 21);
L_802C8D4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802C8D6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802C8D8: cyc -= 2; r1 |= r0; NZ(r1);
L_802C8DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C8DC: cyc -= 2; r14 = 0x80038E0u;
L_802C8DE: cyc -= 2; { u32 t = r14 + 2584; r14 = 0x802C8E1u; pc = t & ~1u; goto out; }
L_802C8E0: cyc -= 2; r0 = rd8(r4 + 14);
L_802C8E2: cyc -= 2; SUBS(r1, r0, 0x1u);
L_802C8E4: cyc -= 2; w8(r4 + 14, r1);
L_802C8E6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802C8E8: cyc -= 2; CMP(r0, 0x0u);
L_802C8EA: cyc -= 2; if (!fz) goto L_802C8F4;
L_802C8EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C8EE: cyc -= 2; r14 = 0x802C8F2u;
L_802C8F0: cyc -= 2; { u32 t = r14 + 610; r14 = 0x802C8F3u; pc = t & ~1u; goto out; }
L_802C8F2: cyc -= 2; goto L_802C944;
L_802C8F4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802C8F6: cyc -= 2; r1 &= r0; NZ(r1);
L_802C8F8: cyc -= 2; CMP(r1, 0x8u);
L_802C8FA: cyc -= 2; if (!fz) goto L_802C902;
L_802C8FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C8FE: cyc -= 2; r14 = 0x80A1902u;
L_802C900: cyc -= 2; { u32 t = r14 + 2326; r14 = 0x802C903u; pc = t & ~1u; goto out; }
L_802C902: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C904: cyc -= 2; r14 = 0x802C908u;
L_802C906: cyc -= 2; { u32 t = r14 + 672; r14 = 0x802C909u; pc = t & ~1u; goto out; }
L_802C908: cyc -= 2; goto L_802C944;
L_802C90A: cyc -= 2; r0 = ldr16(r4 + 42);
L_802C90C: cyc -= 2; CMP(r0, 0x0u);
L_802C90E: cyc -= 2; if (fz) goto L_802C922;
L_802C910: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802C912: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C914: cyc -= 2; r14 = 0x8003918u;
L_802C916: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x802C919u; pc = t & ~1u; goto out; }
L_802C918: cyc -= 2; r1 = rd8(r4 + 21);
L_802C91A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802C91C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C91E: cyc -= 2; r14 = 0x8003922u;
L_802C920: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x802C923u; pc = t & ~1u; goto out; }
L_802C922: cyc -= 2; r0 = rd8(r4 + 14);
L_802C924: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802C926: cyc -= 2; w8(r4 + 14, r0);
L_802C928: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802C92A: cyc -= 2; CMP(r0, 0x0u);
L_802C92C: cyc -= 2; if (!fz) goto L_802C944;
L_802C92E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802C930: cyc -= 2; w8(r4 + 14, r0);
L_802C932: cyc -= 2; r1 = rd8(r4 + 21);
L_802C934: cyc -= 2; ADDS(r1, r1, 0x8u);
L_802C936: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_802C938: cyc -= 2; r1 &= r0; NZ(r1);
L_802C93A: cyc -= 2; w8(r4 + 21, r1);
L_802C93C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802C93E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C940: cyc -= 2; r14 = 0x8003944u;
L_802C942: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x802C945u; pc = t & ~1u; goto out; }
L_802C944: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1252(void)
{
    REGS();
    switch (pc) {
    case 0x802C948u: goto L_802C948;
    case 0x802C94Au: goto L_802C94A;
    case 0x802C94Cu: goto L_802C94C;
    case 0x802C94Eu: goto L_802C94E;
    case 0x802C950u: goto L_802C950;
    case 0x802C952u: goto L_802C952;
    case 0x802C954u: goto L_802C954;
    case 0x802C956u: goto L_802C956;
    case 0x802C958u: goto L_802C958;
    default: goto bad;
    }
L_802C948: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802C94A: cyc -= 2; r2 = 0x80CCD44u;
L_802C94C: cyc -= 2; r1 = rd8(r0 + 13);
L_802C94E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802C950: cyc -= 2; ADDS(r1, r1, r2);
L_802C952: cyc -= 2; r1 = ldr32(r1 + 0);
L_802C954: cyc -= 2; r14 = 0x8000958u;
L_802C956: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x802C959u; pc = t & ~1u; goto out; }
L_802C958: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C95Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1253(void)
{
    REGS();
    switch (pc) {
    case 0x802C960u: goto L_802C960;
    case 0x802C962u: goto L_802C962;
    case 0x802C964u: goto L_802C964;
    case 0x802C966u: goto L_802C966;
    case 0x802C968u: goto L_802C968;
    case 0x802C96Au: goto L_802C96A;
    case 0x802C96Cu: goto L_802C96C;
    case 0x802C96Eu: goto L_802C96E;
    case 0x802C970u: goto L_802C970;
    case 0x802C972u: goto L_802C972;
    case 0x802C974u: goto L_802C974;
    case 0x802C976u: goto L_802C976;
    case 0x802C978u: goto L_802C978;
    case 0x802C97Au: goto L_802C97A;
    case 0x802C97Cu: goto L_802C97C;
    case 0x802C97Eu: goto L_802C97E;
    case 0x802C980u: goto L_802C980;
    case 0x802C982u: goto L_802C982;
    case 0x802C984u: goto L_802C984;
    case 0x802C986u: goto L_802C986;
    case 0x802C988u: goto L_802C988;
    case 0x802C98Au: goto L_802C98A;
    case 0x802C98Cu: goto L_802C98C;
    case 0x802C98Eu: goto L_802C98E;
    case 0x802C990u: goto L_802C990;
    case 0x802C992u: goto L_802C992;
    case 0x802C994u: goto L_802C994;
    case 0x802C996u: goto L_802C996;
    case 0x802C998u: goto L_802C998;
    case 0x802C99Au: goto L_802C99A;
    case 0x802C99Cu: goto L_802C99C;
    case 0x802C99Eu: goto L_802C99E;
    default: goto bad;
    }
L_802C960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C962: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C964: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802C966: cyc -= 2; w8(r4 + 13, r2);
L_802C968: cyc -= 2; r1 = rd8(r4 + 16);
L_802C96A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802C96C: cyc -= 2; r0 &= r1; NZ(r0);
L_802C96E: cyc -= 2; w8(r4 + 16, r0);
L_802C970: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802C972: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802C974: cyc -= 2; r1 = rd8(r3 + 0);
L_802C976: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802C978: cyc -= 2; SUBS(r0, 0u, r0);
L_802C97A: cyc -= 2; r0 &= r1; NZ(r0);
L_802C97C: cyc -= 2; w8(r3 + 0, r0);
L_802C97E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C980: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802C982: cyc -= 2; w8(r0 + 0, r2);
L_802C984: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C986: cyc -= 2; r14 = 0x802C98Au;
L_802C988: cyc -= 2; { u32 t = r14 + 542; r14 = 0x802C98Bu; pc = t & ~1u; goto out; }
L_802C98A: cyc -= 2; r1 = rd8(r4 + 21);
L_802C98C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802C98E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802C990: cyc -= 2; r1 |= r0; NZ(r1);
L_802C992: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C994: cyc -= 2; r14 = 0x8003998u;
L_802C996: cyc -= 2; { u32 t = r14 + 2400; r14 = 0x802C999u; pc = t & ~1u; goto out; }
L_802C998: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C99A: cyc -= 2; r14 = 0x800399Eu;
L_802C99C: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x802C99Fu; pc = t & ~1u; goto out; }
L_802C99E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C9A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1254(void)
{
    REGS();
    switch (pc) {
    case 0x802C9A0u: goto L_802C9A0;
    case 0x802C9A2u: goto L_802C9A2;
    case 0x802C9A4u: goto L_802C9A4;
    case 0x802C9A6u: goto L_802C9A6;
    case 0x802C9A8u: goto L_802C9A8;
    case 0x802C9AAu: goto L_802C9AA;
    case 0x802C9ACu: goto L_802C9AC;
    case 0x802C9AEu: goto L_802C9AE;
    case 0x802C9B0u: goto L_802C9B0;
    case 0x802C9B2u: goto L_802C9B2;
    case 0x802C9B4u: goto L_802C9B4;
    case 0x802C9B6u: goto L_802C9B6;
    case 0x802C9B8u: goto L_802C9B8;
    case 0x802C9BAu: goto L_802C9BA;
    case 0x802C9BCu: goto L_802C9BC;
    case 0x802C9BEu: goto L_802C9BE;
    default: goto bad;
    }
L_802C9A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C9A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802C9A4: cyc -= 2; r0 = 0x3003F80u;
L_802C9A6: cyc -= 2; r0 = rd8(r0 + 5);
L_802C9A8: cyc -= 2; CMP(r0, 0x5u);
L_802C9AA: cyc -= 2; if (fz) { pc = 0x802C9D2u; goto out; }
L_802C9AC: cyc -= 2; r0 = rd8(r4 + 14);
L_802C9AE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802C9B0: cyc -= 2; w8(r4 + 14, r0);
L_802C9B2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802C9B4: cyc -= 2; CMP(r0, 0x0u);
L_802C9B6: cyc -= 2; if (!fz) { pc = 0x802C9C4u; goto out; }
L_802C9B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C9BA: cyc -= 2; r14 = 0x802C9BEu;
L_802C9BC: cyc -= 2; { u32 t = r14 + 406; r14 = 0x802C9BFu; pc = t & ~1u; goto out; }
L_802C9BE: cyc -= 2; { pc = 0x802C9F6u; goto out; }
    pc = 0x802C9C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1255(void)
{
    REGS();
    switch (pc) {
    case 0x802C9C4u: goto L_802C9C4;
    case 0x802C9C6u: goto L_802C9C6;
    case 0x802C9C8u: goto L_802C9C8;
    case 0x802C9CAu: goto L_802C9CA;
    case 0x802C9CCu: goto L_802C9CC;
    case 0x802C9CEu: goto L_802C9CE;
    case 0x802C9D0u: goto L_802C9D0;
    case 0x802C9D2u: goto L_802C9D2;
    case 0x802C9D4u: goto L_802C9D4;
    case 0x802C9D6u: goto L_802C9D6;
    case 0x802C9D8u: goto L_802C9D8;
    case 0x802C9DAu: goto L_802C9DA;
    case 0x802C9DCu: goto L_802C9DC;
    case 0x802C9DEu: goto L_802C9DE;
    case 0x802C9E0u: goto L_802C9E0;
    case 0x802C9E2u: goto L_802C9E2;
    case 0x802C9E4u: goto L_802C9E4;
    case 0x802C9E6u: goto L_802C9E6;
    case 0x802C9E8u: goto L_802C9E8;
    case 0x802C9EAu: goto L_802C9EA;
    case 0x802C9ECu: goto L_802C9EC;
    case 0x802C9EEu: goto L_802C9EE;
    case 0x802C9F0u: goto L_802C9F0;
    case 0x802C9F2u: goto L_802C9F2;
    case 0x802C9F4u: goto L_802C9F4;
    case 0x802C9F6u: goto L_802C9F6;
    default: goto bad;
    }
L_802C9C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C9C6: cyc -= 2; r14 = 0x802C9CAu;
L_802C9C8: cyc -= 2; { u32 t = r14 + 478; r14 = 0x802C9CBu; pc = t & ~1u; goto out; }
L_802C9CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C9CC: cyc -= 2; r14 = 0x80039D0u;
L_802C9CE: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x802C9D1u; pc = t & ~1u; goto out; }
L_802C9D0: cyc -= 2; goto L_802C9F6;
L_802C9D2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802C9D4: cyc -= 2; ADDS(r1, r1, 0x83u);
L_802C9D6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802C9D8: cyc -= 2; w8(r1 + 0, r0);
L_802C9DA: cyc -= 2; r0 = 0x3001160u;
L_802C9DC: cyc -= 2; r0 = rd8(r0 + 20);
L_802C9DE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802C9E0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802C9E2: cyc -= 2; r0 |= r1; NZ(r0);
L_802C9E4: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802C9E6: cyc -= 2; r0 &= r1; NZ(r0);
L_802C9E8: cyc -= 2; w8(r4 + 21, r0);
L_802C9EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C9EC: cyc -= 2; r14 = 0x802C9F0u;
L_802C9EE: cyc -= 2; { u32 t = r14 + 440; r14 = 0x802C9F1u; pc = t & ~1u; goto out; }
L_802C9F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802C9F2: cyc -= 2; r14 = 0x80039F6u;
L_802C9F4: cyc -= 2; { u32 t = r14 + 2326; r14 = 0x802C9F7u; pc = t & ~1u; goto out; }
L_802C9F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802C9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1256(void)
{
    REGS();
    switch (pc) {
    case 0x802C9FCu: goto L_802C9FC;
    case 0x802C9FEu: goto L_802C9FE;
    case 0x802CA00u: goto L_802CA00;
    case 0x802CA02u: goto L_802CA02;
    case 0x802CA04u: goto L_802CA04;
    case 0x802CA06u: goto L_802CA06;
    case 0x802CA08u: goto L_802CA08;
    case 0x802CA0Au: goto L_802CA0A;
    case 0x802CA0Cu: goto L_802CA0C;
    case 0x802CA0Eu: goto L_802CA0E;
    case 0x802CA10u: goto L_802CA10;
    case 0x802CA12u: goto L_802CA12;
    case 0x802CA14u: goto L_802CA14;
    case 0x802CA16u: goto L_802CA16;
    case 0x802CA18u: goto L_802CA18;
    case 0x802CA1Au: goto L_802CA1A;
    case 0x802CA1Cu: goto L_802CA1C;
    case 0x802CA1Eu: goto L_802CA1E;
    case 0x802CA20u: goto L_802CA20;
    default: goto bad;
    }
L_802C9FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802C9FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CA00: cyc -= 2; r0 = rd8(r4 + 14);
L_802CA02: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802CA04: cyc -= 2; w8(r4 + 14, r0);
L_802CA06: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802CA08: cyc -= 2; CMP(r0, 0x0u);
L_802CA0A: cyc -= 2; if (!fz) goto L_802CA14;
L_802CA0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CA0E: cyc -= 2; r14 = 0x802CA12u;
L_802CA10: cyc -= 2; { u32 t = r14 + 322; r14 = 0x802CA13u; pc = t & ~1u; goto out; }
L_802CA12: cyc -= 2; goto L_802CA20;
L_802CA14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CA16: cyc -= 2; r14 = 0x802CA1Au;
L_802CA18: cyc -= 2; { u32 t = r14 + 398; r14 = 0x802CA1Bu; pc = t & ~1u; goto out; }
L_802CA1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CA1C: cyc -= 2; r14 = 0x8003A20u;
L_802CA1E: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x802CA21u; pc = t & ~1u; goto out; }
L_802CA20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CA22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1257(void)
{
    REGS();
    switch (pc) {
    case 0x802CA24u: goto L_802CA24;
    case 0x802CA26u: goto L_802CA26;
    case 0x802CA28u: goto L_802CA28;
    case 0x802CA2Au: goto L_802CA2A;
    case 0x802CA2Cu: goto L_802CA2C;
    case 0x802CA2Eu: goto L_802CA2E;
    case 0x802CA30u: goto L_802CA30;
    case 0x802CA32u: goto L_802CA32;
    case 0x802CA34u: goto L_802CA34;
    case 0x802CA36u: goto L_802CA36;
    case 0x802CA38u: goto L_802CA38;
    case 0x802CA3Au: goto L_802CA3A;
    case 0x802CA3Cu: goto L_802CA3C;
    case 0x802CA3Eu: goto L_802CA3E;
    case 0x802CA40u: goto L_802CA40;
    case 0x802CA42u: goto L_802CA42;
    case 0x802CA44u: goto L_802CA44;
    case 0x802CA46u: goto L_802CA46;
    case 0x802CA48u: goto L_802CA48;
    case 0x802CA4Au: goto L_802CA4A;
    case 0x802CA4Cu: goto L_802CA4C;
    case 0x802CA4Eu: goto L_802CA4E;
    case 0x802CA50u: goto L_802CA50;
    case 0x802CA52u: goto L_802CA52;
    case 0x802CA54u: goto L_802CA54;
    case 0x802CA56u: goto L_802CA56;
    case 0x802CA58u: goto L_802CA58;
    case 0x802CA5Au: goto L_802CA5A;
    case 0x802CA5Cu: goto L_802CA5C;
    case 0x802CA5Eu: goto L_802CA5E;
    case 0x802CA60u: goto L_802CA60;
    case 0x802CA62u: goto L_802CA62;
    case 0x802CA64u: goto L_802CA64;
    case 0x802CA66u: goto L_802CA66;
    case 0x802CA68u: goto L_802CA68;
    case 0x802CA6Au: goto L_802CA6A;
    case 0x802CA6Cu: goto L_802CA6C;
    case 0x802CA6Eu: goto L_802CA6E;
    case 0x802CA70u: goto L_802CA70;
    case 0x802CA72u: goto L_802CA72;
    case 0x802CA74u: goto L_802CA74;
    case 0x802CA76u: goto L_802CA76;
    case 0x802CA78u: goto L_802CA78;
    case 0x802CA7Au: goto L_802CA7A;
    case 0x802CA7Cu: goto L_802CA7C;
    case 0x802CA7Eu: goto L_802CA7E;
    case 0x802CA80u: goto L_802CA80;
    default: goto bad;
    }
L_802CA24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802CA26: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802CA28: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802CA2A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802CA2C: cyc -= 2; w8(r3 + 12, r0);
L_802CA2E: cyc -= 2; r1 = rd8(r3 + 16);
L_802CA30: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802CA32: cyc -= 2; r0 &= r1; NZ(r0);
L_802CA34: cyc -= 2; w8(r3 + 16, r0);
L_802CA36: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802CA38: cyc -= 2; w8(r3 + 15, r0);
L_802CA3A: cyc -= 2; r0 = 0x29u; NZ(r0);
L_802CA3C: cyc -= 2; ADDS(r0, r0, r3);
L_802CA3E: cyc -= 2; r12 = r0;
L_802CA40: cyc -= 2; r1 = rd8(r0 + 0);
L_802CA42: cyc -= 2; r0 = 0x39u; NZ(r0);
L_802CA44: cyc -= 2; SUBS(r0, 0u, r0);
L_802CA46: cyc -= 2; r0 &= r1; NZ(r0);
L_802CA48: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802CA4A: cyc -= 2; r0 |= r1; NZ(r0);
L_802CA4C: cyc -= 2; r1 = r12;
L_802CA4E: cyc -= 2; w8(r1 + 0, r0);
L_802CA50: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802CA52: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_802CA54: cyc -= 2; w32(r3 + 32, r0);
L_802CA56: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802CA58: cyc -= 2; w16(r3 + 36, r2);
L_802CA5A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_802CA5C: cyc -= 2; ADDS(r1, r1, 0x83u);
L_802CA5E: cyc -= 2; w8(r1 + 0, r0);
L_802CA60: cyc -= 2; SUBS(r1, r1, 0x2u);
L_802CA62: cyc -= 2; w8(r1 + 0, r0);
L_802CA64: cyc -= 2; r0 = 0x3001160u;
L_802CA66: cyc -= 2; r1 = rd8(r0 + 20);
L_802CA68: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802CA6A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802CA6C: cyc -= 2; r1 |= r0; NZ(r1);
L_802CA6E: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_802CA70: cyc -= 2; r1 &= r0; NZ(r1);
L_802CA72: cyc -= 2; w8(r3 + 21, r1);
L_802CA74: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802CA76: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802CA78: cyc -= 2; r1 |= r0; NZ(r1);
L_802CA7A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802CA7C: cyc -= 2; r14 = 0x8003A80u;
L_802CA7E: cyc -= 2; { u32 t = r14 + 2168; r14 = 0x802CA81u; pc = t & ~1u; goto out; }
L_802CA80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CA82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1258(void)
{
    REGS();
    switch (pc) {
    case 0x802CA88u: goto L_802CA88;
    case 0x802CA8Au: goto L_802CA8A;
    case 0x802CA8Cu: goto L_802CA8C;
    case 0x802CA8Eu: goto L_802CA8E;
    case 0x802CA90u: goto L_802CA90;
    case 0x802CA92u: goto L_802CA92;
    case 0x802CA94u: goto L_802CA94;
    case 0x802CA96u: goto L_802CA96;
    case 0x802CA98u: goto L_802CA98;
    case 0x802CA9Au: goto L_802CA9A;
    case 0x802CA9Cu: goto L_802CA9C;
    case 0x802CA9Eu: goto L_802CA9E;
    case 0x802CAA0u: goto L_802CAA0;
    case 0x802CAA2u: goto L_802CAA2;
    case 0x802CAA4u: goto L_802CAA4;
    case 0x802CAA6u: goto L_802CAA6;
    case 0x802CAA8u: goto L_802CAA8;
    case 0x802CAAAu: goto L_802CAAA;
    case 0x802CAACu: goto L_802CAAC;
    case 0x802CAAEu: goto L_802CAAE;
    case 0x802CAB0u: goto L_802CAB0;
    case 0x802CAB2u: goto L_802CAB2;
    case 0x802CAB4u: goto L_802CAB4;
    case 0x802CAB6u: goto L_802CAB6;
    case 0x802CAB8u: goto L_802CAB8;
    case 0x802CABAu: goto L_802CABA;
    case 0x802CABCu: goto L_802CABC;
    case 0x802CABEu: goto L_802CABE;
    case 0x802CAC0u: goto L_802CAC0;
    case 0x802CAC2u: goto L_802CAC2;
    case 0x802CAC4u: goto L_802CAC4;
    case 0x802CAC6u: goto L_802CAC6;
    case 0x802CAC8u: goto L_802CAC8;
    case 0x802CACAu: goto L_802CACA;
    case 0x802CACCu: goto L_802CACC;
    case 0x802CACEu: goto L_802CACE;
    case 0x802CAD0u: goto L_802CAD0;
    case 0x802CAD2u: goto L_802CAD2;
    case 0x802CAD4u: goto L_802CAD4;
    case 0x802CAD6u: goto L_802CAD6;
    case 0x802CAD8u: goto L_802CAD8;
    case 0x802CADAu: goto L_802CADA;
    case 0x802CADCu: goto L_802CADC;
    case 0x802CADEu: goto L_802CADE;
    case 0x802CAE0u: goto L_802CAE0;
    case 0x802CAE2u: goto L_802CAE2;
    case 0x802CAE4u: goto L_802CAE4;
    case 0x802CAE6u: goto L_802CAE6;
    case 0x802CAE8u: goto L_802CAE8;
    case 0x802CAEAu: goto L_802CAEA;
    case 0x802CAECu: goto L_802CAEC;
    case 0x802CAEEu: goto L_802CAEE;
    case 0x802CAF0u: goto L_802CAF0;
    case 0x802CAF2u: goto L_802CAF2;
    default: goto bad;
    }
L_802CA88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802CA8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CA8C: cyc -= 2; r0 = rd8(r4 + 14);
L_802CA8E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802CA90: cyc -= 2; w8(r4 + 14, r0);
L_802CA92: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802CA94: cyc -= 2; CMP(r0, 0x0u);
L_802CA96: cyc -= 2; if (!fz) goto L_802CAA0;
L_802CA98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CA9A: cyc -= 2; r14 = 0x802CA9Eu;
L_802CA9C: cyc -= 2; { u32 t = r14 + 182; r14 = 0x802CA9Fu; pc = t & ~1u; goto out; }
L_802CA9E: cyc -= 2; goto L_802CAF2;
L_802CAA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CAA2: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802CAA4: cyc -= 2; r0 = rd8(r0 + 0);
L_802CAA6: cyc -= 2; CMP(r0, 0x0u);
L_802CAA8: cyc -= 2; if (fz) goto L_802CAC0;
L_802CAAA: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_802CAAC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802CAAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CAB0: cyc -= 2; r14 = 0x8003AB4u;
L_802CAB2: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x802CAB5u; pc = t & ~1u; goto out; }
L_802CAB4: cyc -= 2; CMP(r0, 0x1u);
L_802CAB6: cyc -= 2; if (!fz) goto L_802CAC0;
L_802CAB8: cyc -= 2; r0 = 0x82u; NZ(r0);
L_802CABA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802CABC: cyc -= 2; r14 = 0x8003AC0u;
L_802CABE: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x802CAC1u; pc = t & ~1u; goto out; }
L_802CAC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CAC2: cyc -= 2; r14 = 0x802CAC6u;
L_802CAC4: cyc -= 2; { u32 t = r14 + 226; r14 = 0x802CAC7u; pc = t & ~1u; goto out; }
L_802CAC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CAC8: cyc -= 2; r14 = 0x8077ACCu;
L_802CACA: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x802CACDu; pc = t & ~1u; goto out; }
L_802CACC: cyc -= 2; r0 = rd8(r4 + 15);
L_802CACE: cyc -= 2; CMP(r0, 0x0u);
L_802CAD0: cyc -= 2; if (fz) goto L_802CAEC;
L_802CAD2: cyc -= 2; r1 = 0x36u; NZ(r1);
L_802CAD4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_802CAD6: cyc -= 2; CMP(r0, 0x0u);
L_802CAD8: cyc -= 2; if (!fz) goto L_802CAEC;
L_802CADA: cyc -= 2; w8(r4 + 15, r0);
L_802CADC: cyc -= 2; r0 = rd8(r4 + 16);
L_802CADE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802CAE0: cyc -= 2; r1 |= r0; NZ(r1);
L_802CAE2: cyc -= 2; w8(r4 + 16, r1);
L_802CAE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802CAE6: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802CAE8: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_802CAEA: cyc -= 2; w8(r1 + 0, r0);
L_802CAEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CAEE: cyc -= 2; r14 = 0x8003AF2u;
L_802CAF0: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x802CAF3u; pc = t & ~1u; goto out; }
L_802CAF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CAF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1259(void)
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

void rec_1260(void)
{
    REGS();
    switch (pc) {
    case 0x802CAF8u: goto L_802CAF8;
    case 0x802CAFAu: goto L_802CAFA;
    case 0x802CAFCu: goto L_802CAFC;
    case 0x802CAFEu: goto L_802CAFE;
    case 0x802CB00u: goto L_802CB00;
    case 0x802CB02u: goto L_802CB02;
    case 0x802CB04u: goto L_802CB04;
    case 0x802CB06u: goto L_802CB06;
    case 0x802CB08u: goto L_802CB08;
    case 0x802CB0Au: goto L_802CB0A;
    case 0x802CB0Cu: goto L_802CB0C;
    case 0x802CB0Eu: goto L_802CB0E;
    case 0x802CB10u: goto L_802CB10;
    case 0x802CB12u: goto L_802CB12;
    case 0x802CB14u: goto L_802CB14;
    case 0x802CB16u: goto L_802CB16;
    case 0x802CB18u: goto L_802CB18;
    case 0x802CB1Au: goto L_802CB1A;
    case 0x802CB1Cu: goto L_802CB1C;
    case 0x802CB1Eu: goto L_802CB1E;
    case 0x802CB20u: goto L_802CB20;
    case 0x802CB22u: goto L_802CB22;
    case 0x802CB24u: goto L_802CB24;
    case 0x802CB26u: goto L_802CB26;
    case 0x802CB28u: goto L_802CB28;
    case 0x802CB2Au: goto L_802CB2A;
    case 0x802CB2Cu: goto L_802CB2C;
    case 0x802CB2Eu: goto L_802CB2E;
    case 0x802CB30u: goto L_802CB30;
    case 0x802CB32u: goto L_802CB32;
    case 0x802CB34u: goto L_802CB34;
    case 0x802CB36u: goto L_802CB36;
    case 0x802CB38u: goto L_802CB38;
    case 0x802CB3Au: goto L_802CB3A;
    case 0x802CB3Cu: goto L_802CB3C;
    case 0x802CB3Eu: goto L_802CB3E;
    case 0x802CB40u: goto L_802CB40;
    case 0x802CB42u: goto L_802CB42;
    case 0x802CB44u: goto L_802CB44;
    case 0x802CB46u: goto L_802CB46;
    case 0x802CB48u: goto L_802CB48;
    case 0x802CB4Au: goto L_802CB4A;
    case 0x802CB4Cu: goto L_802CB4C;
    case 0x802CB4Eu: goto L_802CB4E;
    case 0x802CB50u: goto L_802CB50;
    case 0x802CB52u: goto L_802CB52;
    default: goto bad;
    }
L_802CAF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802CAFA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802CAFC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802CAFE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802CB00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802CB02: cyc -= 2; w8(r5 + 12, r0);
L_802CB04: cyc -= 2; w8(r5 + 13, r1);
L_802CB06: cyc -= 2; r14 = 0x8000B0Au;
L_802CB08: cyc -= 2; { u32 t = r14 + 910; r14 = 0x802CB0Bu; pc = t & ~1u; goto out; }
L_802CB0A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802CB0C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802CB0E: cyc -= 2; r2 &= r0; NZ(r2);
L_802CB10: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802CB12: cyc -= 2; r2 |= r0; NZ(r2);
L_802CB14: cyc -= 2; r2 |= r4; NZ(r2);
L_802CB16: cyc -= 2; w8(r5 + 21, r2);
L_802CB18: cyc -= 2; r0 = rd8(r5 + 16);
L_802CB1A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802CB1C: cyc -= 2; r0 |= r1; NZ(r0);
L_802CB1E: cyc -= 2; w8(r5 + 16, r0);
L_802CB20: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CB22: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802CB24: cyc -= 2; r0 = rd8(r0 + 0);
L_802CB26: cyc -= 2; CMP(r0, 0x0u);
L_802CB28: cyc -= 2; if (fz) goto L_802CB42;
L_802CB2A: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_802CB2C: cyc -= 2; w8(r5 + 14, r0);
L_802CB2E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802CB30: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802CB32: cyc -= 2; w16(r5 + 36, r0);
L_802CB34: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802CB36: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802CB38: cyc -= 2; r1 |= r0; NZ(r1);
L_802CB3A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CB3C: cyc -= 2; r14 = 0x8003B40u;
L_802CB3E: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x802CB41u; pc = t & ~1u; goto out; }
L_802CB40: cyc -= 2; goto L_802CB52;
L_802CB42: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802CB44: cyc -= 2; w8(r5 + 14, r0);
L_802CB46: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802CB48: cyc -= 2; w16(r5 + 36, r0);
L_802CB4A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_802CB4C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CB4E: cyc -= 2; r14 = 0x8003B52u;
L_802CB50: cyc -= 2; { u32 t = r14 + 1958; r14 = 0x802CB53u; pc = t & ~1u; goto out; }
L_802CB52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CB54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1261(void)
{
    REGS();
    switch (pc) {
    case 0x802CB54u: goto L_802CB54;
    case 0x802CB56u: goto L_802CB56;
    case 0x802CB58u: goto L_802CB58;
    case 0x802CB5Au: goto L_802CB5A;
    case 0x802CB5Cu: goto L_802CB5C;
    case 0x802CB5Eu: goto L_802CB5E;
    case 0x802CB60u: goto L_802CB60;
    case 0x802CB62u: goto L_802CB62;
    case 0x802CB64u: goto L_802CB64;
    case 0x802CB66u: goto L_802CB66;
    case 0x802CB68u: goto L_802CB68;
    case 0x802CB6Au: goto L_802CB6A;
    case 0x802CB6Cu: goto L_802CB6C;
    case 0x802CB6Eu: goto L_802CB6E;
    case 0x802CB70u: goto L_802CB70;
    case 0x802CB72u: goto L_802CB72;
    case 0x802CB74u: goto L_802CB74;
    case 0x802CB76u: goto L_802CB76;
    case 0x802CB78u: goto L_802CB78;
    case 0x802CB7Au: goto L_802CB7A;
    case 0x802CB7Cu: goto L_802CB7C;
    case 0x802CB7Eu: goto L_802CB7E;
    case 0x802CB80u: goto L_802CB80;
    case 0x802CB82u: goto L_802CB82;
    case 0x802CB84u: goto L_802CB84;
    case 0x802CB86u: goto L_802CB86;
    case 0x802CB88u: goto L_802CB88;
    case 0x802CB8Au: goto L_802CB8A;
    case 0x802CB8Cu: goto L_802CB8C;
    case 0x802CB8Eu: goto L_802CB8E;
    case 0x802CB90u: goto L_802CB90;
    case 0x802CB92u: goto L_802CB92;
    case 0x802CB94u: goto L_802CB94;
    case 0x802CB96u: goto L_802CB96;
    case 0x802CB98u: goto L_802CB98;
    case 0x802CB9Au: goto L_802CB9A;
    case 0x802CB9Cu: goto L_802CB9C;
    case 0x802CB9Eu: goto L_802CB9E;
    case 0x802CBA0u: goto L_802CBA0;
    case 0x802CBA2u: goto L_802CBA2;
    case 0x802CBA4u: goto L_802CBA4;
    default: goto bad;
    }
L_802CB54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802CB56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CB58: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802CB5A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802CB5C: cyc -= 2; w8(r4 + 12, r0);
L_802CB5E: cyc -= 2; r1 = rd8(r4 + 24);
L_802CB60: cyc -= 2; SUBS(r0, r0, 0x8u);
L_802CB62: cyc -= 2; r0 &= r1; NZ(r0);
L_802CB64: cyc -= 2; w8(r4 + 24, r0);
L_802CB66: cyc -= 2; r1 = rd8(r4 + 16);
L_802CB68: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802CB6A: cyc -= 2; r0 &= r1; NZ(r0);
L_802CB6C: cyc -= 2; w8(r4 + 16, r0);
L_802CB6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CB70: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802CB72: cyc -= 2; w8(r0 + 0, r2);
L_802CB74: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_802CB76: cyc -= 2; r0 = rd8(r0 + 0);
L_802CB78: cyc -= 2; CMP(r0, 0x0u);
L_802CB7A: cyc -= 2; if (fz) goto L_802CB80;
L_802CB7C: cyc -= 2; r14 = 0x8078B80u;
L_802CB7E: cyc -= 2; { u32 t = r14 + 48; r14 = 0x802CB81u; pc = t & ~1u; goto out; }
L_802CB80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CB82: cyc -= 2; r14 = 0x8077B86u;
L_802CB84: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x802CB87u; pc = t & ~1u; goto out; }
L_802CB86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CB88: cyc -= 2; r1 = 0x20u; NZ(r1);
L_802CB8A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802CB8C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802CB8E: cyc -= 2; r14 = 0x80A1B92u;
L_802CB90: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x802CB93u; pc = t & ~1u; goto out; }
L_802CB92: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802CB94: cyc -= 2; CMP(r2, 0x0u);
L_802CB96: cyc -= 2; if (fz) goto L_802CBA4;
L_802CB98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CB9A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802CB9C: cyc -= 2; r1 = rd8(r0 + 0);
L_802CB9E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802CBA0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802CBA2: cyc -= 2; w8(r0 + 0, r1);
L_802CBA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CBA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1262(void)
{
    REGS();
    switch (pc) {
    case 0x802CBA8u: goto L_802CBA8;
    case 0x802CBAAu: goto L_802CBAA;
    case 0x802CBACu: goto L_802CBAC;
    case 0x802CBAEu: goto L_802CBAE;
    case 0x802CBB0u: goto L_802CBB0;
    case 0x802CBB2u: goto L_802CBB2;
    case 0x802CBB4u: goto L_802CBB4;
    case 0x802CBB6u: goto L_802CBB6;
    case 0x802CBB8u: goto L_802CBB8;
    case 0x802CBBAu: goto L_802CBBA;
    case 0x802CBBCu: goto L_802CBBC;
    case 0x802CBBEu: goto L_802CBBE;
    case 0x802CBC0u: goto L_802CBC0;
    case 0x802CBC2u: goto L_802CBC2;
    case 0x802CBC4u: goto L_802CBC4;
    default: goto bad;
    }
L_802CBA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802CBAA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802CBAC: cyc -= 2; ADDS(r1, r1, 0x80u);
L_802CBAE: cyc -= 2; r0 = rd8(r1 + 0);
L_802CBB0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802CBB2: cyc -= 2; w8(r1 + 0, r0);
L_802CBB4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802CBB6: cyc -= 2; CMP(r0, 0x0u);
L_802CBB8: cyc -= 2; if (!fz) goto L_802CBC4;
L_802CBBA: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_802CBBC: cyc -= 2; w8(r1 + 0, r0);
L_802CBBE: cyc -= 2; r0 = 0x14Du;
L_802CBC0: cyc -= 2; r14 = 0x8003BC4u;
L_802CBC2: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x802CBC5u; pc = t & ~1u; goto out; }
L_802CBC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CBC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1263(void)
{
    REGS();
    switch (pc) {
    case 0x802CBCCu: goto L_802CBCC;
    case 0x802CBCEu: goto L_802CBCE;
    case 0x802CBD0u: goto L_802CBD0;
    case 0x802CBD2u: goto L_802CBD2;
    case 0x802CBD4u: goto L_802CBD4;
    case 0x802CBD6u: goto L_802CBD6;
    case 0x802CBD8u: goto L_802CBD8;
    case 0x802CBDAu: goto L_802CBDA;
    case 0x802CBDCu: goto L_802CBDC;
    case 0x802CBDEu: goto L_802CBDE;
    case 0x802CBE0u: goto L_802CBE0;
    case 0x802CBE2u: goto L_802CBE2;
    case 0x802CBE4u: goto L_802CBE4;
    case 0x802CBE6u: goto L_802CBE6;
    case 0x802CBE8u: goto L_802CBE8;
    case 0x802CBEAu: goto L_802CBEA;
    case 0x802CBECu: goto L_802CBEC;
    case 0x802CBEEu: goto L_802CBEE;
    case 0x802CBF0u: goto L_802CBF0;
    default: goto bad;
    }
L_802CBCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802CBCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CBD0: cyc -= 2; r5 = 0x80CCE28u;
L_802CBD2: cyc -= 2; r14 = 0x8001BD6u;
L_802CBD4: cyc -= 2; { u32 t = r14 + 3182; r14 = 0x802CBD7u; pc = t & ~1u; goto out; }
L_802CBD6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802CBD8: cyc -= 2; ADDS(r0, r0, r5);
L_802CBDA: cyc -= 2; r1 = ldr32(r0 + 0);
L_802CBDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CBDE: cyc -= 2; r14 = 0x8000BE2u;
L_802CBE0: cyc -= 2; { u32 t = r14 + 858; r14 = 0x802CBE3u; pc = t & ~1u; goto out; }
L_802CBE2: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802CBE4: cyc -= 2; SUBS(r3, 0u, r3);
L_802CBE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CBE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802CBEA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802CBEC: cyc -= 2; r14 = 0x8049BF0u;
L_802CBEE: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x802CBF1u; pc = t & ~1u; goto out; }
L_802CBF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CBF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1264(void)
{
    REGS();
    switch (pc) {
    case 0x802CBF8u: goto L_802CBF8;
    case 0x802CBFAu: goto L_802CBFA;
    case 0x802CBFCu: goto L_802CBFC;
    case 0x802CBFEu: goto L_802CBFE;
    case 0x802CC00u: goto L_802CC00;
    case 0x802CC02u: goto L_802CC02;
    case 0x802CC04u: goto L_802CC04;
    case 0x802CC06u: goto L_802CC06;
    case 0x802CC08u: goto L_802CC08;
    default: goto bad;
    }
L_802CBF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802CBFA: cyc -= 2; r2 = 0x80CCE40u;
L_802CBFC: cyc -= 2; r1 = rd8(r0 + 12);
L_802CBFE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802CC00: cyc -= 2; ADDS(r1, r1, r2);
L_802CC02: cyc -= 2; r1 = ldr32(r1 + 0);
L_802CC04: cyc -= 2; r14 = 0x8000C08u;
L_802CC06: cyc -= 2; { u32 t = r14 + 820; r14 = 0x802CC09u; pc = t & ~1u; goto out; }
L_802CC08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CC0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1265(void)
{
    REGS();
    switch (pc) {
    case 0x802CC10u: goto L_802CC10;
    case 0x802CC12u: goto L_802CC12;
    case 0x802CC14u: goto L_802CC14;
    case 0x802CC16u: goto L_802CC16;
    case 0x802CC18u: goto L_802CC18;
    case 0x802CC1Au: goto L_802CC1A;
    case 0x802CC1Cu: goto L_802CC1C;
    case 0x802CC1Eu: goto L_802CC1E;
    case 0x802CC20u: goto L_802CC20;
    case 0x802CC22u: goto L_802CC22;
    case 0x802CC24u: goto L_802CC24;
    case 0x802CC26u: goto L_802CC26;
    case 0x802CC28u: goto L_802CC28;
    case 0x802CC2Au: goto L_802CC2A;
    case 0x802CC2Cu: goto L_802CC2C;
    case 0x802CC2Eu: goto L_802CC2E;
    case 0x802CC30u: goto L_802CC30;
    case 0x802CC32u: goto L_802CC32;
    case 0x802CC34u: goto L_802CC34;
    case 0x802CC36u: goto L_802CC36;
    case 0x802CC38u: goto L_802CC38;
    case 0x802CC3Au: goto L_802CC3A;
    case 0x802CC3Cu: goto L_802CC3C;
    case 0x802CC3Eu: goto L_802CC3E;
    case 0x802CC40u: goto L_802CC40;
    case 0x802CC42u: goto L_802CC42;
    case 0x802CC44u: goto L_802CC44;
    case 0x802CC46u: goto L_802CC46;
    case 0x802CC48u: goto L_802CC48;
    case 0x802CC4Au: goto L_802CC4A;
    case 0x802CC4Cu: goto L_802CC4C;
    case 0x802CC4Eu: goto L_802CC4E;
    case 0x802CC50u: goto L_802CC50;
    case 0x802CC52u: goto L_802CC52;
    case 0x802CC54u: goto L_802CC54;
    case 0x802CC56u: goto L_802CC56;
    case 0x802CC58u: goto L_802CC58;
    case 0x802CC5Au: goto L_802CC5A;
    case 0x802CC5Cu: goto L_802CC5C;
    case 0x802CC5Eu: goto L_802CC5E;
    case 0x802CC60u: goto L_802CC60;
    case 0x802CC62u: goto L_802CC62;
    default: goto bad;
    }
L_802CC10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802CC12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CC14: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802CC16: cyc -= 2; r0 = rd8(r0 + 0);
L_802CC18: cyc -= 2; r5 = 0x7Fu; NZ(r5);
L_802CC1A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802CC1C: cyc -= 2; r1 &= r0; NZ(r1);
L_802CC1E: cyc -= 2; CMP(r1, 0x0u);
L_802CC20: cyc -= 2; if (fn != fv) goto L_802CC48;
L_802CC22: cyc -= 2; CMP(r1, 0x1u);
L_802CC24: cyc -= 2; if (fz || fn != fv) goto L_802CC2A;
L_802CC26: cyc -= 2; CMP(r1, 0x1Eu);
L_802CC28: cyc -= 2; if (!fz) goto L_802CC48;
L_802CC2A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802CC2C: cyc -= 2; w8(r4 + 12, r0);
L_802CC2E: cyc -= 2; r1 = rd8(r4 + 16);
L_802CC30: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CC32: cyc -= 2; r0 &= r1; NZ(r0);
L_802CC34: cyc -= 2; w8(r4 + 16, r0);
L_802CC36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CC38: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802CC3A: cyc -= 2; r14 = 0x8003C3Eu;
L_802CC3C: cyc -= 2; { u32 t = r14 + 1722; r14 = 0x802CC3Fu; pc = t & ~1u; goto out; }
L_802CC3E: cyc -= 2; r2 = 0x3001160u;
L_802CC40: cyc -= 2; r1 = rd8(r2 + 16);
L_802CC42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CC44: cyc -= 2; r0 &= r1; NZ(r0);
L_802CC46: cyc -= 2; w8(r2 + 16, r0);
L_802CC48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CC4A: cyc -= 2; ADDS(r0, r0, 0x43u);
L_802CC4C: cyc -= 2; r0 = rd8(r0 + 0);
L_802CC4E: cyc -= 2; CMP(r0, 0x0u);
L_802CC50: cyc -= 2; if (fz) goto L_802CC5A;
L_802CC52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CC54: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802CC56: cyc -= 2; r14 = 0x8049C5Au;
L_802CC58: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x802CC5Bu; pc = t & ~1u; goto out; }
L_802CC5A: cyc -= 2; r1 = 0x80CCE28u;
L_802CC5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CC5E: cyc -= 2; r14 = 0x8049C62u;
L_802CC60: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x802CC63u; pc = t & ~1u; goto out; }
L_802CC62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CC64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1266(void)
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

void rec_1267(void)
{
    REGS();
    switch (pc) {
    case 0x802CC70u: goto L_802CC70;
    case 0x802CC72u: goto L_802CC72;
    case 0x802CC74u: goto L_802CC74;
    case 0x802CC76u: goto L_802CC76;
    case 0x802CC78u: goto L_802CC78;
    case 0x802CC7Au: goto L_802CC7A;
    case 0x802CC7Cu: goto L_802CC7C;
    case 0x802CC7Eu: goto L_802CC7E;
    case 0x802CC80u: goto L_802CC80;
    case 0x802CC82u: goto L_802CC82;
    case 0x802CC84u: goto L_802CC84;
    case 0x802CC86u: goto L_802CC86;
    case 0x802CC88u: goto L_802CC88;
    case 0x802CC8Au: goto L_802CC8A;
    case 0x802CC8Cu: goto L_802CC8C;
    case 0x802CC8Eu: goto L_802CC8E;
    case 0x802CC90u: goto L_802CC90;
    case 0x802CC92u: goto L_802CC92;
    case 0x802CC94u: goto L_802CC94;
    case 0x802CC96u: goto L_802CC96;
    case 0x802CC98u: goto L_802CC98;
    case 0x802CC9Au: goto L_802CC9A;
    case 0x802CC9Cu: goto L_802CC9C;
    case 0x802CC9Eu: goto L_802CC9E;
    case 0x802CCA0u: goto L_802CCA0;
    case 0x802CCA2u: goto L_802CCA2;
    case 0x802CCA4u: goto L_802CCA4;
    case 0x802CCA6u: goto L_802CCA6;
    case 0x802CCA8u: goto L_802CCA8;
    case 0x802CCAAu: goto L_802CCAA;
    case 0x802CCACu: goto L_802CCAC;
    case 0x802CCAEu: goto L_802CCAE;
    case 0x802CCB0u: goto L_802CCB0;
    case 0x802CCB2u: goto L_802CCB2;
    case 0x802CCB4u: goto L_802CCB4;
    case 0x802CCB6u: goto L_802CCB6;
    case 0x802CCB8u: goto L_802CCB8;
    case 0x802CCBAu: goto L_802CCBA;
    case 0x802CCBCu: goto L_802CCBC;
    case 0x802CCBEu: goto L_802CCBE;
    case 0x802CCC0u: goto L_802CCC0;
    case 0x802CCC2u: goto L_802CCC2;
    case 0x802CCC4u: goto L_802CCC4;
    case 0x802CCC6u: goto L_802CCC6;
    case 0x802CCC8u: goto L_802CCC8;
    case 0x802CCCAu: goto L_802CCCA;
    case 0x802CCCCu: goto L_802CCCC;
    case 0x802CCCEu: goto L_802CCCE;
    case 0x802CCD0u: goto L_802CCD0;
    case 0x802CCD2u: goto L_802CCD2;
    case 0x802CCD4u: goto L_802CCD4;
    case 0x802CCD6u: goto L_802CCD6;
    case 0x802CCD8u: goto L_802CCD8;
    case 0x802CCDAu: goto L_802CCDA;
    case 0x802CCDCu: goto L_802CCDC;
    default: goto bad;
    }
L_802CC70: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802CC72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CC74: cyc -= 2; r14 = 0x8049C78u;
L_802CC76: cyc -= 2; { u32 t = r14 + 1988; r14 = 0x802CC79u; pc = t & ~1u; goto out; }
L_802CC78: cyc -= 2; r5 = 0x0u; NZ(r5);
L_802CC7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802CC7C: cyc -= 2; w8(r4 + 12, r0);
L_802CC7E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802CC80: cyc -= 2; w8(r4 + 14, r0);
L_802CC82: cyc -= 2; r14 = 0x8000C86u;
L_802CC84: cyc -= 2; { u32 t = r14 + 530; r14 = 0x802CC87u; pc = t & ~1u; goto out; }
L_802CC86: cyc -= 2; w8(r4 + 15, r0);
L_802CC88: cyc -= 2; r1 = rd8(r4 + 24);
L_802CC8A: cyc -= 2; r0 = 0x31u; NZ(r0);
L_802CC8C: cyc -= 2; SUBS(r0, 0u, r0);
L_802CC8E: cyc -= 2; r0 &= r1; NZ(r0);
L_802CC90: cyc -= 2; r1 = 0x20u; NZ(r1);
L_802CC92: cyc -= 2; r0 |= r1; NZ(r0);
L_802CC94: cyc -= 2; w8(r4 + 24, r0);
L_802CC96: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_802CC98: cyc -= 2; w8(r4 + 20, r0);
L_802CC9A: cyc -= 2; r0 = 0xFFFEu;
L_802CC9C: cyc -= 2; w16(r4 + 54, r0);
L_802CC9E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802CCA0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802CCA2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802CCA4: cyc -= 2; w8(r1 + 0, r0);
L_802CCA6: cyc -= 2; r14 = 0x8000CAAu;
L_802CCA8: cyc -= 2; { u32 t = r14 + 494; r14 = 0x802CCABu; pc = t & ~1u; goto out; }
L_802CCAA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802CCAC: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_802CCAE: cyc -= 2; w8(r1 + 0, r0);
L_802CCB0: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_802CCB2: cyc -= 2; r1 = 0x60u; NZ(r1);
L_802CCB4: cyc -= 2; r0 &= r1; NZ(r0);
L_802CCB6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802CCB8: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_802CCBA: cyc -= 2; w8(r1 + 0, r0);
L_802CCBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CCBE: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802CCC0: cyc -= 2; w16(r0 + 0, r5);
L_802CCC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CCC4: cyc -= 2; r14 = 0x8015CC8u;
L_802CCC6: cyc -= 2; { u32 t = r14 + 3456; r14 = 0x802CCC9u; pc = t & ~1u; goto out; }
L_802CCC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CCCA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802CCCC: cyc -= 2; r14 = 0x8003CD0u;
L_802CCCE: cyc -= 2; { u32 t = r14 + 1576; r14 = 0x802CCD1u; pc = t & ~1u; goto out; }
L_802CCD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CCD2: cyc -= 2; r14 = 0x802CCD6u;
L_802CCD4: cyc -= 2; { u32 t = r14 + 542; r14 = 0x802CCD7u; pc = t & ~1u; goto out; }
L_802CCD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CCD8: cyc -= 2; r14 = 0x802CCDCu;
L_802CCDA: cyc -= 2; { u32 t = r14 + 652; r14 = 0x802CCDDu; pc = t & ~1u; goto out; }
L_802CCDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CCDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1268(void)
{
    REGS();
    switch (pc) {
    case 0x802CCE4u: goto L_802CCE4;
    case 0x802CCE6u: goto L_802CCE6;
    case 0x802CCE8u: goto L_802CCE8;
    case 0x802CCEAu: goto L_802CCEA;
    case 0x802CCECu: goto L_802CCEC;
    case 0x802CCEEu: goto L_802CCEE;
    case 0x802CCF0u: goto L_802CCF0;
    case 0x802CCF2u: goto L_802CCF2;
    case 0x802CCF4u: goto L_802CCF4;
    case 0x802CCF6u: goto L_802CCF6;
    case 0x802CCF8u: goto L_802CCF8;
    case 0x802CCFAu: goto L_802CCFA;
    case 0x802CCFCu: goto L_802CCFC;
    case 0x802CCFEu: goto L_802CCFE;
    case 0x802CD00u: goto L_802CD00;
    case 0x802CD02u: goto L_802CD02;
    case 0x802CD04u: goto L_802CD04;
    case 0x802CD06u: goto L_802CD06;
    case 0x802CD08u: goto L_802CD08;
    case 0x802CD0Au: goto L_802CD0A;
    case 0x802CD0Cu: goto L_802CD0C;
    case 0x802CD0Eu: goto L_802CD0E;
    case 0x802CD10u: goto L_802CD10;
    case 0x802CD12u: goto L_802CD12;
    case 0x802CD14u: goto L_802CD14;
    case 0x802CD16u: goto L_802CD16;
    case 0x802CD18u: goto L_802CD18;
    case 0x802CD1Au: goto L_802CD1A;
    case 0x802CD1Cu: goto L_802CD1C;
    case 0x802CD1Eu: goto L_802CD1E;
    case 0x802CD20u: goto L_802CD20;
    case 0x802CD22u: goto L_802CD22;
    case 0x802CD24u: goto L_802CD24;
    case 0x802CD26u: goto L_802CD26;
    case 0x802CD28u: goto L_802CD28;
    case 0x802CD2Au: goto L_802CD2A;
    case 0x802CD2Cu: goto L_802CD2C;
    case 0x802CD2Eu: goto L_802CD2E;
    case 0x802CD30u: goto L_802CD30;
    case 0x802CD32u: goto L_802CD32;
    case 0x802CD34u: goto L_802CD34;
    case 0x802CD36u: goto L_802CD36;
    case 0x802CD38u: goto L_802CD38;
    case 0x802CD3Au: goto L_802CD3A;
    case 0x802CD3Cu: goto L_802CD3C;
    case 0x802CD3Eu: goto L_802CD3E;
    case 0x802CD40u: goto L_802CD40;
    case 0x802CD42u: goto L_802CD42;
    case 0x802CD44u: goto L_802CD44;
    case 0x802CD46u: goto L_802CD46;
    case 0x802CD48u: goto L_802CD48;
    case 0x802CD4Au: goto L_802CD4A;
    case 0x802CD4Cu: goto L_802CD4C;
    default: goto bad;
    }
L_802CCE4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802CCE6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802CCE8: cyc -= 2; r14 = 0x8003CECu;
L_802CCEA: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x802CCEDu; pc = t & ~1u; goto out; }
L_802CCEC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CCEE: cyc -= 2; r14 = 0x802CCF2u;
L_802CCF0: cyc -= 2; { u32 t = r14 + 630; r14 = 0x802CCF3u; pc = t & ~1u; goto out; }
L_802CCF2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802CCF4: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802CCF6: cyc -= 2; r0 = ldr16(r1 + 0);
L_802CCF8: cyc -= 2; CMP(r0, 0x0u);
L_802CCFA: cyc -= 2; if (fz) goto L_802CD06;
L_802CCFC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802CCFE: cyc -= 2; w16(r1 + 0, r0);
L_802CD00: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802CD02: cyc -= 2; CMP(r0, 0x0u);
L_802CD04: cyc -= 2; if (!fz) { pc = 0x802CD58u; goto out; }
L_802CD06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CD08: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802CD0A: cyc -= 2; r14 = 0x8048D0Eu;
L_802CD0C: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x802CD0Fu; pc = t & ~1u; goto out; }
L_802CD0E: cyc -= 2; CMP(r0, 0x0u);
L_802CD10: cyc -= 2; if (fz) { pc = 0x802CD58u; goto out; }
L_802CD12: cyc -= 2; ADDS(r6, r5, 0x0u);
L_802CD14: cyc -= 2; ADDS(r6, r6, 0x7Bu);
L_802CD16: cyc -= 2; r0 = rd8(r6 + 0);
L_802CD18: cyc -= 2; CMP(r0, 0x0u);
L_802CD1A: cyc -= 2; if (!fz) { pc = 0x802CD54u; goto out; }
L_802CD1C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802CD1E: cyc -= 2; w8(r5 + 12, r0);
L_802CD20: cyc -= 2; r14 = 0x8000D24u;
L_802CD22: cyc -= 2; { u32 t = r14 + 372; r14 = 0x802CD25u; pc = t & ~1u; goto out; }
L_802CD24: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CD26: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_802CD28: cyc -= 2; w8(r5 + 14, r0);
L_802CD2A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802CD2C: cyc -= 2; w16(r5 + 36, r0);
L_802CD2E: cyc -= 2; r14 = 0x8000D32u;
L_802CD30: cyc -= 2; { u32 t = r14 + 358; r14 = 0x802CD33u; pc = t & ~1u; goto out; }
L_802CD32: cyc -= 2; r2 = 0x80CCE54u;
L_802CD34: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802CD36: cyc -= 2; r1 &= r0; NZ(r1);
L_802CD38: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802CD3A: cyc -= 2; ADDS(r1, r1, r2);
L_802CD3C: cyc -= 2; r1 = ldr16(r1 + 0);
L_802CD3E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CD40: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802CD42: cyc -= 2; w16(r0 + 0, r1);
L_802CD44: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_802CD46: cyc -= 2; r0 = 0x60u; NZ(r0);
L_802CD48: cyc -= 2; r4 &= r0; NZ(r4);
L_802CD4A: cyc -= 2; w8(r6 + 0, r4);
L_802CD4C: cyc -= 2; { pc = 0x802CD74u; goto out; }
    pc = 0x802CD4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1269(void)
{
    REGS();
    switch (pc) {
    case 0x802CD54u: goto L_802CD54;
    case 0x802CD56u: goto L_802CD56;
    case 0x802CD58u: goto L_802CD58;
    case 0x802CD5Au: goto L_802CD5A;
    case 0x802CD5Cu: goto L_802CD5C;
    case 0x802CD5Eu: goto L_802CD5E;
    case 0x802CD60u: goto L_802CD60;
    case 0x802CD62u: goto L_802CD62;
    case 0x802CD64u: goto L_802CD64;
    case 0x802CD66u: goto L_802CD66;
    case 0x802CD68u: goto L_802CD68;
    case 0x802CD6Au: goto L_802CD6A;
    case 0x802CD6Cu: goto L_802CD6C;
    case 0x802CD6Eu: goto L_802CD6E;
    case 0x802CD70u: goto L_802CD70;
    case 0x802CD72u: goto L_802CD72;
    case 0x802CD74u: goto L_802CD74;
    default: goto bad;
    }
L_802CD54: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802CD56: cyc -= 2; w8(r6 + 0, r0);
L_802CD58: cyc -= 2; r0 = rd8(r5 + 14);
L_802CD5A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802CD5C: cyc -= 2; w8(r5 + 14, r0);
L_802CD5E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802CD60: cyc -= 2; CMP(r0, 0x0u);
L_802CD62: cyc -= 2; if (!fz) goto L_802CD6E;
L_802CD64: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802CD66: cyc -= 2; w8(r5 + 14, r0);
L_802CD68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CD6A: cyc -= 2; r14 = 0x802CD6Eu;
L_802CD6C: cyc -= 2; { u32 t = r14 + 390; r14 = 0x802CD6Fu; pc = t & ~1u; goto out; }
L_802CD6E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CD70: cyc -= 2; r14 = 0x806ED74u;
L_802CD72: cyc -= 2; { u32 t = r14 + 872; r14 = 0x802CD75u; pc = t & ~1u; goto out; }
L_802CD74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CD76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1270(void)
{
    REGS();
    switch (pc) {
    case 0x802CD78u: goto L_802CD78;
    case 0x802CD7Au: goto L_802CD7A;
    case 0x802CD7Cu: goto L_802CD7C;
    case 0x802CD7Eu: goto L_802CD7E;
    case 0x802CD80u: goto L_802CD80;
    case 0x802CD82u: goto L_802CD82;
    case 0x802CD84u: goto L_802CD84;
    case 0x802CD86u: goto L_802CD86;
    case 0x802CD88u: goto L_802CD88;
    case 0x802CD8Au: goto L_802CD8A;
    case 0x802CD8Cu: goto L_802CD8C;
    case 0x802CD8Eu: goto L_802CD8E;
    case 0x802CD90u: goto L_802CD90;
    case 0x802CD92u: goto L_802CD92;
    case 0x802CD94u: goto L_802CD94;
    case 0x802CD96u: goto L_802CD96;
    case 0x802CD98u: goto L_802CD98;
    case 0x802CD9Au: goto L_802CD9A;
    case 0x802CD9Cu: goto L_802CD9C;
    case 0x802CD9Eu: goto L_802CD9E;
    case 0x802CDA0u: goto L_802CDA0;
    case 0x802CDA2u: goto L_802CDA2;
    case 0x802CDA4u: goto L_802CDA4;
    case 0x802CDA6u: goto L_802CDA6;
    case 0x802CDA8u: goto L_802CDA8;
    case 0x802CDAAu: goto L_802CDAA;
    case 0x802CDACu: goto L_802CDAC;
    case 0x802CDAEu: goto L_802CDAE;
    case 0x802CDB0u: goto L_802CDB0;
    case 0x802CDB2u: goto L_802CDB2;
    case 0x802CDB4u: goto L_802CDB4;
    case 0x802CDB6u: goto L_802CDB6;
    case 0x802CDB8u: goto L_802CDB8;
    case 0x802CDBAu: goto L_802CDBA;
    case 0x802CDBCu: goto L_802CDBC;
    case 0x802CDBEu: goto L_802CDBE;
    case 0x802CDC0u: goto L_802CDC0;
    case 0x802CDC2u: goto L_802CDC2;
    case 0x802CDC4u: goto L_802CDC4;
    default: goto bad;
    }
L_802CD78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802CD7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CD7C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802CD7E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802CD80: cyc -= 2; r0 = ldr16(r1 + 0);
L_802CD82: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802CD84: cyc -= 2; w16(r1 + 0, r0);
L_802CD86: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802CD88: cyc -= 2; CMP(r0, 0x0u);
L_802CD8A: cyc -= 2; if (fz) { pc = 0x802CDCCu; goto out; }
L_802CD8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CD8E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802CD90: cyc -= 2; r14 = 0x8048D94u;
L_802CD92: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x802CD95u; pc = t & ~1u; goto out; }
L_802CD94: cyc -= 2; CMP(r0, 0x0u);
L_802CD96: cyc -= 2; if (fz) { pc = 0x802CDCCu; goto out; }
L_802CD98: cyc -= 2; r1 = rd8(r4 + 14);
L_802CD9A: cyc -= 2; ADDS(r0, r1, 0x1u);
L_802CD9C: cyc -= 2; w8(r4 + 14, r0);
L_802CD9E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802CDA0: cyc -= 2; r0 &= r1; NZ(r0);
L_802CDA2: cyc -= 2; CMP(r0, 0x0u);
L_802CDA4: cyc -= 2; if (!fz) goto L_802CDBE;
L_802CDA6: cyc -= 2; r0 = 0x20000B0u;
L_802CDA8: cyc -= 2; r1 = ldr32(r0 + 0);
L_802CDAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CDAC: cyc -= 2; r14 = 0x8003DB0u;
L_802CDAE: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x802CDB1u; pc = t & ~1u; goto out; }
L_802CDB0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802CDB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CDB4: cyc -= 2; r14 = 0x8003DB8u;
L_802CDB6: cyc -= 2; { u32 t = r14 + 2166; r14 = 0x802CDB9u; pc = t & ~1u; goto out; }
L_802CDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CDBA: cyc -= 2; r14 = 0x802CDBEu;
L_802CDBC: cyc -= 2; { u32 t = r14 + 350; r14 = 0x802CDBFu; pc = t & ~1u; goto out; }
L_802CDBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CDC0: cyc -= 2; r14 = 0x806EDC4u;
L_802CDC2: cyc -= 2; { u32 t = r14 + 792; r14 = 0x802CDC5u; pc = t & ~1u; goto out; }
L_802CDC4: cyc -= 2; { pc = 0x802CDE8u; goto out; }
    pc = 0x802CDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1271(void)
{
    REGS();
    switch (pc) {
    case 0x802CDCCu: goto L_802CDCC;
    case 0x802CDCEu: goto L_802CDCE;
    case 0x802CDD0u: goto L_802CDD0;
    case 0x802CDD2u: goto L_802CDD2;
    case 0x802CDD4u: goto L_802CDD4;
    case 0x802CDD6u: goto L_802CDD6;
    case 0x802CDD8u: goto L_802CDD8;
    case 0x802CDDAu: goto L_802CDDA;
    case 0x802CDDCu: goto L_802CDDC;
    case 0x802CDDEu: goto L_802CDDE;
    case 0x802CDE0u: goto L_802CDE0;
    case 0x802CDE2u: goto L_802CDE2;
    case 0x802CDE4u: goto L_802CDE4;
    case 0x802CDE6u: goto L_802CDE6;
    case 0x802CDE8u: goto L_802CDE8;
    case 0x802CDEAu: goto L_802CDEA;
    case 0x802CDECu: goto L_802CDEC;
    case 0x802CDEEu: goto L_802CDEE;
    case 0x802CDF0u: goto L_802CDF0;
    case 0x802CDF2u: goto L_802CDF2;
    case 0x802CDF4u: goto L_802CDF4;
    default: goto bad;
    }
L_802CDCC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802CDCE: cyc -= 2; w8(r4 + 12, r0);
L_802CDD0: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802CDD2: cyc -= 2; w8(r4 + 14, r0);
L_802CDD4: cyc -= 2; r0 = 0x60u; NZ(r0);
L_802CDD6: cyc -= 2; w16(r4 + 36, r0);
L_802CDD8: cyc -= 2; r14 = 0x8000DDCu;
L_802CDDA: cyc -= 2; { u32 t = r14 + 188; r14 = 0x802CDDDu; pc = t & ~1u; goto out; }
L_802CDDC: cyc -= 2; r1 = 0x38u; NZ(r1);
L_802CDDE: cyc -= 2; r0 &= r1; NZ(r0);
L_802CDE0: cyc -= 2; ADDS(r0, r0, 0x96u);
L_802CDE2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802CDE4: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802CDE6: cyc -= 2; w16(r1 + 0, r0);
L_802CDE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CDEA: cyc -= 2; r14 = 0x8003DEEu;
L_802CDEC: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x802CDEFu; pc = t & ~1u; goto out; }
L_802CDEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CDF0: cyc -= 2; r14 = 0x802CDF4u;
L_802CDF2: cyc -= 2; { u32 t = r14 + 372; r14 = 0x802CDF5u; pc = t & ~1u; goto out; }
L_802CDF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CDF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1272(void)
{
    REGS();
    switch (pc) {
    case 0x802CDF8u: goto L_802CDF8;
    case 0x802CDFAu: goto L_802CDFA;
    case 0x802CDFCu: goto L_802CDFC;
    case 0x802CDFEu: goto L_802CDFE;
    case 0x802CE00u: goto L_802CE00;
    case 0x802CE02u: goto L_802CE02;
    case 0x802CE04u: goto L_802CE04;
    case 0x802CE06u: goto L_802CE06;
    case 0x802CE08u: goto L_802CE08;
    case 0x802CE0Au: goto L_802CE0A;
    case 0x802CE0Cu: goto L_802CE0C;
    case 0x802CE0Eu: goto L_802CE0E;
    case 0x802CE10u: goto L_802CE10;
    case 0x802CE12u: goto L_802CE12;
    case 0x802CE14u: goto L_802CE14;
    case 0x802CE16u: goto L_802CE16;
    case 0x802CE18u: goto L_802CE18;
    case 0x802CE1Au: goto L_802CE1A;
    case 0x802CE1Cu: goto L_802CE1C;
    case 0x802CE1Eu: goto L_802CE1E;
    case 0x802CE20u: goto L_802CE20;
    case 0x802CE22u: goto L_802CE22;
    case 0x802CE24u: goto L_802CE24;
    case 0x802CE26u: goto L_802CE26;
    case 0x802CE28u: goto L_802CE28;
    case 0x802CE2Au: goto L_802CE2A;
    case 0x802CE2Cu: goto L_802CE2C;
    case 0x802CE2Eu: goto L_802CE2E;
    case 0x802CE30u: goto L_802CE30;
    case 0x802CE32u: goto L_802CE32;
    case 0x802CE34u: goto L_802CE34;
    case 0x802CE36u: goto L_802CE36;
    case 0x802CE38u: goto L_802CE38;
    case 0x802CE3Au: goto L_802CE3A;
    case 0x802CE3Cu: goto L_802CE3C;
    case 0x802CE3Eu: goto L_802CE3E;
    case 0x802CE40u: goto L_802CE40;
    case 0x802CE42u: goto L_802CE42;
    case 0x802CE44u: goto L_802CE44;
    case 0x802CE46u: goto L_802CE46;
    case 0x802CE48u: goto L_802CE48;
    case 0x802CE4Au: goto L_802CE4A;
    case 0x802CE4Cu: goto L_802CE4C;
    case 0x802CE4Eu: goto L_802CE4E;
    case 0x802CE50u: goto L_802CE50;
    case 0x802CE52u: goto L_802CE52;
    case 0x802CE54u: goto L_802CE54;
    case 0x802CE56u: goto L_802CE56;
    case 0x802CE58u: goto L_802CE58;
    case 0x802CE5Au: goto L_802CE5A;
    case 0x802CE5Cu: goto L_802CE5C;
    case 0x802CE5Eu: goto L_802CE5E;
    case 0x802CE60u: goto L_802CE60;
    case 0x802CE62u: goto L_802CE62;
    default: goto bad;
    }
L_802CDF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802CDFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CDFC: cyc -= 2; r2 = 0x3003F80u;
L_802CDFE: cyc -= 2; r1 = rd8(r2 + 10);
L_802CE00: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802CE02: cyc -= 2; r1 |= r0; NZ(r1);
L_802CE04: cyc -= 2; w8(r2 + 10, r1);
L_802CE06: cyc -= 2; r1 = rd8(r2 + 26);
L_802CE08: cyc -= 2; r0 |= r1; NZ(r0);
L_802CE0A: cyc -= 2; w8(r2 + 26, r0);
L_802CE0C: cyc -= 2; r0 = ldr32(r2 + 48);
L_802CE0E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802CE10: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_802CE12: cyc -= 2; r0 |= r1; NZ(r0);
L_802CE14: cyc -= 2; w32(r2 + 48, r0);
L_802CE16: cyc -= 2; r5 = 0x3001160u;
L_802CE18: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802CE1A: cyc -= 2; r1 = ldrsh(r5 + r0);
L_802CE1C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_802CE1E: cyc -= 2; r2 = ldrsh(r5 + r0);
L_802CE20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CE22: cyc -= 2; r3 = 0x4u; NZ(r3);
L_802CE24: cyc -= 2; r14 = 0x806EE28u;
L_802CE26: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x802CE29u; pc = t & ~1u; goto out; }
L_802CE28: cyc -= 2; CMP(r0, 0x0u);
L_802CE2A: cyc -= 2; if (!fz) goto L_802CE3C;
L_802CE2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CE2E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802CE30: cyc -= 2; r14 = 0x8003E34u;
L_802CE32: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x802CE35u; pc = t & ~1u; goto out; }
L_802CE34: cyc -= 2; w8(r4 + 21, r0);
L_802CE36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CE38: cyc -= 2; r14 = 0x806EE3Cu;
L_802CE3A: cyc -= 2; { u32 t = r14 + 672; r14 = 0x802CE3Du; pc = t & ~1u; goto out; }
L_802CE3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CE3E: cyc -= 2; r14 = 0x802CE42u;
L_802CE40: cyc -= 2; { u32 t = r14 + 294; r14 = 0x802CE43u; pc = t & ~1u; goto out; }
L_802CE42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CE44: cyc -= 2; r14 = 0x8003E48u;
L_802CE46: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x802CE49u; pc = t & ~1u; goto out; }
L_802CE48: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802CE4A: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_802CE4C: cyc -= 2; r1 = rd8(r3 + 0);
L_802CE4E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802CE50: cyc -= 2; r0 &= r1; NZ(r0);
L_802CE52: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802CE54: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_802CE56: cyc -= 2; CMP(r2, 0x0u);
L_802CE58: cyc -= 2; if (fz) { pc = 0x802CE6Cu; goto out; }
L_802CE5A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802CE5C: cyc -= 2; w8(r4 + 12, r0);
L_802CE5E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802CE60: cyc -= 2; w8(r4 + 14, r0);
L_802CE62: cyc -= 2; { pc = 0x802CE80u; goto out; }
    pc = 0x802CE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1273(void)
{
    REGS();
    switch (pc) {
    case 0x802CE6Cu: goto L_802CE6C;
    case 0x802CE6Eu: goto L_802CE6E;
    case 0x802CE70u: goto L_802CE70;
    case 0x802CE72u: goto L_802CE72;
    case 0x802CE74u: goto L_802CE74;
    case 0x802CE76u: goto L_802CE76;
    case 0x802CE78u: goto L_802CE78;
    case 0x802CE7Au: goto L_802CE7A;
    case 0x802CE7Cu: goto L_802CE7C;
    case 0x802CE7Eu: goto L_802CE7E;
    case 0x802CE80u: goto L_802CE80;
    default: goto bad;
    }
L_802CE6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802CE6E: cyc -= 2; r0 &= r1; NZ(r0);
L_802CE70: cyc -= 2; CMP(r0, 0x0u);
L_802CE72: cyc -= 2; if (fz) goto L_802CE80;
L_802CE74: cyc -= 2; w8(r3 + 0, r2);
L_802CE76: cyc -= 2; r1 = rd8(r5 + 24);
L_802CE78: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802CE7A: cyc -= 2; SUBS(r0, 0u, r0);
L_802CE7C: cyc -= 2; r0 &= r1; NZ(r0);
L_802CE7E: cyc -= 2; w8(r5 + 24, r0);
L_802CE80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1274(void)
{
    REGS();
    switch (pc) {
    case 0x802CE84u: goto L_802CE84;
    case 0x802CE86u: goto L_802CE86;
    case 0x802CE88u: goto L_802CE88;
    case 0x802CE8Au: goto L_802CE8A;
    case 0x802CE8Cu: goto L_802CE8C;
    case 0x802CE8Eu: goto L_802CE8E;
    case 0x802CE90u: goto L_802CE90;
    case 0x802CE92u: goto L_802CE92;
    case 0x802CE94u: goto L_802CE94;
    case 0x802CE96u: goto L_802CE96;
    case 0x802CE98u: goto L_802CE98;
    case 0x802CE9Au: goto L_802CE9A;
    case 0x802CE9Cu: goto L_802CE9C;
    case 0x802CE9Eu: goto L_802CE9E;
    case 0x802CEA0u: goto L_802CEA0;
    case 0x802CEA2u: goto L_802CEA2;
    case 0x802CEA4u: goto L_802CEA4;
    case 0x802CEA6u: goto L_802CEA6;
    case 0x802CEA8u: goto L_802CEA8;
    case 0x802CEAAu: goto L_802CEAA;
    case 0x802CEACu: goto L_802CEAC;
    default: goto bad;
    }
L_802CE84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802CE86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CE88: cyc -= 2; r14 = 0x802CE8Cu;
L_802CE8A: cyc -= 2; { u32 t = r14 + 220; r14 = 0x802CE8Du; pc = t & ~1u; goto out; }
L_802CE8C: cyc -= 2; r0 = rd8(r4 + 14);
L_802CE8E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802CE90: cyc -= 2; w8(r4 + 14, r0);
L_802CE92: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802CE94: cyc -= 2; CMP(r0, 0x0u);
L_802CE96: cyc -= 2; if (!fz) { pc = 0x802CEB8u; goto out; }
L_802CE98: cyc -= 2; r14 = 0x805DE9Cu;
L_802CE9A: cyc -= 2; { u32 t = r14 + 404; r14 = 0x802CE9Du; pc = t & ~1u; goto out; }
L_802CE9C: cyc -= 2; r1 = 0x813A208u;
L_802CE9E: cyc -= 2; r0 = 0x2033A90u;
L_802CEA0: cyc -= 2; r0 = rd8(r0 + 3);
L_802CEA2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802CEA4: cyc -= 2; ADDS(r0, r0, r1);
L_802CEA6: cyc -= 2; r0 = ldr32(r0 + 0);
L_802CEA8: cyc -= 2; r14 = 0x807FEACu;
L_802CEAA: cyc -= 2; { u32 t = r14 + 884; r14 = 0x802CEADu; pc = t & ~1u; goto out; }
L_802CEAC: cyc -= 2; { pc = 0x802CEEAu; goto out; }
    pc = 0x802CEAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1275(void)
{
    REGS();
    switch (pc) {
    case 0x802CEB8u: goto L_802CEB8;
    case 0x802CEBAu: goto L_802CEBA;
    case 0x802CEBCu: goto L_802CEBC;
    case 0x802CEBEu: goto L_802CEBE;
    case 0x802CEC0u: goto L_802CEC0;
    case 0x802CEC2u: goto L_802CEC2;
    case 0x802CEC4u: goto L_802CEC4;
    case 0x802CEC6u: goto L_802CEC6;
    case 0x802CEC8u: goto L_802CEC8;
    case 0x802CECAu: goto L_802CECA;
    case 0x802CECCu: goto L_802CECC;
    case 0x802CECEu: goto L_802CECE;
    case 0x802CED0u: goto L_802CED0;
    case 0x802CED2u: goto L_802CED2;
    case 0x802CED4u: goto L_802CED4;
    case 0x802CED6u: goto L_802CED6;
    case 0x802CED8u: goto L_802CED8;
    case 0x802CEDAu: goto L_802CEDA;
    case 0x802CEDCu: goto L_802CEDC;
    case 0x802CEDEu: goto L_802CEDE;
    case 0x802CEE0u: goto L_802CEE0;
    case 0x802CEE2u: goto L_802CEE2;
    case 0x802CEE4u: goto L_802CEE4;
    case 0x802CEE6u: goto L_802CEE6;
    case 0x802CEE8u: goto L_802CEE8;
    case 0x802CEEAu: goto L_802CEEA;
    default: goto bad;
    }
L_802CEB8: cyc -= 2; r0 = ldr32(r4 + 52);
L_802CEBA: cyc -= 2; r1 = 0xFFFE0000u;
L_802CEBC: cyc -= 2; ADDS(r0, r0, r1);
L_802CEBE: cyc -= 2; w32(r4 + 52, r0);
L_802CEC0: cyc -= 2; r0 = 0x36u; NZ(r0);
L_802CEC2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802CEC4: cyc -= 2; r0 = 0x30u; NZ(r0);
L_802CEC6: cyc -= 2; SUBS(r0, 0u, r0);
L_802CEC8: cyc -= 2; CMP(r1, r0);
L_802CECA: cyc -= 2; if (fn == fv) goto L_802CEDA;
L_802CECC: cyc -= 2; r0 = rd8(r4 + 24);
L_802CECE: cyc -= 2; r1 = 0x31u; NZ(r1);
L_802CED0: cyc -= 2; SUBS(r1, 0u, r1);
L_802CED2: cyc -= 2; r1 &= r0; NZ(r1);
L_802CED4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802CED6: cyc -= 2; r1 |= r0; NZ(r1);
L_802CED8: cyc -= 2; w8(r4 + 24, r1);
L_802CEDA: cyc -= 2; r1 = 0x3003F80u;
L_802CEDC: cyc -= 2; r0 = rd8(r1 + 10);
L_802CEDE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_802CEE0: cyc -= 2; r0 |= r2; NZ(r0);
L_802CEE2: cyc -= 2; w8(r1 + 10, r0);
L_802CEE4: cyc -= 2; r0 = rd8(r1 + 26);
L_802CEE6: cyc -= 2; r0 |= r2; NZ(r0);
L_802CEE8: cyc -= 2; w8(r1 + 26, r0);
L_802CEEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CEECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1276(void)
{
    REGS();
    switch (pc) {
    case 0x802CEF4u: goto L_802CEF4;
    case 0x802CEF6u: goto L_802CEF6;
    case 0x802CEF8u: goto L_802CEF8;
    case 0x802CEFAu: goto L_802CEFA;
    case 0x802CEFCu: goto L_802CEFC;
    case 0x802CEFEu: goto L_802CEFE;
    case 0x802CF00u: goto L_802CF00;
    case 0x802CF02u: goto L_802CF02;
    case 0x802CF04u: goto L_802CF04;
    case 0x802CF06u: goto L_802CF06;
    case 0x802CF08u: goto L_802CF08;
    case 0x802CF0Au: goto L_802CF0A;
    case 0x802CF0Cu: goto L_802CF0C;
    case 0x802CF0Eu: goto L_802CF0E;
    case 0x802CF10u: goto L_802CF10;
    case 0x802CF12u: goto L_802CF12;
    case 0x802CF14u: goto L_802CF14;
    case 0x802CF16u: goto L_802CF16;
    case 0x802CF18u: goto L_802CF18;
    case 0x802CF1Au: goto L_802CF1A;
    case 0x802CF1Cu: goto L_802CF1C;
    case 0x802CF1Eu: goto L_802CF1E;
    case 0x802CF20u: goto L_802CF20;
    case 0x802CF22u: goto L_802CF22;
    case 0x802CF24u: goto L_802CF24;
    case 0x802CF26u: goto L_802CF26;
    case 0x802CF28u: goto L_802CF28;
    case 0x802CF2Au: goto L_802CF2A;
    case 0x802CF2Cu: goto L_802CF2C;
    case 0x802CF2Eu: goto L_802CF2E;
    case 0x802CF30u: goto L_802CF30;
    case 0x802CF32u: goto L_802CF32;
    case 0x802CF34u: goto L_802CF34;
    case 0x802CF36u: goto L_802CF36;
    case 0x802CF38u: goto L_802CF38;
    case 0x802CF3Au: goto L_802CF3A;
    case 0x802CF3Cu: goto L_802CF3C;
    case 0x802CF3Eu: goto L_802CF3E;
    case 0x802CF40u: goto L_802CF40;
    case 0x802CF42u: goto L_802CF42;
    case 0x802CF44u: goto L_802CF44;
    case 0x802CF46u: goto L_802CF46;
    case 0x802CF48u: goto L_802CF48;
    case 0x802CF4Au: goto L_802CF4A;
    case 0x802CF4Cu: goto L_802CF4C;
    case 0x802CF4Eu: goto L_802CF4E;
    case 0x802CF50u: goto L_802CF50;
    case 0x802CF52u: goto L_802CF52;
    case 0x802CF54u: goto L_802CF54;
    case 0x802CF56u: goto L_802CF56;
    case 0x802CF58u: goto L_802CF58;
    case 0x802CF5Au: goto L_802CF5A;
    case 0x802CF5Cu: goto L_802CF5C;
    case 0x802CF5Eu: goto L_802CF5E;
    case 0x802CF60u: goto L_802CF60;
    default: goto bad;
    }
L_802CEF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802CEF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CEF8: cyc -= 2; r14 = 0x8048EFCu;
L_802CEFA: cyc -= 2; { u32 t = r14 + 3520; r14 = 0x802CEFDu; pc = t & ~1u; goto out; }
L_802CEFC: cyc -= 2; CMP(r0, 0x0u);
L_802CEFE: cyc -= 2; if (fz) goto L_802CF06;
L_802CF00: cyc -= 2; r14 = 0x7FFFF04u;
L_802CF02: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x802CF05u; pc = t & ~1u; goto out; }
L_802CF04: cyc -= 2; goto L_802CF0E;
L_802CF06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CF08: cyc -= 2; r14 = 0x8048F0Cu;
L_802CF0A: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x802CF0Du; pc = t & ~1u; goto out; }
L_802CF0C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802CF0E: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_802CF10: cyc -= 2; r0 &= r1; NZ(r0);
L_802CF12: cyc -= 2; w8(r4 + 21, r0);
L_802CF14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CF16: cyc -= 2; r14 = 0x802CF1Au;
L_802CF18: cyc -= 2; { u32 t = r14 + 2; r14 = 0x802CF1Bu; pc = t & ~1u; goto out; }
L_802CF1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802CF1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802CF1E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802CF20: cyc -= 2; r1 = rd8(r3 + 21);
L_802CF22: cyc -= 2; ADDS(r2, r1, 0x2u);
L_802CF24: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_802CF26: cyc -= 2; r2 &= r0; NZ(r2);
L_802CF28: cyc -= 2; r4 = rd8(r3 + 20);
L_802CF2A: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802CF2C: cyc -= 2; SUBS(r0, r2, r0);
L_802CF2E: cyc -= 2; ADDS(r0, r0, 0x6u);
L_802CF30: cyc -= 2; CMP(r0, 0xCu);
L_802CF32: cyc -= 2; if (!fc || fz) goto L_802CF38;
L_802CF34: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_802CF36: cyc -= 2; goto L_802CF48;
L_802CF38: cyc -= 2; ADDS(r0, r1, 0x1u);
L_802CF3A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802CF3C: cyc -= 2; r0 &= r1; NZ(r0);
L_802CF3E: cyc -= 2; CMP(r0, 0x2u);
L_802CF40: cyc -= 2; if (fz || fn != fv) goto L_802CF60;
L_802CF42: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_802CF44: cyc -= 2; CMP(r0, r4);
L_802CF46: cyc -= 2; if (fz) goto L_802CF60;
L_802CF48: cyc -= 2; w8(r3 + 20, r0);
L_802CF4A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802CF4C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802CF4E: cyc -= 2; r1 = 0x80CCE5Cu;
L_802CF50: cyc -= 2; ADDS(r2, r0, r1);
L_802CF52: cyc -= 2; r1 = ldr16(r2 + 0);
L_802CF54: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802CF56: cyc -= 2; ADDS(r0, r0, 0x74u);
L_802CF58: cyc -= 2; w16(r0 + 0, r1);
L_802CF5A: cyc -= 2; r1 = ldr16(r2 + 2);
L_802CF5C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802CF5E: cyc -= 2; w16(r0 + 0, r1);
L_802CF60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CF62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1277(void)
{
    REGS();
    switch (pc) {
    case 0x802CF68u: goto L_802CF68;
    case 0x802CF6Au: goto L_802CF6A;
    case 0x802CF6Cu: goto L_802CF6C;
    case 0x802CF6Eu: goto L_802CF6E;
    case 0x802CF70u: goto L_802CF70;
    case 0x802CF72u: goto L_802CF72;
    case 0x802CF74u: goto L_802CF74;
    case 0x802CF76u: goto L_802CF76;
    case 0x802CF78u: goto L_802CF78;
    case 0x802CF7Au: goto L_802CF7A;
    case 0x802CF7Cu: goto L_802CF7C;
    case 0x802CF7Eu: goto L_802CF7E;
    case 0x802CF80u: goto L_802CF80;
    case 0x802CF82u: goto L_802CF82;
    case 0x802CF84u: goto L_802CF84;
    case 0x802CF86u: goto L_802CF86;
    case 0x802CF88u: goto L_802CF88;
    case 0x802CF8Au: goto L_802CF8A;
    case 0x802CF8Cu: goto L_802CF8C;
    case 0x802CF8Eu: goto L_802CF8E;
    case 0x802CF90u: goto L_802CF90;
    case 0x802CF92u: goto L_802CF92;
    case 0x802CF94u: goto L_802CF94;
    case 0x802CF96u: goto L_802CF96;
    case 0x802CF98u: goto L_802CF98;
    case 0x802CF9Au: goto L_802CF9A;
    case 0x802CF9Cu: goto L_802CF9C;
    case 0x802CF9Eu: goto L_802CF9E;
    case 0x802CFA0u: goto L_802CFA0;
    case 0x802CFA2u: goto L_802CFA2;
    default: goto bad;
    }
L_802CF68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802CF6A: cyc -= 2; r12 = r0;
L_802CF6C: cyc -= 2; r2 = 0x80CCE6Cu;
L_802CF6E: cyc -= 2; r3 = r12;
L_802CF70: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_802CF72: cyc -= 2; r0 = rd8(r3 + 0);
L_802CF74: cyc -= 2; ADDS(r1, r0, 0x1u);
L_802CF76: cyc -= 2; w8(r3 + 0, r1);
L_802CF78: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802CF7A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_802CF7C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802CF7E: cyc -= 2; r0 &= r1; NZ(r0);
L_802CF80: cyc -= 2; ADDS(r0, r0, r2);
L_802CF82: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802CF84: cyc -= 2; r2 = ldrsb(r0 + r2);
L_802CF86: cyc -= 2; r0 = r12;
L_802CF88: cyc -= 2; ADDS(r0, r0, 0x74u);
L_802CF8A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802CF8C: cyc -= 2; r1 = ldrsh(r0 + r3);
L_802CF8E: cyc -= 2; ADDS(r1, r1, r2);
L_802CF90: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802CF92: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802CF94: cyc -= 2; ADDS(r2, r2, r0);
L_802CF96: cyc -= 2; r0 = r12;
L_802CF98: cyc -= 2; ADDS(r0, r0, 0x76u);
L_802CF9A: cyc -= 2; r3 = ldr16(r0 + 0);
L_802CF9C: cyc -= 2; r0 = r12;
L_802CF9E: cyc -= 2; r14 = 0x805DFA2u;
L_802CFA0: cyc -= 2; { u32 t = r14 + 1922; r14 = 0x802CFA3u; pc = t & ~1u; goto out; }
L_802CFA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CFA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1278(void)
{
    REGS();
    switch (pc) {
    case 0x802CFA8u: goto L_802CFA8;
    case 0x802CFAAu: goto L_802CFAA;
    case 0x802CFACu: goto L_802CFAC;
    case 0x802CFAEu: goto L_802CFAE;
    case 0x802CFB0u: goto L_802CFB0;
    case 0x802CFB2u: goto L_802CFB2;
    case 0x802CFB4u: goto L_802CFB4;
    case 0x802CFB6u: goto L_802CFB6;
    case 0x802CFB8u: goto L_802CFB8;
    case 0x802CFBAu: goto L_802CFBA;
    case 0x802CFBCu: goto L_802CFBC;
    case 0x802CFBEu: goto L_802CFBE;
    default: goto bad;
    }
L_802CFA8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802CFAA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802CFAC: cyc -= 2; r4 = 0x80CCE74u;
L_802CFAE: cyc -= 2; r14 = 0x8001FB2u;
L_802CFB0: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x802CFB3u; pc = t & ~1u; goto out; }
L_802CFB2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802CFB4: cyc -= 2; ADDS(r0, r0, r4);
L_802CFB6: cyc -= 2; r1 = ldr32(r0 + 0);
L_802CFB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802CFBA: cyc -= 2; r14 = 0x7FFFFBEu;
L_802CFBC: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x802CFBFu; pc = t & ~1u; goto out; }
L_802CFBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802CFC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1279(void)
{
    REGS();
    switch (pc) {
    case 0x802CFC4u: goto L_802CFC4;
    case 0x802CFC6u: goto L_802CFC6;
    case 0x802CFC8u: goto L_802CFC8;
    case 0x802CFCAu: goto L_802CFCA;
    case 0x802CFCCu: goto L_802CFCC;
    case 0x802CFCEu: goto L_802CFCE;
    case 0x802CFD0u: goto L_802CFD0;
    case 0x802CFD2u: goto L_802CFD2;
    case 0x802CFD4u: goto L_802CFD4;
    case 0x802CFD6u: goto L_802CFD6;
    case 0x802CFD8u: goto L_802CFD8;
    case 0x802CFDAu: goto L_802CFDA;
    case 0x802CFDCu: goto L_802CFDC;
    case 0x802CFDEu: goto L_802CFDE;
    case 0x802CFE0u: goto L_802CFE0;
    case 0x802CFE2u: goto L_802CFE2;
    case 0x802CFE4u: goto L_802CFE4;
    case 0x802CFE6u: goto L_802CFE6;
    case 0x802CFE8u: goto L_802CFE8;
    case 0x802CFEAu: goto L_802CFEA;
    case 0x802CFECu: goto L_802CFEC;
    case 0x802CFEEu: goto L_802CFEE;
    case 0x802CFF0u: goto L_802CFF0;
    case 0x802CFF2u: goto L_802CFF2;
    case 0x802CFF4u: goto L_802CFF4;
    case 0x802CFF6u: goto L_802CFF6;
    case 0x802CFF8u: goto L_802CFF8;
    case 0x802CFFAu: goto L_802CFFA;
    case 0x802CFFCu: goto L_802CFFC;
    case 0x802CFFEu: goto L_802CFFE;
    case 0x802D000u: goto L_802D000;
    case 0x802D002u: goto L_802D002;
    case 0x802D004u: goto L_802D004;
    case 0x802D006u: goto L_802D006;
    case 0x802D008u: goto L_802D008;
    case 0x802D00Au: goto L_802D00A;
    case 0x802D00Cu: goto L_802D00C;
    case 0x802D00Eu: goto L_802D00E;
    case 0x802D010u: goto L_802D010;
    case 0x802D012u: goto L_802D012;
    case 0x802D014u: goto L_802D014;
    default: goto bad;
    }
L_802CFC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802CFC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802CFC8: cyc -= 2; r14 = 0x8077FCCu;
L_802CFCA: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x802CFCDu; pc = t & ~1u; goto out; }
L_802CFCC: cyc -= 2; r0 = rd8(r4 + 10);
L_802CFCE: cyc -= 2; CMP(r0, 0x1u);
L_802CFD0: cyc -= 2; if (fz) { pc = 0x802D084u; goto out; }
L_802CFD2: cyc -= 2; CMP(r0, 0x1u);
L_802CFD4: cyc -= 2; if (!fz && fn == fv) goto L_802CFDC;
L_802CFD6: cyc -= 2; CMP(r0, 0x0u);
L_802CFD8: cyc -= 2; if (fz) { pc = 0x802D094u; goto out; }
L_802CFDA: cyc -= 2; { pc = 0x802D0D8u; goto out; }
L_802CFDC: cyc -= 2; CMP(r0, 0x2u);
L_802CFDE: cyc -= 2; if (!fz) { pc = 0x802D0D8u; goto out; }
L_802CFE0: cyc -= 2; r1 = rd8(r4 + 11);
L_802CFE2: cyc -= 2; CMP(r1, 0x0u);
L_802CFE4: cyc -= 2; if (!fz) { pc = 0x802D020u; goto out; }
L_802CFE6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802CFE8: cyc -= 2; w8(r4 + 11, r0);
L_802CFEA: cyc -= 2; w8(r4 + 14, r1);
L_802CFEC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_802CFEE: cyc -= 2; w8(r4 + 15, r0);
L_802CFF0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802CFF2: cyc -= 2; ADDS(r2, r2, 0x74u);
L_802CFF4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802CFF6: cyc -= 2; w8(r2 + 0, r0);
L_802CFF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802CFFA: cyc -= 2; ADDS(r0, r0, 0x75u);
L_802CFFC: cyc -= 2; w8(r0 + 0, r1);
L_802CFFE: cyc -= 2; r1 = 0x3000F50u;
L_802D000: cyc -= 2; r2 = rd8(r2 + 0);
L_802D002: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802D004: cyc -= 2; ADDS(r0, r0, 0x68u);
L_802D006: cyc -= 2; w16(r0 + 0, r2);
L_802D008: cyc -= 2; ADDS(r1, r1, 0x66u);
L_802D00A: cyc -= 2; r0 = 0x1442u;
L_802D00C: cyc -= 2; w16(r1 + 0, r0);
L_802D00E: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_802D010: cyc -= 2; r14 = 0x80A2014u;
L_802D012: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x802D015u; pc = t & ~1u; goto out; }
L_802D014: cyc -= 2; { pc = 0x802D0D8u; goto out; }
    pc = 0x802D016u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1280(void)
{
    REGS();
    switch (pc) {
    case 0x802D020u: goto L_802D020;
    case 0x802D022u: goto L_802D022;
    case 0x802D024u: goto L_802D024;
    case 0x802D026u: goto L_802D026;
    case 0x802D028u: goto L_802D028;
    case 0x802D02Au: goto L_802D02A;
    case 0x802D02Cu: goto L_802D02C;
    case 0x802D02Eu: goto L_802D02E;
    case 0x802D030u: goto L_802D030;
    case 0x802D032u: goto L_802D032;
    case 0x802D034u: goto L_802D034;
    case 0x802D036u: goto L_802D036;
    case 0x802D038u: goto L_802D038;
    case 0x802D03Au: goto L_802D03A;
    case 0x802D03Cu: goto L_802D03C;
    case 0x802D03Eu: goto L_802D03E;
    case 0x802D040u: goto L_802D040;
    case 0x802D042u: goto L_802D042;
    case 0x802D044u: goto L_802D044;
    case 0x802D046u: goto L_802D046;
    case 0x802D048u: goto L_802D048;
    case 0x802D04Au: goto L_802D04A;
    case 0x802D04Cu: goto L_802D04C;
    case 0x802D04Eu: goto L_802D04E;
    case 0x802D050u: goto L_802D050;
    case 0x802D052u: goto L_802D052;
    case 0x802D054u: goto L_802D054;
    case 0x802D056u: goto L_802D056;
    case 0x802D058u: goto L_802D058;
    case 0x802D05Au: goto L_802D05A;
    case 0x802D05Cu: goto L_802D05C;
    case 0x802D05Eu: goto L_802D05E;
    case 0x802D060u: goto L_802D060;
    case 0x802D062u: goto L_802D062;
    case 0x802D064u: goto L_802D064;
    case 0x802D066u: goto L_802D066;
    case 0x802D068u: goto L_802D068;
    case 0x802D06Au: goto L_802D06A;
    case 0x802D06Cu: goto L_802D06C;
    case 0x802D06Eu: goto L_802D06E;
    case 0x802D070u: goto L_802D070;
    case 0x802D072u: goto L_802D072;
    case 0x802D074u: goto L_802D074;
    case 0x802D076u: goto L_802D076;
    case 0x802D078u: goto L_802D078;
    default: goto bad;
    }
L_802D020: cyc -= 2; r0 = rd8(r4 + 14);
L_802D022: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802D024: cyc -= 2; w8(r4 + 14, r0);
L_802D026: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802D028: cyc -= 2; r0 &= r1; NZ(r0);
L_802D02A: cyc -= 2; CMP(r0, 0x0u);
L_802D02C: cyc -= 2; if (!fz) goto L_802D062;
L_802D02E: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802D030: cyc -= 2; ADDS(r3, r3, 0x75u);
L_802D032: cyc -= 2; r0 = rd8(r3 + 0);
L_802D034: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802D036: cyc -= 2; w8(r3 + 0, r0);
L_802D038: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802D03A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_802D03C: cyc -= 2; r0 = rd8(r1 + 0);
L_802D03E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802D040: cyc -= 2; w8(r1 + 0, r0);
L_802D042: cyc -= 2; r2 = 0x3000F50u;
L_802D044: cyc -= 2; r1 = rd8(r1 + 0);
L_802D046: cyc -= 2; r0 = rd8(r3 + 0);
L_802D048: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802D04A: cyc -= 2; r1 |= r0; NZ(r1);
L_802D04C: cyc -= 2; ADDS(r2, r2, 0x68u);
L_802D04E: cyc -= 2; w16(r2 + 0, r1);
L_802D050: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802D052: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_802D054: cyc -= 2; CMP(r1, r0);
L_802D056: cyc -= 2; if (!fz) goto L_802D062;
L_802D058: cyc -= 2; r0 = 0x3001160u;
L_802D05A: cyc -= 2; r14 = 0x807A05Eu;
L_802D05C: cyc -= 2; { u32 t = r14 + 1162; r14 = 0x802D05Fu; pc = t & ~1u; goto out; }
L_802D05E: cyc -= 2; r14 = 0x805E062u;
L_802D060: cyc -= 2; { u32 t = r14 + 422; r14 = 0x802D063u; pc = t & ~1u; goto out; }
L_802D062: cyc -= 2; r0 = rd8(r4 + 15);
L_802D064: cyc -= 2; CMP(r0, 0x0u);
L_802D066: cyc -= 2; if (fz) { pc = 0x802D0D8u; goto out; }
L_802D068: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802D06A: cyc -= 2; w8(r4 + 15, r0);
L_802D06C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802D06E: cyc -= 2; CMP(r0, 0x0u);
L_802D070: cyc -= 2; if (!fz) { pc = 0x802D0D8u; goto out; }
L_802D072: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_802D074: cyc -= 2; r14 = 0x80A2078u;
L_802D076: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x802D079u; pc = t & ~1u; goto out; }
L_802D078: cyc -= 2; { pc = 0x802D0D8u; goto out; }
    pc = 0x802D07Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1281(void)
{
    REGS();
    switch (pc) {
    case 0x802D084u: goto L_802D084;
    case 0x802D086u: goto L_802D086;
    case 0x802D088u: goto L_802D088;
    case 0x802D08Au: goto L_802D08A;
    case 0x802D08Cu: goto L_802D08C;
    case 0x802D08Eu: goto L_802D08E;
    case 0x802D090u: goto L_802D090;
    case 0x802D092u: goto L_802D092;
    case 0x802D094u: goto L_802D094;
    case 0x802D096u: goto L_802D096;
    case 0x802D098u: goto L_802D098;
    case 0x802D09Au: goto L_802D09A;
    case 0x802D09Cu: goto L_802D09C;
    case 0x802D09Eu: goto L_802D09E;
    case 0x802D0A0u: goto L_802D0A0;
    case 0x802D0A2u: goto L_802D0A2;
    case 0x802D0A4u: goto L_802D0A4;
    case 0x802D0A6u: goto L_802D0A6;
    case 0x802D0A8u: goto L_802D0A8;
    case 0x802D0AAu: goto L_802D0AA;
    case 0x802D0ACu: goto L_802D0AC;
    case 0x802D0AEu: goto L_802D0AE;
    case 0x802D0B0u: goto L_802D0B0;
    case 0x802D0B2u: goto L_802D0B2;
    case 0x802D0B4u: goto L_802D0B4;
    case 0x802D0B6u: goto L_802D0B6;
    case 0x802D0B8u: goto L_802D0B8;
    case 0x802D0BAu: goto L_802D0BA;
    case 0x802D0BCu: goto L_802D0BC;
    case 0x802D0BEu: goto L_802D0BE;
    case 0x802D0C0u: goto L_802D0C0;
    case 0x802D0C2u: goto L_802D0C2;
    case 0x802D0C4u: goto L_802D0C4;
    case 0x802D0C6u: goto L_802D0C6;
    case 0x802D0C8u: goto L_802D0C8;
    case 0x802D0CAu: goto L_802D0CA;
    case 0x802D0CCu: goto L_802D0CC;
    case 0x802D0CEu: goto L_802D0CE;
    case 0x802D0D0u: goto L_802D0D0;
    case 0x802D0D2u: goto L_802D0D2;
    case 0x802D0D4u: goto L_802D0D4;
    case 0x802D0D6u: goto L_802D0D6;
    case 0x802D0D8u: goto L_802D0D8;
    default: goto bad;
    }
L_802D084: cyc -= 2; r0 = 0x94u; NZ(r0);
L_802D086: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802D088: cyc -= 2; r14 = 0x80A208Cu;
L_802D08A: cyc -= 2; { u32 t = r14 + 2548; r14 = 0x802D08Du; pc = t & ~1u; goto out; }
L_802D08C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D08E: cyc -= 2; r14 = 0x804A092u;
L_802D090: cyc -= 2; { u32 t = r14 + 1118; r14 = 0x802D093u; pc = t & ~1u; goto out; }
L_802D092: cyc -= 2; goto L_802D0D8;
L_802D094: cyc -= 2; r5 = 0x3003F80u;
L_802D096: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802D098: cyc -= 2; w8(r5 + 20, r0);
L_802D09A: cyc -= 2; r1 = 0x3001160u;
L_802D09C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D09E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802D0A0: cyc -= 2; r0 = rd8(r0 + 0);
L_802D0A2: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_802D0A4: cyc -= 2; r2 &= r0; NZ(r2);
L_802D0A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D0A8: cyc -= 2; r14 = 0x806F0ACu;
L_802D0AA: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x802D0ADu; pc = t & ~1u; goto out; }
L_802D0AC: cyc -= 2; CMP(r0, 0x0u);
L_802D0AE: cyc -= 2; if (fz) goto L_802D0B8;
L_802D0B0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802D0B2: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_802D0B4: cyc -= 2; r0 = 0xFAu; NZ(r0);
L_802D0B6: cyc -= 2; w8(r1 + 0, r0);
L_802D0B8: cyc -= 2; r1 = 0x80CCE88u;
L_802D0BA: cyc -= 2; r0 = rd8(r4 + 12);
L_802D0BC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802D0BE: cyc -= 2; ADDS(r0, r0, r1);
L_802D0C0: cyc -= 2; r1 = ldr32(r0 + 0);
L_802D0C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D0C4: cyc -= 2; r14 = 0x80000C8u;
L_802D0C6: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x802D0C9u; pc = t & ~1u; goto out; }
L_802D0C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D0CA: cyc -= 2; r14 = 0x802E0CEu;
L_802D0CC: cyc -= 2; { u32 t = r14 + 970; r14 = 0x802D0CFu; pc = t & ~1u; goto out; }
L_802D0CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D0D0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D0D2: cyc -= 2; r0 = ldr32(r0 + 0);
L_802D0D4: cyc -= 2; r14 = 0x802E0D8u;
L_802D0D6: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x802D0D9u; pc = t & ~1u; goto out; }
L_802D0D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D0DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1282(void)
{
    REGS();
    switch (pc) {
    case 0x802D0E8u: goto L_802D0E8;
    case 0x802D0EAu: goto L_802D0EA;
    case 0x802D0ECu: goto L_802D0EC;
    case 0x802D0EEu: goto L_802D0EE;
    case 0x802D0F0u: goto L_802D0F0;
    case 0x802D0F2u: goto L_802D0F2;
    case 0x802D0F4u: goto L_802D0F4;
    case 0x802D0F6u: goto L_802D0F6;
    case 0x802D0F8u: goto L_802D0F8;
    case 0x802D0FAu: goto L_802D0FA;
    default: goto bad;
    }
L_802D0E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802D0EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D0EC: cyc -= 2; w8(r0 + 12, r1);
L_802D0EE: cyc -= 2; r0 = 0x2034490u;
L_802D0F0: cyc -= 2; w8(r0 + 0, r1);
L_802D0F2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802D0F4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802D0F6: cyc -= 2; r14 = 0x804F0FAu;
L_802D0F8: cyc -= 2; { u32 t = r14 + 2966; r14 = 0x802D0FBu; pc = t & ~1u; goto out; }
L_802D0FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D0FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1283(void)
{
    REGS();
    switch (pc) {
    case 0x802D100u: goto L_802D100;
    case 0x802D102u: goto L_802D102;
    case 0x802D104u: goto L_802D104;
    case 0x802D106u: goto L_802D106;
    case 0x802D108u: goto L_802D108;
    case 0x802D10Au: goto L_802D10A;
    case 0x802D10Cu: goto L_802D10C;
    case 0x802D10Eu: goto L_802D10E;
    case 0x802D110u: goto L_802D110;
    case 0x802D112u: goto L_802D112;
    case 0x802D114u: goto L_802D114;
    case 0x802D116u: goto L_802D116;
    case 0x802D118u: goto L_802D118;
    case 0x802D11Au: goto L_802D11A;
    case 0x802D11Cu: goto L_802D11C;
    case 0x802D11Eu: goto L_802D11E;
    case 0x802D120u: goto L_802D120;
    case 0x802D122u: goto L_802D122;
    case 0x802D124u: goto L_802D124;
    case 0x802D126u: goto L_802D126;
    case 0x802D128u: goto L_802D128;
    case 0x802D12Au: goto L_802D12A;
    case 0x802D12Cu: goto L_802D12C;
    case 0x802D12Eu: goto L_802D12E;
    case 0x802D130u: goto L_802D130;
    case 0x802D132u: goto L_802D132;
    case 0x802D134u: goto L_802D134;
    case 0x802D136u: goto L_802D136;
    case 0x802D138u: goto L_802D138;
    case 0x802D13Au: goto L_802D13A;
    case 0x802D13Cu: goto L_802D13C;
    case 0x802D13Eu: goto L_802D13E;
    case 0x802D140u: goto L_802D140;
    case 0x802D142u: goto L_802D142;
    case 0x802D144u: goto L_802D144;
    case 0x802D146u: goto L_802D146;
    case 0x802D148u: goto L_802D148;
    case 0x802D14Au: goto L_802D14A;
    case 0x802D14Cu: goto L_802D14C;
    case 0x802D14Eu: goto L_802D14E;
    case 0x802D150u: goto L_802D150;
    case 0x802D152u: goto L_802D152;
    case 0x802D154u: goto L_802D154;
    case 0x802D156u: goto L_802D156;
    case 0x802D158u: goto L_802D158;
    case 0x802D15Au: goto L_802D15A;
    case 0x802D15Cu: goto L_802D15C;
    case 0x802D15Eu: goto L_802D15E;
    case 0x802D160u: goto L_802D160;
    case 0x802D162u: goto L_802D162;
    case 0x802D164u: goto L_802D164;
    case 0x802D166u: goto L_802D166;
    case 0x802D168u: goto L_802D168;
    case 0x802D16Au: goto L_802D16A;
    case 0x802D16Cu: goto L_802D16C;
    case 0x802D16Eu: goto L_802D16E;
    case 0x802D170u: goto L_802D170;
    case 0x802D172u: goto L_802D172;
    case 0x802D174u: goto L_802D174;
    case 0x802D176u: goto L_802D176;
    case 0x802D178u: goto L_802D178;
    case 0x802D17Au: goto L_802D17A;
    case 0x802D17Cu: goto L_802D17C;
    case 0x802D17Eu: goto L_802D17E;
    default: goto bad;
    }
L_802D100: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802D102: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802D104: cyc -= 2; r0 = 0x3000FD0u;
L_802D106: cyc -= 2; r3 = rd8(r0 + 0);
L_802D108: cyc -= 2; CMP(r3, 0x0u);
L_802D10A: cyc -= 2; if (!fz) { pc = 0x802D1A6u; goto out; }
L_802D10C: cyc -= 2; r0 = rd8(r5 + 12);
L_802D10E: cyc -= 2; CMP(r0, 0x1u);
L_802D110: cyc -= 2; if (!fz) { pc = 0x802D18Cu; goto out; }
L_802D112: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802D114: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802D116: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D118: cyc -= 2; r1 = 0x10u; NZ(r1);
L_802D11A: cyc -= 2; w8(r0 + 1, r1);
L_802D11C: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D11E: cyc -= 2; w8(r0 + 25, r1);
L_802D120: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D122: cyc -= 2; r1 = 0x40u; NZ(r1);
L_802D124: cyc -= 2; r2 = 0x2u; NZ(r2);
L_802D126: cyc -= 2; r14 = 0x802E12Au;
L_802D128: cyc -= 2; { u32 t = r14 + 2398; r14 = 0x802D12Bu; pc = t & ~1u; goto out; }
L_802D12A: cyc -= 2; CMP(r0, 0x0u);
L_802D12C: cyc -= 2; if (!fz) { pc = 0x802D1A6u; goto out; }
L_802D12E: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D130: cyc -= 2; r14 = 0x802E134u;
L_802D132: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x802D135u; pc = t & ~1u; goto out; }
L_802D134: cyc -= 2; CMP(r0, 0x0u);
L_802D136: cyc -= 2; if (!fz) { pc = 0x802D1A6u; goto out; }
L_802D138: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802D13A: cyc -= 2; w8(r5 + 12, r0);
L_802D13C: cyc -= 2; r2 = 0x3001160u;
L_802D13E: cyc -= 2; r4 = 0x3000BF0u;
L_802D140: cyc -= 2; r0 = ldr16(r4 + 6);
L_802D142: cyc -= 2; ADDS(r0, r0, 0x98u);
L_802D144: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802D146: cyc -= 2; w16(r2 + 46, r0);
L_802D148: cyc -= 2; r0 = ldr16(r4 + 8);
L_802D14A: cyc -= 2; ADDS(r0, r0, 0xD8u);
L_802D14C: cyc -= 2; w16(r2 + 50, r0);
L_802D14E: cyc -= 2; w8(r2 + 20, r1);
L_802D150: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_802D152: cyc -= 2; r0 = ldrsh(r2 + r1);
L_802D154: cyc -= 2; r1 = ldr16(r4 + 6);
L_802D156: cyc -= 2; SUBS(r0, r0, r1);
L_802D158: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_802D15A: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_802D15C: cyc -= 2; r0 &= r3; NZ(r0);
L_802D15E: cyc -= 2; r6 = 0x32u; NZ(r6);
L_802D160: cyc -= 2; r1 = ldrsh(r2 + r6);
L_802D162: cyc -= 2; r2 = ldr16(r4 + 8);
L_802D164: cyc -= 2; SUBS(r1, r1, r2);
L_802D166: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802D168: cyc -= 2; r1 &= r3; NZ(r1);
L_802D16A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_802D16C: cyc -= 2; r0 |= r1; NZ(r0);
L_802D16E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802D170: cyc -= 2; r14 = 0x807B174u;
L_802D172: cyc -= 2; { u32 t = r14 + 828; r14 = 0x802D175u; pc = t & ~1u; goto out; }
L_802D174: cyc -= 2; w32(r4 + 48, r5);
L_802D176: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802D178: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802D17A: cyc -= 2; r14 = 0x804F17Eu;
L_802D17C: cyc -= 2; { u32 t = r14 + 2834; r14 = 0x802D17Fu; pc = t & ~1u; goto out; }
L_802D17E: cyc -= 2; { pc = 0x802D1A6u; goto out; }
    pc = 0x802D180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1284(void)
{
    REGS();
    switch (pc) {
    case 0x802D18Cu: goto L_802D18C;
    case 0x802D18Eu: goto L_802D18E;
    case 0x802D190u: goto L_802D190;
    case 0x802D192u: goto L_802D192;
    case 0x802D194u: goto L_802D194;
    case 0x802D196u: goto L_802D196;
    case 0x802D198u: goto L_802D198;
    case 0x802D19Au: goto L_802D19A;
    case 0x802D19Cu: goto L_802D19C;
    case 0x802D19Eu: goto L_802D19E;
    case 0x802D1A0u: goto L_802D1A0;
    case 0x802D1A2u: goto L_802D1A2;
    case 0x802D1A4u: goto L_802D1A4;
    case 0x802D1A6u: goto L_802D1A6;
    case 0x802D1A8u: goto L_802D1A8;
    case 0x802D1AAu: goto L_802D1AA;
    case 0x802D1ACu: goto L_802D1AC;
    case 0x802D1AEu: goto L_802D1AE;
    case 0x802D1B0u: goto L_802D1B0;
    case 0x802D1B2u: goto L_802D1B2;
    case 0x802D1B4u: goto L_802D1B4;
    case 0x802D1B6u: goto L_802D1B6;
    case 0x802D1B8u: goto L_802D1B8;
    case 0x802D1BAu: goto L_802D1BA;
    case 0x802D1BCu: goto L_802D1BC;
    case 0x802D1BEu: goto L_802D1BE;
    case 0x802D1C0u: goto L_802D1C0;
    case 0x802D1C2u: goto L_802D1C2;
    case 0x802D1C4u: goto L_802D1C4;
    case 0x802D1C6u: goto L_802D1C6;
    case 0x802D1C8u: goto L_802D1C8;
    case 0x802D1CAu: goto L_802D1CA;
    case 0x802D1CCu: goto L_802D1CC;
    case 0x802D1CEu: goto L_802D1CE;
    case 0x802D1D0u: goto L_802D1D0;
    case 0x802D1D2u: goto L_802D1D2;
    case 0x802D1D4u: goto L_802D1D4;
    case 0x802D1D6u: goto L_802D1D6;
    case 0x802D1D8u: goto L_802D1D8;
    case 0x802D1DAu: goto L_802D1DA;
    case 0x802D1DCu: goto L_802D1DC;
    case 0x802D1DEu: goto L_802D1DE;
    case 0x802D1E0u: goto L_802D1E0;
    case 0x802D1E2u: goto L_802D1E2;
    case 0x802D1E4u: goto L_802D1E4;
    default: goto bad;
    }
L_802D18C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802D18E: cyc -= 2; w8(r5 + 12, r0);
L_802D190: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D192: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802D194: cyc -= 2; w8(r0 + 0, r3);
L_802D196: cyc -= 2; ADDS(r2, r5, 0x0u);
L_802D198: cyc -= 2; ADDS(r2, r2, 0x84u);
L_802D19A: cyc -= 2; r0 = ldr32(r2 + 0);
L_802D19C: cyc -= 2; r1 = ldr32(r0 + 80);
L_802D19E: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802D1A0: cyc -= 2; w8(r1 + 14, r0);
L_802D1A2: cyc -= 2; r0 = ldr32(r2 + 0);
L_802D1A4: cyc -= 2; w8(r0 + 25, r3);
L_802D1A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802D1A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802D1AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802D1AC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802D1AE: cyc -= 2; ADDS(r5, r5, 0x84u);
L_802D1B0: cyc -= 2; r0 = ldr32(r5 + 0);
L_802D1B2: cyc -= 2; r1 = 0x40u; NZ(r1);
L_802D1B4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_802D1B6: cyc -= 2; r14 = 0x802E1BAu;
L_802D1B8: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x802D1BBu; pc = t & ~1u; goto out; }
L_802D1BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802D1BC: cyc -= 2; CMP(r1, 0x0u);
L_802D1BE: cyc -= 2; if (!fz) goto L_802D1E4;
L_802D1C0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802D1C2: cyc -= 2; w8(r4 + 12, r0);
L_802D1C4: cyc -= 2; w8(r4 + 14, r1);
L_802D1C6: cyc -= 2; w8(r4 + 15, r1);
L_802D1C8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802D1CA: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_802D1CC: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_802D1CE: cyc -= 2; w16(r2 + 0, r0);
L_802D1D0: cyc -= 2; r0 = ldr32(r5 + 0);
L_802D1D2: cyc -= 2; r1 = ldr32(r0 + 80);
L_802D1D4: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802D1D6: cyc -= 2; w8(r1 + 14, r0);
L_802D1D8: cyc -= 2; r3 = ldr16(r2 + 0);
L_802D1DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D1DC: cyc -= 2; r1 = 0x67u; NZ(r1);
L_802D1DE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_802D1E0: cyc -= 2; r14 = 0x80A11E4u;
L_802D1E2: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x802D1E5u; pc = t & ~1u; goto out; }
L_802D1E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D1E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1285(void)
{
    REGS();
    switch (pc) {
    case 0x802D1E8u: goto L_802D1E8;
    case 0x802D1EAu: goto L_802D1EA;
    case 0x802D1ECu: goto L_802D1EC;
    case 0x802D1EEu: goto L_802D1EE;
    case 0x802D1F0u: goto L_802D1F0;
    case 0x802D1F2u: goto L_802D1F2;
    case 0x802D1F4u: goto L_802D1F4;
    case 0x802D1F6u: goto L_802D1F6;
    case 0x802D1F8u: goto L_802D1F8;
    case 0x802D1FAu: goto L_802D1FA;
    case 0x802D1FCu: goto L_802D1FC;
    case 0x802D1FEu: goto L_802D1FE;
    case 0x802D200u: goto L_802D200;
    case 0x802D202u: goto L_802D202;
    case 0x802D204u: goto L_802D204;
    case 0x802D206u: goto L_802D206;
    case 0x802D208u: goto L_802D208;
    case 0x802D20Au: goto L_802D20A;
    case 0x802D20Cu: goto L_802D20C;
    case 0x802D20Eu: goto L_802D20E;
    case 0x802D210u: goto L_802D210;
    case 0x802D212u: goto L_802D212;
    case 0x802D214u: goto L_802D214;
    case 0x802D216u: goto L_802D216;
    case 0x802D218u: goto L_802D218;
    case 0x802D21Au: goto L_802D21A;
    case 0x802D21Cu: goto L_802D21C;
    case 0x802D21Eu: goto L_802D21E;
    case 0x802D220u: goto L_802D220;
    case 0x802D222u: goto L_802D222;
    case 0x802D224u: goto L_802D224;
    case 0x802D226u: goto L_802D226;
    case 0x802D228u: goto L_802D228;
    case 0x802D22Au: goto L_802D22A;
    case 0x802D22Cu: goto L_802D22C;
    case 0x802D22Eu: goto L_802D22E;
    case 0x802D230u: goto L_802D230;
    case 0x802D232u: goto L_802D232;
    case 0x802D234u: goto L_802D234;
    case 0x802D236u: goto L_802D236;
    case 0x802D238u: goto L_802D238;
    case 0x802D23Au: goto L_802D23A;
    case 0x802D23Cu: goto L_802D23C;
    default: goto bad;
    }
L_802D1E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802D1EA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802D1EC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802D1EE: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802D1F0: cyc -= 2; r0 = ldr16(r1 + 0);
L_802D1F2: cyc -= 2; CMP(r0, 0x0u);
L_802D1F4: cyc -= 2; if (!fz) goto L_802D206;
L_802D1F6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D1F8: cyc -= 2; r14 = 0x802D1FCu;
L_802D1FA: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x802D1FDu; pc = t & ~1u; goto out; }
L_802D1FC: cyc -= 2; r0 = rd8(r5 + 11);
L_802D1FE: cyc -= 2; CMP(r0, 0x5u);
L_802D200: cyc -= 2; if (!fz) goto L_802D218;
L_802D202: cyc -= 2; w8(r5 + 12, r0);
L_802D204: cyc -= 2; { pc = 0x802D2C4u; goto out; }
L_802D206: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802D208: cyc -= 2; w16(r1 + 0, r0);
L_802D20A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_802D20C: cyc -= 2; CMP(r0, 0x0u);
L_802D20E: cyc -= 2; if (!fz) goto L_802D218;
L_802D210: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D212: cyc -= 2; r1 = 0x4Eu; NZ(r1);
L_802D214: cyc -= 2; r14 = 0x8004218u;
L_802D216: cyc -= 2; { u32 t = r14 + 224; r14 = 0x802D219u; pc = t & ~1u; goto out; }
L_802D218: cyc -= 2; r0 = rd8(r5 + 14);
L_802D21A: cyc -= 2; CMP(r0, 0x0u);
L_802D21C: cyc -= 2; if (!fz) { pc = 0x802D244u; goto out; }
L_802D21E: cyc -= 2; r1 = 0x80CCEA0u;
L_802D220: cyc -= 2; r0 = rd8(r5 + 15);
L_802D222: cyc -= 2; ADDS(r0, r0, r1);
L_802D224: cyc -= 2; r0 = rd8(r0 + 0);
L_802D226: cyc -= 2; w8(r5 + 14, r0);
L_802D228: cyc -= 2; r0 = rd8(r5 + 15);
L_802D22A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802D22C: cyc -= 2; ADDS(r0, r0, r1);
L_802D22E: cyc -= 2; r0 = rd8(r0 + 0);
L_802D230: cyc -= 2; w8(r5 + 21, r0);
L_802D232: cyc -= 2; r1 = rd8(r5 + 15);
L_802D234: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_802D236: cyc -= 2; r0 &= r1; NZ(r0);
L_802D238: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802D23A: cyc -= 2; w8(r5 + 15, r0);
L_802D23C: cyc -= 2; { pc = 0x802D248u; goto out; }
    pc = 0x802D23Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1286(void)
{
    REGS();
    switch (pc) {
    case 0x802D244u: goto L_802D244;
    case 0x802D246u: goto L_802D246;
    case 0x802D248u: goto L_802D248;
    case 0x802D24Au: goto L_802D24A;
    case 0x802D24Cu: goto L_802D24C;
    case 0x802D24Eu: goto L_802D24E;
    case 0x802D250u: goto L_802D250;
    case 0x802D252u: goto L_802D252;
    case 0x802D254u: goto L_802D254;
    case 0x802D256u: goto L_802D256;
    case 0x802D258u: goto L_802D258;
    case 0x802D25Au: goto L_802D25A;
    case 0x802D25Cu: goto L_802D25C;
    case 0x802D25Eu: goto L_802D25E;
    case 0x802D260u: goto L_802D260;
    case 0x802D262u: goto L_802D262;
    case 0x802D264u: goto L_802D264;
    case 0x802D266u: goto L_802D266;
    case 0x802D268u: goto L_802D268;
    case 0x802D26Au: goto L_802D26A;
    case 0x802D26Cu: goto L_802D26C;
    case 0x802D26Eu: goto L_802D26E;
    case 0x802D270u: goto L_802D270;
    case 0x802D272u: goto L_802D272;
    case 0x802D274u: goto L_802D274;
    case 0x802D276u: goto L_802D276;
    case 0x802D278u: goto L_802D278;
    case 0x802D27Au: goto L_802D27A;
    case 0x802D27Cu: goto L_802D27C;
    case 0x802D27Eu: goto L_802D27E;
    case 0x802D280u: goto L_802D280;
    case 0x802D282u: goto L_802D282;
    case 0x802D284u: goto L_802D284;
    case 0x802D286u: goto L_802D286;
    case 0x802D288u: goto L_802D288;
    case 0x802D28Au: goto L_802D28A;
    case 0x802D28Cu: goto L_802D28C;
    case 0x802D28Eu: goto L_802D28E;
    case 0x802D290u: goto L_802D290;
    case 0x802D292u: goto L_802D292;
    case 0x802D294u: goto L_802D294;
    case 0x802D296u: goto L_802D296;
    case 0x802D298u: goto L_802D298;
    case 0x802D29Au: goto L_802D29A;
    case 0x802D29Cu: goto L_802D29C;
    case 0x802D29Eu: goto L_802D29E;
    case 0x802D2A0u: goto L_802D2A0;
    case 0x802D2A2u: goto L_802D2A2;
    case 0x802D2A4u: goto L_802D2A4;
    case 0x802D2A6u: goto L_802D2A6;
    case 0x802D2A8u: goto L_802D2A8;
    case 0x802D2AAu: goto L_802D2AA;
    case 0x802D2ACu: goto L_802D2AC;
    case 0x802D2AEu: goto L_802D2AE;
    case 0x802D2B0u: goto L_802D2B0;
    case 0x802D2B2u: goto L_802D2B2;
    case 0x802D2B4u: goto L_802D2B4;
    case 0x802D2B6u: goto L_802D2B6;
    case 0x802D2B8u: goto L_802D2B8;
    case 0x802D2BAu: goto L_802D2BA;
    case 0x802D2BCu: goto L_802D2BC;
    case 0x802D2BEu: goto L_802D2BE;
    case 0x802D2C0u: goto L_802D2C0;
    case 0x802D2C2u: goto L_802D2C2;
    case 0x802D2C4u: goto L_802D2C4;
    default: goto bad;
    }
L_802D244: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802D246: cyc -= 2; w8(r5 + 14, r0);
L_802D248: cyc -= 2; r0 = rd8(r5 + 21);
L_802D24A: cyc -= 2; CMP(r0, 0x1u);
L_802D24C: cyc -= 2; if (fc && !fz) goto L_802D260;
L_802D24E: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802D250: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802D252: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D254: cyc -= 2; r3 = rd8(r5 + 21);
L_802D256: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802D258: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802D25A: cyc -= 2; r14 = 0x802E25Eu;
L_802D25C: cyc -= 2; { u32 t = r14 + 1898; r14 = 0x802D25Fu; pc = t & ~1u; goto out; }
L_802D25E: cyc -= 2; goto L_802D274;
L_802D260: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802D262: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802D264: cyc -= 2; CMP(r0, 0xFFu);
L_802D266: cyc -= 2; if (fz) goto L_802D274;
L_802D268: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D26A: cyc -= 2; r3 = rd8(r5 + 21);
L_802D26C: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802D26E: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802D270: cyc -= 2; r14 = 0x802E274u;
L_802D272: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x802D275u; pc = t & ~1u; goto out; }
L_802D274: cyc -= 2; r5 = 0x30010A0u;
L_802D276: cyc -= 2; r0 = ldr32(r5 + 0);
L_802D278: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_802D27A: cyc -= 2; r0 &= r1; NZ(r0);
L_802D27C: cyc -= 2; CMP(r0, 0x0u);
L_802D27E: cyc -= 2; if (!fz) goto L_802D288;
L_802D280: cyc -= 2; r0 = 0x94u; NZ(r0);
L_802D282: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802D284: cyc -= 2; r14 = 0x80A2288u;
L_802D286: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x802D289u; pc = t & ~1u; goto out; }
L_802D288: cyc -= 2; r0 = ldr32(r5 + 0);
L_802D28A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802D28C: cyc -= 2; r0 &= r1; NZ(r0);
L_802D28E: cyc -= 2; CMP(r0, 0x0u);
L_802D290: cyc -= 2; if (!fz) goto L_802D2BE;
L_802D292: cyc -= 2; r14 = 0x8000296u;
L_802D294: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x802D297u; pc = t & ~1u; goto out; }
L_802D296: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802D298: cyc -= 2; r1 &= r0; NZ(r1);
L_802D29A: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D29C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802D29E: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_802D2A0: cyc -= 2; ADDS(r0, r0, r1);
L_802D2A2: cyc -= 2; r0 = ldr32(r0 + 0);
L_802D2A4: cyc -= 2; r1 = 0x48u; NZ(r1);
L_802D2A6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802D2A8: cyc -= 2; r14 = 0x80A12ACu;
L_802D2AA: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x802D2ADu; pc = t & ~1u; goto out; }
L_802D2AC: cyc -= 2; CMP(r0, 0x0u);
L_802D2AE: cyc -= 2; if (fz) goto L_802D2BE;
L_802D2B0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802D2B2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802D2B4: cyc -= 2; r1 = rd8(r2 + 0);
L_802D2B6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802D2B8: cyc -= 2; SUBS(r0, 0u, r0);
L_802D2BA: cyc -= 2; r0 &= r1; NZ(r0);
L_802D2BC: cyc -= 2; w8(r2 + 0, r0);
L_802D2BE: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D2C0: cyc -= 2; r14 = 0x802E2C4u;
L_802D2C2: cyc -= 2; { u32 t = r14 + 1060; r14 = 0x802D2C5u; pc = t & ~1u; goto out; }
L_802D2C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D2C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1287(void)
{
    REGS();
    switch (pc) {
    case 0x802D2CCu: goto L_802D2CC;
    case 0x802D2CEu: goto L_802D2CE;
    case 0x802D2D0u: goto L_802D2D0;
    case 0x802D2D2u: goto L_802D2D2;
    case 0x802D2D4u: goto L_802D2D4;
    case 0x802D2D6u: goto L_802D2D6;
    case 0x802D2D8u: goto L_802D2D8;
    case 0x802D2DAu: goto L_802D2DA;
    case 0x802D2DCu: goto L_802D2DC;
    case 0x802D2DEu: goto L_802D2DE;
    case 0x802D2E0u: goto L_802D2E0;
    case 0x802D2E2u: goto L_802D2E2;
    case 0x802D2E4u: goto L_802D2E4;
    case 0x802D2E6u: goto L_802D2E6;
    case 0x802D2E8u: goto L_802D2E8;
    case 0x802D2EAu: goto L_802D2EA;
    case 0x802D2ECu: goto L_802D2EC;
    case 0x802D2EEu: goto L_802D2EE;
    case 0x802D2F0u: goto L_802D2F0;
    case 0x802D2F2u: goto L_802D2F2;
    case 0x802D2F4u: goto L_802D2F4;
    case 0x802D2F6u: goto L_802D2F6;
    case 0x802D2F8u: goto L_802D2F8;
    case 0x802D2FAu: goto L_802D2FA;
    case 0x802D2FCu: goto L_802D2FC;
    case 0x802D2FEu: goto L_802D2FE;
    case 0x802D300u: goto L_802D300;
    case 0x802D302u: goto L_802D302;
    case 0x802D304u: goto L_802D304;
    case 0x802D306u: goto L_802D306;
    case 0x802D308u: goto L_802D308;
    case 0x802D30Au: goto L_802D30A;
    case 0x802D30Cu: goto L_802D30C;
    case 0x802D30Eu: goto L_802D30E;
    case 0x802D310u: goto L_802D310;
    case 0x802D312u: goto L_802D312;
    case 0x802D314u: goto L_802D314;
    case 0x802D316u: goto L_802D316;
    case 0x802D318u: goto L_802D318;
    case 0x802D31Au: goto L_802D31A;
    case 0x802D31Cu: goto L_802D31C;
    case 0x802D31Eu: goto L_802D31E;
    case 0x802D320u: goto L_802D320;
    case 0x802D322u: goto L_802D322;
    default: goto bad;
    }
L_802D2CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802D2CE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D2D0: cyc -= 2; r6 = ldr32(r0 + 0);
L_802D2D2: cyc -= 2; r4 = 0x0u; NZ(r4);
L_802D2D4: cyc -= 2; ADDS(r7, r6, 0x0u);
L_802D2D6: cyc -= 2; ADDS(r7, r7, 0x3Cu);
L_802D2D8: cyc -= 2; ADDS(r5, r7, 0x0u);
L_802D2DA: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; r5 = nb; r0 = rd32(ea); ea += 4; }
L_802D2DC: cyc -= 2; r14 = 0x805D2E0u;
L_802D2DE: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x802D2E1u; pc = t & ~1u; goto out; }
L_802D2E0: cyc -= 2; ADDS(r4, r4, 0x1u);
L_802D2E2: cyc -= 2; CMP(r4, 0x3u);
L_802D2E4: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802D2DAu; goto out; } goto L_802D2DA; }
L_802D2E6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802D2E8: cyc -= 2; ADDS(r1, r7, r1);
L_802D2EA: cyc -= 2; r0 = ldr32(r1 + 0);
L_802D2EC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802D2EE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802D2F0: cyc -= 2; w8(r0 + 0, r3);
L_802D2F2: cyc -= 2; r1 = ldr32(r1 + 0);
L_802D2F4: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_802D2F6: cyc -= 2; r2 = rd8(r1 + 0);
L_802D2F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802D2FA: cyc -= 2; r0 |= r2; NZ(r0);
L_802D2FC: cyc -= 2; w8(r1 + 0, r0);
L_802D2FE: cyc -= 2; r0 = ldr32(r6 + 80);
L_802D300: cyc -= 2; ADDS(r0, r0, 0x45u);
L_802D302: cyc -= 2; w8(r0 + 0, r3);
L_802D304: cyc -= 2; r0 = ldr32(r6 + 80);
L_802D306: cyc -= 2; w8(r0 + 11, r3);
L_802D308: cyc -= 2; r3 = ldr32(r6 + 80);
L_802D30A: cyc -= 2; r2 = rd8(r3 + 24);
L_802D30C: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_802D30E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_802D310: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802D312: cyc -= 2; SUBS(r0, 0u, r0);
L_802D314: cyc -= 2; r1 &= r0; NZ(r1);
L_802D316: cyc -= 2; SUBS(r0, r0, 0x2u);
L_802D318: cyc -= 2; r0 &= r2; NZ(r0);
L_802D31A: cyc -= 2; r0 |= r1; NZ(r0);
L_802D31C: cyc -= 2; w8(r3 + 24, r0);
L_802D31E: cyc -= 2; r14 = 0x805D322u;
L_802D320: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x802D323u; pc = t & ~1u; goto out; }
L_802D322: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D324u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1288(void)
{
    REGS();
    switch (pc) {
    case 0x802D324u: goto L_802D324;
    case 0x802D326u: goto L_802D326;
    case 0x802D328u: goto L_802D328;
    case 0x802D32Au: goto L_802D32A;
    case 0x802D32Cu: goto L_802D32C;
    case 0x802D32Eu: goto L_802D32E;
    case 0x802D330u: goto L_802D330;
    case 0x802D332u: goto L_802D332;
    case 0x802D334u: goto L_802D334;
    case 0x802D336u: goto L_802D336;
    case 0x802D338u: goto L_802D338;
    case 0x802D33Au: goto L_802D33A;
    case 0x802D33Cu: goto L_802D33C;
    case 0x802D33Eu: goto L_802D33E;
    case 0x802D340u: goto L_802D340;
    default: goto bad;
    }
L_802D324: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802D326: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802D328: cyc -= 2; r1 = 0x80CCEE4u;
L_802D32A: cyc -= 2; r0 = rd8(r4 + 12);
L_802D32C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802D32E: cyc -= 2; ADDS(r0, r0, r1);
L_802D330: cyc -= 2; r1 = ldr32(r0 + 0);
L_802D332: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D334: cyc -= 2; r14 = 0x8000338u;
L_802D336: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x802D339u; pc = t & ~1u; goto out; }
L_802D338: cyc -= 2; r0 = rd8(r4 + 25);
L_802D33A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_802D33C: cyc -= 2; r0 |= r1; NZ(r0);
L_802D33E: cyc -= 2; w8(r4 + 25, r0);
L_802D340: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1289(void)
{
    REGS();
    switch (pc) {
    case 0x802D348u: goto L_802D348;
    case 0x802D34Au: goto L_802D34A;
    case 0x802D34Cu: goto L_802D34C;
    case 0x802D34Eu: goto L_802D34E;
    case 0x802D350u: goto L_802D350;
    case 0x802D352u: goto L_802D352;
    case 0x802D354u: goto L_802D354;
    case 0x802D356u: goto L_802D356;
    case 0x802D358u: goto L_802D358;
    case 0x802D35Au: goto L_802D35A;
    case 0x802D35Cu: goto L_802D35C;
    case 0x802D35Eu: goto L_802D35E;
    case 0x802D360u: goto L_802D360;
    case 0x802D362u: goto L_802D362;
    case 0x802D364u: goto L_802D364;
    case 0x802D366u: goto L_802D366;
    case 0x802D368u: goto L_802D368;
    case 0x802D36Au: goto L_802D36A;
    case 0x802D36Cu: goto L_802D36C;
    case 0x802D36Eu: goto L_802D36E;
    case 0x802D370u: goto L_802D370;
    case 0x802D372u: goto L_802D372;
    case 0x802D374u: goto L_802D374;
    case 0x802D376u: goto L_802D376;
    case 0x802D378u: goto L_802D378;
    case 0x802D37Au: goto L_802D37A;
    case 0x802D37Cu: goto L_802D37C;
    case 0x802D37Eu: goto L_802D37E;
    case 0x802D380u: goto L_802D380;
    case 0x802D382u: goto L_802D382;
    default: goto bad;
    }
L_802D348: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802D34A: cyc -= 2; r7 = r8_;
L_802D34C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_802D34E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802D350: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802D352: cyc -= 2; r14 = 0x807C356u;
L_802D354: cyc -= 2; { u32 t = r14 + 766; r14 = 0x802D357u; pc = t & ~1u; goto out; }
L_802D356: cyc -= 2; CMP(r0, 0x0u);
L_802D358: cyc -= 2; if (fz) goto L_802D36E;
L_802D35A: cyc -= 2; r2 = 0x3000F50u;
L_802D35C: cyc -= 2; r1 = ldr16(r2 + 0);
L_802D35E: cyc -= 2; r0 = 0xFDFFu;
L_802D360: cyc -= 2; r0 &= r1; NZ(r0);
L_802D362: cyc -= 2; w16(r2 + 0, r0);
L_802D364: cyc -= 2; r0 = 0x3001160u;
L_802D366: cyc -= 2; r14 = 0x807A36Au;
L_802D368: cyc -= 2; { u32 t = r14 + 382; r14 = 0x802D36Bu; pc = t & ~1u; goto out; }
L_802D36A: cyc -= 2; r14 = 0x805D36Eu;
L_802D36C: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x802D36Fu; pc = t & ~1u; goto out; }
L_802D36E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802D370: cyc -= 2; w8(r4 + 12, r0);
L_802D372: cyc -= 2; r0 = rd8(r4 + 10);
L_802D374: cyc -= 2; CMP(r0, 0x6u);
L_802D376: cyc -= 2; if (!fc || fz) goto L_802D37A;
L_802D378: cyc -= 2; { pc = 0x802D5C0u; goto out; }
L_802D37A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802D37C: cyc -= 2; r1 = 0x802D394u;
L_802D37E: cyc -= 2; ADDS(r0, r0, r1);
L_802D380: cyc -= 2; r0 = ldr32(r0 + 0);
L_802D382: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802D384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1290(void)
{
    REGS();
    switch (pc) {
    case 0x802D3B0u: goto L_802D3B0;
    case 0x802D3B2u: goto L_802D3B2;
    case 0x802D3B4u: goto L_802D3B4;
    case 0x802D3B6u: goto L_802D3B6;
    case 0x802D3B8u: goto L_802D3B8;
    case 0x802D3BAu: goto L_802D3BA;
    case 0x802D3BCu: goto L_802D3BC;
    case 0x802D3BEu: goto L_802D3BE;
    case 0x802D3C0u: goto L_802D3C0;
    case 0x802D3C2u: goto L_802D3C2;
    case 0x802D3C4u: goto L_802D3C4;
    case 0x802D3C6u: goto L_802D3C6;
    case 0x802D3C8u: goto L_802D3C8;
    case 0x802D3CAu: goto L_802D3CA;
    case 0x802D3CCu: goto L_802D3CC;
    case 0x802D3CEu: goto L_802D3CE;
    case 0x802D3D0u: goto L_802D3D0;
    case 0x802D3D2u: goto L_802D3D2;
    case 0x802D3D4u: goto L_802D3D4;
    case 0x802D3D6u: goto L_802D3D6;
    case 0x802D3D8u: goto L_802D3D8;
    case 0x802D3DAu: goto L_802D3DA;
    case 0x802D3DCu: goto L_802D3DC;
    case 0x802D3DEu: goto L_802D3DE;
    case 0x802D3E0u: goto L_802D3E0;
    case 0x802D3E2u: goto L_802D3E2;
    case 0x802D3E4u: goto L_802D3E4;
    case 0x802D3E6u: goto L_802D3E6;
    case 0x802D3E8u: goto L_802D3E8;
    case 0x802D3EAu: goto L_802D3EA;
    case 0x802D3ECu: goto L_802D3EC;
    case 0x802D3EEu: goto L_802D3EE;
    case 0x802D3F0u: goto L_802D3F0;
    case 0x802D3F2u: goto L_802D3F2;
    case 0x802D3F4u: goto L_802D3F4;
    case 0x802D3F6u: goto L_802D3F6;
    case 0x802D3F8u: goto L_802D3F8;
    case 0x802D3FAu: goto L_802D3FA;
    case 0x802D3FCu: goto L_802D3FC;
    case 0x802D3FEu: goto L_802D3FE;
    case 0x802D400u: goto L_802D400;
    case 0x802D402u: goto L_802D402;
    case 0x802D404u: goto L_802D404;
    case 0x802D406u: goto L_802D406;
    case 0x802D408u: goto L_802D408;
    case 0x802D40Au: goto L_802D40A;
    case 0x802D40Cu: goto L_802D40C;
    case 0x802D40Eu: goto L_802D40E;
    case 0x802D410u: goto L_802D410;
    case 0x802D412u: goto L_802D412;
    case 0x802D414u: goto L_802D414;
    case 0x802D416u: goto L_802D416;
    case 0x802D418u: goto L_802D418;
    case 0x802D41Au: goto L_802D41A;
    case 0x802D41Cu: goto L_802D41C;
    case 0x802D41Eu: goto L_802D41E;
    case 0x802D420u: goto L_802D420;
    case 0x802D422u: goto L_802D422;
    case 0x802D424u: goto L_802D424;
    case 0x802D426u: goto L_802D426;
    case 0x802D428u: goto L_802D428;
    case 0x802D42Au: goto L_802D42A;
    case 0x802D42Cu: goto L_802D42C;
    case 0x802D42Eu: goto L_802D42E;
    case 0x802D430u: goto L_802D430;
    case 0x802D432u: goto L_802D432;
    case 0x802D434u: goto L_802D434;
    case 0x802D436u: goto L_802D436;
    case 0x802D438u: goto L_802D438;
    case 0x802D43Au: goto L_802D43A;
    case 0x802D43Cu: goto L_802D43C;
    case 0x802D43Eu: goto L_802D43E;
    case 0x802D440u: goto L_802D440;
    case 0x802D442u: goto L_802D442;
    case 0x802D444u: goto L_802D444;
    case 0x802D446u: goto L_802D446;
    case 0x802D448u: goto L_802D448;
    case 0x802D44Au: goto L_802D44A;
    case 0x802D44Cu: goto L_802D44C;
    case 0x802D44Eu: goto L_802D44E;
    case 0x802D450u: goto L_802D450;
    case 0x802D452u: goto L_802D452;
    case 0x802D454u: goto L_802D454;
    case 0x802D456u: goto L_802D456;
    case 0x802D458u: goto L_802D458;
    case 0x802D45Au: goto L_802D45A;
    case 0x802D45Cu: goto L_802D45C;
    case 0x802D45Eu: goto L_802D45E;
    case 0x802D460u: goto L_802D460;
    case 0x802D462u: goto L_802D462;
    case 0x802D464u: goto L_802D464;
    case 0x802D466u: goto L_802D466;
    case 0x802D468u: goto L_802D468;
    case 0x802D46Au: goto L_802D46A;
    case 0x802D46Cu: goto L_802D46C;
    case 0x802D46Eu: goto L_802D46E;
    case 0x802D470u: goto L_802D470;
    case 0x802D472u: goto L_802D472;
    case 0x802D474u: goto L_802D474;
    case 0x802D476u: goto L_802D476;
    case 0x802D478u: goto L_802D478;
    case 0x802D47Au: goto L_802D47A;
    case 0x802D47Cu: goto L_802D47C;
    case 0x802D47Eu: goto L_802D47E;
    case 0x802D480u: goto L_802D480;
    case 0x802D482u: goto L_802D482;
    case 0x802D484u: goto L_802D484;
    case 0x802D486u: goto L_802D486;
    case 0x802D488u: goto L_802D488;
    case 0x802D48Au: goto L_802D48A;
    case 0x802D48Cu: goto L_802D48C;
    case 0x802D48Eu: goto L_802D48E;
    case 0x802D490u: goto L_802D490;
    case 0x802D492u: goto L_802D492;
    case 0x802D494u: goto L_802D494;
    case 0x802D496u: goto L_802D496;
    case 0x802D498u: goto L_802D498;
    case 0x802D49Au: goto L_802D49A;
    case 0x802D49Cu: goto L_802D49C;
    case 0x802D49Eu: goto L_802D49E;
    case 0x802D4A0u: goto L_802D4A0;
    case 0x802D4A2u: goto L_802D4A2;
    case 0x802D4A4u: goto L_802D4A4;
    case 0x802D4A6u: goto L_802D4A6;
    case 0x802D4A8u: goto L_802D4A8;
    case 0x802D4AAu: goto L_802D4AA;
    case 0x802D4ACu: goto L_802D4AC;
    case 0x802D4AEu: goto L_802D4AE;
    case 0x802D4B0u: goto L_802D4B0;
    case 0x802D4B2u: goto L_802D4B2;
    case 0x802D4B4u: goto L_802D4B4;
    case 0x802D4B6u: goto L_802D4B6;
    case 0x802D4B8u: goto L_802D4B8;
    case 0x802D4BAu: goto L_802D4BA;
    case 0x802D4BCu: goto L_802D4BC;
    case 0x802D4BEu: goto L_802D4BE;
    case 0x802D4C0u: goto L_802D4C0;
    case 0x802D4C2u: goto L_802D4C2;
    case 0x802D4C4u: goto L_802D4C4;
    case 0x802D4C6u: goto L_802D4C6;
    case 0x802D4C8u: goto L_802D4C8;
    case 0x802D4CAu: goto L_802D4CA;
    case 0x802D4CCu: goto L_802D4CC;
    case 0x802D4CEu: goto L_802D4CE;
    case 0x802D4D0u: goto L_802D4D0;
    case 0x802D4D2u: goto L_802D4D2;
    case 0x802D4D4u: goto L_802D4D4;
    case 0x802D4D6u: goto L_802D4D6;
    case 0x802D4D8u: goto L_802D4D8;
    case 0x802D4DAu: goto L_802D4DA;
    case 0x802D4DCu: goto L_802D4DC;
    case 0x802D4DEu: goto L_802D4DE;
    case 0x802D4E0u: goto L_802D4E0;
    case 0x802D4E2u: goto L_802D4E2;
    case 0x802D4E4u: goto L_802D4E4;
    case 0x802D4E6u: goto L_802D4E6;
    case 0x802D4E8u: goto L_802D4E8;
    case 0x802D4EAu: goto L_802D4EA;
    case 0x802D4ECu: goto L_802D4EC;
    case 0x802D4EEu: goto L_802D4EE;
    case 0x802D4F0u: goto L_802D4F0;
    case 0x802D4F2u: goto L_802D4F2;
    case 0x802D4F4u: goto L_802D4F4;
    case 0x802D4F6u: goto L_802D4F6;
    case 0x802D4F8u: goto L_802D4F8;
    case 0x802D4FAu: goto L_802D4FA;
    case 0x802D4FCu: goto L_802D4FC;
    case 0x802D4FEu: goto L_802D4FE;
    case 0x802D500u: goto L_802D500;
    case 0x802D502u: goto L_802D502;
    case 0x802D504u: goto L_802D504;
    case 0x802D506u: goto L_802D506;
    case 0x802D508u: goto L_802D508;
    case 0x802D50Au: goto L_802D50A;
    default: goto bad;
    }
L_802D3B0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802D3B2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802D3B4: cyc -= 2; w8(r4 + 12, r0);
L_802D3B6: cyc -= 2; r1 = rd8(r4 + 16);
L_802D3B8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802D3BA: cyc -= 2; r0 &= r1; NZ(r0);
L_802D3BC: cyc -= 2; w8(r4 + 16, r0);
L_802D3BE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802D3C0: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802D3C2: cyc -= 2; r0 = rd8(r3 + 0);
L_802D3C4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802D3C6: cyc -= 2; r0 |= r1; NZ(r0);
L_802D3C8: cyc -= 2; w8(r3 + 0, r0);
L_802D3CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D3CC: cyc -= 2; ADDS(r0, r0, 0x75u);
L_802D3CE: cyc -= 2; w8(r0 + 0, r2);
L_802D3D0: cyc -= 2; ADDS(r0, r0, 0xBu);
L_802D3D2: cyc -= 2; w8(r0 + 0, r2);
L_802D3D4: cyc -= 2; SUBS(r0, r0, 0x7u);
L_802D3D6: cyc -= 2; w8(r0 + 0, r2);
L_802D3D8: cyc -= 2; r0 = 0x96u; NZ(r0);
L_802D3DA: cyc -= 2; w32(r4 + 124, r0);
L_802D3DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D3DE: cyc -= 2; r14 = 0x802E3E2u;
L_802D3E0: cyc -= 2; { u32 t = r14 + 1850; r14 = 0x802D3E3u; pc = t & ~1u; goto out; }
L_802D3E2: cyc -= 2; r0 = 0x54u; NZ(r0);
L_802D3E4: cyc -= 2; r14 = 0x801D3E8u;
L_802D3E6: cyc -= 2; { u32 t = r14 + 1328; r14 = 0x802D3E9u; pc = t & ~1u; goto out; }
L_802D3E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802D3EA: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802D3EC: cyc -= 2; w32(r1 + 0, r0);
L_802D3EE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802D3F0: cyc -= 2; ADDS(r7, r1, 0x0u);
L_802D3F2: cyc -= 2; CMP(r5, 0x0u);
L_802D3F4: cyc -= 2; if (!fz) goto L_802D400;
L_802D3F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D3F8: cyc -= 2; r14 = 0x804A3FCu;
L_802D3FA: cyc -= 2; { u32 t = r14 + 244; r14 = 0x802D3FDu; pc = t & ~1u; goto out; }
L_802D3FC: cyc -= 2; r14 = 0x805D400u;
L_802D3FE: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x802D401u; pc = t & ~1u; goto out; }
L_802D400: cyc -= 2; r0 = ldr32(r7 + 0);
L_802D402: cyc -= 2; w32(r4 + 100, r0);
L_802D404: cyc -= 2; r6 = 0x0u; NZ(r6);
L_802D406: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802D408: cyc -= 2; r8_ = r0;
L_802D40A: cyc -= 2; r0 = 0x24u; NZ(r0);
L_802D40C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D40E: cyc -= 2; r14 = 0x804A412u;
L_802D410: cyc -= 2; { u32 t = r14 + 874; r14 = 0x802D413u; pc = t & ~1u; goto out; }
L_802D412: cyc -= 2; w32(r4 + 84, r0);
L_802D414: cyc -= 2; ADDS(r3, r6, 0x1u);
L_802D416: cyc -= 2; CMP(r0, 0x0u);
L_802D418: cyc -= 2; if (fz) goto L_802D466;
L_802D41A: cyc -= 2; w8(r0 + 11, r3);
L_802D41C: cyc -= 2; r1 = ldr32(r4 + 84);
L_802D41E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D420: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802D422: cyc -= 2; r0 = rd8(r0 + 0);
L_802D424: cyc -= 2; ADDS(r1, r1, 0x38u);
L_802D426: cyc -= 2; w8(r1 + 0, r0);
L_802D428: cyc -= 2; r1 = ldr32(r4 + 84);
L_802D42A: cyc -= 2; r0 = ldr16(r4 + 46);
L_802D42C: cyc -= 2; w16(r1 + 46, r0);
L_802D42E: cyc -= 2; r1 = ldr32(r4 + 84);
L_802D430: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802D432: cyc -= 2; ADDS(r0, r0, r3);
L_802D434: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802D436: cyc -= 2; r2 = ldr16(r4 + 50);
L_802D438: cyc -= 2; ADDS(r0, r0, r2);
L_802D43A: cyc -= 2; w16(r1 + 50, r0);
L_802D43C: cyc -= 2; r0 = ldr32(r4 + 84);
L_802D43E: cyc -= 2; w32(r0 + 80, r4);
L_802D440: cyc -= 2; r0 = ldr32(r4 + 84);
L_802D442: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D444: cyc -= 2; r1 = ldr32(r7 + 0);
L_802D446: cyc -= 2; w32(r0 + 0, r1);
L_802D448: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_802D44A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D44C: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_802D44E: cyc -= 2; ADDS(r0, r0, r2);
L_802D450: cyc -= 2; r1 = ldr32(r4 + 84);
L_802D452: cyc -= 2; w32(r0 + 0, r1);
L_802D454: cyc -= 2; ADDS(r2, r5, r2);
L_802D456: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802D458: cyc -= 2; w8(r2 + 1, r0);
L_802D45A: cyc -= 2; r0 = r8_;
L_802D45C: cyc -= 2; w8(r2 + 25, r0);
L_802D45E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D460: cyc -= 2; ADDS(r0, r0, 0x35u);
L_802D462: cyc -= 2; r1 = r8_;
L_802D464: cyc -= 2; w8(r0 + 0, r1);
L_802D466: cyc -= 2; ADDS(r6, r3, 0x0u);
L_802D468: cyc -= 2; CMP(r6, 0x4u);
L_802D46A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802D40Au; goto out; } goto L_802D40A; }
L_802D46C: cyc -= 2; r0 = 0x24u; NZ(r0);
L_802D46E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802D470: cyc -= 2; r14 = 0x804A474u;
L_802D472: cyc -= 2; { u32 t = r14 + 776; r14 = 0x802D475u; pc = t & ~1u; goto out; }
L_802D474: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802D476: cyc -= 2; w32(r4 + 84, r2);
L_802D478: cyc -= 2; CMP(r2, 0x0u);
L_802D47A: cyc -= 2; if (fz) goto L_802D4BE;
L_802D47C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D47E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802D480: cyc -= 2; r1 = rd8(r0 + 0);
L_802D482: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802D484: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802D486: cyc -= 2; w8(r0 + 0, r1);
L_802D488: cyc -= 2; r1 = ldr32(r4 + 84);
L_802D48A: cyc -= 2; r0 = ldr16(r4 + 46);
L_802D48C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802D48E: cyc -= 2; w16(r1 + 46, r0);
L_802D490: cyc -= 2; r2 = ldr32(r4 + 84);
L_802D492: cyc -= 2; ADDS(r1, r6, 0x1u);
L_802D494: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802D496: cyc -= 2; ADDS(r0, r0, r1);
L_802D498: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802D49A: cyc -= 2; r1 = ldr16(r4 + 50);
L_802D49C: cyc -= 2; ADDS(r0, r0, r1);
L_802D49E: cyc -= 2; w16(r2 + 50, r0);
L_802D4A0: cyc -= 2; r0 = ldr32(r4 + 84);
L_802D4A2: cyc -= 2; w32(r0 + 80, r4);
L_802D4A4: cyc -= 2; r0 = ldr32(r4 + 84);
L_802D4A6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D4A8: cyc -= 2; r1 = ldr32(r7 + 0);
L_802D4AA: cyc -= 2; w32(r0 + 0, r1);
L_802D4AC: cyc -= 2; r0 = ldr32(r4 + 84);
L_802D4AE: cyc -= 2; w32(r5 + 80, r0);
L_802D4B0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802D4B2: cyc -= 2; w8(r5 + 21, r0);
L_802D4B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D4B6: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_802D4B8: cyc -= 2; w8(r0 + 0, r3);
L_802D4BA: cyc -= 2; ADDS(r0, r0, 0x8u);
L_802D4BC: cyc -= 2; w8(r0 + 0, r3);
L_802D4BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D4C0: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_802D4C2: cyc -= 2; r14 = 0x80034C6u;
L_802D4C4: cyc -= 2; { u32 t = r14 + 3634; r14 = 0x802D4C7u; pc = t & ~1u; goto out; }
L_802D4C6: cyc -= 2; { pc = 0x802D5C0u; goto out; }
L_802D4C8: cyc -= 2; r0 = rd8(r4 + 11);
L_802D4CA: cyc -= 2; CMP(r0, 0x1u);
L_802D4CC: cyc -= 2; if (!fz) goto L_802D4E0;
L_802D4CE: cyc -= 2; r0 = rd8(r4 + 16);
L_802D4D0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802D4D2: cyc -= 2; r0 |= r1; NZ(r0);
L_802D4D4: cyc -= 2; w8(r4 + 16, r0);
L_802D4D6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802D4D8: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_802D4DA: cyc -= 2; r0 = rd8(r2 + 0);
L_802D4DC: cyc -= 2; r1 |= r0; NZ(r1);
L_802D4DE: cyc -= 2; w8(r2 + 0, r1);
L_802D4E0: cyc -= 2; r1 = 0x80CCEF0u;
L_802D4E2: cyc -= 2; r0 = rd8(r4 + 11);
L_802D4E4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802D4E6: cyc -= 2; ADDS(r0, r0, r1);
L_802D4E8: cyc -= 2; r0 = rd8(r0 + 1);
L_802D4EA: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802D4EC: cyc -= 2; ADDS(r3, r3, 0x29u);
L_802D4EE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802D4F0: cyc -= 2; r1 &= r0; NZ(r1);
L_802D4F2: cyc -= 2; r2 = rd8(r3 + 0);
L_802D4F4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802D4F6: cyc -= 2; SUBS(r0, 0u, r0);
L_802D4F8: cyc -= 2; r0 &= r2; NZ(r0);
L_802D4FA: cyc -= 2; r0 |= r1; NZ(r0);
L_802D4FC: cyc -= 2; w8(r3 + 0, r0);
L_802D4FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802D500: cyc -= 2; w8(r4 + 15, r0);
L_802D502: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D504: cyc -= 2; r1 = 0x24u; NZ(r1);
L_802D506: cyc -= 2; r14 = 0x800350Au;
L_802D508: cyc -= 2; { u32 t = r14 + 3566; r14 = 0x802D50Bu; pc = t & ~1u; goto out; }
L_802D50A: cyc -= 2; { pc = 0x802D5C0u; goto out; }
    pc = 0x802D50Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1291(void)
{
    REGS();
    switch (pc) {
    case 0x802D510u: goto L_802D510;
    case 0x802D512u: goto L_802D512;
    case 0x802D514u: goto L_802D514;
    case 0x802D516u: goto L_802D516;
    case 0x802D518u: goto L_802D518;
    case 0x802D51Au: goto L_802D51A;
    case 0x802D51Cu: goto L_802D51C;
    case 0x802D51Eu: goto L_802D51E;
    case 0x802D520u: goto L_802D520;
    case 0x802D522u: goto L_802D522;
    case 0x802D524u: goto L_802D524;
    case 0x802D526u: goto L_802D526;
    case 0x802D528u: goto L_802D528;
    case 0x802D52Au: goto L_802D52A;
    case 0x802D52Cu: goto L_802D52C;
    case 0x802D52Eu: goto L_802D52E;
    case 0x802D530u: goto L_802D530;
    case 0x802D532u: goto L_802D532;
    case 0x802D534u: goto L_802D534;
    case 0x802D536u: goto L_802D536;
    case 0x802D538u: goto L_802D538;
    case 0x802D53Au: goto L_802D53A;
    case 0x802D53Cu: goto L_802D53C;
    case 0x802D53Eu: goto L_802D53E;
    case 0x802D540u: goto L_802D540;
    case 0x802D542u: goto L_802D542;
    case 0x802D544u: goto L_802D544;
    case 0x802D546u: goto L_802D546;
    case 0x802D548u: goto L_802D548;
    case 0x802D54Au: goto L_802D54A;
    case 0x802D54Cu: goto L_802D54C;
    case 0x802D54Eu: goto L_802D54E;
    case 0x802D550u: goto L_802D550;
    case 0x802D552u: goto L_802D552;
    case 0x802D554u: goto L_802D554;
    case 0x802D556u: goto L_802D556;
    case 0x802D558u: goto L_802D558;
    case 0x802D55Au: goto L_802D55A;
    case 0x802D55Cu: goto L_802D55C;
    case 0x802D55Eu: goto L_802D55E;
    case 0x802D560u: goto L_802D560;
    case 0x802D562u: goto L_802D562;
    case 0x802D564u: goto L_802D564;
    case 0x802D566u: goto L_802D566;
    case 0x802D568u: goto L_802D568;
    default: goto bad;
    }
L_802D510: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802D512: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802D514: cyc -= 2; r0 = rd8(r2 + 0);
L_802D516: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802D518: cyc -= 2; SUBS(r1, 0u, r1);
L_802D51A: cyc -= 2; r1 &= r0; NZ(r1);
L_802D51C: cyc -= 2; w8(r2 + 0, r1);
L_802D51E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802D520: cyc -= 2; w8(r4 + 15, r0);
L_802D522: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D524: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802D526: cyc -= 2; r14 = 0x800352Au;
L_802D528: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x802D52Bu; pc = t & ~1u; goto out; }
L_802D52A: cyc -= 2; { pc = 0x802D5C0u; goto out; }
L_802D52C: cyc -= 2; r0 = 0x80CCFB0u;
L_802D52E: cyc -= 2; r1 = rd8(r0 + 0);
L_802D530: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D532: cyc -= 2; ADDS(r0, r0, 0x74u);
L_802D534: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802D536: cyc -= 2; w8(r0 + 0, r1);
L_802D538: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802D53A: cyc -= 2; w8(r0 + 0, r2);
L_802D53C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802D53E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802D540: cyc -= 2; r1 = rd8(r2 + 0);
L_802D542: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802D544: cyc -= 2; SUBS(r0, 0u, r0);
L_802D546: cyc -= 2; r0 &= r1; NZ(r0);
L_802D548: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802D54A: cyc -= 2; r0 |= r1; NZ(r0);
L_802D54C: cyc -= 2; w8(r2 + 0, r0);
L_802D54E: cyc -= 2; ADDS(r2, r2, 0x12u);
L_802D550: cyc -= 2; r1 = rd8(r2 + 0);
L_802D552: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802D554: cyc -= 2; r0 |= r1; NZ(r0);
L_802D556: cyc -= 2; w8(r2 + 0, r0);
L_802D558: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D55A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802D55C: cyc -= 2; r14 = 0x806E560u;
L_802D55E: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x802D561u; pc = t & ~1u; goto out; }
L_802D560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D562: cyc -= 2; r1 = 0x4Fu; NZ(r1);
L_802D564: cyc -= 2; r14 = 0x8003568u;
L_802D566: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x802D569u; pc = t & ~1u; goto out; }
L_802D568: cyc -= 2; { pc = 0x802D5C0u; goto out; }
    pc = 0x802D56Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1292(void)
{
    REGS();
    switch (pc) {
    case 0x802D570u: goto L_802D570;
    case 0x802D572u: goto L_802D572;
    case 0x802D574u: goto L_802D574;
    case 0x802D576u: goto L_802D576;
    case 0x802D578u: goto L_802D578;
    case 0x802D57Au: goto L_802D57A;
    case 0x802D57Cu: goto L_802D57C;
    case 0x802D57Eu: goto L_802D57E;
    case 0x802D580u: goto L_802D580;
    case 0x802D582u: goto L_802D582;
    case 0x802D584u: goto L_802D584;
    case 0x802D586u: goto L_802D586;
    case 0x802D588u: goto L_802D588;
    case 0x802D58Au: goto L_802D58A;
    case 0x802D58Cu: goto L_802D58C;
    case 0x802D58Eu: goto L_802D58E;
    case 0x802D590u: goto L_802D590;
    case 0x802D592u: goto L_802D592;
    case 0x802D594u: goto L_802D594;
    case 0x802D596u: goto L_802D596;
    case 0x802D598u: goto L_802D598;
    case 0x802D59Au: goto L_802D59A;
    case 0x802D59Cu: goto L_802D59C;
    case 0x802D59Eu: goto L_802D59E;
    case 0x802D5A0u: goto L_802D5A0;
    case 0x802D5A2u: goto L_802D5A2;
    case 0x802D5A4u: goto L_802D5A4;
    case 0x802D5A6u: goto L_802D5A6;
    case 0x802D5A8u: goto L_802D5A8;
    case 0x802D5AAu: goto L_802D5AA;
    case 0x802D5ACu: goto L_802D5AC;
    case 0x802D5AEu: goto L_802D5AE;
    case 0x802D5B0u: goto L_802D5B0;
    case 0x802D5B2u: goto L_802D5B2;
    case 0x802D5B4u: goto L_802D5B4;
    case 0x802D5B6u: goto L_802D5B6;
    case 0x802D5B8u: goto L_802D5B8;
    case 0x802D5BAu: goto L_802D5BA;
    case 0x802D5BCu: goto L_802D5BC;
    case 0x802D5BEu: goto L_802D5BE;
    case 0x802D5C0u: goto L_802D5C0;
    case 0x802D5C2u: goto L_802D5C2;
    case 0x802D5C4u: goto L_802D5C4;
    case 0x802D5C6u: goto L_802D5C6;
    case 0x802D5C8u: goto L_802D5C8;
    case 0x802D5CAu: goto L_802D5CA;
    case 0x802D5CCu: goto L_802D5CC;
    case 0x802D5CEu: goto L_802D5CE;
    case 0x802D5D0u: goto L_802D5D0;
    default: goto bad;
    }
L_802D570: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D572: cyc -= 2; r1 = 0x2Cu; NZ(r1);
L_802D574: cyc -= 2; r14 = 0x8003578u;
L_802D576: cyc -= 2; { u32 t = r14 + 3532; r14 = 0x802D579u; pc = t & ~1u; goto out; }
L_802D578: cyc -= 2; goto L_802D5C0;
L_802D57A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802D57C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802D57E: cyc -= 2; r1 = rd8(r2 + 0);
L_802D580: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802D582: cyc -= 2; SUBS(r0, 0u, r0);
L_802D584: cyc -= 2; r0 &= r1; NZ(r0);
L_802D586: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802D588: cyc -= 2; r0 |= r1; NZ(r0);
L_802D58A: cyc -= 2; w8(r2 + 0, r0);
L_802D58C: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D58E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802D590: cyc -= 2; r14 = 0x806E594u;
L_802D592: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x802D595u; pc = t & ~1u; goto out; }
L_802D594: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D596: cyc -= 2; r1 = 0x2Du; NZ(r1);
L_802D598: cyc -= 2; r14 = 0x800359Cu;
L_802D59A: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x802D59Du; pc = t & ~1u; goto out; }
L_802D59C: cyc -= 2; goto L_802D5C0;
L_802D59E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802D5A0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_802D5A2: cyc -= 2; r1 = rd8(r2 + 0);
L_802D5A4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802D5A6: cyc -= 2; SUBS(r0, 0u, r0);
L_802D5A8: cyc -= 2; r0 &= r1; NZ(r0);
L_802D5AA: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802D5AC: cyc -= 2; r0 |= r1; NZ(r0);
L_802D5AE: cyc -= 2; w8(r2 + 0, r0);
L_802D5B0: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D5B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802D5B4: cyc -= 2; r14 = 0x806E5B8u;
L_802D5B6: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x802D5B9u; pc = t & ~1u; goto out; }
L_802D5B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D5BA: cyc -= 2; r1 = 0x50u; NZ(r1);
L_802D5BC: cyc -= 2; r14 = 0x80035C0u;
L_802D5BE: cyc -= 2; { u32 t = r14 + 3384; r14 = 0x802D5C1u; pc = t & ~1u; goto out; }
L_802D5C0: cyc -= 2; r0 = rd8(r4 + 10);
L_802D5C2: cyc -= 2; CMP(r0, 0x0u);
L_802D5C4: cyc -= 2; if (fz) goto L_802D5CC;
L_802D5C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D5C8: cyc -= 2; r14 = 0x802D5CCu;
L_802D5CA: cyc -= 2; { u32 t = r14 + 544; r14 = 0x802D5CDu; pc = t & ~1u; goto out; }
L_802D5CC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_802D5CE: cyc -= 2; r8_ = r3;
L_802D5D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D5D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1293(void)
{
    REGS();
    switch (pc) {
    case 0x802D5D4u: goto L_802D5D4;
    case 0x802D5D6u: goto L_802D5D6;
    case 0x802D5D8u: goto L_802D5D8;
    case 0x802D5DAu: goto L_802D5DA;
    case 0x802D5DCu: goto L_802D5DC;
    case 0x802D5DEu: goto L_802D5DE;
    case 0x802D5E0u: goto L_802D5E0;
    case 0x802D5E2u: goto L_802D5E2;
    case 0x802D5E4u: goto L_802D5E4;
    case 0x802D5E6u: goto L_802D5E6;
    case 0x802D5E8u: goto L_802D5E8;
    case 0x802D5EAu: goto L_802D5EA;
    case 0x802D5ECu: goto L_802D5EC;
    case 0x802D5EEu: goto L_802D5EE;
    case 0x802D5F0u: goto L_802D5F0;
    case 0x802D5F2u: goto L_802D5F2;
    case 0x802D5F4u: goto L_802D5F4;
    default: goto bad;
    }
L_802D5D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802D5D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802D5D8: cyc -= 2; r14 = 0x80775DCu;
L_802D5DA: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x802D5DDu; pc = t & ~1u; goto out; }
L_802D5DC: cyc -= 2; r1 = 0x80CCF10u;
L_802D5DE: cyc -= 2; r0 = rd8(r4 + 13);
L_802D5E0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802D5E2: cyc -= 2; ADDS(r0, r0, r1);
L_802D5E4: cyc -= 2; r1 = ldr32(r0 + 0);
L_802D5E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D5E8: cyc -= 2; r14 = 0x80005ECu;
L_802D5EA: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x802D5EDu; pc = t & ~1u; goto out; }
L_802D5EC: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802D5EE: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D5F0: cyc -= 2; r14 = 0x802E5F4u;
L_802D5F2: cyc -= 2; { u32 t = r14 + 368; r14 = 0x802D5F5u; pc = t & ~1u; goto out; }
L_802D5F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D5F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1294(void)
{
    REGS();
    switch (pc) {
    case 0x802D5FCu: goto L_802D5FC;
    case 0x802D5FEu: goto L_802D5FE;
    case 0x802D600u: goto L_802D600;
    case 0x802D602u: goto L_802D602;
    case 0x802D604u: goto L_802D604;
    case 0x802D606u: goto L_802D606;
    case 0x802D608u: goto L_802D608;
    case 0x802D60Au: goto L_802D60A;
    case 0x802D60Cu: goto L_802D60C;
    case 0x802D60Eu: goto L_802D60E;
    case 0x802D610u: goto L_802D610;
    case 0x802D612u: goto L_802D612;
    case 0x802D614u: goto L_802D614;
    case 0x802D616u: goto L_802D616;
    case 0x802D618u: goto L_802D618;
    case 0x802D61Au: goto L_802D61A;
    case 0x802D61Cu: goto L_802D61C;
    case 0x802D61Eu: goto L_802D61E;
    case 0x802D620u: goto L_802D620;
    case 0x802D622u: goto L_802D622;
    case 0x802D624u: goto L_802D624;
    case 0x802D626u: goto L_802D626;
    case 0x802D628u: goto L_802D628;
    case 0x802D62Au: goto L_802D62A;
    case 0x802D62Cu: goto L_802D62C;
    case 0x802D62Eu: goto L_802D62E;
    case 0x802D630u: goto L_802D630;
    case 0x802D632u: goto L_802D632;
    case 0x802D634u: goto L_802D634;
    case 0x802D636u: goto L_802D636;
    case 0x802D638u: goto L_802D638;
    default: goto bad;
    }
L_802D5FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802D5FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802D600: cyc -= 2; r0 = 0x2034490u;
L_802D602: cyc -= 2; r7 = 0x1u; NZ(r7);
L_802D604: cyc -= 2; w8(r0 + 0, r7);
L_802D606: cyc -= 2; r5 = 0x3001160u;
L_802D608: cyc -= 2; r6 = ldr32(r5 + 52);
L_802D60A: cyc -= 2; CMP(r6, 0x0u);
L_802D60C: cyc -= 2; if (!fz) { pc = 0x802D674u; goto out; }
L_802D60E: cyc -= 2; r0 = ldr32(r4 + 124);
L_802D610: cyc -= 2; CMP(r0, 0x96u);
L_802D612: cyc -= 2; if (!fz) goto L_802D61A;
L_802D614: cyc -= 2; r0 = 0x127u;
L_802D616: cyc -= 2; r14 = 0x80A261Au;
L_802D618: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x802D61Bu; pc = t & ~1u; goto out; }
L_802D61A: cyc -= 2; r0 = ldr32(r4 + 124);
L_802D61C: cyc -= 2; SUBS(r1, r0, 0x1u);
L_802D61E: cyc -= 2; w32(r4 + 124, r1);
L_802D620: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802D622: cyc -= 2; SUBS(r0, 0u, r0);
L_802D624: cyc -= 2; CMP(r1, r0);
L_802D626: cyc -= 2; if (!fz) { pc = 0x802D64Cu; goto out; }
L_802D628: cyc -= 2; w8(r4 + 13, r7);
L_802D62A: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_802D62C: cyc -= 2; w32(r4 + 124, r0);
L_802D62E: cyc -= 2; r0 = 0x3000BF0u;
L_802D630: cyc -= 2; w32(r0 + 48, r4);
L_802D632: cyc -= 2; r0 = 0x127u;
L_802D634: cyc -= 2; r14 = 0x80A2638u;
L_802D636: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x802D639u; pc = t & ~1u; goto out; }
L_802D638: cyc -= 2; { pc = 0x802D674u; goto out; }
    pc = 0x802D63Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1295(void)
{
    REGS();
    switch (pc) {
    case 0x802D64Cu: goto L_802D64C;
    case 0x802D64Eu: goto L_802D64E;
    case 0x802D650u: goto L_802D650;
    case 0x802D652u: goto L_802D652;
    case 0x802D654u: goto L_802D654;
    case 0x802D656u: goto L_802D656;
    case 0x802D658u: goto L_802D658;
    case 0x802D65Au: goto L_802D65A;
    case 0x802D65Cu: goto L_802D65C;
    case 0x802D65Eu: goto L_802D65E;
    case 0x802D660u: goto L_802D660;
    case 0x802D662u: goto L_802D662;
    case 0x802D664u: goto L_802D664;
    case 0x802D666u: goto L_802D666;
    case 0x802D668u: goto L_802D668;
    case 0x802D66Au: goto L_802D66A;
    case 0x802D66Cu: goto L_802D66C;
    case 0x802D66Eu: goto L_802D66E;
    case 0x802D670u: goto L_802D670;
    case 0x802D672u: goto L_802D672;
    case 0x802D674u: goto L_802D674;
    default: goto bad;
    }
L_802D64C: cyc -= 2; CMP(r1, 0x3Cu);
L_802D64E: cyc -= 2; if (fc && !fz) goto L_802D664;
L_802D650: cyc -= 2; CMP(r1, 0x3Cu);
L_802D652: cyc -= 2; if (!fz) goto L_802D660;
L_802D654: cyc -= 2; r2 = 0x18u; NZ(r2);
L_802D656: cyc -= 2; SUBS(r2, 0u, r2);
L_802D658: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D65A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_802D65C: cyc -= 2; r14 = 0x80A1660u;
L_802D65E: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x802D661u; pc = t & ~1u; goto out; }
L_802D660: cyc -= 2; w8(r5 + 20, r6);
L_802D662: cyc -= 2; goto L_802D674;
L_802D664: cyc -= 2; CMP(r1, 0x59u);
L_802D666: cyc -= 2; if (fc && !fz) goto L_802D66C;
L_802D668: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802D66A: cyc -= 2; goto L_802D672;
L_802D66C: cyc -= 2; CMP(r1, 0x77u);
L_802D66E: cyc -= 2; if (fc && !fz) goto L_802D674;
L_802D670: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802D672: cyc -= 2; w8(r5 + 20, r0);
L_802D674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1296(void)
{
    REGS();
    switch (pc) {
    case 0x802D678u: goto L_802D678;
    case 0x802D67Au: goto L_802D67A;
    case 0x802D67Cu: goto L_802D67C;
    case 0x802D67Eu: goto L_802D67E;
    case 0x802D680u: goto L_802D680;
    case 0x802D682u: goto L_802D682;
    case 0x802D684u: goto L_802D684;
    case 0x802D686u: goto L_802D686;
    case 0x802D688u: goto L_802D688;
    case 0x802D68Au: goto L_802D68A;
    case 0x802D68Cu: goto L_802D68C;
    case 0x802D68Eu: goto L_802D68E;
    case 0x802D690u: goto L_802D690;
    case 0x802D692u: goto L_802D692;
    case 0x802D694u: goto L_802D694;
    case 0x802D696u: goto L_802D696;
    case 0x802D698u: goto L_802D698;
    case 0x802D69Au: goto L_802D69A;
    case 0x802D69Cu: goto L_802D69C;
    case 0x802D69Eu: goto L_802D69E;
    case 0x802D6A0u: goto L_802D6A0;
    case 0x802D6A2u: goto L_802D6A2;
    case 0x802D6A4u: goto L_802D6A4;
    case 0x802D6A6u: goto L_802D6A6;
    case 0x802D6A8u: goto L_802D6A8;
    case 0x802D6AAu: goto L_802D6AA;
    case 0x802D6ACu: goto L_802D6AC;
    case 0x802D6AEu: goto L_802D6AE;
    case 0x802D6B0u: goto L_802D6B0;
    case 0x802D6B2u: goto L_802D6B2;
    case 0x802D6B4u: goto L_802D6B4;
    case 0x802D6B6u: goto L_802D6B6;
    case 0x802D6B8u: goto L_802D6B8;
    case 0x802D6BAu: goto L_802D6BA;
    case 0x802D6BCu: goto L_802D6BC;
    case 0x802D6BEu: goto L_802D6BE;
    case 0x802D6C0u: goto L_802D6C0;
    case 0x802D6C2u: goto L_802D6C2;
    case 0x802D6C4u: goto L_802D6C4;
    case 0x802D6C6u: goto L_802D6C6;
    case 0x802D6C8u: goto L_802D6C8;
    case 0x802D6CAu: goto L_802D6CA;
    case 0x802D6CCu: goto L_802D6CC;
    case 0x802D6CEu: goto L_802D6CE;
    case 0x802D6D0u: goto L_802D6D0;
    case 0x802D6D2u: goto L_802D6D2;
    case 0x802D6D4u: goto L_802D6D4;
    case 0x802D6D6u: goto L_802D6D6;
    case 0x802D6D8u: goto L_802D6D8;
    case 0x802D6DAu: goto L_802D6DA;
    case 0x802D6DCu: goto L_802D6DC;
    case 0x802D6DEu: goto L_802D6DE;
    case 0x802D6E0u: goto L_802D6E0;
    case 0x802D6E2u: goto L_802D6E2;
    case 0x802D6E4u: goto L_802D6E4;
    case 0x802D6E6u: goto L_802D6E6;
    case 0x802D6E8u: goto L_802D6E8;
    case 0x802D6EAu: goto L_802D6EA;
    case 0x802D6ECu: goto L_802D6EC;
    case 0x802D6EEu: goto L_802D6EE;
    case 0x802D6F0u: goto L_802D6F0;
    case 0x802D6F2u: goto L_802D6F2;
    case 0x802D6F4u: goto L_802D6F4;
    case 0x802D6F6u: goto L_802D6F6;
    case 0x802D6F8u: goto L_802D6F8;
    case 0x802D6FAu: goto L_802D6FA;
    case 0x802D6FCu: goto L_802D6FC;
    case 0x802D6FEu: goto L_802D6FE;
    case 0x802D700u: goto L_802D700;
    case 0x802D702u: goto L_802D702;
    default: goto bad;
    }
L_802D678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802D67A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802D67C: cyc -= 2; r0 = ldr32(r2 + 124);
L_802D67E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802D680: cyc -= 2; w32(r2 + 124, r0);
L_802D682: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D684: cyc -= 2; SUBS(r1, 0u, r1);
L_802D686: cyc -= 2; CMP(r0, r1);
L_802D688: cyc -= 2; if (!fz) goto L_802D69A;
L_802D68A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802D68C: cyc -= 2; w8(r2 + 13, r0);
L_802D68E: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_802D690: cyc -= 2; w32(r2 + 124, r0);
L_802D692: cyc -= 2; r0 = 0x96u; NZ(r0);
L_802D694: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802D696: cyc -= 2; r14 = 0x807F69Au;
L_802D698: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x802D69Bu; pc = t & ~1u; goto out; }
L_802D69A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802D69C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802D69E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802D6A0: cyc -= 2; r0 = ldr32(r4 + 124);
L_802D6A2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802D6A4: cyc -= 2; w32(r4 + 124, r0);
L_802D6A6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D6A8: cyc -= 2; SUBS(r1, 0u, r1);
L_802D6AA: cyc -= 2; CMP(r0, r1);
L_802D6AC: cyc -= 2; if (!fz) goto L_802D702;
L_802D6AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D6B0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D6B2: cyc -= 2; r5 = ldr32(r0 + 0);
L_802D6B4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802D6B6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802D6B8: cyc -= 2; r2 = 0x10u; NZ(r2);
L_802D6BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D6BC: cyc -= 2; w16(r0 + 24, r3);
L_802D6BE: cyc -= 2; w8(r0 + 1, r2);
L_802D6C0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802D6C2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_802D6C4: cyc -= 2; CMP(r1, 0x5u);
L_802D6C6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x802D6BCu; goto out; } goto L_802D6BC; }
L_802D6C8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802D6CA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802D6CC: cyc -= 2; w8(r4 + 13, r0);
L_802D6CE: cyc -= 2; w8(r4 + 11, r1);
L_802D6D0: cyc -= 2; r1 = rd8(r4 + 24);
L_802D6D2: cyc -= 2; SUBS(r0, r0, 0x7u);
L_802D6D4: cyc -= 2; r0 &= r1; NZ(r0);
L_802D6D6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D6D8: cyc -= 2; r0 |= r1; NZ(r0);
L_802D6DA: cyc -= 2; w8(r4 + 24, r0);
L_802D6DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D6DE: cyc -= 2; r1 = 0x4Du; NZ(r1);
L_802D6E0: cyc -= 2; r14 = 0x80036E4u;
L_802D6E2: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x802D6E5u; pc = t & ~1u; goto out; }
L_802D6E4: cyc -= 2; r0 = 0x24u; NZ(r0);
L_802D6E6: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802D6E8: cyc -= 2; r14 = 0x804A6ECu;
L_802D6EA: cyc -= 2; { u32 t = r14 + 144; r14 = 0x802D6EDu; pc = t & ~1u; goto out; }
L_802D6EC: cyc -= 2; w32(r4 + 84, r0);
L_802D6EE: cyc -= 2; CMP(r0, 0x0u);
L_802D6F0: cyc -= 2; if (fz) goto L_802D6FC;
L_802D6F2: cyc -= 2; w32(r0 + 80, r4);
L_802D6F4: cyc -= 2; r0 = ldr32(r4 + 84);
L_802D6F6: cyc -= 2; w32(r5 + 56, r0);
L_802D6F8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D6FA: cyc -= 2; w32(r0 + 0, r5);
L_802D6FC: cyc -= 2; r1 = ldr32(r5 + 80);
L_802D6FE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802D700: cyc -= 2; w8(r1 + 14, r0);
L_802D702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1297(void)
{
    REGS();
    switch (pc) {
    case 0x802D704u: goto L_802D704;
    case 0x802D706u: goto L_802D706;
    case 0x802D708u: goto L_802D708;
    case 0x802D70Au: goto L_802D70A;
    case 0x802D70Cu: goto L_802D70C;
    case 0x802D70Eu: goto L_802D70E;
    case 0x802D710u: goto L_802D710;
    case 0x802D712u: goto L_802D712;
    case 0x802D714u: goto L_802D714;
    case 0x802D716u: goto L_802D716;
    case 0x802D718u: goto L_802D718;
    case 0x802D71Au: goto L_802D71A;
    case 0x802D71Cu: goto L_802D71C;
    case 0x802D71Eu: goto L_802D71E;
    case 0x802D720u: goto L_802D720;
    case 0x802D722u: goto L_802D722;
    case 0x802D724u: goto L_802D724;
    case 0x802D726u: goto L_802D726;
    case 0x802D728u: goto L_802D728;
    case 0x802D72Au: goto L_802D72A;
    case 0x802D72Cu: goto L_802D72C;
    case 0x802D72Eu: goto L_802D72E;
    case 0x802D730u: goto L_802D730;
    case 0x802D732u: goto L_802D732;
    case 0x802D734u: goto L_802D734;
    default: goto bad;
    }
L_802D704: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802D706: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802D708: cyc -= 2; r0 = 0x30010A0u;
L_802D70A: cyc -= 2; r4 = ldr32(r0 + 0);
L_802D70C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802D70E: cyc -= 2; r4 &= r0; NZ(r4);
L_802D710: cyc -= 2; CMP(r4, 0x0u);
L_802D712: cyc -= 2; if (!fz) goto L_802D734;
L_802D714: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D716: cyc -= 2; r14 = 0x802D71Au;
L_802D718: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x802D71Bu; pc = t & ~1u; goto out; }
L_802D71A: cyc -= 2; r0 = rd8(r5 + 11);
L_802D71C: cyc -= 2; CMP(r0, 0x2u);
L_802D71E: cyc -= 2; if (!fz) goto L_802D734;
L_802D720: cyc -= 2; w8(r5 + 15, r4);
L_802D722: cyc -= 2; w8(r5 + 14, r4);
L_802D724: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802D726: cyc -= 2; w8(r5 + 13, r0);
L_802D728: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D72A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D72C: cyc -= 2; r0 = ldr32(r0 + 0);
L_802D72E: cyc -= 2; r1 = ldr32(r0 + 80);
L_802D730: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802D732: cyc -= 2; w8(r1 + 14, r0);
L_802D734: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1298(void)
{
    REGS();
    switch (pc) {
    case 0x802D73Cu: goto L_802D73C;
    case 0x802D73Eu: goto L_802D73E;
    case 0x802D740u: goto L_802D740;
    case 0x802D742u: goto L_802D742;
    case 0x802D744u: goto L_802D744;
    case 0x802D746u: goto L_802D746;
    case 0x802D748u: goto L_802D748;
    case 0x802D74Au: goto L_802D74A;
    case 0x802D74Cu: goto L_802D74C;
    case 0x802D74Eu: goto L_802D74E;
    case 0x802D750u: goto L_802D750;
    case 0x802D752u: goto L_802D752;
    case 0x802D754u: goto L_802D754;
    case 0x802D756u: goto L_802D756;
    case 0x802D758u: goto L_802D758;
    case 0x802D75Au: goto L_802D75A;
    case 0x802D75Cu: goto L_802D75C;
    case 0x802D75Eu: goto L_802D75E;
    case 0x802D760u: goto L_802D760;
    case 0x802D762u: goto L_802D762;
    case 0x802D764u: goto L_802D764;
    case 0x802D766u: goto L_802D766;
    case 0x802D768u: goto L_802D768;
    case 0x802D76Au: goto L_802D76A;
    case 0x802D76Cu: goto L_802D76C;
    case 0x802D76Eu: goto L_802D76E;
    case 0x802D770u: goto L_802D770;
    case 0x802D772u: goto L_802D772;
    case 0x802D774u: goto L_802D774;
    case 0x802D776u: goto L_802D776;
    case 0x802D778u: goto L_802D778;
    case 0x802D77Au: goto L_802D77A;
    case 0x802D77Cu: goto L_802D77C;
    default: goto bad;
    }
L_802D73C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802D73E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802D740: cyc -= 2; r0 = rd8(r5 + 14);
L_802D742: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802D744: cyc -= 2; CMP(r2, 0x0u);
L_802D746: cyc -= 2; if (!fz) { pc = 0x802D7ACu; goto out; }
L_802D748: cyc -= 2; r4 = 0x80CCF24u;
L_802D74A: cyc -= 2; r3 = rd8(r5 + 15);
L_802D74C: cyc -= 2; ADDS(r0, r3, r4);
L_802D74E: cyc -= 2; r1 = rd8(r0 + 0);
L_802D750: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802D752: cyc -= 2; CMP(r0, 0xFFu);
L_802D754: cyc -= 2; if (!fz) { pc = 0x802D790u; goto out; }
L_802D756: cyc -= 2; w8(r5 + 15, r2);
L_802D758: cyc -= 2; w8(r5 + 14, r2);
L_802D75A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802D75C: cyc -= 2; w8(r5 + 12, r0);
L_802D75E: cyc -= 2; w8(r5 + 13, r2);
L_802D760: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D762: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802D764: cyc -= 2; r0 = ldr32(r0 + 0);
L_802D766: cyc -= 2; r1 = ldr32(r0 + 80);
L_802D768: cyc -= 2; r0 = 0x18u; NZ(r0);
L_802D76A: cyc -= 2; w8(r1 + 14, r0);
L_802D76C: cyc -= 2; r1 = 0x3000BF0u;
L_802D76E: cyc -= 2; r0 = 0x3001160u;
L_802D770: cyc -= 2; w32(r1 + 48, r0);
L_802D772: cyc -= 2; r0 = 0x2034490u;
L_802D774: cyc -= 2; w8(r0 + 0, r2);
L_802D776: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_802D778: cyc -= 2; r14 = 0x80A277Cu;
L_802D77A: cyc -= 2; { u32 t = r14 + 772; r14 = 0x802D77Du; pc = t & ~1u; goto out; }
L_802D77C: cyc -= 2; { pc = 0x802D7E8u; goto out; }
    pc = 0x802D77Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1299(void)
{
    REGS();
    switch (pc) {
    case 0x802D790u: goto L_802D790;
    case 0x802D792u: goto L_802D792;
    case 0x802D794u: goto L_802D794;
    case 0x802D796u: goto L_802D796;
    case 0x802D798u: goto L_802D798;
    case 0x802D79Au: goto L_802D79A;
    case 0x802D79Cu: goto L_802D79C;
    case 0x802D79Eu: goto L_802D79E;
    case 0x802D7A0u: goto L_802D7A0;
    case 0x802D7A2u: goto L_802D7A2;
    case 0x802D7A4u: goto L_802D7A4;
    case 0x802D7A6u: goto L_802D7A6;
    default: goto bad;
    }
L_802D790: cyc -= 2; w8(r5 + 14, r1);
L_802D792: cyc -= 2; ADDS(r0, r3, 0x1u);
L_802D794: cyc -= 2; ADDS(r0, r0, r4);
L_802D796: cyc -= 2; r0 = rd8(r0 + 0);
L_802D798: cyc -= 2; w8(r5 + 21, r0);
L_802D79A: cyc -= 2; r0 = rd8(r5 + 15);
L_802D79C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802D79E: cyc -= 2; w8(r5 + 15, r0);
L_802D7A0: cyc -= 2; r0 = 0x127u;
L_802D7A2: cyc -= 2; r14 = 0x80A27A6u;
L_802D7A4: cyc -= 2; { u32 t = r14 + 730; r14 = 0x802D7A7u; pc = t & ~1u; goto out; }
L_802D7A6: cyc -= 2; { pc = 0x802D7B0u; goto out; }
    pc = 0x802D7A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1300(void)
{
    REGS();
    switch (pc) {
    case 0x802D7ACu: goto L_802D7AC;
    case 0x802D7AEu: goto L_802D7AE;
    case 0x802D7B0u: goto L_802D7B0;
    case 0x802D7B2u: goto L_802D7B2;
    case 0x802D7B4u: goto L_802D7B4;
    case 0x802D7B6u: goto L_802D7B6;
    case 0x802D7B8u: goto L_802D7B8;
    case 0x802D7BAu: goto L_802D7BA;
    case 0x802D7BCu: goto L_802D7BC;
    case 0x802D7BEu: goto L_802D7BE;
    case 0x802D7C0u: goto L_802D7C0;
    case 0x802D7C2u: goto L_802D7C2;
    case 0x802D7C4u: goto L_802D7C4;
    case 0x802D7C6u: goto L_802D7C6;
    case 0x802D7C8u: goto L_802D7C8;
    case 0x802D7CAu: goto L_802D7CA;
    case 0x802D7CCu: goto L_802D7CC;
    case 0x802D7CEu: goto L_802D7CE;
    case 0x802D7D0u: goto L_802D7D0;
    case 0x802D7D2u: goto L_802D7D2;
    case 0x802D7D4u: goto L_802D7D4;
    case 0x802D7D6u: goto L_802D7D6;
    case 0x802D7D8u: goto L_802D7D8;
    case 0x802D7DAu: goto L_802D7DA;
    case 0x802D7DCu: goto L_802D7DC;
    case 0x802D7DEu: goto L_802D7DE;
    case 0x802D7E0u: goto L_802D7E0;
    case 0x802D7E2u: goto L_802D7E2;
    case 0x802D7E4u: goto L_802D7E4;
    case 0x802D7E6u: goto L_802D7E6;
    case 0x802D7E8u: goto L_802D7E8;
    default: goto bad;
    }
L_802D7AC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802D7AE: cyc -= 2; w8(r5 + 14, r0);
L_802D7B0: cyc -= 2; r0 = rd8(r5 + 21);
L_802D7B2: cyc -= 2; CMP(r0, 0x1u);
L_802D7B4: cyc -= 2; if (fc && !fz) goto L_802D7C8;
L_802D7B6: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802D7B8: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802D7BA: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D7BC: cyc -= 2; r3 = rd8(r5 + 21);
L_802D7BE: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802D7C0: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802D7C2: cyc -= 2; r14 = 0x802E7C6u;
L_802D7C4: cyc -= 2; { u32 t = r14 + 514; r14 = 0x802D7C7u; pc = t & ~1u; goto out; }
L_802D7C6: cyc -= 2; goto L_802D7DC;
L_802D7C8: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802D7CA: cyc -= 2; ADDS(r4, r4, 0x84u);
L_802D7CC: cyc -= 2; CMP(r0, 0xFFu);
L_802D7CE: cyc -= 2; if (fz) goto L_802D7DC;
L_802D7D0: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D7D2: cyc -= 2; r3 = rd8(r5 + 21);
L_802D7D4: cyc -= 2; r1 = 0x5u; NZ(r1);
L_802D7D6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_802D7D8: cyc -= 2; r14 = 0x802E7DCu;
L_802D7DA: cyc -= 2; { u32 t = r14 + 524; r14 = 0x802D7DDu; pc = t & ~1u; goto out; }
L_802D7DC: cyc -= 2; r0 = ldr32(r4 + 0);
L_802D7DE: cyc -= 2; r14 = 0x802D7E2u;
L_802D7E0: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x802D7E3u; pc = t & ~1u; goto out; }
L_802D7E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802D7E4: cyc -= 2; r14 = 0x802D7E8u;
L_802D7E6: cyc -= 2; { u32 t = r14 + 3248; r14 = 0x802D7E9u; pc = t & ~1u; goto out; }
L_802D7E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802D7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1301(void)
{
    REGS();
    switch (pc) {
    case 0x802D7ECu: goto L_802D7EC;
    case 0x802D7EEu: goto L_802D7EE;
    case 0x802D7F0u: goto L_802D7F0;
    case 0x802D7F2u: goto L_802D7F2;
    case 0x802D7F4u: goto L_802D7F4;
    case 0x802D7F6u: goto L_802D7F6;
    case 0x802D7F8u: goto L_802D7F8;
    case 0x802D7FAu: goto L_802D7FA;
    case 0x802D7FCu: goto L_802D7FC;
    case 0x802D7FEu: goto L_802D7FE;
    case 0x802D800u: goto L_802D800;
    default: goto bad;
    }
L_802D7EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802D7EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802D7F0: cyc -= 2; r0 = rd8(r4 + 10);
L_802D7F2: cyc -= 2; CMP(r0, 0x6u);
L_802D7F4: cyc -= 2; if (!fc || fz) goto L_802D7F8;
L_802D7F6: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D7F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802D7FA: cyc -= 2; r1 = 0x802D808u;
L_802D7FC: cyc -= 2; ADDS(r0, r0, r1);
L_802D7FE: cyc -= 2; r0 = ldr32(r0 + 0);
L_802D800: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x802D802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1302(void)
{
    REGS();
    switch (pc) {
    case 0x802D824u: goto L_802D824;
    case 0x802D826u: goto L_802D826;
    case 0x802D828u: goto L_802D828;
    case 0x802D82Au: goto L_802D82A;
    case 0x802D82Cu: goto L_802D82C;
    case 0x802D82Eu: goto L_802D82E;
    case 0x802D830u: goto L_802D830;
    case 0x802D832u: goto L_802D832;
    case 0x802D834u: goto L_802D834;
    case 0x802D836u: goto L_802D836;
    case 0x802D838u: goto L_802D838;
    case 0x802D83Au: goto L_802D83A;
    case 0x802D83Cu: goto L_802D83C;
    case 0x802D83Eu: goto L_802D83E;
    case 0x802D840u: goto L_802D840;
    case 0x802D842u: goto L_802D842;
    case 0x802D844u: goto L_802D844;
    case 0x802D846u: goto L_802D846;
    case 0x802D848u: goto L_802D848;
    case 0x802D84Au: goto L_802D84A;
    case 0x802D84Cu: goto L_802D84C;
    case 0x802D84Eu: goto L_802D84E;
    case 0x802D850u: goto L_802D850;
    case 0x802D852u: goto L_802D852;
    case 0x802D854u: goto L_802D854;
    case 0x802D856u: goto L_802D856;
    case 0x802D858u: goto L_802D858;
    case 0x802D85Au: goto L_802D85A;
    case 0x802D85Cu: goto L_802D85C;
    case 0x802D85Eu: goto L_802D85E;
    case 0x802D860u: goto L_802D860;
    case 0x802D862u: goto L_802D862;
    case 0x802D864u: goto L_802D864;
    case 0x802D866u: goto L_802D866;
    case 0x802D868u: goto L_802D868;
    case 0x802D86Au: goto L_802D86A;
    case 0x802D86Cu: goto L_802D86C;
    case 0x802D86Eu: goto L_802D86E;
    case 0x802D870u: goto L_802D870;
    case 0x802D872u: goto L_802D872;
    case 0x802D874u: goto L_802D874;
    case 0x802D876u: goto L_802D876;
    case 0x802D878u: goto L_802D878;
    case 0x802D87Au: goto L_802D87A;
    case 0x802D87Cu: goto L_802D87C;
    case 0x802D87Eu: goto L_802D87E;
    case 0x802D880u: goto L_802D880;
    case 0x802D882u: goto L_802D882;
    case 0x802D884u: goto L_802D884;
    case 0x802D886u: goto L_802D886;
    case 0x802D888u: goto L_802D888;
    case 0x802D88Au: goto L_802D88A;
    case 0x802D88Cu: goto L_802D88C;
    case 0x802D88Eu: goto L_802D88E;
    case 0x802D890u: goto L_802D890;
    case 0x802D892u: goto L_802D892;
    case 0x802D894u: goto L_802D894;
    case 0x802D896u: goto L_802D896;
    case 0x802D898u: goto L_802D898;
    case 0x802D89Au: goto L_802D89A;
    case 0x802D89Cu: goto L_802D89C;
    case 0x802D89Eu: goto L_802D89E;
    case 0x802D8A0u: goto L_802D8A0;
    case 0x802D8A2u: goto L_802D8A2;
    case 0x802D8A4u: goto L_802D8A4;
    case 0x802D8A6u: goto L_802D8A6;
    case 0x802D8A8u: goto L_802D8A8;
    case 0x802D8AAu: goto L_802D8AA;
    case 0x802D8ACu: goto L_802D8AC;
    case 0x802D8AEu: goto L_802D8AE;
    case 0x802D8B0u: goto L_802D8B0;
    case 0x802D8B2u: goto L_802D8B2;
    case 0x802D8B4u: goto L_802D8B4;
    case 0x802D8B6u: goto L_802D8B6;
    case 0x802D8B8u: goto L_802D8B8;
    case 0x802D8BAu: goto L_802D8BA;
    case 0x802D8BCu: goto L_802D8BC;
    case 0x802D8BEu: goto L_802D8BE;
    case 0x802D8C0u: goto L_802D8C0;
    case 0x802D8C2u: goto L_802D8C2;
    default: goto bad;
    }
L_802D824: cyc -= 2; r0 = rd8(r4 + 11);
L_802D826: cyc -= 2; CMP(r0, 0x1u);
L_802D828: cyc -= 2; if (!fz) goto L_802D84E;
L_802D82A: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D82C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802D82E: cyc -= 2; r0 = rd8(r0 + 0);
L_802D830: cyc -= 2; CMP(r0, 0x0u);
L_802D832: cyc -= 2; if (!fz) goto L_802D83E;
L_802D834: cyc -= 2; r0 = rd8(r4 + 24);
L_802D836: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_802D838: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_802D83A: cyc -= 2; CMP(r0, 0x1u);
L_802D83C: cyc -= 2; if (fz) goto L_802D846;
L_802D83E: cyc -= 2; r1 = rd8(r4 + 16);
L_802D840: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802D842: cyc -= 2; r0 &= r1; NZ(r0);
L_802D844: cyc -= 2; goto L_802D84C;
L_802D846: cyc -= 2; r1 = rd8(r4 + 16);
L_802D848: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802D84A: cyc -= 2; r0 |= r1; NZ(r0);
L_802D84C: cyc -= 2; w8(r4 + 16, r0);
L_802D84E: cyc -= 2; r0 = rd8(r4 + 24);
L_802D850: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_802D852: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_802D854: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D856: cyc -= 2; r0 &= r1; NZ(r0);
L_802D858: cyc -= 2; CMP(r0, 0x0u);
L_802D85A: cyc -= 2; if (!fz) goto L_802D85E;
L_802D85C: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D85E: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D860: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_802D862: cyc -= 2; r0 = rd8(r0 + 0);
L_802D864: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802D866: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_802D868: cyc -= 2; w8(r1 + 0, r0);
L_802D86A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802D86C: cyc -= 2; CMP(r0, 0x0u);
L_802D86E: cyc -= 2; if (!fz) goto L_802D898;
L_802D870: cyc -= 2; r0 = rd8(r4 + 15);
L_802D872: cyc -= 2; CMP(r0, 0x0u);
L_802D874: cyc -= 2; if (!fz) goto L_802D886;
L_802D876: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D878: cyc -= 2; r14 = 0x801C87Cu;
L_802D87A: cyc -= 2; { u32 t = r14 + 2540; r14 = 0x802D87Du; pc = t & ~1u; goto out; }
L_802D87C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D87E: cyc -= 2; r1 = 0xC9u; NZ(r1);
L_802D880: cyc -= 2; r14 = 0x801C884u;
L_802D882: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x802D885u; pc = t & ~1u; goto out; }
L_802D884: cyc -= 2; goto L_802D898;
L_802D886: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802D888: cyc -= 2; w8(r4 + 15, r0);
L_802D88A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D88C: cyc -= 2; r14 = 0x801C890u;
L_802D88E: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x802D891u; pc = t & ~1u; goto out; }
L_802D890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D892: cyc -= 2; r1 = 0xCAu; NZ(r1);
L_802D894: cyc -= 2; r14 = 0x801C898u;
L_802D896: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x802D899u; pc = t & ~1u; goto out; }
L_802D898: cyc -= 2; r0 = ldr32(r4 + 80);
L_802D89A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_802D89C: cyc -= 2; r0 = rd8(r0 + 0);
L_802D89E: cyc -= 2; CMP(r0, 0x0u);
L_802D8A0: cyc -= 2; if (!fz) goto L_802D8A4;
L_802D8A2: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D8A4: cyc -= 2; r1 = 0x3001160u;
L_802D8A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802D8A8: cyc -= 2; r2 = 0x8u; NZ(r2);
L_802D8AA: cyc -= 2; r3 = 0x8u; NZ(r3);
L_802D8AC: cyc -= 2; r14 = 0x80038B0u;
L_802D8AE: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x802D8B1u; pc = t & ~1u; goto out; }
L_802D8B0: cyc -= 2; CMP(r0, 0x0u);
L_802D8B2: cyc -= 2; if (!fz) goto L_802D8B6;
L_802D8B4: cyc -= 2; { pc = 0x802DAFEu; goto out; }
L_802D8B6: cyc -= 2; r0 = 0x3003F80u;
L_802D8B8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802D8BA: cyc -= 2; w8(r0 + 20, r1);
L_802D8BC: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_802D8BE: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_802D8C0: cyc -= 2; w8(r0 + 0, r1);
L_802D8C2: cyc -= 2; { pc = 0x802DAFEu; goto out; }
    pc = 0x802D8C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

